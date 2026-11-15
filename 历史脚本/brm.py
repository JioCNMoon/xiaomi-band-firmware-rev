#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第四版符号恢复 —— 编译单元锚点 + 双向比例匹配 (Bidirectional Ratio Matching).

核心思想:
  一个编译单元 (.o) 在固件中产生两段连续数据:
     .text 段: 一串函数入口 (按源码定义顺序)
     .rodata 段: 一串函数名字符串 (同样顺序) + __FILE__ 路径 + 其他常量
  两段在 flash 中的"相对顺序"和"间距比例"是稳定的.

  用 __FILE__ 路径做锚点, 对每个单元:
     1. 取其 .rodata 中的名字块 (从 __FILE__ 往前的连续标识符串)
     2. 在整个 flash 中找"最像这串名字"的函数入口簇:
         - 用名字间的相邻间隔比值作为指纹
         - 遍历所有候选入口簇, 计算指纹相似度
     3. 取相似度最高的候选簇, 做一一映射

这比纯全局 DP 精确, 因为簇内是局部指纹匹配, 不会长距离空洞拉偏.
"""
import struct, json, sys, os, re, bisect, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
CODE_END = min(0xD30000, N)

# ---- 字符串表 ----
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
starts = sorted(strs.keys())
IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{2,63}$')
names_by_off = {o: s for o, s in strs.items() if IDENT.match(s)}
print('[*] strings %d, identifiers %d' % (len(strs), len(names_by_off)))

FILE_RE = re.compile(r'^[A-Za-z0-9_./+-]*\.(c|cc|cpp|h|hpp|S|s|asm)$')
files = sorted(o for o, s in strs.items() if FILE_RE.match(s) and '/' in s)

def prev_str_off(off):
    i = bisect.bisect_left(starts, off) - 1
    return starts[i] if i >= 0 else None

# ---- 函数入口候选 ----
pro = []
for off in range(0x10, CODE_END - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.append(BASE + off)
pro = sorted(set(pro))
print('[*] prologue entries %d' % len(pro))

# 入口间隔 (作为指纹)
def entry_gaps(start_idx, count):
    return [pro[start_idx+i+1] - pro[start_idx+i] for i in range(count) if start_idx+i+1 < len(pro)]

# ---- 对每个编译单元做匹配 ----
results = {}
conflicts = collections.Counter()
unit_info = []

for fo in files:
    # 回溯取该单元的标识符块 (紧邻 __FILE__, 允许少量填充)
    block = []
    cur = fo
    while True:
        prev = prev_str_off(cur)
        if prev is None or prev not in names_by_off: break
        if cur - prev > 200: break
        block.append((prev, names_by_off[prev]))
        cur = prev
        if len(block) >= 120: break
    block.reverse()
    if len(block) < 4: continue

    # 名字间隔指纹
    name_gaps = [block[i+1][0] - block[i][0] for i in range(len(block)-1)]
    if not name_gaps: continue
    med = sorted(name_gaps)[len(name_gaps)//2]
    if med <= 0: continue

    # 候选: .text 簇的间隔也应大致成比例 (代码空间通常 > 字符串空间)
    # 用 ratio 扫描: 对每个 pro 起点, 计算其间隔序列与 name_gaps 的最佳比例
    best = None
    # 限制: 名字块在 flash 中的位置, 代码簇通常在其之前 (rodata 在 text 后)
    # 但 BES 布局不保证 -> 全局扫
    L = len(block)
    # 为效率, 只取前 12 个间隔做指纹
    F = min(12, len(name_gaps))
    fp_name = name_gaps[:F]
    # 预计算所有入口间隔
    # 优化: 只扫描 pro 的一个子采样 (步长 1 但用 numpy 风格), 用首个间隔做快速筛选
    step = 1
    for si in range(0, len(pro) - L, step):
        eg = entry_gaps(si, F + 1)
        if len(eg) < F: break
        # 快速筛选: 第一个间隔的比例要合理
        if fp_name[0] > 0:
            r0 = eg[0] / fp_name[0]
            if r0 < 0.4 or r0 > 300: continue
        ratios = [eg[i] / fp_name[i] for i in range(F) if fp_name[i] > 0]
        if not ratios: continue
        ratios.sort()
        r = ratios[len(ratios)//2]
        if r < 0.5 or r > 200: continue
        cost = 0
        for i in range(F):
            pred = fp_name[i] * r
            cost += abs(eg[i] - pred) / max(pred, 1)
        cost /= F
        if best is None or cost < best[0]:
            best = (cost, si, r)
            if cost < 0.08: break
    if best is None: continue
    cost, si, r = best
    if cost > 1.2: continue
    for k in range(L):
        nm = block[k][1]
        addr = pro[si + k]
        if nm in results and results[nm][0] != addr:
            conflicts[nm] += 1
        else:
            results.setdefault(nm, (addr, strs[fo], cost, r))
    unit_info.append({'file': strs[fo], 'n': len(block), 'cost': round(cost, 4),
                       'ratio': round(r, 3), 'addr': hex(pro[si])})

print('[*] units matched: %d' % len(unit_info))
print('[*] symbols: %d (conflicts %d)' % (len(results), len(conflicts)))
final = {k: v for k, v in results.items() if conflicts.get(k, 0) == 0}
print('[*] conflict-free: %d' % len(final))

with open(os.path.join(OUT, '71_brm.tsv'), 'w') as f:
    f.write('flash_addr\tname\tsource_file\tcost\tratio\n')
    for nm, (a, sf, c, r) in sorted(final.items(), key=lambda x: x[1][0]):
        f.write('0x%08X\t%s\t%s\t%.4f\t%.3f\n' % (a, nm, sf, c, r))
json.dump({nm: {'addr': v[0], 'file': v[1], 'cost': v[2], 'ratio': v[3]} for nm, v in final.items()},
          open(os.path.join(OUT, '71_brm.json'), 'w'), indent=1)
json.dump(unit_info, open(os.path.join(OUT, '71_units.json'), 'w'), indent=1)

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
        a, sf, c, r = final[t]
        print('   %-34s 0x%08X  cost=%.3f  %s' % (t, a, c, os.path.basename(sf)))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d targets hit' % (nh, len(TARGETS)))
