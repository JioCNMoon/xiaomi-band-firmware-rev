// FUN_0c0f1418 @ 0xc0f1418  (thumb)

undefined4 FUN_0c0f1418(void)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined1 unaff_r4;
  int unaff_r7;
  
  cVar1 = func_0x0c434888(unaff_r7 + 8);
  *(char *)(unaff_r7 + 0x28) = cVar1 + '\x01';
  func_0x0c4349c0(unaff_r7 + 0x68);
  *(undefined1 *)(unaff_r7 + 0x6c) = 5;
  *(undefined4 *)(unaff_r7 + 0x7c) = 0x30;
  *(undefined2 *)(unaff_r7 + 0x80) = 0xf6;
  *(undefined2 *)(unaff_r7 + 0x84) = 0x11;
  *(int *)(unaff_r7 + 0x88) = unaff_r7 + 0x48;
  *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x28;
  *(undefined1 *)(unaff_r7 + 0x7a) = unaff_r4;
  sVar2 = func_0x0c434888(unaff_r7 + 8);
  *(short *)(unaff_r7 + 0x8c) = sVar2 + 2;
  uVar3 = FUN_0c0f110c(unaff_r7 + 0x68);
  FUN_0c06b0e8(6,0x2c64787f);
  return uVar3;
}


