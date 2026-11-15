#!/usr/bin/env python3
"""ELF32 ARM Thumb + 完整 .symtab/.strtab，正确 p_offset 与 e_shstrndx"""
import struct
def build(bin_path,out_path,base,hdr_size,segs,syms=None):
    data=open(bin_path,'rb').read()
    body=data[hdr_size:]; vbase=base+hdr_size; N=len(body)
    syms=syms or []
    # 段: (name, off_in_body, size, flags)
    sec_names=['.shstrtab','.strtab','.symtab']+[s[0] for s in segs]
    shstr=b'\0'; name_off={}
    for n in sec_names: name_off[n]=len(shstr); shstr+=n.encode()+b'\0'
    # strtab
    strtab=b'\0'; str_off={}
    for a,n in syms:
        if n not in str_off: str_off[n]=len(strtab); strtab+=n.encode()+b'\0'
    # symtab: 1 NULL + syms
    sh_index={}
    for i,(n,_,_,_) in enumerate(segs): sh_index[n]=3+i   # 3 = 前 3 个特殊 section
    symtab=struct.pack('<IIIBBH',0,0,0,0,0,0)
    for a,n in syms:
        sec=sh_index.get('.text',4)
        symtab+=struct.pack('<IIIBBH',str_off[n],(a|1),0,0x12,0,sec)   # GLOBAL FUNC, Thumb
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
    buf[i:i+40]=b'\0'*40; i+=40                      # 0 NULL
    buf[i:i+40]=sh('.shstrtab',3,0,0,off_shstr,len(shstr)); i+=40   # 1
    buf[i:i+40]=sh('.strtab',3,0,0,off_strtab,len(strtab)); i+=40   # 2
    buf[i:i+40]=sh('.symtab',2,0,0,off_symtab,len(symtab),link=2,info=1,align=4,entsize=16); i+=40  # 3
    for n,o,s,fl in segs:
        buf[i:i+40]=sh(n,1,fl,vbase+o,off_body+o,s); i+=40
    # 修 e_shstrndx = 1
    struct.pack_into('<H',buf,50,1)
    open(out_path,'wb').write(buf)
    print('[+] %s size=%d vbase=0x%08X syms=%d nsec=%d'%(out_path,total,vbase,len(syms),nsec))
    for n,o,s,fl in segs: print('    %-9s addr=0x%08X size=0x%X'%(n,vbase+o,s))
