// FUN_0c908f48 @ 0xc908f48  (thumb)

undefined4 FUN_0c908f48(int param_1,int param_2,int param_3)

{
  int iVar1;
  char acStack_144 [304];
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_1 != 0) {
    func_0x0c596e18(acStack_144,0,300);
    FUN_0ca4ee20(acStack_144,param_1,299);
    if (acStack_144[0] != '\0') {
      iVar1 = FUN_0ca4ebac(acStack_144,0x2cc760fc);
      while (iVar1 != 0) {
        iVar1 = func_0x0c597140(param_3,iVar1);
        if (iVar1 == 0) {
          return 1;
        }
        iVar1 = FUN_0ca4ebac(0,0x2cc760fc);
      }
    }
  }
  if (param_2 != 0) {
    func_0x0c596e18(acStack_144,0,300);
    FUN_0ca4ee20(acStack_144,param_2,299);
    if (acStack_144[0] != '\0') {
      iVar1 = FUN_0ca4ebac(acStack_144,0x2cc760fc);
      while (iVar1 != 0) {
        iVar1 = func_0x0c597140(param_3,iVar1);
        if (iVar1 == 0) {
          return 2;
        }
        iVar1 = FUN_0ca4ebac(0,0x2cc760fc);
      }
    }
  }
  return 0;
}


