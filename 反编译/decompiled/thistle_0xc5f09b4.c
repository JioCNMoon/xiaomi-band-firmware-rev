/* thistle @ 0xc5f09b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thistle(undefined4 param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(param_2 + 0x10) = param_1;
  *(undefined1 *)(unaff_r7 + 4) = param_4;
  func_0x0c1101f8();
  func_0x0c0f9e9c();
  func_0x0c5ed2f0(_DAT_0c5f09f8);
  return 1;
}

