/* nKRF @ 0xc0e161c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nKRF(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = func_0x0c0effb4(param_1,_DAT_0c0e1660,param_3,*(undefined4 *)(unaff_r7 + 4));
  if (-1 < iVar1) {
    return iVar1;
  }
  func_0x0c130d74(3,uRam0c0e166c,uRam0c0e1664,-iVar1);
  func_0x0c0e1204(*(undefined4 *)(unaff_r7 + 4));
  return iVar1;
}

