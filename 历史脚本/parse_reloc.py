#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第七版 —— 解析 BES 重定位表, 恢复 "字面量池槽 -> 真实地址" 映射.

已确认的表结构 (0x00CF1818 附近):
    [u16 target_offset][u32 value][u16 target_offset][u32 value]...
  target_offset 递增, value 是 RAM 虚拟地址.

关键问题: target_offset 是相对什么的偏移?
  可能是:
    (a) 相对 flash 基址的"槽下标"
    (b) 相对某段起始的字节偏移
    (c) 相对 RAM 基址的偏移
  需要通过"值能否对上已知符号"来判定.

验证方法:
  对每条重定位项, 若 target_offset 解释为 flash 内的槽位置, 则
  flash[该位置] 应该存放一个"占位值", 重定位后变成 value.
  于是我们可以用它来反查: 哪个 flash 槽在重定位后指向了某个字符串.
"""
import struct, json, sys, os, re, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

# 字符串表
strs = {}
i = 0
while i < N:
    if 32 <= data[i] < 127:
        j = i
        while j < N and 32 <= data[j] < 127: j += 1
        if j < N and data[j] == 0 and j - i >= 3:
            strs[i] = data[i:j].decode('ascii')
        i = j + 1
    else:
        i += 1
print('[*] strings %d' % len(strs))

# 收集字面量池槽: pool_off -> pool_value
pools = {}
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xF800) == 0x4800:
        imm = hw & 0xFF
        pc = BASE + off + 4
        pool = ((pc & ~3) + imm * 4) - BASE
        if 0 <= pool < N - 4:
            pools[pool] = struct.unpack_from('<I', data, pool)[0]
print('[*] pool slots %d' % len(pools))

# ---- 找所有重定位表: 连续 [u16][u32] 且 u16 递增 ----
def find_reloc_tables():
    tables = []
    off = 0
    while off < IMG - 6:
        o1 = struct.unpack_from('<H', data, off)[0]
        v1 = struct.unpack_from('<I', data, off + 2)[0]
        # 连续性检查: 下一个 u16 应为 o1+1 (或小增量)
        if off + 10 < IMG:
            o2 = struct.unpack_from('<H', data, off + 6)[0]
            v2 = struct.unpack_from('<I', data, off + 8)[0]
            ok = (1 <= o2 - o1 <= 8) and (0x20000000 <= v1 < 0x40000000) and (0x20000000 <= v2 < 0x40000000)
            if ok:
                # 向前回溯
                start = off
                while start >= 6:
                    pa = struct.unpack_from('<H', data, start - 6)[0]
                    pb = struct.unpack_from('<H', data, start)[0]
                    if 1 <= pb - pa <= 8: start -= 6
                    else: break
                # 向后延伸
                end = off + 6
                while end + 6 < IMG:
                    pa = struct.unpack_from('<H', data, end)[0]
                    pb = struct.unpack_from('<H', data, end + 6)[0]
                    va = struct.unpack_from('<I', data, end + 2)[0]
                    vb = struct.unpack_from('<I', data, end + 8)[0]
                    if 1 <= pb - pa <= 8 and 0x20000000 <= va < 0x40000000 and 0x20000000 <= vb < 0x40000000:
                        end += 6
                    else: break
                cnt = (end - start) // 6
                if cnt >= 20:
                    tables.append((start, end, cnt))
                off = end
                continue
        off += 2
    return tables

tabs = find_reloc_tables()
print('[*] relocation tables found: %d' % len(tabs))
for s, e, c in sorted(tabs, key=lambda x: -x[2])[:12]:
    print('   0x%08X - 0x%08X  %d entries' % (s, e, c))

if not tabs:
    sys.exit(0)

big = max(tabs, key=lambda x: x[2])
s, e, cnt = big
print('\n[*] biggest table: 0x%08X, %d entries' % (s, cnt))

entries = []
off = s
while off + 6 <= e:
    o = struct.unpack_from('<H', data, off)[0]
    v = struct.unpack_from('<I', data, off + 2)[0]
    entries.append((o, v))
    off += 6
print('[*] first offsets: %s' % [o for o, v in entries[:15]])
print('[*] last offsets:  %s' % [o for o, v in entries[-15:]])

# ---- 判定 target_offset 的含义 ----
# 假设 A: target_offset 是 "槽在 flash 中的字节偏移"
print('\n[*] testing hypothesis A (offset = flash byte offset):')
hit = 0; tested = 0
for o, v in entries[:2000]:
    if o < N - 4:
        tested += 1
        cur = struct.unpack_from('<I', data, o)[0]
        if cur == v: hit += 1
print('    exact value match: %d/%d' % (hit, tested))

# 假设 B: offset 是 "相对某基址的偏移" —— 尝试所有 flash 内基址 B, 使 data[B+o] == v
print('\n[*] testing hypothesis B (offset = relative to unknown base):')
# 用最多的一批项做投票
from collections import Counter
votes = Counter()
sample = entries[:400]
for o, v in sample:
    for b in range(0, IMG - max(o for o, _ in sample) - 4, 4):
        if b + o + 4 <= N:
            if struct.unpack_from('<I', data, b + o)[0] == v:
                votes[b] += 1
if votes:
    best_b, best_c = votes.most_common(1)[0]
    print('    best base 0x%08X with %d/%d votes' % (best_b, best_c, len(sample)))
else:
    print('    no base found')

json.dump([[o, v] for o, v in entries], open(os.path.join(OUT, '91_reloc_entries.json'), 'w'))
print('[*] saved %d entries' % len(entries))
