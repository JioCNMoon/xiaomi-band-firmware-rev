# vela_resource.bin 资源包解析

> 小米手环 10 Pro（p67cn）· 固件 4.103.053 · 解析日期 2026-12-15

## 概览

| 项目 | 值 |
|---|---|
| 文件 | `vela_resource.bin` |
| 大小 | 171,755,520 字节（163.8 MB）|
| SHA256 | `e80a8772935814afbd56365e003521bf47f5b11eeeeaf3ff659536ce60bc6c78` |
| 格式 | NuttX 定制 romfs（magic `-rom1fs-`）|
| 卷标 | `rom 6a71ab02` |
| 表盘数 | **17** 个（magic `0x5AA53412`）|

## 挂载结构（来自 rc.sysinit）

```
set +e
       mount -t procfs "/proc"
mount -t tmpfs /tmp
pmconfig stay normal
echo "mount /resource"
mount -t romfs /dev/resource /resource
echo "mount /data"
mount -t yaffs -o autoformat /dev/nand_data /data
echo "mount /watchface"
losetup -r /dev/loop0 /resource/watchface.bin
mount -t romfs /dev/loop0 /watchface
echo "mount /font"
losetup -r /dev/loop1 /resource/font.bin
mount -t romfs /dev/loop1 /font
echo "mount /i18n"
losetup -r /dev/loop2 /resource/i18n.bin
mount -t romfs /dev/loop2 /i18n
```

`/etc/rc.sysinit` 揭示了资源包的真实组织：`/resource` 是外层 romfs，其中 `watchface.bin`/`font.bin`/`i18n.bin` 通过 `losetup`+`mount -t romfs` 分别挂载为 `/watchface`、`/font`、`/i18n`。

## romfs inode 结构（逆向确定）

```
struct inode {
  u32 next;   // 下一个 inode 偏移
  u32 off;    // 数据偏移（0=紧邻 name 区）
  u32 size;   // 文件大小（目录为 0）
  u32 crc;    // CRC32
  char name[16];  // NUL 结尾
};
```

外层根目录 inode：

| inode | 名称 | 类型 |
|---|---|---|
| 0 | `.` | 目录 |
| 1 | `..` | 目录 |
| 2 | `watchface` | 目录 |
| 3 | `aod` | 目录 |
| 4 | `362150007` | 目录 |
| 5 | `resource.bin` | 文件 |

## 表盘资源

共 17 个，均以 `0x5AA53412` 开头。清单与二进制见 `表盘/`。

| # | 偏移 | flags | dims | 跨度 | SHA256(前16) |
|---|---|---|---|---|---|
| 0 | 0xe0 | 0x5aa53412 | 0x1000000 | 40,816 | `68225f1596889c1e` |
| 1 | 0xa050 | 0x5aa53412 | 0x1000000 | 18,384 | `4cf316513d9e9159` |
| 2 | 0xe820 | 0x5aa53412 | 0x1000000 | 47,360 | `2368c8767aa645b1` |
| 3 | 0x1a120 | 0x5aa53412 | 0x2000200 | 84,080 | `fba6fa3702ab0038` |
| 4 | 0x2e990 | 0x5aa53412 | 0x2000200 | 93,840 | `35b4e492337e9f15` |
| 5 | 0x45820 | 0x5aa53412 | 0x2000200 | 882,560 | `0bb168408f885e91` |
| 6 | 0x11cfa0 | 0x5aa53412 | 0x3000600 | 22,461,824 | `453ba3e432e8275f` |
| 7 | 0x1688d20 | 0x5aa53412 | 0x8000600 | 13,648,656 | `01800e7b08e5c2b5` |
| 8 | 0x238d030 | 0x5aa53412 | 0x4000600 | 1,220,864 | `20d8cb9c851742c5` |
| 9 | 0x24b7130 | 0x5aa53412 | 0x6000600 | 4,885,104 | `4c0501594e8ddcbf` |
| 10 | 0x295fba0 | 0x5aa53412 | 0x8000600 | 3,546,240 | `76548f8e648dc2c1` |
| 11 | 0x2cc1820 | 0x5aa53412 | 0x8000600 | 926,320 | `46bbebf25871ca07` |
| 12 | 0x2da3a90 | 0x5aa53412 | 0x2000600 | 365,248 | `4ced3ba5a3d18911` |
| 13 | 0x2dfcd50 | 0x5aa53412 | 0x6000600 | 3,838,176 | `fdadfa6d13612619` |
| 14 | 0x31a5e30 | 0x5aa53412 | 0x2000600 | 2,798,272 | `18b655a53b2f8cd2` |
| 15 | 0x34510f0 | 0x5aa53412 | 0x2000600 | 681,424 | `fcd1538e13546c29` |
| 16 | 0x34f76c0 | 0x5aa53412 | 0x6000600 | 4,194,304 | `f2882187b6140899` |

## 系统文件

- `系统文件/rc.sysinit`：启动挂载脚本（501 B）
- `系统文件/build.prop`：系统属性（221 B），版本 `3.101.043`

## 解析状态

已解析：romfs 目录结构、挂载拓扑、17 个表盘、启动脚本、系统属性。
未完全解析：表盘内部图片/动画格式（私有格式，需进一步逆向 `watchface_manager`）。
