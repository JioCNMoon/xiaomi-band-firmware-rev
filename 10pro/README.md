# 小米手环 10 Pro（p67cn）固件逆向分析 v3

> **本次是全量重做版**。历史上有两版：
> v1 存在致命的 ELF 构造错误（10,520 个函数的反编译内容整体错位 84 字节）；
> v2 修复了该错误，但只覆盖 10,454 个函数（占实际函数的 16.8%）。
> 本版（v3）用与 10 Pro 4.103.053 相同的 v4 函数发现流水线重做全量反编译，
> 并修正了 v2 遗留的若干问题。详见「八、全量反编译增强」。

- **固件**：`miwear.watch.p67cn_v3.101.043_full_a4ce8564.bin`（90.7MB OTA）
- **版本**：3.101.043
- **板号**：p67cn（手环 10 Pro）
- **SoC**：BES BEST1503 / BES2700iMP
- **RTOS**：NuttX 12.x + LVGL v9
- **反编译函数**：**56,383 个**（全量增强后；识别函数 62,048 个）
- **已恢复符号名**：**6,614 个**（经函数表地址校验）

---

## 一、固件结构

90.7MB 的 OTA 包里是多个子包：

| 文件 | 大小 | 说明 |
|---|---|---|
| `vela_ap.bin` | **13.8MB** | **主应用固件（本次逆向对象）** |
| `vela_bl2.bin` | — | 二级 bootloader |
| `vela_ota.bin` | — | OTA 升级器 |
| `vela_resource.bin` | 171MB | 资源包（字体/图片/表盘） |

### vela_ap.bin 内部

```
0x00  FF FF FF FF        BES boot header magic
0x04  load_size
0x08  entry = 0
0x0C  boot_sp
0x10  代码起始
0xC0  字面量 0x1CC00015 → 入口 0x1CC00014
```

**基址 = `0x1CC00000`**（PSRAM_X 区）。

段划分（按 ASCII 密度自动识别）：

| 段 | 地址范围 | 大小 | 说明 |
|---|---|---|---|
| `.text` | `0x0C000010` – `0x0CA01000` | 10.0MB | 代码 |
| `.data` | `0x0CA01000` – `0x0CA62000` | 396KB | 数据（含 64 个函数指针表） |
| `.rodata` | `0x0CA62000` – `0x0CD28190` | 2.8MB | 字符串常量（ASCII 密度 90%+） |

---

## 二、逆向流程

1. **剥壳**：从 90.7MB OTA 里取出 `vela_ap.bin`（13.8MB）
2. **函数发现 v4**：指针表扫描 + BL/BLX 递归 + prologue 半字扫描（`0xB500` / `0xE92D`+`0x4000`）+ 精准跳转表过滤 → 62,048 个
3. **符号恢复**：从 `.rodata` 提取标识符，按连续块映射到 `.text` 顺序，强制校验「地址必须落在函数表内」→ 7,761 个
4. **函数体预计算**：capstone skipdata 流式反汇编 + 递归控制流遍历（不跟随 BL）→ 57,142 个非空函数体
5. **构造 ELF**：三段 section + 完整 `.symtab`（62,048 条，`st_value` bit0=1 表示 Thumb，`p_offset=84`）
6. **Ghidra 批量反编译**：`-noanalysis` + 函数体限定，100~150 函数/批，共 144 批

---

## 三、上一版为什么质量差（v1 → v2 修复清单）

### 致命 bug：ELF `p_offset = 0` 导致 84 字节错位

v1 构造 ELF 时，program header 写成：

```python
phdr.p_offset = 0        # ← 错
phdr.p_vaddr  = 0x0C000000
phdr.filesz   = len(bin)
```

后果：Ghidra 认为地址 `0x0C000000` 对应**文件偏移 0**，而文件偏移 0 是 **ELF header 本身**（52 字节）
+ program header（32 字节）= **84 字节**。

于是整个镜像内容在 Ghidra 眼里向后错了 84 字节 = **42 条 Thumb 指令**。
所有函数反编译出来都是"隔壁函数"或"函数中间"的指令。

**证据**（同一地址 `0x0C0491DC`）：

```
真实固件:  80 b5 82 b0 0a 46 00 af 49 21 ff f7 9d fc
           push {r7,lr}; sub sp,#8; mov r2,r1; add r7,sp,#0; movs r1,#0x49; bl ...
旧 ELF:    3e 21 ff f7 cb fc 08 37 bd 46
           movs r1,#0x3e; bl ...        ← 完全是另一段代码
```

验证：`ELF[84:] == BIN` 完全相等 —— 铁证。

**修复**：`p_offset = 84`。修复后 `ELF[84 + (addr - vbase)] == BIN[addr - base]` 逐字节相等。

### v2 的 6 项改进

| # | 问题 | v2 处理 |
|---|---|---|
| 1 | 字符串常量被当指令反汇编 | 划分 `.text`/`.data`/`.rodata`，`.rodata` 只读不执行 |
| 2 | `e_shstrndx` 写错 → Ghidra 报 `Invalid block name` 拒绝导入 | 修正为 `.shstrtab` 的实际 section 索引 |
| 3 | 调用目标显示 `func_0x0c0021d0` | ELF 写入 `.symtab`（`GLOBAL FUNC`，`st_value` bit0=1 表示 Thumb） |
| 4 | 函数名是 CSS 颜色名（`silver`/`lightsteelblue`）或协议名（`UNIX`/`TCP`） | 增加名字合法性过滤 |
| 5 | 跳转表项被当函数 | 剔除起始指令为 `ldr.w pc,[pc,#-0]` 的项 |
| 6 | 函数体不完整（缺参数/局部变量） | 递归控制流遍历算完整函数体，而非只取起始几条 |

> v2 修对了错位，但**函数发现仍用旧方法，只找到 10,504 个函数**（实际 62,048 个），
> 覆盖率 16.8%。v3 换用 v4 流水线补齐，见第八章。

---

## 四、目录说明

```
10pro/
├── README.md                    ← 本文
├── 反编译/
│   ├── *.c                      ← 56,383 个 C 伪代码（{符号名}_0x{地址}.c）
│   └── functions.csv            ← 索引：addr,name,signature,size_bytes,file
├── 反编译_旧版_v2/              ← v2 产物的归档（5,342 个，已被 v3 覆盖）
├── 地址表/
│   ├── symbols_full.tsv         ← 62,048 条全量符号表（addr,name,source）
│   ├── ALL_symbols_merged.tsv   ← v2 的 10,505 条符号（addr,name,source,confidence）
│   └── TARGET_addresses_final.tsv ← 25 个关键目标（20 OK / 5 MISS）
└── 脚本/
    ├── findfuncs4.py            ← v4 函数发现
    ├── bodies4.py               ← 低内存流式函数体计算
    ├── build_elf.py             ← 构造带 .symtab 的 ELF32（p_offset=84）
    ├── Decomp.java              ← Ghidra 批量反编译（断点续跑 + 卡死跳过）
    ├── gen_driver.sh            ← 全量批次驱动
    ├── gen_fix.sh               ← 补跑驱动（自动跳过卡死函数）
    └── ...（其余探索脚本）
```

---

## 五、已确认的关键地址

| 地址 | 名称 | 状态 |
|---|---|---|
| `0x0C2EA854` | `app_list_create` | ✓ 验证 |
| `0x0C7DC2F0` | `app_widget_list_create` | ✓ 验证 |
| `0x0C048502` | `app_control_page_create` | ✓ 验证 |
| `0x0C7DDB44` | `tileview_snap_main_on_create` | ✓ 验证 |
| `0x0C41BEB8` | `miwear_bluetooth_ap_init` | ✓ 验证 |
| `0x0C04914C` | `bt_sal_gatt_server_add_elements` | ✓ 验证 |
| `0x0C0491B4` | `bt_sal_hid_device_send_report` | ✓ 验证 |
| `0x0C0E2E28` | `insmod` | ✓ 验证 |
| `0x0C5C25BC` | `lsmod` | ✓ 验证 |
| `0x0C07AB48` | `nsh_session` | ✓ 验证 |
| `0x0C79E82A` | `nsh_catfaile` | ✓ 验证 |
| `0x0C5690FC` | `luaopen_miwear` | ✓ 验证 |
| `0x0C569390` | `luaopen_screen` | ✓ 验证 |
| `0x0C5693E8` | `luaopen_navigator` | ✓ 验证 |
| `0x0C5695C8` | `luaopen_vibrator` | ✓ 验证 |
| `0x0C569000` | `miwear_lua_run` | ✓ 验证 |
| `0x0C2EA9C8` | `a2dp_state` | ✓ 验证 |
| `0x0C33D638` | `quickapp_uninstall` | ✓ 验证 |
| `0x0C33DA3C` | `rpk_install_result_callback` | ✓ 验证 |
| `0x0C618D20` | `app_flash_register_module` | ✓ 验证 |

`nsh_main` 未找到 —— 判定为链接期被 LTO/内联消除。依据：
`.rodata` 里 `nsh_main` 字符串紧邻 `"../../nuttx/sched/init/nx_bringup.c"`，是孤立符号；
13 个 `nsh_session` 调用点逐一反汇编，全部传 session 结构指针，无一符合 `nsh_main` 形态。
实际入口是 `nsh_consolemain`（固件含 `"ERROR: nsh_consolemain() returned: %d"`）。

---

## 六、已知限制

1. **字符串交叉引用无法重建**。10 Pro 是 PIC 代码，字符串走 GOT（RAM），运行期重定位。
   实测：`.rodata` 里的 `"CONBINE"`/`"NuttX"`/`"##BASE##"` 等字符串地址，作为 4 字节字面量出现 **0 次**。
   → 伪代码里看不到字符串常量，这是 BES 平台特性。

2. **符号表有错配**。10 Pro 的 `.rodata` 标识符顺序与 `.text` 顺序偏差较大（LTO 重排），
   启发式配对准确率低于 9 Pro。本次已剔除 1,071 个明显无效的名字（纯十六进制串、长度 ≤2 的
   短串、短全大写常量词），但保留的 6,614 个名字仍可能有误。**以地址为准**。

3. **`nsh_main` 缺失**（见上）。

4. **资源包 `vela_resource.bin`（171MB）未解析**。格式疑似加密或自定义压缩。

5. **4,906 个空函数体**。函数发现找到入口，但递归控制流算不出任何指令
   （多为 `.data` 里的函数指针表项、或紧邻段边界的入口），无法反编译。

6. **215 个函数被 Ghidra 卡死跳过**。这些函数的控制流会让反编译器陷入死循环
   （典型是跳转表目标落在 `.rodata`），已用地址范围跳过表排除，列表见第八章。

---

## 七、复现步骤

```bash
pip3 install capstone
# Ghidra 11.3.2 + JDK 21

# 1. 从 OTA 提取 vela_ap.bin
# 2. 函数发现 v4
python3 findfuncs4.py vela_ap.bin 0x0C000000 0x10 0xA01000 funcs10_043.json
# 3. 函数体（低内存流式）
python3 bodies4.py vela_ap.bin 0x0C000000 0x10 0xA01000 funcs10_043.json bb043 400
# 4. 符号合并（地址校验）
python3 merge_sym.py funcs10_043.json sym043_merged.tsv
# 5. 构造 ELF（vbase=0x0C000010，p_offset=84，symtab 内联）
python3 build_elf.py vela_ap.bin 0x0C000000 0x10 0xA01000 vela_ap_043.elf sym043_merged.tsv funcs10_043.json symtab043.json
# 6. 批量反编译（-noanalysis + 函数体限定，100~150 函数/批）
./gen_driver.sh bb043 vela_ap_043.elf <tars_dir> symtab043.json vela_ap.bin 0x0C000000 big .last043
# 7. 补跑缺失批次（自动跳过卡死函数）
./gen_fix.sh <fix_dir>
# 8. 合并到仓库
python3 merge043.py <tars_dir> 10pro sym043_merged.tsv funcs10_043.json <work>
```

---

## 八、全量反编译增强（2026-12-30）

在 v2 的 10,454 个函数基础上，用与 10 Pro 4.103.053 相同的 v4 流水线重做全量反编译，
并修正了 v2 产物的若干问题。

### 成果对比

| 项目 | v2 | v3（本次） |
|---|---|---|
| 识别函数 | 10,504 | **62,048**（+51,544，v4 函数发现） |
| 非空函数体 | — | **57,142** |
| 反编译产出 | 10,454 | **56,383**（对非空函数体覆盖 98.7%，对全部识别函数 90.9%） |
| 恢复符号名 | 5,404 | **6,614**（全部经「地址落在函数表内」校验） |
| functions.csv | 3 列 | **5 列**（addr,name,signature,size_bytes,file） |
| 跨函数引用 | `func_0x0c0021d0()` | **`FUN_xxxxxxxx()` 或真名**（symtab 内联，引用可解析） |
| 地址表 | ALL_symbols_merged（10,505 条） | 新增 `symbols_full.tsv`（62,048 条） |
| 产物一致性 | 未校验 | csv 行数 == .c 文件数，零缺失零孤儿 |

### 修正的问题

1. **函数遗漏**（最主要问题）。v2 的函数发现（prologue + BL + 字面量池指针）只找到 10,504 个，
   覆盖率 16.8%。v4 采用「指针表 + BL 递归 + prologue 扫描 + 精准跳转表过滤」，
   跳转表只剔除目标寄存器为 PC 的指令（`ldr pc`/`mov pc`/`bx rX`），
   避免误杀 `ldr rX,[pc,#imm]` 这类 PIC 常量加载开头的合法函数。

2. **未命名引用**。v2 产物里跨函数调用显示 `func_0x0c0021d0` 形式的未命名引用。
   新 ELF 内联 62,048 条 symtab，引用全部可解析为 `FUN_xxxxxxxx` 或真名。

3. **符号错配**。v2 的符号恢复（.rodata 标识符顺序配对）未经校验。本次对每个符号强制校验
   「地址必须落在函数表内」，并剔除 1,071 个明显无效的名字（纯十六进制串如
   `A00000063201010526600051494E4744`、长度 ≤2 的短串如 `Jv`/`CF`、短全大写常量词如 `TCP`/`EPRT`），
   统一改为 `FUN_xxxxxxxx`。全库 21,495 处引用同步替换，代码内无残留。

4. **反编译卡死**。Ghidra 自动分析会跟随数据误判函数的野指针进入 `.rodata`，
   单函数可触发数十次 pcode error。本次改为 `-noanalysis` + 用预计算指令地址集限定函数体
   （`createFunction(entry, body)`），并加了单函数 25 秒超时、卡死地址跳过表、
   断点续跑（读取已完成地址，csv 追加写）。

5. **数据误判函数**。对无真名且前 8 条指令中 junk（`movs rX,rX`/`.byte`）≥2 的候选函数预过滤，
   避免产出垃圾伪代码（共剔除 544 个）。

6. **批次残缺**。v2 时代磁盘写满导致部分批次 tar 是空文件或 csv 少于预期。
   本次加了完整性校验（csv 行数 == .c 文件数 == 预期函数数），
   不完整批次一律重跑，最终 144 个 tar 全部通过校验。

7. **产物清单不一致**。合并时发现 csv 行数与 .c 文件数不等（3 个 Ghidra 被 kill 时写坏的残缺行、
   1,592 个旧命名规则的重复产物）。已剔除损坏行、补齐漏合并的行、归档重复产物，
   最终 csv 56,383 行 == .c 56,383 个。

### 未反编译函数的构成

62,048 − 56,383 = 5,665 个函数没有产出，构成如下：

| 类别 | 数量 | 说明 |
|---|---|---|
| 空函数体 | 4,906 | 入口有效但递归控制流算不出指令（多为 `.data` 里的函数指针表项），无法反编译 |
| 数据误判 | 544 | 预过滤剔除（无真名 + 前 8 条指令 junk ≥2） |
| Ghidra 卡死 | 215 | 反编译器死循环，已用跳过表排除 |

### 卡死函数跳过表（`.skip043`）

```
0c866a00-0c866b00, 0c872000-0c872100, 0c87ff00-0c880000, 0c885800-0c886700,
0c8b5c00-0c8b5d00, 0c8bf100-0c8bf200, 0c8d7800-0c8d7900, 0c8d7900-0c8d7a00,
0c9c4694, 0c9c4600-0c9c4800
```

这些地址区段的控制流会让 Ghidra 反编译器陷入死循环（典型是跳转表目标落在 `.rodata`）。
跳过以地址范围为单位（卡死函数常成簇出现）。

**ELF 产物**：`vela_ap_043.elf`（可直接导入 Ghidra/IDA 复现）。

*增强日期：2026-12-30*
