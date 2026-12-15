// FUN_0c5f2694 @ 0xc5f2694  (thumb)

undefined4 FUN_0c5f2694(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [32];
  int iStack_68;
  int iStack_64;
  
  iVar1 = FUN_0ca284b8(param_1,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca27958(iVar1,auStack_88);
    iVar3 = iStack_68;
    if ((iVar2 == 0) && (iStack_64 != 0 || iStack_68 != 0)) {
      iVar2 = FUN_0ca57fd4(iStack_68);
      if (iVar2 == 0) {
        FUN_0ca2661c(iVar1);
        return 0xfffffff9;
      }
      iVar3 = FUN_0ca28e80(iVar1,iVar2,iVar3);
      FUN_0ca2661c(iVar1);
      if (iVar3 >> 0x1f == iStack_64 && iVar3 == iStack_68) {
        *param_2 = iVar2;
        *param_3 = iStack_68;
        return 0;
      }
      FUN_0ca57f88(iVar2);
    }
    else {
      FUN_0ca2661c(iVar1);
    }
  }
  return 0xfffffffd;
}


