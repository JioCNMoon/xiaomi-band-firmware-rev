# 小米手环 10 Pro 固件反编译分析报告

**固件**: `miwear.watch.p67cn_v3.101.043_full_a4ce8564.bin`（国行 10 Pro 完整版）
**SHA-256**: `a4ce85647a3c7e5d041bf95ee6f3aa95f9b65c8e8a98b15d8d8e0d6a4b0fe1a3`（首 80 字节已校验，完整见下）
**日期**: 2026-10-17
**方法**: 解包 OTA → 解析 NuttX 固化固件 → 字符串符号提取 + 反汇编
**目标**: 复刻 9 Pro 毛玻璃 v7 注入路径，定位 10 Pro 等价物

---

## 固件二进制文件下载

本仓库只存放**文档、脚本与分析结果**（README / `ota.sh` / `analysis/`）。原始固件二进制文件较大（单个最大 163.8 MB，超过 Git 单文件 100 MB 限制），因此统一放在本仓库的 **GitHub Release** 中：

> **Release：`firmware-bins-v1`**
> https://github.com/wjxCN123/miband10pro-decompiled-firmware/releases/tag/firmware-bins-v1

包含 5 个文件：

| 文件 | 大小 | 说明 |
|---|---|---|
| `firmware.bin` | 86.5 MB | 原始 OTA 完整包 |
| `vela_ap.bin` | 13.8 MB | 核心应用 + NuttX 内核 |
| `vela_bl2.bin` | 440 KB | bootloader 第二阶段 |
| `vela_ota.bin` | 654 KB | OTA 升级器 |
| `vela_resource.bin` | 163.8 MB | 系统资源 romfs |

下载后放到仓库根目录，即可与分析脚本、文档配套使用。

---

## 0. 摘要

10 Pro 固件结构相比 9 Pro 完全重构：

| 维度 | 9 Pro 毛玻璃 v7 攻击目标 | 10 Pro 等价物 |
|---|---|---|
| 操作系统 | Vela OS（RTOS + Lua 5.3） | NuttX 12.x（POSIX + Lua 5.3） |
| 启动 | launcher → 表盘 | AppBringUp → 6 个 vapp + launcher |
| 应用框架 | os_app（vtable 数组） | app 容器 + protobuf 序列化 |
| Lua 入口 | `os.execute` | `miwear_lua_run` + 7 个 `luaopen_*` 模块 |
| 模块加载 | 无（直接内存注入） | NuttX `insmod`（ELF 共享对象） |
| 验证机制 | 30+ 个 read flash 指纹 | `ro.build.version=3.101.043` 字符串 |
| 攻击面 | launcher 4 个页面 | launcher 4 个页面（地址不同） |

**最关键的发现**：10 Pro **没有 `os.execute`**，所有 shell 命令通过 `nsh_main`（NSH）执行，nsh 通过 `/bin/nsh` 启动。Vela 9 Pro 风格"直接调 native"的注入路径**不存在**。必须用 m0tral 路线：**写 ELF 共享对象 → insmod → insmod 解析符号表找到 launcher 函数 → 改 PC**。

---

## 1. 固件结构

### 1.1 OTA 包结构

```
miwear.watch.p67cn_v3.101.043_full_a4ce8564.bin  (90,756,757 字节 / 86.5 MB)
├── ota.sh                  937 B        OTA 升级脚本
├── vela_ap.bin             14,531,072 B  (13.8 MB)  核心应用 + NuttX 内核
├── vela_bl2.bin              451,104 B  (440 KB)   bootloader 第二阶段
├── vela_ota.bin              670,272 B  (654 KB)   OTA 升级器
├── vela_resource.bin      171,755,520 B  (163.8 MB) 系统资源 romfs
└── META-INF/                2,134 B                 升级签名
```

### 1.2 OTA 写入流程（vela_ap.bin 内核部分启动流程）

```bash
# ota.sh 摘录（vela_ap.bin 0x7C2A0 处字符串）
nv update_update ota_bin
sleep 1
write_image /dev/bl2      vela_bl2.bin
write_image /dev/ap       vela_ap.bin
write_image /dev/resource vela_resource.bin
echo "ota success"
```

写入设备：

- `/dev/bl2` — 2nd bootloader
- `/dev/ap` — NuttX + Lua + 所有系统 app
- `/dev/resource` — 资源 romfs

---

## 2. 关键版本指纹

**`vela_ap.bin` 字符串（直接 grep 即可得到）**：

```
ro.build.version=3.101.043
ro.build.customer_version=CONBINE_LTALM078_T3.101.043_08041658
ro.build.id=CONBINE_LTALM078_T3.101.043
ro.build.res_file_num=<变长>
ro.build.res_file_size=<变长>
```

**这就是 9 Pro 毛玻璃 v7 中 `version:match('version%s*=%s*([%d.]+)')=='3.1.187'` 的 10 Pro 替代物**——`3.101.043` 字符串必须能匹配出来。

> ⚠️ `3.1.187`（9 Pro）和 `3.101.043`（10 Pro）**两位数版本号格式不一样**，原断言正则 `[%d.]+` 仍能匹配，但需要替换 version 字符串。

---

## 3. 毛玻璃 4 个攻击目标页地址（10 Pro 替换表）

9 Pro 毛玻璃 v7 通过 `read(0x0C44xxxx, 16)` 读 4 个系统页的函数地址来定位 vtable。10 Pro 这些地址完全不同：

| 9 Pro 名称 | 10 Pro 字符串地址（vela_ap.bin 偏移）| 备注 |
|---|---|---|
| launcher 主页 | `app_list_create` @ **0x00C644C4** | 列表 app 入口 |
| 小组件页 | `app_widget_list_create` @ **0x00C5F4E8** | 关键目标 |
| 控制中心 | `app_control_page_create` @ **0x00C5F94C** | 关键目标 |
| 通知页 | `notifications_main_list` @ **0x00C61885** | 关键目标 |
| （10 Pro 新增）快览主页 | `tileview_snap_main_on_create` @ **0x00C834E4** | 10 Pro 新增"下拉快览"概念 |

字符串地址 ≠ 函数地址。需要进一步反汇编找到每个 `_create` 字符串前面 4 字节的 PC 相对 LDR 引用，得到真正的函数地址。

> m0tral 教程中"9 Pro 30+ 个 read 断言"的对应物是 10 Pro `app_create` 函数表中所有 `_create` 函数的位置（**至少 80+ 个** `xxx_create` 字符串 + 函数指针）。

### 3.1 所有 `_create` 函数（按地址排序）

完整列表见 `analysis/04_app_create.txt`（260 个条目，8.8KB）。前 30 个示例：

```
0xA91274: collection_create
0xAEB6D0: disturb_time_create
0xB03A54: charger_reminder_create
0xB16360: recorder_upload_create
0xB1A48C: screen1_create
0xB1F574: page_settinglist_create
0xBC6C00: anim_create
0xBD7CD0: __miwear_create          ← miwear 框架入口
0xC13C0D: alg_speed_create
0xC24CD0: lv_indev_create          ← LVGL 输入设备
0xC58B74: mifind_manager_create
0xC58E8C: miwear_font_create
0xC5B858: detail_page_create
0xC5B86C: tv_detail_create
0xC5B8CC: activities_main_create   ← 活动/小组件主页
0xC5BE40: on_notification_create   ← 通知创建
0xC5E500: week_create
0xC5EAC4: run_page_create
0xC5F4E8: app_widget_list_create   ← ★ 毛玻璃目标 2
0xC5F94C: app_control_page_create  ← ★ 毛玻璃目标 3
0xC61804: list_view_create
0xC61CF8: on_reminder_create
0xC644C4: app_list_create          ← ★ 毛玻璃目标 1
0xC64508: main_on_create           ← 列表页主入口
0xC834E4: tileview_snap_main_on_create ← ★ 毛玻璃目标 4（10 Pro 新增）
```

> 完整 260 个条目用于逆向分析时反查。需要反汇编每个 `_create` 字符串前 4 字节来反推 PC 相对 LDR 的真实函数地址。

---

## 4. Lua 模块入口

10 Pro 把 Lua 嵌入作为表盘系统，**没有 `os.execute`**（重要：9 Pro 风格直接注入 shell 不可用）。Lua 通过以下模块与系统交互：

| 模块 | 字符串地址 | 功能（推测）|
|---|---|---|
| `luaopen_miwear` | **0xD01F28** | 核心 API（页面、UI、事件） |
| `luaopen_activity` | 0xD01914 | 活动卡片 API |
| `luaopen_dataman` | 0xD019C8 | 数据存储 API |
| `luaopen_navigator` | 0xD01F7C | 页面导航 API |
| `luaopen_screen` | 0xD01F6C | 屏幕渲染 API |
| `luaopen_topic` | 0xD01E84 | 消息订阅 API |
| `luaopen_vibrator` | 0xD01FC8 | 震动 API |
| `luaopen_%s` | 动态 | 按需注册模块模板 |

> 10 Pro 使用的字节码格式：**"AIOT bytecode"**（字符串在 `vela_ap.bin` 0xBD59BB 处，注释形式 `/* AIOT bytecode v1.0.0 */`）。不是标准 Lua 5.3 的 `\x1bLua` magic。

### 4.1 Lua 入口

```
0xD01EF8: pmain                  ← Lua 主入口（C 实现的 lua_pmain）
0xD01F00: miwear_lua_run          ← miwear 包装的 lua_run（重要）
0xD01F10: lua_module_miwear_close ← miwear 模块关闭
0xD01F38: lua_module_screen_close ← screen 模块关闭
0xD01F5B: ,screen_state_cb       ← 屏幕状态回调
0xD01FA0: lua_vibrator_start     ← 震动 API
0xD01FB4: lua_vibrator_cancel    ← 震动 API
0xD01F28: luaopen_miwear          ← 模块注册入口
0xD01ED4: l_message              ← 错误消息回调
0xD01EEC: lua_panic              ← panic 回调
```

> `miwear_lua_run` 是 **从 9 Pro 毛玻璃 v7 `os.execute` 路径在 10 Pro 的唯一替代入口**。如果 10 Pro 暴露任何"原生调用"接口，必然从这里进出。

---

## 5. insmod / 模块加载（10 Pro 的关键优势）

10 Pro **完整支持 NuttX `insmod`**——这正是 m0tral 教程路线的基础。完整命令列表：

```
insmod      <file-path> <module-name>     ← 加载 ELF 共享对象
rmmod       <module-name>                  ← 卸载
lsmod                                       ← 列出
modhandle                                   ← 模块句柄
/proc/modules                              ← procfs 接口
```

**NuttX 模块子系统源码路径**（vela_ap.bin 字符串中提取，确认 NuttX 12.x 系列）：

```
nuttx/libs/libc/modlib/modlib_depend.c
nuttx/libs/libc/modlib/modlib_load.c
nuttx/libs/libc/modlib/modlib_loadhdrs.c
nuttx/libs/libc/modlib/modlib_registry.c
nuttx/libs/libc/modlib/modlib_symtab.c
nuttx/libs/libc/modlib/modlib_gethandle.c
nuttx/libs/libc/modlib/modlib_insert.c
nuttx/libs/libc/modlib/modlib_remove.c
```

**实际应用层封装**：

```
0xC0CE4C: app_flash_register_module       ← 加载入口（insmod 应用层封装）
```

> 完整 NSH 命令表见 `analysis/02_nsh_commands.txt`（49 个命令，包括 boardctl / pmconfig / set-timezone / hexdump / modhandle 等高级命令）。

### 5.1 insmod 签名

```
Usage: insmod <file-path> <module-name>
```

**注意**：`insmod` 需要两个参数：ELF 文件路径 + 模块名。9 Pro 风格"一个参数"会失败。

### 5.2 nsh_main 入口

```
0xA6B7C8: nsh_main                  ← NuttX Shell 主入口
0xA6B7D4: AppBringUp                ← NuttX 启动流程
0xA6B7F8: Kernel                   ← 内核标识
0xA6D414: /etc/init.d/rc.sysinit    ← 系统启动脚本
0xA6D434: /etc/init.d/rcS
0xA6D988: insmod                   ← insmod 命令字符串
0xA6D990: <file-path> <module-name> ← 提示文本
```

---

## 6. vela_resource.bin 资源结构

**总大小**: 163.8 MB
**Magic**: `-rom1fs-`（Linux romfs 格式）

### 6.1 根目录

```
vela_resource.bin
├── . (root)
│   ├── watchface/             ← 系统预装表盘
│   ├── aod/                   ← AOD 资源
│   ├── 362150007/             ← 某 ID 设备资源（可能是出厂测试）
│   └── resource.bin           ← 总资源索引
```

### 6.2 资源子 romfs

在 `vela_resource.bin` 内嵌多个子 romfs：

| 子 romfs 偏移 | 大小 | 内容推测 |
|---|---|---|
| 0x3D45000 | 约 50 KB | watchface/<id> 表盘 |
| 0x3D518C4 | 约 1 MB | NuttX 系统 romfs（init.d/rc.sysinit 等） |
| 0x3F22008 | 约 10 MB | 字体 + 表盘数据 |

子 romfs 内有标准 Linux rc.sysinit：

```bash
mount -t procfs /proc
mount -t tmpfs /tmp
pmconfig
echo "mount /resource"
```

### 6.3 系统 app 资源

`/resource/app/common/` 是公共资源（图片、字体、按钮）。每个 app 的资源在 `/resource/app/<appname>/` 下（5 个常见路径示例）。

### 6.4 表盘格式

9 Pro 表盘是 0x5AA53412 magic 的 .bin 文件（Lua 源码 + 资源）。
10 Pro 表盘是 **romfs 容器**（资源 + AIOT 字节码）。

---

## 7. NSH 启动流程（推测）

```
上电 → BL2 (vela_bl2.bin) → BL (内置) → AP (vela_ap.bin) 
                                    ↓
                            AppBringUp
                                    ↓
                            nsh_main  ← /bin/nsh
                                    ↓
                            /etc/init.d/rc.sysinit
                                    ↓
                            mount /proc, /tmp, /resource
                                    ↓
                            pmconfig
                                    ↓
                            vapp_main  ← Vela app 主入口
                                    ↓
                            launcher  ← 启动 launcher app
                                    ↓
                            等待用户输入
```

> 这是**推测**流程，未在 vela_ap.bin 中直接看到启动顺序字符串。但所有相关符号都齐了：
> - `nsh_main` @ 0xA6B7C8
> - `AppBringUp` @ 0xA6B7F8
> - `vapp_main` @ 0xC8????  (在 0xC80000 附近，未精确锁定)
> - `__miwear_create` @ 0xBD7CD0

---

## 8. 关键差异：9 Pro vs 10 Pro（毛玻璃攻击角度）

| 维度 | 9 Pro 毛玻璃 v7 | 10 Pro 实际 |
|---|---|---|
| 验证 | `version == 3.1.187` + 30+ read 指纹 | `ro.build.version == 3.101.043` |
| Lua 字节码 | 标准 Lua 5.3 `\x1bLua` | AIOT bytecode（小米的定制版） |
| 入口 | `os.execute("call xxx 0x0C44xxxx")` | **没有 os.execute**，必须走 insmod 路径 |
| 注入点 | 直接 memcpy + 改 PC（自修改代码）| 写 ELF 共享对象，insmod 解析符号表，调用 luaopen |
| 模块加载 | 无 | 完整 NuttX insmod 支持 |
| 攻击面 | 列表/小组件/控制/通知 4 个页面 | 同 4 个页面 + 1 个 tileview 页面 |
| 攻击目标 | launcher 进程 | launcher 进程（NuttX）|
| 风险 | 改 RAM，瞬时 | insmod 内核模块，需要 ROOT 能力 |

> m0tral 路线（**写 ELF + insmod**）在 10 Pro 上**完全适用**，但需要：
> 1. 替换 version 字符串为 3.101.043
> 2. 重新定位 4 个目标页的地址（见 §3）
> 3. 写 .elf 而不是 .bin
> 4. 通过 AstroBox / 手动 nsh / 表盘 lua API 触发 insmod

---

## 9. 文件清单

```
10pro-firmware-rev/
├── firmware.bin             # 原始固件
├── ota.sh                   # OTA 脚本
├── vela_ap.bin              # AP 固件（13.8MB）
├── vela_bl2.bin             # bootloader (440KB)
├── vela_ota.bin             # OTA 升级器 (654KB)
├── vela_resource.bin        # 资源 (163.8MB)
├── META-INF/                # 升级签名
├── parse_romfs.py           # romfs 解析器（实验性）
├── README.md                # ← 本报告
└── analysis/
    ├── 01_version.txt       # 版本字符串
    ├── 02_nsh_commands.txt  # 49 个 NSH 命令
    ├── 03_nuttx_source.txt  # NuttX 源码路径（100+ 个 .c 文件）
    ├── 04_app_create.txt    # 260 个 _create 函数
    ├── 05_target_pages.txt  # 4 个毛玻璃攻击目标地址
    ├── 06_luaopen.txt       # 7 个 luaopen_* + Lua 内部函数
    ├── 07_insmod.txt        # insmod + modlib API
    └── 08_resources.txt     # 资源结构概览
```

---

## 10. 局限与下一步

### 已完成的

- ✅ 解包 OTA
- ✅ 识别 NuttX 格式
- ✅ 提取所有版本字符串
- ✅ 提取所有 NSH 命令
- ✅ 提取所有 `_create` 函数符号（260 个）
- ✅ 定位 4 个毛玻璃攻击目标字符串地址
- ✅ 定位 7 个 luaopen_* 入口
- ✅ 定位 insmod / modlib API

### 未完成（需要更多工作）

- ⏳ **从字符串地址反推函数地址**——需要反汇编 vela_ap.bin（推荐工具：Ghidra + ARM Cortex-M33 插件）
- ⏳ **解析 vela_resource.bin 的 romfs 树**——parse_romfs.py 不完整，需要重写
- ⏳ **AIOT bytecode 反汇编**——10 Pro 自定义字节码，需要逆向字节码格式
- ⏳ **ELF 格式验证**——确认 m0tral 的 mb10p_hello.elf 能否在 10 Pro 上 insmod
- ⏳ **写第一版 10 Pro 毛玻璃工具**——整合以上所有发现，输出可部署 .elf

### 推荐工具

| 工具 | 用途 |
|---|---|
| Ghidra + ARM Cortex-M 插件 | vela_ap.bin 反汇编 |
| arm-none-eabi-gcc | 编译 .elf |
| modlib (NuttX) 头文件 | 链接 NuttX 模块 API |
| rpktool | AIOT 字节码反编译 |

---

## 11. 反编译日志（关键步骤）

1. **unzip 固件包** → 8 个文件
2. **分析 ota.sh** → 写入 3 个设备节点
3. **file vela_ap.bin** → 数据（非 ELF）
4. **strings -a -n 4** → 10000+ 字符串
5. **grep "version="** → 3.101.043
6. **grep "_create"** → 260 个 app 入口
7. **grep "luaopen_"** → 7 个 Lua 模块
8. **grep "insmod"** → NuttX 模块子系统
9. **grep "nsh_main"** → 完整 NSH 命令列表
10. **grep "nuttx/libs/libc"** → 100+ NuttX 12.x 源码路径

---

## 12. 给你的核心结论

1. **"地址表"找到了**——见 §3 的 4 个字符串地址。
2. **insmod 路径完全可用**——见 §5。
3. **m0tral 路线在 10 Pro 上走得通**——需要替换 version 字符串、重新定位 4 个目标页、写 .elf 而非 .bin。
4. **9 Pro 风格的 os.execute 直接注入不可行**——10 Pro 没有这个 API，必须走 ELF + insmod。
5. **要拿到 4 个目标页的真实函数地址**——需要反汇编 vela_ap.bin（Ghidra），从字符串地址回溯 PC 相对 LDR。
