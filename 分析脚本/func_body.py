#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""递归控制流计算函数体指令集 (不跟随 BL)。"""
import struct, sys, re, json
from capstone import *
BASE=0x0C000000
FW=sys.argv[1]; SYMS=sys.argv[2]; OUT=sys.argv[3]
data=open(FW,'rb').read()
md=Cs(CS_ARCH_ARM,CS_MODE_THUMB); md.detail=False
def decode(addr):
    off=addr-BASE
    if off<0x10 or off+4>len(data): return None
    l=list(md.disasm(data[off:off+4],addr))
    return l[0] if l else None
def bt(ins):
    m=re.search(r'#?(0x[0-9a-fA-F]+)\s*$', ins.op_str)
    return int(m.group(1),16) if m else None
def body(start, maxins=6000):
    seen=set(); stack=[start]
    while stack:
        a=stack.pop()
        if a in seen: continue
        seen.add(a)
        ins=decode(a)
        if ins is None: continue
        if len(seen)>=maxins: break
        mn=ins.mnemonic
        if mn=='bl' or mn=='blx': continue
        if mn=='bx': continue
        if mn=='b':
            t=bt(ins)
            if t: stack.append(t)
            continue
        if mn.startswith('b.'):
            t=bt(ins)
            stack.append(a+ins.size)
            if t: stack.append(t)
            continue
        stack.append(a+ins.size)
    return sorted(seen)
rows=[]
for line in open(SYMS):
    p=line.rstrip('\n').split('\t')
    if len(p)<2 or not p[0].strip().startswith('0x'): continue
    try: a=int(p[0].strip(),16)
    except: continue
    rows.append((a,p[1].strip()))
print('[*] 目标 %d'%len(rows),flush=True)
out={}
for i,(a,n) in enumerate(rows):
    b=body(a)
    if b: out['%08X'%a]={'name':n,'insns':['%08X'%x for x in b]}
    if i%3000==0: print('  %d/%d'%(i,len(rows)),flush=True)
json.dump(out,open(OUT,'w'))
print('[*] 完成 %d -> %s'%(len(out),OUT),flush=True)
