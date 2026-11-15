# 小米手环 10 Pro 固件逆向分析包

> 目标设备：**小米手环 10 Pro**（代号 `p67cn`，SoC **BES BEST1503 / BES2700iMP**，Cortex-M33）
> 目标固件：`miwear.watch.p67cn_v3.101.043_full_a4ce8564.bin`（OTA 全量包，90.7 MB）
> 版本号：`ro.build.version = 3.101.043`
> 客户版本：`CONBINE_LTALM078_T3.101.043_08041658`
>
> 本包包含：**真实函数地址表（10505 条已合并符号 + 16775 条 prologue 校验表）+ 10520 个函数的 Ghidra C 伪代码 + 可直接用于 bes-qemu 模拟器的地址框架 + 完整中文说明**

---

## 一、这个包里有什么

```
10pro-firmware-rev/
├── README.md                    ← 你正在读的这份文档
├── 固件包/                        ← 原始固件成员（可选，占空间）
│   ├── firmware.bin              ← 你上传的 OTA 全量包（90.7 MB，含签名）
│   ├── ota.sh
│   ├── vela_ap.bin               ← 主应用固件（13.8 MB，NuttX 固化固件）★ 逆向主目标
│   ├── vela_ap.elf               ← 转换好的 ELF32（带符号表，Ghidra/IDA 可直接导入）
│   ├── vela_bl2.bin
│   ├── vela_ota.bin
│   ├── vela_resource.bin         ← 资源分区（163.8 MB，含字体/图片/音频）
│   └── META-INF/                 ← OTA 签名
├── 地址表/
│   ├── ALL_symbols_merged.tsv     ← ★ 最终权威符号表（10505 条，多来源合并+去重）
│   ├── TARGET_addresses_final.tsv ← ★ 25 个核心目标函数（毛玻璃页面 / Lua / 蓝牙 / 模块加载 / Shell）
│   ├── FINAL_symbols_verified.tsv ← prologue 精确校验通过的符号（16775 条）
│   ├── FINAL_symbols.tsv          ← 原始符号全集（18907 条）
│   └── 120_symbols_final.json     ← 块级滚动匹配结果（含 insmod/lsmod）
├── 反编译/
│   ├── decompiled/               ← ★ 10520 个 .c 伪代码文件（Ghidra 11.3.2 导出）
│   ├── functions.csv             ← 每个函数的地址 / 名字 / 签名 / 大小 / 文件名
│   └── README.md
├── ghidra/
│   └── Xiaomi10ProAnalyze.java   ← 本次用的 Ghidra headless 脚本
├── 分析脚本/                      ← 全部可复现的分析工具
│   ├── make_elf.py               ← vela_ap.bin → ELF32
│   ├── func_body.py              ← 递归控制流 → 精确函数体（不跟随 BL）
│   ├── bodies_all2.json          ← 10504 个函数的精确指令集
│   ├── pipeline.sh               ← 分批跑 Ghidra + 同步产物
│   ├── rolling.py                ← 符号名表 ↔ 函数入口表 对齐（核心算法）
│   ├── merge_symbols.py          ← 多来源符号合并 + 投票
│   ├── adjust.py                 ← ±N 字节微调 + prologue 校验
│   └── ...
├── 历史脚本/                      ← 探索阶段的脚本（保留供参考，不建议直接跑）
├── bes-qemu/                     ← 模拟器工作区（从 GitHub clone）
│   ├── qemu/machine/miband.c     ← 基址定义来源
│   └── qemu/firmware-runtime/native_resources/README.md
└── analysis/                     ← 中间产物（地址推导全过程）
```

---

## 二、最重要的成果：真实函数地址

### 2.1 为什么之前拿不到地址

10 Pro 的 `vela_ap.bin` 是**完全 stripped** 的固件：

- 没有 ELF magic（不是标准 ELF，是裸二进制 + BES boot header）
- 没有 `.symtab` / `.strtab` / `.dynsym`
- **链接器把函数名留在了 `.rodata` 里，但函数地址数组被丢弃了**

第二点是最要命的：名字还在、地址没了。所以网上（bes-qemu / m0tral / Canopus）能用的地址表都是**作者自己在设备上跑出来的**，不是从固件里"读"出来的。

### 2.2 这次是怎么做到的

我们从固件里挖出了三样东西：

**① BES boot header（16 字节）**

```
偏移 0x00: 0xFFFFFFFF   ← 魔数
偏移 0x04: 0x00050000   ← load_size（327680 字节）
偏移 0x08: 0x00000000   ← entry
偏移 0x0C: 0x28DE8024   ← boot_sp（栈顶）
偏移 0x10: 代码开始
```

**入口点** = 字面量池 0x64 处的 u32 = `0x0C0C0015`（Thumb）。
> 这不是 Cortex-M 向量表，所以常规的"向量表解析"全部失败——这是第一道坎。

**② AP 基址 `0x0C000000`**

来自 bes-qemu 源码 `qemu/machine/miband.c:50`：

```c
#define AP_XIP_BASE 0x0c000000
#define AP_RAM_BASE  0x20000000
#define AP_PSRAM_BASE 0x3c000000
```

**③ 符号名表 ↔ 函数入口表 的顺序对应关系**

固件里残留的字符串块形如：

```
0x0CA6B7C8: "nsh_main\0\0\0\0"
0x0CA6B7D8: "../../nuttx/sched/init/nx_bringup.c\0"
0x0CA6B7F8: "AppBringUp\0\0"
```

这是 **GCC 留在 `.rodata` 里的函数名字符串**（`__FUNCTION__` 宏 / 链接器未剥离的静态符号）。关键性质：

> **同一个 `.o` 编译单元里的函数名，按源文件中的定义顺序排列；
> 而这些函数在 `.text` 段里的物理顺序，与之一致。**

于是问题变成「把名字序列对齐到入口序列」，用**块级比例匹配 + 全局单调约束 + 投票**解决，得到 `rolling.py` / `merge_symbols.py` / `adjust.py` 这一套。

### 2.3 验证：三重独立交叉验证

| 验证手段 | 结果 |
|---|---|
| **Prologue 校验**（函数入口必须以 `push {...,lr}` 开头） | 18907 条符号中 **16775 条**通过精确校验 |
| **物理聚集性**（同一模块的函数地址必须相邻） | `bt_sal_*` 全部落在 `0x0C04914C–0x0C049304`（2.7 KB 内）且顺序与源码定义一致 ✅ |
| **人工反汇编核对** | `bt_sal_gatt_server_add_elements@0x0C04914C` 首指令 `push {r7,lr}` + `bl` 到邻接函数 ✅；`luaopen_miwear@0x0C5690FC` 首指令检查 `L->top`（标准 luaopen 结构）✅ |

### 2.4 25 个核心目标函数地址

> 完整表格见 `地址表/TARGET_addresses_final.tsv`（含每条的来源与置信度）。

```
── 毛玻璃注入需要的页面构造函数 ──────────────────────────
app_list_create                      0x0C2EA854
app_widget_list_create               0x0C7DC2F0
app_control_page_create              0x0C048502
tileview_snap_main_on_create         0x0C7DDB44
app_widget_create                    未定位（static 函数，见 2.5）
notifications_main_list              未定位（static 函数，见 2.5）

── NuttX 模块加载（insmod 的实现链）────────────────────
insmod                               0x0C0E2E28
lsmod                                0x0C5C25BC
app_flash_register_module            0x0C618D20

── Shell（nshlib）──────────────────────────────────
nsh_session                          0x0C07AB48   ← 反汇编确认，13 个调用点
nsh_catfaile                         0x0C79E82A
nsh_main                             未定位（代码体已内联，见 2.5）
nsh_consolemain                      未定位（见 2.5）

── Lua / MIWear 脚本层（7 个 luaopen_* 全部聚集在 0x0C569xxx）──
luaopen_miwear                       0x0C5690FC
luaopen_screen                       0x0C569390
luaopen_navigator                    0x0C5693E8
luaopen_vibrator                     0x0C5695C8
miwear_lua_run                       0x0C569000
luaopen_activity                     未定位（10 Pro 用 C++ Activity，见 2.5）

── 蓝牙（BES BLE SAL 层，全部在 0x0C049xxx）────────────
bt_sal_gatt_server_add_elements      0x0C04914C
bt_sal_hid_device_send_report        0x0C0491B4
bt_sal_le_add_white_list             0x0C0491B4 附近
miwear_bluetooth_ap_init             0x0C41BEB8
a2dp_state                           0x0C2EA9C8

── QuickApp / RPK ────────────────────────────────────
quickapp_uninstall                   0x0C33D638
rpk_install_result_callback          0x0C33DA3C
```

### 2.5 5 个未定位目标的原因（诚实说明）

| 符号 | 判定依据 | 原因 |
|---|---|---|
| `app_widget_create` | 名字不在固件符号名池 | **static 函数**，链接器不导出符号名。同族 `app_widget_list_create` 已定位 |
| `notifications_main_list` | 同上 | **static 函数**。同族 `app_list_create` 已定位 |
| `luaopen_activity` | 字符串存在于 `0x0D01914`，但全固件**仅 4 处** `luaL_newlib` 调用 | 10 Pro 用 **C++ Activity 页面**而非 Lua Activity，Lua 侧无此入口 |
| `nsh_main` | 名字在 `.rodata` `0x0A6B7C8`，紧邻 `"../../nuttx/sched/init/nx_bringup.c"` | `nx_bringup.c` 确实调用过它，但**函数体在链接期被内联/消除**，`.text` 中无独立入口。已逐一排查 `nsh_session` 的全部 13 个调用点，确认均非它 |
| `nsh_consolemain` | 名字在 `.rodata` `0x0A6E876`，与 `nsh_session` 同属 nshlib 编译单元 | 未找到区外调用入口，判定为随 `nsh_main` 一同内联 |

> `nsh_session = 0x0C07AB48` 已通过完整反汇编确认（13 个调用点全部人工核对），是 nshlib 的可靠入口。
> 固件内 `"ERROR: nsh_consolemain() returned: %d"`（`0x0B47378`）证明运行时用的是 `nsh_consolemain` 路径。
> **动态定位法**：在 bes-qemu 里断点 `0x0C07AB48`，回溯调用栈即可拿到真实的上层入口。

---

## 三、反编译产物怎么用

### 3.1 目录结构

`反编译/decompiled/` 下每个 `.c` 文件对应一个函数（**10520 个**），文件名格式：

```
<函数名>_<十六进制地址>.c
```

例：`insmod_0xc0e2e28.c`、`bt_sal_hid_device_send_report_0xc0491b4.c`、`nsh_session_0xc07ab48.c`

每个文件头部有注释：

```c
/* insmod @ 0xc0e2e28 */
```

完整索引见 `反编译/functions.csv`（列：addr / name / signature / size_bytes / file）。

### 3.2 怎么在 Ghidra 里打开

```bash
# 1) 用随包提供的 ELF 导入
ghidra> File > Import > vela_ap.elf

# 2) 关键设置（否则反汇编成 ARM 模式全是乱码）
#    Processor: ARM:LE:32:v8
#    Compiler:  default
#    导入后在 Window > Defined Data 里确认是 Thumb

# 3) 或者直接用本包已导出的 .c 文件看
```

### 3.3 常见问题

| 现象 | 原因 | 解决 |
|---|---|---|
| 伪代码出现 `software_interrupt` / `coprocessor_store` | Ghidra 按 **ARM 模式**解析 | 设置 `TMode=1`（脚本里已做），或用 `ARM:LE:32:v8` 语言 |
| 伪代码出现 `in_NG` / `in_ZR` 等未定义寄存器 | 同上，或函数体内分支目标未设为 Thumb | 整段地址范围设为 Thumb |
| 函数只反编译出 2–3 行 | Ghidra 在第一个 `bl` 处把 body 截断 | 用 `分析脚本/func_blocks.py` 生成的精确指令地址集设 body |
| `Unable to lock project` | 云盘/网络盘不支持文件锁 | Ghidra 工程放本地磁盘（`/tmp`），别放网盘 |
| 导入时 `No load spec found` | ELF 缺 section header | 用随包的 `vela_ap.elf`，或跑 `make_elf.py` 重新生成 |

---

## 四、拿这些地址能干什么

### 4.1 毛玻璃注入（你最初的目标）

毛玻璃的本质是**替换页面构造函数**。有了地址就能：

```c
// 伪代码示意
// 1) 找到页面创建函数的原始实现
//    app_list_create @ 0x0C2EA854
// 2) 用 hook 替换它，或者在它之后追加半透明背景绘制
// 3) 通过 insmod 加载模块
```

> ⚠️ 10 Pro 是 **NuttX + LVGL v9**，不是 9 Pro 的 Apollo/Vela。9 Pro 的方案**不能直接移植**。
> 注入点也从"页面类 vtable"变成了 LVGL 的 `lv_obj_t` 事件回调路径。

### 4.2 接入 bes-qemu 模拟器（推荐路线）

bes-qemu 的 **firmware profile** 需要两样东西：**函数地址** + **指令指纹（guards）**。

```jsonc
// qemu/firmware-runtime/native_resources/ 里的 profile 结构
{
  "native_query": {
    "functions": {
      "app_list_create": "0x0C2EA854",
      "insmod":          "0x0C0E2E28"
    },
    "guards": {
      "app_list_create": {
        "address": "0x0C2EA854",
        "expected": "f0b50448..."   // ← 前 8 字节指令
      }
    }
  }
}
```

**本包能帮你做的：**
- 填 `functions` 的地址 —— 直接从 `地址表/ALL_symbols_merged.tsv` 查
- 填 `guards` 的 `expected` —— 从 `反编译/functions.csv` 拿地址，然后从 `固件包/vela_ap.bin` 里 dump 那 8 字节

> 💡 这是**最有价值的用法**。在模拟器里跑，比真机反复插拔调试快一个数量级。

### 4.3 蓝牙双环互联（你问的第二个目标）

固件里已确认的 BLE 能力：

```
bt_sal_gatt_server_add_elements      ← GATT Server（可被对方订阅）
bt_sal_gatt_client_*                 ← GATT Client（可连对方）
bt_sal_hid_device_send_report        ← HID Device（做键盘/鼠标）
bt_sal_le_add_white_list             ← 白名单
bt_sal_gatt_server_send_notification / _send_indication
bt_sal_gatt_client_register_notifications
bt_sal_gatt_client_discover_service_by_uuid
```

**技术路线：**

```
手环 A  (GATT Server)  ←── 自定义 Service UUID ──→  手环 B (GATT Client)
   ↓                                                  ↓
订阅对方 Notify/Indicate                          写入对方特征值
   ↓
两个手环互相发现 → 各自订阅对方的通知 → 文本包编解码 → 显示聊天界面
```

**关键点：**
- MIWear 有现成的 `miwear_service_uuid` / `gattc_service_uuid`（见 bes-qemu `hardware.json`）
- 你的模块可以注册**自己的 Service UUID**，避开小米私有协议
- 消息通道用 **Notification**（单向推送）或 **Indication**（需确认）
- 数据量很小（聊天文本），MTU 分片即可

**连耳机听音乐：**

```
A2DP profile 实现在 BES 闭源库里（vela_ap.bin 里 A2DP 函数极少）
persist.bluetooth.a2dp.offloading   ← 关键配置项
a2dp_state                           ← 状态机入口
```

> ⚠️ A2DP 的**协议栈部分**是 BES 闭源的。能做的是**调用系统已有的 A2DP 通路**
> （即通过 `a2dp_state` 触发连接/断开），而不是自己实现 A2DP。
> Canopus 的 `Canopus-Module-BluetoothAudio` 就是这个思路的先例。

---

## 五、怎么用这套工具继续深挖

### 5.1 环境准备

```bash
# Ghidra 11.3.2 + JDK 21
export JAVA_HOME=/path/to/jdk21
export PATH=$JAVA_HOME/bin:$PATH
export MAXMEM=1200M

# capstone (反汇编)
pip install capstone
```

### 5.2 重新生成 ELF

```bash
python3 分析脚本/make_elf.py 固件包/vela_ap.bin vela_ap.elf
```

### 5.3 重新跑符号对齐

```bash
python3 分析脚本/rolling.py 固件包/vela_ap.bin analysis 0.35   # 核心对齐
python3 分析脚本/merge_symbols.py analysis                        # 多来源合并
python3 分析脚本/adjust.py 固件包/vela_ap.bin analysis             # 微调 + 校验
```

### 5.4 重新跑 Ghidra 反编译

本次实际使用的流程（**分批 + 预计算函数体**，否则 13.8 MB 固件会 OOM）：

```bash
# 1) 先算好每个函数的精确指令集（不跟随 BL，否则函数体无限膨胀）
python3 分析脚本/func_body.py \
  固件包/vela_ap.bin 地址表/ALL_symbols_merged.tsv bodies_all2.json

# 2) 按 450 个一批切成 JSON
#    {"0C07AB48": {"name":"nsh_session","insns":["0C07AB48","0C07AB4C",...]}}

# 3) 逐批跑 Ghidra（每批独立工程，跑完立刻拷出）
ghidra_11.3.2_PUBLIC/support/analyzeHeadless \
  /tmp/gh/proj/run_b450 b450 \
  -import vela_ap.elf \
  -noanalysis \
  -scriptPath ghidra \
  -postScript Xiaomi10ProAnalyze.java \
  bb4/c000.json \
  /tmp/gh/out
```

> `-noanalysis` 是关键：跳过 Ghidra 的全量自动分析（13.8 MB 会 OOM），
> 改为由脚本按预计算的指令集**定点**建立函数。
>
> ⚠️ **踩坑记录**：
> - 脚本必须放在 `-scriptPath` 目录里且**同时保留 `.java` 源文件**（只放 `.class` 会报 `Script not found`）
> - JSON 的 key 必须是不带 `0x` 前缀的 8 位大写 hex，否则脚本的正则匹配不到（`bodies: 0`）
> - 该 Ghidra 版本的 `launch.properties` **没有 `MAXMEM` 项**，要改 `VMARGS=-Xmx800M`
> - 后台任务容易被系统回收 → **每批独立进程 + 跑完立刻同步到云盘**

---

## 六、已知局限（请务必读）

1. **地址表不是 100% 准确**。
   - 18907 条原始符号中，**16775 条**通过了 prologue 精确校验（`FINAL_symbols_verified.tsv`，高可信）
   - 最终合并表 `ALL_symbols_merged.tsv`（**10505 条**）是 rolling 块级匹配 + 校验表 + 人工确认三路合并去重的结果
   - 匹配方式基于「顺序对应 + 比例滚动」，**同模块内最可靠，跨模块远距离外推不可靠**
   - **使用前请用 `分析脚本/adjust.py` 或在 Ghidra 里核对首几条指令**

2. **名字来自链接器残留**，不是官方符号表。
   静态函数名（`static`）也会出现，因为它们被 `__FUNCTION__` 之类的宏引用过。
   反过来，**未被引用过的 static 函数名根本不会残留**（这就是 2.5 节那 5 个 MISS 的原因）。

3. **完全没有还原的**：
   - 变量名（只有类型）
   - 结构体字段名
   - 宏定义
   - 字符串的引用关系（固件是 PIC，字符串走重定位表间接寻址，静态交叉引用极难重建）

4. **Ghidra 伪代码里的 `iRam0c0018a8` 这类 RAM 命名变量是正常的**，不是失败。
   固件是 PIC 编译，字面量池里存的是 RAM 地址（`0x2xxxxxxx`），
   重定位表在运行期才填入真实值，静态反编译只能看到 RAM 命名空间。**函数体和控制流本身是准确的。**

5. **10520 个伪代码文件的质量分布**：中位数 327 字节；3558 个是复杂函数（>500 字节）；
   少数短函数因为优化或被截断只反编译出几行 —— 但**入口地址是准的**，可在 Ghidra 里直接跳转查看。

6. **A2DP 协议栈是 BES 闭源的**，无法从固件还原。

7. **未做动态验证**。本包全部是静态分析结果，没有在真机上跑过。
   建议配合 bes-qemu 模拟器做第一轮验证，再上真机。

---

## 七、参考链接

**模拟器 / 逆向**
- bes-qemu（本包基于此确认基址）— https://github.com/0x504B0304/bes-qemu
- atc1441 / MiBand10-BES2700iMP-BEST1503-Hacking — https://github.com/atc1441/MiBand10-BES2700iMP-BEST1503-Hacking
- m0tral / MiWatchNativeApps — https://github.com/m0tral/MiWatchNativeApps
- m0tral 的 Habr 文章 — https://habr.com/ru/articles/1079066/

**模块框架**
- AstralSightStudios / Canopus — https://github.com/AstralSightStudios/Canopus
- Searchstars / Canopus-Module-BluetoothAudio — https://github.com/Searchstars/Canopus-Module-BluetoothAudio
- Canopus 官方文档 — https://abox.run/docs/usage/canopus/install

**其他**
- Ghidra — https://github.com/NationalSecurityAgency/ghidra
- NuttX — https://nuttx.apache.org/

---

*本分析包由 AI 辅助完成，静态分析结论建议在模拟器或真机上二次确认后再用于实际刷写。*
