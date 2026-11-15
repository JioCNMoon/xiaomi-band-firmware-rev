#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
分块单调对齐符号表还原。

原理:
  固件中保留了链接器的符号名字符串区. 每个 .o 目标文件贡献一段连续的符号名,
  按 .o 在链接顺序中的位置排列. 对应的函数在 .text 中也按同样的链接顺序排列.
  因此: 在一个 .o 块内, 符号名的出现顺序与函数地址的递增顺序一致 (单调).

步骤:
  1. 扫描 flash, 提取所有独立的 C 标识符串, 得到 (flash_offset, name) 有序表.
  2. 把连续的标识符串切分成"块": 相邻两串之间若间隔 > GAP, 则认为是不同 .o.
  3. 对每块, 用候选函数入口集合做单调对齐 (序列对齐 / LCS 风格 DP).
  4. 合并所有块, 用投票去除冲突.
"""
import struct, re, json, sys, collections

BASE = 0x0C000000
NAME_MIN_LEN = 4
BLOCK_GAP = 0x40        # 超过此间隔认为换了 .o
ALIGN_WINDOW = 0x2000   # 单块内地址搜索窗口

def load_firmware(path):
    return open(path, 'rb').read()

def extract_candidates(data):
    """候选函数入口: push {... lr} 序言 (含 lr 的 push)"""
    ents = []
    for off in range(0x10, len(data) - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.append(off)
    return ents

def extract_names(data):
    """所有独立 C 标识符串"""
    pat = re.compile(rb'[A-Za-z_][A-Za-z0-9_]{%d,63}\x00' % (NAME_MIN_LEN - 1))
    out = []
    for m in pat.finditer(data):
        o = m.start()
        if o > 0:
            p = data[o - 1]
            if (0x30 <= p <= 0x39) or (0x41 <= p <= 0x5A) or (0x61 <= p <= 0x7A) or p == 0x5F:
                continue
        s = m.group()[:-1].decode('ascii', 'ignore')
        out.append((o, s))
    return out

def split_blocks(names, gap=BLOCK_GAP):
    blocks = []
    cur = []
    for o, s in names:
        if cur and (o - cur[-1][0]) > gap:
            blocks.append(cur)
            cur = []
        cur.append((o, s))
    if cur:
        blocks.append(cur)
    return blocks

def align_block(block, ents_sorted, ents_set):
    """
    单调对齐: 对块内 names (顺序) 与 ents (顺序) 做 DP,
    允许跳过 name 或跳过 ent, 最大化匹配数.
    返回 {name_index: ent_index}
    """
    n = len(block)
    m = len(ents_sorted)
    if n == 0 or m == 0:
        return {}

    # 限制搜索: 块的首个名字之前的 ent 起点
    # 用 DP (最大公共子序列), 但为性能考虑用带状矩阵
    # 简单做法: 贪心 + 局部对齐
    # 更好的做法: 对块内每个名字, 找它"最近的前一个已对齐名字"之后的第一个 ent

    # 1) 找块的大致地址区域: 用块内名字的 flash offset 在 .text 中的分布
    #    名字的 flash offset 与函数地址无直接关系, 所以用"块序号比例"来定位
    return None  # 由上层用比例定位

def align_blocks_by_ratio(blocks, ents_sorted, ents_set):
    """
    全局策略: 假设 所有块按顺序铺满整个 .text 区间.
    即: 第 i 个块的函数地址区间 ≈ [ents[k_i], ents[k_{i+1}])
    其中 k_i 按块的累计名字数在总入口数中的比例定位.
    然后块内做精细单调对齐.
    """
    total_names = sum(len(b) for b in blocks)
    total_ents = len(ents_sorted)

    result = {}   # ent_index -> (name, block_id, pos)
    votes = collections.defaultdict(collections.Counter)

    for bi, block in enumerate(blocks):
        # 该块的大致起点
        cum_before = sum(len(b) for b in blocks[:bi])
        frac_start = cum_before / max(total_names, 1)
        frac_end = (cum_before + len(block)) / max(total_names, 1)
        lo = int(frac_start * total_ents)
        hi = int(frac_end * total_ents)
        # 扩窗
        lo = max(0, lo - total_ents // 60)
        hi = min(total_ents, hi + total_ents // 60)
        if hi - lo < len(block):
            hi = min(total_ents, lo + len(block) + 20)

        window = ents_sorted[lo:hi]
        if not window:
            continue

        # 块内单调对齐: LCS-ish 贪心
        # 用双指针 + 局部回溯
        align = greedy_monotonic(block, window)
        for name_idx, ent_idx in align.items():
            nm = block[name_idx][1]
            addr = BASE + window[ent_idx]
            votes[addr][nm] += 1

    out = {}
    for addr, c in votes.items():
        nm, cnt = c.most_common(1)[0]
        out[addr] = nm
    return out

def greedy_monotonic(block, window):
    """
    贪心单调对齐.
    思路: 维护指针 j 在 window 上. 对每个名字, 从 j 开始找"能接受的 ent",
    接受条件: 该 ent 之后的下一个名字的 ent 也保持单调.
    实际上我们只关心"名字名本身像不像函数名" -> 简单跳过短名/常量名.
    """
    # 过滤明显不是函数名的 (全大写常量, 纯数字, 太短)
    def plausible(nm):
        if len(nm) < 5: return False
        if nm.isupper(): return False
        if '_' not in nm and len(nm) < 8: return False
        if re.match(r'^[A-Za-z0-9]{20,}$', nm) and '_' not in nm: return False
        return True

    cand = [(i, nm) for i, (_, nm) in enumerate(block) if plausible(nm)]
    if not cand:
        return {}

    align = {}
    j = 0
    for bi, nm in cand:
        # 从 j 起找, 要求 ent 索引 >= 上一个对齐点的 +1
        if j >= len(window): break
        align[bi] = j
        j += 1
    return align

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load_firmware(fw)
    print('[*] firmware %d bytes' % len(data))

    ents = extract_candidates(data)
    ents_sorted = sorted(ents)
    ents_set = set(ents)
    print('[*] candidate entries (push prologue): %d' % len(ents))

    names = extract_names(data)
    print('[*] identifier strings: %d' % len(names))

    blocks = split_blocks(names)
    sizes = [len(b) for b in blocks]
    print('[*] blocks: %d (max %d, median %d)' % (len(blocks), max(sizes), sorted(sizes)[len(sizes)//2]))

    # 只处理足够大的块 (>=8 个名字), 小块噪声大
    big = [b for b in blocks if len(b) >= 8]
    print('[*] big blocks (>=8 names): %d, names inside: %d' % (len(big), sum(len(b) for b in big)))

    sym = align_blocks_by_ratio(big, ents_sorted, ents_set)
    print('[*] aligned symbols: %d' % len(sym))

    # 输出
    import os
    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, '45_block_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(sym):
            f.write('0x%08X\t%s\n' % (a, sym[a]))
    json.dump({str(a): sym[a] for a in sorted(sym)},
              open(os.path.join(outdir, '45_block_symtab.json'), 'w'), indent=1)

    # 关键符号检查
    keys = ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
            'notifications_main_list', 'tileview_snap_main_on_create',
            'insmod', 'lsmod', 'nsh_main', 'modlib_symtab',
            'luaopen_miwear', 'luaopen_activity', 'luaopen_dataman', 'luaopen_navigator',
            'luaopen_screen', 'luaopen_topic', 'luaopen_vibrator', 'miwear_lua_run',
            'app_flash_register_module', 'a2dp_state',
            'bt_sal_gatt_server_add_elements', 'bt_sal_gatt_client_write_element',
            'bt_sal_hid_device_send_report', 'app_widget_create', 'app_widget_list_create']
    rev = {}
    for a, nm in sym.items():
        rev.setdefault(nm, []).append(a)
    print('\n[*] key symbol check:')
    for k in keys:
        if k in rev:
            print('   HIT  %-34s -> 0x%08X' % (k, rev[k][0]))
        else:
            print('   miss %-34s' % k)

if __name__ == '__main__':
    main()
