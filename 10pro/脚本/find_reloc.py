#!/usr/bin/env python3
"""
重定位表定位器 —— 找出 BES 固件的重定位表, 从而把 RAM 指针还原成 flash 偏移

原理:
  PIC 代码的字面量池里存的是 RAM 虚拟地址 (0x2xxxxxxx / 0x3Cxxxxxx).
  固件内必须有一张重定位表, 形如:
      [u32 ram_addr][u32 flash_offset]   或   [u32 flash_offset][u32 ram_addr]
  loader 在启动时把 flash_offset 处的内容 patch 到 ram_addr.

  我们通过统计扫描找出该表:
      对每个 8 字节项, 检查 (a,b) 是否满足
          a 在 RAM 段, b 落在 flash 字符串/数据区
      密度最高的区域即重定位表.
"""
import struct, json, os, sys, collections

AP = 0x0C000000
RAM_RANGES = [(0x20000000, 0x21000000), (0x2C000000, 0x2D000000),
              (0x3C000000, 0x40000000), (0x28000000, 0x29000000)]

def is_ram(v):
    return any(lo <= v < hi for lo, hi in RAM_RANGES)

def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()
    N = len(data)

    # 找字符串区范围
    lo = hi = None
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0 and (j - i) >= 4:
                if lo is None: lo = i
                hi = j
            i = j + 1
        else:
            i += 1
    print(f'[*] 字符串区 大致范围 0x{lo:X} - 0x{hi:X}')

    # 扫描重定位对密度
    print('[*] 扫描重定位表候选区 ...')
    best = []
    W = 0x1000
    for base in range(0x10, N - W, 0x400):
        cnt = 0
        for off in range(base, base + W, 8):
            a, b = struct.unpack_from('<II', data, off)
            if is_ram(a) and (lo <= b <= hi):
                cnt += 1
        if cnt > 120:
            best.append((base, cnt))
    best.sort(key=lambda x: -x[1])
    print(f'[*] 高密度区 {len(best)} 个')
    for b, c in best[:15]:
        print(f'    0x{b:08X}: {c}/{W//8} 项匹配 ({c/(W//8)*100:.1f}%)')

    if not best:
        print('[!] 未找到标准重定位对')
        # 备选: 单值扫描 - flash 内是否有大量 u32 等于 RAM 地址
        print('\n[*] 备选: 统计 RAM 地址值在 flash 中的分布')
        cnt = collections.Counter()
        for off in range(0x10, N - 4, 4):
            v = struct.unpack_from('<I', data, off)[0]
            if is_ram(v):
                cnt[v >> 12] += 1
        for k, c in cnt.most_common(15):
            print(f'    0x{k:03X}xxxx: {c} 次')
        return

    # 提取最大的重定位表
    base = best[0][0]
    # 向前后扩展
    start = base
    while start - 8 >= 0:
        a, b = struct.unpack_from('<II', data, start - 8)
        if is_ram(a) and (lo <= b <= hi):
            start -= 8
        else:
            break
    end = base
    while end + 8 <= N:
        a, b = struct.unpack_from('<II', data, end)
        if is_ram(a) and (lo <= b <= hi):
            end += 8
        else:
            break
    print(f'\n[*] 主重定位表: 0x{start:X} - 0x{end:X} ({(end-start)//8} 项)')

    reloc = {}
    for off in range(start, end, 8):
        a, b = struct.unpack_from('<II', data, off)
        reloc[a] = b

    # 用重定位表解析所有字面量池
    print('[*] 应用重定位表解析 LDR 池 ...')
    strings = {}
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0 and (j - i) >= 3:
                strings[i] = data[i:j].decode('ascii', 'ignore')
            i = j + 1
        else:
            i += 1

    # pool slot -> str
    slot_to_str = {}
    for off in range(0x10, min(N - 4, 0xA00000), 4):
        v = struct.unpack_from('<I', data, off)[0]
        fo = reloc.get(v)
        if fo is not None and fo in strings:
            slot_to_str[off] = fo

    # insn -> pool
    insn_pool = {}
    for off in range(0x10, min(N, 0xA00000), 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if 0x4800 <= hw <= 0x4FFF:
            imm = (hw >> 6) & 0x3F
            pool = (((AP + off + 4) & ~3) + imm * 4) - AP
            if 0 <= pool < N - 4:
                insn_pool[AP + off] = pool

    hits = collections.defaultdict(list)
    for ia, poff in insn_pool.items():
        so = slot_to_str.get(poff)
        if so is not None:
            hits[so].append(ia)

    print(f'[*] 槽位->字符串 {len(slot_to_str)} 个')
    print(f'[*] 通过重定位解析出的字符串引用: {len(hits)} 个, {sum(len(v) for v in hits.values())} 处')

    with open(os.path.join(outdir, '19_reloc_resolved.txt'), 'w') as f:
        f.write(f'===== 重定位表解析后的字符串引用 =====\n')
        f.write(f'重定位表 0x{start:X}-0x{end:X} ({len(reloc)} 项)\n\n')
        for so in sorted(hits):
            f.write(f'[0x{so:08X}] "{strings[so][:100]}"\n')
            for ia in sorted(hits[so])[:16]:
                f.write(f'      LDR @ 0x{ia:08X}\n')

    with open(os.path.join(outdir, '19_reloc_table.json'), 'w') as f:
        json.dump({'start': start, 'end': end,
                   'reloc': {str(k): v for k, v in reloc.items()},
                   'hits': {str(k): v for k, v in hits.items()}}, f, indent=1)
    print(f'[*] -> {outdir}/19_reloc_resolved.txt')


if __name__ == '__main__':
    main()
