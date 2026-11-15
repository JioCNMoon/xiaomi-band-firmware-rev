#!/usr/bin/env python3
"""
vela_ap.bin 静态反编译器 —— 小米手环 10 Pro (BES BEST1503 / NuttX 12.x)

方法:
  1. 解析 BES boot header 取 boot_sp / 入口
  2. 全量线性反汇编 (Thumb-2)，建立 PC -> 引用字符串 的反向索引
  3. 用 "引用了某字符串的指令" 反推函数边界，得到真实函数地址
  4. 输出 Ghidra 可导入的符号表 / 地址清单

基址: AP_XIP_BASE = 0x0C000000  (来自 bes-qemu qemu/machine/miband.c:50)
"""
import struct, json, re, os, sys
from capstone import *

AP_XIP_BASE = 0x0C000000
CODE_START  = 0x10          # boot header 之后
CODE_END    = 0x600000     # 保守上限，后段是数据
STR_BASE    = 0x600000     # 字符串表起点（需验证）

def load(path):
    with open(path, 'rb') as f:
        return f.read()

def parse_header(data):
    h = {}
    h['word_00'] = struct.unpack_from('<I', data, 0x00)[0]
    h['word_04'] = struct.unpack_from('<I', data, 0x04)[0]
    h['word_08'] = struct.unpack_from('<I', data, 0x08)[0]
    h['boot_sp'] = struct.unpack_from('<I', data, 0x0C)[0]
    return h

def build_string_table(data):
    """扫描所有 NUL 结尾的可打印字符串，返回 {offset: string}"""
    out = {}
    i = 0
    n = len(data)
    while i < n:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < n and 0x20 <= data[j] < 0x7f:
                j += 1
            if j < n and data[j] == 0 and (j - i) >= 4:
                out[i] = data[i:j].decode('ascii', 'ignore')
            i = j + 1
        else:
            i += 1
    return out

def disasm_all(data, strings):
    """线性反汇编 + 追踪 PC 相对 LDR 引用的字符串"""
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    md.detail = True

    # string offset -> list of referencing instruction addresses
    refs = {}
    func_starts = set()

    code = data[CODE_START:CODE_END]
    base = AP_XIP_BASE + CODE_START

    prev_was_branch = False
    for ins in md.disasm(code, base):
        # 记录可能的函数起点：紧跟在无条件分支/返回之后
        if prev_was_branch:
            func_starts.add(ins.address)
        prev_was_branch = ins.mnemonic in ('b', 'bx', 'pop') and ins.op_str.startswith('pc') \
                          or ins.mnemonic == 'b' or (ins.mnemonic in ('bx','pop') and 'pc' in ins.op_str)

        # PC 相对 LDR: Thumb-2 `ldr rx, [pc, #imm]`
        if ins.mnemonic == 'ldr' and '[pc' in ins.op_str:
            m = re.search(r'#(0x[0-9a-fA-F]+|\d+)', ins.op_str)
            if m:
                imm = int(m.group(1), 0)
                # Thumb PC = (addr+4) & ~3
                pc = (ins.address + 4) & ~3
                target = pc + imm
                # target 指向 flash 里的一个字；该字是字符串在 flash 中的偏移
                off = target - AP_XIP_BASE
                if 0 <= off < len(data):
                    val = struct.unpack_from('<I', data, off)[0]
                    # val 可能是 flash 内偏移
                    if 0 < val < len(data) and val in strings:
                        refs.setdefault(val, []).append(ins.address)
                    elif off in strings:
                        refs.setdefault(off, []).append(ins.address)
        # ADR / literal pool
        if ins.mnemonic == 'adr':
            m = re.search(r'#(0x[0-9a-fA-F]+)', ins.op_str)
            if m:
                target = int(m.group(1), 0)
                off = target - AP_XIP_BASE
                if 0 <= off < len(data) and off in strings:
                    refs.setdefault(off, []).append(ins.address)
    return refs, func_starts

def find_func_for_string(refs, strings, needle):
    """找到引用了 needle 字符串的所有指令地址"""
    hits = []
    for off, s in strings.items():
        if needle in s:
            for pc in refs.get(off, []):
                hits.append((pc, off, s))
    return hits

def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)

    print(f'[*] 加载 {src} ...')
    data = load(src)
    h = parse_header(data)
    print(f'[*] boot header: {h}')

    print('[*] 扫描字符串表 ...')
    strings = build_string_table(data)
    print(f'[*] 找到 {len(strings)} 个字符串')

    print('[*] 全量反汇编 ...')
    refs, func_starts = disasm_all(data, strings)
    print(f'[*] 字符串被引用 {len(refs)} 处, 潜在函数起点 {len(func_starts)} 个')

    with open(os.path.join(outdir, '09_string_refs.json'), 'w') as f:
        json.dump({str(k): v for k, v in refs.items()}, f, indent=1)

    # 目标符号表
    TARGETS = {
        'frosted': [
            'app_list_create', 'app_widget_list_create', 'app_control_page_create',
            'notifications_main_list', 'notify_page', 'tileview_snap_main_on_create',
            'on_notification_create',
        ],
        'nsh': [
            'insmod', 'rmmod', 'lsmod', 'modhandle', 'nsh_main',
            'app_flash_register_module',
        ],
        'lua': [
            'luaopen_miwear', 'luaopen_activity', 'luaopen_dataman', 'luaopen_navigator',
            'luaopen_screen', 'luaopen_topic', 'luaopen_vibrator', 'miwear_lua_run',
            'pmain',
        ],
        'bt': [
            'bt_sal_gatt_server_add_elements', 'bt_sal_gatt_server_send_notification',
            'bt_sal_gatt_server_send_indication', 'bt_sal_gatt_client_write_element',
            'bt_sal_gatt_client_register_notifications',
            'bt_sal_gatt_client_discover_service_by_uuid',
            'bt_sal_hid_device_send_report', 'bt_sal_le_add_white_list',
        ],
        'app': [
            'protobuf_set_ordered_app_list', 'protobuf_get_ordered_app_list',
        ],
    }

    result = {'header': h, 'string_count': len(strings), 'ref_count': len(refs), 'symbols': {}}
    with open(os.path.join(outdir, '10_symbol_addresses.txt'), 'w') as f:
        f.write('===== 10 Pro 真实函数/地址清单 =====\n')
        f.write(f'固件: {src}\n基址: 0x{AP_XIP_BASE:08X}\n')
        f.write(f'boot_sp: 0x{h["boot_sp"]:08X}\n\n')
        for cat, names in TARGETS.items():
            f.write(f'--- {cat} ---\n')
            result['symbols'][cat] = {}
            for name in names:
                hits = find_func_for_string(refs, strings, name)
                if hits:
                    f.write(f'\n### {name}\n')
                    for pc, off, s in hits[:12]:
                        f.write(f'  引用指令 @ 0x{pc:08X}  ->  字符串@0x{off:08X} "{s[:70]}"\n')
                        result['symbols'][cat].setdefault(name, []).append(
                            {'ref_pc': pc, 'str_off': off, 'str': s})
                else:
                    f.write(f'\n### {name}: (无 PC 相对引用，可能是立即数/表引用)\n')
            f.write('\n')
    print(f'[*] 输出 -> {outdir}/10_symbol_addresses.txt')

    with open(os.path.join(outdir, '10_symbol_addresses.json'), 'w') as f:
        json.dump(result, f, indent=1, ensure_ascii=False)

if __name__ == '__main__':
    main()
