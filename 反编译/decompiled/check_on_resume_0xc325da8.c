/* check_on_resume @ 0xc325da8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_on_resume(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = SignedSaturate(param_4 - param_2,0x20);
  SignedDoesSaturate(uVar1,0x20);
  func_0x0c130d74(3,_DAT_0c325dd8,_DAT_0c325dc4,param_4 + param_1);
  return;
}

