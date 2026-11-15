#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
表级符号表还原 (最终方法).

已验证的固件结构:
  1) BES/NuttX 固件保留链接器的 .symtab:
       - value 数组: 连续 u32, 值是函数绝对地址 (0x0Cxxxxxx, Thumb, LSB=1)
         某些 .o 的 value 项后跟一个 0xF000F85F 的 BL veneer 桩
       - name 数组: 连续 NUL 分隔的字符串, 与 value 数组**同序**
       - 二者被链接器分开存放 (中间可能有 NULL 填充)
  2) 每个 .o 对应一个 (value数组, name数组) 对, 长度相同.

算法:
  A. 找出所有 "value 数组": 连续 >=4 个 u32 值落在 [BASE, BASE+size) 且 LSB=1
     (允许中间夹 0xF000F85F 的 BL 桩, 跳过它但计数)
  B. 找出所有 "name 数组": 连续 >=4 个 C 标识符字符串
  C. 对每个 value 数组, 在 name 数组集合中寻找 "长度相同且一一对应" 的候选
     判定: 用 value 数组的起始地址与 name 数组的相对位置做全局单调映射
  D. 交叉验证: 名字的语义 (函数名 vs 常量名) 给出置信度
"""
import struct, re, json, sys, os, collections, bisect

BASE = 0x0C000000
BL_THUNK = 0xF000F85F

def load(p): return open(p, 'rb').read()

def find_value_arrays(data, n, min_len=4):
    """
    找 value 数组: 连续 [u32 in flash][可选 BL桩] 序列
    返回 [(start_off, [addr,...])]
    """
    res = []
    i = 0
    # 快速预筛: 扫描所有 u32, 判断是否在 flash 范围
    cand = []
    for off in range(0, n - 4, 4):
        v = struct.unpack_from('<I', data, off)[0]
        if (v & 1) and BASE <= v < BASE + n:
            cand.append((off, v))
    if not cand:
        return res
    cand.sort()
    # 聚类: 相邻 offset 差 <= 8 (允许中间一个 BL 桩)
    groups = []
    cur = [cand[0]]
    for c in cand[1:]:
        if c[0] - cur[-1][0] <= 8:
            cur.append(c)
        else:
            if len(cur) >= min_len:
                groups.append(cur)
            cur = [c]
    if len(cur) >= min_len:
        groups.append(cur)

    for g in groups:
        addrs = [v for _, v in g]
        res.append((g[0][0], addrs))
    return res

IDENT = re.compile(rb'[A-Za-z_][A-Za-z0-9_]{2,63}\x00')

def find_name_arrays(data, n, min_len=4):
    """找 name 数组: 连续 >=min_len 个 C 标识符串"""
    hits = []
    for m in IDENT.finditer(data):
        o = m.start()
        # 前一个字符必须是分隔符
        if o > 0:
            p = data[o - 1]
            if (0x30 <= p <= 0x39) or (0x41 <= p <= 0x5A) or (0x61 <= p <= 0x7A) or p == 0x5F:
                continue
        hits.append((o, m.group()[:-1].decode('ascii', 'ignore')))

    res = []
    cur = [hits[0]] if hits else []
    for h in hits[1:]:
        # 连续: 上一串结束处紧接本串
        prev_end = cur[-1][0] + len(cur[-1][1]) + 1
        if h[0] - prev_end <= 1:
            cur.append(h)
        else:
            if len(cur) >= min_len:
                res.append((cur[0][0], [x[1] for x in cur]))
            cur = [h]
    if len(cur) >= min_len:
        res.append((cur[0][0], [x[1] for x in cur]))
    return res

def is_funcname(nm):
    """判断像不像函数/全局符号名 (排除纯常量、类型名)"""
    if len(nm) < 4: return False
    if nm.isupper(): return False          # 全大写 = 常量
    if re.match(r'^[A-Z][a-z]+$', nm): return False  # 驼峰类型名
    if re.match(r'^[A-Z0-9_]{4,}$', nm): return False
    return True

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw); n = len(data)
    print('[*] firmware %d bytes' % n)

    vas = find_value_arrays(data, n)
    print('[*] value arrays: %d' % len(vas))
    nas = find_name_arrays(data, n)
    print('[*] name arrays: %d' % len(nas))

    # 按长度建立 name array 索引
    by_len = collections.defaultdict(list)
    for off, names in nas:
        by_len[len(names)].append((off, names))
    print('[*] name arrays by length: %s' % {k: len(v) for k, v in sorted(by_len.items())[:12]})

    # 全局单调约束: value 数组的 flash offset 与 name 数组的 flash offset
    # 应该大致同序 (链接器按 .o 顺序放置)
    vas.sort(key=lambda x: x[0])
    nas.sort(key=lambda x: x[0])

    # 长度匹配 + 位置单调的配对
    print('[*] pairing ...')
    pairs = []   # (value_off, addr_list, name_off, name_list, score)
    nva = len(vas)
    # 对每个 value array, 在其 flash offset 附近的 name arrays 中找同长度的
    # 用全局比例估计
    total_va_items = sum(len(a) for _, a in vas)
    total_na_items = sum(len(nn) for _, nn in nas)
    cum_va = 0
    cum_na = 0
    na_ptr = 0
    for voff, addrs in vas:
        cum_va += len(addrs)
        f = cum_va / max(total_va_items, 1)
        # 期望 name offset 比例
        exp_na_items = int(f * total_na_items)
        # 在 nas 中找累计项数接近 exp_na_items 且长度相同的
        best = None
        bestd = 10 ** 9
        c = 0
        for noff, names in nas:
            c += len(names)
            if len(names) == len(addrs):
                d = abs(c - exp_na_items)
                if d < bestd:
                    bestd = d
                    best = (noff, names)
        if best is not None and bestd <= max(len(addrs) * 2, 40):
            pairs.append((voff, addrs, best[0], best[1], bestd))
    print('[*] paired: %d' % len(pairs))

    # 生成符号表
    sym = {}
    conf = {}
    for voff, addrs, noff, names, d in pairs:
        for a, nm in zip(addrs, names):
            if not is_funcname(nm): continue
            prev = sym.get(a)
            if prev is None:
                sym[a] = nm
                conf[a] = 1
            elif prev == nm:
                conf[a] = conf.get(a, 1) + 1
    print('[*] symbols: %d' % len(sym))

    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, '55_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(sym):
            f.write('0x%08X\t%s\n' % (a, sym[a]))
    json.dump({str(a): sym[a] for a in sorted(sym)},
              open(os.path.join(outdir, '55_symtab.json'), 'w'), indent=1)
    with open(os.path.join(outdir, '55_pairs.tsv'), 'w') as f:
        f.write('value_off\tname_off\tcount\tscore\n')
        for voff, addrs, noff, names, d in pairs:
            f.write('0x%08X\t0x%08X\t%d\t%d\n' % (voff, noff, len(addrs), d))

    TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod',
        'nsh_main','modlib_symtab','app_flash_register_module','luaopen_miwear',
        'luaopen_activity','luaopen_dataman','luaopen_navigator','luaopen_screen',
        'luaopen_topic','luaopen_vibrator','miwear_lua_run','lua_panic',
        'bt_sal_gatt_server_add_elements','bt_sal_gatt_client_write_element',
        'bt_sal_hid_device_send_report','bt_sal_le_add_white_list','a2dp_state',
        'miwear_bluetooth_ap_init','app_widget_create','app_screen_create',
        'quickapp_uninstall','rpk_install_result_callback','Idle_Task',
        'hal_norflash_erase_suspend','_norflash_open']
    rev = {}
    for a, nm in sym.items():
        rev.setdefault(nm, []).append(a)
    print('\n[*] target check:')
    hit = 0
    for t in TARGETS:
        if t in rev:
            hit += 1
            print('   HIT  %-34s -> 0x%08X' % (t, rev[t][0]))
        else:
            print('   miss %-34s' % t)
    print('[*] hit %d/%d' % (hit, len(TARGETS)))

if __name__ == '__main__':
    main()
