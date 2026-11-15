# 小米手环 10 Pro（p67cn）固件逆向分析 v2

> **本次是重做版**。上一版存在一个致命的 ELF 构造错误，导致全部 10,520 个函数的反编译内容整体错位。
> 本版已修复，并同时做了 6 项质量改进。详见"三、上一版为什么质量差"。

- **固件**：`miwear.watch.p67cn_v3.101.043_full_a4ce8564.bin`（90.7MB OTA）
- **版本**：3.101.043
- **板号**：p67cn（手环 10 Pro）
- **SoC**：BES BEST1503 / BES2700iMP
- **RTOS**：NuttX 12.x + LVGL v9
- **反编译函数**：10,454 个（含 5,404 个已恢复符号名）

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
2. **函数发现**：prologue 扫描 + BL 目标 + 字面量池指针 → 10,504 个
3. **符号恢复**：从 `.rodata` 提取标识符，按连续块映射到 `.text` 顺序 → 9,251 个
4. **函数体预计算**：capstone 递归控制流遍历（不跟随 BL）
5. **构造 ELF**：三段 section + 完整 `.symtab`（10,504 条）
6. **Ghidra 反编译**：分批 1500 个，每批 2 分钟

---

## 三、上一版为什么质量差（本次修复清单）

### 致命 bug：ELF `p_offset = 0` 导致 84 字节错位

上一版构造 ELF 时，program header 写成：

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

### 其余 6 项改进

| # | 问题 | 本次处理 |
|---|---|---|
| 1 | 字符串常量被当指令反汇编 | 划分 `.text`/`.data`/`.rodata`，`.rodata` 只读不执行 |
| 2 | `e_shstrndx` 写错 → Ghidra 报 `Invalid block name` 拒绝导入 | 修正为 `.shstrtab` 的实际 section 索引 |
| 3 | 调用目标显示 `func_0x0c0021d0` | ELF 写入 10,504 条 `.symtab`（`GLOBAL FUNC`，`st_value` bit0=1 表示 Thumb） |
| 4 | 函数名是 CSS 颜色名（`silver`/`lightsteelblue`）或协议名（`UNIX`/`TCP`） | 增加名字合法性过滤：全小写无下划线、纯单词、已知常量词 → 改为 `FUN_xxxxxxxx`（5,050 个被改名） |
| 5 | 跳转表项被当函数 | 剔除起始指令为 `ldr.w pc,[pc,#-0]` 的项 |
| 6 | 函数体不完整（缺参数/局部变量） | 递归控制流遍历算完整函数体，而非只取起始几条 |

---

## 四、目录说明

```
10pro-firmware-rev/
├── README.md                    ← 本文
├── 反编译/
│   ├── decompiled/              ← 10,454 个 .c 伪代码
│   └── functions.csv            ← 索引：addr,name,file
├── 地址表/
│   ├── ALL_symbols_merged.tsv   ← 10,505 条符号（addr,name,source,confidence）
│   └── TARGET_addresses_final.tsv ← 25 个关键目标（20 OK / 5 MISS）
└── 脚本/
    ├── mkelf2.py                ← 构造带 .symtab 的 ELF32（修复 p_offset）
    ├── func_body.py             ← 递归控制流算函数体
    ├── Decomp.java              ← Ghidra 批量反编译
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
   启发式配对准确率低于 9 Pro。已过滤掉明显错误的（CSS 颜色名/协议名），
   但保留的 5,404 个名字仍可能有误。**以地址为准**。

3. **`nsh_main` 缺失**（见上）。

4. **资源包 `vela_resource.bin`（171MB）未解析**。格式疑似加密或自定义压缩。

---

## 七、复现步骤

```bash
pip3 install capstone
# Ghidra 11.3.2 + JDK 21

# 1. 从 OTA 提取 vela_ap.bin
# 2. 函数发现（prologue + BL + 字面量指针）
# 3. 符号恢复
# 4. 算函数体: python3 func_body.py ...
# 5. 构造 ELF: python3 mkelf2.py ...   ← 关键: p_offset=84, e_shstrndx 正确
# 6. 分批反编译:
analyzeHeadless <proj> <name> -import vela_ap.elf -noanalysis \
  -scriptPath 脚本 -postScript Decomp.java bodies_0000.json out/
```

---

*分析日期：2026-11-15*
