#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第六版 —— 定位并解析 BES 重定位表 (relocation table).

已确认事实:
  - 代码是 PIC, 字面量池里存的是 RAM 虚拟地址 (0x2xxxxxxx)
  - flash 里这些位置存的是"重定位前的值" (看起来像小整数/无关值)
  - 运行时由启动代码用重定位表把它们改写成真实地址

因此, 重定位表就是 "flash 槽偏移 -> 真实值" 的映射表.

搜索策略:
  1. 收集所有字面量池槽 (offset, pool_value)
  2. 重定位表必然包含这些槽的真实值:
       - 对字符串槽: 真实值 = BASE + string_offset
       - 对函数槽: 真实值 = BASE + code_offset
  3. 在 flash 中找一段连续的 u32 数组, 其元素大量落在 [BASE, BASE+len) 区间
"""
import struct, json, sys, os, re, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

# ---- 字符串表 ----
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

# ---- 收集所有 LDR 字面量池槽 ----
pools = {}   # pool_off -> pool_value
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xF800) == 0x4800:
        imm = hw & 0xFF
        pc = BASE + off + 4
        pool = ((pc & ~3) + imm * 4) - BASE
        if 0 <= pool < N - 4:
            pools[pool] = struct.unpack_from('<I', data, pool)[0]
print('[*] literal pool slots: %d' % len(pools))
ramvals = [v for v in pools.values() if 0x20000000 <= v < 0x40000000]
print('[*] pool values that are RAM addrs: %d' % len(ramvals))

# ---- 候选重定位表: 扫描 flash 中的 u32 数组 ----
# 判据: 元素大量落在 [BASE, BASE+IMG)  (即 flash 绝对地址)
# 或者落在 "RAM 地址" 区间 (0x20000000-0x40000000) —— 也可能是表
print('\n[*] scanning for relocation tables ...')
W = 64   # 窗口
hits = []
for base in range(0, IMG - W * 4, 4):
    c = 0
    for k in range(W):
        v = struct.unpack_from('<I', data, base + k * 4)[0]
        if BASE <= v < BASE + IMG:
            c += 1
    if c >= W * 0.5:
        hits.append((base, c))
print('[*] windows with >=50%% flash-ptr density: %d' % len(hits))

# 合并连续窗口
tables = []
if hits:
    cur = [hits[0]]
    for h in hits[1:]:
        if h[0] - cur[-1][0] <= W * 4:
            cur.append(h)
        else:
            tables.append(cur); cur = [h]
    tables.append(cur)
print('[*] merged tables: %d' % len(tables))
for t in tables[:12]:
    b = t[0][0]
    e = t[-1][0] + W * 4
    print('   0x%08X - 0x%08X  (%d bytes)' % (b, e, e - b))

# ---- 对最大表, 逐元素解析 ----
def parse_table(base, limit=200000):
    """表格式假设: 连续 u32, 值是 flash 绝对地址. 逐个记录."""
    out = []
    off = base
    while off < min(base + limit, IMG - 4):
        v = struct.unpack_from('<I', data, off)[0]
        if BASE <= v < BASE + IMG:
            out.append((off, v))
        off += 4
    return out

best = None
for t in tables:
    b = t[0][0]
    e = t[-1][0] + W * 4
    ents = parse_table(b, e - b)
    if best is None or len(ents) > len(best[1]):
        best = (b, ents)
    print('   table 0x%08X: %d flash-ptr entries' % (b, len(ents)))

if best:
    b, ents = best
    print('\n[*] biggest table @0x%08X with %d entries' % (b, len(ents)))
    # 这些值指向 flash 的哪里? 统计
    tgt = collections.Counter(v for o, v in ents)
    inrodata = sum(1 for o, v in ents if (v - BASE) in strs)
    print('    entries pointing to strings: %d' % inrodata)
    # 展示前 30
    for o, v in ents[:30]:
        s = strs.get(v - BASE)
        print('      0x%08X -> 0x%08X %s' % (o, v, ('"%s"' % s[:40]) if s else ''))
    json.dump([[o, v] for o, v in ents], open(os.path.join(OUT, '90_reloc_raw.json'), 'w'))
