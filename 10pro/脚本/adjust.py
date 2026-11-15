#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
目标符号地址微调 —— 用 prologue 约束 + 语义指纹做局部校正.

对每个候选地址, 在 +-64 字节窗口内寻找:
  1. 真正的函数序言 (push {...,lr})
  2. 最优候选 (序言 + 后续指令结构合理)
并对每个候选打分:
  - +10 : 是 push 序言
  - +5  : 序言后 16 字节内无异常 (能连续解码)
  - +3  : 函数体在 0x400 字节内遇到 pop {..,pc} 或 bx lr (完整函数)
  - +2  : 首个 BL 目标与"同族符号地址"邻近 (< 0x2000)
"""
import struct, json, sys, os, re, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

import capstone
md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)

def is_prologue(off):
    if off + 2 > IMG: return False
    hw = struct.unpack_from('<H', data, off)[0]
    return (hw & 0xFF00) == 0xB500

def analyze(off, limit=0x400):
    """返回 (score, ninstr, bl_targets)"""
    cur = off; n = 0; bls = set(); complete = False
    while n < limit and cur + 2 <= IMG:
        hw = struct.unpack_from('<H', data, cur)[0]
        ln = 4 if (hw & 0xF800) in (0xE800, 0xF000, 0xF800) else 2
        try:
            lst = list(md.disasm(data[cur:cur+ln], BASE + cur))
        except Exception:
            break
        if not lst: break
        ins = lst[0]; n += 1
        if ins.mnemonic in ('bl', 'blx') and ins.op_str.startswith('#'):
            try:
                t = int(ins.op_str.lstrip('#'), 0)
                if BASE <= t < BASE + IMG: bls.add(t)
            except Exception: pass
        cur += ln
        if ins.mnemonic == 'pop' and 'pc' in ins.op_str: complete = True; break
        if ins.mnemonic == 'bx' and 'lr' in ins.op_str: complete = True; break
    score = 0
    if is_prologue(off): score += 10
    if n >= 3: score += 5
    if complete: score += 3
    return score, n, bls, complete

# 读当前候选
cands = {}
for line in open(os.path.join(OUT, '130_symbols_all.tsv')):
    if line.startswith('addr'): continue
    p = line.rstrip('\n').split('\t')
    if len(p) < 2: continue
    try: a = int(p[0], 16)
    except Exception: continue
    cands[p[1]] = {'addr': a, 'conf': float(p[4]) if len(p) > 4 else 0}

# 同族地址表 (用于 BL 邻近加分)
fam = collections.defaultdict(list)
def famof(nm):
    t = nm.lower()
    for suf in ('_create','_init','_deinit','_destroy','_on_create','_on_destroy',
                '_callback','_cb','_handler','_task','_thread','_run','_start','_stop',
                '_open','_close','_read','_write','_send','_recv','_get','_set','_add',
                '_remove','_update','_enable','_disable','_process','_handle','_report',
                '_add_elements','_register','_unregister'):
        if t.endswith(suf): return t[:-len(suf)]
    return t
for nm, v in cands.items():
    fam[famof(nm)].append(v['addr'])

print('[*] candidates %d' % len(cands))

fixed = {}
report = []
for nm, v in sorted(cands.items()):
    a0 = v['addr']
    best = None
    for delta in range(0, 0x80, 2):
        for s in ([delta, -delta] if delta else [0]):
            off = (a0 - BASE) + s
            if off < 0x10 or off >= IMG: continue
            if not is_prologue(off): continue
            sc, n, bls, comp = analyze(off)
            if not comp: sc -= 2
            # 同族 BL 邻近加分
            f = famof(nm)
            near = sum(1 for x in fam[f] if any(abs(x - b) < 0x800 for b in bls))
            sc += min(near, 3)
            if best is None or sc > best[0]:
                best = (sc, BASE + off, n, comp, len(bls))
    if best is None:
        fixed[nm] = v['addr']
        continue
    sc, a, n, comp, nb = best
    fixed[nm] = a
    if a != a0:
        report.append((nm, a0, a, sc, comp, n))

print('[*] adjusted %d symbols' % len(report))
for nm, o, a, sc, comp, n in report[:60]:
    print('   %-38s 0x%08X -> 0x%08X  score=%d complete=%s ninsn=%d' % (nm, o, a, sc, comp, n))

with open(os.path.join(OUT, '140_symbols_adjusted.tsv'), 'w') as f:
    f.write('addr\tname\n')
    for nm in sorted(fixed, key=lambda x: fixed[x]):
        f.write('0x%08X\t%s\n' % (fixed[nm], nm))
json.dump({nm: fixed[nm] for nm in fixed}, open(os.path.join(OUT, '140_symbols_adjusted.json'), 'w'), indent=1, ensure_ascii=False)

TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check (adjusted):')
nh = 0
for t in TARGETS:
    if t in fixed:
        nh += 1
        print('   %-34s 0x%08X' % (t, fixed[t]))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d' % (nh, len(TARGETS)))
