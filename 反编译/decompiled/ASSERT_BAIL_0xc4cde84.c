/* ASSERT_BAIL @ 0xc4cde84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ASSERT_BAIL(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    param_4 = param_4 + 1;
    if (param_4 == 0xa3) {
      func_0x0c130d74(3,_DAT_0c4cded4,_DAT_0c4cded0,_DAT_0c4cdecc);
      return 0;
    }
    piVar1 = (int *)(param_3 + 8);
    param_3 = param_3 + 0x10;
  } while (unaff_r4 != *piVar1);
  if (*(int *)(unaff_r5 + param_4 * 0x10) == 0) {
    return 0;
  }
  func_0x0c12a910(uRam0c4cdec8,0x40,uRam0c4cdec4,0x51);
  return uRam0c4cdec8;
}

