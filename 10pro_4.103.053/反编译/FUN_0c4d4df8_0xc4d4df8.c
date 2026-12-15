// FUN_0c4d4df8 @ 0xc4d4df8  (thumb)

int FUN_0c4d4df8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    while (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 != 9) {
      piVar8 = (int *)param_1[5];
      if (*(code **)(*piVar8 + 0x24) == (code *)&UNK_0c4c7c49) {
        piVar1 = piVar8 + 6;
        pcVar7 = (code *)&UNK_0c4c7c49;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar8 + 0x24))(piVar8);
        pcVar7 = *(code **)(*piVar8 + 0x24);
      }
      piVar1 = (int *)piVar1[1];
      do {
        piVar6 = piVar8 + 6;
        pcVar5 = pcVar7;
        if (pcVar7 != (code *)&UNK_0c4c7c49) {
          piVar6 = (int *)(*pcVar7)(piVar8);
          pcVar5 = *(code **)(*piVar8 + 0x24);
        }
        if ((piVar1 == (int *)*piVar6) || (piVar1 = piVar1 + -1, (int *)*piVar1 == param_1))
        goto LAB_0c4d4e58;
        bVar10 = pcVar7 != (code *)&UNK_0c4c7c49;
        pcVar7 = pcVar5;
      } while (bVar10);
      do {
        if ((int *)piVar8[6] == piVar1) break;
        piVar1 = piVar1 + -1;
      } while (param_1 != (int *)*piVar1);
LAB_0c4d4e58:
      while( true ) {
        if (pcVar5 == (code *)&UNK_0c4c7c49) {
          piVar6 = (int *)piVar8[6];
        }
        else {
          puVar4 = (undefined4 *)(*pcVar5)(piVar8);
          piVar6 = (int *)*puVar4;
        }
        if (piVar6 == piVar1) break;
        piVar1 = piVar1 + -1;
        iVar9 = *piVar1;
        iVar2 = FUN_0c4d4b44(iVar9);
        if (iVar2 == 0) {
          if (iVar9 != 0) {
            return iVar9;
          }
        }
        else if (*(int *)(iVar9 + 0x18) != *(int *)(iVar9 + 0x1c)) {
          piVar6 = (int *)(*(int *)(iVar9 + 0x1c) + -4);
          iVar2 = *piVar6;
          iVar3 = FUN_0c4d4b44(iVar2);
          while( true ) {
            if (iVar3 != 0) {
              iVar2 = FUN_0c4d4c08(iVar2);
            }
            if (iVar2 != 0) {
              return iVar2;
            }
            if (piVar6 == *(int **)(iVar9 + 0x18)) break;
            piVar6 = piVar6 + -1;
            iVar2 = *piVar6;
            iVar3 = FUN_0c4d4b44(iVar2);
          }
        }
        pcVar5 = *(code **)(*piVar8 + 0x24);
      }
      iVar2 = FUN_0c4d4b44(piVar8);
      if (iVar2 == 0) {
        return 0;
      }
      piVar1 = (int *)piVar8[5];
      param_1 = piVar8;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


