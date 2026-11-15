#!/usr/bin/env python3
"""
广度优先反编译 —— 从所有 push 序言出发做递归下降, 建立完整字符串引用图
"""
import struct, json, os, sys, collections, bisect
from capstone import *
from capstone.arm import *

AP = 0x0C000000

def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()
    N = len(data)
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB); md.detail = True

    # 1. 函数入口候选: push {...,lr}
    starts = set()
    for off in range(0x10, min(0x900000, N), 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            starts.add(AP + off)
    print(f'[*] push 序言候选: {len(starts)}')

    # 2. 递归下降
    insns = {}
    pool = {}
    queue = collections.deque(starts)
    entries = set(starts)
    while queue and len(insns) < 1200000:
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
            if m == 'blx':
                queue.append(addr + ins.size)
            continue
        if m in ('cbz', 'cbnz', 'tbb', 'tbh'):
            queue.append(addr + ins.size); continue
        if m.startswith('b') and m not in ('bl', 'blx', 'bfi', 'bic', 'bkpt'):
            try: queue.append(ops[0].imm & ~1)
            except Exception: pass
            queue.append(addr + ins.size); continue
        queue.append(addr + ins.size)

    print(f'[*] 反汇编 {len(insns):,} 指令, {len(entries):,} 入口, {len(pool):,} 池引用')

    # 3. 池值 -> 字符串
    def resolve(v, depth=0):
        if depth > 3 or v is None: return None
        if 0 < v < N:
            e = data.find(b'\x00', v)
            if e > v and e - v >= 3 and all(32 <= c < 127 for c in data[v:e]):
                return (v, data[v:e].decode())
        if AP <= v < AP + N:
            o = v - AP
            e = data.find(b'\x00', o)
            if e > o and e - o >= 3 and all(32 <= c < 127 for c in data[o:e]):
                return (o, data[o:e].decode())
            if 0 <= o < N - 4:
                return resolve(struct.unpack_from('<I', data, o)[0], depth + 1)
        return None

    ents = sorted(entries)
    hits = collections.defaultdict(list)
    for ia, p in pool.items():
        poff = p - AP
        if not (0 <= poff < N - 4): continue
        v = struct.unpack_from('<I', data, poff)[0]
        r = resolve(v)
        if not r: continue
        idx = bisect.bisect_right(ents, ia) - 1
        hits[r[0]].append((ents[idx] if idx >= 0 else None, ia))
    print(f'[*] 被引用字符串: {len(hits)} 个, 共 {sum(len(v) for v in hits.values())} 处引用')

    # 4. 输出
    with open(os.path.join(outdir, '16_broad_xrefs.txt'), 'w') as f:
        f.write('===== 广度反编译: 字符串 -> 引用函数 =====\n')
        f.write(f'指令 {len(insns):,} | 入口 {len(entries):,} | 池引用 {len(pool):,} | 字符串 {len(hits)}\n\n')
        for soff in sorted(hits):
            e = data.find(b'\x00', soff)
            f.write(f'[0x{soff:08X}] "{data[soff:e].decode("ascii","replace")[:100]}"\n')
            for fn, ia in hits[soff][:24]:
                f.write(f'      fn={"0x%08X" % fn if fn else "?"}  insn=0x{ia:08X}\n')

    with open(os.path.join(outdir, '16_broad_xrefs.json'), 'w') as f:
        json.dump({
            'insn_count': len(insns),
            'entries': ents,
            'hits': {str(k): v for k, v in hits.items()},
        }, f, indent=1)
    print(f'[*] -> {outdir}/16_broad_xrefs.txt')

if __name__ == '__main__':
    main()
