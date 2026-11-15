/* reboundable @ 0xc3dd538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void reboundable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint unaff_r4;
  int unaff_r5;
  char in_ZR;
  undefined4 uStack00000008;
  
  uStack00000008 = param_4;
  if (in_ZR == '\0') {
    uStack00000008 = param_3;
  }
  *(char *)(unaff_r5 + 0x2a) = (char)unaff_r4;
  func_0x0c39e224();
  func_0x0c39d6f4(unaff_r4 ^ 1);
  return;
}

