#!/usr/bin/env python3
"""
BES/NuttX 函数指针表 + 符号名表 联合解析器  【已验证结构】

实测结构 (flash 数据区):
    [u32 func_addr][u32 BL_stub(0xF000F85F)] x N
    [u32 0]  (终止)
    ["name1\0"]["name2\0"]...      <- 与上面 N 项顺序一一对应

因此:
    real_func_addr[i]  <->  name[i]

用法: python3 extract_symtab2.py vela_ap.bin analysis
"""
import struct, json, os, sys, collections, re, bisect

AP = 0x0C000000
FLASH_HI = 0x0D300000
BLSTUB = 0xF000F85F


def collect_names(data, N):
    re_sym = re.compile(rb'^[A-Za-z_][A-Za-z0-9_]{2,63}$')
    names = {}
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0:
                s = data[i:j]
                if re_sym.match(s):
                    names[i] = s.decode()
                i = j + 1; continue
            i = j + 1
        else:
            i += 1
    return names


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)
    names = collect_names(data, N)
    noff = sorted(names)
    print(f'[*] 名字 {len(names)}')

    # ---- 找 [u32 addr][0xF000F85F] 表 ----
    tables = []   # (start_off, [func_addrs])
    i = 0
    while i < N - 8:
        v = struct.unpack_from('<I', data, i)[0]
        stub = struct.unpack_from('<I', data, i + 4)[0]
        if stub == BLSTUB and AP <= v < FLASH_HI:
            j, addrs = i, []
            while j < N - 8:
                a = struct.unpack_from('<I', data, j)[0]
                s2 = struct.unpack_from('<I', data, j + 4)[0]
                if s2 != BLSTUB:
                    break
                if not (AP <= a < FLASH_HI):
                    break
                addrs.append(a)
                j += 8
            if len(addrs) >= 3:
                tables.append((i, addrs))
            i = max(j, i + 8)
        else:
            i += 4
    print(f'[*] [addr][BL] 表 {len(tables)} 个, 累计 {sum(len(a) for _, a in tables)} 项')

    # ---- 对每个表, 在其后找顺序对应的名字 ----
    resolved = {}
    pairs = 0
    for off, addrs in tables:
        tail = off + len(addrs) * 8
        # 名字区: tail 之后, 但也可能表前面
        for base_off in (tail, off):
            lo = bisect.bisect_left(noff, base_off)
            hi = bisect.bisect_right(noff, base_off + 2048)
            cand = noff[lo:hi]
            if len(cand) < len(addrs):
                continue
            # 找长度 >= len(addrs) 的连续名字段
            segs, cur = [], []
            for o in cand:
                if cur and o - cur[-1] <= 80:
                    cur.append(o)
                else:
                    if cur: segs.append(cur)
                    cur = [o]
            if cur: segs.append(cur)
            segs.sort(key=len, reverse=True)
            for seg in segs:
                if len(seg) < len(addrs):
                    continue
                for k, a in enumerate(addrs):
                    nm = names[seg[k]]
                    if a in resolved and resolved[a] != nm:
                        continue
                    if a not in resolved:
                        resolved[a] = nm
                        pairs += 1
                break

    print(f'[*] 解析出 {pairs} 对, 唯一地址 {len(resolved)}')
    with open(os.path.join(outdir, '32_symtab_final.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '32_symtab_final.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/32_symtab_final.tsv')

    print('\n=== 抽样 30 条 ===')
    for i, (a, nm) in enumerate(sorted(resolved.items())):
        if i >= 30: break
        print(f'    0x{a:08X}  {nm}')

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'on_create', 'on_destroy', 'hal_norflash_open',
              'bt_sal_gatt_server_add_services', 'a2dp_state', 'app_widget_create']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        if hs:
            print(f'  {t:36s} {len(hs)} -> {[hex(x) for x in hs[:6]]}')
        else:
            print(f'  {t:36s} 0')


if __name__ == '__main__':
    main()
