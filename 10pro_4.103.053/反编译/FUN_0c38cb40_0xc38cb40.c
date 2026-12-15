// FUN_0c38cb40 @ 0xc38cb40  (thumb)

int * FUN_0c38cb40(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  piVar11 = param_1 + 0xf;
  piVar9 = (int *)*piVar11;
  piVar1 = piVar11;
  if (piVar9 != (int *)0x0) {
    do {
      if (piVar9[4] < param_2) {
        piVar10 = (int *)piVar9[1];
      }
      else {
        piVar10 = (int *)*piVar9;
        piVar1 = piVar9;
      }
      piVar9 = piVar10;
    } while (piVar10 != (int *)0x0);
    piVar9 = (int *)0x0;
    if ((piVar11 != piVar1) && (piVar9 = (int *)piVar1[4], (int)piVar9 <= param_2)) {
      return (int *)piVar1[5];
    }
  }
  piVar11 = param_1 + 0xf;
  piVar10 = (int *)*piVar11;
  piVar1 = piVar11;
  if (piVar10 != (int *)0x0) {
    do {
      if (piVar10[4] < param_2) {
        piVar6 = (int *)piVar10[1];
      }
      else {
        piVar6 = (int *)*piVar10;
        piVar1 = piVar10;
      }
      piVar10 = piVar6;
    } while (piVar6 != (int *)0x0);
    if ((piVar11 != piVar1) && (piVar1[4] <= param_2)) {
      return (int *)piVar1[5];
    }
  }
  piVar1 = (int *)FUN_0c9c1e5c(0x68);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0x60) == (code *)0xc38beed) {
      iVar2 = param_1[9];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x60))(param_1);
    }
    FUN_0c38b110(piVar1,iVar2);
  }
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2);
  (**(code **)(*piVar1 + 0x50))(piVar1,param_1[8],1,*(code **)(*piVar1 + 0x50),piVar9);
  (**(code **)(*piVar1 + 0x10))(piVar1,param_1 + 4);
  piVar10 = (int *)param_1[0xf];
  piVar9 = piVar11;
  if (piVar10 != (int *)0x0) {
    iVar2 = piVar10[4];
    piVar11 = piVar10;
    do {
      if (param_2 < iVar2) {
        piVar10 = (int *)*piVar11;
        piVar9 = piVar11;
        if (piVar10 == (int *)0x0) break;
      }
      else {
        if (param_2 <= iVar2) {
          if (*piVar9 != 0) {
            piVar10 = (int *)(*piVar9 + 0x10);
            goto LAB_0c38cace;
          }
          break;
        }
        piVar10 = (int *)piVar11[1];
        piVar9 = piVar11 + 1;
        if (piVar10 == (int *)0x0) {
          piVar9 = piVar11 + 1;
          break;
        }
      }
      iVar2 = piVar10[4];
      piVar11 = piVar10;
    } while( true );
  }
  piVar6 = (int *)FUN_0c9c1e5c(0x18);
  piVar10 = piVar6 + 4;
  if (piVar10 != (int *)0x0) {
    piVar6[4] = param_2;
    piVar6[5] = 0;
  }
  piVar6[2] = (int)piVar11;
  *piVar6 = 0;
  piVar6[1] = 0;
  *piVar9 = (int)piVar6;
  iVar2 = *(int *)param_1[0xe];
  if (iVar2 != 0) {
    param_1[0xe] = iVar2;
    piVar6 = (int *)*piVar9;
  }
  piVar11 = (int *)param_1[0xf];
  bVar12 = piVar6 == piVar11;
  if (bVar12) {
    iVar2 = 1;
  }
  uVar5 = (undefined1)iVar2;
  if (!bVar12) {
    uVar5 = 0;
  }
  *(undefined1 *)(piVar6 + 3) = uVar5;
  if (!bVar12) {
    do {
      piVar9 = (int *)piVar6[2];
      if ((char)piVar9[3] != '\0') break;
      piVar7 = (int *)piVar9[2];
      piVar3 = (int *)*piVar7;
      if (piVar9 == piVar3) {
        piVar3 = (int *)piVar7[1];
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar9 != piVar6) {
            piVar11 = (int *)piVar9[1];
            iVar2 = *piVar11;
            piVar9[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar9;
              piVar7 = (int *)piVar9[2];
            }
            piVar11[2] = (int)piVar7;
            piVar6 = (int *)*piVar7;
            if (piVar9 == piVar6) {
              *piVar7 = (int)piVar11;
            }
            if (piVar9 != piVar6) {
              piVar7[1] = (int)piVar11;
            }
            *piVar11 = (int)piVar9;
            piVar9[2] = (int)piVar11;
            piVar7 = (int *)piVar11[2];
            piVar9 = piVar11;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          iVar8 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar2 = *(int *)(iVar8 + 4);
          *piVar7 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar7;
          }
          piVar9 = (int *)piVar7[2];
          *(int **)(iVar8 + 8) = piVar9;
          piVar11 = (int *)*piVar9;
          if (piVar11 == piVar7) {
            *piVar9 = iVar8;
          }
          if (piVar11 != piVar7) {
            piVar9[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar7;
          piVar7[2] = iVar8;
          break;
        }
      }
      else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
        if ((int *)*piVar9 == piVar6) {
          iVar2 = piVar6[1];
          *piVar9 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar9;
            piVar7 = (int *)piVar9[2];
          }
          piVar6[2] = (int)piVar7;
          piVar11 = (int *)*piVar7;
          if (piVar9 == piVar11) {
            *piVar7 = (int)piVar6;
          }
          if (piVar9 != piVar11) {
            piVar7[1] = (int)piVar6;
          }
          piVar6[1] = (int)piVar9;
          piVar9[2] = (int)piVar6;
          piVar7 = (int *)piVar6[2];
          piVar9 = piVar6;
        }
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar11 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar2 = *piVar11;
        piVar7[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar7;
        }
        puVar4 = (undefined4 *)piVar7[2];
        piVar11[2] = (int)puVar4;
        piVar9 = (int *)*puVar4;
        if (piVar9 == piVar7) {
          *puVar4 = piVar11;
        }
        if (piVar9 != piVar7) {
          puVar4[1] = piVar11;
        }
        *piVar11 = (int)piVar7;
        piVar7[2] = (int)piVar11;
        break;
      }
      *(undefined1 *)(piVar9 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar11 == piVar7;
      *(undefined1 *)(piVar3 + 3) = 1;
      piVar6 = piVar7;
    } while (piVar11 != piVar7);
  }
  param_1[0x10] = param_1[0x10] + 1;
LAB_0c38cace:
  piVar10[1] = (int)piVar1;
  return piVar1;
}


