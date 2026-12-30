// FUN_0c887a4c @ 0xc887a4c  (thumb)

void FUN_0c887a4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x5c) = param_3;
  if (param_4 << 0x1f < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x84),*(uint *)(unaff_r7 + 0x7c) & 0xfffffffe);
  }
  clearGlobalTimeout(*(undefined4 *)(unaff_r7 + 0x28));
  FUN_0c14e034(unaff_r7 + 0x50,0x2ccca584);
  iIK(*(undefined4 *)(unaff_r7 + 0x20));
  return;
}


