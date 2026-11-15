/* ixa @ 0xc0e9cfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ixa(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r8;
  
  *(char *)(param_1 + 6) = (char)param_1;
  func_0x0c12a910(param_1,param_2,_DAT_0c0e9d44,*(undefined4 *)(unaff_r8 + param_4 * 8 + 4));
  uVar1 = func_0x0c0e9bc8();
  func_0x0c126d7c();
  return uVar1;
}

