#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
最终版符号恢复 —— 连续名字块 + 滚动比例匹配 (Rolling Ratio Match).

原理 (经过 8 轮迭代后确认的固件布局):
  1. 固件 .rodata 里保留了每个编译单元的函数名字符串, 顺序 = 源码定义顺序
     - 已验证例: nsh_main 紧邻 ../../nuttx/sched/init/nx_bringup.c
                 hal_norflash_get_size 等 5 个紧邻 norflash 源文件
  2. 同一编译单元的函数在 .text 中也按定义顺序连续排列
  3. 因此: 名字块 <-> 入口块, 顺序一一对应

本版算法:
  对每个"连续名字块"(>=4 个连续标识符串):
    1. 计算名字间隔序列 ng[0..k-1]
    2. 在全部 prologue 入口序列中滑动, 找一段 k 项, 使其间隔序列
       与 ng 最匹配 (允许一个全局比例因子 r)
    3. 用代价函数: sum |eg[i] - ng[i]*r| / (ng[i]*r), r 取中位数比
    4. 代价最小且 < 阈值者采纳, 并标记用过的入口区间
  5. 冲突的名字 (多个块给出不同地址) 用多数票裁决
"""
import struct, json, sys, os, re, collections, bisect

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
THRESH = float(sys.argv[3]) if len(sys.argv) > 3 else 0.35

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

# ---------- 字符串 ----------
strs = {}
i = 0
while i < N:
    if 32 <= data[i] < 127:
        j = i
        while j < N and 32 <= data[j] < 127: j += 1
        if j < N and data[j] == 0 and j - i >= 3:
            strs[i] = data[i:j].decode('ascii')
        i = j + 1
    else:
        i += 1
IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{2,63}$')
names = sorted((o for o, s in strs.items() if IDENT.match(s)))
print('[*] strings %d, identifiers %d' % (len(strs), len(names)))

# ---------- prologue 入口 ----------
pro = []
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.append(BASE + off)
pro = sorted(set(pro))
P = len(pro)
print('[*] prologue entries %d' % P)
# 入口间隔
egap = [pro[i+1]-pro[i] for i in range(P-1)]

# ---------- 连续名字块 ----------
# 名字在 flash 中按偏移排序; 连续 = 相邻名字偏移差 < 64 且都是标识符
blocks = []
cur = [names[0]]
for k in range(1, len(names)):
    if names[k] - names[k-1] <= 64:
        cur.append(names[k])
    else:
        if len(cur) >= 4: blocks.append(cur)
        cur = [names[k]]
if len(cur) >= 4: blocks.append(cur)
print('[*] name blocks (>=4): %d' % len(blocks))

# ---------- 对每个块做滚动匹配 ----------
votes = collections.defaultdict(collections.Counter)   # name -> {addr: count}
matched = 0
used_ranges = []
for bi, blk in enumerate(blocks):
    L = len(blk)
    ng = [blk[i+1]-blk[i] for i in range(L-1)]
    if min(ng) <= 0: continue
    F = min(10, len(ng))
    best = None
    # 滚动: 起点 si
    for si in range(0, P - L):
        eg = egap[si:si+F]
        if len(eg) < F: break
        ratios = [eg[k]/ng[k] for k in range(F) if ng[k] > 0]
        if not ratios: continue
        ratios.sort()
        r = ratios[len(ratios)//2]
        if r < 0.3 or r > 500: continue
        cost = 0.0
        for k in range(F):
            pred = ng[k]*r
            cost += abs(eg[k]-pred)/pred
        cost /= F
        if best is None or cost < best[0]:
            best = (cost, si, r)
            if cost < 0.05: break
    if best is None: continue
    cost, si, r = best
    if cost > THRESH: continue
    matched += 1
    used_ranges.append((si, si+L, cost))
    for k in range(L):
        nm = strs[blk[k]]
        votes[nm][pro[si+k]] += 1

print('[*] blocks matched: %d' % matched)

final = {}
for nm, c in votes.items():
    if not c: continue
    a, cnt = c.most_common(1)[0]
    total = sum(c.values())
    final[nm] = {'addr': a, 'votes': cnt, 'total': total,
                 'conf': round(cnt/total, 3)}

print('[*] symbols: %d' % len(final))
# 高置信
strong = {n: v for n, v in final.items() if v['conf'] >= 0.6}
print('[*] conf>=0.6: %d' % len(strong))

with open(os.path.join(OUT, '110_roll.tsv'), 'w') as f:
    f.write('flash_addr\tname\tvotes\ttotal\tconf\n')
    for nm in sorted(strong, key=lambda x: strong[x]['addr']):
        v = strong[nm]
        f.write('0x%08X\t%s\t%d\t%d\t%.3f\n' % (v['addr'], nm, v['votes'], v['total'], v['conf']))
json.dump({n: strong[n] for n in strong}, open(os.path.join(OUT, '110_roll.json'), 'w'), indent=1, ensure_ascii=False)

TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check:')
nh = 0
for t in TARGETS:
    if t in strong:
        nh += 1
        v = strong[t]
        print('   %-34s 0x%08X  conf=%.2f' % (t, v['addr'], v['conf']))
    else:
        cand = final.get(t)
        if cand:
            a, cnt = cand['votes'], cand['total']
            print('   %-34s (low conf 0x%08X %.2f)' % (t, a, cand['conf']))
        else:
            print('   %-34s MISS' % t)
print('[*] %d/%d' % (nh, len(TARGETS)))
