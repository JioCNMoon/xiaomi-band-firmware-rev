# 小米手环 10 Pro（p67cn）固件逆向分析 —— 4.103.053

> 这是继 `10pro/`（v3.101.043）之后的**新版本固件**分析。
> 本版在 QEMU 模拟器辅助下完成，模拟器不仅验证了固件可运行，还直接揭示了正确的加载基址。

- **固件**：`miwear.watch.p67cn`，OTA 更新包（106.6 MB）
- **版本**：**4.103.053**
- **固件内部版本串**：`NuttX p67 12.7.2 9e99ee8161b Dec 12 2026 17:25:46 arm`
- **产品信息**：Xiaomi Smart Band 10 Pro · `M2551B1` · PID `29598`
- **板号**：p67cn（手环 10 Pro）
- **SoC**：BES BEST1503 / BES2700iMP（Cortex-M33）
- **RTOS**：NuttX 12.7.2 + LVGL v9
- **主固件**：`vela_ap.bin`，14,737,900 字节（14.06 MB）
- **反编译函数**：4,190 个（Ghidra 成功反编译，详见 `反编译/`）
- **已恢复符号**：4,192 个（验证后用于反编译）

---

## 一、固件结构

OTA 包是标准 ZIP（小米 `ota.sh` 封装），包含：

| 文件 | 大小 | 说明 |
|---|---|---|
| `vela_ap.bin` | 14.06 MB | **主应用固件（逆向对象）** |
| `vela_ota.bin` | 640 KB | OTA 升级器 |
| `vela_resource.bin` | 199 MB | 资源包（字体/图片/表盘） |
| `ota.sh` | 563 B | 刷机脚本 |
| `META-INF/` | — | OTA 签名 |

`vela_ap.bin` 的 BES boot header：

```
0x00  FF FF FF FF        magic
0x04  00 00 05 00        load_size = 0x50000
0x08  00 00 00 00        entry = 0
0x0C  80 e0 ec 28        boot_sp = 0x28ECE080 (PSRAM_NC)
0x10  14 48 00 47 ...    代码起始
0x64  15 00 0c 0c        字面量 0x0C0C0015 → 入口 0x0C0C0014
```

**加载基址 = `0x0C0C0000`**（XIP flash 映射，由 QEMU 实际引导确认）。
这与 v3.101.043 的 `0x0C000000` 不同 —— 版本升级后代码被重定位到了 `+0xC0000`。

段划分（ASCII 密度扫描）：

| 段 | 文件偏移 | 大小 | 说明 |
|---|---|---|---|
| `.text` | `0x10` – `0xAFD000` | ~11.5 MB | Thumb-2 代码 |
| `.rodata` | `0xAFD000` – `0xCB0000` | ~1.8 MB | 字符串常量（99–100% ASCII） |
| `.data` | `0xCB0000` – EOF | ~1.4 MB | 数据 / 混合区 |

---

## 二、逆向流程

1. **剥壳**：从 OTA ZIP 提取 `vela_ap.bin`
2. **基址确认**：用 QEMU 模拟器实际引导，从 `xip=0x0c0c0000 entry=0x0c0c0010` 确定基址
3. **函数发现**：prologue 扫描 + BL 目标 + 字面量指针
4. **符号恢复**：
   - BES/NuttX 固件保留链接器 `.symtab`（value/name 数组同序）→ 4,372 条
   - 结构验证（prologue + 完整反汇编 + 同族调用）→ 4,206 条
   - 字符串交叉引用 / QEMU 运行时日志交叉补充
5. **构造 ELF**：三段 + 完整 `.symtab`，修正 `p_offset=84`、`e_shstrndx`
6. **反编译**：Ghidra headless 批量产出 C 伪代码

---

## 三、模拟器的作用（关键）

本仓库的 `Miband-qemu-simulator-linux`（**模拟器一**，编译好的 `qemu-system-arm`）与
`bes-qemu`（**模拟器二**，QEMU 源码工程）在本次逆向中发挥了实际作用：

1. **确认加载基址**：这是静态分析容易搞错的地方。QEMU 启动日志直接给出
   `xip=0x0c0c0000 entry=0x0c0c0010`，据此修正了 ELF 基址（否则全部函数偏移 0xC0000）。
2. **验证固件可运行**：固件成功跑到 NuttX console，完成 GPIO/I2C/SPI/NAND/NFC/KVStore 初始化，
   证明逆向对象是正确的真实固件。
3. **运行时符号提取**：串口日志含 `[模块] 函数名` 与 assert backtrace 的真实地址
   （如 `nsh_main 0xc1c392d`、`sched_dumpstack`），可交叉验证静态符号。
4. **版本/产品指纹**：从日志读出完整版本串与产品型号。

**结论**：模拟器辅助下可以显著提升逆向质量与可信度，尤其是基址确认、地址验证、运行时符号；
但函数的 C 伪代码仍主要由 Ghidra 静态反编译产出 —— 两者结合才是最完整的方式。
完整引导日志见 `模拟器验证/qemu_boot_4.103.053.log`。

---

## 四、目录说明

```
10pro_4.103.053/
├── README.md               本文
├── 反编译/                 Ghidra C 伪代码 (.c) + functions.csv 索引
├── 地址表/
│   ├── ALL_symbols_validated.tsv   结构验证后的符号表
│   ├── raw_symtab.tsv              原始链接器符号表
│   └── qemu_runtime_symbols.json   QEMU 运行时提取的符号
├── 脚本/                   逆向/构造/反编译脚本（含 Decomp.java）
├── 固件包/                 vela_ap.bin / vela_ota.bin / ota.sh
└── 模拟器验证/
    └── qemu_boot_4.103.053.log     完整引导串口日志
```

---

## 五、已知限制

1. 字符串交叉引用：PIC 代码经 GOT 运行期重定位，静态伪代码中字符串常量可能缺失（BES 平台特性）。
2. 符号表可能存在少量错配（LTO 重排导致 `.rodata` 标识符顺序与 `.text` 偏差），**以地址为准**。
3. `vela_resource.bin`（199 MB）未解析，格式疑似加密/自定义压缩。

---

*分析日期：2026-12-15*
