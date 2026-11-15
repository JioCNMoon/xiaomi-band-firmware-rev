#!/usr/bin/env python3
"""
锚点标定 v3 —— 快速版

不做 O(n^2) 的 DP. 改用:
  1. 用硬锚点 (地址数组法) 得到若干 (block_idx -> window_start) 约束
  2. 在锚点之间做线性插值 + 小范围局部修正 (每个块在插值点 +-8 内搜索, 选代价最小)
  3. 全局保证单调

复杂度 O(blocks * 17 * block_size) ~ 可接受.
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
    ent_idx = {e: i for i, e in enumerate(ents)}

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
    print(f'[*] 块 {len(blocks)}, 入口 {len(ents)}', flush=True)

    # 硬锚点
    hard = {}
    hp = os.path.join(outdir, '34_symtab.json')
    if os.path.exists(hp):
        for k, v in json.load(open(hp)).items():
            a = int(k)
            if a in ent_idx:
                hard.setdefault(v, set()).add(a)
    print(f'[*] 硬锚点 {sum(len(s) for s in hard.values())}', flush=True)

    # 每块: 强制窗口 (若能由锚点唯一确定)
    forced = {}
    for bi, (bo, eo, blk) in enumerate(blocks):
        cnt = collections.Counter()
        for k, nm in enumerate(blk):
            if nm in hard:
                for a in hard[nm]:
                    idx = ent_idx[a]
                    cnt[idx - k] += 1
        if cnt:
            w, n = cnt.most_common(1)[0]
            forced[bi] = w

    fb = sorted(forced.items())
    print(f'[*] 锚定块 {len(fb)}', flush=True)

    # 插值估计
    est = [0] * len(blocks)
    for bi in range(len(blocks)):
        lo = hi = None
        for a in range(len(fb) - 1, -1, -1):
            if fb[a][0] <= bi: lo = fb[a]; break
        for a in range(len(fb)):
            if fb[a][0] >= bi: hi = fb[a]; break
        if lo and hi and lo[0] != hi[0]:
            t = (bi - lo[0]) / (hi[0] - lo[0])
            est[bi] = int(lo[1] + t * (hi[1] - lo[1]))
        elif lo: est[bi] = lo[1] + (bi - lo[0])
        elif hi: est[bi] = hi[1] - (hi[0] - bi)

    # 逐块局部优化 (保持单调)
    R = 12
    prev = -1
    chosen = []
    for bi in range(len(blocks)):
        blk = blocks[bi][2]
        c = len(blk)
        base = est[bi]
        best_j, best_cost = None, None
        for d in range(-R, R + 1):
            j = base + d
            if j <= prev: continue
            if j < 0 or j + c > len(ents): continue
            if bi in forced and j != forced[bi]: continue
            cost = 0
            for k, nm in enumerate(blk):
                a = ents[j + k]
                hs = hard.get(nm)
                if hs and a not in hs: cost += 1
            # 惩罚: 偏离插值
            cost += abs(d) * 0.01
            if best_cost is None or cost < best_cost:
                best_cost, best_j = cost, j
        if best_j is None:
            best_j = max(prev + 1, min(base, len(ents) - c))
        chosen.append(best_j)
        prev = best_j
    print(f'[*] 对齐完成, 单调性检查: {all(chosen[i] <= chosen[i+1] for i in range(len(chosen)-1))}', flush=True)

    resolved = {}
    conflicts = 0
    for bi, j in enumerate(chosen):
        blk = blocks[bi][2]
        for k, nm in enumerate(blk):
            if j + k >= len(ents): break
            a = ents[j + k]
            if a in resolved and resolved[a] != nm:
                conflicts += 1; continue
            if a not in resolved:
                resolved[a] = nm
    print(f'[*] 唯一地址 {len(resolved)}, 冲突 {conflicts}', flush=True)

    with open(os.path.join(outdir, '38_final_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '38_final_symtab.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/38_final_symtab.tsv', flush=True)

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'rmmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'bt_sal_gatt_server_add_services', 'a2dp_state',
              'app_widget_create', 'bt_sal_hid_device_send_report',
              'bt_sal_gatt_client_register_notifications', 'bt_sal_le_add_white_list',
              'modlib_symtab', 'nsh_execute', 'luaopen_activity', 'luaopen_dataman',
              'luaopen_screen', 'luaopen_navigator', 'luaopen_vibrator', 'luaopen_topic',
              'luaopen_miwear', 'app_widget_list', 'app_list', 'control_page']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))


if __name__ == '__main__':
    main()
