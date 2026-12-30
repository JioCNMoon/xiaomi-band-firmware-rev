// FUN_0c79c21c @ 0xc79c21c  (thumb)

int * FUN_0c79c21c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = param_1 + 0xf;
  piVar7 = (int *)*piVar11;
  piVar1 = piVar11;
  if (piVar7 != (int *)0x0) {
    do {
      if (piVar7[4] < param_2) {
        piVar8 = (int *)piVar7[1];
      }
      else {
        piVar8 = (int *)*piVar7;
        piVar1 = piVar7;
      }
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
    if ((piVar11 != piVar1) && (piVar1[4] <= param_2)) {
      return (int *)piVar1[5];
    }
  }
  piVar1 = (int *)FUN_0c689664(0x68);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0x60) == (code *)&UNK_0c85b76d) {
      iVar3 = param_1[9];
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0x60))(param_1);
    }
    FUN_0c79a960(piVar1,iVar3);
  }
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  (**(code **)(*piVar1 + 0x50))(piVar1,param_1[8],1,*(code **)(*piVar1 + 0x50),param_4);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1 + 4);
  piVar8 = (int *)param_1[0xf];
  piVar7 = piVar11;
  if (piVar8 != (int *)0x0) {
    iVar3 = piVar8[4];
    piVar11 = piVar8;
    do {
      if (param_2 < iVar3) {
        piVar8 = (int *)*piVar11;
        piVar7 = piVar11;
        if (piVar8 == (int *)0x0) break;
      }
      else {
        if (param_2 <= iVar3) {
          if (*piVar7 != 0) {
            piVar8 = (int *)(*piVar7 + 0x10);
            goto LAB_0c79c3a2;
          }
          break;
        }
        piVar8 = (int *)piVar11[1];
        piVar7 = piVar11 + 1;
        if (piVar8 == (int *)0x0) {
          piVar7 = piVar11 + 1;
          break;
        }
      }
      iVar3 = piVar8[4];
      piVar11 = piVar8;
    } while( true );
  }
  piVar2 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar2 + 4;
  if (piVar8 != (int *)0x0) {
    piVar2[4] = param_2;
    piVar2[5] = 0;
  }
  piVar2[2] = (int)piVar11;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar7 = (int)piVar2;
  iVar3 = *(int *)param_1[0xe];
  if (iVar3 != 0) {
    param_1[0xe] = iVar3;
    piVar2 = (int *)*piVar7;
  }
  piVar11 = (int *)param_1[0xf];
  bVar12 = piVar2 == piVar11;
  if (bVar12) {
    iVar3 = 1;
  }
  uVar6 = (undefined1)iVar3;
  if (!bVar12) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar2 + 3) = uVar6;
  if (!bVar12) {
    do {
      piVar7 = (int *)piVar2[2];
      if ((char)piVar7[3] != '\0') break;
      piVar9 = (int *)piVar7[2];
      piVar4 = (int *)*piVar9;
      if (piVar7 == piVar4) {
        piVar4 = (int *)piVar9[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar7 != piVar2) {
            piVar11 = (int *)piVar7[1];
            iVar3 = *piVar11;
            piVar7[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar7;
              piVar9 = (int *)piVar7[2];
            }
            piVar11[2] = (int)piVar9;
            piVar2 = (int *)*piVar9;
            if (piVar7 == piVar2) {
              *piVar9 = (int)piVar11;
            }
            if (piVar7 != piVar2) {
              piVar9[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar7;
            piVar7[2] = (int)piVar11;
            piVar9 = (int *)piVar11[2];
            piVar7 = piVar11;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          iVar10 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar3 = *(int *)(iVar10 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar7 = (int *)piVar9[2];
          *(int **)(iVar10 + 8) = piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar11 == piVar9) {
            *piVar7 = iVar10;
          }
          if (piVar11 != piVar9) {
            piVar7[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar9;
          piVar9[2] = iVar10;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar7 == piVar2) {
          iVar3 = piVar2[1];
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
            piVar9 = (int *)piVar7[2];
          }
          piVar2[2] = (int)piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar7 == piVar11) {
            *piVar9 = (int)piVar2;
          }
          if (piVar7 != piVar11) {
            piVar9[1] = (int)piVar2;
          }
          piVar2[1] = (int)piVar7;
          piVar7[2] = (int)piVar2;
          piVar9 = (int *)piVar2[2];
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7 + 3) = 1;
        piVar11 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar3 = *piVar11;
        piVar9[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar9;
        }
        puVar5 = (undefined4 *)piVar9[2];
        piVar11[2] = (int)puVar5;
        piVar7 = (int *)*puVar5;
        if (piVar7 == piVar9) {
          *puVar5 = piVar11;
        }
        if (piVar7 != piVar9) {
          puVar5[1] = piVar11;
        }
        *piVar11 = (int)piVar9;
        piVar9[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar7 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar11 == piVar9;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar2 = piVar9;
    } while (piVar11 != piVar9);
  }
  param_1[0x10] = param_1[0x10] + 1;
LAB_0c79c3a2:
  piVar8[1] = (int)piVar1;
  return piVar1;
}


