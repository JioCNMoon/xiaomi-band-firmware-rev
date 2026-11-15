#!/usr/bin/env python3
"""
BES/NuttX 调试信息区挖掘器

已观察到的规律:
  - 0xA62BEC 起是大量 "符号名 / 源文件路径" 混合的字符串区
  - 同一源文件的多个符号名连续出现 (链接顺序)
  - 存在 "../../nuttx/arch/arm/src/armv8-m/arm_bus_fault.c" 等 __FILE__ 路径

目标: 把符号名 -> 真实函数地址 关联起来.
假设: BES 链接器保留了 .symtab 的名字表, 但地址数组被 strip.
      但 __FILE__/__LINE__ 调试信息通常与地址成对存放 (DWARF 行表).

策略:
  1) 完整抽取符号名 + 源文件路径, 建立 (源文件 -> [符号名]) 分组
  2) 扫描所有区域, 寻找 u32 值落在 [0x0C000000, 0x0D300000) 的表
     (即 指针表 / vtable / 结构体中的函数指针)
  3) 寻找 DWARF-ish 行表: (地址, 文件索引, 行号) 三元组
"""
import struct, re, json, os, sys, collections

AP = 0x0C000000
FLASH_HI = 0x0D300000


def load(src):
    data = open(src, 'rb').read()
    return data, len(data)


def scan_strings(data):
    """返回 (offset, text) 列表, 含 C 字符串"""
    out = []
    i, N = 0, len(data)
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f:
                j += 1
            if j < N and data[j] == 0:
                out.append((i, data[i:j].decode('ascii', 'ignore')))
                i = j + 1
                continue
            i = j + 1
        else:
            i += 1
    return out


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data, N = load(src)
    strings = scan_strings(data)
    print(f'[*] C 字符串 {len(strings)}')

    # ---- 1) 分类: 符号名 vs 文件路径 vs 其他 ----
    re_sym = re.compile(r'^[a-z_][a-z0-9_]*$')
    re_file = re.compile(r'^[./][^\s]*\.(c|h|cc|cpp|S)$')
    syms, files, others = [], [], []
    for off, s in strings:
        if re_file.match(s):
            files.append((off, s))
        elif re_sym.match(s) and len(s) >= 3:
            syms.append((off, s))
        else:
            others.append((off, s))
    print(f'[*] 符号名 {len(syms)}, 文件路径 {len(files)}, 其他 {len(others)}')

    with open(os.path.join(outdir, '25_source_files.tsv'), 'w') as f:
        f.write('flash_offset\tpath\n')
        for o, s in files:
            f.write(f'0x{o:08X}\t{s}\n')
    with open(os.path.join(outdir, '26_all_symbols.tsv'), 'w') as f:
        f.write('flash_offset\tname\n')
        for o, s in syms:
            f.write(f'0x{o:08X}\t{s}\n')
    print(f'[*] -> 25_source_files.tsv / 26_all_symbols.tsv')

    # ---- 2) 找函数指针表: 连续 u32 落在 flash 代码区 ----
    # 代码区: 从 boot header 后的 0x10 到 0xA00000 左右 (字符串区起点)
    CODE_LO, CODE_HI = 0x0C000010, 0x0C000000 + 0xA00000
    print(f'[*] 扫描函数指针表 (u32 in 0x{CODE_LO:08X}..0x{CODE_HI:08X}) ...')
    # 统计每 4KB 窗口里有多少连续 3+ 个这样的指针
    runs = []
    i = 0
    while i < N - 4:
        v = struct.unpack_from('<I', data, i)[0]
        if CODE_LO <= v < CODE_HI:
            j = i
            cnt = 0
            while j < N - 4:
                vv = struct.unpack_from('<I', data, j)[0]
                if CODE_LO <= vv < CODE_HI:
                    cnt += 1; j += 4
                else:
                    break
            if cnt >= 3:
                runs.append((i, cnt))
            i = max(j, i + 4)
        else:
            i += 4
    tot = sum(c for _, c in runs)
    print(f'[*] 指针表段 {len(runs)} 个, 共 {tot} 个指针')
    runs.sort(key=lambda x: -x[1])
    for o, c in runs[:15]:
        print(f'    0x{o:08X}: {c} 个指针')

    with open(os.path.join(outdir, '27_function_pointer_tables.tsv'), 'w') as f:
        f.write('table_offset\tcount\n')
        for o, c in runs:
            f.write(f'0x{o:08X}\t{c}\n')
    with open(os.path.join(outdir, '27_fp_tables.json'), 'w') as f:
        json.dump([{'off': o, 'count': c,
                    'ptrs': list(struct.unpack_from('<%dI' % c, data, o))}
                   for o, c in runs], f)

    # ---- 3) 符号名 -> 邻近指针表: 找"名字后紧跟指针表"的模式 ----
    # BES 的 .symtab 常见布局: [name_off][value] 对
    print('\n[*] 检验 .symtab 布局: [u32 name_flash][u32 value_flash] ...')
    name_set = {o for o, _ in syms}
    matched = []
    for o, c in runs:
        # 在表前后 256 字节找名字指针
        for probe in range(max(0, o - 256), min(N - 4, o + c * 4 + 256), 4):
            v = struct.unpack_from('<I', data, probe)[0]
            if v in name_set:
                matched.append((probe, v))
    print(f'[*] 指针表附近发现名字指针 {len(matched)} 个')
    for p, nv in matched[:10]:
        print(f'    0x{p:08X} -> name@0x{nv:08X}')

    # ---- 4) 全局扫描: [name_ptr][value] 配对 (不限连续) ----
    print('\n[*] 全局扫描 name/value 配对 (name_ptr 在符号区, value 在代码区) ...')
    pairs = []
    for off in range(0x10, N - 8, 4):
        a, b = struct.unpack_from('<II', data, off)
        if a in name_set and (CODE_LO <= b < CODE_HI):
            pairs.append((off, a, b))
    print(f'[*] 配对数 {len(pairs)}')
    if pairs:
        for o, a, b in pairs[:20]:
            print(f'    0x{o:08X}: name 0x{a:08X}="{_name_at(syms,a)}" -> value 0x{b:08X}')
    with open(os.path.join(outdir, '28_symval_pairs.tsv'), 'w') as f:
        f.write('pair_offset\tname_offset\tname\tvalue\n')
        for o, a, b in pairs:
            f.write(f'0x{o:08X}\t0x{a:08X}\t{_name_at(syms,a)}\t0x{b:08X}\n')


def _name_at(syms, off):
    for o, s in syms:
        if o == off:
            return s
    return '?'


if __name__ == '__main__':
    main()
