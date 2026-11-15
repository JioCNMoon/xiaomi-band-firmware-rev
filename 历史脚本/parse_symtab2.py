#!/usr/bin/env python3
"""
NuttX/BES symtab 解析器 v2 —— 用顺序对齐提高匹配率

核心修正:
  1) 不再要求名字块长度 == 地址数组长度, 允许名字块在数组前后, 用顺序 zip 对齐
  2) 对地址数组, 允许"部分可解" (GOT 有解的用, 无解的跳过但保持相对顺序)
  3) 扫描所有 flash 区域, 名字块用"名字之间的间隔"切分, 尽量细粒度
"""
import struct, json, os, sys, collections, re, bisect

AP = 0x0C000000
FLASH_HI = 0x0D300000
RAM_RANGES = [(0x20000000, 0x21000000), (0x2C000000, 0x2E000000),
              (0x3C000000, 0x40000000), (0x28000000, 0x2A000000)]


def is_ram(v):
    return any(lo <= v < hi for lo, hi in RAM_RANGES)


def is_flash(v):
    return AP <= v < FLASH_HI


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    # ---- GOT ----
    ram2flash = {}
    for off in range(0x10, N - 8, 4):
        a, b = struct.unpack_from('<II', data, off)
        if is_flash(a) and is_ram(b):
            ram2flash.setdefault(b, a & ~1)
    print(f'[*] GOT {len(ram2flash)}')

    # ---- 所有名字 (含偏移) ----
    re_sym = re.compile(rb'^[A-Za-z_][A-Za-z0-9_]{1,63}$')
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
    noff = sorted(names)
    print(f'[*] 名字 {len(names)}')

    # ---- RAM 地址数组 ----
    ram_runs = []
    i = 0
    while i < N - 4:
        if is_ram(struct.unpack_from('<I', data, i)[0]):
            j, cnt = i, 0
            while j < N - 4 and is_ram(struct.unpack_from('<I', data, j)[0]):
                cnt += 1; j += 4
            if cnt >= 4:
                ram_runs.append((i, cnt))
            i = max(j, i + 4)
        else:
            i += 4
    print(f'[*] RAM 数组 {len(ram_runs)} 段')

    # ---- 对每个数组, 找最近的名字序列并按顺序对齐 ----
    resolved = {}
    pair_count = 0
    used_name_ranges = set()

    for off, cnt in ram_runs:
        vals = list(struct.unpack_from('<%dI' % cnt, data, off))
        faddrs = []
        for v in vals:
            fa = ram2flash.get(v)
            faddrs.append(fa)   # 可能是 None
        # 只有当多数能解时才值得配对
        good = sum(1 for x in faddrs if x)
        if good < max(2, cnt * 0.5):
            continue

        # 找最近的连续名字序列 (长度 >= cnt, 或 >= good)
        # 搜索地址数组前后 4KB 范围内的所有名字
        lo = bisect.bisect_left(noff, off - 8192)
        hi = bisect.bisect_right(noff, off + cnt * 4 + 8192)
        cand = noff[lo:hi]
        if not cand:
            continue

        # 候选连续段: 名字间间隔 <= 72 视为连续
        best_seq = []
        cur = []
        for o in cand:
            if cur and o - cur[-1] <= 72:
                cur.append(o)
            else:
                if len(cur) > len(best_seq): best_seq = cur
                cur = [o]
        if len(cur) > len(best_seq): best_seq = cur
        if not best_seq:
            continue

        # 顺序对齐: 把 best_seq 里的名字按出现顺序贴到 faddrs 上
        # 策略: 以 best_seq 的第一个名字对齐 faddrs 第一个可解项
        # 更稳: 尝试多个偏移, 取"可解地址比例最高"的
        best_align = None
        for shift in range(-len(best_seq) + 1, len(faddrs)):
            ok = 0
            for k, name_off in enumerate(best_seq):
                idx = k + shift
                if 0 <= idx < len(faddrs) and faddrs[idx]:
                    ok += 1
            if best_align is None or ok > best_align[0]:
                best_align = (ok, shift)
        if not best_align or best_align[0] < 2:
            continue
        _, shift = best_align
        for k, name_off in enumerate(best_seq):
            idx = k + shift
            if not (0 <= idx < len(faddrs)):
                continue
            fa = faddrs[idx]
            if fa is None:
                continue
            nm = names[name_off]
            if fa in resolved and resolved[fa] != nm:
                continue
            if fa not in resolved:
                resolved[fa] = nm
                pair_count += 1

    print(f'[*] 解析出 {pair_count} 个 (地址, 名字) 对, 唯一地址 {len(resolved)}')

    with open(os.path.join(outdir, '30_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for fa in sorted(resolved):
            f.write(f'0x{fa:08X}\t{resolved[fa]}\n')
    with open(os.path.join(outdir, '30_symtab.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/30_symtab.tsv')

    # ---- 目标命中 ----
    TARGETS = ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
               'notifications_main_list', 'tileview_snap_main_on_create',
               'insmod', 'lsmod', 'rmmod', 'nsh_main', 'luaopen_miwear',
               'miwear_lua_run', 'pmain', 'bt_sal_gatt_server_add_elements',
               'app_flash_register_module', 'lua_panic', 'on_create', 'on_destroy',
               'modlib_symtab', 'hal_norflash_open']
    hit = {t: [(fa, nm) for fa, nm in resolved.items() if nm == t] for t in TARGETS}
    print('\n=== 目标命中 ===')
    for t in TARGETS:
        print(f'  {t:36s} {len(hit[t])}')
        for fa, nm in hit[t][:6]:
            print(f'        0x{fa:08X}')


if __name__ == '__main__':
    main()
