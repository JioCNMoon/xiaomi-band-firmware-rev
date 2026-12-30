// FUN_0c7f8b80 @ 0xc7f8b80  (thumb)

int FUN_0c7f8b80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  
  if ((*(int **)(param_1 + 0xc) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))(), iVar1 == 9)) {
    return 0;
  }
  piVar9 = *(int **)(param_1 + 0xc);
  if (*(code **)(*piVar9 + 0x24) == (code *)&UNK_0c8a1331) {
    piVar6 = piVar9 + 4;
    pcVar5 = (code *)&UNK_0c8a1331;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar9 + 0x24))(piVar9);
    pcVar5 = *(code **)(*piVar9 + 0x24);
  }
  piVar6 = (int *)piVar6[1];
  do {
    piVar3 = piVar9 + 4;
    pcVar4 = pcVar5;
    if (pcVar5 != (code *)&UNK_0c8a1331) {
      piVar3 = (int *)(*pcVar5)(piVar9);
      pcVar4 = *(code **)(*piVar9 + 0x24);
    }
    piVar8 = (int *)*piVar3;
    if ((piVar6 == (int *)*piVar3) || (piVar6 = piVar6 + -1, piVar8 = piVar6, *piVar6 == param_1))
    goto LAB_0c7f8be0;
    bVar11 = pcVar5 != (code *)&UNK_0c8a1331;
    pcVar5 = pcVar4;
  } while (bVar11);
  do {
    piVar8 = (int *)piVar9[4];
    if (piVar6 == (int *)piVar9[4]) break;
    piVar6 = piVar6 + -1;
    piVar8 = piVar6;
  } while (*piVar6 != param_1);
LAB_0c7f8be0:
  do {
    if (pcVar4 == (code *)&UNK_0c8a1331) {
      piVar6 = (int *)piVar9[4];
    }
    else {
      puVar2 = (undefined4 *)(*pcVar4)(piVar9);
      piVar6 = (int *)*puVar2;
    }
    if (piVar6 == piVar8) {
      iVar1 = Nov(piVar9);
      if (iVar1 != 0) {
        iVar1 = FUN_0c7f8b80(piVar9);
        return iVar1;
      }
      return 0;
    }
    piVar8 = piVar8 + -1;
    iVar10 = *piVar8;
    iVar1 = Nov(iVar10);
    if (iVar1 == 0) {
      if (iVar10 != 0) {
        return iVar10;
      }
    }
    else if (*(int *)(iVar10 + 0x10) != *(int *)(iVar10 + 0x14)) {
      piVar6 = (int *)(*(int *)(iVar10 + 0x14) + -4);
      iVar7 = *piVar6;
      iVar1 = Nov(iVar7);
      if (iVar1 != 0) goto LAB_0c7f8c38;
      do {
        if (iVar7 != 0) {
          return iVar7;
        }
        while( true ) {
          if (piVar6 == *(int **)(iVar10 + 0x10)) goto LAB_0c7f8bec;
          piVar6 = piVar6 + -1;
          iVar7 = *piVar6;
          iVar1 = Nov(iVar7);
          if (iVar1 == 0) break;
LAB_0c7f8c38:
          iVar1 = FUN_0c7f8990(iVar7);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
      } while( true );
    }
LAB_0c7f8bec:
    pcVar4 = *(code **)(*piVar9 + 0x24);
  } while( true );
}


