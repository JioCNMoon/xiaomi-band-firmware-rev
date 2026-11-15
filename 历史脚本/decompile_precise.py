#!/usr/bin/env python3
"""
vela_ap.bin 精确反编译器 v3 —— 小米手环 10 Pro (BES BEST1503 / NuttX 12.x)

关键认知 (基于 v1/v2 实测):
  1. 基址 AP_XIP_BASE = 0x0C000000 (bes-qemu qemu/machine/miband.c:50)
  2. Boot header 16 字节: flag/load_size/entry/boot_sp, 代码从 +0x10 开始
  3. 入口 = 字面量池 0x64 处的 u32 = 0x0C0C0015 (Thumb)
  4. Thumb-1 代码为主 (无 movw/movt)
  5. 字符串通过 PC 相对 LDR 的字面量池引用, 但池中值可能是:
       - flash 绝对地址 0x0C0xxxxx  -> 字符串在 flash
       - flash 偏移 0x0Axxxxxx      -> 字符串在 flash (BES 变体)
       - RAM 地址 0x2xxxxxxx        -> 需二次解引用 (PIC/重定位)
  6. 位置无关: 通过 GOT/重定位表间接寻址字符串

策略:
  A. 递归下降反汇编, 跟随真实控制流, 建立函数边界
  B. 建立全局指针表: 扫描所有 "ldr rX,[pc,#imm]" -> 池值
  C. 对每个函数, 追踪其用到的池值 -> 解析到字符串 (支持 2 级解引用)
  D. 输出: 字符串 -> 引用它的函数地址表 (真正的"地址表")
"""
import struct, json, os, sys, collections
from capstone import *
from capstone.arm import *

AP = 0x0C000000
HDR = 0x10

class Decomp:
    def __init__(self, data):
        self.data = data
        self.size = len(data)
        self.strings = self._strings(data)
        self.insns = {}          # addr -> insn
        self.queue = collections.deque()
        self.pool = {}           # pool_addr -> value
        self.func_entries = set()
        self.bl_targets = set()
        self.xrefs = collections.defaultdict(list)  # str_off -> [fn_entry]
        self.reg_pool = collections.defaultdict(dict)  # addr -> {reg: pool_addr}
        self.insn_pool = {}      # insn_addr -> pool_addr

    @staticmethod
    def _strings(data):
        out = {}
        i, n = 0, len(data)
        while i < n:
            if 0x20 <= data[i] < 0x7f:
                j = i
                while j < n and 0x20 <= data[j] < 0x7f:
                    j += 1
                if j < n and data[j] == 0 and (j - i) >= 3:
                    out[i] = data[i:j].decode('ascii', 'ignore')
                i = j + 1
            else:
                i += 1
        return out

    def u32(self, off):
        if 0 <= off <= self.size - 4:
            return struct.unpack_from('<I', self.data, off)[0]
        return None

    def str_at(self, off):
        return self.strings.get(off)

    # ---------- 字符串解析 (支持多级) ----------
    def resolve_string(self, val, depth=0):
        """给一个字面量池值, 尝试解析出字符串。返回 (str_off, str) 或 None"""
        if depth > 3:
            return None
        # 1) 值本身是 flash 内的偏移
        if 0 < val < self.size:
            s = self.str_at(val)
            if s: return (val, s)
        # 2) 值是 flash 绝对地址
        if AP <= val < AP + self.size:
            off = val - AP
            s = self.str_at(off)
            if s: return (off, s)
            # 3) 该地址处是一个指针 -> 再解一层
            v2 = self.u32(off)
            if v2 is not None:
                r = self.resolve_string(v2, depth + 1)
                if r: return r
        # 4) 值是 RAM 地址 -> 检查是否是 flash 内的 "影子副本" 不可能, 跳过
        #    但 RAM 指针可能指向重定位表项
        return None

    # ---------- 反汇编 ----------
    def decode1(self, addr):
        off = addr - AP
        if not (0 <= off < self.size):
            return None
        md = Cs(CS_ARCH_ARM, CS_MODE_THUMB); md.detail = True
        for i in md.disasm(self.data[off:off+8], addr, count=1):
            return i
        return None

    def enq(self, a):
        a &= ~1
        if AP + HDR <= a < AP + self.size and a not in self.insns:
            self.queue.append(a)

    def run(self, limit=2_000_000):
        # 入口
        for off in range(0x10, 0x100, 4):
            v = self.u32(off)
            if v and AP <= v < AP + self.size and (v & 1):
                self.enq(v); self.func_entries.add(v)
        self.enq(AP + HDR)

        while self.queue and len(self.insns) < limit:
            addr = self.queue.popleft()
            if addr in self.insns: continue
            ins = self.decode1(addr)
            if ins is None or ins.size not in (2, 4): continue
            self.insns[addr] = ins
            m, ops = ins.mnemonic, ins.operands

            # LDR 字面量池
            if m == 'ldr' and len(ops) == 2 and ops[1].type == ARM_OP_MEM \
               and ops[1].mem.base == ARM_REG_PC:
                pool = ((addr + 4) & ~3) + ops[1].mem.disp
                self.insn_pool[addr] = pool
                if pool not in self.pool:
                    v = self.u32(pool - AP)
                    if v is not None: self.pool[pool] = v
                if ops[0].type == ARM_OP_REG:
                    self.reg_pool[addr][ops[0].reg] = pool

            # 控制流
            if m == 'b':
                try: self.enq(ops[0].imm & ~1); self.func_entries.add(ops[0].imm & ~1)
                except Exception: pass
                continue
            if m == 'bl':
                try:
                    t = ops[0].imm & ~1
                    self.bl_targets.add(t); self.func_entries.add(t)
                    self.enq(t)
                except Exception: pass
                self.enq(addr + ins.size); continue
            if m in ('bx', 'blx'):
                if ops and ops[0].type == ARM_OP_REG:
                    r = ops[0].reg
                    for back in range(1, 10):
                        pa = addr - back * 2
                        prev = self.insns.get(pa)
                        if prev and prev.mnemonic == 'ldr' and len(prev.operands) == 2 \
                           and prev.operands[0].type == ARM_OP_REG \
                           and prev.operands[0].reg == r and pa in self.insn_pool:
                            v = self.pool.get(self.insn_pool[pa])
                            if v is not None and AP <= v < AP + self.size:
                                self.enq(v); self.func_entries.add(v)
                            break
                if m == 'blx':
                    self.enq(addr + ins.size)
                continue
            if m in ('cbz', 'cbnz', 'tbb', 'tbh'):
                self.enq(addr + ins.size); continue
            if m.startswith('b') and m not in ('bl', 'blx', 'bfi', 'bic', 'bkpt'):
                try: self.enq(ops[0].imm & ~1)
                except Exception: pass
                self.enq(addr + ins.size); continue
            self.enq(addr + ins.size)
        return len(self.insns)

    # ---------- 字符串引用 ----------
    def build_xrefs(self):
        """对每个 LDR 池引用解析字符串, 并归属到所属函数"""
        # 函数归属: 用 bl_targets + 序言 作为函数起点, 地址就近归属
        entries = sorted(self.func_entries)
        import bisect
        for iaddr, pool in self.insn_pool.items():
            v = self.pool.get(pool)
            if v is None: continue
            r = self.resolve_string(v)
            if not r: continue
            soff, s = r
            # 找所属函数
            idx = bisect.bisect_right(entries, iaddr) - 1
            fn = entries[idx] if idx >= 0 else None
            self.xrefs[soff].append((fn, iaddr))
        return self.xrefs


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()

    d = Decomp(data)
    hdr = {
        'flag':        struct.unpack_from('<I', data, 0x00)[0],
        'load_size':  struct.unpack_from('<I', data, 0x04)[0],
        'entry':      struct.unpack_from('<I', data, 0x08)[0],
        'boot_sp':    struct.unpack_from('<I', data, 0x0C)[0],
    }
    print(f'[*] boot header: {hdr}')
    print(f'[*] 字符串 {len(d.strings)} 个')

    n = d.run()
    print(f'[*] 反汇编 {n:,} 条指令, {len(d.bl_targets):,} 个 bl 目标, {len(d.insn_pool):,} 个 LDR 池引用')

    xrefs = d.build_xrefs()
    print(f'[*] 字符串引用: {len(xrefs)} 个唯一字符串, {sum(len(v) for v in xrefs.values())} 处引用')

    with open(os.path.join(outdir, '15_precise_xrefs.txt'), 'w') as f:
        f.write('===== 精确反编译: 字符串 -> 引用函数 =====\n')
        f.write(f'指令 {n:,} | bl目标 {len(d.bl_targets):,} | 引用字符串 {len(xrefs)}\n\n')
        for soff in sorted(xrefs):
            f.write(f'[0x{soff:08X}] "{d.strings[soff][:100]}"\n')
            for fn, iaddr in xrefs[soff][:20]:
                fs = f'0x{fn:08X}' if fn else '?'
                f.write(f'      fn={fs}  insn=0x{iaddr:08X}\n')

    with open(os.path.join(outdir, '15_precise_xrefs.json'), 'w') as f:
        json.dump({
            'header': hdr,
            'insn_count': n,
            'bl_targets': sorted(d.bl_targets),
            'func_entries': sorted(d.func_entries),
            'xrefs': {str(k): [[fn, ia] for fn, ia in v] for k, v in xrefs.items()},
            'strings': {str(k): v for k, v in d.strings.items()},
        }, f, indent=1)

    print(f'[*] -> {outdir}/15_precise_xrefs.txt')
    return d


if __name__ == '__main__':
    main()
