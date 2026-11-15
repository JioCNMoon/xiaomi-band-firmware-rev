/* qyh @ 0xc143bb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 qyh(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(_DAT_0c143f0c + 0x14);
  if (iVar2 == 0) {
    func_0x0c1241d4(uRam0c143bfc,0x10f,0,param_4,param_4);
  }
  else {
    iVar1 = func_0x0c139110(0x60);
    if (iVar1 != 0) {
      func_0x0c4c8e04(iVar1,iVar2,0x60);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d74(3,uRam0c143c04,uRam0c143c00);
  return 0xfffffff4;
}

