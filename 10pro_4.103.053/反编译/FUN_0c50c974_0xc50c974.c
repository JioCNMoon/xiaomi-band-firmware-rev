// FUN_0c50c974 @ 0xc50c974  (thumb)

int FUN_0c50c974(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0ca4ef40(6,0,0x2cc27350,0x2cc1de74,0xa7);
  iVar2 = *(int *)(param_1 + 0x2c);
  if (iVar2 == *(int *)(param_1 + 0x28)) {
    return 0;
  }
  piVar5 = *(int **)(iVar2 + -4);
  iVar4 = iVar2 - *(int *)(param_1 + 0x28) >> 3;
  iVar2 = *(int *)(iVar2 + -8);
  if (piVar5 == (int *)0x0) {
    if (*(byte *)(iVar2 + 0x48) < 2) {
      iVar4 = iVar4 + -1;
    }
    return iVar4;
  }
  piVar3 = piVar5 + 1;
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  if (*(byte *)(iVar2 + 0x48) < 2) {
    iVar4 = iVar4 + -1;
  }
  iVar2 = *piVar3;
  *piVar3 = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*piVar5 + 8))(piVar5);
    FUN_0c9c1c5c(piVar5);
  }
  return iVar4;
}


