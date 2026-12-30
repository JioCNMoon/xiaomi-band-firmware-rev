// FUN_0c97152c @ 0xc97152c  (thumb)

void FUN_0c97152c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int in_lr;
  char in_ZR;
  
  if ((in_ZR == '\0') &&
     (*(undefined1 *)(in_lr + 1) = *(undefined1 *)(param_4 + 1), param_3 != param_4 + 2)) {
    *(undefined1 *)(in_lr + 2) = *(undefined1 *)(param_4 + 2);
  }
  *(undefined1 *)(unaff_r5 + param_1) = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r10;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3c) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
  }
  clearGlobalTimeout(unaff_r7 + 0x1c);
  FUN_0c14e034(unaff_r7 + 0x10,0x2ccca584);
  iIK(unaff_r7 + 0x50);
  return;
}


