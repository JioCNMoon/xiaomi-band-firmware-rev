// FUN_0c4ebfdc @ 0xc4ebfdc  (thumb)

int FUN_0c4ebfdc(int param_1)

{
  bool bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  piVar2 = *(int **)(param_1 + 4);
  piVar7 = *(int **)(param_1 + 8);
  if (piVar7 == (int *)0x0) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    pcVar3 = *(code **)(*piVar2 + 8);
    if (pcVar3 == (code *)0xc4eb7a1) {
      iVar6 = piVar2[1];
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      return iVar6;
    }
  }
  else {
    piVar5 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    if (piVar2 == (int *)0x0) {
      iVar6 = 0;
      goto LAB_0c4ec00a;
    }
    pcVar3 = *(code **)(*piVar2 + 8);
    if (pcVar3 == (code *)0xc4eb7a1) {
      iVar6 = piVar2[1];
      if (iVar6 != 0) {
        iVar6 = 1;
      }
      goto LAB_0c4ec00a;
    }
  }
  iVar6 = (*pcVar3)();
  if (piVar7 == (int *)0x0) {
    return iVar6;
  }
LAB_0c4ec00a:
  iVar4 = piVar7[1];
  piVar7[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)(*piVar7 + 8))(piVar7);
    FUN_0c9c1c5c(piVar7);
  }
  return iVar6;
}


