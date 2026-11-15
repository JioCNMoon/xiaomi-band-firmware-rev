// FUN_0c001972 @ 0xc001972  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c001894) */
/* WARNING: Removing unreachable block (ram,0x0c0018a6) */
/* WARNING: Removing unreachable block (ram,0x0c0018a8) */

void FUN_0c001972(undefined4 param_1)

{
  uRam40085088 = 0x12f0000;
  uRam400850a0 = 0x400000;
  uRam400850b8 = 0x900000;
  uRam40085008 = 0xc0000;
  uRam4008500c = 0x1e00000;
  uRam40085048 = uRam40085048 & 0xffffffc0 | 1;
  uRam4008507c = uRam4008507c & 0xfffffd1f | 0xcafe0017;
  uRam400850fc = uRam400850fc & 0xffff631f | 0xcafe0007;
  uRam400850f8 = uRam400850f8 & 0xfffffaff | 0xcafe0000;
  uRam400850ec = 0xff;
  uRam40085080 = param_1;
  uRam40085084 = param_1;
  uRam40085098 = param_1;
  uRam4008509c = param_1;
  uRam400850b0 = param_1;
  uRam400850b4 = param_1;
  func_0x0c0021c0(param_1,1);
  func_0x0c00194c();
  func_0x0c002230();
  uRam40085028 = 0xcafe03ff;
  (*(code *)0x29cf13)();
  return;
}


