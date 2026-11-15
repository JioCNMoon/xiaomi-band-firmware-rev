#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
合并所有来源的符号表 -> 单一 TSV (addr \t name), 供 Ghidra 建函数.
同时输出带置信度/来源的完整版.
"""
import json, os, sys, collections

OUT = sys.argv[1] if len(sys.argv) > 1 else 'analysis'
os.chdir(OUT) if False else None

# (文件, 名称字段, 权重)
SRC = [
    ('110_roll.json',   'addr', 3),   # 滚动比例匹配 conf>=0.6
    ('120_symbols_final.json', 'addr', 3),
    ('41_symtab_clean.json', 'addr', 2),
    ('40_final_symtab.json', 'addr', 2),
    ('55_symtab.json', 'addr', 2),
    ('100_symbols_validated.json', 'addr', 2),
    ('60_validated.json', 'addr', 1),
    ('46_symtab.json', 'addr', 1),
]

votes = collections.defaultdict(collections.Counter)   # name -> {addr: weight}
for fn, key, w in SRC:
    fp = os.path.join(OUT, fn)
    if not os.path.exists(fp): continue
    try:
        d = json.load(open(fp))
    except Exception as e:
        print('  skip', fn, e); continue
    n = 0
    for k, v in d.items():
        nm = None; a = None
        if isinstance(v, dict):
            a = v.get('addr')
            nm = v.get('name')
            if nm is None:
                # name-keyed 形式: {name: {'addr':..}}
                nm = k
        else:
            nm = v
            try: a = int(k)
            except Exception: continue
        if a is None:
            continue
        try: a = int(a)
        except Exception: continue
        if not nm or not isinstance(nm, str): continue
        if not (0x0C000010 <= a < 0x0D300000): continue
        votes[nm][a] += w
        n += 1
    print('[*] %-30s %d entries' % (fn, n))

print('[*] total distinct names: %d' % len(votes))

# 裁决: 每个名字取最高票地址
best = {}
for nm, c in votes.items():
    a, w = c.most_common(1)[0]
    tot = sum(c.values())
    best[nm] = {'addr': a, 'weight': w, 'total': tot, 'conf': round(w/tot, 3)}

# 地址冲突统计
addr2 = collections.defaultdict(list)
for nm, v in best.items():
    addr2[v['addr']].append(nm)
print('[*] unique addresses: %d (conflicts: %d)' % (len(addr2), len([a for a in addr2 if len(addr2[a])>1])))

with open(os.path.join(OUT, '130_symbols_all.tsv'), 'w') as f:
    f.write('addr\tname\tweight\ttotal\tconf\n')
    for nm in sorted(best, key=lambda x: best[x]['addr']):
        v = best[nm]
        f.write('0x%08X\t%s\t%d\t%d\t%.3f\n' % (v['addr'], nm, v['weight'], v['total'], v['conf']))

# Ghidra 输入: 只用地址唯一的、名字像 C 标识符的
gh = []
for a, ns in sorted(addr2.items()):
    if len(ns) > 1: continue
    nm = ns[0]
    if not all(c.isalnum() or c == '_' for c in nm): continue
    if not (nm[0].isalpha() or nm[0] == '_'): continue
    gh.append((a, nm))
print('[*] ghidra input symbols: %d' % len(gh))
with open(os.path.join(OUT, 'symbols.tsv'), 'w') as f:
    for a, nm in gh:
        f.write('0x%08X\t%s\n' % (a, nm))

# 目标符号检查
TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check:')
nh = 0
for t in TARGETS:
    if t in best:
        nh += 1
        v = best[t]
        print('   %-34s 0x%08X  conf=%.2f w=%d/%d' % (t, v['addr'], v['conf'], v['weight'], v['total']))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d' % (nh, len(TARGETS)))
