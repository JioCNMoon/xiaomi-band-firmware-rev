#!/usr/bin/env python3
"""
分块反编译 —— 每块独立运行, 结果追加落盘, 避免长进程被环境回收。
用法: python3 decompile_chunk.py <start_off> <end_off> <out.json>
"""
import struct, json, os, sys, collections
from capstone import *
from capstone.arm import *

AP = 0x0C000000

def main():
    src = 'vela_ap.bin'
    start = int(sys.argv[1], 0)
    end   = int(sys.argv[2], 0)
    outf  = sys.argv[3]

    with open(src, 'rb') as f:
        data = f.read()
    N = len(data)
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB); md.detail = True

    # 本块内的 push 序言 = 函数入口
    starts = []
    for off in range(start, min(end, N), 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            starts.append(AP + off)

    insns = {}
    pool = {}
    queue = collections.deque(starts)
    entries = set(starts)
    guard = 0
    while queue and len(insns) < 250000:
        addr = queue.popleft()
        if addr in insns: continue
        off = addr - AP
        if not (0 <= off < N): continue
        ins = None
        for i in md.disasm(data[off:off+8], addr, count=1):
            ins = i; break
        if ins is None or ins.size not in (2, 4): continue
        insns[addr] = ins
        m, ops = ins.mnemonic, ins.operands
        if m == 'ldr' and len(ops) == 2 and ops[1].type == ARM_OP_MEM and ops[1].mem.base == ARM_REG_PC:
            pool[addr] = ((addr + 4) & ~3) + ops[1].mem.disp
        if m == 'b':
            try:
                t = ops[0].imm & ~1; queue.append(t); entries.add(t)
            except Exception: pass
            continue
        if m == 'bl':
            try:
                t = ops[0].imm & ~1; queue.append(t); entries.add(t)
            except Exception: pass
            queue.append(addr + ins.size); continue
        if m in ('bx', 'blx'):
            if ops and ops[0].type == ARM_OP_REG:
                r = ops[0].reg
                for back in range(1, 10):
                    pa = addr - back * 2
                    pv = insns.get(pa)
                    if (pv and pv.mnemonic == 'ldr' and len(pv.operands) == 2
                            and pv.operands[0].type == ARM_OP_REG
                            and pv.operands[0].reg == r and pa in pool):
                        poff = pool[pa] - AP
                        if 0 <= poff < N - 4:
                            v = struct.unpack_from('<I', data, poff)[0]
                            if AP <= v < AP + N:
                                queue.append(v & ~1); entries.add(v & ~1)
                        break
            if m == 'blx': queue.append(addr + ins.size)
            continue
        if m in ('cbz', 'cbnz', 'tbb', 'tbh'):
            queue.append(addr + ins.size); continue
        if m.startswith('b') and m not in ('bl', 'blx', 'bfi', 'bic', 'bkpt'):
            try: queue.append(ops[0].imm & ~1)
            except Exception: pass
            queue.append(addr + ins.size); continue
        queue.append(addr + ins.size)

    def resolve(v, depth=0):
        if depth > 3 or v is None: return None
        if 0 < v < N:
            e = data.find(b'\x00', v)
            if e > v and e - v >= 3 and all(32 <= c < 127 for c in data[v:e]):
                return (v, data[v:e].decode('ascii', 'replace'))
        if AP <= v < AP + N:
            o = v - AP
            e = data.find(b'\x00', o)
            if e > o and e - o >= 3 and all(32 <= c < 127 for c in data[o:e]):
                return (o, data[o:e].decode('ascii', 'replace'))
            if 0 <= o < N - 4:
                return resolve(struct.unpack_from('<I', data, o)[0], depth + 1)
        return None

    hits = {}
    for ia, p in pool.items():
        poff = p - AP
        if not (0 <= poff < N - 4): continue
        v = struct.unpack_from('<I', data, poff)[0]
        r = resolve(v)
        if r:
            hits.setdefault(str(r[0]), [r[1], []])[1].append(ia)

    res = {'range': [start, end], 'insn_count': len(insns),
           'entries': sorted(entries), 'hits': hits}
    with open(outf, 'w') as f:
        json.dump(res, f, indent=1)
    print(f'[{start:#x}-{end:#x}] insns={len(insns)} entries={len(entries)} strrefs={len(hits)} -> {outf}')

if __name__ == '__main__':
    main()
