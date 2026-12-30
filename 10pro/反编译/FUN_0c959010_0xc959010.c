// FUN_0c959010 @ 0xc959010  (thumb)

void FUN_0c959010(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 unaff_r11;
  char in_NG;
  
  if (in_NG == '\0') {
    unaff_r4 = unaff_r4 + 0xd1;
  }
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x54) = param_3;
  if (param_4 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x7c),*(uint *)(unaff_r7 + 0x74) & 0xfffffffe);
  }
  clearGlobalTimeout();
  FUN_0c14e034(unaff_r7 + 0x48,0x2ccca584);
  iIK();
  **(int **)(unaff_r7 + 0x2c) = unaff_r4;
  return;
}


