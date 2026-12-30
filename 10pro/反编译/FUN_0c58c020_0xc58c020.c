// FUN_0c58c020 @ 0xc58c020  (thumb)

void FUN_0c58c020(void)

{
  undefined4 uVar1;
  int unaff_r7;
  
  uVar1 = func_0x0c4c8310();
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0xe0002;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca46249;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca462d9;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


