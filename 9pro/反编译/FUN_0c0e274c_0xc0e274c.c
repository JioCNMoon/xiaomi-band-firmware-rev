// FUN_0c0e274c @ 0xc0e274c  (thumb)

int FUN_0c0e274c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint uStack00000000;
  uint uStack00000004;
  
  uStack00000004 = param_3 >> 0x14;
  uStack00000000 = param_4;
  FUN_0c06b0e8(6,0x2c63f69c,0x2c63f68f,0x2c641629);
  lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * (ulonglong)*(uint *)(unaff_r7 + 8);
  uVar2 = (uint)lVar1;
  uStack00000004 =
       *(uint *)(unaff_r7 + 8) * *(int *)(unaff_r7 + 0x24) + (int)((ulonglong)lVar1 >> 0x20);
  if (uStack00000004 < (uint)((int)unaff_r5 >> 0x1f) ||
      ((int)unaff_r5 >> 0x1f) - uStack00000004 < (uint)(uVar2 <= unaff_r5)) {
    if (unaff_r4 != 0) {
      uStack00000000 = uVar2 >> 0x14 | uStack00000004 * 0x1000;
      uStack00000004 = uStack00000004 >> 0x14;
      FUN_0c06b0e8(6,0x2c63f6c9,0x2c63f68f,0x2c641629);
      unaff_r4 = 0;
    }
  }
  else {
    unaff_r4 = 1;
  }
  return unaff_r4;
}


