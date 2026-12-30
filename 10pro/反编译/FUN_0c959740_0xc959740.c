// FUN_0c959740 @ 0xc959740  (thumb)

void FUN_0c959740(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_NG;
  
  if (in_NG == '\0') {
    unaff_r4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x4c) = param_3;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r10;
  if (param_4 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x74),*(uint *)(unaff_r7 + 0x6c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x4c);
  FUN_0c14e034(unaff_r7 + 0x40,0x2ccca584);
  iIK(unaff_r7 + 0x80);
  bVar1 = *(byte *)(unaff_r7 + 0x28);
  **(int **)(unaff_r7 + 0x1c) = unaff_r4;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  return;
}


