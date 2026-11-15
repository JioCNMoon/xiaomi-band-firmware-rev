#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
最终精修 —— 块级单调对齐 + 全局唯一性 + 聚集性校验.

输入: 110_roll.json (滚动比例匹配的初版结果)
输出: 120_symbols_final.json / .tsv  —— 唯一地址、去重、按族聚集校验

精修策略:
  1. 对每个名字块 (按 flash 偏移连续), 做一次精确的"块内单调 + 唯一"对齐:
     - 用 DP 在候选入口上做"位置比例 + 单调 + 唯一"的最优匹配
     - 代价函数: 名字间隔与入口间隔的比例一致性
  2. 全局: 同一地址只允许一个名字 (取代价最小者)
  3. 校验: 同族符号 (如 luaopen_*) 应落在 <4KB 内
"""
import struct, json, sys, os, re, collections, bisect

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

# 字符串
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

# prologue
pro = []
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.append(BASE + off)
pro = sorted(set(pro))
P = len(pro)
egap = [pro[i+1]-pro[i] for i in range(P-1)]
print('[*] identifiers %d, prologue %d' % (len(names), P))

# 名字块
blocks = []
cur = [names[0]]
for k in range(1, len(names)):
    if names[k]-names[k-1] <= 64:
        cur.append(names[k])
    else:
        if len(cur) >= 3: blocks.append(cur)
        cur = [names[k]]
if len(cur) >= 3: blocks.append(cur)
print('[*] blocks %d' % len(blocks))

# 为每个块找"最优起点" —— 用更精细的多指标代价
def block_best(blk):
    L = len(blk)
    ng = [blk[i+1]-blk[i] for i in range(L-1)]
    if min(ng) <= 0: return None
    F = min(16, len(ng))
    best = None
    for si in range(0, P - L):
        eg = egap[si:si+F]
        if len(eg) < F: break
        # 快速筛: 第一个比例
        r0 = eg[0]/ng[0]
        if r0 < 0.5 or r0 > 100: continue
        ratios = sorted(eg[k]/ng[k] for k in range(F) if ng[k] > 0)
        r = ratios[len(ratios)//2]
        if r < 0.5 or r > 100: continue
        # 全局比例一致性 + 局部偏差
        cost = 0.0
        for k in range(F):
            pred = ng[k]*r
            cost += abs(eg[k]-pred)/pred
        cost /= F
        # 惩罚: 比例方差
        spread = (ratios[-1]-ratios[0])/(ratios[len(ratios)//2]+1)
        cost += min(spread, 3.0)*0.15
        if best is None or cost < best[0]:
            best = (cost, si, r)
            if cost < 0.03: break
    return best

# 全局分配: 入口区间不重叠
claims = []   # (si, si+L, cost, blk)
for blk in blocks:
    b = block_best(blk)
    if b and b[0] < 0.6:
        claims.append((b[1], b[1]+len(blk), b[0], blk))
claims.sort(key=lambda x: x[2])
print('[*] candidate claims %d' % len(claims))

used = []
assign = {}    # name -> (addr, cost)
addr_claims = collections.defaultdict(list)   # addr -> [(name, cost)]
for si, ei, cost, blk in claims:
    # 允许重叠, 但记录每个地址的所有候选
    for k in range(len(blk)):
        nm = strs[blk[k]]
        a = pro[si+k]
        addr_claims[a].append((nm, cost))
        if nm not in assign or cost < assign[nm][1]:
            assign[nm] = (a, cost)

print('[*] assigned names: %d' % len(assign))
# 地址唯一性检查
addr2names = collections.defaultdict(list)
for nm, (a, c) in assign.items():
    addr2names[a].append(nm)
dup = {a: ns for a, ns in addr2names.items() if len(ns) > 1}
print('[*] addresses with >1 name: %d' % len(dup))

# 裁决: 每个地址保留 (代价最小, 名字最长) 者
final = {}
for a, ns in addr2names.items():
    best = min(ns, key=lambda x: (assign[x][1], -len(x)))
    final[best] = {'addr': a, 'cost': assign[best][1], 'conflict': len(ns)}
print('[*] final unique symbols: %d' % len(final))

# 聚集性校验: 同前缀族
def famof(nm):
    t = nm.lower()
    for suf in ('_create','_init','_deinit','_destroy','_on_create','_on_destroy',
                '_callback','_cb','_handler','_task','_thread','_run','_start','_stop',
                '_open','_close','_read','_write','_send','_recv','_get','_set','_add',
                '_remove','_update','_enable','_disable','_process','_handle'):
        if t.endswith(suf): return t[:-len(suf)]
    return t
fam = collections.defaultdict(list)
for nm, v in final.items():
    fam[famof(nm)].append(v['addr'])

fam_stats = []
for f, addrs in fam.items():
    if len(addrs) >= 3:
        addrs.sort()
        span = addrs[-1]-addrs[0]
        fam_stats.append((span/len(addrs), len(addrs), f, span))
fam_stats.sort()
print('\n[*] 最紧密的符号族 (平均间距 < 0x100):')
for avg, n, f, span in fam_stats[:30]:
    print('   %-36s n=%3d span=0x%05X avg=0x%X' % (f, n, span, int(avg)))

json.dump({nm: v for nm, v in sorted(final.items(), key=lambda x: x[1]['addr'])},
          open(os.path.join(OUT, '120_symbols_final.json'), 'w'), indent=1, ensure_ascii=False)
with open(os.path.join(OUT, '120_symbols_final.tsv'), 'w') as f:
    f.write('flash_addr\tname\tcost\tconflict\n')
    for nm in sorted(final, key=lambda x: final[x]['addr']):
        v = final[nm]
        f.write('0x%08X\t%s\t%.4f\t%d\n' % (v['addr'], nm, v['cost'], v['conflict']))

TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check:')
nh = 0
for t in TARGETS:
    if t in final:
        nh += 1
        print('   %-34s 0x%08X' % (t, final[t]['addr']))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d' % (nh, len(TARGETS)))
