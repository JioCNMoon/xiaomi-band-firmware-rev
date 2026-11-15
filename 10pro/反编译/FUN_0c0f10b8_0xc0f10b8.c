// FUN_0c0f10b8 @ 0xc0f10b8  (FUN_0c3a2658)

int FUN_0c0f10b8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  iVar1 = func_0x0c12693c(iVar3);
  if (-1 < iVar1) {
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      iVar1 = func_0x0c0f6214(piVar4 + 0x42);
      if ((iVar1 == 0) || (iVar1 = func_0x0c0f073c(), -1 < iVar1)) {
        func_0x0c12697c(iVar3);
        func_0x0c138ff8(piVar4);
        return iVar1;
      }
      *piVar4 = *piVar4 + 1;
      func_0x0c12697c(iVar3);
    }
    else {
      func_0x0c12697c(iVar3);
    }
  }
  return iVar1;
}


