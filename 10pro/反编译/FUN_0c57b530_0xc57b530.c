// FUN_0c57b530 @ 0xc57b530  (thumb)

void FUN_0c57b530(void)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  func_0x0c4c8980();
  FUN_0c57abc0();
  *(undefined4 *)(unaff_r7 + 0xb0) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xb4) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xb8) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0xbc) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0xb0) = 5;
  func_0x0c4c8db0(unaff_r7 + 0xc0);
  *(undefined1 *)(unaff_r7 + 0xb8) = 0x22;
  PcCmd(unaff_r7 + 0xb0);
  FUN_0c9e5204();
  return;
}


