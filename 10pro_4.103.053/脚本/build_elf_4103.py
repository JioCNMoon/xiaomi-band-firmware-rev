#!/usr/bin/env python3
"""为 4.103.053 vela_ap.bin 构造带 .symtab 的 ELF32 (p_offset=84 修复版)"""
import struct, json
FW='/workspace/fw4103_work/vela_ap.bin'
OUT='/workspace/fw4103_work/vela_ap.elf'
BASE=0x0C0C0000
HDR=0x10
TEXT_END=0xAFD000      # .text -> .rodata 边界 (ASCII密度扫描)
DATA_START=0xCB0000    # .rodata 结束 / .data 起点 (混合区)

data=open(FW,'rb').read()
body=data[HDR:]
N=len(body)
vbase=BASE+HDR

# 符号
syms=[]
for line in open('/workspace/fw4103_work/analysis/syms_for_elf.tsv'):
    p=line.rstrip('\n').split('\t')
    if len(p)<2: continue
    try: a=int(p[0],16)
    except: continue
    syms.append((a,p[1]))

# 三段: .text [0, TEXT_END-0x10), .rodata [TEXT_END-0x10, DATA_START-0x10), .data [DATA_START-0x10, N)
segs=[
    ('.text',   0,              TEXT_END-HDR,          0x6),  # RX
    ('.rodata', TEXT_END-HDR,   DATA_START-TEXT_END,   0x2),  # A (只读)
    ('.data',   DATA_START-HDR, N-(DATA_START-HDR),    0x3),  # WA
]
sec_names=['.shstrtab','.strtab','.symtab']+[s[0] for s in segs]
shstr=b'\0'; name_off={}
for n in sec_names: name_off[n]=len(shstr); shstr+=n.encode()+b'\0'
strtab=b'\0'; str_off={}
for a,n in syms:
    if n not in str_off: str_off[n]=len(strtab); strtab+=n.encode()+b'\0'
sh_index={}
for i,(n,_,_,_) in enumerate(segs): sh_index[n]=3+i
symtab=struct.pack('<IIIBBH',0,0,0,0,0,0)
for a,n in syms:
    sec=sh_index.get('.text',4)
    symtab+=struct.pack('<IIIBBH',str_off[n],(a|1),0,0x12,0,sec)
P_OFF=84
off_body=P_OFF
off_shstr=(off_body+N+3)&~3
off_strtab=(off_shstr+len(shstr)+3)&~3
off_symtab=(off_strtab+len(strtab)+3)&~3
off_shdr=(off_symtab+len(symtab)+3)&~3
nsec=3+len(segs)
total=off_shdr+nsec*40
e_ident=b'\x7fELF'+bytes([1,1,1,0])+b'\x00'*8
eh=b''.join([e_ident,struct.pack('<H',2),struct.pack('<H',40),struct.pack('<I',1),
    struct.pack('<I',vbase),struct.pack('<I',52),struct.pack('<I',off_shdr),
    struct.pack('<I',0x05000000),struct.pack('<H',52),struct.pack('<H',32),
    struct.pack('<H',1),struct.pack('<H',40),struct.pack('<H',nsec),struct.pack('<H',0)])
ph=struct.pack('<IIIIIIII',1,P_OFF,vbase,vbase,N,N,7,0x1000)
buf=bytearray(total); buf[0:52]=eh; buf[52:84]=ph
buf[off_body:off_body+N]=body
buf[off_shstr:off_shstr+len(shstr)]=shstr
buf[off_strtab:off_strtab+len(strtab)]=strtab
buf[off_symtab:off_symtab+len(symtab)]=symtab
def sh(name,typ,flags,addr,off,size,link=0,info=0,align=4,entsize=0):
    return struct.pack('<IIIIIIIIII',name_off.get(name,0),typ,flags,addr,off,size,link,info,align,entsize)
i=off_shdr
buf[i:i+40]=b'\0'*40; i+=40
buf[i:i+40]=sh('.shstrtab',3,0,0,off_shstr,len(shstr)); i+=40
buf[i:i+40]=sh('.strtab',3,0,0,off_strtab,len(strtab)); i+=40
buf[i:i+40]=sh('.symtab',2,0,0,off_symtab,len(symtab),link=2,info=1,align=4,entsize=16); i+=40
for n,o,s,fl in segs:
    buf[i:i+40]=sh(n,1,fl,vbase+o,off_body+o,s); i+=40
struct.pack_into('<H',buf,50,1)  # e_shstrndx
open(OUT,'wb').write(buf)
print("[+] ELF:",OUT,"size=%d vbase=0x%08X syms=%d"%(total,vbase,len(syms)))
for n,o,s,fl in segs: print("    %-9s addr=0x%08X size=0x%X"%(n,vbase+o,s))
# 验证: ELF[84:] == BIN[0x10:]
assert buf[P_OFF:P_OFF+N]==body, "镜像错位!"
print("    ✓ 验证 ELF[84:]==BIN[0x10:] 逐字节相等")
