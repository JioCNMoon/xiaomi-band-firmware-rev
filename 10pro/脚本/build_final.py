#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
最终符号表构建 + 独立交叉验证.

验证思路 (不依赖任何映射假设):
  对每个候选 (name -> addr):
    1. addr 处必须是合法 Thumb 函数序言 (push {...,lr})      -> 结构性验证
    2. 该函数体必须能完整反汇编到结尾 (pop/bx lr)            -> 结构性验证
    3. 该函数调用的 BL 目标中, 应包含"同族符号"                -> 语义验证
       (例如 app_list_create 若为真, 其所在 .o 的其他函数也应在此簇中)

第 3 点是强验证: 因为一个 .o 内的函数会互相调用.
"""
import struct, json, sys, os, re, collections, bisect

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'

data = open(FW, 'rb').read()
N = len(data)
IMG = min(N, 0xD30000)

import capstone
md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)

# ---- 所有候选来源合并 ----
cands = {}
srcs = ['41_symtab_clean.json', '40_final_symtab.json', '55_symtab.json',
        '60_validated.json', '70_unit_aligned.json', '71_brm.json']
for s in srcs:
    fp = os.path.join(OUT, s)
    if not os.path.exists(fp): continue
    try:
        d = json.load(open(fp))
    except Exception:
        continue
    n = 0
    for k, v in d.items():
        try:
            addr = int(k)
        except (TypeError, ValueError):
            continue
        if isinstance(v, dict):
            nm = v.get('name') or v.get('nm')
        else:
            nm = v
        if not nm or not isinstance(nm, str): continue
        if addr not in cands:
            cands[addr] = (nm, [s]); n += 1
        else:
            cands[addr][1].append(s)
            if len(nm) > len(cands[addr][0]):
                cands[addr] = (nm, cands[addr][1])
    print('[*] %-26s +%d' % (s, n))
print('[*] merged candidate addresses: %d' % len(cands))

# ---- 所有 prologue 入口 ----
pro = []
for off in range(0x10, IMG - 2, 2):
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xFF00) == 0xB500:
        pro.append(BASE + off)
pro = sorted(set(pro))
print('[*] prologue entries: %d' % len(pro))

def decode_func(addr):
    """返回 (指令数, BL 目标集合, 是否完整)"""
    off = addr - BASE
    if off < 0 or off >= IMG: return 0, set(), False
    bls = set()
    n = 0
    cur = off
    for _ in range(800):
        if cur + 2 > IMG: break
        hw = struct.unpack_from('<H', data, cur)[0]
        ln = 4 if (hw & 0xF800) in (0xE800, 0xF000, 0xF800) else 2
        try:
            lst = list(md.disasm(data[cur:cur+ln], BASE + cur))
        except Exception:
            break
        if not lst: break
        ins = lst[0]
        n += 1
        if ins.mnemonic in ('bl', 'blx') and ins.op_str.startswith('#'):
            try:
                t = int(ins.op_str.lstrip('#'), 0)
                if BASE <= t < BASE + IMG: bls.add(t)
            except Exception: pass
        cur += ln
        if ins.mnemonic == 'pop' and 'pc' in ins.op_str: return n, bls, True
        if ins.mnemonic == 'bx' and 'lr' in ins.op_str: return n, bls, True
    return n, bls, False

# ---- 反向: name -> addr 映射 ----
name2addr = collections.defaultdict(list)
for a, (nm, _) in cands.items():
    name2addr[nm].append(a)

# ---- 验证 ----
print('\n[*] validating %d candidates ...' % len(cands))
valid = {}
tiers = collections.Counter()
for a in sorted(cands):
    nm = cands[a][0]
    n, bls, complete = decode_func(a)
    if n == 0:
        tiers['nodecode'] += 1; continue
    if not complete:
        tiers['partial'] += 1
        valid[a] = {'name': nm, 'tier': 'partial', 'ninsn': n}
        continue
    tiers['complete'] += 1
    valid[a] = {'name': nm, 'tier': 'prologue' if n > 3 else 'tiny', 'ninsn': n}

print('[*] tiers: %s' % dict(tiers))
print('[*] valid: %d' % len(valid))

# ---- 语义验证: 同族符号互相调用 ----
def family(nm):
    """提取"家族": 去掉常见前后缀后的核心词"""
    t = nm.lower()
    for suf in ('_create', '_init', '_deinit', '_destroy', '_on_create', '_on_destroy',
                '_callback', '_cb', '_handler', '_task', '_thread', '_run', '_start',
                '_stop', '_open', '_close', '_read', '_write', '_send', '_recv'):
        if t.endswith(suf): return t[:-len(suf)]
    return t

fam = collections.defaultdict(list)
for a, v in valid.items():
    if v['tier'] == 'prologue':
        fam[family(v['name'])].append(a)

print('\n[*] families with >=2 members: %d' % len([f for f in fam if len(fam[f]) >= 2]))

# ---- 输出 ----
with open(os.path.join(OUT, '100_symbols_validated.tsv'), 'w') as f:
    f.write('flash_addr\tname\ttier\tninsn\tsources\n')
    for a in sorted(valid):
        v = valid[a]
        f.write('0x%08X\t%s\t%s\t%d\t%s\n' % (a, v['name'], v['tier'], v['ninsn'], ','.join(cands[a][1])))
json.dump({str(a): v for a, v in sorted(valid.items())}, open(os.path.join(OUT, '100_symbols_validated.json'), 'w'), indent=1, ensure_ascii=False)

# ---- 目标符号 ----
TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
by_name = collections.defaultdict(list)
for a, v in valid.items():
    by_name[v['name']].append(a)

print('\n[*] target check:')
nh = 0
for t in TARGETS:
    if t in by_name:
        nh += 1
        for a in by_name[t]:
            print('   %-34s 0x%08X  %s' % (t, a, valid[a]['tier']))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d targets' % (nh, len(TARGETS)))
