// FUN_0c83c604 @ 0xc83c604  (thumb)

void FUN_0c83c604(void)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)(in_r3 + -8);
  piVar4 = *(int **)(in_r3 + -4);
  if (piVar4 == (int *)0x0) {
    if (iVar2 != 0) {
      FUN_0c835744();
      return;
    }
  }
  else {
    piVar3 = piVar4 + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    if (iVar2 != 0) {
      FUN_0c835744();
    }
    iVar2 = *piVar3;
    *piVar3 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      FUN_0c15ca60(piVar4);
      return;
    }
  }
  return;
}


