#!/usr/bin/env python3
"""
NuttX .symtab 段完整解析器  【核心突破】

已验证结构:
    flash 某处:  [u32 addr_0][u32 addr_1]...[u32 addr_{N-1}]
    紧随其后:    ["name_0\0"]["name_1\0"]...["name_{N-1}\0"]
    两段之间可能有 0 或少量填充字节

  NuttX 源码 (libs/libc/symtab 或 fs/driver): 符号表项 = {name, value}
  BES 在链接时把 value 和 name 分开存放 (name 表后置), 便于压缩.

  实测样例:
    表@0x00BFDD68 25项 -> 名字表@0x00BFDDCC: "up_progmem_read"
    表@0x00C3FD34 17项 -> "gatts_process_message"
    表@0x00CFB054 34项 -> "language_changed"
"""
import struct, json, os, sys, re, bisect, collections

AP = 0x0C000000
FLASH_HI = 0x0D300000


def names_in(data, N, start, limit=20000):
    """从 start 开始读连续 NUL 分隔的字符串, 返回 [(off, s)]"""
    out = []
    o = start
    while o < N and len(out) < limit:
        if data[o] == 0:
            o += 1
            continue
        if not (0x20 <= data[o] < 0x7f):
            break
        j = o
        while j < N and 0x20 <= data[j] < 0x7f: j += 1
        if j >= N or data[j] != 0:
            break
        out.append((o, data[o:j].decode('ascii', 'ignore')))
        o = j + 1
    return out


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    # ---- 1) 找出所有 "地址数组" 候选 ----
    print('[*] 扫描地址数组 ...')
    arrays = []   # (off, [addrs])
    i = 0
    while i < N - 8:
        v = struct.unpack_from('<I', data, i)[0]
        if AP <= v < FLASH_HI:
            j, addrs = i, []
            while j < N - 4:
                vv = struct.unpack_from('<I', data, j)[0]
                if AP <= vv < FLASH_HI:
                    addrs.append(vv); j += 4
                else:
                    break
            if len(addrs) >= 4:
                arrays.append((i, addrs))
            i = max(j, i + 4)
        else:
            i += 4
    print(f'[*] 地址数组 {len(arrays)} 段, 累计 {sum(len(a) for _, a in arrays)} 项')

    # ---- 2) 对每个数组找配对名字表 ----
    resolved = {}
    pairs = 0
    used = set()
    for off, addrs in arrays:
        n = len(addrs)
        end = off + n * 4
        # 名字表起点: 跳过 0 填充
        k = end
        while k < N and data[k] == 0:
            k += 1
        if k >= N:
            continue
        nm = names_in(data, N, k)
        if len(nm) < n:
            continue
        # 校验: 前 n 个名字都像标识符
        ok = 0
        for o, s in nm[:n]:
            if re.match(r'^[A-Za-z_][A-Za-z0-9_]{1,63}$', s):
                ok += 1
        if ok < max(1, n * 0.8):
            continue
        for i2, (no, s) in enumerate(nm[:n]):
            a = addrs[i2]
            if a in resolved and resolved[a] != s:
                continue
            if a not in resolved:
                resolved[a] = s
                pairs += 1
        used.add(off)

    print(f'[*] 解析出 {pairs} 对, 唯一地址 {len(resolved)}')
    with open(os.path.join(outdir, '33_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '33_symtab.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/33_symtab.tsv')

    print('\n=== 抽样 40 条 ===')
    for i, (a, nm) in enumerate(sorted(resolved.items())):
        if i >= 40: break
        print(f'    0x{a:08X}  {nm}')

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'on_create', 'on_destroy', 'bt_sal_gatt_server_add_services',
              'a2dp_state', 'app_widget_create', 'gatts_process_message',
              'bt_sal_gatt_client_register_notifications', 'bt_sal_hid_device_send_report']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))


if __name__ == '__main__':
    main()
