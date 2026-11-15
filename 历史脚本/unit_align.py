#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第三版符号恢复 —— 基于 "编译单元 (__FILE__) 分块 + 块内单调对齐".

原理:
  GCC 在每个编译单元的 .rodata 中保留:
     [<静态函数名>...][<源文件路径 __FILE__>]
  同一编译单元的函数在 .text 中按定义顺序排列, 与 .rodata 中的名字顺序一致.
  因此:
     1. 用 "__FILE__ 路径串" 切分出编译单元边界
     2. 每个单元内的函数名块, 与候选函数入口块做单调对齐
     3. 单元内距离短 (<= 一段代码), 对齐精度远高于全局对齐

这比全局对齐精确得多, 因为全局对齐会被 "大空洞" 拉偏.
"""
import struct, json, sys, os, re, bisect, collections

BASE = 0x0C000000

FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
CODE_END = 0xD30000

# ---------- 1. 候选函数入口 (prologue 序言) ----------
pro = []
for off in range(0x10, min(CODE_END, N) - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.append(BASE + off)
pro = sorted(set(pro))
print('[*] prologue candidates: %d' % len(pro))

# ---------- 2. 提取所有字符串, 找 __FILE__ 路径 (含 '/') ----------
strs = {}   # off -> string
i = 0
while i < N:
    if 32 <= data[i] < 127:
        j = i
        while j < N and 32 <= data[j] < 127:
            j += 1
        if j < N and data[j] == 0 and j - i >= 4:
            strs[i] = data[i:j].decode('ascii')
        i = j + 1
    else:
        i += 1
print('[*] strings: %d' % len(strs))

FILE_RE = re.compile(r'^[A-Za-z0-9_./+-]*\.(c|cc|cpp|h|hpp|S|s|asm)$')

# 字符串起始偏移表 (用于精确回溯)
_starts = sorted(strs.keys())
def prev_str_off(off):
    i = bisect.bisect_left(_starts, off) - 1
    if i < 0:
        return None
    return _starts[i]

files = sorted(o for o, s in strs.items() if FILE_RE.match(s) and '/' in s)
print('[*] __FILE__ paths: %d' % len(files))

# ---------- 3. 每个 __FILE__ 前面的连续函数名块 = 一个编译单元 ----------
# 收集所有"像 C 标识符"的名字
IDENT = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{2,63}$')
names_by_off = {o: s for o, s in strs.items() if IDENT.match(s)}

units = []
for fo in files:
    # 向前回溯连续的标识符串 (跳过 \0\0 对齐填充)
    # 用字符串起始偏移表做精确回溯
    block = []
    cur = fo
    while True:
        prev = prev_str_off(cur)
        if prev is None:
            break
        if prev not in names_by_off:
            break
        # 只允许 0-3 字节填充
        if cur - prev > 64:
            break
        block.append((prev, names_by_off[prev]))
        cur = prev
        if len(block) > 400:
            break
    block.reverse()
    if len(block) >= 3:
        units.append({'file': strs[fo], 'file_off': fo, 'names': block})
print('[*] compile units with >=3 names: %d' % len(units))

# ---------- 4. 候选入口也按 "距离相邻" 分簇 ----------
# 每个入口属于最近的下一个入口; 用间距做局部约束
# ---------- 5. 对每个 unit 做单调对齐 ----------
# 名字序 -> 入口序; 用 DP, 代价 = |实际距离 - 期望距离|
import math

results = {}
conflicts = collections.Counter()

for u in units:
    names = u['names']
    L = len(names)
    # 该 unit 的名字在 flash 中连续, 对应 .text 也在某处连续
    # 期望: 名字序号 i 对应入口序号约 k, 其中 k 在 [i*scale, i*scale+len]
    # 由于不知道 .text 起点, 用 "锚点搜索": 尝试把 names[0] 放到每个可能的入口起点
    # 太慢; 改用: 全局贪心 - 名字 i 的入口必须 > 名字 i-1 的入口, 且间隔 <= GAP
    GAP = 400   # 相邻函数平均间隔上限(字节)
    # 候选: 名字块起点在 flash 里的位置 vs 入口的 flash 位置
    # 经验: .rodata 在 .text 之后 -> 入口地址 < 名字地址
    n0 = names[0][0]
    # 找所有可能的入口起点: 用名字块大小估算
    # 简化: 用双向贪心 + 局部搜索
    # 先估计: 找第一个名字对应的入口 —— 尝试 names[0] 附近的入口簇起点
    # 更好: 全局单调 DP over 所有入口 (限制在 n0 之前 200KB 内)
    lo = bisect.bisect_left(pro, max(BASE, BASE + n0 - 0x40000))
    hi = bisect.bisect_right(pro, min(BASE + CODE_END, BASE + n0))
    cand = pro[lo:hi]
    if len(cand) < L:
        # 放宽
        lo = bisect.bisect_left(pro, max(BASE, BASE + n0 - 0x200000))
        hi = bisect.bisect_right(pro, min(BASE + CODE_END, BASE + n0))
        cand = pro[lo:hi]
    if len(cand) < L:
        continue

    # DP: dp[i][j] = 匹配 names[0..i] 到 cand[0..j] 的最小代价
    # 代价: (cand[j] - names[i]位置) 的偏移一致性 -> 用 (cand[j]-cand[j0]) vs (name[i]-name[0]) 的比值
    # 简化: 代价 = |(cand[j]-cand[0]) - (names[i][0]-names[0][0]) * SCALE|
    # SCALE 未知, 估计 SCALE = (cand_end-cand_start)/(names_end-names_start)
    # 更稳: 只约束单调 + 间隔 <= GAP, 用贪心带回溯
    # 贪心 + 局部优化:
    res = {}
    i = 0
    j = 0
    while i < L and j < len(cand):
        # 找 names[i] 对应的 cand[j]: 要求与前面的名字保持大致比例
        res[i] = j
        # 期望下一个
        if i + 1 < L:
            dname = names[i + 1][0] - names[i][0]
            # 在 cand 中找间距接近 dname*k 的
            best = None; bestcost = None
            for jj in range(j + 1, min(j + 60, len(cand))):
                d = cand[jj] - cand[j]
                if d > GAP * max(1, L - i): break
                cost = abs(d - dname * 4)   # 经验比例: 代码空间约为字符串空间 4 倍
                if bestcost is None or cost < bestcost:
                    bestcost = cost; best = jj
            if best is None: break
            j = best
        i += 1
    if len(res) < 3:
        continue
    for i, j in res.items():
        nm = names[i][1]
        addr = cand[j]
        if nm in results and results[nm][0] != addr:
            conflicts[nm] += 1
        results.setdefault(nm, (addr, u['file'], u['names'][i][0]))

print('[*] unit-aligned symbols: %d (conflicts %d)' % (len(results), len(conflicts)))

# 剔除冲突项
final = {k: v for k, v in results.items() if conflicts.get(k, 0) == 0}
print('[*] conflict-free: %d' % len(final))

with open(os.path.join(OUT, '70_unit_aligned.tsv'), 'w') as f:
    f.write('flash_addr\tname\tsource_file\tname_off\n')
    for nm, (a, sf, no) in sorted(final.items(), key=lambda x: x[1][0]):
        f.write('0x%08X\t%s\t%s\t0x%08X\n' % (a, nm, sf, BASE + no))
json.dump({nm: {'addr': v[0], 'file': v[1], 'name_off': v[2]} for nm, v in final.items()},
          open(os.path.join(OUT, '70_unit_aligned.json'), 'w'), indent=1)

TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check:')
for t in TARGETS:
    if t in final:
        a, sf, no = final[t]
        print('   %-34s 0x%08X   (%s)' % (t, a, os.path.basename(sf)))
    else:
        print('   %-34s MISS' % t)
