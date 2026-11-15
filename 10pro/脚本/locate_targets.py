#!/usr/bin/env python3
"""
目标符号定位器 —— 直接在 vela_ap.bin 中定位"引用了目标字符串的代码"

原理:
  NuttX/Thumb-1 代码通过 PC 相对 LDR 的字面量池引用字符串:
      ldr  r0, [pc, #imm]   ; pc = (addr+4) & ~3
      .word <字符串地址或偏移>
  本脚本:
    1. 预先建立 "flash 地址/偏移 -> 字符串" 的反查表
    2. 遍历全文件的字面量池槽位, 找到指向目标字符串的槽
    3. 反向查找哪条 LDR 指令引用了这个槽 (PC 相对)
    4. 该指令地址即"使用此字符串的代码地址"; 再向上找函数入口 (push 序言)

这是静态提取 "地址指纹/地址表" 的标准做法。
"""
import struct, json, os, sys, collections, bisect

AP = 0x0C000000

TARGET_GROUPS = {
    # 毛玻璃 4 个攻击目标页
    'frosted_target_pages': [
        'app_list_create', 'app_widget_list_create', 'app_control_page_create',
        'notifications_main_list', 'notify_page', 'tileview_snap_main_on_create',
        'on_notification_create', 'home_page_create',
    ],
    # NuttX 模块加载 (insmod 路线)
    'nsh_module_loading': [
        'insmod', 'rmmod', 'lsmod', 'modhandle', 'nsh_main',
        'app_flash_register_module', 'app_flash_unregister_module',
        'modlib_load', 'modlib_insert', 'modlib_symtab', 'modlib_remove',
    ],
    # Lua 模块入口
    'lua_modules': [
        'luaopen_miwear', 'luaopen_activity', 'luaopen_dataman',
        'luaopen_navigator', 'luaopen_screen', 'luaopen_topic',
        'luaopen_vibrator', 'miwear_lua_run', 'pmain',
    ],
    # 蓝牙 GATT / HID
    'bluetooth': [
        'bt_sal_gatt_server_add_elements', 'bt_sal_gatt_server_send_notification',
        'bt_sal_gatt_server_send_indication', 'bt_sal_gatt_client_write_element',
        'bt_sal_gatt_client_register_notifications',
        'bt_sal_gatt_client_discover_service_by_uuid',
        'bt_sal_le_add_white_list', 'bt_sal_hid_device_send_report',
    ],
    # app 注册表
    'app_registry': [
        'protobuf_set_ordered_app_list', 'protobuf_get_ordered_app_list',
    ],
    # 其它关键锚点
    'misc_anchors': [
        'ro.build.version', 'AIOT bytecode', 'luaopen_%s',
        '/resource/app/launcher', 'activities_main_create', 'app_activities_data_init',
    ],
}


def build_string_index(data):
    """{flash_offset: string} 和 {flash_offset: string_offset_of_suffix}"""
    idx = {}
    i, n = 0, len(data)
    while i < n:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < n and 0x20 <= data[j] < 0x7f:
                j += 1
            if j < n and data[j] == 0 and (j - i) >= 3:
                idx[i] = data[i:j].decode('ascii', 'ignore')
            i = j + 1
        else:
            i += 1
    return idx


def find_pool_slots(data, str_idx, target):
    """找出字面量池中指向 target 字符串 (或其后缀) 的槽位"""
    slots = []
    # 精确匹配
    exact = [off for off, s in str_idx.items() if s == target]
    # 后缀匹配 (tail merging: 指针可能指向字符串中部)
    suffix = [off for off, s in str_idx.items() if s.endswith(target) and s != target]
    for off in exact:
        slots.append((off, True))
    for off in suffix:
        slots.append((off, False))
    return slots


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()
    N = len(data)
    print(f'[*] {src}: {N:,} bytes')

    str_idx = build_string_index(data)
    print(f'[*] 字符串 {len(str_idx)} 个')

    # 步骤1: 找出所有 "槽位地址 -> 字符串偏移" 的映射
    # 槽位是 4 字节对齐的 u32, 值可能是:
    #   a) flash 偏移 (0x000000-0x0FFFFFF)
    #   b) flash 绝对地址 (0x0C000000+)
    #   c) RAM 地址 (需重定位, 这里做启发式: 值-0x20000000 之类的偏移)
    slot_map = {}   # slot_off -> str_off
    for off in range(0x10, min(N - 4, 0xA00000), 4):
        v = struct.unpack_from('<I', data, off)[0]
        if v in str_idx:
            slot_map[off] = v
        elif AP <= v < AP + N:
            o = v - AP
            if o in str_idx:
                slot_map[off] = o
    print(f'[*] 字面量池槽位(指向字符串): {len(slot_map)} 个')

    # 步骤2: 建立 "指令地址 -> 池地址" 的反向索引
    # 扫所有可能的 LDR 指令位置
    insn_to_pool = {}   # insn_addr -> pool_off
    for off in range(0x10, min(N, 0xA00000), 2):
        hw = struct.unpack_from('<H', data, off)[0]
        # 16-bit LDR rX,[pc,#imm]: 0x48xx-0x4Fxx, imm8*4
        if 0x4800 <= hw <= 0x4FFF:
            imm = (hw >> 6) & 0x3F
            pc = ((AP + off + 4) & ~3)
            pool = pc + imm * 4
            poff = pool - AP
            if 0 <= poff < N - 4:
                insn_to_pool[AP + off] = poff
    print(f'[*] LDR[pc] 指令: {len(insn_to_pool)} 个')

    # 反查: str_off -> [insn_addr]
    str_to_insns = collections.defaultdict(list)
    for ia, poff in insn_to_pool.items():
        if poff in slot_map:
            str_to_insns[slot_map[poff]].append(ia)
    print(f'[*] 通过槽位关联到指令的字符串: {len(str_to_insns)} 个')

    # 步骤3: 找函数入口 (push {...,lr}) 供归属
    func_ends = []
    for off in range(0x10, min(N, 0xA00000), 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            func_ends.append(AP + off)
    print(f'[*] push 序言(函数入口候选): {len(func_ends)}')
    ents = sorted(func_ends)

    # 步骤4: 输出
    out = {}
    lines = []
    lines.append('=' * 78)
    lines.append('小米手环 10 Pro (BES BEST1503) — 目标符号地址表')
    lines.append(f'固件 {src}  ({N:,} bytes)')
    lines.append(f'基址 AP_XIP_BASE = 0x{AP:08X}')
    lines.append(f'boot_sp = 0x{struct.unpack_from("<I", data, 0x0C)[0]:08X}')
    lines.append(f'字面量池槽位 {len(slot_map)} | LDR 指令 {len(insn_to_pool)} | 函数入口 {len(ents)}')
    lines.append('=' * 78)

    for group, names in TARGET_GROUPS.items():
        lines.append('')
        lines.append(f'【{group}】')
        lines.append('-' * 78)
        out[group] = {}
        for name in names:
            slots = find_pool_slots(data, str_idx, name)
            rec = {'string': name, 'hits': []}
            lines.append(f'\n  ▸ {name}')
            if not slots:
                lines.append('      (固件中无该字符串)')
                out[group][name] = rec
                continue
            for soff, exact in slots:
                ia_list = str_to_insns.get(soff, [])
                line = f'      字符串@0x{soff:08X} ("{str_idx[soff][:50]}")' + ('' if exact else ' [tail-merged]')
                lines.append(line)
                for ia in ia_list[:8]:
                    idx = bisect.bisect_right(ents, ia) - 1
                    fn = ents[idx] if idx >= 0 else None
                    fs = f'0x{fn:08X}' if fn else '?'
                    lines.append(f'          LDR @ 0x{ia:08X}   所属函数入口 ~ {fs}')
                    rec['hits'].append({
                        'str_off': soff, 'exact': exact, 'ldr_addr': ia,
                        'func_entry': fn, 'func_entry_str': fs,
                    })
            out[group][name] = rec

    with open(os.path.join(outdir, '17_target_addresses.txt'), 'w') as f:
        f.write('\n'.join(lines) + '\n')
    with open(os.path.join(outdir, '17_target_addresses.json'), 'w') as f:
        json.dump(out, f, indent=1, ensure_ascii=False)

    # 统计命中率
    total = hit = 0
    for g, names in TARGET_GROUPS.items():
        for n in names:
            total += 1
            if out[g][n]['hits']:
                hit += 1
    print(f'\n[*] 目标符号命中: {hit}/{total}')

    # 额外: 把所有被引用字符串按"是否命中目标"导出完整表
    with open(os.path.join(outdir, '18_all_string_xrefs.txt'), 'w') as f:
        f.write(f'===== 全部被引用字符串 -> LDR 指令地址 ({len(str_to_insns)} 个) =====\n\n')
        for soff in sorted(str_to_insns):
            f.write(f'[0x{soff:08X}] "{str_idx[soff][:100]}"\n')
            for ia in sorted(str_to_insns[soff])[:12]:
                f.write(f'      LDR @ 0x{ia:08X}\n')

    print(f'[*] -> {outdir}/17_target_addresses.txt')
    print(f'[*] -> {outdir}/18_all_string_xrefs.txt')


if __name__ == '__main__':
    main()
