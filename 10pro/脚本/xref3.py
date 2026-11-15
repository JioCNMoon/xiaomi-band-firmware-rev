#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
三级引用解析 + 全局指针表索引.

已验证的固件结构:
  * flash 低地址区 (0x00000000-0x00FFFFFF) 存放 指针表 / 全局变量初值,
    且 flash_offset == 运行时 RAM 地址 (diff=0 已验证)
  * 代码用  LDR Rt,[PC,#imm]  ->  取 flash_offset 处 u32
    - 若该 u32 == 0x0Cxxxxxx  -> 指向 flash 内的字符串/表/函数 (一级)
    - 若该 u32 == 0x2xxxxxxx  -> RAM 地址, 其中又存着指针 (需再解一层)
  * 存在大量 (0x0Cxxxxxx 指针, 0x2xxxxxxx RAM地址) 交替的表 (C++ vtable / 指针数组)

因此本次做 **递归解引用 (最多 4 层)**:
  目标 flash 绝对地址 T
  <- 槽 s1 (u32=T)
  <- 槽 s2 (u32=s1 的"flash 镜像地址")
  ...
  <- LDR 指令引用 s_k
"""
import struct, json, sys, os, collections, bisect

BASE = 0x0C000000
MAX_DEPTH = 5

def load(p): return open(p, 'rb').read()

def build_strings(data):
    """绝对地址 -> 字符串"""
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

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw); n = len(data)
    code_end = min(n, 0xD30000)

    strings = build_strings(data)
    print('[*] strings: %d' % len(strings))
    # name -> abs addr
    byname = {}
    for a, s in strings.items():
        byname.setdefault(s, a)

    # 全局 u32 表: flash_offset -> value
    u32 = {}
    for off in range(0, n - 4, 4):
        u32[off] = struct.unpack_from('<I', data, off)[0]

    # 反查: value -> [flash_offset]
    val2off = collections.defaultdict(list)
    for off, v in u32.items():
        val2off[v].append(off)

    # LDR 指令
    ldrs = {}
    off = 0x10
    while off < code_end:
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xF800) == 0x4800:
            ldrs[off] = ((off + 4) & ~3) + (hw & 0xFF) * 4
        off += 2
    print('[*] LDR-literal: %d' % len(ldrs))

    # 递归: 找 T (目标绝对地址) 的引用链
    # 反向: T <- slot <- slot <- LDR
    # 构建 "谁能指向 X" 的映射 (值->槽位), 但 u32 表巨大, 只对感兴趣的值展开
    TARGET_ADDRS = set(byname.values())

    # 第一步: 找出所有直接指向目标字符串的槽
    def slots_pointing_to(addr):
        return val2off.get(addr, [])

    # 递归展开 (反向)
    def refs_to(addr, depth=0, seen=None):
        """返回 [(insn_off, chain)]"""
        if seen is None: seen = set()
        if depth > MAX_DEPTH or addr in seen:
            return []
        seen.add(addr)
        res = []
        for slot in slots_pointing_to(addr):
            # slot 是一个 flash offset. 谁加载了 slot?
            for ioff, t in ldrs.items():
                if t == slot:
                    res.append((ioff, [(addr, slot)]))
            # slot 本身也可能被别的槽指向 (RAM->flash 链)
            res.extend(refs_to(BASE + slot, depth + 1, seen))
        return res

    # 全量扫描太慢, 改用: 对每个 LDR 指令, 做 3 层解引用, 收集最终地址
    print('[*] resolving multi-level ...')
    resolved = {}   # final_abs_addr -> set(insn_off)
    valcache = {}
    for ioff, slot in ldrs.items():
        v = valcache.get(slot)
        if v is None:
            if slot + 4 <= n:
                v = struct.unpack_from('<I', data, slot)[0]
            else:
                v = 0
            valcache[slot] = v
        cur = v
        for _ in range(3):
            if cur in TARGET_ADDRS:
                resolved.setdefault(cur, set()).add(ioff)
                break
            # cur 是一个 flash 偏移 (或 RAM 地址), 把它当 flash 偏移再读一次
            if cur < n - 4:
                nv = valcache.get(cur)
                if nv is None:
                    nv = struct.unpack_from('<I', data, cur)[0]
                    valcache[cur] = nv
                if nv == cur: break
                cur = nv
            else:
                break
    print('[*] resolved strings: %d' % len(resolved))

    # 目标符号
    TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod',
        'nsh_main','modlib_symtab','app_flash_register_module','luaopen_miwear',
        'luaopen_activity','luaopen_dataman','luaopen_navigator','luaopen_screen',
        'luaopen_topic','luaopen_vibrator','miwear_lua_run','lua_panic',
        'bt_sal_gatt_server_add_elements','bt_sal_gatt_client_write_element',
        'bt_sal_hid_device_send_report','bt_sal_le_add_white_list','a2dp_state',
        'miwear_bluetooth_ap_init','app_widget_create','app_screen_create',
        'quickapp_uninstall','rpk_install_result_callback','Idle_Task']

    ents = []
    for off in range(0x10, code_end - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500: ents.append(off)
    ents.sort()

    def nearest(off, maxback=0x600):
        i = bisect.bisect_right(ents, off) - 1
        if i < 0: return None
        if off - ents[i] > maxback: return None
        return ents[i]

    print('\n[*] target check:')
    hit = 0
    results = {}
    for t in TARGETS:
        a = byname.get(t)
        if a is None:
            print('   miss %-34s (name not found)' % t); continue
        refs = resolved.get(a)
        if refs:
            hit += 1
            e = nearest(sorted(refs)[0])
            fe = ('0x%08X' % (BASE + e)) if e else '?'
            results[t] = {'str_addr': hex(a), 'func': fe, 'refs': len(refs)}
            print('   HIT  %-34s str@0x%08X refs=%-3d func=%s' % (t, a, len(refs), fe))
        else:
            print('   miss %-34s str@0x%08X (no ldr ref)' % (t, a))
    print('[*] hit %d/%d' % (hit, len(TARGETS)))

    os.makedirs(outdir, exist_ok=True)
    json.dump(results, open(os.path.join(outdir, '54_targets.json'), 'w'), indent=1)
    json.dump({hex(k): sorted(v) for k, v in resolved.items()},
              open(os.path.join(outdir, '54_resolved.json'), 'w'))

    with open(os.path.join(outdir, '54_all_xrefs.tsv'), 'w') as f:
        f.write('symbol\tstr_addr\tinsn\tfunc_entry\n')
        for a in sorted(resolved):
            s = strings.get(a, '?')
            for ioff in sorted(resolved[a]):
                e = nearest(ioff)
                fe = ('0x%08X' % (BASE + e)) if e else '-'
                f.write('%s\t0x%08X\t0x%08X\t%s\n' % (s, a, BASE + ioff, fe))

if __name__ == '__main__':
    main()
