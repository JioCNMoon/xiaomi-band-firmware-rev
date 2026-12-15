#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
第五版 —— 函数级字符串指纹 + 名字共现验证.

核心思想:
  固件中一个函数的 "身份指纹" = 它所引用的字符串集合.
  如果我们猜测 symbol_name -> address 的映射正确, 那么:
     - 该地址处的函数, 其引用的字符串应当与 symbol_name 的语义相关
     - 更强: 同名符号族 (app_list_*, app_widget_*) 的函数应引用相似的字符串
  用这个方法可以对已有候选表做排序/筛选.

步骤:
  1. 对每个候选地址, 用递归下降反汇编求出其函数边界
  2. 在函数体 + 后续字面量池内, 查找指向字符串的引用
  3. 输出每个候选的 "字符串证据"
  4. 对目标符号, 人工/自动检查语义相关性
"""
import struct, json, sys, os, re, collections

BASE = 0x0C000000
FW = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
OUT = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
CAND = sys.argv[3] if len(sys.argv) > 3 else os.path.join(OUT, '60_validated.json')

data = open(FW, 'rb').read()
N = len(data)

import capstone
md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)

# ---- 字符串表 (offset -> str) ----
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
print('[*] strings %d' % len(strs))

# ---- 递归下降确定函数边界 ----
def thumb_insn(off):
    if off + 2 > N: return None
    hw = struct.unpack_from('<H', data, off)[0]
    if (hw & 0xE000) == 0x0000 or (hw & 0xE000) == 0x2000 or (hw & 0xE000) == 0x4000:
        if (hw & 0xF800) in (0xE800, 0xF000, 0xF800):
            return 4  # 32-bit
        return 2
    if (hw & 0xF800) == 0xE800: return 4
    if (hw & 0xF800) == 0xF000: return 4
    if (hw & 0xF800) == 0xF800: return 4
    return 2

BRANCH_TARGETS = collections.defaultdict(list)

def disasm_func(start_off, max_ins=600):
    """返回 (指令列表, 引用到的字面量池偏移集合)"""
    insns = []
    pools = set()
    off = start_off
    seen = set()
    for _ in range(max_ins):
        if off in seen or off + 2 > N: break
        seen.add(off)
        ln = thumb_insn(off)
        if ln is None: break
        try:
            lst = list(md.disasm(data[off:off+ln], BASE + off))
        except Exception:
            break
        if not lst: break
        ins = lst[0]
        insns.append((off, ins))
        # LDR Rt,[pc,#imm]
        if ins.mnemonic == 'ldr' and '[pc' in ins.op_str:
            m = re.search(r'#(0x[0-9a-f]+|\d+)', ins.op_str)
            if m:
                v = int(m.group(1), 0)
                pc = BASE + off + 4
                pools.add(((pc & ~3) + v) - BASE)
        # 记录分支目标
        if ins.mnemonic.startswith('b') or ins.mnemonic == 'cbz' or ins.mnemonic == 'cbnz':
            try:
                t = int(ins.op_str.split('#')[-1], 0)
                if BASE <= t < BASE + N:
                    BRANCH_TARGETS[t - BASE].append(off)
            except Exception:
                pass
        off += ln
        if ins.mnemonic in ('bx',) and 'lr' in ins.op_str:
            break
        if ins.mnemonic == 'pop' and 'pc' in ins.op_str:
            break
    return insns, pools

def collect_strings(start_off):
    """递归展开: 函数体 + 其字面量池 -> 引用到的字符串"""
    insns, pools = disasm_func(start_off)
    out = set()
    for p in pools:
        if 0 <= p < N - 4:
            v = struct.unpack_from('<I', data, p)[0]
            if BASE <= v < BASE + N:
                s = strs.get(v - BASE)
                if s: out.add(s)
    return out, len(insns)

# ---- 对候选表逐个验证 ----
cand = json.load(open(CAND))
print('[*] candidates: %d' % len(cand))

result = {}
stats = collections.Counter()
for k, v in sorted(cand.items(), key=lambda x: int(x[0])):
    addr = int(k)
    off = addr - BASE
    if off < 0 or off >= N:
        stats['oob'] += 1; continue
    try:
        ss, ni = collect_strings(off)
    except Exception:
        stats['err'] += 1; continue
    name = v['name'] if isinstance(v, dict) else v
    result[addr] = {'name': name, 'level': v.get('level', '?') if isinstance(v, dict) else '?',
                     'strings': sorted(ss), 'ninsn': ni}
    stats['ok'] += 1

print('[*] stats %s' % dict(stats))
with open(os.path.join(OUT, '80_fingerprint.json'), 'w') as f:
    json.dump({str(k): v for k, v in result.items()}, f, indent=1, ensure_ascii=False)

# ---- 语义相关度打分 ----
def tokens(n):
    return set(t for t in re.split(r'[_\-0-9]+', n.lower()) if len(t) > 2)

def relevance(name, strs_set):
    if not strs_set: return 0.0
    nt = tokens(name)
    if not nt: return 0.0
    best = 0.0
    for s in strs_set:
        st = set(t for t in re.split(r'[^\w]+', s.lower()) if len(t) > 2)
        if not st: continue
        inter = len(nt & st)
        if inter:
            best = max(best, inter / min(len(nt), len(st)))
    return best

print('\n[*] 带字符串证据的候选 (按证据强度排序, 只看有 >=2 个字符串的):')
ranked = sorted(((relevance(v['name'], v['strings']), a, v) for a, v in result.items() if len(v['strings']) >= 2),
                reverse=True)
for rel, a, v in ranked[:50]:
    print('  0x%08X  %-36s rel=%.2f  strs=%s' % (a, v['name'], rel, [s[:26] for s in v['strings'][:3]]))

TARGETS = ['app_list_create','app_widget_list_create','app_control_page_create',
    'notifications_main_list','tileview_snap_main_on_create','insmod','lsmod','nsh_main',
    'app_flash_register_module','luaopen_miwear','luaopen_activity','luaopen_dataman',
    'luaopen_navigator','luaopen_screen','luaopen_topic','luaopen_vibrator','miwear_lua_run',
    'bt_sal_gatt_server_add_elements','bt_sal_hid_device_send_report','a2dp_state',
    'miwear_bluetooth_ap_init','app_widget_create','quickapp_uninstall','rpk_install_result_callback']
print('\n[*] target check:')
by_name = {}
for a, v in result.items():
    by_name.setdefault(v['name'], []).append(a)
nh = 0
for t in TARGETS:
    if t in by_name:
        nh += 1
        for a in by_name[t]:
            v = result[a]
            print('   %-34s 0x%08X  strs=%s' % (t, a, [s[:30] for s in v['strings'][:4]]))
    else:
        print('   %-34s MISS' % t)
print('[*] %d/%d' % (nh, len(TARGETS)))
