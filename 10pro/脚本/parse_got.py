#!/usr/bin/env python3
"""
BES GOT/重定位表解析器 (修正版)

已验证表格式 (BES boot image relocation table):
    [u32 flash_addr][u32 ram_addr]   x N
  flash_addr: 0x0C000000+ 区间 (可能是 Thumb 入口, LSB=1)
  ram_addr:   0x2xxxxxxx / 0x3Cxxxxxx 区间

用法:
    python3 parse_got.py vela_ap.bin analysis
"""
import struct, json, os, sys, collections

AP = 0x0C000000
RAM_RANGES = [(0x20000000, 0x21000000), (0x2C000000, 0x2E000000),
              (0x3C000000, 0x40000000), (0x28000000, 0x2A000000)]
FLASH_LO, FLASH_HI = 0x0C000000, 0x0D300000


def is_ram(v):
    return any(lo <= v < hi for lo, hi in RAM_RANGES)


def is_flash(v):
    return FLASH_LO <= v < FLASH_HI


def find_tables(data):
    """扫描所有 (flash, ram) 8字节对齐对, 找连续密度最高区"""
    N = len(data)
    cand = []  # (offset, flash, ram)
    for off in range(0x10, N - 8, 4):
        a, b = struct.unpack_from('<II', data, off)
        if is_flash(a) and is_ram(b):
            cand.append((off, a, b))
    print(f'[*] 匹配对总数: {len(cand)}')
    # 聚类成连续段
    segs = []
    cur = [cand[0]]
    for c in cand[1:]:
        if c[0] - cur[-1][0] <= 16:
            cur.append(c)
        else:
            segs.append(cur); cur = [c]
    if cur: segs.append(cur)
    segs.sort(key=len, reverse=True)
    return segs


def build_strings(data):
    st = {}
    i, N = 0, len(data)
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


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)
    strings = build_strings(data)
    print(f'[*] 字符串 {len(strings)} 个')

    segs = find_tables(data)
    print(f'[*] 连续段 {len(segs)} 个, top10:')
    for s in segs[:10]:
        print(f'    0x{s[0][0]:08X} - 0x{s[-1][0]:08X}  {len(s)} 对')

    # 用最大段构建 GOT
    got = {}   # ram_addr -> flash_addr
    ram2flash = {}
    for s in segs:
        for off, fa, ra in s:
            ram2flash.setdefault(ra, fa)
    print(f'[*] GOT 条目 (ram->flash): {len(ram2flash)}')
    # flash 反查: flash_off -> flash_addr
    flash2off = {}
    for ra, fa in ram2flash.items():
        flash2off[fa & ~1] = fa & ~1
    print(f'[*] flash 反查条目: {len(flash2off)}')

    # 扫描所有 4字节槽, 值是 ram 地址 -> 换成 flash 地址 -> 查是不是字符串
    print('[*] 扫描全 flash 中的指针槽 ...')
    slot_str = {}   # slot_off(flash offset) -> string
    ptr_slots = 0
    for off in range(0x10, N - 4, 4):
        v = struct.unpack_from('<I', data, off)[0]
        if not is_ram(v):
            continue
        ptr_slots += 1
        fa = ram2flash.get(v)
        if fa is None:
            continue
        fo = (fa & ~1) - AP
        if fo in strings:
            slot_str[off] = fo
    print(f'[*] RAM 指针槽 {ptr_slots} 个, 其中指向字符串 {len(slot_str)} 个')

    # LDR[pc] 解析
    insn_pool = {}
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if 0x4800 <= hw <= 0x4FFF:
            imm = (hw >> 6) & 0x3F
            pool = (((AP + off + 4) & ~3) + imm * 4) - AP
            if 0 <= pool < N - 4:
                insn_pool[AP + off] = pool

    hits = collections.defaultdict(list)
    for ia, poff in insn_pool.items():
        so = slot_str.get(poff)
        if so is not None:
            hits[so].append(ia)
    print(f'[*] LDR->字符串 引用: {len(hits)} 字符串, {sum(len(v) for v in hits.values())} 处')

    # 也做: 直接的字面量池 -> 字符串 (无 GOT 的情况)
    direct = collections.defaultdict(list)
    for ia, poff in insn_pool.items():
        if poff in strings:
            direct[poff].append(ia)
    print(f'[*] 直接字面量池->字符串: {len(direct)} 字符串')

    merged = dict(hits)
    for k, v in direct.items():
        merged.setdefault(k, []).extend(v)

    with open(os.path.join(outdir, '20_got_xrefs.txt'), 'w') as f:
        f.write('===== BES GOT 重定位表解析后的字符串引用 =====\n')
        f.write(f'GOT 条目 {len(ram2flash)}\n')
        f.write(f'指针槽 {ptr_slots}, 字符串槽 {len(slot_str)}\n')
        f.write(f'引用字符串 {len(merged)}\n\n')
        for so in sorted(merged):
            f.write(f'[0x{so:08X}] "{strings[so][:120]}"\n')
            for ia in sorted(merged[so])[:24]:
                f.write(f'      LDR @ 0x{ia:08X}\n')

    with open(os.path.join(outdir, '20_got_table.json'), 'w') as f:
        json.dump({'got': {str(k): v for k, v in ram2flash.items()},
                   'slot_str': {str(k): v for k, v in slot_str.items()},
                   'xrefs': {str(k): v for k, v in merged.items()}}, f)

    # 顺便导出 GOT 全表作为符号候选
    with open(os.path.join(outdir, '21_got_full.tsv'), 'w') as f:
        f.write('ram_addr\tflash_addr\n')
        for ra in sorted(ram2flash):
            f.write(f'0x{ra:08X}\t0x{ram2flash[ra]:08X}\n')
    print(f'[*] -> {outdir}/20_got_xrefs.txt, 21_got_full.tsv')


if __name__ == '__main__':
    main()
