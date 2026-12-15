// FUN_0c50d2b0 @ 0xc50d2b0  (thumb)

void FUN_0c50d2b0(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == *(int *)(param_2 + 0x28)) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  iVar3 = *(int *)(iVar2 + -4);
  *param_1 = *(undefined4 *)(iVar2 + -8);
  param_1[1] = iVar3;
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  return;
}


