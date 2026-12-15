#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""整合 vela_resource.bin 全部解析成果 -> 分析包目录"""
import struct, os, json, hashlib
SRC='/workspace/mi-band-10pro-firmware-rev/vela_resource.bin'
OUT='/workspace/fw4103_analysis/10pro_4.103.053/资源包'
d=open(SRC,'rb').read()
os.makedirs(OUT+'/表盘',exist_ok=True)
os.makedirs(OUT+'/系统文件',exist_ok=True)

# ---- 1. 顶层 romfs inode 表 ----
inodes=[]
for i in range(6):
    o=0x20+i*32
    f0,f1,f2,f3=struct.unpack_from('>IIII',d,o)
    s=o+16;e=d.find(b'\0',s);nm=d[s:e].decode('utf-8','replace')
    inodes.append(dict(idx=i,name=nm,f0=f0,f1=f1,f2=f2,f3=f3,offset=o))

# ---- 2. 表盘 ----
WF=struct.pack('>I',0x5AA53412)
pos=0;wf=[]
while True:
    i=d.find(WF,pos)
    if i<0:break
    wf.append(i);pos=i+4
wflist=[]
for idx,o in enumerate(wf):
    flags,sz0,_,_,img,w14,_,dims=struct.unpack_from('>IIIIIIII',d,o)
    # 下一个表盘 or 文件末尾作为近似边界
    end=wf[idx+1] if idx+1<len(wf) else min(len(d),o+0x400000)
    blob=d[o:end]
    fn=f'watchface_{idx:02d}_0x{o:08X}.bin'
    open(OUT+'/表盘/'+fn,'wb').write(blob)
    wflist.append(dict(idx=idx,offset=hex(o),flags=hex(flags),img_info=hex(img),dims=hex(dims),
                       span_bytes=len(blob),file=fn,sha256=hashlib.sha256(blob).hexdigest()[:16]))

# ---- 3. 系统文件 ----
# rc.sysinit
rc=d[0x3D518C4+0xA0:0x3D518C4+0xA0+0x1F5].decode('utf-8','replace')
open(OUT+'/系统文件/rc.sysinit','w').write(rc)
# build.prop
bp=d[0x3FB8B74+0x80:0x3FB8B74+0x80+0xDD].decode('utf-8','replace')
open(OUT+'/系统文件/build.prop','w').write(bp)

# ---- 4. 汇总 JSON ----
summary=dict(
    file='vela_resource.bin', size=len(d), sha256=hashlib.sha256(d).hexdigest(),
    format='NuttX 定制 romfs (外层 /resource + 3 个挂载点)',
    romfs_magic='-rom1fs-', romfs_size=struct.unpack_from('>I',d,8)[0],
    volume_name=d[16:32].split(b'\0')[0].decode('utf-8','replace'),
    top_inodes=inodes,
    mount_points=[
        dict(path='/resource',source='外层 romfs @0x0',size=len(d)),
        dict(path='/watchface',source='/resource/watchface.bin via loop0',note='表盘 romfs'),
        dict(path='/font',source='/resource/font.bin via loop1',note='字体 romfs'),
        dict(path='/i18n',source='/resource/i18n.bin via loop2',note='多语言 romfs'),
        dict(path='/etc',source='内嵌 etc romfs',count=2),
    ],
    watchfaces=dict(count=len(wflist),list=wflist),
    system_files=['rc.sysinit','build.prop'],
)
json.dump(summary,open(OUT+'/resource_analysis.json','w'),ensure_ascii=False,indent=2)

# ---- 5. README ----
with open(OUT+'/README.md','w') as f:
    f.write('# vela_resource.bin 资源包解析\n\n')
    f.write(f'> 小米手环 10 Pro（p67cn）· 固件 4.103.053 · 解析日期 2026-12-15\n\n')
    f.write('## 概览\n\n')
    f.write(f'| 项目 | 值 |\n|---|---|\n')
    f.write(f'| 文件 | `vela_resource.bin` |\n')
    f.write(f'| 大小 | {len(d):,} 字节（{len(d)/1048576:.1f} MB）|\n')
    f.write(f'| SHA256 | `{summary["sha256"]}` |\n')
    f.write(f'| 格式 | NuttX 定制 romfs（magic `-rom1fs-`）|\n')
    f.write(f'| 卷标 | `{summary["volume_name"]}` |\n')
    f.write(f'| 表盘数 | **{len(wflist)}** 个（magic `0x5AA53412`）|\n\n')
    f.write('## 挂载结构（来自 rc.sysinit）\n\n')
    f.write('```\n')
    f.write(rc.strip())
    f.write('\n```\n\n')
    f.write('`/etc/rc.sysinit` 揭示了资源包的真实组织：`/resource` 是外层 romfs，')
    f.write('其中 `watchface.bin`/`font.bin`/`i18n.bin` 通过 `losetup`+`mount -t romfs` ')
    f.write('分别挂载为 `/watchface`、`/font`、`/i18n`。\n\n')
    f.write('## romfs inode 结构（逆向确定）\n\n')
    f.write('```\n')
    f.write('struct inode {\n  u32 next;   // 下一个 inode 偏移\n  u32 off;    // 数据偏移（0=紧邻 name 区）\n  u32 size;   // 文件大小（目录为 0）\n  u32 crc;    // CRC32\n  char name[16];  // NUL 结尾\n};\n')
    f.write('```\n\n')
    f.write('外层根目录 inode：\n\n')
    f.write('| inode | 名称 | 类型 |\n|---|---|---|\n')
    for i in inodes:
        t='文件' if i['f2']>0 else '目录'
        f.write(f"| {i['idx']} | `{i['name']}` | {t} |\n")
    f.write('\n## 表盘资源\n\n')
    f.write(f'共 {len(wflist)} 个，均以 `0x5AA53412` 开头。清单与二进制见 `表盘/`。\n\n')
    f.write('| # | 偏移 | flags | dims | 跨度 | SHA256(前16) |\n|---|---|---|---|---|---|\n')
    for w in wflist:
        f.write(f"| {w['idx']} | {w['offset']} | {w['flags']} | {w['dims']} | {w['span_bytes']:,} | `{w['sha256']}` |\n")
    f.write('\n## 系统文件\n\n')
    f.write('- `系统文件/rc.sysinit`：启动挂载脚本（501 B）\n')
    f.write('- `系统文件/build.prop`：系统属性（221 B），版本 `3.101.043`\n\n')
    f.write('## 解析状态\n\n')
    f.write('已解析：romfs 目录结构、挂载拓扑、17 个表盘、启动脚本、系统属性。\n')
    f.write('未完全解析：表盘内部图片/动画格式（私有格式，需进一步逆向 `watchface_manager`）。\n')

print("[+] 资源包已生成:",OUT)
print("    表盘:",len(wflist),"个")
print("    文件数:",sum(len(files) for _,_,files in os.walk(OUT)))
