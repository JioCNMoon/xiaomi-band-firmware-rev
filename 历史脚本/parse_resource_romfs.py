#!/usr/bin/env python3
"""
vela_resource.bin romfs 解析器 —— 小米手环 10 Pro

vela_resource.bin 顶层是一个 romfs（magic '-rom1fs-'），内含:
  watchface/  aod/  362150007/  resource.bin
每个 watchface 又是嵌套的 romfs。

romfs 文件头结构 (Linux romfs):
  struct romfs_header {
      __u32 magic;        // 0x7275, 0x3031 ("-rom1fs-" 大端)
      __u32 size;
      __u32 checksum;
      __u32 fullname[16]; // 保留
  };
  struct romfs_inode {
      __u32 next;      // 下一个 inode
      __u32 off;       // 数据偏移
      __u32 size;      // 文件大小
      __u32 mode;      // 类型 + 权限
      __u32 uid; __u32 gid;
      __u32 name;      // 名称偏移
  };
  目录: mode & 011 == 01 (DIR), name 指向目录项列表
"""
import struct, sys, os

ROMFS_MAGIC = b'-rom1fs-'

class Romfs:
    def __init__(self, data, base=0):
        self.data = data
        self.base = base

    def header(self):
        if self.data[0:8] != ROMFS_MAGIC:
            return None
        size, checksum = struct.unpack_from('>II', self.data, 8)
        return size, checksum

    def inode(self, off):
        """off 是相对本 romfs 起点的 inode 偏移"""
        d = self.data
        nxt, doff, size, mode, uid, gid, name = struct.unpack_from('>IIIIIII', d, off)
        return dict(next=nxt, off=doff, size=size, mode=mode, uid=uid, gid=gid, name=name)

    def name_at(self, noff):
        end = self.data.find(b'\x00', noff)
        return self.data[noff:end].decode('utf-8', 'replace')

    def read_file(self, ino):
        start = self.base + ino['off']
        return self.data[start:start + ino['size']]

    def listdir(self, dir_ino_off):
        """返回 [(name, inode_off, is_dir, size)]"""
        out = []
        off = dir_ino_off
        d = self.data
        while off != 0xFFFFFFFF and off + 16 <= len(d):
            ino = self.inode(off)
            nm = self.name_at(ino['name'])
            is_dir = (ino['mode'] & 0o040000) != 0
            out.append((nm, off, is_dir, ino['size']))
            off = ino['next']
        return out

    def walk(self, dir_off, prefix='', depth=0, maxdepth=6):
        results = []
        try:
            entries = self.listdir(dir_off)
        except Exception:
            return results
        for nm, off, is_dir, size in entries:
            if nm in ('.', '..'):
                continue
            path = prefix + '/' + nm
            results.append((path, off, is_dir, size))
            if is_dir and depth < maxdepth:
                results += self.walk(off, path, depth + 1, maxdepth)
        return results


def find_magic(data, start=0):
    i = data.find(ROMFS_MAGIC, start)
    return i


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_resource.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'extracted'
    os.makedirs(outdir, exist_ok=True)

    with open(src, 'rb') as f:
        data = f.read()
    print(f'[*] {src}: {len(data):,} bytes')

    # 顶层 romfs
    r = Romfs(data, 0)
    h = r.header()
    if not h:
        print('[!] 不是 romfs')
        return
    size, cksum = h
    print(f'[*] 顶层 romfs size={size:,} checksum=0x{cksum:08X}')

    # 根目录 inode 在 0x40 (romfs header 64 字节)
    entries = r.walk(0x40, '', 0, 4)
    print(f'[*] 顶层条目 {len(entries)} 个')
    for path, off, is_dir, sz in entries[:40]:
        print(f'    {"D" if is_dir else "F"} {path:<40} {sz:>12,}')

    with open(os.path.join(outdir, 'resource_tree.txt'), 'w') as f:
        f.write(f'vela_resource.bin romfs 目录树 ({len(entries)} 项)\n\n')
        for path, off, is_dir, sz in entries:
            f.write(f'{"D" if is_dir else "F"} {path:<60} {sz:>12,}\n')

    # 嵌套 romfs 探测
    print('\n[*] 探测嵌套 romfs ...')
    nested = []
    pos = 0
    while True:
        i = find_magic(data, pos)
        if i < 0:
            break
        nested.append(i)
        pos = i + 1
        if len(nested) > 200:
            break
    print(f'[*] 发现 {len(nested)} 个 romfs magic: {[hex(x) for x in nested[:20]]}')

    with open(os.path.join(outdir, 'nested_romfs.txt'), 'w') as f:
        for i in nested:
            nr = Romfs(data, i)
            try:
                sz, ck = nr.header()
                sub = nr.walk(0x40, '', 0, 3)
                f.write(f'\n=== romfs @ 0x{i:08X} (size={sz:,}) ===\n')
                for p, off, isd, s2 in sub[:60]:
                    f.write(f'  {"D" if isd else "F"} {p:<50} {s2:>12,}\n')
            except Exception as e:
                f.write(f'romfs @ 0x{i:08X}: 解析失败 {e}\n')

    # 提取第一个 watchface（示例）
    for path, off, is_dir, sz in entries:
        if path == '/watchface' and is_dir:
            wf = Romfs(data, 0).listdir(off)
            print(f'\n[*] watchface 下 {len(wf)} 项:')
            for nm, o2, d2, s2 in wf[:20]:
                print(f'    {"D" if d2 else "F"} {nm:<40} {s2:>12,}')
            break


if __name__ == '__main__':
    main()
