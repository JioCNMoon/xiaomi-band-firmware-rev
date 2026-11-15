#!/usr/bin/env python3
"""
vela_resource.bin 提取器 —— 小米手环 10 Pro (BES 定制 romfs 变体)

BES 变体 romfs 布局 (大端):
  romfs header (64 字节):
    magic '-rom1fs-' | size | checksum | fullname[16]
  inode (28 字节):
    next(4)  off(4)  size(4)  mode(4)  checksum(4)  name(变长, NUL 结尾)
  next = 下一个 inode 的绝对偏移, 0 = 结束
  mode & 0x4000 -> 目录
"""
import struct, sys, os

ROMFS_MAGIC = b'-rom1fs-'
WATCHFACE_MAGIC = 0x5AA53412

class BesRomfs:
    def __init__(self, data, base=0):
        self.data = data
        self.base = base

    def valid(self):
        return self.data[0:8] == ROMFS_MAGIC

    def header(self):
        if not self.valid(): return None
        size, cksum = struct.unpack_from('>II', self.data, 8)
        return size, cksum

    def entries(self, inode_off):
        """返回 [(name, inode_off, data_off, size, mode)]"""
        out = []
        off = inode_off
        seen = set()
        while off and off + 20 <= len(self.data) and off not in seen:
            seen.add(off)
            nxt, doff, size, mode = struct.unpack_from('>IIII', self.data, off)
            s = self.data.find(b'\x00', off + 16)
            if s < 0 or s > off + 200:
                break
            nm = self.data[off + 16:s].decode('utf-8', 'replace')
            out.append((nm, off, doff, size, mode))
            if nxt == 0 or nxt == off:
                break
            off = nxt
        return out

    def is_dir(self, mode):
        return (mode & 0x4000) != 0

    def file_data(self, doff, size):
        s = self.base + doff
        return self.data[s:s + size]

    def walk(self, inode_off, prefix='', depth=0, maxdepth=8):
        res = []
        for nm, off, doff, size, mode in self.entries(inode_off):
            if nm in ('.', '..'):
                continue
            path = (prefix + '/' + nm) if prefix else '/' + nm
            res.append((path, off, doff, size, mode, self.is_dir(mode)))
            if self.is_dir(mode) and depth < maxdepth:
                res += self.walk(off, path, depth + 1, maxdepth)
        return res


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_resource.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'extracted'
    os.makedirs(outdir, exist_ok=True)
    with open(src, 'rb') as f:
        data = f.read()
    print(f'[*] {src}: {len(data):,} bytes')

    r = BesRomfs(data, 0)
    if not r.valid():
        print('[!] 不是 romfs'); return
    size, cksum = r.header()
    print(f'[*] romfs size={size:,} checksum=0x{cksum:08X}')

    tree = r.walk(0x40, '', 0, 3)
    print(f'[*] 条目 {len(tree)} 个')

    with open(os.path.join(outdir, 'resource_tree.txt'), 'w') as f:
        f.write(f'vela_resource.bin romfs 目录树  ({len(tree)} 项)\n')
        f.write(f'根目录 size={size:,} checksum=0x{cksum:08X}\n\n')
        for path, off, doff, sz, mode, isd in tree:
            f.write(f'{"D" if isd else "F"} {path:<58} off=0x{doff:08X} size={sz:>12,} mode=0x{mode:08X}\n')

    # 顶层
    print('\n=== 顶层 ===')
    for nm, off, doff, sz, mode in r.entries(0x40):
        d = 'D' if r.is_dir(mode) else 'F'
        print(f'  {d} {nm:<20} data_off=0x{doff:08X} size={sz:>12,}')

    # 找所有内嵌 romfs
    print('\n=== 内嵌 romfs 探测 ===')
    nested = []
    pos = 0
    while True:
        i = data.find(ROMFS_MAGIC, pos)
        if i < 0: break
        nested.append(i); pos = i + 1
        if len(nested) > 500: break
    print(f'  共 {len(nested)} 处')

    wf_dirs = []
    with open(os.path.join(outdir, 'nested_romfs.txt'), 'w') as f:
        for i in nested:
            nr = BesRomfs(data, i)
            try:
                sz, ck = nr.header()
                sub = nr.walk(0x40, '', 0, 2)
                f.write(f'\n=== romfs @ 0x{i:08X}  size={sz:,}  checksum=0x{ck:08X} ===\n')
                for p, off, doff, s2, mode, isd in sub[:40]:
                    f.write(f'  {"D" if isd else "F"} {p:<50} off=0x{doff:08X} size={s2:>12,}\n')
                    if p.count('/') <= 1 and isd:
                        wf_dirs.append((i, p, off))
            except Exception as e:
                f.write(f'romfs @ 0x{i:08X}: {e}\n')
    print(f'  已写入 nested_romfs.txt')

    # 提取 watchface 表盘 (magic 5AA53412)
    print('\n=== 提取表盘 (magic 5AA53412) ===')
    count = 0
    wflist = []
    pos = 0
    while True:
        i = data.find(struct.pack('>I', WATCHFACE_MAGIC), pos)
        if i < 0: break
        # 解析表盘头: magic + size + ...
        if i + 16 <= len(data):
            _, wsz = struct.unpack_from('>II', data, i)
            if 100 < wsz < 20_000_000 and i + wsz <= len(data):
                wflist.append((i, wsz))
                count += 1
        pos = i + 4
        if count > 500: break
    print(f'  找到 {len(wflist)} 个表盘')
    with open(os.path.join(outdir, 'watchfaces.txt'), 'w') as f:
        for off, wsz in wflist[:200]:
            f.write(f'0x{off:08X}  size={wsz:>10,}\n')

    # 导出前 20 个表盘
    wdir = os.path.join(outdir, 'watchfaces')
    os.makedirs(wdir, exist_ok=True)
    for idx, (off, wsz) in enumerate(wflist[:20]):
        blob = data[off:off + wsz]
        with open(os.path.join(wdir, f'watchface_{idx:03d}_0x{off:08X}.bin'), 'wb') as f:
            f.write(blob)
    print(f'  已导出 {min(20, len(wflist))} 个表盘 -> {wdir}')


if __name__ == '__main__':
    main()
