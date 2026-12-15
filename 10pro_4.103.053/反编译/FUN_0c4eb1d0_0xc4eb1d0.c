// FUN_0c4eb1d0 @ 0xc4eb1d0  (thumb)

void FUN_0c4eb1d0(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_2 + 0xe8);
  *param_1 = *(undefined4 *)(param_2 + 0xe4);
  param_1[1] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  return;
}


