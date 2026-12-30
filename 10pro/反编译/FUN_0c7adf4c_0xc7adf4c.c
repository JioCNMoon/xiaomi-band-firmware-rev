// FUN_0c7adf4c @ 0xc7adf4c  (thumb)

int FUN_0c7adf4c(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  
  piVar11 = param_1 + 6;
  piVar10 = (int *)*piVar11;
  uVar12 = *(uint *)(param_2 + 4);
  piVar3 = piVar11;
  if (piVar10 != (int *)0x0) {
    uVar6 = piVar10[4];
    bVar13 = uVar6 <= uVar12;
    if (bVar13) goto LAB_0c7adf76;
    while (piVar7 = (int *)*piVar10, piVar11 = piVar10, piVar3 = piVar10, piVar7 != (int *)0x0) {
      while( true ) {
        uVar6 = piVar7[4];
        bVar13 = uVar6 <= uVar12;
        piVar10 = piVar7;
        if (!bVar13) break;
LAB_0c7adf76:
        piVar11 = piVar10;
        if (!bVar13 || uVar12 == uVar6) {
          if (*piVar3 == 0) goto LAB_0c7adf82;
          piVar10 = (int *)(*piVar3 + 0x10);
          goto LAB_0c7ae01a;
        }
        piVar7 = (int *)piVar10[1];
        piVar3 = piVar10 + 1;
        if (piVar7 == (int *)0x0) {
          piVar3 = piVar10 + 1;
          goto LAB_0c7adf82;
        }
      }
    }
  }
LAB_0c7adf82:
  piVar7 = (int *)FUN_0c689664(0x18);
  piVar10 = piVar7 + 4;
  if (piVar10 != (int *)0x0) {
    piVar7[4] = uVar12;
    piVar7[5] = 0;
  }
  piVar7[2] = (int)piVar11;
  *piVar7 = 0;
  piVar7[1] = 0;
  *piVar3 = (int)piVar7;
  iVar8 = *(int *)param_1[5];
  if (iVar8 != 0) {
    param_1[5] = iVar8;
    piVar7 = (int *)*piVar3;
  }
  piVar11 = (int *)param_1[6];
  bVar13 = piVar11 == piVar7;
  if (bVar13) {
    iVar8 = 1;
  }
  uVar5 = (undefined1)iVar8;
  if (!bVar13) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar5;
  if (!bVar13) {
    do {
      piVar3 = (int *)piVar7[2];
      if ((char)piVar3[3] != '\0') break;
      piVar9 = (int *)piVar3[2];
      piVar1 = (int *)*piVar9;
      if (piVar3 == piVar1) {
        iVar8 = piVar9[1];
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xc) != '\0')) {
          if (piVar7 != (int *)*piVar3) {
            piVar11 = (int *)piVar3[1];
            iVar8 = *piVar11;
            piVar3[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar11[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar3 == piVar7) {
              *piVar9 = (int)piVar11;
            }
            if (piVar3 != piVar7) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar3;
            piVar3[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar3 = piVar11;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          iVar4 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *(int *)(iVar4 + 4);
          *piVar9 = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          piVar3 = (int *)piVar9[2];
          *(int **)(iVar4 + 8) = piVar3;
          piVar11 = (int *)*piVar3;
          if (piVar11 == piVar9) {
            *piVar3 = iVar4;
          }
          if (piVar11 != piVar9) {
            piVar3[1] = iVar4;
          }
          *(int **)(iVar4 + 4) = piVar9;
          piVar9[2] = iVar4;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(iVar8 + 0xc) = 1;
      }
      else {
        if ((piVar1 == (int *)0x0) || ((char)piVar1[3] != '\0')) {
          piVar11 = (int *)*piVar3;
          if (piVar7 == piVar11) {
            iVar8 = piVar11[1];
            *piVar3 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar3;
              piVar9 = (int *)piVar3[2];
            }
            piVar11[2] = (int)piVar9;
            piVar7 = (int *)*piVar9;
            if (piVar3 == piVar7) {
              *piVar9 = (int)piVar11;
            }
            if (piVar3 != piVar7) {
              piVar9[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar3;
            piVar3[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar3 = piVar11;
          }
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar11 = (int *)piVar9[1];
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar8 = *piVar11;
          piVar9[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar9;
          }
          puVar2 = (undefined4 *)piVar9[2];
          piVar11[2] = (int)puVar2;
          piVar3 = (int *)*puVar2;
          if (piVar3 == piVar9) {
            *puVar2 = piVar11;
          }
          if (piVar3 != piVar9) {
            puVar2[1] = piVar11;
          }
          *piVar11 = (int)piVar9;
          piVar9[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar3 + 3) = 1;
        *(bool *)(piVar9 + 3) = piVar11 == piVar9;
        *(undefined1 *)(piVar1 + 3) = 1;
      }
      piVar7 = piVar9;
    } while (piVar11 != piVar9);
  }
  param_1[7] = param_1[7] + 1;
LAB_0c7ae01a:
  if (piVar10[1] == 0) {
    iVar8 = (**(code **)(*param_1 + 0xc))(param_1,param_2);
    piVar11 = (int *)piVar10[1];
    piVar10[1] = iVar8;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))();
      iVar8 = piVar10[1];
    }
    *(int **)(iVar8 + 0x10) = param_1;
    return piVar10[1];
  }
  return piVar10[1];
}


