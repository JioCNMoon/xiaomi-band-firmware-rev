// FUN_0c2784f8 @ 0xc2784f8  (thumb)

undefined8 FUN_0c2784f8(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 unaff_r4;
  int *piVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  uint auStack_20 [5];
  
  iVar2 = FUN_0ca61a5c(2,auStack_20);
  if (iVar2 == 0) {
    uVar3 = (uint)((ulonglong)auStack_20[0] * 1000000000);
    return CONCAT44(auStack_20[1] * 1000000000 +
                    (int)((ulonglong)auStack_20[0] * 1000000000 >> 0x20) +
                    ((int)auStack_20[2] >> 0x1f) + (uint)CARRY4(uVar3,auStack_20[2]),
                    uVar3 + auStack_20[2]);
  }
  piVar6 = (int *)0x0;
  uVar14 = FUN_0ca3dfe4(0x2cbe507c,0x21,0);
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  piVar4 = (int *)uVar14;
  *(undefined4 *)((int)auStack_20 + iVar2) = unaff_r4;
  piVar12 = (int *)piVar4[1];
  if ((int *)*piVar4 == (int *)0x0) {
    piVar10 = (int *)piVar4[2];
    iVar13 = piVar4[3];
    if (piVar12 != (int *)0x0) goto LAB_0c279d62;
  }
  else {
    if (piVar12 != (int *)0x0) {
      do {
        piVar9 = piVar12;
        piVar12 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
      piVar12 = (int *)piVar9[1];
      piVar10 = (int *)piVar9[2];
      iVar13 = piVar9[3];
      if (piVar12 != (int *)0x0) {
        piVar12[2] = (int)piVar10;
      }
      if (piVar10 == (int *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar12;
      }
      else {
        piVar6 = (int *)*piVar10;
        if (piVar9 == piVar6) {
          *piVar10 = (int)piVar12;
        }
        if (piVar9 != piVar6) {
          piVar10[1] = (int)piVar12;
        }
      }
      if (piVar4 == (int *)piVar9[2]) {
        piVar10 = piVar9;
      }
      iVar5 = piVar4[1];
      piVar6 = (int *)piVar4[2];
      iVar7 = piVar4[3];
      *piVar9 = *piVar4;
      piVar9[1] = iVar5;
      piVar9[2] = (int)piVar6;
      piVar9[3] = iVar7;
      puVar8 = (undefined4 *)piVar4[2];
      if (puVar8 == (undefined4 *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar9;
      }
      else {
        piVar6 = (int *)*puVar8;
        if (piVar4 == piVar6) {
          *puVar8 = piVar9;
        }
        if (piVar4 != piVar6) {
          puVar8[1] = piVar9;
        }
      }
      *(int **)(*piVar4 + 8) = piVar9;
      piVar1 = piVar10;
      if (piVar4[1] != 0) {
        *(int **)(piVar4[1] + 8) = piVar9;
      }
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
      }
      goto joined_r0x0c279d78;
    }
    piVar10 = (int *)piVar4[2];
    iVar13 = piVar4[3];
    piVar12 = (int *)*piVar4;
LAB_0c279d62:
    piVar12[2] = (int)piVar10;
  }
  if (piVar10 == (int *)0x0) {
    *(int **)(iVar2 + 0x210) = piVar12;
  }
  else {
    piVar9 = (int *)*piVar10;
    if (piVar4 == piVar9) {
      *piVar10 = (int)piVar12;
    }
    if (piVar4 != piVar9) {
      piVar10[1] = (int)piVar12;
    }
  }
joined_r0x0c279d78:
  if (iVar13 == 0) {
    piVar9 = piVar10;
    if (piVar12 != (int *)0x0) goto LAB_0c279db0;
    do {
      piVar10 = *(int **)(iVar2 + 0x210);
      if (piVar10 == piVar12) {
joined_r0x0c279e14:
        if (piVar10 != (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar10[3] = 0;
        }
        goto LAB_0c279d46;
      }
      piVar10 = (int *)*piVar9;
      if (piVar10 == piVar12) {
        piVar10 = (int *)piVar9[1];
        if (piVar10[3] == 1) {
          piVar10[3] = 0;
          piVar6 = (int *)piVar9[1];
          piVar9[3] = 1;
          iVar13 = *piVar6;
          piVar9[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar9;
          }
          puVar8 = (undefined4 *)piVar9[2];
          piVar6[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar6;
          }
          else {
            piVar12 = (int *)*puVar8;
            if (piVar12 == piVar9) {
              *puVar8 = piVar6;
            }
            if (piVar12 != piVar9) {
              puVar8[1] = piVar6;
            }
          }
          *piVar6 = (int)piVar9;
          piVar10 = (int *)piVar9[1];
          piVar9[2] = (int)piVar6;
        }
        iVar13 = *piVar10;
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) goto LAB_0c279da6;
        }
        else if ((piVar10[1] == 0) || (*(int *)(piVar10[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar13 + 0xc) = 0;
          iVar5 = *piVar10;
          piVar10[3] = 1;
          iVar13 = *(int *)(iVar5 + 4);
          *piVar10 = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          piVar6 = (int *)piVar10[2];
          *(int **)(iVar5 + 8) = piVar6;
          if (piVar6 == (int *)0x0) {
            *(int *)(iVar2 + 0x210) = iVar5;
          }
          else {
            piVar12 = (int *)*piVar6;
            if (piVar10 == piVar12) {
              *piVar6 = iVar5;
            }
            if (piVar10 != piVar12) {
              piVar6[1] = iVar5;
            }
          }
          *(int **)(iVar5 + 4) = piVar10;
          piVar10[2] = iVar5;
          piVar10 = (int *)piVar9[1];
        }
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (piVar10[1] != 0) {
          *(undefined4 *)(piVar10[1] + 0xc) = 0;
        }
        piVar12 = (int *)piVar9[1];
        iVar13 = *piVar12;
        piVar9[1] = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar9;
        }
        piVar6 = (int *)piVar9[2];
        piVar12[2] = (int)piVar6;
        if (piVar6 == (int *)0x0) {
          *(int **)(iVar2 + 0x210) = piVar12;
        }
        else {
          piVar10 = (int *)*piVar6;
          if (piVar10 == piVar9) {
            *piVar6 = (int)piVar12;
          }
          if (piVar10 != piVar9) {
            piVar6[1] = (int)piVar12;
          }
        }
        *piVar12 = (int)piVar9;
        piVar9[2] = (int)piVar12;
        piVar10 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      if (piVar10[3] == 1) {
        piVar10[3] = 0;
        iVar13 = *piVar9;
        piVar9[3] = 1;
        iVar5 = *(int *)(iVar13 + 4);
        *piVar9 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar9;
        }
        piVar6 = (int *)piVar9[2];
        *(int **)(iVar13 + 8) = piVar6;
        if (piVar6 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar13;
        }
        else {
          piVar12 = (int *)*piVar6;
          if (piVar12 == piVar9) {
            *piVar6 = iVar13;
          }
          if (piVar12 != piVar9) {
            piVar6[1] = iVar13;
          }
        }
        *(int **)(iVar13 + 4) = piVar9;
        piVar10 = (int *)*piVar9;
        piVar9[2] = iVar13;
      }
      iVar13 = *piVar10;
      if ((iVar13 != 0) && (*(int *)(iVar13 + 0xc) != 0)) {
LAB_0c279ec6:
        piVar10[3] = piVar9[3];
        piVar9[3] = 0;
        if (*piVar10 != 0) {
          *(undefined4 *)(*piVar10 + 0xc) = 0;
        }
        iVar5 = *piVar9;
        iVar13 = *(int *)(iVar5 + 4);
        *piVar9 = iVar13;
        if (iVar13 != 0) {
          *(int **)(iVar13 + 8) = piVar9;
        }
        piVar6 = (int *)piVar9[2];
        *(int **)(iVar5 + 8) = piVar6;
        if (piVar6 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar5;
        }
        else {
          piVar12 = (int *)*piVar6;
          if (piVar9 == piVar12) {
            *piVar6 = iVar5;
          }
          if (piVar9 != piVar12) {
            piVar6[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar9;
        piVar9[2] = iVar5;
        piVar10 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      iVar5 = piVar10[1];
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
        if ((iVar13 == 0) || (*(int *)(iVar13 + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          piVar10[3] = 1;
          piVar6 = (int *)piVar10[1];
          iVar13 = *piVar6;
          piVar10[1] = iVar13;
          if (iVar13 != 0) {
            *(int **)(iVar13 + 8) = piVar10;
          }
          puVar8 = (undefined4 *)piVar10[2];
          piVar6[2] = (int)puVar8;
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar6;
          }
          else {
            piVar12 = (int *)*puVar8;
            if (piVar10 == piVar12) {
              *puVar8 = piVar6;
            }
            if (piVar10 != piVar12) {
              puVar8[1] = piVar6;
            }
          }
          *piVar6 = (int)piVar10;
          piVar10[2] = (int)piVar6;
          piVar10 = (int *)*piVar9;
        }
        goto LAB_0c279ec6;
      }
LAB_0c279da6:
      piVar6 = (int *)0x1;
      piVar10[3] = 1;
      piVar10 = (int *)piVar9[2];
      piVar12 = piVar9;
LAB_0c279db0:
      piVar9 = piVar10;
    } while (piVar12[3] == 0);
    piVar6 = (int *)0x0;
    piVar12[3] = 0;
  }
LAB_0c279d46:
  FUN_0c27bbcc(*(undefined4 *)(iVar2 + 0x214),piVar4[8],piVar6);
  puVar8 = (undefined4 *)FUN_0ca40254();
  uVar11 = *puVar8;
  (*pcRam200d2d88)(piVar4);
  uVar14 = FUN_0ca40254();
  *(undefined4 *)uVar14 = uVar11;
  return uVar14;
}


