# 反编译产物说明

本目录是小米手环 10 Pro（BES BEST1503 / BES2700iMP，板号 p67cn）AP 固件
`vela_ap.bin`（13,795,728 字节）的反编译结果。

## 目录结构

```
反编译/
├── README.md          ← 本文件
├── decompiled/        ← 逐函数 C 伪代码，共 10520 个 .c 文件
├── functions.csv      ← 索引表：addr, name, signature, size_bytes, file
└── vela_ap.elf        ← 带符号表的 ELF32 头（可直接导入 Ghidra / IDA）
```

## 规模

| 指标 | 数值 |
|---|---|
| 伪代码文件总数 | **10520** |
| 覆盖符号数 | 10505（合并符号表全量） |
| 伪代码大小中位数 | 327 字节 |
| 复杂函数（>500 字节） | 3558 个 |
| 最大单文件 | 约 100+ KB |

## 文件命名规则

```
<函数名>_<十六进制地址>.c
```

地址是**去掉 `0x` 前缀的小写十六进制**，长度 6~8 位（取决于数值大小）。

| 文件 | 含义 |
|---|---|
| `bt_sal_hid_device_send_report_0xc0491b4.c` | BLE HID 发送报告函数，入口 `0x0C0491B4` |
| `bt_sal_gatt_server_add_elements_0xc04914c.c` | GATT Server 添加特征/描述符 |
| `luaopen_miwear_0xc5690fc.c` | Lua 引擎 `miwear` 模块注册函数 |
| `insmod_0xc0e2e28.c` | NuttX 模块加载（insmod） |
| `nsh_session_0xc07ab48.c` | NuttX nshlib 会话处理 |
| `a2dp_state_0xc2ea9c8.c` | 音频状态机入口 |

文件第一行是注释形式的地址标注，便于批量 grep：

```c
/* bt_sal_hid_device_send_report @ 0xc0491b4 */
```

## 反编译质量说明

固件是 **ARM Cortex-M33 / Thumb-2** 指令集，通过 **PIC + 运行期重定位表**链接。
静态反汇编能看到全部指令，但：

- **字符串/全局变量引用无法静态还原** —— 字面量池里存的是 RAM 地址（`0x2xxxxxxx`），
  真实目标由固件末尾的重定位表在启动时填入。伪代码里会出现 `iRam0c0018a8`、
  `uRam0c0018ac` 这类"以 RAM 地址命名的变量"，这是**预期行为**，不是反编译失败。
- 部分结构体类型会退化成 `undefined4`（Thumb 混合 16/32 位编码 + 编译器内联所致）。
- 少数极短函数（被优化掉或尾部被截断）只反编译出几行，但**入口地址是准的**，
  可在 Ghidra 里直接跳转到该地址重新分析。

整体而言：**控制流、调用关系、分支逻辑、参数个数**都是准确的，可以直接用于
阅读逻辑、找 hook 点、写补丁。

### 典型样本

```c
/* bt_sal_hid_device_send_report @ 0xc0491b4 */
undefined4 bt_sal_hid_device_send_report(int param_1, int param_2, int param_3)
{
    ...
    CONCAT44(undefined4,local_2c) = 0xffffff;
    FUN_0xc0492ac(0x2c, &local_2c, 0x0a);   // ← 底层 HID 报告发送
    ...
}
```

## 在 Ghidra / IDA 里继续分析

本包已附带重建好的 ELF：

```bash
# Ghidra
analyzeHeadless /tmp/proj myproj -import 反编译/vela_ap.elf
# 之后在 GUI 里 File → Open Program → vela_ap.elf
```

> ⚠️ 建议加 `-noanalysis` 跳过全量自动分析（13.8 MB 固件在低内存机器上会 OOM），
> 改用根目录 `ghidra/Xiaomi10ProAnalyze.java` 按预计算的函数体定点反编译。

`vela_ap.elf` 保留了全部符号（地址 + 名字），可在 IDA / Ghidra 里直接
以真实函数名浏览。若要用 IDA，勾选 "Load symbols" 即可。

## 配套脚本

| 文件 | 作用 |
|---|---|
| `../ghidra/Xiaomi10ProAnalyze.java` | Ghidra 脚本，按预计算指令集定点建函数并反编译 |
| `../分析脚本/func_body.py` | 递归控制流算函数体（**不跟随 BL**，否则函数体无限膨胀） |
| `../分析脚本/bodies_all2.json` | 10504 个函数的精确指令地址集（输入给上面的脚本） |
| `../分析脚本/pipeline.sh` | 分批跑 Ghidra 并同步产物的封装 |

Java 脚本的关键点是**不依赖 Ghidra 自动分析**：

1. 读入预计算的**精确指令地址集**建函数体；
2. `ProgramContext.setValue(TMode, 1)` 强制 Thumb 模式；
3. 逐函数 `decompileFunction()`。

## functions.csv 字段

| 字段 | 说明 |
|---|---|
| `addr` | 函数入口地址（Thumb 模式，实际 bit0 = 1） |
| `name` | 符号名；来自链接器残留的函数名 |
| `signature` | 从伪代码首行提取的函数签名（可能为空） |
| `size_bytes` | 伪代码文件字节数 |
| `file` | 对应的 `.c` 文件名 |

## 重新生成

```bash
# 1) 算函数体
python3 ../分析脚本/func_body.py \
  ../固件包/vela_ap.bin ../地址表/ALL_symbols_merged.tsv bodies_all2.json

# 2) 切成 450 个一批的 JSON，然后逐批跑
bash ../分析脚本/pipeline.sh bb4/c000.json bb4/c001.json ...
```

**踩坑记录**（都实际踩过）：

- Ghidra 脚本必须**同时保留 `.java` 源文件**在 `-scriptPath` 目录里，只放 `.class` 会报 `Script not found`。
- 批次 JSON 的 key 必须是**不带 `0x` 前缀的 8 位大写 hex**，否则脚本正则匹配不到，日志显示 `bodies: 0`。
- 该 Ghidra 版本的 `launch.properties` **没有 `MAXMEM` 项**，要改 `VMARGS=-Xmx800M`。
- 后台任务容易被系统回收 → **每批独立进程 + 跑完立刻同步到云盘**。
- 云盘 tmpfs IO 极慢（解压 Ghidra 693M 会卡住），**大文件解压放 overlay（/root）**。
