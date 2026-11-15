// screenHeight @ 0xc239674  (thumb)

void screenHeight(void)

{
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  code *unaff_r9;
  
  func_0x0c1c2cf2();
  func_0x0c1d84c4(unaff_r8 + 0xc);
  if (cRam200cbd1c != '\x01') {
    FUN_0c236b38();
  }
  *(undefined1 *)(unaff_r8 + 9) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r6 + 0x10);
  (*unaff_r9)();
  return;
}


