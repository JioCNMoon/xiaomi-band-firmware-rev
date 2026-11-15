#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
生成 Ghidra 可导入的分段 ELF:
  - 正确的 e_flags (EABI5)
  - 一个 .text section (SHT_PROGBITS, SHF_ALLOC|SHF_EXECINSTR)
  - 一个 .symtab (STT_FUNC), 便于 Ghidra 识别
地址仍为真实地址 0x0C000000+off, 保证跨段地址一致.
"""
import struct, sys, os

BASE = 0x0C000000
FW = sys.argv[1]
OUTDIR = sys.argv[2]
SEG = int(sys.argv[3], 0) if len(sys.argv) > 3 else 0x180000

data = open(FW, 'rb').read()
os.makedirs(OUTDIR, exist_ok=True)

SH_NULL, SH_PROGBITS, SH_SYMTAB, SH_STRTAB = 0, 1, 2, 3
SHF_ALLOC, SHF_EXECINSTR = 0x2, 0x4


def make_elf(path, off, size, vaddr):
    body = data[off:off + size]

    # 段内可识别的函数入口 (push 序言) -> 生成 symtab
    import struct as _s
    ents = []
    for o in range(0, len(body) - 2, 2):
        hw = _s.unpack_from('<H', body, o)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.append(o)

    names = []
    strtab = bytearray(b'\x00')
    for i, e in enumerate(ents):
        nm = 'sub_%08X' % (vaddr + e)
        names.append((e, nm))
        strtab += nm.encode() + b'\x00'

    # ELF 布局: ehdr | phdr | body | shstrtab | strtab | symtab | shdrs
    EHDR, PHDR, SHDR = 52, 32, 40
    off_body = EHDR + PHDR
    off_shstr = off_body + len(body)
    shstr = b'\x00.text\x00.symtab\x00.strtab\x00.shstrtab\x00'
    off_str = off_shstr + len(shstr)
    off_sym = off_str + len(strtab)
    # symtab: 每项 16 bytes: st_name(4) st_value(4) st_size(4) st_info(1) st_other(1) st_shndx(2)
    symdata = bytearray(b'\x00' * 16)
    stroff = {}
    p = 1
    for e, nm in names:
        stroff[nm] = p
        p += len(nm) + 1
    symdata = bytearray()
    for e, nm in names:
        symdata += struct.pack('<III', stroff[nm], vaddr + e, 0)
        symdata += bytes([0x12, 0])                      # STB_GLOBAL, STT_FUNC
        symdata += struct.pack('<H', 1)                   # shndx = .text
    symdata += b'\x00' * 16                             # 末尾 null sym
    off_shdr = off_sym + len(symdata)
    nsh = 5
    shentsize = SHDR

    eh = b''
    eh += b'\x7fELF' + bytes([1, 1, 1, 0]) + bytes([0])
    eh += struct.pack('<H', 40) + struct.pack('<H', 40) + struct.pack('<I', 1)
    eh += struct.pack('<I', vaddr + 0x10)
    eh += struct.pack('<I', EHDR) + struct.pack('<I', off_shdr)
    eh += struct.pack('<I', 0x05000000)
    eh += struct.pack('<H', EHDR) + struct.pack('<H', PHDR) + struct.pack('<H', 1)
    eh += struct.pack('<H', shentsize) + struct.pack('<H', nsh) + struct.pack('<H', 4)

    ph = struct.pack('<IIIIIIII', 1, 0, vaddr, vaddr, len(body), len(body), 7, 0x1000)

    sh = b''
    sh += struct.pack('<IIIIIIIIII', 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)   # NULL
    sh += struct.pack('<IIIIIIIIII', 1, SH_PROGBITS, SHF_ALLOC | SHF_EXECINSTR,
                      off_body, len(body), 0, 0, 4, 0, 0)           # .text
    sh += struct.pack('<IIIIIIIIII', 2, SH_SYMTAB, 0, off_sym, len(symdata),
                      3, 1, 4, 16, 0)                            # .symtab (link=3 strtab, info=1)
    sh += struct.pack('<IIIIIIIIII', 3, SH_STRTAB, 0, off_str, len(strtab),
                      0, 0, 1, 0, 0)                              # .strtab
    sh += struct.pack('<IIIIIIIIII', 4, SH_STRTAB, 0, off_shstr, len(shstr),
                      0, 0, 1, 0, 0)                              # .shstrtab

    with open(path, 'wb') as f:
        f.write(eh + ph + body + shstr + bytes(strtab) + bytes(symdata) + sh)
    return len(ents)


idx = 0
off = 0x10
while off < 0xD30000:
    size = min(SEG, 0xD30000 - off)
    if size <= 0: break
    p = os.path.join(OUTDIR, 'seg_%02d.elf' % idx)
    n = make_elf(p, off, size, BASE + off)
    print('[+] seg%02d off=0x%X size=0x%X vaddr=0x%X syms=%d' % (idx, off, size, BASE + off, n))
    off += size
    idx += 1
print('[+] %d segments' % idx)
