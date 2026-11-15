#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
两级引用解析 (修正版).

关键事实 (已验证):
  * LDR Rt, [PC, #imm] 加载的是 **flash 偏移** 处的 u32, 不是 flash 绝对地址.
    flash_offset == runtime_RAM_address (低地址段一一对应, diff=0 已验证).
  * 该 u32 若值为 0x0Cxxxxxx, 则是指向 flash 某处的**绝对地址** (字符串/表/函数).
  * 因此引用链为:  LDR@I -> slot_off -> value(=0x0Cxxxxxx) -> 目标绝对地址.

用法:
  目标字符串绝对地址 = 0x0C000000 + str_flash_offset
"""
import struct, json, sys, os, collections, bisect

BASE = 0x0C000000

def load(p): return open(p, 'rb').read()

def build_strings(data):
    idx = {}
    n = len(data); i = 0
    while i < n:
        if 32 <= data[i] < 127:
            j = i
            while j < n and 32 <= data[j] < 127: j += 1
            if j < n and data[j] == 0 and (j - i) >= 4:
                s = data[i:j].decode('ascii', 'ignore')
                idx.setdefault(s, i)
            i = j + 1
        else:
            i += 1
    return idx

def build_entries(data, code_end):
    ents = []
    for off in range(0x10, code_end - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500: ents.append(off)
    ents.sort()
    return ents

def scan_ldrs(data, code_end):
    """insn_off -> slot_off"""
    out = {}
    off = 0x10
    while off < code_end:
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xF800) == 0x4800:
            out[off] = ((off + 4) & ~3) + (hw & 0xFF) * 4
        off += 2
    return out

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw); n = len(data)
    code_end = min(n, 0xD30000)
    print('[*] firmware %d bytes' % n)

    sidx = build_strings(data)
    print('[*] strings: %d' % len(sidx))
    # 字符串绝对地址 -> flash offset
    absaddr = {BASE + off: s for s, off in sidx.items()}

    ents = build_entries(data, code_end)
    ldrs = scan_ldrs(data, code_end)
    print('[*] entries %d, LDRs %d' % (len(ents), len(ldrs)))

    # 两级: LDR -> slot_off -> value
    xrefs = collections.defaultdict(list)   # str -> [(insn_off, slot_off)]
    valcache = {}
    for ioff, soff in ldrs.items():
        if soff + 4 <= n:
            v = valcache.get(soff)
            if v is None:
                v = struct.unpack_from('<I', data, soff)[0]
                valcache[soff] = v
            s = absaddr.get(v)
            if s:
                xrefs[s].append((ioff, soff))

    print('[*] strings referenced via LDR-literal: %d' % len(xrefs))
    total = sum(len(v) for v in xrefs.values())
    print('[*] total xref edges: %d' % total)

    def nearest(off, maxback=0x600):
        i = bisect.bisect_right(ents, off) - 1
        if i < 0: return None
        if off - ents[i] > maxback: return None
        return ents[i]

    # 归属
    func2syms = collections.defaultdict(set)
    for s, lst in xrefs.items():
        for ioff, soff in lst:
            e = nearest(ioff)
            if e is not None:
                func2syms[BASE + e].add(s)
    print('[*] functions with string refs: %d' % len(func2syms))

    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, '51_xrefs.tsv'), 'w') as f:
        f.write('symbol\tstr_abs\tinsn\tfunc_entry\n')
        for s in sorted(xrefs):
            for ioff, soff in sorted(xrefs[s]):
                e = nearest(ioff)
                fe = ('0x%08X' % (BASE + e)) if e is not None else '-'
                f.write('%s\t0x%08X\t0x%08X\t%s\n' % (s, BASE + sidx[s], BASE + ioff, fe))

    json.dump({s: [[BASE + i, so] for i, so in v] for s, v in xrefs.items()},
              open(os.path.join(outdir, '51_xrefs.json'), 'w'))

    TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod',
        'nsh_main','modlib_symtab','app_flash_register_module','luaopen_miwear',
        'luaopen_activity','luaopen_dataman','luaopen_navigator','luaopen_screen',
        'luaopen_topic','luaopen_vibrator','miwear_lua_run','lua_panic',
        'bt_sal_gatt_server_add_elements','bt_sal_gatt_client_write_element',
        'bt_sal_hid_device_send_report','bt_sal_le_add_white_list','a2dp_state',
        'miwear_bluetooth_ap_init','app_widget_create','app_screen_create',
        'quickapp_uninstall','rpk_install_result_callback','Idle_Task']
    print('\n[*] target check:')
    hit = 0
    for t in TARGETS:
        if t in xrefs:
            hit += 1
            ioff = sorted(xrefs[t])[0][0]
            e = nearest(ioff)
            print('   HIT  %-34s str@0x%08X refs=%d func=%s' %
                  (t, BASE + sidx[t], len(xrefs[t]), ('0x%08X' % (BASE + e)) if e else '?'))
        else:
            print('   miss %-34s' % t)
    print('[*] hit %d/%d' % (hit, len(TARGETS)))

    # 全量函数-字符串映射 (作为"带注释的符号表"基础)
    with open(os.path.join(outdir, '52_func_strings.tsv'), 'w') as f:
        f.write('func_entry\tn_strings\tsymbols\n')
        for fe in sorted(func2syms):
            syms = sorted(func2syms[fe])
            f.write('0x%08X\t%d\t%s\n' % (fe, len(syms), ' | '.join(syms)))

if __name__ == '__main__':
    main()
