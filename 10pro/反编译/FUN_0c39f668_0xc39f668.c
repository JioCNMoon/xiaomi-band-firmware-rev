// FUN_0c39f668 @ 0xc39f668  (thumb)

void FUN_0c39f668(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  
  iVar6 = *(int *)(param_1 + 0x2c);
  if ((iVar6 != 0) && (param_4 != 0)) {
    piVar11 = (int *)(iVar6 + 0x60);
    piVar7 = (int *)*piVar11;
    piVar1 = piVar11;
    if (piVar7 != (int *)0x0) {
      bVar12 = param_2 <= (uint)piVar7[4];
      if (!bVar12 || piVar7[4] == param_2) goto LAB_0c39f6a4;
      while (piVar3 = (int *)*piVar7, piVar11 = piVar7, piVar1 = piVar7, piVar3 != (int *)0x0) {
        while (bVar12 = param_2 <= (uint)piVar3[4], piVar7 = piVar3, (uint)piVar3[4] <= param_2) {
LAB_0c39f6a4:
          piVar11 = piVar7;
          if (bVar12) {
            if (*piVar1 == 0) goto LAB_0c39f6b0;
            piVar7 = (int *)(*piVar1 + 0x10);
            goto LAB_0c39f798;
          }
          piVar3 = (int *)piVar7[1];
          piVar1 = piVar7 + 1;
          if (piVar3 == (int *)0x0) {
            piVar1 = piVar7 + 1;
            goto LAB_0c39f6b0;
          }
        }
      }
    }
LAB_0c39f6b0:
    piVar3 = (int *)FUN_0c689664(0x18);
    piVar7 = piVar3 + 4;
    if (piVar7 != (int *)0x0) {
      piVar3[4] = param_2;
      piVar3[5] = 0;
    }
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = (int)piVar11;
    *piVar1 = (int)piVar3;
    iVar4 = **(int **)(iVar6 + 0x5c);
    if (iVar4 != 0) {
      *(int *)(iVar6 + 0x5c) = iVar4;
      piVar3 = (int *)*piVar1;
    }
    piVar11 = *(int **)(iVar6 + 0x60);
    bVar12 = piVar11 == piVar3;
    if (bVar12) {
      iVar4 = 1;
    }
    uVar2 = (undefined1)iVar4;
    if (!bVar12) {
      uVar2 = 0;
    }
    *(undefined1 *)(piVar3 + 3) = uVar2;
    if (!bVar12) {
      do {
        piVar1 = (int *)piVar3[2];
        if ((char)piVar1[3] != '\0') break;
        piVar5 = (int *)piVar1[2];
        piVar8 = (int *)*piVar5;
        if (piVar1 == piVar8) {
          piVar8 = (int *)piVar5[1];
          if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if (piVar3 != (int *)*piVar1) {
              piVar11 = (int *)piVar1[1];
              iVar4 = *piVar11;
              piVar1[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar1;
                piVar5 = (int *)piVar1[2];
              }
              piVar11[2] = (int)piVar5;
              piVar3 = (int *)*piVar5;
              if (piVar1 == piVar3) {
                *piVar5 = (int)piVar11;
              }
              if (piVar1 != piVar3) {
                piVar5[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar1;
              piVar1[2] = (int)piVar11;
              piVar5 = (int *)piVar11[2];
              piVar1 = piVar11;
            }
            *(undefined1 *)(piVar1 + 3) = 1;
            iVar4 = *piVar5;
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar9 = *(int *)(iVar4 + 4);
            *piVar5 = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar5;
            }
            piVar1 = (int *)piVar5[2];
            *(int **)(iVar4 + 8) = piVar1;
            piVar11 = (int *)*piVar1;
            if (piVar11 == piVar5) {
              *piVar1 = iVar4;
            }
            if (piVar11 != piVar5) {
              piVar1[1] = iVar4;
            }
            *(int **)(iVar4 + 4) = piVar5;
            piVar5[2] = iVar4;
            break;
          }
        }
        else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
          piVar11 = (int *)*piVar1;
          if (piVar3 == piVar11) {
            iVar4 = piVar11[1];
            *piVar1 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar1;
              piVar5 = (int *)piVar1[2];
            }
            piVar11[2] = (int)piVar5;
            piVar3 = (int *)*piVar5;
            if (piVar1 == piVar3) {
              *piVar5 = (int)piVar11;
            }
            if (piVar1 != piVar3) {
              piVar5[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar1;
            piVar1[2] = (int)piVar11;
            piVar5 = (int *)piVar11[2];
            piVar1 = piVar11;
          }
          *(undefined1 *)(piVar1 + 3) = 1;
          piVar11 = (int *)piVar5[1];
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar4 = *piVar11;
          piVar5[1] = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar5;
          }
          puVar10 = (undefined4 *)piVar5[2];
          piVar11[2] = (int)puVar10;
          piVar1 = (int *)*puVar10;
          if (piVar1 == piVar5) {
            *puVar10 = piVar11;
          }
          if (piVar1 != piVar5) {
            puVar10[1] = piVar11;
          }
          *piVar11 = (int)piVar5;
          piVar5[2] = (int)piVar11;
          break;
        }
        *(undefined1 *)(piVar1 + 3) = 1;
        *(bool *)(piVar5 + 3) = piVar11 == piVar5;
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar3 = piVar5;
      } while (piVar11 != piVar5);
    }
    *(int *)(iVar6 + 100) = *(int *)(iVar6 + 100) + 1;
LAB_0c39f798:
    piVar11 = (int *)piVar7[1];
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x1c))(piVar11,param_4);
    }
  }
  piVar11 = (int *)FUN_0c39d68c();
  if (*piVar11 == 2) {
    FUN_0c39f5b4(param_1,param_1 + 0x60);
    return;
  }
  return;
}


