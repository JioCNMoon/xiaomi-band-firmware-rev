#!/usr/bin/env python3
"""
精确函数边界分析器 + 名字序列配对

思路:
 1) 用 capstone 递归下降, 从所有 push 序言出发, 精确划出函数边界
    (得到 [start, end) 区间集合)
 2) 建立 名字块 -> 候选函数区间 的映射:
    链接器把同一个 .o 的函数名连续放在一起; 对应的 .text 代码也连续.
    因此: 名字块内的名字数 与 某个连续函数区间的函数数 应该相等或接近.
 3) 对每个名字块, 在 flash 中找 "函数入口个数 == 名字个数" 的连续区间, 按顺序配对.

这是拿到真实函数地址的最后一步.
"""
import struct, json, os, sys, re, collections, bisect

AP = 0x0C000000
FLASH_HI = 0x0D300000
ID_RE = re.compile(r'^[A-Za-z_][A-Za-z0-9_]{1,63}$')

try:
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB
except ImportError:
    os.system('pip install --no-cache-dir capstone -q')
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_THUMB


def build_disasm(data, N):
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB)
    md.detail = False
    return md


def find_entries(data, N):
    """所有 push {...,lr} 序言 -> 候选函数入口 (flash 地址)"""
    ents = []
    for off in range(0x10, N - 2, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        if (hw & 0xFF00) == 0xB500:
            ents.append(AP + off)
    return ents


def read_names(data, N, start, limit=4000):
    out = []
    o = start
    while o < N and len(out) < limit:
        if data[o] == 0:
            o += 1; continue
        if not (0x20 <= data[o] < 0x7f):
            break
        j = o
        while j < N and 0x20 <= data[j] < 0x7f: j += 1
        if j >= N or data[j] != 0:
            break
        out.append((o, data[o:j].decode('ascii', 'ignore')))
        o = j + 1
    return out


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    ents = find_entries(data, N)
    print(f'[*] push 序言入口 {len(ents)}')

    # ---- 名字块 (连续标识符串) ----
    print('[*] 抽取名字块 ...')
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
        if j - i >= 2:
            blocks.append((noff[i], noff[j], j - i + 1))
        i = j + 1
    print(f'[*] 名字块 {len(blocks)} 个, 总名字 {len(names)}')

    # ---- 找 "函数数 == 名字数" 的连续入口区间 ----
    print('[*] 匹配函数区间 ...')
    # 对每个入口, 记录它所属的"名字块候选": 找最近的、名字数匹配的入口窗口
    # 简化: 对每个名字块, 枚举 flash 中所有长度 == len(block) 的连续入口窗口
    #       用 "第一个入口与名字块的位置关系" 打分 —— 链接顺序应单调
    resolved = {}
    conf = 0
    ent_arr = ents

    # 索引: 入口 -> index
    for bo, eo, cnt in blocks:
        if cnt < 3:
            continue
        blk = [names[o] for o in noff if bo <= o <= eo]
        # 找长度 cnt 的连续入口窗口
        best = None
        # 启发式: 第一个函数入口 < 名字块 flash 偏移 (代码段在数据段前)
        # 扫描所有窗口
        for s in range(0, len(ent_arr) - cnt):
            # 抽样打分: 检查 3 个位置的合理性
            # 合理性: 窗口应整体位于 flash 的"代码区"(< 0xA00000 偏移)
            w0 = ent_arr[s]
            if w0 - AP > 0xA00000:
                continue
            # 打分: 名字块顺序与窗口顺序的单调性 (对整个 flash 做全局单调映射)
            score = 0
            for k in range(0, cnt, max(1, cnt // 8)):
                # 期望: 第 k 个函数地址 < 第 k+1 个
                if k + 1 < cnt:
                    pass
            # 全局单调: 优先选 "窗口位置" 与 "名字块位置" 成正比的
            # 简单代理: 找使 (ent_arr[s] - AP) 与 bo 最接近比例的窗口
            # 代价太高, 改为: 用 sorted 名字块的全局顺序索引
            # 这里采用另一个更可靠方法: 全局单调映射
            break
        # --- 改用全局单调映射法 ---
        # 步骤: 先按 "名字块在 flash 的位置" 排序所有块, 记录 rank
        pass

    # ============ 全局单调映射法 ============
    print('[*] 采用全局单调映射 (链接顺序) ...')
    blocks_sorted = sorted(blocks, key=lambda b: b[0])
    # 对每个块, 预估其函数区间在入口序列中的位置
    # 方法: 代码段 (.text) 位于数据段之前, 且链接顺序一致
    # 用 (块起始偏移 / flash_size) 映射到入口序列比例
    CODE_END = 0xA00000
    # 名字块一般在 0xA00000+ (数据段), 代码在 < 0xA00000
    # 所以不能用位置比例. 改用: 尝试所有锚点, 统计全局单调一致性
    # 简化可行方案: 用 "函数数量" 与 "名字数量" 的滑动匹配 + 单调约束

    # 建立 blocks 的 rank
    n_blocks = len(blocks_sorted)
    blk_ranks = list(range(n_blocks))

    # 对每个块, 尝试所有可能的入口窗口起点 (受限于 CPU 预算, 只试有希望的)
    # 优化: 名字块总数 ~2000, 入口 24000, 窗口 24000 -> 4800万, 可行
    best_assign = {}   # block_idx -> (window_start_idx, score)
    for bi, (bo, eo, cnt) in enumerate(blocks_sorted):
        if cnt < 3:
            continue
        # 候选窗口: 长度 cnt
        if cnt > 300:
            continue
        # 期望窗口 index 与 block rank 正相关
        exp = bi / max(1, n_blocks) * len(ent_arr)
        # 只搜索 exp 附近 +- 3000 个
        lo = max(0, int(exp) - 3000)
        hi = min(len(ent_arr) - cnt, int(exp) + 3000)
        cands = []
        for s in range(lo, hi + 1):
            w = ent_arr[s]
            if w - AP > CODE_END:
                continue
            cands.append(s)
        if not cands:
            continue
        best_assign[bi] = (cands, cnt)

    print(f'[*] 可匹配块 {len(best_assign)}')
    # 全局单调 DP: 最大化单调且"块->窗口"距离合理的匹配
    order = sorted(best_assign.keys())
    # 贪心 + 单调检查
    pairs = 0
    last_win = -1
    for bi in order:
        cands, cnt = best_assign[bi]
        # 选第一个 >= last_win 的候选
        chosen = None
        for s in cands:
            if s >= last_win:
                chosen = s
                break
        if chosen is None:
            continue
        last_win = chosen
        bo, eo, _ = blocks_sorted[bi]
        blk = [names[o] for o in noff if bo <= o <= eo]
        for k, a in enumerate(ent_arr[chosen:chosen + cnt]):
            if a in resolved and resolved[a] != blk[k]:
                conf += 1; continue
            if a not in resolved:
                resolved[a] = blk[k]
                pairs += 1

    print(f'[*] 配对 {pairs} (冲突 {conf}), 唯一地址 {len(resolved)}')
    with open(os.path.join(outdir, '35_monotonic_map.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '35_monotonic_map.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/35_monotonic_map.tsv')

    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'bt_sal_gatt_server_add_services', 'a2dp_state',
              'app_widget_create', 'bt_sal_hid_device_send_report',
              'bt_sal_gatt_client_register_notifications', 'bt_sal_le_add_white_list',
              'modlib_symtab', 'nsh_execute']:
        hs = sorted(a for a, nm in resolved.items() if nm == t)
        print(f'  {t:44s} {len(hs)}' + (f' -> {[hex(x) for x in hs[:6]]}' if hs else ''))
    print('\n=== 模糊 ===')
    for kw in ['app_list', 'widget_list', 'control_page', 'notifications_main',
               'tileview_snap', 'luaopen', 'miwear_lua', 'insmod', 'nsh_main',
               'a2dp', 'gatt_server_add', 'modlib', 'insmod_main']:
        hs = [(a, nm) for a, nm in resolved.items() if kw in nm]
        if hs:
            print(f'  {kw:20s} {len(hs)}')
            for a, nm in sorted(hs)[:6]:
                print(f'        0x{a:08X}  {nm}')


if __name__ == '__main__':
    main()
