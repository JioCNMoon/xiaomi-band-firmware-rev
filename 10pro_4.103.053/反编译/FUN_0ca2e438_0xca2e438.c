// FUN_0ca2e438 @ 0xca2e438  (thumb)

int * FUN_0ca2e438(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0xdc4);
  if (iVar7 < 1) {
    return (int *)0x0;
  }
  piVar5 = *(int **)(param_1 + 0xdc0);
  iVar2 = 0;
  piVar4 = piVar5;
  do {
    piVar6 = piVar5 + iVar2;
    iVar2 = iVar2 + 7;
    if (*piVar6 == 0) {
      if (piVar4 != (int *)0x0) {
        return piVar4;
      }
      break;
    }
    piVar4 = piVar4 + 7;
  } while (iVar2 != iVar7 * 7);
  iVar2 = -1;
  piVar4 = (int *)0x0;
  piVar6 = piVar5 + iVar7 * 7;
  do {
    iVar7 = iVar2;
    piVar1 = piVar4;
    if ((((*piVar5 != 0) && (piVar5[5] == 0)) &&
        (iVar3 = piVar5[2], iVar7 = iVar3, piVar1 = piVar5, iVar2 <= iVar3)) &&
       (iVar7 = iVar2, piVar1 = piVar4, piVar4 == (int *)0x0)) {
      iVar7 = iVar3;
      piVar1 = piVar5;
    }
    piVar4 = piVar1;
    iVar2 = iVar7;
    piVar5 = piVar5 + 7;
  } while (piVar6 != piVar5);
  if ((piVar4 != (int *)0x0) && (piVar4[5] == 0)) {
    if (piVar4[3] != 0) {
      FUN_0ca33138(*piVar4,piVar4[1],piVar4[6],piVar4[4],1);
      piVar4[3] = 0;
    }
    *piVar4 = 0;
    return piVar4;
  }
  return piVar4;
}


