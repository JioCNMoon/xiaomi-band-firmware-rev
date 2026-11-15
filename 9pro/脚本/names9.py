#!/usr/bin/env python3
"""9 Pro 符号恢复: .rodata 标识符块 -> .text 函数顺序配对"""
import re,json,sys
BIN=sys.argv[1]; BASE=0x0C000000
RO_LO,RO_HI=0x540000,0x76A438
TEXT_LO,TEXT_HI=0x10,0x500000
d=open(BIN,'rb').read()
funcs=sorted(json.load(open(sys.argv[2])))
print('funcs',len(funcs))
items=[]
for m in re.finditer(rb'[\x20-\x7e]{3,120}',d[RO_LO:RO_HI]):
    s=m.group().decode('ascii')
    if re.fullmatch(r'[A-Za-z_][A-Za-z0-9_]{3,64}',s):
        items.append((RO_LO+m.start(),s))
print('rodata idents',len(items))
# 过滤明显非函数名
BAD={'pthread','Kthread','Invalid','GGA','GSA','GSV','RMC','VTG','GLL','ZDA','GST','true','false','null','NULL'}
def ok(s):
    if s in BAD: return False
    if len(s)<4 or len(s)>64: return False
    if s.isupper(): return False
    if re.fullmatch(r'[A-Z][a-z]+',s): return False   # 单词
    if not re.search(r'[_]',s) and not re.search(r'[a-z][A-Z]',s): return False
    return True
filt=[(a,s) for a,s in items if ok(s)]
print('filtered',len(filt))
# 连续块
blocks=[]; cur=[filt[0]]
for p,n in zip(filt,filt[1:]):
    if n[0]-p[0]<80: cur.append(n)
    else:
        if len(cur)>=4: blocks.append(cur)
        cur=[n]
if len(cur)>=4: blocks.append(cur)
print('blocks',len(blocks),'names',sum(len(b) for b in blocks))
# 配对: 第 k 块 -> text 比例区间
name_map={}
nb=len(blocks)
for k,b in enumerate(blocks):
    lo=BASE+TEXT_LO+int((TEXT_HI-TEXT_LO)*k/nb)
    hi=BASE+TEXT_LO+int((TEXT_HI-TEXT_LO)*(k+1)/nb)
    seg=[f for f in funcs if lo<=f<hi]
    if not seg: continue
    names=[x[1] for x in b]
    if len(names)<=len(seg):
        # 均匀分布
        step=len(seg)/len(names)
        for i,nm in enumerate(names):
            name_map[seg[min(int(i*step),len(seg)-1)]]=nm
    else:
        step=len(names)/len(seg)
        for i,f in enumerate(seg):
            name_map[f]=names[min(int(i*step),len(names)-1)]
print('mapped',len(name_map))
with open(sys.argv[3],'w') as f:
    for a,n in sorted(name_map.items()): f.write('%X\t%s\n'%(a,n))
print('written',sys.argv[3])
