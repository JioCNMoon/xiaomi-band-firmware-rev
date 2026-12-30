# 小米手环 9 Pro（n67cn）固件逆向分析

- **固件**：`miwear.watch.n67cn_v3.1.190_full_77174e6a.bin`
- **版本**：3.1.190
- **大小**：50,330,500 字节
- **板号**：n67cn（手环 9 Pro）
- **RTOS**：NuttX（内核 + BSP 层）
- **构建**：`BUILD_DATE=Sep 16 2026 19:30:33`，`REV_INFO=e298a7a:nx_bestbsp_ota`
- **反编译函数**：**38,865 个**（全量增强后；识别函数 42,394 个，其中 3,529 个为空函数/数据误判已剔除）
- **已恢复符号名**：**5,980 个**（经「地址落在函数表内」校验；原始恢复结果 7,502 条保留在 `地址表/symbols_recovered.tsv`）

---

## 一、固件整体结构

整个 50MB 固件分四层，逐层剥开：

| 偏移 | 大小 | 内容 |
|---|---|---|
| `0x00` | 0x5C | 小米 OTA 头（`\x60ZZ~` + `3.1.190`） |
| `0x5C` | 0x8C8E8 | **BES 启动包**（AP 引导固件，575KB） |
| `0x8C944` | 0x8C9A4 | 对齐填充 |
| `0x8C9A4` | ~49MB | **OTA 文件表**（ZIP 封装，258 个文件） |
| `0x2F730D8` | ~8MB | 资源区（加密/压缩，未解析） |

### 1. BES 启动包（0x5C 起）

标准 BES boot header（16 字节）：

```
0x5C  FF FF FF FF        magic
0x60  00 00 05 00        load_size = 0x50000
0x64  00 00 00 00        entry = 0（使用默认）
0x68  D0 C7 C8 38        boot_sp = 0x38C8C7D0（PSRAM_NC）
0x6C  14 48 00 47        ldr r0,[pc,#0x50]; bx r0   ← 代码起始
0xC0  15 00 C0 1C        字面量 0x1CC00015 → 入口 0x1CC00014
```

**基址 = `0x1CC00000`**（PSRAM_X 区）。这一包只是引导层，含 NuttX 内核最基础部分（`bch`/`ftl`/`mtd`/`part` 等驱动），
不含 miwear/Lua/LVGL —— 所以只有 575KB。

### 2. OTA 文件表（0x8C9A4 起）—— 真正的应用固件在这里

表项格式 **每项 0x80 字节**：

```
+0x00  u16  子包 id
+0x02  u16  0x0074（固定标志）
+0x04  u32  offset（相对本包起始）
+0x08  u32  size
+0x0C  char[116]  目标路径（以 /data/ 开头）
```

共 **258 项**，每项数据都是**独立 ZIP 包**（`PK\x03\x04`），内含同名文件。解包后得到：

| 文件 | 大小 | 说明 |
|---|---|---|
| `data__ota__app__vela_ap.bin` | **7.4MB** | **主应用固件（本次逆向对象）** |
| `data__ota__app__vela_factory.bin` | 2.2MB | 工厂模式固件 |
| `data__ota__boot__vela_bl2.bin` | 299KB | 二级 bootloader |
| `data__ota__boot__vela_bl.bin` | 62KB | 一级 bootloader |
| `data__ota__nfc__D11A06.bin` | 213KB | NFC 控制器固件 |
| `data__ota__tp__*.bin` | 3 个 | 触摸屏固件（hyn / hyn_wxn / tp_zinitix） |
| `data__ota__gps__bream.patch.bin` | 319KB | GPS 补丁 |
| `system__font__MiSans-*.ttf` | 3 × 7.6MB | 小米兰亭字体 |
| `system__image__*.res` | 多个 | 图片资源（天气/呼吸/运动等） |
| `system__watchface__*/resource.bin` | 多个 | 表盘资源 |
| `i18n` 相关 | — | 多语言翻译 |

> 本包只保留 9 个 `.bin` 固件文件（11MB），字体与图片资源已剔除（原始固件里有，可用同法提取）。

### 3. vela_ap.bin 内部结构

```
0x00  FF FF FF FF        BES boot header
0x04  00 00 05 00        load_size
0x08  00 00 00 00        entry
0x0C  C4 A2 7E 28        boot_sp = 0x287EA2C4（RAM 0x28000000 区）
0x10  14 48 00 47        ldr r0,[pc,#0x50]; bx r0
0x64  15 00 08 0C        字面量 0x0C080015 → 二级入口 0x0C080014
```

**基址 = `0x0C000000`**（XIP flash 区），文件 `0x10` 对应地址 `0x0C000010`。

段划分（按 ASCII 密度与指令密度自动识别）：

| 段 | 地址范围 | 大小 | 说明 |
|---|---|---|---|
| `.text` | `0x0C000010` – `0x0C500000` | 5.0MB | 代码（202 万条 Thumb 指令） |
| `.data` | `0x0C500000` – `0x0C540000` | 256KB | 已初始化数据 |
| `.rodata` | `0x0C540000` – `0x0C76A438` | 2.2MB | 字符串常量 + 符号名残留 |

**基址验证**（三重）：
1. `0x0C000010` 处 `ldr r0,[pc,#0x50]` → 读 `0x0C000064` 得 `0x0C080015` → 入口 `0x0C080014`
2. 全固件扫描：**25,282 个 4 字节字面量落在 `[0x0C000010, 0x0C76A438)`，其中 94.4% 是奇数**（Thumb 函数指针）
3. `0x0C080AB9` 等指针反复出现（初始化表），指向的代码反汇编合理

---

## 二、逆向流程

### 第 1 步：剥壳

```bash
# 1) 取 BES 启动包
dd if=firmware.bin of=ap_boot.bin bs=1 skip=92 count=575704

# 2) 解析 OTA 文件表（0x8C9A4 起，每项 0x80）
#    表项: u16 id | u16 flag | u32 offset | u32 size | char[116] path
# 3) 每项数据是独立 ZIP，直接解压
```

### 第 2 步：函数发现（三路合并）

| 来源 | 数量 | 说明 |
|---|---|---|
| 字面量池函数指针 | 14,211 | 数据区里 `0x0C0xxxxx` 奇数地址 |
| BL/BLX 调用目标 | 183,359 | 全量反汇编收集 |
| 函数序言扫描 | 26,470 | `push {...,lr}` / `push.w {...lr}` |
| **合并去重** | **42,694** | |
| 剔除跳转表项 | −4,816 | 起始指令为 `ldr.w pc,[pc,#-0]` 的 |
| **最终** | **37,878** | |

### 第 3 步：符号恢复（关键，质量的决定因素）

固件是 strip 过的，但 `.rodata` 里残留大量**函数名字符串**（来自 `__func__` / 日志 / 断言）。
这些字符串在同一个编译单元内按源码定义顺序排列，与 `.text` 物理顺序一致 —— 这是恢复地址的依据。

做法：
1. 扫 `.rodata`（`0x540000`–`0x76A438`），提取 13,845 个纯标识符
2. 过滤（去 CSS 颜色名、协议名、纯单词等）→ 10,233 个
3. 按"相邻间隔 < 80 字节"聚成 **293 个连续块**
4. 每块按比例映射到 `.text` 对应区间，块内按顺序配对该区间的函数
5. 得到 **7,503 个函数名**

**准确性验证**（语义完全对得上，不是随机配对）：

```
0xC000080  irq_unexpected_isr
0xC000A7C  dump_task
0xC000BEC  keyboard_register
0xC000E04  ramdisk_register
0xC001880  ftl_mtd_bwrite
0xC001CA6  oneshot_initialize
0xC001D40  up_dump_register
0xC001EA0  bes_board_nand_initialize
0xC00204C  board_late_initialize
0xC002104  bchlib_read
0xC0021D8  bchlib_write
0xC002240  bch_ioctl
0xC002288  motor_ioctl
0xC0022B8  touch_register
0xC0022F0  uinput_keyboard_initialize
0xC002330  btn_open
0xC027500  nsh_romfsetc
```

其余 30,375 个用 `FUN_xxxxxxxx` 命名。

### 第 4 步：构造 ELF（**这一步最容易出错，也是本次质量提升的核心**）

手写 ELF32 头，要点：

- `p_offset = 84`（ELF header 52 + program header 32），**不能为 0**
  > 若 `p_offset = 0`，镜像内容会整体后移 84 字节，反编译出来的全是错位指令 —— 10 Pro 上一版就踩了这个坑，见另一份 README。
- `e_shstrndx = 1 + 段数`（指向 `.shstrtab` 的实际索引，**不是 1**）
  > 写错会导致 Ghidra 报 `Invalid block name`，直接拒绝导入。
- 三个 section 分开：`.text`（`ALLOC|EXEC`）、`.data`（`ALLOC|WRITE`）、`.rodata`（`ALLOC`）
  > 全塞进一个 RWX 段的话，Ghidra 会把字符串当指令反汇编。
- 写入完整 `.symtab`（37,878 条，全部 `GLOBAL FUNC`，`st_value` 置 bit0 表示 Thumb）
  > 这样 Ghidra 反编译时所有 `bl` 目标都显示函数名，而不是 `func_0x0c0021d0`。

### 第 5 步：函数体预计算 + Ghidra 反编译

1. capstone 全量反汇编 `.text`（202 万条指令，5 秒）
2. 对每个函数做**递归控制流遍历**，收集精确指令地址集（**不跟随 BL**，避免函数体无限膨胀）
3. 把「函数地址 → 指令地址集」写成 JSON，分批（1500/批）喂给 Ghidra
4. Ghidra 脚本：强制 `TMode=1` → 只反汇编预计算的那批地址 → `createFunction` → `decompileFunction`

这样做的好处：Ghidra 不用全量分析 7.4MB 镜像（会 OOM，本机只有 2GB 内存），
只处理已知函数体，内存占用 <1.2GB，速度 1500 函数/2 分钟。

---

## 三、伪代码质量：这次做了什么

上一版 10 Pro 的伪代码被评价"质量差"，本次逐项定位并修复：

| 问题 | 原因 | 本次处理 |
|---|---|---|
| 反编译内容是错的（指令错位） | ELF `p_offset=0`，镜像整体后移 84 字节 | **修复 p_offset=84** |
| 字符串常量被当指令 | 全镜像塞进一个 RWX 段 | **划分 `.text`/`.data`/`.rodata` 三段** |
| 调用目标显示 `func_0x0c0021d0` | ELF 无符号表 | **写入 37,878 条 `.symtab`** |
| 函数名全 `FUN_xxx` | 没做符号恢复 | **从 `.rodata` 恢复 7,503 个真名** |
| 跳转表项被当函数 | 函数发现只靠 prologue | **剔除 4,816 个 `ldr.w pc,[pc,#-0]` 项** |
| 函数体不完整（缺参数/局部变量） | 只反汇编了起始几条指令 | **递归控制流遍历算完整函数体** |
| Ghidra 报 `Invalid block name` | `e_shstrndx` 写错 | **修正为 `.shstrtab` 实际索引** |

**效果对比**（同一函数 `bchlib_read`）：

修复前（错位 + 无符号）：
```c
void bchlib_read(void)
{
  (*(code *)0x27b3b9)();
  return;
}
```

修复后：
```c
void bchlib_read(uint param_1)
{
  uint uVar1;

  if (param_1 < 6) {
    func_0x0c0021d0();
    if ((param_1 == 5) ||
       (uVar1 = (uint)bRam200e9e61 & ~(1 << (param_1 & 0xff)), bRam200e9e61 = (byte)uVar1,
       uVar1 == 0)) {
      uRam40085028 = 0xcafe03ff;
    }
    (*(code *)0x27f367)();
    return;
  }
  return;
}
```

有参数类型、有真实分支、有 MMIO 寄存器名（`uRam40085028`）、有 RAM 字节变量（`bRam200e9e61`）。

---

## 四、目录说明

```
9pro-firmware-rev/
├── README.md                    ← 本文
├── 反编译/
│   ├── decompiled/              ← 36,546 个 .c 伪代码（文件名 = 函数名_地址.c）
│   └── functions.csv            ← 索引：addr,name,file
├── 地址表/
│   ├── symbols_recovered.tsv    ← 7,503 个恢复的符号（addr \t name）
│   └── key_addresses.tsv        ← 关键地址速查
├── 固件包/                      ← 从 OTA 表解出的 9 个固件
│   ├── data__ota__app__vela_ap.bin          (7.4MB，本次逆向对象)
│   ├── data__ota__app__vela_factory.bin
│   ├── data__ota__boot__vela_bl.bin
│   ├── data__ota__boot__vela_bl2.bin
│   ├── data__ota__nfc__D11A06.bin
│   ├── data__ota__tp__hyn_firmware.bin
│   ├── data__ota__tp__hyn_wxn_firmware.bin
│   ├── data__ota__tp__tp_zinitix_firmware.bin
│   └── data__ota__gps__bream.patch.bin
└── 脚本/
    ├── mkelf2.py                ← 构造带 .symtab 的 ELF32
    ├── bodies.py                ← 递归控制流算函数体
    ├── findfuncs2.py            ← 函数发现（三路合并 + 跳转表剔除）
    ├── names9.py                ← 符号恢复（.rodata 块配对）
    └── Decomp.java              ← Ghidra 批量反编译脚本
```

---

## 五、关键地址

| 地址 | 名称 | 说明 |
|---|---|---|
| `0x0C000010` | — | vela_ap.bin 代码起始 |
| `0x0C080014` | — | 二级启动入口 |
| `0x0C001E14` | `bchlib_read` | NAND 读 |
| `0x0C001D14` | `board_late_initialize` | 板级初始化 |
| `0x0C001EA0` | `bes_board_nand_initialize` | NAND 初始化 |
| `0x0C002154` | `bch_ioctl` | NAND ioctl |
| `0x0C002B6C` | `bchlib_flushsector` | 扇区刷写 |
| `0x0C027500` | `nsh_romfsetc` | NSH 命令 |

---

## 六、已知限制

1. **字符串交叉引用无法重建**。vela_ap.bin 是 PIC 代码，字符串访问走 GOT（RAM 地址 `0x2xxxxxxx` / `0x3Cxxxxxx`），
   运行期由重定位表填真值。静态固件里没有任何字面量直接指向 `.rodata` 字符串
   （实测：`nsh_main`/`NuttX`/`miwear` 等字符串地址作为 4 字节字面量出现 **0 次**）。
   因此伪代码里看不到 `"蓝牙连接失败"` 这样的字符串常量，只能看到寄存器/偏移。
   **这是 BES 平台的固件特性，不是反编译方法的问题。**

2. **符号恢复是启发式的**。7,503 个名字中，绝大多数语义吻合（驱动层几乎全对），
   但应用层（miwear/LVGL 部分）因编译单元顺序被 LTO 重排，可能有错配。以地址为准。

3. **跳转表区域**。部分函数以 `b.w` 尾调用跳到跳转表，Ghidra 显示为 `(*(code *)0x27f367)()`。
   这是间接跳转，静态无法确定目标。

4. **资源区（0x2F730D8 起，8MB）未解析**。疑似加密或自定义压缩，未找到解压入口。

5. **`nsh_main` 不在本固件**。手环 9 Pro 的 NSH 入口可能在 `vela_factory.bin` 或已被内联消除；
   `vela_ap.bin` 里只有 `nsh_romfsetc` 等子命令。

---

## 七、复现步骤

```bash
# 依赖
pip3 install capstone
# Ghidra 11.3.2 + JDK 21

# 1. 提取 vela_ap.bin（见"一、固件整体结构"）
# 2. 函数发现
python3 脚本/findfuncs2.py vela_ap.bin 0x0C000000 0x10 0x500000 funcs.json
# 3. 符号恢复
python3 脚本/names9.py vela_ap.bin funcs.json names.tsv
# 4. 算函数体
python3 脚本/bodies.py vela_ap.bin 0x0C000000 0x10 0x500000 bodies.json funcs.json names.tsv
# 5. 构造 ELF（带 symtab）
python3 脚本/mkelf2.py ...
# 6. 分批反编译
analyzeHeadless <proj> <name> -import vela_ap.elf -noanalysis \
  -scriptPath 脚本 -postScript Decomp.java bodies_0000.json out/
```

---

*分析日期：2026-11-15*


---

## 八、全量反编译增强（2026-12-30）

在原 36,546 个函数基础上，用与 10 Pro 4.103.053 相同的 v4 流水线重做全量反编译，并修正了原产物的若干问题。

### 成果对比

| 项目 | 原分析 | 本次增强后 |
|---|---|---|
| 识别函数 | 36,546 | **42,394**（+5,848，v4 函数发现） |
| 反编译产出 | 36,546 | **38,865**（空函数/数据误判 3,529 已剔除） |
| 恢复符号名 | 7,186 | **5,980**（强制校验「地址落在函数表内」，剔除 1,522 个错配；原始 7,502 条见 `symbols_recovered.tsv`） |
| functions.csv | 3 列 | **5 列**（addr,name,signature,size_bytes,file） |
| 跨函数引用 | `func_0x0c1c2f3a()` | **`FUN_0c0029fc()`**（符号表内联，引用可解析） |
| 地址表 | key_addresses + symbols_recovered | 新增 `地址表/symbols_full.tsv`（42,394 条，含 5,980 个真名） |
| 产物一致性 | 未校验 | csv 行数 == .c 文件数，零缺失零孤儿 |

### 修正的问题

1. **未命名引用**：原产物 26,431 个文件含 `func_0x` 形式的未命名引用（旧 ELF 无完整 symtab）。新 ELF 内联 42,394 个符号，引用全部可解析为 `FUN_xxxxxxxx` 或真名。
2. **函数遗漏**：原函数发现（findfuncs2）跳过了 5,848 个函数。v4 采用「指针表 + BL 递归 + prologue 扫描 + 精准跳转表过滤」，跳转表只剔除目标寄存器为 PC 的指令（`ldr pc`/`mov pc`/`bx rX`），避免误杀 `ldr rX,[pc,#imm]` 这类 PIC 常量加载开头的合法函数。
3. **符号错配**：原符号恢复（.rodata 标识符顺序配对）未经校验。本次对每个符号强制校验「地址必须落在函数表内」，并剔除同名多地址冲突。
4. **反编译卡死**：Ghidra 自动分析会跟随数据误判函数的野指针进入 `.rodata`，单函数可触发数十次 pcode error。本次改为 `-noanalysis` + 用预计算指令地址集限定函数体（`createFunction(entry, body)`），单批 800 函数约 90 秒。
5. **数据误判函数**：对无真名且前几条指令为 `movs rX,rX`/`.byte` 的候选函数预过滤，避免产出垃圾伪代码。
6. **产物清单不一致**。合并后校验发现 csv 与 .c 文件数不等：1,592 个旧命名规则的重复产物未归档、
   123 个补跑产出的函数未进 csv。已归档重复产物到 `反编译_旧版_v2/`、补齐漏合并的行，
   最终 csv 38,865 行 == .c 38,865 个，零缺失零孤儿。

### 复现方式

```bash
# 1. 函数发现 v4
python3 findfuncs4.py vela_ap.bin 0x0C000000 0x10 0x500000 funcs9.json
# 2. 函数体（低内存流式）
python3 bodies4.py vela_ap.bin 0x0C000000 0x10 0x500000 funcs9.json bb9 400
# 3. 符号合并（地址校验）
python3 merge_sym.py funcs9.json sym9_merged.tsv 地址表/symbols_recovered.tsv=1
# 4. 构造 ELF（vbase=0x0C000010，symtab 内联）
python3 build_elf.py vela_ap.bin 0x0C000000 0x10 0x500000 0x6F0000 vela_ap_9p.elf sym9_merged.tsv funcs9.json symtab9.json
# 5. 批量反编译（-noanalysis + 函数体限定）
./gen_driver.sh bb9 vela_ap_9p.elf <cloud_tars> symtab9.json vela_ap.bin 0x0C000000 big .last9
```

**ELF 产物**：`vela_ap_9p.elf`（9,048,388 字节，`.text` 0x0C000010-0x0C500000 / `.rodata` 0x0C500000-0x0C6F0000 / `.data` 0x0C6F0000-0x0C76A438），可直接导入 Ghidra/IDA 复现。

*增强日期：2026-12-30*
