// FUN_0c7b0784 @ 0xc7b0784  (thumb)

int FUN_0c7b0784(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  piVar10 = *(int **)(param_1 + 0xc);
  piVar1 = piVar10;
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  while( true ) {
    while (param_2 < piVar1[4]) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    if (param_2 <= piVar1[4]) break;
    piVar7 = piVar1 + 1;
    piVar1 = (int *)*piVar7;
    if ((int *)*piVar7 == (int *)0x0) {
      return 0;
    }
  }
  iVar6 = piVar10[4];
  piVar1 = (int *)(param_1 + 0xc);
  iVar8 = iVar6 - param_2;
  if (iVar6 <= param_2) goto LAB_0c7b07ca;
  while (piVar7 = (int *)*piVar10, piVar1 = piVar10, piVar7 != (int *)0x0) {
    while( true ) {
      iVar6 = piVar7[4];
      iVar8 = iVar6 - param_2;
      piVar10 = piVar7;
      if (param_2 < iVar6) break;
LAB_0c7b07ca:
      if (iVar8 < 0 == SBORROW4(iVar6,param_2)) {
        if (*piVar1 == 0) goto LAB_0c7b07d6;
        piVar7 = (int *)(*piVar1 + 0x10);
        goto LAB_0c7b0864;
      }
      piVar7 = (int *)piVar10[1];
      piVar1 = piVar10 + 1;
      if (piVar7 == (int *)0x0) {
        piVar1 = piVar10 + 1;
        goto LAB_0c7b07d6;
      }
    }
  }
LAB_0c7b07d6:
  piVar2 = (int *)FUN_0c689664(0x18);
  piVar7 = piVar2 + 4;
  if (piVar7 != (int *)0x0) {
    piVar2[4] = param_2;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)piVar10;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar1 = (int)piVar2;
  iVar8 = **(int **)(param_1 + 8);
  if (iVar8 != 0) {
    *(int *)(param_1 + 8) = iVar8;
    piVar2 = (int *)*piVar1;
  }
  piVar1 = *(int **)(param_1 + 0xc);
  bVar11 = piVar1 == piVar2;
  if (bVar11) {
    iVar8 = 1;
  }
  uVar5 = (undefined1)iVar8;
  if (!bVar11) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar5;
  if (!bVar11) {
    do {
      piVar10 = (int *)piVar2[2];
      if ((char)piVar10[3] != '\0') break;
      piVar9 = (int *)piVar10[2];
      piVar3 = (int *)*piVar9;
      if (piVar10 == piVar3) {
        iVar8 = piVar9[1];
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
          if ((int *)*piVar10 != piVar2) {
            piVar1 = (int *)piVar10[1];
            iVar8 = *piVar1;
            piVar10[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar1[2] = (int)piVar9;
            piVar2 = (int *)*piVar9;
            if (piVar10 == piVar2) {
              *piVar9 = (int)piVar1;
            }
            if (piVar10 != piVar2) {
              piVar9[1] = (int)piVar1;
            }
            *piVar1 = (int)piVar10;
            piVar10[2] = (int)piVar1;
            piVar9 = (int *)piVar1[2];
            piVar10 = piVar1;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          iVar6 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar6 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar10 = (int *)piVar9[2];
          *(int **)(iVar6 + 8) = piVar10;
          piVar1 = (int *)*piVar10;
          if (piVar1 == piVar9) {
            *piVar10 = iVar6;
          }
          if (piVar1 != piVar9) {
            piVar10[1] = iVar6;
          }
          *(int **)(iVar6 + 4) = piVar9;
          piVar9[2] = iVar6;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar1 == piVar9;
        *(undefined1 *)(iVar8 + 0xc) = 1;
      }
      else {
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar10 == piVar2) {
            iVar8 = piVar2[1];
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
              piVar9 = (int *)piVar10[2];
            }
            piVar2[2] = (int)piVar9;
            piVar1 = (int *)*piVar9;
            if (piVar10 == piVar1) {
              *piVar9 = (int)piVar2;
            }
            if (piVar10 != piVar1) {
              piVar9[1] = (int)piVar2;
            }
            piVar2[1] = (int)piVar10;
            piVar10[2] = (int)piVar2;
            piVar9 = (int *)piVar2[2];
            piVar10 = piVar2;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          piVar1 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar1;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar4 = (undefined4 *)piVar9[2];
          piVar1[2] = (int)puVar4;
          piVar10 = (int *)*puVar4;
          if (piVar10 == piVar9) {
            *puVar4 = piVar1;
          }
          if (piVar10 != piVar9) {
            puVar4[1] = piVar1;
          }
          *piVar1 = (int)piVar9;
          piVar9[2] = (int)piVar1;
          break;
        }
        *(undefined1 *)(piVar10 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar1 == piVar9;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      piVar2 = piVar9;
    } while (piVar1 != piVar9);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
LAB_0c7b0864:
  return piVar7[1];
}


