#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
计算每个目标函数的精确字节范围 (地址, 名字, size), 供 Ghidra 建函数体.

函数边界判定:
  1. 从入口顺序反汇编
  2. 遇到 pop {..,pc} / bx lr -> 函数结束 (含该指令)
  3. 遇到无条件跳转 (b/b.w) -> 结束于跳转指令 + 4
  4. 最多 0x800 字节
"""
import struct, json, sys, os, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
TSV = sys.argv[3] if len(sys.argv) > 3 else os.path.join(OUT, 'targets.tsv')

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

import capstone
md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)

# 所有 prologue, 用于边界收尾
pro = set()
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.add(BASE + off)

def func_size(addr):
    off = addr - BASE
    if off < 0 or off >= IMG: return 0
    cur = off; n = 0; last = off
    while n < 0x800 and cur + 2 <= IMG:
        hw = struct.unpack_from('<H', data, cur)[0]
        ln = 4 if (hw & 0xF800) in (0xE800, 0xF000, 0xF800) else 2
        try:
            lst = list(md.disasm(data[cur:cur+ln], BASE + cur))
        except Exception:
            break
        if not lst: break
        ins = lst[0]
        cur += ln; n += 1; last = cur
        if ins.mnemonic == 'pop' and 'pc' in ins.op_str:
            return last - off
        if ins.mnemonic == 'bx' and 'lr' in ins.op_str:
            return last - off
        if ins.mnemonic in ('b', 'b.w'):
            # 无条件跳转 -> 函数结束 (但可能有多出口, 取到下一个 prologue)
            nxt = BASE + cur
            return last - off
        # 遇到下一个 prologue 且已执行 >=4 条 -> 说明没找到出口, 截断
        if n >= 4 and (BASE + cur) in pro:
            return last - off
    return last - off

rows = []
for line in open(TSV):
    line = line.rstrip('\n')
    if not line or line.startswith('#'): continue
    p = line.split('\t')
    if len(p) < 2: continue
    try:
        a = int(p[0], 16)
    except Exception:
        continue
    sz = func_size(a)
    rows.append((a, p[1], sz))

with open(os.path.join(OUT, 'targets2.tsv'), 'w') as f:
    f.write('# addr\tname\tsize\n')
    for a, n, s in rows:
        f.write('0x%08X\t%s\t0x%X\n' % (a, n, s))

print('[+] %d functions' % len(rows))
for a, n, s in rows:
    print('   0x%08X  %-36s size=0x%X (%d)' % (a, n, s, s))
