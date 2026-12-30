// FUN_0c232c1c @ 0xc232c1c  (thumb)

void FUN_0c232c1c(undefined4 param_1)

{
  int unaff_r7;
  
  FUN_0c06b0e8(param_1,0x2c6a324e,0x2c6b6236);
  func_0x0c4349c0(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x50) = 0x190000;
  *(undefined1 *)(unaff_r7 + 0x74) = 0x1c;
  *(undefined4 *)(unaff_r7 + 0x6c) = 0xffffffff;
  *(undefined **)(unaff_r7 + 0x78) = &UNK_0c2b0605;
  *(undefined **)(unaff_r7 + 0x7c) = &UNK_0c2b0219;
  *(undefined **)(unaff_r7 + 0x88) = &UNK_0c2ae345;
  *(undefined1 *)(unaff_r7 + 0x75) = 0xae;
  FUN_0c3e39b4(unaff_r7 + 0x50);
  if (iRam200cbb74 == 0) {
    iRam200cbb74 = FUN_0c3cce60(0xb0000006,0x2c6b6236);
  }
  if (iRam200cbb74 != 0) {
    FUN_0c3ce890();
  }
  return;
}


