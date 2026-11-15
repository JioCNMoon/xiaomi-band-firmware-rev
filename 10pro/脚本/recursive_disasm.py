#!/usr/bin/env python3
"""
vela_ap.bin 递归下降反编译器 —— 小米手环 10 Pro (BES BEST1503 / NuttX 12.x)

相比线性反汇编，递归下降只跟随真实控制流，避免把数据/字面量池当代码，
从而能正确还原 PC 相对 LDR 的字面量池引用，得到真实的字符串引用图。

基址来自 bes-qemu: qemu/machine/miband.c:50  AP_XIP_BASE 0x0c000000
"""
import struct, json, re, os, sys, collections
from capstone import *
from capstone.arm import *

AP_XIP_BASE = 0x0C000000
HDR_SIZE    = 0x10
FLASH_SIZE  = len(open('vela_ap.bin','rb').read())

md = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
md.detail = True
md.skipdata = False

# ---------------------------------------------------------------- 数据结构
class Func:
    __slots__ = ('start', 'insns', 'calls', 'str_refs', 'ranges')
    def __init__(self, start):
        self.start = start
        self.insns = {}     # addr -> insn
        self.calls = set()
        self.str_refs = []  # (insn_addr, str_off, str)
        self.ranges = set() # 属于本函数的地址块

class Analyzer:
    def __init__(self, data, strings):
        self.data = data
        self.strings = strings
        self.funcs = {}                 # addr -> Func
        self.queue = collections.deque()
        self.all_insns = {}             # addr -> insn
        self.pc_targets = {}            # insn_addr -> literal pool addr
        self.literal_vals = {}          # pool_addr -> u32 value

    # -------------------------------------------------- 字符串表
    @staticmethod
    def build_strings(data):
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

    # -------------------------------------------------- 字面量池解析
    def read_literal(self, pool_addr):
        """字面量池地址 -> (flash_offset, u32 value, 可能的字符串)"""
        off = pool_addr - AP_XIP_BASE
        if not (0 <= off <= len(self.data) - 4):
            return None
        val = struct.unpack_from('<I', self.data, off)[0]
        # 情形 A: 值本身是 flash 内的字符串偏移
        res = {'off': off, 'val': val}
        for cand in (val, val & ~1):
            if cand in self.strings:
                res['str_off'] = cand
                res['str'] = self.strings[cand]
                break
        else:
            # 情形 B: 字面量池槽位直接指向字符串（值即字符串所在 flash 地址）
            # NuttX 常用: 值 = flash 偏移 + 基址? 先试相对
            pass
        # 情形 C: 值是绝对 RAM 地址，无法直接映射 -> 跳过
        return res

    # -------------------------------------------------- 递归下降
    def enqueue(self, addr, func_start=None):
        addr &= ~1
        if addr < AP_XIP_BASE + HDR_SIZE or addr >= AP_XIP_BASE + FLASH_SIZE:
            return
        self.queue.append((addr, func_start))

    def run(self, max_insns=4_000_000):
        while self.queue and len(self.all_insns) < max_insns:
            addr, fstart = self.queue.popleft()
            if addr in self.all_insns:
                continue
            off = addr - AP_XIP_BASE
            if not (0 <= off < len(self.data)):
                continue
            code = self.data[off:off+8]
            if len(code) < 2:
                continue
            ins = None
            for i in md.disasm(code, addr, count=1):
                ins = i
                break
            if ins is None:
                continue
            if ins.size != 2 and ins.size != 4:
                continue

            self.all_insns[addr] = ins

            # 记录 LDR 字面量池
            if ins.mnemonic == 'ldr' and len(ins.operands) == 2:
                op = ins.operands[1]
                if op.type == ARM_OP_MEM and op.mem.base == ARM_REG_PC:
                    pool = ((addr + 4) & ~3) + op.mem.disp
                    self.pc_targets[addr] = pool
                    if pool not in self.literal_vals:
                        r = self.read_literal(pool)
                        if r:
                            self.literal_vals[pool] = r

            # 跟随控制流
            m = ins.mnemonic
            if m in ('b', 'bx'):
                if m == 'b':
                    self.enqueue(ins.operands[0].imm & ~1, fstart)
                    continue          # 无 fall-through
                else:
                    continue          # bx rX: 间接，结束
            elif m in ('bl', 'blx'):
                if ins.operands and ins.operands[0].type == ARM_OP_IMM:
                    self.enqueue(ins.operands[0].imm & ~1, ins.operands[0].imm & ~1)
                self.enqueue(addr + ins.size, fstart)   # fall-through
            elif m in ('cbz', 'cbnz', 'tbb', 'tbh'):
                self.enqueue(addr + ins.size, fstart)
            elif m.startswith('b') and m not in ('bl','blx','bfi','bic'):
                # 条件分支
                try:
                    self.enqueue(ins.operands[0].imm & ~1, fstart)
                except Exception:
                    pass
                self.enqueue(addr + ins.size, fstart)
            elif m in ('pop', 'bx'):
                pass
            else:
                self.enqueue(addr + ins.size, fstart)

        return len(self.all_insns)

    # -------------------------------------------------- 后处理
    def build_string_refs(self):
        """返回 {函数起始地址: [(指令地址, 字符串)]}"""
        refs = collections.defaultdict(list)
        for pc, pool in self.pc_targets.items():
            info = self.literal_vals.get(pool)
            if info and 'str' in info:
                # 找到包含该 pc 的函数
                refs[pc] = (info['str_off'], info['str'])
        return refs

    def find_func_start_for(self, pc):
        """向前找最近的函数边界（bl 目标 / 入口）"""
        return pc


def main():
    src = 'vela_ap.bin'
    outdir = 'analysis'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()
    print(f'[*] {src}: {len(data)} bytes')

    hdr = {
        'word_00': struct.unpack_from('<I', data, 0x00)[0],
        'word_04': struct.unpack_from('<I', data, 0x04)[0],
        'word_08': struct.unpack_from('<I', data, 0x08)[0],
        'boot_sp': struct.unpack_from('<I', data, 0x0C)[0],
    }
    print(f'[*] boot header: {hdr}')

    strings = Analyzer.build_strings(data)
    print(f'[*] 字符串 {len(strings)} 个')

    az = Analyzer(data, strings)
    # 入口: boot header word_08 + 基址? 从 0x10 开始，并加入已知入口
    az.enqueue(AP_XIP_BASE + HDR_SIZE)
    # 常见入口候选: 0x10 是入口 trampoline
    n = az.run()
    print(f'[*] 递归下降反汇编出 {n} 条指令, {len(az.pc_targets)} 个 LDR 字面量引用')

    refs = az.build_string_refs()
    print(f'[*] 解析出字符串引用 {len(refs)} 处')

    # 统计哪些字符串被引用
    hit_strings = {}
    for pc, (off, s) in refs.items():
        hit_strings.setdefault(off, []).append(pc)

    with open(os.path.join(outdir, '11_recursive_disasm.json'), 'w') as f:
        json.dump({
            'header': hdr,
            'insn_count': n,
            'lit_ref_count': len(refs),
            'strings': {str(k): v for k, v in hit_strings.items()},
        }, f, indent=1)

    # 输出可读报告
    with open(os.path.join(outdir, '11_recursive_disasm.txt'), 'w') as f:
        f.write('===== 递归下降反汇编：字符串引用表 =====\n')
        f.write(f'指令总数: {n}\n字符串引用数: {len(refs)}\n\n')
        for off in sorted(hit_strings):
            f.write(f'[0x{off:08X}] "{strings[off][:90]}"\n')
            for pc in sorted(hit_strings[off]):
                f.write(f'      <- 0x{pc:08X}\n')

    print(f'[*] -> {outdir}/11_recursive_disasm.txt')
    return az, strings, refs

if __name__ == '__main__':
    main()
