// FUN_0c85e064 @ 0xc85e064  (thumb)

void FUN_0c85e064(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r11;
  
  FUN_0c85de20(param_1,**(undefined4 **)(unaff_r7 + 0x118),unaff_r7 + 0x30,
               *(undefined4 *)(param_4 + 4));
  BleTurningOff();
  BleTurningOff();
  *(undefined4 *)(unaff_r7 + 0x68) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xa0) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0x2ccca4bc;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x8c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x94),*(uint *)(unaff_r7 + 0x8c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x6c);
  FUN_0c14d9a8(unaff_r7 + 0x68,0x2ccca610);
  iIK(unaff_r7 + 0xa0);
  return;
}


