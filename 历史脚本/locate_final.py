#!/usr/bin/env python3
"""
最终定位器: 字符串 -> 真实函数地址 (归属到 push 序言函数入口)

两条路径合并:
  路径A: LDR[pc] 字面量池 -> 字符串 (直接)
  路径B: LDR[pc] 字面量池 -> GOT 槽(ram addr) -> flash addr -> 字符串

然后用函数边界表归属到最近的 push {..,lr} 序言.
"""
import struct, json, os, sys, collections, bisect

AP = 0x0C000000
RAM_RANGES = [(0x20000000, 0x21000000), (0x2C000000, 0x2E000000),
              (0x3C000000, 0x40000000), (0x28000000, 0x2A000000)]
FLASH_LO, FLASH_HI = 0x0C000000, 0x0D300000


def is_ram(v):
    return any(lo <= v < hi for lo, hi in RAM_RANGES)


def is_flash(v):
    return FLASH_LO <= v < FLASH_HI


def build_strings(data):
    st, i, N = {}, 0, len(data)
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0 and (j - i) >= 3:
                st[i] = data[i:j].decode('ascii', 'ignore')
            i = j + 1
        else:
            i += 1
    return st


def build_got(data):
    N = len(data)
    ram2flash = {}
    for off in range(0x10, N - 8, 4):
        a, b = struct.unpack_from('<II', data, off)
        if is_flash(a) and is_ram(b):
            ram2flash.setdefault(b, a & ~1)
    return ram2flash


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)
    strings = build_strings(data)
    ram2flash = build_got(data)
    print(f'[*] 字符串 {len(strings)}, GOT {len(ram2flash)}')

    # ---- 扫描所有 LDR[pc] 的 pool 槽 ----
    pool_of_insn = {}
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if 0x4800 <= hw <= 0x4FFF:
            imm = (hw >> 6) & 0x3F
            pool = (((AP + off + 4) & ~3) + imm * 4) - AP
            if 0 <= pool < N - 4:
                pool_of_insn[AP + off] = pool

    # ---- 池槽 -> 字符串 (含 GOT 两级) ----
    # 建立 flash offset -> string 索引
    xrefs = collections.defaultdict(list)   # str_off -> [insn_addr]
    pool_cache = {}
    for ia, poff in pool_of_insn.items():
        v = pool_cache.get(poff)
        if v is None:
            v = struct.unpack_from('<I', data, poff)[0]
            pool_cache[poff] = v
        so = None
        if poff in strings:
            so = poff
        elif is_ram(v):
            fa = ram2flash.get(v)
            if fa is not None:
                fo = (fa & ~1) - AP
                if fo in strings:
                    so = fo
        if so is not None:
            xrefs[so].append(ia)

    print(f'[*] 字符串被引用: {len(xrefs)}, 共 {sum(len(v) for v in xrefs.values())} 处')

    # ---- 函数边界 (push 序言) ----
    entries = []
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            entries.append(AP + off)
    entries.sort()
    print(f'[*] 函数入口候选: {len(entries)}')
    ent_arr = entries

    def owner(addr):
        i = bisect.bisect_right(ent_arr, addr) - 1
        if i < 0: return None
        return ent_arr[i]

    # ---- 目标符号表 ----
    TARGETS = {
        'frosted_target_pages': [
            'app_list_create', 'app_widget_list_create', 'app_control_page_create',
            'notifications_main_list', 'tileview_snap_main_on_create',
            'app_list_page_create', 'widget_list_create',
        ],
        'nsh_module_loading': [
            'insmod', 'lsmod', 'rmmod', 'nsh_main', 'nsh_execute',
            'modlib_symtab', 'module_load', 'builtin_init',
        ],
        'lua_modules': [
            'luaopen_miwear', 'luaopen_activity', 'luaopen_dataman',
            'luaopen_navigator', 'luaopen_screen', 'luaopen_topic',
            'luaopen_vibrator', 'miwear_lua_run', 'pmain',
        ],
        'bluetooth': [
            'bt_sal_gatt_server_add_elements', 'bt_sal_gatt_send_notification',
            'bt_sal_gatt_send_indication', 'bt_sal_gatt_client_write_element',
            'bt_sal_gatt_client_register_notifications', 'bt_sal_gatt_discover_service_by_uuid',
            'bt_sal_le_add_white_list', 'bt_sal_hid_device_send_report',
            'bt_sal_gatt_server_add_services', 'a2dp_state',
        ],
        'app_registry': [
            'app_flash_register_module', 'app_registry', 'register_app',
            'app_create', 'screen_register',
        ],
        'misc_anchors': [
            'ro.build.version', 'ro.build.customer_version', 'miwear',
            'NOTIFICATION', 'widget',
        ],
    }

    # 关键词 -> 精确名
    results = {}
    for grp, names in TARGETS.items():
        results[grp] = {}
        for nm in names:
            hits = []
            for so, ias in xrefs.items():
                s = strings[so]
                if s == nm or s.endswith('/' + nm) or s == nm + '\x00':
                    for ia in ias:
                        hits.append((ia, owner(ia), s))
            if hits:
                results[grp][nm] = hits

    # ---- 输出 ----
    with open(os.path.join(outdir, '22_target_functions.txt'), 'w') as f:
        f.write('===== 小米手环 10 Pro (p67 / BEST1503) 目标函数真实地址 =====\n')
        f.write(f'基址 AP_XIP_BASE = 0x{AP:08X}\n')
        f.write(f'字符串引用总数 {len(xrefs)}, 函数入口候选 {len(entries)}\n')
        f.write(f'生成方式: BES GOT 重定位表 + LDR[pc] 字面量池静态解析\n\n')
        total = 0
        for grp, d in results.items():
            f.write(f'\n########## {grp} ##########\n')
            if not d:
                f.write('  (无命中)\n'); continue
            for nm, hits in d.items():
                f.write(f'\n--- {nm} ---\n')
                for ia, ow, s in sorted(hits)[:12]:
                    f.write(f'  函数入口 0x{ow:08X}   (LDR @ 0x{ia:08X})  串="{s[:80]}"\n')
                    total += 1
        f.write(f'\n总计 {total} 条\n')
    print(f'[*] -> {outdir}/22_target_functions.txt')

    with open(os.path.join(outdir, '22_target_functions.json'), 'w') as f:
        json.dump({g: {n: [{'func': o, 'insn': i, 'str': s} for i, o, s in h]
                       for n, h in d.items()} for g, d in results.items()}, f, indent=1)

    # ---- 全量 xref 导出 (最有价值的交付物) ----
    with open(os.path.join(outdir, '23_all_string_xrefs.tsv'), 'w') as f:
        f.write('str_flash_offset\tfunction_entry\tinsn_addr\tstring\n')
        for so in sorted(xrefs):
            for ia in sorted(xrefs[so]):
                ow = owner(ia)
                f.write(f'0x{so:08X}\t0x{ow:08X}\t0x{ia:08X}\t{strings[so][:200]}\n')
    print(f'[*] -> {outdir}/23_all_string_xrefs.tsv')

    # ---- 函数表 ----
    with open(os.path.join(outdir, '24_function_entries.tsv'), 'w') as f:
        for e in entries:
            f.write(f'0x{e:08X}\n')
    print(f'[*] -> {outdir}/24_function_entries.tsv')

    # 统计命中
    for grp, d in results.items():
        n = sum(len(h) for h in d.values())
        print(f'    {grp}: {len(d)} 个符号, {n} 条地址')


if __name__ == '__main__':
    main()
