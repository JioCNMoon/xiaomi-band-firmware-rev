#!/usr/bin/env python3
"""
把 vela_ap.bin (BES boot header + Thumb-2 代码) 转换成标准 ELF32，
使 Ghidra 能正确加载、识别函数、生成交叉引用。

关键参数（来自 bes-qemu qemu/machine/miband.c）:
  AP_XIP_BASE = 0x0C000000   flash 映射基址
  AP_RAM_BASE  = 0x20000000
  AP_PSRAM_BASE= 0x3C000000

Boot header (16 bytes):
  [0x00] u32 flag      = 0xFFFFFFFF
  [0x04] u32 load_size = 0x00050000
  [0x08] u32 entry     = 0
  [0x0C] u32 boot_sp   = 0x28DE8024
  [0x10] 代码开始
"""
import struct, sys, os

AP_XIP_BASE = 0x0C000000
HDR_SIZE = 0x10

def convert(inp, outp):
    with open(inp, 'rb') as f:
        data = f.read()

    total = len(data)
    flag, load_size, entry, boot_sp = struct.unpack_from('<IIII', data, 0)

    # 段划分（依据实测：代码集中在低地址，字符串/rodata 在 0xA0xxxx 之后）
    # 保守做法：整个镜像作为一个 .text 段，Ghidra 的 ARM 分析器会自动识别函数
    code_start = HDR_SIZE

    # --- ELF 头 ---
    e_ident = b'\x7fELF' + bytes([1, 1, 1, 0]) + b'\x00' * 8
    # e_type=ET_EXEC(2), e_machine=EM_ARM(40), e_version=1
    ehdr = e_ident
    ehdr += struct.pack('<H', 2)       # e_type
    ehdr += struct.pack('<H', 40)      # e_machine
    ehdr += struct.pack('<I', 1)       # e_version
    ehdr += struct.pack('<I', AP_XIP_BASE + code_start)  # e_entry
    ehdr += struct.pack('<I', 52)      # e_phoff
    ehdr += struct.pack('<I', 0)       # e_shoff
    ehdr += struct.pack('<I', 0x05000000) # e_flags = EABI5
    ehdr += struct.pack('<H', 52)      # e_ehsize
    ehdr += struct.pack('<H', 32)      # e_phentsize
    ehdr += struct.pack('<H', 1)       # e_phnum
    ehdr += struct.pack('<H', 40)      # e_shentsize
    ehdr += struct.pack('<H', 0)       # e_shnum
    ehdr += struct.pack('<H', 0)       # e_shstrndx

    # --- Program header (PT_LOAD) ---
    # 包含整个文件，从 AP_XIP_BASE 开始
    phdr = struct.pack('<I', 1)        # p_type = PT_LOAD
    phdr += struct.pack('<I', 0)       # p_offset
    phdr += struct.pack('<I', AP_XIP_BASE)  # p_vaddr
    phdr += struct.pack('<I', AP_XIP_BASE)  # p_paddr
    phdr += struct.pack('<I', total)   # p_filesz
    phdr += struct.pack('<I', total)   # p_memsz
    phdr += struct.pack('<I', 7)       # p_flags = RWX
    phdr += struct.pack('<I', 0x1000)  # p_align

    with open(outp, 'wb') as f:
        f.write(ehdr)
        f.write(phdr)
        f.write(data)

    print(f'[+] 输出 {outp}')
    print(f'    大小     : {total:,} bytes')
    print(f'    e_entry  : 0x{AP_XIP_BASE + code_start:08X}')
    print(f'    boot_sp  : 0x{boot_sp:08X}')
    print(f'    load_size: 0x{load_size:08X} ({load_size} bytes)')

if __name__ == '__main__':
    convert(sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin',
            sys.argv[2] if len(sys.argv) > 2 else 'vela_ap.elf')
