#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
用 capstone 反汇编验证符号表: 每个候选地址处必须是合法函数序言.

这个验证不依赖任何其他启发式, 是最硬的证据:
  - 若 addr 处是 push {...,lr} 序言 -> 高可信
  - 若 addr 处是指令边界且能连续解码 -> 中可信
  - 若解码失败 -> 错误映射

同时输出 "函数大小" (到下一个序言的距离), 便于做函数级导出.
"""
import struct, json, sys, os, collections

BASE = 0x0C000000

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    try:
        import capstone
    except ImportError:
        os.system('pip install --no-cache-dir capstone -q')
        import capstone

    data = open(fw, 'rb').read()
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
    md.detail = False

    # 所有 push 序言位置 (作为"函数起点"参考)
    pro = set()
    for off in range(0x10, min(len(data), 0xD30000) - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            pro.add(BASE + off)
    prolist = sorted(pro)
    print('[*] prologue sites: %d' % len(prolist))

    import bisect

    files = sys.argv[3:] or [os.path.join(outdir, '41_symtab_clean.json')]
    merged = {}
    for fp in files:
        if not os.path.exists(fp): continue
        d = json.load(open(fp))
        for k, v in d.items():
            merged[int(k)] = v
    print('[*] candidate symbols: %d (from %d files)' % (len(merged), len(files)))

    res = {}
    stats = collections.Counter()
    for addr, name in sorted(merged.items()):
        off = addr - BASE
        if off < 0 or off + 8 > len(data):
            stats['oob'] += 1; continue
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            res[addr] = (name, 'prologue', 3)
            stats['prologue'] += 1
            continue
        # 尝试解码
        try:
            insns = list(md.disasm(data[off:off+16], addr))
        except Exception:
            insns = []
        if len(insns) >= 2:
            res[addr] = (name, 'decodable', 2)
            stats['decodable'] += 1
        elif len(insns) == 1:
            res[addr] = (name, 'weak', 1)
            stats['weak'] += 1
        else:
            stats['bad'] += 1

    print('[*] validation stats: %s' % dict(stats))
    print('[*] kept: %d' % len(res))

    # 等级分布
    lv = collections.Counter(v[1] for v in res.values())
    print('[*] levels: %s' % dict(lv))

    with open(os.path.join(outdir, '60_validated.tsv'), 'w') as f:
        f.write('flash_addr\tname\tlevel\tfunc_size\n')
        for addr in sorted(res):
            name, lvl, _ = res[addr]
            # 函数大小: 到下一个序言的距离
            i = bisect.bisect_right(prolist, addr)
            nxt = prolist[i] if i < len(prolist) else addr + 0x400
            size = nxt - addr
            f.write('0x%08X\t%s\t%s\t0x%X\n' % (addr, name, lvl, size))
    json.dump({str(a): {'name': v[0], 'level': v[1]} for a, v in res.items()},
              open(os.path.join(outdir, '60_validated.json'), 'w'), indent=1)

    # 只保留 prologue 级别的作为 "可信符号表"
    strong = {a: v[0] for a, v in res.items() if v[1] == 'prologue'}
    print('[*] strong (prologue-verified): %d' % len(strong))
    with open(os.path.join(outdir, '61_strong.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(strong):
            f.write('0x%08X\t%s\n' % (a, strong[a]))
    json.dump({str(a): strong[a] for a in sorted(strong)},
              open(os.path.join(outdir, '61_strong.json'), 'w'), indent=1)

    TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
        'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod',
        'nsh_main','app_flash_register_module','luaopen_miwear','luaopen_activity',
        'luaopen_dataman','luaopen_navigator','luaopen_screen','luaopen_topic',
        'luaopen_vibrator','miwear_lua_run','bt_sal_gatt_server_add_elements',
        'bt_sal_hid_device_send_report','a2dp_state','miwear_bluetooth_ap_init',
        'app_widget_create','quickapp_uninstall','rpk_install_result_callback',
        'hal_norflash_get_size','_norflash_open']
    rev = {}
    for a, v in res.items():
        rev.setdefault(v[0], []).append((a, v[1]))
    print('\n[*] target check:')
    for t in TARGETS:
        if t in rev:
            print('   %-34s %s' % (t, ['0x%08X(%s)' % x for x in rev[t][:2]]))
        else:
            print('   %-34s MISS' % t)

if __name__ == '__main__':
    main()
