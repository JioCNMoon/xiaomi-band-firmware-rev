// FUN_0c76a418 @ 0xc76a418  (thumb)

int FUN_0c76a418(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [32];
  int iStack_68;
  
  iVar1 = FUN_0ca284b8(param_1,0x401);
  if (-1 < iVar1) {
    func_0x0c596e18(auStack_88,0,0x68);
    iVar2 = FUN_0ca27958(iVar1,auStack_88);
    if (-1 < iVar2) {
      iVar2 = FUN_0ca57fd4(iStack_68 + 1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + iStack_68) = 0;
        iVar3 = FUN_0ca28e80(iVar1,iVar2,iStack_68);
        if (iVar3 != iStack_68) {
          FUN_0ca4ef40(3,0,0x2cc8c210,0x2cca1904,0x2cddc1d4,param_1);
          if (iVar1 != 0) {
            FUN_0ca2661c(iVar1);
          }
          FUN_0ca57f88(iVar2);
          return 0;
        }
        if (param_2 != (int *)0x0) {
          *param_2 = iVar3;
        }
        FUN_0ca2661c(iVar1);
        return iVar2;
      }
      FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cca1904,0x2cddc1d4,iStack_68);
    }
    if (iVar1 != 0) {
      FUN_0ca2661c(iVar1);
    }
  }
  return 0;
}


