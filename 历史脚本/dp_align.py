#!/usr/bin/env python3
"""
全局单调映射优化器 v2 —— 用动态规划求全局最优对齐

模型:
  - 名字块 B_0..B_{m-1} 按 flash 位置排序
  - 入口序列 E_0..E_{n-1}
  - 每个块 B_i 对应入口序列的一个窗口起点 w_i, 且 w_i 严格递增 (链接顺序)
  - 块内第 k 个名字 <-> E_{w_i + k}
  - 代价: 冲突数 (同一地址被配不同名字) 最小 + 窗口距离惩罚最小

用 DP: dp[i][j] = 块 i 放在窗口 j 的最小代价, 约束 j > 上一个窗口
n=24160, m=1170 -> O(m*n) = 2800万, 可行 (纯 Python 偏慢, 用 numpy 或限制)

优化: 只考虑每个块附近的窗口 (由 flash 位置比例估计中心), 大幅缩小搜索空间.
"""
import struct, json, os, sys, re, collections

AP = 0x0C000000
ID_RE = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{1,63}$')


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    ents = []
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.append(AP + off)
    print(f'[*] 入口 {len(ents)}')

    names = {}
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0:
                s = data[i:j].decode('ascii', 'ignore')
                if ID_RE.match(s):
                    names[i] = s
                i = j + 1; continue
            i = j + 1
        else:
            i += 1
    noff = sorted(names)
    blocks = []
    i = 0
    while i < len(noff):
        j = i
        while j + 1 < len(noff) and noff[j + 1] - noff[j] <= 80:
            j += 1
        if j - i >= 1:
            blocks.append((noff[i], noff[j], [names[o] for o in noff[i:j + 1]]))
        i = j + 1
    blocks.sort(key=lambda b: b[0])
    print(f'[*] 名字块 {len(blocks)}, 名字总数 {len(names)}')

    # ---- 冲突敏感: 建立 name -> set(address) 已知约束 (来自地址数组法) ----
    hard = {}
    # 复用之前的 34_symtab.json 作为硬约束
    hp = os.path.join(outdir, '34_symtab.json')
    if os.path.exists(hp):
        for k, v in json.load(open(hp)).items():
            hard.setdefault(v, set()).add(int(k))
    print(f'[*] 硬约束 {sum(len(v) for v in hard.values())} 条')

    # ---- DP ----
    # 窗口起点候选: 限制在块数对应的"合理"范围内
    # 关键: 入口总数 vs 名字总数比例
    ratio = len(ents) / max(1, len(names))
    print(f'[*] 入口/名字 比例 {ratio:.3f}')

    # 为每个块估计窗口起点: 按名字序号累计推算
    # 累计名数 -> 对应入口索引 = 累计 * ratio
    cum = 0
    est = []
    for bo, eo, blk in blocks:
        est.append(int(cum * ratio))
        cum += len(blk)

    # 搜索窗口: 每个块 +/- W
    W = 400
    # DP over blocks with state = window start
    NEG = float('inf')
    prev = {}
    # cost[j] = min cost to place blocks[0..i] with last window start = j
    # 初始
    INF = 10 ** 9
    cur = [INF] * (len(ents) + 1)
    backptr = []
    b0, e0, blk0 = blocks[0]
    c0 = len(blk0)
    for j in range(max(0, est[0] - W), min(len(ents) - c0, est[0] + W) + 1):
        cur[j] = 0
    for bi in range(len(blocks)):
        bo, eo, blk = blocks[bi]
        c = len(blk)
        newcur = [INF] * (len(ents) + 1)
        newback = [-1] * (len(ents) + 1)
        lo = max(0, est[bi] - W)
        hi = min(len(ents) - c, est[bi] + W)
        # 前一个块的窗口起点必须 < 当前
        for j in range(lo, hi + 1):
            # 前驱: 找所有 k < j 的可达状态
            best = INF; bk = -1
            for k in range(max(0, lo - 2000), j):
                if cur[k] < best:
                    best = cur[k]; bk = k
            if bk < 0:
                continue
            # 代价: 硬约束冲突数
            bad = 0
            for k2, nm in enumerate(blk):
                a = ents[j + k2]
                hs = hard.get(nm)
                if hs and a not in hs:
                    bad += 1
            newcur[j] = best + bad
            newback[j] = bk
        cur = newcur
        backptr.append(newback)
        if bi % 100 == 0:
            print(f'    块 {bi}/{len(blocks)}')
    # 回溯
    jend = min(range(len(cur)), key=lambda x: cur[x])
    if cur[jend] >= INF:
        print('[!] DP 无可行解')
        return
    seq = []
    j = jend
    for bi in range(len(blocks) - 1, -1, -1):
        seq.append(j)
        j = backptr[bi][j]
        if j < 0: break
    seq.reverse()
    print(f'[*] DP 最优代价 {cur[jend]}, 对齐块 {len(seq)}')

    resolved = {}
    conflicts = 0
    for bi, j in enumerate(seq):
        bo, eo, blk = blocks[bi]
        for k2, nm in enumerate(blk):
            a = ents[j + k2]
            if a in resolved and resolved[a] != nm:
                conflicts += 1; continue
            if a not in resolved:
                resolved[a] = nm
    print(f'[*] 唯一地址 {len(resolved)}, 冲突 {conflicts}')
    with open(os.path.join(outdir, '36_dp_map.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '36_dp_map.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/36_dp_map.tsv')

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'rmmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'bt_sal_gatt_server_add_services', 'a2dp_state',
              'app_widget_create', 'bt_sal_hid_device_send_report',
              'bt_sal_gatt_client_register_notifications', 'bt_sal_le_add_white_list',
              'modlib_symtab', 'nsh_execute', 'luaopen_activity']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))


if __name__ == '__main__':
    main()
