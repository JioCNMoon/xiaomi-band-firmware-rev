// FUN_0c9dd800 @ 0xc9dd800  (thumb)

void FUN_0c9dd800(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != (int *)0x0) && (iVar1 = FUN_0c17607c(), 0 < iVar1)) {
    iVar4 = 0;
    do {
      while (iVar3 = FUN_0c17609c(param_1,iVar4), iVar3 == 0) {
        iVar4 = iVar4 + 1;
        FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd28,0x2cb98ef0);
        if (iVar1 == iVar4) {
          return;
        }
      }
      iVar2 = FUN_0c9e0670();
      *(int *)(iVar2 + 0xe4) = *param_2;
      *(int **)(iVar2 + 0xe8) = param_2;
      *(int *)(*param_2 + 4) = iVar2 + 0xe4;
      iVar4 = iVar4 + 1;
      *param_2 = iVar2 + 0xe4;
      FUN_0c9dd490(iVar3);
    } while (iVar1 != iVar4);
  }
  return;
}


