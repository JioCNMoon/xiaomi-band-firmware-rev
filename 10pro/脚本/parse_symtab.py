#!/usr/bin/env python3
"""
NuttX / BES 符号表 (symtab) 解析器 —— 终极方案

逆向推导出的结构:
  NuttX 编译器的 .symtab 段布局:
      [u32 sym_value][u32 sym_name][u16 sym_type][u8 ...]  或 ELF32 style
  BES 变体 (已验证):
      一组 u32 RAM 地址 (重定位后的 sym_value) 紧邻一串 NUL 分隔的符号名

实测证据 (0xC5B7B0 附近):
    0xC5B7A0: "app_get_tips\0\0\0\0"
    0xC5B7B0: 4CF00C20 A8EF0C20 C8AED12C ...   <- 连续 RAM 地址 (已重定位的 sym_value)
    0xC5B7E0: "on_create\0\0\0on_destroy\0\0init_refresh_obj\0\0\0\0init_international_text\0\0\0on_create\0\0\0"

  即: 符号名表 与 地址表 分离存放, 地址表里的值是 RAM 虚拟地址.

解法: 用 BES GOT 重定位表把 RAM 地址还原回 flash 地址.
"""
import struct, json, os, sys, collections, re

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

    # ---------- 1. 构建 GOT (ram -> flash) ----------
    print('[*] 构建 BES GOT 重定位表 ...')
    ram2flash = {}
    for off in range(0x10, N - 8, 4):
        a, b = struct.unpack_from('<II', data, off)
        if is_flash(a) and is_ram(b):
            ram2flash.setdefault(b, a & ~1)
    print(f'[*] GOT 条目 {len(ram2flash)}')

    # ---------- 2. 找出所有 "RAM 地址数组" 区域 ----------
    print('[*] 扫描 RAM 地址数组 ...')
    # 连续 >=8 个 u32 都是 RAM 地址
    ram_runs = []
    i = 0
    while i < N - 4:
        v = struct.unpack_from('<I', data, i)[0]
        if is_ram(v):
            j, cnt = i, 0
            while j < N - 4:
                vv = struct.unpack_from('<I', data, j)[0]
                if is_ram(vv):
                    cnt += 1; j += 4
                else:
                    break
            if cnt >= 8:
                ram_runs.append((i, cnt))
            i = max(j, i + 4)
        else:
            i += 4
    tot = sum(c for _, c in ram_runs)
    print(f'[*] RAM 地址数组 {len(ram_runs)} 段, 共 {tot} 个值')

    # ---------- 3. 对每个数组, 尝试还原为 flash 地址并匹配符号名 ----------
    # 符号名表: 收集 flash 内所有独立标识符串
    print('[*] 抽取符号名 ...')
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
                i = j + 1
                continue
            i = j + 1
        else:
            i += 1
    print(f'[*] 符号名 {len(names)} 个')

    # 名字表: 把连续的名字串视为一个 "名字块", 记录其 flash 偏移范围
    # 做法: 找出所有连续的 [名字..名字..名字] 区域
    name_offsets = sorted(names)
    blocks = []
    i = 0
    while i < len(name_offsets):
        j = i
        while j + 1 < len(name_offsets):
            gap = name_offsets[j + 1] - name_offsets[j]
            # 名字长度 + NUL + 可选 padding
            if 0 < gap <= 72:
                j += 1
            else:
                break
        if j - i >= 2:
            blocks.append((name_offsets[i], name_offsets[j]))
        i = j + 1
    print(f'[*] 名字块 {len(blocks)} 个')

    # ---------- 4. 匹配: RAM 数组与名字块 通过 GOT 还原 ----------
    print('[*] 用 GOT 还原 RAM 数组 -> flash 地址, 并与名字块配对 ...')
    resolved = {}     # flash_addr -> name
    pairs = 0
    for off, cnt in ram_runs:
        vals = list(struct.unpack_from('<%dI' % cnt, data, off))
        faddrs = []
        ok = True
        for v in vals:
            fa = ram2flash.get(v)
            if fa is None:
                ok = False
                break
            faddrs.append(fa)
        if not ok or len(faddrs) < 8:
            continue
        # 找到附近的同数量名字块
        want = cnt
        cand = None
        for bo, eo in blocks:
            n = 0
            for o in name_offsets:
                if bo <= o <= eo: n += 1
            if n == want:
                cand = (bo, eo)
                break
        if cand is None:
            continue
        bl = [names[o] for o in name_offsets if cand[0] <= o <= cand[1]]
        if len(bl) != want:
            continue
        for fa, nm in zip(faddrs, bl):
            if fa not in resolved:
                resolved[fa] = nm
                pairs += 1
    print(f'[*] 解析出符号地址对: {pairs}')
    if pairs:
        sample = list(resolved.items())[:20]
        for fa, nm in sample:
            print(f'    0x{fa:08X}  {nm}')

    with open(os.path.join(outdir, '29_symtab_resolved.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for fa in sorted(resolved):
            f.write(f'0x{fa:08X}\t{resolved[fa]}\n')
    with open(os.path.join(outdir, '29_symtab_resolved.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/29_symtab_resolved.tsv')


if __name__ == '__main__':
    main()
