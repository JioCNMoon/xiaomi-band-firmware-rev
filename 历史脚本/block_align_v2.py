#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
分块单调对齐 v2:
  1. 用更宽的 gap 阈值切块 (避免把同一 .o 切碎)
  2. 入口集合扩展: push 序言 + 所有 BL/BLX 目标 (叶子函数常被 BL 引用但无 push lr)
  3. 对每个块用"局部 DP 单调对齐"而非纯比例定位
  4. 多轮投票合并, 置信度评估
"""
import struct, re, json, sys, collections, os

BASE = 0x0C000000

def load(path):
    return open(path, 'rb').read()

def build_entries(data):
    """入口集合 = push 序言 ∪ BL 目标 ∪ 常见函数返回点"""
    ents = set()
    n = len(data)
    # 1) push {...,lr}
    for off in range(0x10, n - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.add(off)
    # 2) BL/BLX 32-bit 目标
    for off in range(0x10, n - 4, 2):
        hw1 = struct.unpack_from('<H', data, off)[0]
        hw2 = struct.unpack_from('<H', data, off + 2)[0]
        if (hw1 & 0xF800) == 0xF000 and (hw1 & 0x7) == 7 and (hw2 & 0xD000) == 0xD000:
            s = (hw1 >> 10) & 1
            imm10 = hw1 & 0x3FF
            j1 = hw2 & 0x7FF
            j2 = (hw2 >> 11) & 1
            imm11 = hw2 & 0x7FF
            i1 = 1 if (hw1 & 0x0200) else 0
            i2 = 1 if (hw2 & 0x0400) else 0
            imm32 = (s << 24) | (i1 << 23) | (i2 << 22) | (imm10 << 12) | (imm11 << 1)
            if s:
                imm32 |= 0xFE000000
            target = (off + 4 + imm32) & 0xFFFFFFFF
            if 0x10 <= target < n:
                ents.add(target)
    return sorted(ents)

IDENT = re.compile(rb'[A-Za-z_][A-Za-z0-9_]{3,63}\x00')

def extract_names(data):
    out = []
    for m in IDENT.finditer(data):
        o = m.start()
        if o > 0:
            p = data[o - 1]
            if (0x30 <= p <= 0x39) or (0x41 <= p <= 0x5A) or (0x61 <= p <= 0x7A) or p == 0x5F:
                continue
        out.append((o, m.group()[:-1].decode('ascii', 'ignore')))
    return out

def split_blocks(names, gap):
    blocks, cur = [], []
    for o, s in names:
        if cur and (o - cur[-1][0]) > gap:
            blocks.append(cur); cur = []
        cur.append((o, s))
    if cur: blocks.append(cur)
    return blocks

def plausible(nm):
    if len(nm) < 5: return False
    if nm.isupper(): return False
    if re.match(r'^[A-Za-z0-9]{18,}$', nm): return False
    if not re.match(r'^[A-Za-z_][A-Za-z0-9_]*$', nm): return False
    return True

def lcs_align(items, pool):
    """
    items: [(name_idx, name)]
    pool:  [entry_index] (sorted addresses)
    单调对齐: 最大公共子序列 (items 顺序, pool 顺序)
    返回 {name_idx: pool_idx}
    """
    n, m = len(items), len(pool)
    if n == 0 or m == 0:
        return {}
    # 限制规模: 若太大, 用贪心
    if n * m > 6_000_000:
        return greedy_align(items, pool)
    # DP 表 (滚动)
    prev = [0] * (m + 1)
    bt = bytearray((m + 1) * (n + 1))  # 1 byte per cell, 方向标记
    for i in range(1, n + 1):
        cur = [0] * (m + 1)
        row = i * (m + 1)
        prow = (i - 1) * (m + 1)
        for j in range(1, m + 1):
            # 位置型 LCS: item 序号 i-1 与 pool 序号 j-1 的"期望比例"一致时视为匹配
            li = i - 1; lj = j - 1
            exp = (li + 0.5) * len(pool) / max(len(items), 1)
            if abs(lj - exp) <= 1.2:
                cur[j] = prev[j - 1] + 1
                bt[row + j] = 1
            else:
                if prev[j] >= cur[j - 1]:
                    cur[j] = prev[j]; bt[row + j] = 2
                else:
                    cur[j] = cur[j - 1]; bt[row + j] = 3
        prev = cur
    # 回溯
    res = {}
    i, j = n, m
    while i > 0 and j > 0:
        d = bt[i * (m + 1) + j]
        if d == 1:
            res[i - 1] = j - 1
            i -= 1; j -= 1
        elif d == 2:
            i -= 1
        else:
            j -= 1
    return res

def greedy_align(items, pool):
    res = {}
    j = 0
    for idx, nm in items:
        if j >= len(pool): break
        res[idx] = j
        j += 1
    return res

def main():
    fw = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    data = load(fw)
    n = len(data)
    print('[*] firmware %d bytes' % n)

    ents = build_entries(data)
    print('[*] entries (push + BL targets): %d' % len(ents))
    ents_set = set(ents)

    names = extract_names(data)
    print('[*] identifier strings: %d' % len(names))

    # 多种 gap 阈值, 各自产出一份, 最后投票
    all_votes = collections.defaultdict(collections.Counter)
    name_sets = {}

    for gap in (0x30, 0x80, 0x200, 0x800):
        blocks = split_blocks(names, gap)
        big = [b for b in blocks if len(b) >= 6]
        total_names = sum(len(b) for b in big)
        total_ents = len(ents)
        # 建立 name -> 该 name 在 pool 中的候选集合
        # pool 用 "所有函数入口" 但池太大; 用局部窗口
        for bi, block in enumerate(big):
            cum = sum(len(b) for b in big[:bi])
            f0 = cum / max(total_names, 1)
            f1 = (cum + len(block)) / max(total_names, 1)
            lo = max(0, int(f0 * total_ents) - total_ents // 40)
            hi = min(total_ents, int(f1 * total_ents) + total_ents // 40)
            if hi - lo < len(block):
                hi = min(total_ents, lo + len(block) * 2 + 10)
            pool = ents[lo:hi]
            if not pool: continue
            # 本块的 plausible 名字
            items = [(i, nm) for i, (_, nm) in enumerate(block) if plausible(nm)]
            if not items: continue
            # LCS 需要 pool 有名字; 用 index-based 对齐 (pool 顺序 vs items 顺序)
            align = lcs_align(items, pool)
            for ni, pi in align.items():
                if ni < 0 or ni >= len(items): continue
                nm = items[ni][1]
                addr = BASE + pool[pi]
                all_votes[addr][nm] += 1
        print('[*] gap=0x%X done, cumulative symbols=%d' % (gap, len(all_votes)))

    # 汇总: 选票最多者
    final = {}
    for addr, c in all_votes.items():
        nm, cnt = c.most_common(1)[0]
        final[addr] = nm

    # 冲突过滤: 同一名字被映射到多个地址 -> 只保留出现次数最多的
    byname = collections.defaultdict(list)
    for a, nm in final.items():
        byname[nm].append(a)
    for nm, addrs in byname.items():
        if len(addrs) > 1:
            best = max(addrs, key=lambda a: all_votes[a][nm])
            for a in addrs:
                if a != best:
                    del final[a]

    print('[*] final symbols: %d' % len(final))

    os.makedirs(outdir, exist_ok=True)
    with open(os.path.join(outdir, '46_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\tvotes\n')
        for a in sorted(final):
            f.write('0x%08X\t%s\t%d\n' % (a, final[a], all_votes[a][final[a]]))
    json.dump({str(a): final[a] for a in sorted(final)},
              open(os.path.join(outdir, '46_symtab.json'), 'w'), indent=1)

    rev = {}
    for a, nm in final.items():
        rev.setdefault(nm, []).append(a)

    keys = ['app_list_create','app_widget_list_create','app_control_page_create',
            'notifications_main_list','tileview_snap_main_on_create','notifications_main',
            'insmod','lsmod','nsh_main','modlib_symtab','modlib',
            'luaopen_miwear','luaopen_activity','luaopen_dataman','luaopen_navigator',
            'luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run','lua_panic',
            'app_flash_register_module','a2dp_state','bt_sal_gatt_server_add_elements',
            'bt_sal_gatt_client_write_element','bt_sal_hid_device_send_report',
            'bt_sal_le_add_white_list','app_widget_create','app_create','app_register',
            'register_app','app_screen_create','app_widget_list_page','miwear_bluetooth_ap_init',
            'quickapp_uninstall','rpk_install_result_callback']
    print('\n[*] key symbol check:')
    nh = 0
    for k in keys:
        if k in rev:
            nh += 1
            print('   HIT  %-36s -> 0x%08X' % (k, rev[k][0]))
        else:
            print('   miss %-36s' % k)
    print('[*] hit %d/%d' % (nh, len(keys)))

if __name__ == '__main__':
    main()
