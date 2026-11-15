/* addwhite @ 0xc459244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void addwhite(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  
  puVar1 = _DAT_0c459294;
  if (1 < param_4 - 2U) {
    if (param_2 == -0xa0) {
      *_DAT_0c459294 = 1;
      func_0x0c45bcd4(param_1 + 0xd0);
      return;
    }
    if (param_2 != -0x9f) {
      *_DAT_0c459290 = 0;
      *puVar1 = 0;
      func_0x0c45bcd4();
      return;
    }
  }
  *_DAT_0c459290 = 2;
  *puVar1 = 2;
  func_0x0c45bcd4(param_1 + 0x1a0);
  return;
}

