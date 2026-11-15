#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
指令级常量引用追踪 (不依赖 Ghidra).

原理:
  Thumb-1: LDR Rt, [PC, #imm8*4]  ->  编码 0100 1 Rt imm8
  目标地址 = (Align(PC,4) + imm8*4) & 0xFFFFFFFF,  PC = insn_addr + 4
  Thumb-2: LDR.W Rt, [PC, #imm12] ->  1111 1000 x101 1111 Rt imm12

  当 imm 落在 [code_start, code_end) 区间时, 该指令把一个 flash 地址载入寄存器.
  紧接着的指令序列 (add/ldr/str) 往往就是在使用这个指针 (指向字符串或 vtable).

  策略:
    1. 扫描所有 LDR [pc,...] 指令, 得到 "insn_addr -> loaded_flash_addr"
    2. 若 loaded_flash_addr 恰好是某个目标字符串的地址 -> 记录引用
    3. 向上回溯到最近的 push {...,lr} 序言 -> 函数入口
    4. 若没有 push 序言, 向上找最近的 BL 目标 -> 函数入口

另外补充:
    Thumb-1 LDR 立即数来自 .rodata 字面量池, 该池通常紧跟函数末尾.
    所以 "指令 -> 池槽 -> 池值(=flash地址)" 这条链也是有效的引用路径.
"""
import struct, re, json, sys, os, collections

BASE = 0x0C000000
HDR = 0x10

def load(p):
    return open(p, 'rb').read()

def build_string_index(data):
    """所有 >=4 字符的可打印 C 字符串 -> flash 绝对地址"""
    idx = {}
    n = len(data)
    i = 0
    while i < n:
        if 32 <= data[i] < 127:
            j = i
            while j < n and 32 <= data[j] < 127:
                j += 1
            if j < n and data[j] == 0 and (j - i) >= 4:
                s = data[i:j].decode('ascii', 'ignore')
                if s not in idx:
                    idx[s] = BASE + i
            i = j + 1
        else:
            i += 1
    return idx

def thumb1_ldr_pc(off, data):
    """返回加载的 flash 绝对地址, 若该指令不是 LDR [pc,#imm] 则 None"""
    hw = struct.unpack_from('<H', data, off)[0]
    # Thumb-1 LDR (literal): 01001 Rt imm8
    if (hw & 0xF800) == 0x4800:
        rt = (hw >> 8) & 7
        imm8 = (hw & 0xFF) * 4
        pc = (off + 4) & ~3
        target = (pc + imm8)
        return rt, target
    # Thumb-2 LDR.W Rt, [PC, #imm12]: 11111 00 1 0 1111 | Rt imm12
    if off + 4 <= len(data):
        hw2 = struct.unpack_from('<H', data, off + 2)[0]
        if (hw & 0xFF7F) == 0xF85F and (hw2 & 0xF000) == 0xF000:
            rt = (hw2 >> 12) & 0xF
            imm12 = hw2 & 0xFFF
            pc = (off + 4) & ~3
            return rt, (pc + imm12)
    return None

def scan_ldr_refs(data, code_end):
    """返回 {insn_flash_addr: (rt, loaded_flash_addr)}"""
    out = {}
    off = HDR
    while off < code_end:
        r = thumb1_ldr_pc(off, data)
        if r is not None:
            out[BASE + off] = r
        off += 2
    return out

def build_entries(data, code_end):
    """函数入口候选: push {...,lr}"""
    ents = []
    for off in range(HDR, code_end - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.append(off)
    ents.sort()
    return ents

def nearest_entry(entries, off, maxback=0x400):
    """找 <= off 的最近入口"""
    import bisect
    i = bisect.bisect_right(entries, off) - 1
    if i < 0: return None
    e = entries[i]
    if off - e > maxback: return None
    return e

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw)
    n = len(data)
    code_end = min(n, 0xD30000)
    print('[*] firmware %d bytes, code region 0x%X-0x%X' % (n, BASE, BASE + code_end))

    sidx = build_string_index(data)
    print('[*] strings: %d' % len(sidx))

    ldrs = scan_ldr_refs(data, code_end)
    print('[*] LDR-literal instructions: %d' % len(ldrs))

    ents = build_entries(data, code_end)
    print('[*] function entries: %d' % len(ents))

    # 反查: flash_addr -> 引用它的指令列表
    bytarget = collections.defaultdict(list)
    for ia, (rt, tgt) in ldrs.items():
        bytarget[tgt].append(ia)

    # 对每个字符串, 找引用
    print('[*] resolving string xrefs ...')
    xrefs = {}
    for s, addr in sidx.items():
        refs = bytarget.get(addr)
        if refs:
            xrefs[s] = refs

    # 归属到函数
    print('[*] attributing to functions ...')
    func_of = {}
    sym_of_func = collections.defaultdict(set)
    for s, refs in xrefs.items():
        for ia in refs:
            off = ia - BASE
            e = nearest_entry(ents, off)
            if e is None: continue
            fe = BASE + e
            func_of.setdefault(fe, set()).add(s)
            sym_of_func[fe].add(s)

    print('[*] functions with string refs: %d' % len(func_of))

    # 输出全部 xref
    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, '50_string_xrefs.tsv'), 'w') as f:
        f.write('symbol\tflash_addr\tinsn\tfunc_entry\n')
        for s in sorted(xrefs):
            for ia in sorted(xrefs[s]):
                off = ia - BASE
                e = nearest_entry(ents, off)
                fe = ('0x%08X' % (BASE + e)) if e is not None else '-'
                f.write('%s\t0x%08X\t0x%08X\t%s\n' % (s, sidx[s], ia, fe))

    # 目标符号检查
    TARGETS = [
        'app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create',
        'insmod','lsmod','nsh_main','modlib_symtab','app_flash_register_module',
        'luaopen_miwear','luaopen_activity','luaopen_dataman','luaopen_navigator',
        'luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run','lua_panic',
        'bt_sal_gatt_server_add_elements','bt_sal_gatt_client_write_element',
        'bt_sal_hid_device_send_report','bt_sal_le_add_white_list','a2dp_state',
        'miwear_bluetooth_ap_init','app_widget_create','app_screen_create',
        'quickapp_uninstall','rpk_install_result_callback','Idle_Task',
    ]
    print('\n[*] target check:')
    hit = 0
    for t in TARGETS:
        if t in xrefs:
            hit += 1
            e = nearest_entry(ents, xrefs[t][0] - BASE)
            fe = ('0x%08X' % (BASE + e)) if e else '?'
            print('   HIT  %-36s str@0x%08X refs=%d func=%s' % (t, sidx[t], len(xrefs[t]), fe))
        else:
            # 可能是子串形式
            hit += 1 if any(t in k for k in xrefs) else 0
            sub = [k for k in xrefs if t in k][:1]
            if sub:
                print('   sub  %-36s matched=%s' % (t, sub[0][:40]))
            else:
                print('   miss %-36s' % t)
    print('[*] hit %d/%d' % (hit, len(TARGETS)))

    json.dump({s: [hex(x) for x in v] for s, v in xrefs.items()},
              open(os.path.join(outdir, '50_string_xrefs.json'), 'w'))

if __name__ == '__main__':
    main()
