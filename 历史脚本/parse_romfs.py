#!/usr/bin/env python3
"""小米 Vela romfs 解析器"""
import struct, sys, os
from pathlib import Path

def parse_romfs(data, base=0, prefix=''):
    """递归解析 romfs"""
    if data[0:8] != b'-rom1fs-':
        return
    # romfs 头 16 字节 + 16 padding
    # 之后是 file header list（每条 16 字节）：
    #   4 字节 next header offset
    #   4 字节 info（spec/nfs/mode 等）
    #   4 字节 size
    #   4 字节 checksum
    # file header 后接文件名（以 NUL 结尾，4 字节对齐）
    pos = 16
    while pos < len(data) - 16:
        next_off, info, size, checksum = struct.unpack('>IIII', data[pos:pos+16])
        if next_off == 0:
            break
        # 名字从 pos+16 开始，到 NUL 结束
        name_end = data.find(b'\x00', pos+16)
        if name_end < 0:
            break
        name = data[pos+16:name_end].decode('utf-8', errors='ignore')
        full_path = prefix + name
        # spec 字段：低 4 位 = type（0=hardlink, 1=dir, 2=file, 3=symlink）
        spec = info & 0xF
        # 32 位 offset（高 28 位）+ size
        if spec == 1:  # dir
            print(f'  DIR  {full_path}/')
            # 递归解析子目录（offset 是相对当前位置的，size 是头大小）
            # 实际 romfs 的 offset 是字节偏移到子目录数据
            # 我们改成直接跳到 pos+next_off 继续
        elif spec == 2:  # file
            # romfs 中 file 数据在 header 后
            file_data_start = pos + 16 + ((name_end - (pos+16) + 1 + 3) & ~3)
            if size > 0 and file_data_start + size <= len(data):
                file_data = data[file_data_start:file_data_start+size]
                if size < 100:
                    print(f'  FILE {full_path} ({size} bytes) - {file_data[:50]!r}')
                else:
                    print(f'  FILE {full_path} ({size} bytes)')
        elif spec == 0:  # hardlink
            target = data[pos+16:name_end].decode('utf-8', errors='ignore')
            print(f'  HLNK {full_path} -> {target}')
        if next_off == 0 or pos + next_off > len(data):
            break
        pos = pos + next_off

def find_romfs(data):
    """找所有 -rom1fs- 起始位置"""
    positions = []
    pos = 0
    while pos < len(data):
        idx = data.find(b'-rom1fs-', pos)
        if idx < 0:
            break
        positions.append(idx)
        pos = idx + 8
    return positions

if __name__ == '__main__':
    fname = sys.argv[1]
    with open(fname, 'rb') as f:
        data = f.read()
    print(f'文件: {fname}, 大小: {len(data)} bytes')
    positions = find_romfs(data)
    print(f'找到 {len(positions)} 个 romfs 起始位置')
    for p in positions[:10]:
        print(f'\n=== romfs at 0x{p:X} ===')
        try:
            parse_romfs(data[p:], base=p, prefix=f'[0x{p:X}]/')
        except Exception as e:
            print(f'  解析失败: {e}')
