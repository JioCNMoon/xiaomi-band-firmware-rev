#!/usr/bin/env python3
"""
BES/NuttX 链接产物布局逆向 —— 【真实函数地址】提取器

已验证的核心结构 (flash 尾部数据区, 如 0x295C4):
    [BL imm24][u32 target_flash_addr]   x N      <- 函数指针数组(thunk)
    [0x00000000 padding]
    ["name1\0"]["name2\0"]...            <- 对应的符号名表 (顺序一一对应)

  例:
    0x295C4: 5F F8 00 F0  19 F2 42 0C   -> BL 0x0C42F219   "hal_norflash_show_id_state"
    0x295CC: 5F F8 00 F0  95 27 23 0C   -> BL 0x0C232795   "hal_norflash_write_resume"
    0x295D4: 5F F8 00 F0  21 0D 1F 0C   -> BL 0x0C1F0D21   "hal_norflash_write_suspend"

  实际上 "5F F8 00 F0" 是 BL 的前半, 后 4 字节是 24bit 立即数+符号位.
  正确解析: BL = 0xF000F85F | (imm24 << 1), 目标 = PC + 4 + sign_extend(imm24<<1)

  因此每个表项是 8 字节: [u32 bl_instr][u32 next_word]
  但从上面看, 目标地址直接以 u32 出现在后一个 slot.
  -> 实际布局: 交替 [BL][target] 或 [target][BL] 需要逐一验证.

本脚本做法:
  1) 找出所有 "BL 指令" 位置 (0xF000F85F / 0xF800F85F 等高 16 位)
  2) 计算其真实跳转目标
  3) 在同一区域内寻找紧随其后的符号名串
  4) 按索引顺序配对 -> (真实函数地址, 符号名)
"""
import struct, json, os, sys, collections, re

AP = 0x0C000000
FLASH_HI = 0x0D300000


def bl_targets(data, N):
    """返回 {flash_addr_of_BL: target_addr}"""
    out = {}
    for off in range(0x10, N - 4, 2):
        hw = struct.unpack_from('<H', data, off)[0]
        # Thumb-2 BL: 11110 S imm10 | 11 J1 1 J2 imm11
        if (hw & 0xF800) == 0xF000 and (hw & 0x0007) == 0x0007:
            hw2 = struct.unpack_from('<H', data, off + 2)[0]
            if (hw2 & 0xD000) != 0xD000:   # 必须 J1=1, J2=0 (BL)
                continue
            S = (hw >> 10) & 1
            imm10 = hw & 0x3FF
            J1 = (hw2 >> 13) & 1
            J2 = (hw2 >> 11) & 1
            imm11 = hw2 & 0x7FF
            I1 = (~(J1 ^ S)) & 1
            I2 = (~(J2 ^ S)) & 1
            imm = (S << 24) | (I1 << 23) | (I2 << 22) | (imm10 << 12) | (imm11 << 1)
            if S:
                imm -= (1 << 25)
            pc = AP + off + 4
            tgt = (pc + imm) & 0xFFFFFFFF
            if AP <= tgt < FLASH_HI:
                out[AP + off] = tgt
    return out


def collect_names(data, N):
    re_sym = re.compile(rb'^[A-Za-z_][A-Za-z0-9_]{2,63}$')
    names = {}
    i = 0
    while i < N:
        if 0x20 <= data[i] < 0x7f:
            j = i
            while j < N and 0x20 <= data[j] < 0x7f: j += 1
            if j < N and data[j] == 0:
                s = data[i:j]
                if re_sym.match(s):
                    names[i] = s.decode()
                i = j + 1; continue
            i = j + 1
        else:
            i += 1
    return names


def main():
    src = sys.argv[1] if len(sys.argv) > 1 else 'vela_ap.bin'
    outdir = sys.argv[2] if len(sys.argv) > 2 else 'analysis'
    os.makedirs(outdir, exist_ok=True)
    data = open(src, 'rb').read()
    N = len(data)

    bls = bl_targets(data, N)
    print(f'[*] BL 指令 (目标在 flash 内): {len(bls)}')
    names = collect_names(data, N)
    print(f'[*] 名字 {len(names)}')
    noff = sorted(names)

    # ---- 找 "BL 表" : 连续 >=4 个 BL, 且每个 BL 后 4 字节存着 u32 目标 ----
    print('[*] 查找 BL thunk 表 ...')
    tables = []
    bl_addrs = sorted(bls)
    # 按 flash 位置聚类
    i = 0
    while i < len(bl_addrs):
        j = i
        while j + 1 < len(bl_addrs) and bl_addrs[j + 1] - bl_addrs[j] <= 16:
            j += 1
        if j - i >= 3:
            tables.append((bl_addrs[i], bl_addrs[j]))
        i = j + 1
    print(f'[*] BL 聚类 {len(tables)} 个')

    # ---- 对每个表: 找后面的名字序列, 顺序配对 ----
    resolved = {}
    total_pairs = 0
    for a0, a1 in tables:
        bl_list = [a for a in bl_addrs if a0 <= a <= a1]
        if len(bl_list) < 3:
            continue
        # 名字区域: 表结束后 0..4KB
        tail = a1 + 4
        lo = bisect.bisect_left(noff, tail)
        hi = bisect.bisect_right(noff, tail + 4096)
        cand = noff[lo:hi]
        if not cand:
            continue
        # 连续段
        segs = []
        cur = [cand[0]]
        for o in cand[1:]:
            if o - cur[-1] <= 80:
                cur.append(o)
            else:
                segs.append(cur); cur = [o]
        segs.append(cur)
        segs.sort(key=len, reverse=True)
        for seg in segs[:3]:
            if len(seg) < len(bl_list):
                continue
            for k, bl in enumerate(bl_list):
                if k >= len(seg):
                    break
                tgt = bls[bl]
                nm = names[seg[k]]
                if tgt in resolved and resolved[tgt] != nm:
                    continue
                if tgt not in resolved:
                    resolved[tgt] = nm
                    total_pairs += 1
            break

    print(f'[*] 配对 {total_pairs}, 唯一地址 {len(resolved)}')
    with open(os.path.join(outdir, '31_symtab_bl.tsv'), 'w') as f:
        f.write('flash_addr\tname\n')
        for a in sorted(resolved):
            f.write(f'0x{a:08X}\t{resolved[a]}\n')
    with open(os.path.join(outdir, '31_symtab_bl.json'), 'w') as f:
        json.dump({str(k): v for k, v in resolved.items()}, f, indent=1)
    print(f'[*] -> {outdir}/31_symtab_bl.tsv')

    # 抽样
    print('\n=== 抽样 ===')
    for i, (a, nm) in enumerate(sorted(resolved.items())):
        if i >= 25: break
        print(f'    0x{a:08X}  {nm}')

    # 目标命中
    print('\n=== 目标命中 ===')
    for t in ['app_list_create', 'app_widget_list_create', 'app_control_page_create',
              'notifications_main_list', 'tileview_snap_main_on_create',
              'insmod', 'lsmod', 'nsh_main', 'luaopen_miwear', 'miwear_lua_run',
              'pmain', 'bt_sal_gatt_server_add_elements', 'app_flash_register_module',
              'lua_panic', 'on_create', 'on_destroy', 'hal_norflash_open',
              'gatt_server_add_elements', 'a2dp_state']:
        hs = [a for a, nm in resolved.items() if nm == t]
        if hs:
            print(f'  {t:36s} {len(hs)} -> {[hex(x) for x in hs[:5]]}')


if __name__ == '__main__':
    import bisect
    main()
