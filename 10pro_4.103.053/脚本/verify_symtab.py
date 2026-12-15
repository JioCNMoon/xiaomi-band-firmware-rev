#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
用 "函数内字符串引用" 校验 46 号块对齐表.

思路:
  46 号表是"符号名 -> flash 地址"的对齐结果 (名字表顺序 vs 函数地址顺序).
  虽然绝对位置可能有偏移, 但如果对齐正确, 那么:
     该地址开始的函数, 其引用的字符串应当在 "该符号名在名字表中的邻域" 附近.
  例如: app_list_create 的函数里, 应出现 "app_list" 相关的字符串.

校验方法:
  1. 对 46 号表中每个 (addr, name), 找 addr 之后 <= 0x200 字节内的 LDR 引用链,
     解析出被引用的字符串.
  2. 计算 name 与被引用字符串的 "词形相似度" (共享下划线分词的 token).
  3. 高相似度 = 对齐正确.

这样可以量化 46 号表的可信度, 并挑出可信子集.
"""
import struct, json, sys, os, collections, re, bisect

BASE = 0x0C000000

def load(p): return open(p, 'rb').read()

def build_strings(data):
    out = {}
    n = len(data); i = 0
    while i < n:
        if 32 <= data[i] < 127:
            j = i
            while j < n and 32 <= data[j] < 127: j += 1
            if j < n and data[j] == 0 and (j - i) >= 4:
                out.setdefault(BASE + i, data[i:j].decode('ascii', 'ignore'))
            i = j + 1
        else:
            i += 1
    return out

def tokens(s):
    return set(t for t in re.split(r'[_\-.]', s.lower()) if len(t) >= 3)

def similarity(a, b):
    ta, tb = tokens(a), tokens(b)
    if not ta or not tb: return 0.0
    inter = ta & tb
    return len(inter) / min(len(ta), len(tb))

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw); n = len(data)
    code_end = min(n, 0xD30000)

    strings = build_strings(data)
    print('[*] strings: %d' % len(strings))

    # u32 值 -> 字符串
    val2str = {}
    for a, s in strings.items():
        val2str.setdefault(a, s)

    # 扫描 LDR 及多层解引用
    ldrs = {}
    off = 0x10
    while off < code_end:
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xF800) == 0x4800:
            ldrs[off] = ((off + 4) & ~3) + (hw & 0xFF) * 4
        off += 2
    print('[*] LDRs: %d' % len(ldrs))

    # 对每个 LDR, 解引用最多 3 层, 得到最终指向的字符串
    ldr_str = {}
    for ioff, slot in ldrs.items():
        cur = slot
        for _ in range(3):
            if cur + 4 > n: break
            v = struct.unpack_from('<I', data, cur)[0]
            s = val2str.get(v)
            if s:
                ldr_str[ioff] = s
                break
            if v >= n - 4: break
            cur = v
    print('[*] LDRs resolving to strings: %d' % len(ldr_str))

    # 按 flash offset 排序
    byoff = sorted(ldr_str.items())

    # 载入 46 号表
    p46 = os.path.join(outdir, '46_symtab.json')
    sym = {int(k): v for k, v in json.load(open(p46)).items()}
    print('[*] 46-table symbols: %d' % len(sym))

    # 对每个符号, 找地址之后窗口内的字符串
    lo = [k for k, _ in byoff]
    scores = []
    for addr, name in sym.items():
        i = bisect.bisect_left(lo, addr)
        cand = []
        for j in range(i, min(i + 60, len(byoff))):
            ioff, s = byoff[j]
            if ioff - addr > 0x300: break
            cand.append(s)
        if not cand: continue
        best = max(similarity(name, s) for s in cand)
        scores.append((best, addr, name, cand[:3]))

    scores.sort(reverse=True)
    print('\n[*] 相似度分布:')
    import statistics
    vals = [s[0] for s in scores]
    if vals:
        for th in (0.99, 0.8, 0.5, 0.34):
            print('   >= %.2f : %d' % (th, sum(1 for v in vals if v >= th)))

    print('\n[*] 最可信的 30 个:')
    for sc, addr, name, cand in scores[:30]:
        print('   %.2f  0x%08X  %-36s  %s' % (sc, addr, name, ' | '.join(c[:22] for c in cand)))

    # 保存高置信子集
    hi = {hex(a): nm for sc, a, nm, _ in scores if sc >= 0.5}
    json.dump(hi, open(os.path.join(outdir, '56_verified.json'), 'w'), indent=1)
    with open(os.path.join(outdir, '56_verified.tsv'), 'w') as f:
        f.write('flash_addr\tname\tscore\tsample_strings\n')
        for sc, a, nm, cand in scores:
            if sc >= 0.5:
                f.write('0x%08X\t%s\t%.2f\t%s\n' % (a, nm, sc, ' | '.join(c[:3])))

    # 目标检查
    TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod',
        'nsh_main','app_flash_register_module','luaopen_miwear','luaopen_activity',
        'luaopen_dataman','luaopen_navigator','luaopen_screen','luaopen_topic',
        'luaopen_vibrator','miwear_lua_run','bt_sal_gatt_server_add_elements',
        'bt_sal_hid_device_send_report','a2dp_state','miwear_bluetooth_ap_init',
        'app_widget_create','quickapp_uninstall','rpk_install_result_callback']
    rev = {}
    for sc, a, nm, _ in scores:
        rev.setdefault(nm, (sc, a))
    print('\n[*] target check (46表):')
    for t in TARGETS:
        if t in rev:
            sc, a = rev[t]
            print('   %-34s 0x%08X  sim=%.2f' % (t, a, sc))
        else:
            print('   %-34s MISS' % t)

if __name__ == '__main__':
    main()
