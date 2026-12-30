// FUN_0c2d7a78 @ 0xc2d7a78  (thumb)

void FUN_0c2d7a78(void)

{
  undefined4 uVar1;
  int unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    uVar1 = FUN_0c0645e0(0x2c6e200b);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  }
  else {
    uVar1 = FUN_0c0645e0(0x2c6e1ff4);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = 1;
  }
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c355801;
  FUN_0c2dfda0();
  return;
}


