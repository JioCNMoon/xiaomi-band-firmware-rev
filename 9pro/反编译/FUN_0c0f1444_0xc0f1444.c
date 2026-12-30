// FUN_0c0f1444 @ 0xc0f1444  (thumb)

undefined4 FUN_0c0f1444(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 in_r3;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x84) = in_r3;
  *(int *)(unaff_r7 + 0x88) = unaff_r7 + 0x48;
  *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x28;
  *(undefined1 *)(unaff_r7 + 0x7a) = unaff_r4;
  sVar1 = func_0x0c434888(unaff_r7 + 8);
  *(short *)(unaff_r7 + 0x8c) = sVar1 + 2;
  uVar2 = FUN_0c0f110c(unaff_r7 + 0x68);
  FUN_0c06b0e8(6,0x2c64787f);
  return uVar2;
}


