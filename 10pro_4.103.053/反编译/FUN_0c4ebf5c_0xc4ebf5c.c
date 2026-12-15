// FUN_0c4ebf5c @ 0xc4ebf5c  (thumb)

int * FUN_0c4ebf5c(int param_1)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(param_1 + 0x24);
  piVar6 = *(int **)(param_1 + 0x28);
  if (piVar6 == (int *)0x0) {
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    pcVar2 = *(code **)(*piVar5 + 8);
    if (pcVar2 == (code *)0xc4eb7a1) {
      piVar5 = (int *)piVar5[1];
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)0x1;
      }
      return piVar5;
    }
  }
  else {
    piVar4 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    if (piVar5 == (int *)0x0) goto LAB_0c4ebf8a;
    pcVar2 = *(code **)(*piVar5 + 8);
    if (pcVar2 == (code *)0xc4eb7a1) {
      piVar5 = (int *)piVar5[1];
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)0x1;
      }
      goto LAB_0c4ebf8a;
    }
  }
  piVar5 = (int *)(*pcVar2)(piVar5);
  if (piVar6 == (int *)0x0) {
    return piVar5;
  }
LAB_0c4ebf8a:
  iVar3 = piVar6[1];
  piVar6[1] = iVar3 + -1;
  if (iVar3 != 0) {
    return piVar5;
  }
  (**(code **)(*piVar6 + 8))(piVar6);
  FUN_0c9c1c5c(piVar6);
  return piVar5;
}


