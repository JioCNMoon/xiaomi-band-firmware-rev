// FUN_0c27ab5c @ 0xc27ab5c  (thumb)

undefined4 * FUN_0c27ab5c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int unaff_r6;
  int iVar13;
  
  uVar7 = param_1[0xc];
  if (-1 < (int)(uVar7 << 0x1d)) {
    return param_1;
  }
  iVar12 = param_1[1];
  piVar9 = *(int **)(iVar12 + 0x210);
  while( true ) {
    while( true ) {
      if (piVar9 == (int *)0x0) {
        iVar12 = 0;
        puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2cbe50b4,0xa21);
        *(undefined4 *)(unaff_r6 + iVar12) = 0;
        return (undefined4 *)*puVar5;
      }
      if (piVar9[8] <= (int)param_1[0x11]) break;
      piVar9 = (int *)*piVar9;
    }
    if ((int)param_1[0x11] <= piVar9[8]) break;
    piVar9 = (int *)piVar9[1];
  }
  param_1[0xc] = uVar7 & 0xfffffffb;
  param_1[0x11] = 0xffffffff;
  param_1[0xd] = 0;
  if ((int)(uVar7 << 0x1c) < 0) {
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + -1;
  }
  iVar12 = param_1[0xf];
  *(int *)param_1[0x10] = iVar12;
  *(undefined4 *)(iVar12 + 4) = param_1[0x10];
  iVar12 = param_1[1];
  if (piVar9[6] != 0) {
    return param_1;
  }
  if ((int *)piVar9[4] != piVar9 + 4) {
    return param_1;
  }
  piVar11 = (int *)piVar9[1];
  if ((int *)*piVar9 == (int *)0x0) {
    piVar8 = (int *)piVar9[2];
    iVar13 = piVar9[3];
    if (piVar11 != (int *)0x0) goto LAB_0c279d62;
  }
  else {
    if (piVar11 != (int *)0x0) {
      do {
        piVar6 = piVar11;
        piVar11 = (int *)*piVar6;
      } while ((int *)*piVar6 != (int *)0x0);
      piVar11 = (int *)piVar6[1];
      piVar8 = (int *)piVar6[2];
      iVar13 = piVar6[3];
      if (piVar11 != (int *)0x0) {
        piVar11[2] = (int)piVar8;
      }
      if (piVar8 == (int *)0x0) {
        *(int **)(iVar12 + 0x210) = piVar11;
      }
      else {
        piVar3 = (int *)*piVar8;
        if (piVar6 == piVar3) {
          *piVar8 = (int)piVar11;
        }
        if (piVar6 != piVar3) {
          piVar8[1] = (int)piVar11;
        }
      }
      if (piVar9 == (int *)piVar6[2]) {
        piVar8 = piVar6;
      }
      iVar1 = piVar9[1];
      iVar2 = piVar9[2];
      iVar4 = piVar9[3];
      *piVar6 = *piVar9;
      piVar6[1] = iVar1;
      piVar6[2] = iVar2;
      piVar6[3] = iVar4;
      puVar5 = (undefined4 *)piVar9[2];
      if (puVar5 == (undefined4 *)0x0) {
        *(int **)(iVar12 + 0x210) = piVar6;
      }
      else {
        piVar3 = (int *)*puVar5;
        if (piVar9 == piVar3) {
          *puVar5 = piVar6;
        }
        if (piVar9 != piVar3) {
          puVar5[1] = piVar6;
        }
      }
      *(int **)(*piVar9 + 8) = piVar6;
      piVar3 = piVar8;
      if (piVar9[1] != 0) {
        *(int **)(piVar9[1] + 8) = piVar6;
      }
      for (; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[2]) {
      }
      goto joined_r0x0c279d78;
    }
    piVar8 = (int *)piVar9[2];
    iVar13 = piVar9[3];
    piVar11 = (int *)*piVar9;
LAB_0c279d62:
    piVar11[2] = (int)piVar8;
  }
  if (piVar8 == (int *)0x0) {
    *(int **)(iVar12 + 0x210) = piVar11;
  }
  else {
    piVar6 = (int *)*piVar8;
    if (piVar9 == piVar6) {
      *piVar8 = (int)piVar11;
    }
    if (piVar9 != piVar6) {
      piVar8[1] = (int)piVar11;
    }
  }
joined_r0x0c279d78:
  if (iVar13 == 0) {
    piVar6 = piVar8;
    if (piVar11 != (int *)0x0) goto LAB_0c279db0;
    do {
      piVar8 = *(int **)(iVar12 + 0x210);
      if (piVar8 == piVar11) {
joined_r0x0c279e14:
        if (piVar8 != (int *)0x0) {
          piVar8[3] = 0;
        }
        goto LAB_0c279d46;
      }
      piVar8 = (int *)*piVar6;
      if (piVar8 == piVar11) {
        piVar8 = (int *)piVar6[1];
        if (piVar8[3] == 1) {
          piVar8[3] = 0;
          piVar11 = (int *)piVar6[1];
          piVar6[3] = 1;
          iVar13 = *piVar11;
          piVar6[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar6;
          }
          puVar5 = (undefined4 *)piVar6[2];
          piVar11[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar12 + 0x210) = piVar11;
          }
          else {
            piVar8 = (int *)*puVar5;
            if (piVar8 == piVar6) {
              *puVar5 = piVar11;
            }
            if (piVar8 != piVar6) {
              puVar5[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar6;
          piVar8 = (int *)piVar6[1];
          piVar6[2] = (int)piVar11;
        }
        iVar13 = *piVar8;
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if ((piVar8[1] == 0) || (*(int *)(piVar8[1] + 0xc) == 0)) goto LAB_0c279da6;
        }
        else if ((piVar8[1] == 0) || (*(int *)(piVar8[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar1 = *piVar8;
          piVar8[3] = 1;
          iVar13 = *(int *)(iVar1 + 4);
          *piVar8 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
          }
          piVar11 = (int *)piVar8[2];
          *(int **)(iVar1 + 8) = piVar11;
          if (piVar11 == (int *)0x0) {
            *(int *)(iVar12 + 0x210) = iVar1;
          }
          else {
            piVar3 = (int *)*piVar11;
            if (piVar8 == piVar3) {
              *piVar11 = iVar1;
            }
            if (piVar8 != piVar3) {
              piVar11[1] = iVar1;
            }
          }
          *(int **)(iVar1 + 4) = piVar8;
          piVar8[2] = iVar1;
          piVar8 = (int *)piVar6[1];
        }
        piVar8[3] = piVar6[3];
        piVar6[3] = 0;
        if (piVar8[1] != 0) {
          *(undefined4 *)(piVar8[1] + 0xc) = 0;
        }
        piVar11 = (int *)piVar6[1];
        iVar13 = *piVar11;
        piVar6[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar6;
        }
        puVar5 = (undefined4 *)piVar6[2];
        piVar11[2] = (int)puVar5;
        if (puVar5 == (undefined4 *)0x0) {
          *(int **)(iVar12 + 0x210) = piVar11;
        }
        else {
          piVar8 = (int *)*puVar5;
          if (piVar8 == piVar6) {
            *puVar5 = piVar11;
          }
          if (piVar8 != piVar6) {
            puVar5[1] = piVar11;
          }
        }
        *piVar11 = (int)piVar6;
        piVar6[2] = (int)piVar11;
        piVar8 = *(int **)(iVar12 + 0x210);
        goto joined_r0x0c279e14;
      }
      if (piVar8[3] == 1) {
        piVar8[3] = 0;
        iVar13 = *piVar6;
        piVar6[3] = 1;
        iVar1 = *(int *)(iVar13 + 4);
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar11 = (int *)piVar6[2];
        *(int **)(iVar13 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar12 + 0x210) = iVar13;
        }
        else {
          piVar8 = (int *)*piVar11;
          if (piVar8 == piVar6) {
            *piVar11 = iVar13;
          }
          if (piVar8 != piVar6) {
            piVar11[1] = iVar13;
          }
        }
        *(int **)(iVar13 + 4) = piVar6;
        piVar8 = (int *)*piVar6;
        piVar6[2] = iVar13;
      }
      iVar13 = *piVar8;
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0xc) != 0)) {
LAB_0c279ec6:
        piVar8[3] = piVar6[3];
        piVar6[3] = 0;
        if (*piVar8 != 0) {
          *(undefined4 *)(*piVar8 + 0xc) = 0;
        }
        iVar1 = *piVar6;
        iVar13 = *(int *)(iVar1 + 4);
        *piVar6 = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar6;
        }
        piVar11 = (int *)piVar6[2];
        *(int **)(iVar1 + 8) = piVar11;
        if (piVar11 == (int *)0x0) {
          *(int *)(iVar12 + 0x210) = iVar1;
        }
        else {
          piVar8 = (int *)*piVar11;
          if (piVar6 == piVar8) {
            *piVar11 = iVar1;
          }
          if (piVar6 != piVar8) {
            piVar11[1] = iVar1;
          }
        }
        *(int **)(iVar1 + 4) = piVar6;
        piVar6[2] = iVar1;
        piVar8 = *(int **)(iVar12 + 0x210);
        goto joined_r0x0c279e14;
      }
      iVar1 = piVar8[1];
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          *(undefined4 *)(iVar1 + 0xc) = 0;
          piVar8[3] = 1;
          piVar11 = (int *)piVar8[1];
          iVar13 = *piVar11;
          piVar8[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar8;
          }
          puVar5 = (undefined4 *)piVar8[2];
          piVar11[2] = (int)puVar5;
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(iVar12 + 0x210) = piVar11;
          }
          else {
            piVar3 = (int *)*puVar5;
            if (piVar8 == piVar3) {
              *puVar5 = piVar11;
            }
            if (piVar8 != piVar3) {
              puVar5[1] = piVar11;
            }
          }
          *piVar11 = (int)piVar8;
          piVar8[2] = (int)piVar11;
          piVar8 = (int *)*piVar6;
        }
        goto LAB_0c279ec6;
      }
LAB_0c279da6:
      piVar8[3] = 1;
      piVar8 = (int *)piVar6[2];
      piVar11 = piVar6;
LAB_0c279db0:
      piVar6 = piVar8;
    } while (piVar11[3] == 0);
    piVar11[3] = 0;
  }
LAB_0c279d46:
  FUN_0c27bbcc(*(undefined4 *)(iVar12 + 0x214),piVar9[8]);
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar10 = *puVar5;
  (*pcRam200d2d88)(piVar9);
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar10;
  return puVar5;
}


