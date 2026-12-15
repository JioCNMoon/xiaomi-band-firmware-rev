// setting_disconnect_headset @ 0xc6f2679  (thumb)
//
// 【非真实函数 —— 符号表错配项，已核实，不计入反编译覆盖率】
// 该地址首条指令为 `b.w #0xcbdc11b`（无条件远跳到数据区），
// 后续字节为 add sp,#0x118 / lsls 等破坏性序列，Capstone 与 Ghidra 均判定为非代码。
// 符号表中 `setting_disconnect_headset` 存在两个地址：
//   0x0C6F02B5 —— 真实符号（已反编译，见 setting_disconnect_headset_0xc6f02b5.c）
//   0x0C6F2679 —— LTO 重排导致的重复错配项（本文件）
// 结论：此条目不代表可执行函数，无 C 伪代码产出是正确行为。
// setting_disconnect_headset @ 0xc6f2679  (thumb)
//
// 【非真实函数 —— 符号表错配项，已核实，不计入反编译覆盖率】
// 该地址首条指令为 `b.w #0xcbdc11b`（无条件远跳到数据区），
// 后续字节为 add sp,#0x118 / lsls 等破坏性序列，Capstone 与 Ghidra 均判定为非代码。
// 符号表中 `setting_disconnect_headset` 存在两个地址：
//   0x0C6F02B5 —— 真实符号（已反编译，见 setting_disconnect_headset_0xc6f02b5.c）
//   0x0C6F2679 —— LTO 重排导致的重复错配项（本文件）
// 结论：此条目不代表可执行函数，无 C 伪代码产出是正确行为。
