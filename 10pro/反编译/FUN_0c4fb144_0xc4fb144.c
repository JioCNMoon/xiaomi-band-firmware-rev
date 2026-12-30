// FUN_0c4fb144 @ 0xc4fb144  (thumb)

void FUN_0c4fb144(void)

{
  code *pcVar1;
  int unaff_r7;
  
  func_0x0c4c8980();
  pcVar1 = pcRam200eb6e0;
  *(undefined4 *)(unaff_r7 + 4) = 0xf001b;
  (*pcVar1)();
  func_0x0c4c8980(unaff_r7 + 0x2c,0);
  *(undefined2 *)(unaff_r7 + 0x32) = 0xf;
  (*pcRam200eb6e0)(unaff_r7 + 0x2c);
  return;
}


