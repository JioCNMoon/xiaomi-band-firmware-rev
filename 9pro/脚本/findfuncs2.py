#!/usr/bin/env python3
import struct,json,sys
from capstone import *
BIN=sys.argv[1]; BASE=int(sys.argv[2],0); TL=int(sys.argv[3],0); TH=int(sys.argv[4],0); OUT=sys.argv[5]
d=open(BIN,'rb').read(); N=len(d)
md=Cs(CS_ARCH_ARM,CS_MODE_THUMB); md.skipdata=True
# 先建指令表
ins={}
for i in md.disasm(d[TL:TH],BASE+TL): ins[i.address]=(i.mnemonic,i.size,i.op_str)
print('insns',len(ins))
def is_jumptable(a):
    v=ins.get(a)
    if not v: return True
    mn,sz,ops=v
    if mn=='ldr.w' and '[pc' in ops and ('#-0x0' in ops or '#0x0' in ops): return True
    if mn=='ldr' and '[pc' in ops: return True
    if mn=='bx' and ops!='lr': return True
    return False
funcs=set(); ptrs={}
for off in range(TL,N-4,4):
    v=struct.unpack_from('<I',d,off)[0]
    if BASE+TL<=v<BASE+TH and (v&1):
        a=v&~1; funcs.add(a); ptrs.setdefault(a,[]).append(off)
print('ptr',len(funcs))
bl=0
for i in md.disasm(d[TL:TH],BASE+TL):
    if i.mnemonic in ('bl','blx') and i.op_str.startswith('#'):
        try: t=int(i.op_str[1:],16)
        except: continue
        if BASE+TL<=t<BASE+TH: funcs.add(t&~1); bl+=1
print('bl',bl,'total',len(funcs))
pro=set(); a=TL
while a<TH-4:
    h=struct.unpack_from('<H',d,a)[0]
    if (h&0xFF00)==0xB500 or h in (0xB580,0xB510,0xB570,0xB5F0,0xB530,0xB5B0,0xB538,0xB5B8): pro.add(BASE+a)
    elif h==0xE92D:
        h2=struct.unpack_from('<H',d,a+2)[0]
        if h2&0x4000: pro.add(BASE+a)
    a+=2
print('prologue',len(pro))
allf=funcs|pro
bad={a for a in allf if is_jumptable(a)}
print('jumptable-like',len(bad))
final=sorted(allf-bad)
print('final',len(final))
json.dump(final,open(OUT,'w'))
json.dump({hex(k):v for k,v in ptrs.items()},open(OUT+'.ptrrefs','w'))
