// FUN_0c8b4a70 @ 0xc8b4a70  (thumb)

void FUN_0c8b4a70(void)

{
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x14) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x40) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0xe10;
  *(undefined2 *)(unaff_r7 + 0x54) = 0xffff;
  func_0x0c4c7ce0(unaff_r7 + 0x10);
  return;
}


