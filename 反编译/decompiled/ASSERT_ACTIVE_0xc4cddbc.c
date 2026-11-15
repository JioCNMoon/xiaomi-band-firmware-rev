/* ASSERT_ACTIVE @ 0xc4cddbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ASSERT_ACTIVE(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int unaff_r4;
  int unaff_r5;
  
  do {
    param_4 = param_4 + 1;
    if (param_4 == 0xa3) {
      func_0x0c130d74(3,_DAT_0c4cde0c,_DAT_0c4cde08,_DAT_0c4cde04);
      return 0;
    }
    piVar1 = (int *)(param_3 + 8);
    param_3 = param_3 + 0x10;
  } while (unaff_r4 != *piVar1);
  if (*(int *)(unaff_r5 + param_4 * 0x10) == 0) {
    return 0;
  }
  func_0x0c12a910(uRam0c4cde00,0x40,uRam0c4cddfc,0x50);
  return uRam0c4cde00;
}

