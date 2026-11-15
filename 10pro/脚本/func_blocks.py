#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
递归遍历 Thumb 控制流, 收集函数的全部基本块, 输出:
  addr \t name \t size \t blocks(逗号分隔的 start:end)
供 Ghidra 建立精确的函数体.
"""
import struct, json, sys, os, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
TSV = sys.argv[3] if len(sys.argv) > 3 else os.path.join(OUT, 'targets.tsv')

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

import capstone, re
md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
md.detail = True

def branch_target(ins):
    """从 op_str 解析分支目标 (hex)"""
    m = re.search(r'#?(0x[0-9a-fA-F]+)\s*$', ins.op_str)
    if m:
        try: return int(m.group(1), 16)
        except Exception: return None
    return None

MAX_FUNC = 0x1000
MAX_BL = 400          # 跟随的 BL 次数上限 (只跟一层)

def decode(addr):
    off = addr - BASE
    if off < 0x10 or off + 4 > IMG: return None
    lst = list(md.disasm(data[off:off+4], addr))
    if not lst: return None
    return lst[0]

def collect(start):
    """返回 (blocks, reachable_addrs, callees)"""
    blocks = []
    visited = set()
    work = [start]
    callees = set()
    bl_count = [0]

    while work:
        a = work.pop()
        if a in visited: continue
        if not (BASE <= a < BASE + IMG): continue
        blk_start = a
        cur = a
        while True:
            if cur in visited:
                break
            ins = decode(cur)
            if ins is None: break
            visited.add(cur)
            ln = ins.size
            nxt = cur + ln
            m = ins.mnemonic
            op = ins.op_str

            if m in ('b', 'b.w'):
                tgt = branch_target(ins)
                if tgt is not None:
                    work.append(tgt)
                break
            if m in ('bl', 'blx'):
                tgt = branch_target(ins)
                if tgt and BASE <= tgt < BASE + IMG:
                    callees.add(tgt)
                # 不跟随 BL 目标: 那是别的函数, 会导致函数体无限膨胀
                work.append(nxt)
                continue
            if m in ('bx', 'pop'):
                if m == 'bx' and 'lr' in op:
                    break
                if m == 'pop' and 'pc' in op:
                    break
            if m.startswith('cbz') or m.startswith('cbnz') or m in ('beq','bne','bcs','bcc',
                    'bmi','bpl','bvs','bvc','bhi','bls','bge','blt','bgt','ble','bal'):
                tgt = branch_target(ins)
                if tgt is not None: work.append(tgt)
                work.append(nxt)
                continue
            if m == 'tbb' or m == 'tbh':
                # 表跳转: 保守处理, 停止
                break
            work.append(nxt)
            cur = nxt
            if cur - blk_start > 0x200:
                break
        blocks.append((blk_start, cur))
    return blocks, visited, callees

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
    blocks, reach, callees = collect(a)
    if not blocks: continue
    lo = min(b[0] for b in blocks); hi = max(b[1] for b in blocks)
    size = hi - lo
    if size <= 0 or size > MAX_FUNC: continue
    # 生成 AddressSet: 逐指令地址
    addrs = sorted(reach)
    bl = ','.join('0x%X' % x for x in addrs)
    rows.append((a, p[1], size, bl, len(addrs)))

with open(os.path.join(OUT, 'targets3.tsv'), 'w') as f:
    f.write('# addr\tname\tsize\taddrs\n')
    for a, n, s, bl, cnt in rows:
        f.write('0x%08X\t%s\t0x%X\t%s\n' % (a, n, s, bl))

print('[+] %d functions' % len(rows))
for a, n, s, bl, cnt in rows:
    print('   0x%08X  %-36s size=0x%X insns=%d' % (a, n, s, cnt))
