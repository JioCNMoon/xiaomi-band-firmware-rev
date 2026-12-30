// FUN_0c9f7374 @ 0xc9f7374  (thumb)

undefined4 FUN_0c9f7374(int param_1)

{
  int unaff_r5;
  undefined1 auStack_ac [31];
  undefined1 auStack_8d [65];
  undefined1 auStack_4c [68];
  undefined4 uStack_8;
  
  *(char *)(param_1 + 2) = (char)param_1;
  uStack_8 = *(undefined4 *)(unaff_r5 + 0x10);
  func_0x0ca00c08(auStack_8d,0,0x85,*(undefined4 *)(unaff_r5 + 4));
  FUN_0c130bd8(auStack_ac,0x2ccbcd5c,0x1f);
  FUN_0c130bd8(auStack_4c,0x2ccbcdd8,0x3f);
  FUN_0c78ba9c(auStack_ac);
  return 0;
}


