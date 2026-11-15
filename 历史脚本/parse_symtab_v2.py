#!/usr/bin/env python3
"""
NuttX .symtab 解析器 v2 —— 全局扫描 + 双向对齐 + 模糊配对

改进:
  1) 名字表既可能在地址数组后, 也可能在数组前 (镜像布局)
  2) 允许中间有少量非零填充
  3) 名字数量与地址数量不等时, 取 min 并做多种偏移对齐打分
  4) 额外: 对每个名字表, 反查附近 4KB 内所有地址数组, 求最优配对
"""
import struct, json, os, sys, re, bisect, collections

AP = 0x0C000000
FLASH_HI = 0x0D300000
ID_RE = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{1,63}$')


def read_names(data, N, start, limit=8000):
    out = []
    o = start
    while o < N and len(out) < limit:
        if data[o] == 0:
            o += 1; continue
        if not (0x20 <= data[o] < 0x7f):
            break
        j = o
        while j < N and 0x20 <= data[j] < 0x7f: j += 1
        if j >= N or data[j] != 0:
            break
        s = data[o:j].decode('ascii', 'ignore')
        out.append((o, s))
        o = j + 1
    return out


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    # ---- 地址数组 ----
    arrays = []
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
            if len(addrs) >= 3:
                arrays.append((i, addrs))
            i = max(j, i + 4)
        else:
            i += 4
    print(f'[*] 地址数组 {len(arrays)} 段, 累计 {sum(len(a) for _, a in arrays)} 项')

    resolved = {}
    conflicts = 0
    total = 0

    def try_align(addrs, nmlist):
        """多种偏移对齐, 返回最佳 [(addr,name)]"""
        n, m = len(addrs), len(nmlist)
        if n == 0 or m == 0:
            return [], 0
        best = (0, 0, [])
        # 偏移 shift: name[k] <-> addr[k+shift]
        for shift in range(-m + 1, n):
            matched = 0
            pairs = []
            for k, (no, s) in enumerate(nmlist):
                idx = k + shift
                if 0 <= idx < n and ID_RE.match(s):
                    pairs.append((addrs[idx], s))
                    matched += 1
            if matched > best[0]:
                best = (matched, shift, pairs)
            if matched == min(n, m):
                break
        return best[2], best[0]

    for off, addrs in arrays:
        n = len(addrs)
        end = off + n * 4
        # 情形1: 名字在数组后
        k = end
        while k < min(N, end + 64) and data[k] == 0:
            k += 1
        if k < N and 0x20 <= data[k] < 0x7f:
            nm = read_names(data, N, k)
            if len(nm) >= 3:
                pairs, m = try_align(addrs, nm)
                for a, s in pairs:
                    if a in resolved and resolved[a] != s:
                        conflicts += 1; continue
                    if a not in resolved:
                        resolved[a] = s; total += 1
        # 情形2: 名字在数组前
        k = off - 1
        while k >= max(0, off - 64) and data[k] == 0:
            k -= 1
        if k >= 0 and 0x20 <= data[k] < 0x7f:
            # 往回找名字块起点
            j = k
            while j >= 0 and 0x20 <= data[j] < 0x7f:
                j -= 1
            start = j + 1
            nm = read_names(data, N, start)
            if len(nm) >= 3:
                pairs, m = try_align(addrs, nm)
                for a, s in pairs:
                    if a in resolved and resolved[a] != s:
                        conflicts += 1; continue
                    if a not in resolved:
                        resolved[a] = s; total += 1

    print(f'[*] 解析 {total} 对 (冲突 {conflicts}), 唯一地址 {len(resolved)}')
    with open(os.path.join(outdir, '34_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '34_symtab.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/34_symtab.tsv')

    print('\n=== 目标命中 ===')
    KEY = ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
           'notifications_main_list', 'tileview_snap_main_on_create',
           'insmod', 'lsmod', 'rmmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
           'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
           'lua_panic', 'bt_sal_gatt_server_add_services', 'a2dp_state',
           'app_widget_create', 'bt_sal_hid_device_send_report',
           'bt_sal_gatt_client_register_notifications', 'bt_sal_le_add_white_list',
           'modlib_symtab', 'nsh_execute', 'hal_norflash_open']
    for t in KEY:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))
    # 模糊: 包含关键字
    print('\n=== 模糊命中 (含关键字) ===')
    for kw in ['app_list', 'widget_list', 'control_page', 'notifications_main',
               'tileview_snap', 'luaopen', 'miwear_lua', 'insmod', 'nsh_main',
               'a2dp', 'hid_device', 'gatt_server_add', 'modlib']:
        hs = [(a, nm) for a, nm in resolved.items() if kw in nm]
        if hs:
            print(f'  {kw:24s} {len(hs)}')
            for a, nm in sorted(hs)[:8]:
                print(f'        0x{a:08X}  {nm}')


if __name__ == '__main__':
    main()
