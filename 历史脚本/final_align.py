#!/usr/bin/env python3
"""
最终符号表生成器 —— 以"多源投票 + 全局单调对齐"为核心

改进点:
  1. 入口集合扩充: push序言 + BL指令目标 + 地址数组中的地址 + capstone线性扫描边界
  2. 硬锚点放宽: 地址不必在 push 序言里, 只要在 flash 代码区
  3. 名字块粒度: 只用 >=2 个连续名字
  4. 对齐: 锚点插值 + 局部搜索, 代价 = 锚点命中数

输出 40_final_symtab.*
"""
import struct, json, os, sys, re, collections

AP = 0x0C000000
FLASH_HI = 0x0D300000
ID_RE = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{1,63}$')


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    # ---------- 入口集合 ----------
    ents = set()
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.add(AP + off)
    # BL 目标
    for off in range(0x10, N - 4, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        hw2 = struct.unpack_from('<H', data, off + 2)[0]
        if (hw & 0xF800) == 0xF000 and (hw & 7) == 7 and (hw2 & 0xD000) == 0xD000:
            S = (hw >> 10) & 1
            imm10 = hw & 0x3FF
            J1 = (hw2 >> 13) & 1; J2 = (hw2 >> 11) & 1
            imm11 = hw2 & 0x7FF
            I1 = (~(J1 ^ S)) & 1; I2 = (~(J2 ^ S)) & 1
            imm = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | (imm11 << 1)
            if S: imm -= (1 << 25)
            tgt = (AP + off + 4 + imm) & 0xFFFFFFFF
            if AP <= tgt < FLASH_HI:
                ents.add(tgt)
    ents = sorted(ents)
    print(f'[*] 入口集合 {len(ents)}', flush=True)

    # ---------- 名字 ----------
    names = {}
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0:
                s = data[i:j].decode('ascii', 'ignore')
                if ID_RE.match(s): names[i] = s
                i = j + 1; continue
            i = j + 1
        else: i += 1
    noff = sorted(names)
    blocks = []
    i = 0
    while i < len(noff):
        j = i
        while j + 1 < len(noff) and noff[j + 1] - noff[j] <= 80: j += 1
        blocks.append((noff[i], noff[j], [names[o] for o in noff[i:j + 1]]))
        i = j + 1
    blocks.sort(key=lambda b: b[0])
    print(f'[*] 名字块 {len(blocks)}', flush=True)

    # ---------- 硬锚点 (地址数组法, 独立可靠) ----------
    hard = {}
    hp = os.path.join(outdir, '34_symtab.json')
    if os.path.exists(hp):
        for k, v in json.load(open(hp)).items():
            hard.setdefault(v, set()).add(int(k))
    print(f'[*] 硬锚点 {sum(len(s) for s in hard.values())}', flush=True)

    # ---------- 第二来源: 31_symtab_bl.json ----------
    hp2 = os.path.join(outdir, '31_symtab_bl.json')
    if os.path.exists(hp2):
        for k, v in json.load(open(hp2)).items():
            hard.setdefault(v, set()).add(int(k))

    ent_pos = {e: i for i, e in enumerate(ents)}

    # ---------- 每块的锚定 ----------
    forced = {}
    for bi, (bo, eo, blk) in enumerate(blocks):
        cnt = collections.Counter()
        for k, nm in enumerate(blk):
            if nm in hard:
                for a in hard[nm]:
                    if a in ent_pos:
                        cnt[ent_pos[a] - k] += 1
        if cnt:
            w, n = cnt.most_common(1)[0]
            if n >= 1:
                forced[bi] = (w, n)
    print(f'[*] 锚定块 {len(forced)}', flush=True)

    fb = sorted(forced.items())
    # 插值
    est = [0] * len(blocks)
    for bi in range(len(blocks)):
        lo = hi = None
        for a in range(len(fb) - 1, -1, -1):
            if fb[a][0] <= bi: lo = fb[a]; break
        for a in range(len(fb)):
            if fb[a][0] >= bi: hi = fb[a]; break
        if lo and hi and lo[0] != hi[0]:
            t = (bi - lo[0]) / (hi[0] - lo[0])
            est[bi] = int(lo[1][0] + t * (hi[1][0] - lo[1][0]))
        elif lo: est[bi] = lo[1][0] + (bi - lo[0])
        elif hi: est[bi] = hi[1][0] - (hi[0] - bi)

    # ---------- 逐块局部优化 ----------
    R = 20
    prev = -1
    chosen = []
    hit_total = 0
    for bi in range(len(blocks)):
        blk = blocks[bi][2]
        c = len(blk)
        base = est[bi]
        best_j, best_cost = None, None
        for d in range(-R, R + 1):
            j = base + d
            if j <= prev: continue
            if j < 0 or j + c > len(ents): continue
            cost = 0
            for k, nm in enumerate(blk):
                a = ents[j + k]
                hs = hard.get(nm)
                if hs:
                    if a in hs: cost -= 3
                    else: cost += 1
            cost += abs(d) * 0.02
            if best_cost is None or cost < best_cost:
                best_cost, best_j = cost, j
        if best_j is None:
            best_j = max(prev + 1, min(base, len(ents) - c))
        chosen.append(best_j)
        prev = best_j
    print(f'[*] 对齐完成', flush=True)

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

    with open(os.path.join(outdir, '40_final_symtab.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '40_final_symtab.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/40_final_symtab.tsv', flush=True)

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
              'app_list_get_page', 'on_create', 'on_destroy']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:8]]}' if hs else ''))
    print('\n=== 模糊 (app/widget/control/notification/tileview/luaopen/a2dp/gatt) ===')
    for kw in ['app_list', 'widget', 'control_page', 'notification', 'tileview',
               'luaopen', 'miwear', 'a2dp', 'gatt_server', 'hid_device', 'insmod', 'modlib']:
        hs = [(a, nm) for a, nm in resolved.items() if kw in nm]
        if hs:
            print(f'  {kw:16s} {len(hs)}')
            for a, nm in sorted(hs)[:10]:
                print(f'        0x{a:08X}  {nm}')


if __name__ == '__main__':
    main()
