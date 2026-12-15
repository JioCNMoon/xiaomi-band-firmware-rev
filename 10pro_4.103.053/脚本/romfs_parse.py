#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""NuttX 定制 romfs 解析器 — vela_resource.bin (小米手环 10 Pro)
inode(32B) = next(4) off(4) size(4) crc(4) name[16]
  next: 下一个兄弟 inode 相对卷base的偏移 (0=结束, 0xFFFFFFFF=无)
  off : 数据偏移(相对base); 0 表示数据紧邻 inode 的 name 区末尾
  size: 文件大小
  crc : CRC32
"""
import struct, sys, os, json

def u32(d,o): return struct.unpack_from('>I',d,o)[0]

class Romfs:
    def __init__(self,data,base): self.d=data; self.base=base
    def header(self):
        size=u32(self.d,self.base+8); ck=u32(self.d,self.base+12)
        vol=self.d[self.base+16:self.base+32].split(b'\0')[0].decode('utf-8','replace')
        return size,ck,vol
    def inode(self,o):
        if o+32>len(self.d): return None
        nxt=u32(self.d,o); off=u32(self.d,o+4); size=u32(self.d,o+8); crc=u32(self.d,o+12)
        s=o+16; e=self.d.find(b'\0',s,min(s+80,len(self.d)))
        if e<0: e=s
        nm=self.d[s:e].decode('utf-8','replace')
        # 数据区: off==0 -> inode 后 name区对齐末尾; 否则 off 相对base
        name_end=(e+1+3)&~3
        data_off = name_end if off==0 else self.base+off
        is_dir=(size==0 and nm in ('.','..')) or (crc in (0xD1FFFF97,0xD1D1FF80))
        return dict(off=o,next=nxt,data_off=data_off,size=size,crc=crc,name=nm,is_dir=is_dir,name_end=name_end)
    def children(self,dir_inode):
        # 目录: next 指向第一个子; 子链沿 next
        out=[]; o=self.inode(dir_inode)['next']; seen=set()
        while o and o!=0xFFFFFFFF and o not in seen and o+32<=len(self.d):
            seen.add(o); ino=self.inode(o)
            if ino is None: break
            out.append(ino); o=ino['next']
        return out
    def walk(self,dir_inode,prefix='',depth=0,maxd=8):
        res=[]
        if depth>maxd: return res
        for ino in self.children(dir_inode):
            if ino['name'] in ('.','..'): continue
            p=prefix+'/'+ino['name']
            res.append((p,ino))
            # 判断目录: size==0 且有子项(next指向有效inode)
            if ino['size']==0 and ino['next'] and ino['next']!=0xFFFFFFFF:
                res+=self.walk(ino['off'],p,depth+1,maxd)
        return res

def main():
    src='/workspace/mi-band-10pro-firmware-rev/vela_resource.bin'
    outdir='/workspace/fw4103_work/resource'
    data=open(src,'rb').read()
    bases={'resource':0x0,'etc_initd':0x3D518C4,'etc_buildprop':0x3FB8B74}
    allres={}
    os.makedirs(outdir+'/extracted',exist_ok=True)
    for label,base in bases.items():
        r=Romfs(data,base)
        size,ck,vol=r.header()
        root=r.inode(base+0x20)
        tree=r.walk(base+0x20,'',0,6)
        print(f"\n=== {label} @0x{base:X} vol='{vol}' size={size:,} 条目={len(tree)} ===")
        for p,ino in tree:
            print(f"  {'D' if ino['size']==0 else 'F'} {p:<48} off=0x{ino['data_off']:08X} size={ino['size']:>11,}")
        allres[label]={'base':base,'size':size,'vol':vol,'entries':[
            {'path':p,'data_off':i['data_off'],'size':i['size'],'inode_off':i['off']} for p,i in tree]}
        # 提取文件
        for p,ino in tree:
            if ino['size']>0 and ino['size']<50_000_000:
                blob=data[ino['data_off']:ino['data_off']+ino['size']]
                fn=outdir+'/extracted/'+label+p.replace('/','_')
                open(fn,'wb').write(blob)
    json.dump(allres,open(outdir+'/romfs_v2_tree.json','w'),ensure_ascii=False,indent=1)
    print(f"\n[*] 树已保存 {outdir}/romfs_v2_tree.json")

if __name__=='__main__': main()
