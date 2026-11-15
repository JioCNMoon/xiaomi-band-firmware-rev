/* bridge @ 0xc2eeeac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 bridge(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r6;
  
  iVar1 = func_0x0c2f27c0(param_1,param_2,_DAT_0c2eeefc);
  uVar2 = 0;
  if (iVar1 == 0) {
    if (*unaff_r6 != 0) {
      func_0x0c2e9174();
      *unaff_r6 = 0;
    }
    func_0x0c0f9e9c();
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

