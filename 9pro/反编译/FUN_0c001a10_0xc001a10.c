// FUN_0c001a10 @ 0xc001a10  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c001e44) */
/* WARNING: Removing unreachable block (ram,0x0c001e56) */
/* WARNING: Removing unreachable block (ram,0x0c001e58) */

void FUN_0c001a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0xe4) = param_3;
  *(undefined4 *)(unaff_r4 + 8) = 0xc314c;
  *(undefined4 *)(unaff_r4 + 0x48) = 0xfffcff06;
  *(uint *)(param_4 + 0x1c) = *(uint *)(param_4 + 0x1c) & 0xffffffe0;
  *(uint *)(unaff_r4 + 0xd0) = *(uint *)(unaff_r4 + 0xd0) & 0xfffffff8;
  *(uint *)(unaff_r4 + 0xd0) = *(uint *)(unaff_r4 + 0xd0) & 0xfff8ffff;
  func_0x0c0022f0(uRame000ed08);
  FUN_0c000b00(0x2842e9);
  *(uint *)(unaff_r4 + 0x68) = *(uint *)(unaff_r4 + 0x68) & 0xfffffff0 | 1;
  uRam40085080 = 0;
  uRam40085084 = 0;
  uRam40085088 = 0x12f0000;
  uRam40085098 = 0;
  uRam4008509c = 0;
  uRam400850a0 = 0x400000;
  uRam400850b0 = 0;
  uRam400850b4 = 0;
  uRam400850b8 = 0x900000;
  uRam40085008 = 0xc0000;
  uRam4008500c = 0x1e00000;
  uRam40085048 = uRam40085048 & 0xffffffc0 | 1;
  uRam4008507c = uRam4008507c & 0xfffffd1f | 0xcafe0017;
  uRam400850fc = uRam400850fc & 0xffff631f | 0xcafe0007;
  uRam400850f8 = uRam400850f8 & 0xfffffaff | 0xcafe0000;
  uRam400850ec = 0xff;
  func_0x0c0022a8(0,1);
  FUN_0c001efc();
  func_0x0c0021d0();
  uRam40085028 = 0xcafe03ff;
  (*(code *)0x27f367)();
  return;
}


