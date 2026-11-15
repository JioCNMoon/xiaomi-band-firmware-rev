#!/usr/bin/env python3
"""
vela_ap.bin 递归下降反编译器 v2 —— 小米手环 10 Pro (BES BEST1503 / NuttX 12.x)

v2 修正:
  - 字面量池的值是 **绝对地址** (0x0C0xxxxx = AP_XIP_BASE + flash_offset)
  - 因此 LDR [pc,#imm] 取到的值:
      * 若落在 flash 内 -> 可能是字符串地址 或 跳转目标
      * 通过解引用再判断是否为字符串
  - 跟随 bx/blx 间接跳转（解析寄存器来源）

输出:
  analysis/12_strings_refs.txt   字符串 -> 引用指令地址
  analysis/12_func_addrs.json     目标符号 -> 真实地址
"""
import struct, json, re, os, sys, collections
from capstone import *
from capstone.arm import *

AP_XIP_BASE = 0x0C000000
HDR_SIZE    = 0x10

md = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
md.detail = True

class Az:
    def __init__(self, data):
        self.data = data
        self.size = len(data)
        self.insns = {}          # addr -> insn
        self.queue = collections.deque()
        self.lit = {}            # insn_addr -> (pool_addr, val, str_off|None)
        self.str_refs = {}       # insn_addr -> (str_off, str)
        self.call_targets = set()
        self.func_starts = set()

    # ---- 字符串表
    @staticmethod
    def strings(data):
        out = {}
        i, n = 0, len(data)
        while i < n:
            if 0x20 <= data[i] < 0x7f:
                j = i
                while j < n and 0x20 <= data[j] < 0x7f:
                    j += 1
                if j < n and data[j] == 0 and (j - i) >= 4:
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
        if off in self.strings:
            return self.strings[off]
        return None

    def enq(self, addr):
        addr &= ~1
        if AP_XIP_BASE + HDR_SIZE <= addr < AP_XIP_BASE + self.size:
            if addr not in self.insns:
                self.queue.append(addr)

    def decode1(self, addr):
        off = addr - AP_XIP_BASE
        if not (0 <= off < self.size):
            return None
        for i in md.disasm(self.data[off:off+8], addr, count=1):
            return i
        return None

    def run(self, limit=3_000_000):
        # 入口: 从 boot header 的字面量池解析
        for off in range(0x10, 0x100, 4):
            v = self.u32(off)
            if v and AP_XIP_BASE <= v < AP_XIP_BASE + self.size and (v & 1):
                self.enq(v)
                self.func_starts.add(v)
        self.enq(AP_XIP_BASE + HDR_SIZE)

        # 寄存器值追踪（简化）：只处理 ldr rX,[pc,#imm] -> bx rX 的直接模式
        regval = {}

        while self.queue and len(self.insns) < limit:
            addr = self.queue.popleft()
            if addr in self.insns:
                continue
            ins = self.decode1(addr)
            if ins is None or ins.size not in (2, 4):
                continue
            self.insns[addr] = ins

            m = ins.mnemonic
            ops = ins.operands

            # LDR 字面量池
            if m == 'ldr' and len(ops) == 2 and ops[1].type == ARM_OP_MEM \
               and ops[1].mem.base == ARM_REG_PC:
                pool = ((addr + 4) & ~3) + ops[1].mem.disp
                val = self.u32(pool - AP_XIP_BASE)
                if val is not None:
                    self.lit[addr] = (pool, val)
                    # 值的绝对地址 -> flash offset
                    if AP_XIP_BASE <= val < AP_XIP_BASE + self.size:
                        soff = val - AP_XIP_BASE
                        # 该地址处若是字符串则记录
                        if soff in self.strings:
                            self.str_refs[addr] = (soff, self.strings[soff])
                        # 该地址处若是字符串指针（指针指向别处）也记录
                        else:
                            s2 = self.u32(soff)
                            if s2 is not None and AP_XIP_BASE <= s2 < AP_XIP_BASE + self.size:
                                soff2 = s2 - AP_XIP_BASE
                                if soff2 in self.strings:
                                    self.str_refs[addr] = (soff2, self.strings[soff2])
                    # 记录寄存器值（用于 bx rX）
                    if ops[0].type == ARM_OP_REG:
                        regval[(addr, ops[0].reg)] = val

            # 控制流
            if m == 'b':
                self.enq(ops[0].imm & ~1); continue
            if m == 'bl':
                t = ops[0].imm & ~1
                self.call_targets.add(t)
                self.func_starts.add(t)
                self.enq(t)
                self.enq(addr + ins.size); continue
            if m == 'bx':
                if ops and ops[0].type == ARM_OP_REG:
                    r = ops[0].reg
                    # 往前回溯最近的 ldr rX,[pc] 赋值
                    for back in range(1, 6):
                        pa = addr - back*2
                        prev = self.insns.get(pa)
                        if prev and prev.mnemonic == 'ldr' and len(prev.operands)==2 \
                           and prev.operands[0].type==ARM_OP_REG \
                           and prev.operands[0].reg == r and pa in self.lit:
                            v = self.lit[pa][1]
                            if AP_XIP_BASE <= v < AP_XIP_BASE + self.size:
                                self.enq(v); self.func_starts.add(v)
                            break
                continue
            if m == 'blx':
                if ops and ops[0].type == ARM_OP_REG:
                    r = ops[0].reg
                    for back in range(1, 8):
                        pa = addr - back*2
                        prev = self.insns.get(pa)
                        if prev and prev.mnemonic == 'ldr' and len(prev.operands)==2 \
                           and prev.operands[0].type==ARM_OP_REG \
                           and prev.operands[0].reg == r and pa in self.lit:
                            v = self.lit[pa][1]
                            if AP_XIP_BASE <= v < AP_XIP_BASE + self.size:
                                self.enq(v); self.func_starts.add(v)
                            break
                self.enq(addr + ins.size); continue
            if m in ('cbz','cbnz','tbb','tbh'):
                self.enq(addr + ins.size); continue
            if m.startswith('b') and m not in ('bl','blx','bfi','bic','bkpt'):
                try:
                    self.enq(ops[0].imm & ~1)
                except Exception:
                    pass
                self.enq(addr + ins.size); continue
            # 其它: fall-through
            self.enq(addr + ins.size)

        return len(self.insns)


def main():
    src = sys.argv[1] if len(sys.argv)>1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv)>2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src,'rb') as f: data = f.read()

    az = Az(data)
    az.strings = Az.strings(data)
    hdr = {
        'word_00': struct.unpack_from('<I', data, 0x00)[0],
        'word_04': struct.unpack_from('<I', data, 0x04)[0],
        'word_08': struct.unpack_from('<I', data, 0x08)[0],
        'boot_sp': struct.unpack_from('<I', data, 0x0C)[0],
    }
    print(f'[*] boot header: {hdr}')
    print(f'[*] 字符串 {len(az.strings)} 个')

    n = az.run()
    print(f'[*] 反汇编 {n} 条指令, {len(az.call_targets)} 个调用目标, {len(az.str_refs)} 个字符串引用')

    # 反向索引: 字符串偏移 -> 引用地址列表
    by_str = collections.defaultdict(list)
    for pc, (off, s) in az.str_refs.items():
        by_str[off].append(pc)

    with open(os.path.join(outdir,'12_strings_refs.txt'),'w') as f:
        f.write(f'===== 递归下降反汇编 v2: 字符串引用表 =====\n')
        f.write(f'指令总数: {n}\n函数入口(bl目标)数: {len(az.call_targets)}\n字符串引用数: {len(az.str_refs)}\n')
        f.write(f'唯一被引用字符串: {len(by_str)}\n\n')
        for off in sorted(by_str):
            f.write(f'[0x{off:08X}] "{az.strings[off][:100]}"\n')
            for pc in sorted(by_str[off]):
                f.write(f'        <- 0x{pc:08X}\n')

    with open(os.path.join(outdir,'12_strings_refs.json'),'w') as f:
        json.dump({
            'header': hdr,
            'insn_count': n,
            'func_starts': sorted(az.func_starts),
            'call_targets': sorted(az.call_targets),
            'string_refs': {str(k): [v[0], v[1]] for k,v in az.str_refs.items()},
            'by_string': {str(k): v for k,v in by_str.items()},
        }, f, indent=1)

    print(f'[*] -> {outdir}/12_strings_refs.txt')
    return az

if __name__ == '__main__':
    main()
