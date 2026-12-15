// FUN_0c279cc4 @ 0xc279cc4  (thumb)

void FUN_0c279cc4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  
  piVar9 = (int *)param_1[1];
  if ((int *)*param_1 == (int *)0x0) {
    piVar7 = (int *)param_1[2];
    iVar10 = param_1[3];
    if (piVar9 != (int *)0x0) goto LAB_0c279d62;
  }
  else {
    if (piVar9 != (int *)0x0) {
      do {
        piVar6 = piVar9;
        piVar9 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
      piVar9 = (int *)piVar6[1];
      piVar7 = (int *)piVar6[2];
      iVar10 = piVar6[3];
      if (piVar9 != (int *)0x0) {
        piVar9[2] = (int)piVar7;
      }
      if (piVar7 == (int *)0x0) {
        *(int **)(param_2 + 0x210) = piVar9;
      }
      else {
        piVar3 = (int *)*piVar7;
        if (piVar6 == piVar3) {
          *piVar7 = (int)piVar9;
        }
        if (piVar6 != piVar3) {
          piVar7[1] = (int)piVar9;
        }
      }
      if (param_1 == (int *)piVar6[2]) {
        piVar7 = piVar6;
      }
      iVar1 = param_1[1];
      iVar2 = param_1[2];
      iVar4 = param_1[3];
      *piVar6 = *param_1;
      piVar6[1] = iVar1;
      piVar6[2] = iVar2;
      piVar6[3] = iVar4;
      puVar5 = (undefined4 *)param_1[2];
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(param_2 + 0x210) = piVar6;
      }
      else {
        piVar3 = (int *)*puVar5;
        if (param_1 == piVar3) {
          *puVar5 = piVar6;
        }
        if (param_1 != piVar3) {
          puVar5[1] = piVar6;
        }
      }
      *(int **)(*param_1 + 8) = piVar6;
      piVar3 = piVar7;
      if (param_1[1] != 0) {
        *(int **)(param_1[1] + 8) = piVar6;
      }
      for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      }
      goto joined_r0x0c279d78;
    }
    piVar7 = (int *)param_1[2];
    iVar10 = param_1[3];
    piVar9 = (int *)*param_1;
LAB_0c279d62:
    piVar9[2] = (int)piVar7;
  }
  if (piVar7 == (int *)0x0) {
    *(int **)(param_2 + 0x210) = piVar9;
  }
  else {
    piVar6 = (int *)*piVar7;
    if (param_1 == piVar6) {
      *piVar7 = (int)piVar9;
    }
    if (param_1 != piVar6) {
      piVar7[1] = (int)piVar9;
    }
  }
joined_r0x0c279d78:
  if (iVar10 == 0) {
    piVar6 = piVar7;
    if (piVar9 != (int *)0x0) goto LAB_0c279db0;
    do {
      piVar7 = *(int **)(param_2 + 0x210);
      if (piVar7 == piVar9) {
joined_r0x0c279e14:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c279d46;
      }
      piVar7 = (int *)*piVar6;
      if (piVar7 == piVar9) {
        piVar7 = (int *)piVar6[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar9 = (int *)piVar6[1];
          piVar6[3] = 1;
          iVar10 = *piVar9;
          piVar6[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar6;
          }
          puVar5 = (undefined4 *)piVar6[2];
          piVar9[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(param_2 + 0x210) = piVar9;
          }
          else {
            piVar7 = (int *)*puVar5;
            if (piVar7 == piVar6) {
              *puVar5 = piVar9;
            }
            if (piVar7 != piVar6) {
              puVar5[1] = piVar9;
            }
          }
          *piVar9 = (int)piVar6;
          piVar7 = (int *)piVar6[1];
          piVar6[2] = (int)piVar9;
        }
        iVar10 = *piVar7;
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c279da6;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar10 + 0xc) = 0;
          iVar1 = *piVar7;
          piVar7[3] = 1;
          iVar10 = *(int *)(iVar1 + 4);
          *piVar7 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar7;
          }
          piVar9 = (int *)piVar7[2];
          *(int **)(iVar1 + 8) = piVar9;
          if (piVar9 == (int *)0x0) {
            *(int *)(param_2 + 0x210) = iVar1;
          }
          else {
            piVar3 = (int *)*piVar9;
            if (piVar7 == piVar3) {
              *piVar9 = iVar1;
            }
            if (piVar7 != piVar3) {
              piVar9[1] = iVar1;
            }
          }
          *(int **)(iVar1 + 4) = piVar7;
          piVar7[2] = iVar1;
          piVar7 = (int *)piVar6[1];
        }
        piVar7[3] = piVar6[3];
        piVar6[3] = 0;
        if (piVar7[1] != 0) {
          *(undefined4 *)(piVar7[1] + 0xc) = 0;
        }
        piVar9 = (int *)piVar6[1];
        iVar10 = *piVar9;
        piVar6[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar6;
        }
        puVar5 = (undefined4 *)piVar6[2];
        piVar9[2] = (int)puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)(param_2 + 0x210) = piVar9;
        }
        else {
          piVar7 = (int *)*puVar5;
          if (piVar7 == piVar6) {
            *puVar5 = piVar9;
          }
          if (piVar7 != piVar6) {
            puVar5[1] = piVar9;
          }
        }
        *piVar9 = (int)piVar6;
        piVar6[2] = (int)piVar9;
        piVar7 = *(int **)(param_2 + 0x210);
        goto joined_r0x0c279e14;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar10 = *piVar6;
        piVar6[3] = 1;
        iVar1 = *(int *)(iVar10 + 4);
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar9 = (int *)piVar6[2];
        *(int **)(iVar10 + 8) = piVar9;
        if (piVar9 == (int *)0x0) {
          *(int *)(param_2 + 0x210) = iVar10;
        }
        else {
          piVar7 = (int *)*piVar9;
          if (piVar7 == piVar6) {
            *piVar9 = iVar10;
          }
          if (piVar7 != piVar6) {
            piVar9[1] = iVar10;
          }
        }
        *(int **)(iVar10 + 4) = piVar6;
        piVar7 = (int *)*piVar6;
        piVar6[2] = iVar10;
      }
      iVar10 = *piVar7;
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0xc) != 0)) {
LAB_0c279ec6:
        piVar7[3] = piVar6[3];
        piVar6[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar1 = *piVar6;
        iVar10 = *(int *)(iVar1 + 4);
        *piVar6 = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar6;
        }
        piVar9 = (int *)piVar6[2];
        *(int **)(iVar1 + 8) = piVar9;
        if (piVar9 == (int *)0x0) {
          *(int *)(param_2 + 0x210) = iVar1;
        }
        else {
          piVar7 = (int *)*piVar9;
          if (piVar6 == piVar7) {
            *piVar9 = iVar1;
          }
          if (piVar6 != piVar7) {
            piVar9[1] = iVar1;
          }
        }
        *(int **)(iVar1 + 4) = piVar6;
        piVar6[2] = iVar1;
        piVar7 = *(int **)(param_2 + 0x210);
        goto joined_r0x0c279e14;
      }
      iVar1 = piVar7[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0xc) == 0)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          piVar7[3] = 1;
          piVar9 = (int *)piVar7[1];
          iVar10 = *piVar9;
          piVar7[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar7;
          }
          puVar5 = (undefined4 *)piVar7[2];
          piVar9[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(param_2 + 0x210) = piVar9;
          }
          else {
            piVar3 = (int *)*puVar5;
            if (piVar7 == piVar3) {
              *puVar5 = piVar9;
            }
            if (piVar7 != piVar3) {
              puVar5[1] = piVar9;
            }
          }
          *piVar9 = (int)piVar7;
          piVar7[2] = (int)piVar9;
          piVar7 = (int *)*piVar6;
        }
        goto LAB_0c279ec6;
      }
LAB_0c279da6:
      piVar7[3] = 1;
      piVar7 = (int *)piVar6[2];
      piVar9 = piVar6;
LAB_0c279db0:
      piVar6 = piVar7;
    } while (piVar9[3] == 0);
    piVar9[3] = 0;
  }
LAB_0c279d46:
  FUN_0c27bbcc(*(undefined4 *)(param_2 + 0x214),param_1[8]);
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar8 = *puVar5;
  (*pcRam200d2d88)(param_1);
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar8;
  return;
}


