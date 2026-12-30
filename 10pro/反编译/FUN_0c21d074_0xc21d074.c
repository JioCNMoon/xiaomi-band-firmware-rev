// FUN_0c21d074 @ 0xc21d074  (thumb)

void FUN_0c21d074(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar8 = (int *)param_1[1];
  if ((int *)*param_1 == (int *)0x0) {
    piVar7 = (int *)param_1[2];
    iVar9 = param_1[3];
    if (piVar8 != (int *)0x0) goto LAB_0c21d110;
  }
  else {
    if (piVar8 != (int *)0x0) {
      do {
        piVar6 = piVar8;
        piVar8 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
      piVar8 = (int *)piVar6[1];
      piVar7 = (int *)piVar6[2];
      iVar9 = piVar6[3];
      if (piVar8 != (int *)0x0) {
        piVar8[2] = (int)piVar7;
      }
      if (piVar7 == (int *)0x0) {
        *(int **)(param_2 + 0x264) = piVar8;
      }
      else {
        piVar3 = (int *)*piVar7;
        if (piVar6 == piVar3) {
          *piVar7 = (int)piVar8;
        }
        if (piVar6 != piVar3) {
          piVar7[1] = (int)piVar8;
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
        *(int **)(param_2 + 0x264) = piVar6;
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
      goto joined_r0x0c21d126;
    }
    piVar7 = (int *)param_1[2];
    iVar9 = param_1[3];
    piVar8 = (int *)*param_1;
LAB_0c21d110:
    piVar8[2] = (int)piVar7;
  }
  if (piVar7 == (int *)0x0) {
    *(int **)(param_2 + 0x264) = piVar8;
  }
  else {
    piVar6 = (int *)*piVar7;
    if (param_1 == piVar6) {
      *piVar7 = (int)piVar8;
    }
    if (param_1 != piVar6) {
      piVar7[1] = (int)piVar8;
    }
  }
joined_r0x0c21d126:
  if (iVar9 == 0) {
    piVar6 = piVar7;
    if (piVar8 != (int *)0x0) goto LAB_0c21d15e;
    do {
      piVar7 = *(int **)(param_2 + 0x264);
      if (piVar7 == piVar8) {
joined_r0x0c21d1c2:
        if (piVar7 != (int *)0x0) {
          piVar7[3] = 0;
        }
        goto LAB_0c21d0f6;
      }
      piVar7 = (int *)*piVar6;
      if (piVar7 == piVar8) {
        piVar7 = (int *)piVar6[1];
        if (piVar7[3] == 1) {
          piVar7[3] = 0;
          piVar8 = (int *)piVar6[1];
          piVar6[3] = 1;
          iVar9 = *piVar8;
          piVar6[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar6;
          }
          puVar5 = (undefined4 *)piVar6[2];
          piVar8[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(param_2 + 0x264) = piVar8;
          }
          else {
            piVar7 = (int *)*puVar5;
            if (piVar7 == piVar6) {
              *puVar5 = piVar8;
            }
            if (piVar7 != piVar6) {
              puVar5[1] = piVar8;
            }
          }
          *piVar8 = (int)piVar6;
          piVar7 = (int *)piVar6[1];
          piVar6[2] = (int)piVar8;
        }
        iVar9 = *piVar7;
        if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
          if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) goto LAB_0c21d154;
        }
        else if ((piVar7[1] == 0) || (*(int *)(piVar7[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar9 + 0xc) = 0;
          iVar1 = *piVar7;
          piVar7[3] = 1;
          iVar9 = *(int *)(iVar1 + 4);
          *piVar7 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
          }
          piVar8 = (int *)piVar7[2];
          *(int **)(iVar1 + 8) = piVar8;
          if (piVar8 == (int *)0x0) {
            *(int *)(param_2 + 0x264) = iVar1;
          }
          else {
            piVar3 = (int *)*piVar8;
            if (piVar7 == piVar3) {
              *piVar8 = iVar1;
            }
            if (piVar7 != piVar3) {
              piVar8[1] = iVar1;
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
        piVar8 = (int *)piVar6[1];
        iVar9 = *piVar8;
        piVar6[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar6;
        }
        puVar5 = (undefined4 *)piVar6[2];
        piVar8[2] = (int)puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)(param_2 + 0x264) = piVar8;
        }
        else {
          piVar7 = (int *)*puVar5;
          if (piVar7 == piVar6) {
            *puVar5 = piVar8;
          }
          if (piVar7 != piVar6) {
            puVar5[1] = piVar8;
          }
        }
        *piVar8 = (int)piVar6;
        piVar6[2] = (int)piVar8;
        piVar7 = *(int **)(param_2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      if (piVar7[3] == 1) {
        piVar7[3] = 0;
        iVar9 = *piVar6;
        piVar6[3] = 1;
        iVar1 = *(int *)(iVar9 + 4);
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar8 = (int *)piVar6[2];
        *(int **)(iVar9 + 8) = piVar8;
        if (piVar8 == (int *)0x0) {
          *(int *)(param_2 + 0x264) = iVar9;
        }
        else {
          piVar7 = (int *)*piVar8;
          if (piVar7 == piVar6) {
            *piVar8 = iVar9;
          }
          if (piVar7 != piVar6) {
            piVar8[1] = iVar9;
          }
        }
        *(int **)(iVar9 + 4) = piVar6;
        piVar7 = (int *)*piVar6;
        piVar6[2] = iVar9;
      }
      iVar9 = *piVar7;
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) != 0)) {
LAB_0c21d274:
        piVar7[3] = piVar6[3];
        piVar6[3] = 0;
        if (*piVar7 != 0) {
          *(undefined4 *)(*piVar7 + 0xc) = 0;
        }
        iVar1 = *piVar6;
        iVar9 = *(int *)(iVar1 + 4);
        *piVar6 = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar6;
        }
        piVar8 = (int *)piVar6[2];
        *(int **)(iVar1 + 8) = piVar8;
        if (piVar8 == (int *)0x0) {
          *(int *)(param_2 + 0x264) = iVar1;
        }
        else {
          piVar7 = (int *)*piVar8;
          if (piVar6 == piVar7) {
            *piVar8 = iVar1;
          }
          if (piVar6 != piVar7) {
            piVar8[1] = iVar1;
          }
        }
        *(int **)(iVar1 + 4) = piVar6;
        piVar6[2] = iVar1;
        piVar7 = *(int **)(param_2 + 0x264);
        goto joined_r0x0c21d1c2;
      }
      iVar1 = piVar7[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
        if ((iVar9 == 0) || (*(int *)(iVar9 + 0xc) == 0)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          piVar7[3] = 1;
          piVar8 = (int *)piVar7[1];
          iVar9 = *piVar8;
          piVar7[1] = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar7;
          }
          puVar5 = (undefined4 *)piVar7[2];
          piVar8[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(param_2 + 0x264) = piVar8;
          }
          else {
            piVar3 = (int *)*puVar5;
            if (piVar7 == piVar3) {
              *puVar5 = piVar8;
            }
            if (piVar7 != piVar3) {
              puVar5[1] = piVar8;
            }
          }
          *piVar8 = (int)piVar7;
          piVar7[2] = (int)piVar8;
          piVar7 = (int *)*piVar6;
        }
        goto LAB_0c21d274;
      }
LAB_0c21d154:
      piVar7[3] = 1;
      piVar7 = (int *)piVar6[2];
      piVar8 = piVar6;
LAB_0c21d15e:
      piVar6 = piVar7;
    } while (piVar8[3] == 0);
    piVar8[3] = 0;
  }
LAB_0c21d0f6:
  FUN_0c21eaec(*(undefined4 *)(param_2 + 0x268),param_1[8]);
  cardBag(param_1);
  return;
}


