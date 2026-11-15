#!/usr/bin/env python3
"""
锚点标定法 —— 用可靠锚点求全局单调对齐

原理:
  名字块按 flash 位置排序 -> 入口序列窗口起点也必须单调递增.
  已知 K 个 (地址, 名字) 硬锚点, 可反推出每个锚点所属块的窗口起点.
  用锚点约束做带约束的全局 DP, 冲突最小化.

硬锚点来源:
  1. 地址数组法 (34_symtab.json): [addr][addr]... + 名字表  (289 个, 可靠)
  2. 交叉验证: 用多个独立来源投票

输出: 36/37 最终符号表
"""
import struct, json, os, sys, re, collections, bisect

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
    ent_set = {e: i for i, e in enumerate(ents)}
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
        blocks.append((noff[i], noff[j], [names[o] for o in noff[i:j + 1]]))
        i = j + 1
    blocks.sort(key=lambda b: b[0])
    print(f'[*] 名字块 {len(blocks)}')

    # ---- 硬锚点 ----
    hard = {}
    hp = os.path.join(outdir, '34_symtab.json')
    if os.path.exists(hp):
        for k, v in json.load(open(hp)).items():
            a = int(k)
            if a in ent_set:
                hard.setdefault(v, set()).add(a)
    print(f'[*] 硬锚点名字 {len(hard)}, 覆盖地址 {sum(len(s) for s in hard.values())}')

    # ---- 为每个块计算"锚点证据" ----
    # block bi 的窗口起点 w; 若块内第 k 个名字是锚点名, 且 hard[name] 含 ents[w+k], 则 w 唯一确定
    forced = {}   # bi -> w
    for bi, (bo, eo, blk) in enumerate(blocks):
        cands = []
        for k, nm in enumerate(blk):
            if nm in hard:
                hs = hard[nm]
                for a in hs:
                    idx = ent_set.get(a)
                    if idx is not None:
                        cands.append(idx - k)
        if cands:
            from collections import Counter
            cc = Counter(cands)
            w, n = cc.most_common(1)[0]
            if n >= 1 and (len(cc) == 1 or n >= 2):
                forced[bi] = (w, n, len(cc))
    print(f'[*] 被锚定的块 {len(forced)}')

    # ---- 锚点间线性插值, 逐段 DP ----
    # 建立 "块 -> 窗口" 的分段线性模型
    fb = sorted(forced.items())
    # 锚点对 (bi, w) -> 定义锚线
    anchors = [(bi, w) for bi, (w, n, tot) in fb]
    # 检查单调性
    mono = all(anchors[i][1] < anchors[i + 1][1] for i in range(len(anchors) - 1))
    print(f'[*] 锚点 {len(anchors)}, 单调: {mono}')

    # 用锚点插值出每个块的估计窗口
    est = {}
    for bi in range(len(blocks)):
        lo = None; hi = None
        for a in range(len(anchors) - 1, -1, -1):
            if anchors[a][0] <= bi:
                lo = anchors[a]; break
        for a in range(len(anchors)):
            if anchors[a][0] >= bi:
                hi = anchors[a]; break
        if lo and hi and lo[0] != hi[0]:
            t = (bi - lo[0]) / (hi[0] - lo[0])
            est[bi] = int(lo[1] + t * (hi[1] - lo[1]))
        elif lo:
            est[bi] = lo[1] + (bi - lo[0])
        elif hi:
            est[bi] = hi[1] - (hi[0] - bi)
        else:
            est[bi] = 0

    # ---- 局部 DP: 窗口起点限制在 est +- 60, 且必须满足锚点 ----
    INF = 10 ** 9
    W = 60
    cur = [INF] * (len(ents) + 1)
    back = []
    bi = 0
    blk = blocks[0][2]
    c = len(blk)
    lo = max(0, est[0] - W); hi = min(len(ents) - c, est[0] + W)
    for j in range(lo, hi + 1):
        cur[j] = 0
    for bi in range(len(blocks)):
        blk = blocks[bi][2]
        c = len(blk)
        newcur = [INF] * (len(ents) + 1)
        newback = [-1] * (len(ents) + 1)
        lo = max(0, est[bi] - W); hi = min(len(ents) - c, est[bi] + W)
        if bi in forced:
            lo = hi = forced[bi][0]
        for j in range(lo, hi + 1):
            # 前驱
            prev_hi = j - 1
            bk = -1; best = INF
            for k in range(max(0, j - 400), prev_hi + 1):
                if cur[k] < best:
                    best = cur[k]; bk = k
            if bk < 0: continue
            bad = 0
            for k2, nm in enumerate(blk):
                a = ents[j + k2]
                hs = hard.get(nm)
                if hs and a not in hs: bad += 1
            newcur[j] = best + bad
            newback[j] = bk
        cur = newcur
        back.append(newback)
    jend = min(range(len(cur)), key=lambda x: cur[x])
    if cur[jend] >= INF:
        print('[!] 无解, 回退到估计值')
        seq = [est.get(bi, 0) for bi in range(len(blocks))]
    else:
        seq = []
        j = jend
        for bi in range(len(blocks) - 1, -1, -1):
            seq.append(j); j = back[bi][j]
            if j < 0: break
        seq.reverse()
    print(f'[*] DP 代价 {cur[jend] if cur[jend] < INF else "N/A"}')

    resolved = {}
    conflicts = 0
    for bi, j in enumerate(seq):
        blk = blocks[bi][2]
        if j + len(blk) > len(ents): continue
        for k, nm in enumerate(blk):
            a = ents[j + k]
            if a in resolved and resolved[a] != nm:
                conflicts += 1; continue
            if a not in resolved:
                resolved[a] = nm
    print(f'[*] 唯一地址 {len(resolved)}, 冲突 {conflicts}')

    with open(os.path.join(outdir, '37_anchored_map.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '37_anchored_map.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/37_anchored_map.tsv')

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'rmmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'bt_sal_gatt_server_add_services', 'a2dp_state',
              'app_widget_create', 'bt_sal_hid_device_send_report',
              'bt_sal_gatt_client_register_notifications', 'bt_sal_le_add_white_list',
              'modlib_symtab', 'nsh_execute', 'luaopen_activity', 'luaopen_dataman',
              'luaopen_screen', 'luaopen_navigator', 'luaopen_vibrator', 'luaopen_topic']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))


if __name__ == '__main__':
    main()
