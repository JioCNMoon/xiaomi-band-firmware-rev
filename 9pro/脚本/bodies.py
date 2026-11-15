#!/usr/bin/env python3
import struct,json,sys,time
from capstone import *
BIN=sys.argv[1]; BASE=int(sys.argv[2],0); LO=int(sys.argv[3],0); HI=int(sys.argv[4],0)
OUT=sys.argv[5]; FUNCS=sys.argv[6]; NAMES=sys.argv[7] if len(sys.argv)>7 else None
d=open(BIN,'rb').read()
md=Cs(CS_ARCH_ARM,CS_MODE_THUMB); md.skipdata=True
t0=time.time(); ins={}
for i in md.disasm(d[LO:HI],BASE+LO): ins[i.address]=(i.mnemonic,i.size,i.op_str)
print('disasm %d insns %.1fs'%(len(ins),time.time()-t0),flush=True)
funcs=json.load(open(FUNCS)); print('funcs',len(funcs),flush=True)
names={}
if NAMES:
    try:
        for line in open(NAMES):
            p=line.rstrip('\n').split('\t')
            if len(p)>=2: names[int(p[0],16)]=p[1]
    except Exception as e: print('names err',e)
def tgt(ops):
    if ops.startswith('#'):
        try: return int(ops[1:],16)
        except: return None
    return None
def body(start,maxins=4000):
    seen=set(); st=[start]
    while st:
        a=st.pop()
        if a in seen: continue
        v=ins.get(a)
        if v is None: continue
        seen.add(a)
        if len(seen)>=maxins: break
        mn,sz,ops=v
        if mn in ('bl','blx','bx'): continue
        if mn=='b':
            t=tgt(ops)
            if t: st.append(t)
            continue
        if mn.startswith('b.') or mn in ('cbz','cbnz'):
            t=tgt(ops); st.append(a+sz)
            if t: st.append(t)
            continue
        st.append(a+sz)
    return sorted(seen)
res={}; t0=time.time()
for i,a in enumerate(funcs):
    b=body(a)
    if not b: continue
    res['%08X'%a]={'name':names.get(a,''),'insns':['%08X'%x for x in b]}
    if i%5000==0 and i: print('  %d/%d %.0fs'%(i,len(funcs),time.time()-t0),flush=True)
print('bodies %d %.1fs'%(len(res),time.time()-t0),flush=True)
json.dump(res,open(OUT,'w')); print('written',OUT)
