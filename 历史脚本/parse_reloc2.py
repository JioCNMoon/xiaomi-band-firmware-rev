#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第八版 —— 解析 BES/ARM 重定位表并还原真实地址.

确认的表结构 (0x00CF1818 起):
    [u32 word_offset][u32 value]     8 字节/项, word_offset 递增 (0x113,0x114,0x115...)
  word_offset 是"第几个 32 位字"(相对某个基址), value 是重定位后的真实 RAM 地址.

验证:
    flash[base + word_offset*4] 应为"占位值", 重定位后被改成 value.
  通过让 flash[base + off*4] == value 成立, 就能反解出 base, 并得到
  "槽偏移 -> 真实地址" 的完整映射.

然后:
    1. 对每个字面量池槽, 查它是否被重定位
    2. 若重定位值指向 flash 内的字符串/代码 -> 建立引用关系
    3. 结合函数归属, 得到真实地址表
"""
import struct, json, sys, os, re, collections
from collections import Counter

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

# 字面量池槽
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

# ---- 找重定位表: 连续 [u32 offset][u32 value], offset 递增 1..4, value 像 RAM 地址 ----
def find_tables():
    out = []
    off = 0
    while off < IMG - 16:
        o0 = struct.unpack_from('<I', data, off)[0]
        v0 = struct.unpack_from('<I', data, off + 4)[0]
        if (1 <= o0 < 0x200000) and (0x20000000 <= v0 < 0x40000000):
            # 向前延伸
            st = off
            while st >= 8:
                pa = struct.unpack_from('<I', data, st - 8)[0]
                pb = struct.unpack_from('<I', data, st)[0]
                va = struct.unpack_from('<I', data, st - 4)[0]
                vb = struct.unpack_from('<I', data, st + 4)[0]
                if 1 <= pb - pa <= 8 and 0x20000000 <= va < 0x40000000 and 0x20000000 <= vb < 0x40000000:
                    st -= 8
                else: break
            en = off + 8
            cnt = 1
            while en + 8 <= IMG:
                pa = struct.unpack_from('<I', data, en)[0]
                pb = struct.unpack_from('<I', data, en + 8)[0]
                va = struct.unpack_from('<I', data, en + 4)[0]
                vb = struct.unpack_from('<I', data, en + 12)[0]
                if 1 <= pb - pa <= 8 and 0x20000000 <= va < 0x40000000 and 0x20000000 <= vb < 0x40000000:
                    en += 8; cnt += 1
                else: break
            if cnt >= 16:
                out.append((st, en, cnt))
                off = en
                continue
        off += 4
    return out

tabs = find_tables()
print('[*] relocation tables: %d' % len(tabs))
for s, e, c in sorted(tabs, key=lambda x: -x[2])[:15]:
    o0 = struct.unpack_from('<I', data, s)[0]
    print('   0x%08X - 0x%08X  %d entries  (first off=0x%X)' % (s, e, c, o0))

# ---- 对每张表反解 base ----
allmaps = {}
for s, e, cnt in tabs:
    ents = []
    off = s
    while off + 8 <= e:
        ents.append((struct.unpack_from('<I', data, off)[0], struct.unpack_from('<I', data, off + 4)[0]))
        off += 8
    # 投票找 base: 需要 flash[base + o*4] 的"重定位前值" 与 value 无关,
    #   所以不能用等值匹配. 改用: base+o*4 必须落在有效 flash 范围内,
    #   并且 base 尽量小 -> 试多个 base, 用"落在 pool 槽里的比例"打分.
    best = None
    for base in range(0, IMG - 0x200000, 4):
        # 抽查
        hit = 0; tot = 0
        for o, v in ents[::max(1, len(ents)//40)][:40]:
            p = base + o * 4
            if 0 <= p < N - 4:
                tot += 1
                if p in pools: hit += 1
        if tot and hit / tot > 0.5:
            sc = hit / tot
            if best is None or sc > best[0]:
                best = (sc, base)
            if sc > 0.95: break
    if best:
        sc, base = best
        m = {base + o * 4: v for o, v in ents}
        print('   -> table 0x%08X: base=0x%08X score=%.2f  mapped=%d' % (s, base, sc, len(m)))
        for k, v in m.items():
            allmaps[k] = v

print('\n[*] total mapped slots: %d' % len(allmaps))
json.dump({str(k): v for k, v in sorted(allmaps.items())}, open(os.path.join(OUT, '92_slotmap.json'), 'w'))

# ---- 应用到字面量池 ----
print('\n[*] applying to literal pools:')
resolved = 0
str_refs = []
code_refs = []
for pool_off, cur in pools.items():
    if pool_off in allmaps:
        v = allmaps[pool_off]
        resolved += 1
        if BASE <= v < BASE + N:
            s = strs.get(v - BASE)
            if s:
                str_refs.append((pool_off, v, s))
            else:
                code_refs.append((pool_off, v))
print('    pool slots resolved: %d / %d' % (resolved, len(pools)))
print('    -> string refs: %d' % len(str_refs))
print('    -> code refs:   %d' % len(code_refs))

for p, v, s in sorted(str_refs)[:40]:
    print('      pool 0x%08X -> 0x%08X  "%s"' % (p, v, s[:50]))

json.dump([[p, v, s] for p, v, s in str_refs], open(os.path.join(OUT, '93_str_refs.json'), 'w'))
json.dump([[p, v] for p, v in code_refs], open(os.path.join(OUT, '93_code_refs.json'), 'w'))
