// FUN_0c145258 @ 0xc145258  (thumb)

int FUN_0c145258(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  param_1 = param_1 + 0x2e0;
  iVar1 = func_0x0c1962ec(param_1);
  iVar1 = iVar1 + -1;
  iVar3 = 0;
  if (-1 < iVar1) {
    do {
      while (((piVar2 = (int *)func_0x0c1963dc(param_1,iVar1), piVar2 == (int *)0x0 ||
              (*piVar2 != param_2)) || (piVar2[1] != param_3))) {
        bVar4 = iVar1 == 0;
        iVar1 = iVar1 + -1;
        if (bVar4) {
          return iVar3;
        }
      }
      func_0x0c195ddc(param_1,iVar1);
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
      iVar3 = iVar3 + 1;
    } while (bVar4);
  }
  return iVar3;
}


