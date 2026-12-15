// FUN_0c279bc0 @ 0xc279bc0  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c279bc0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 in_r3;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined8 uVar19;
  uint auStack_68 [5];
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  
  iVar2 = FUN_0ca45308();
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x318,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar2 = FUN_0ca45378();
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x31d,0);
  *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
  iVar2 = FUN_0ca453e0();
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  uVar5 = 0;
  uVar17 = FUN_0ca3dfe4(0x2cbe504c,0x327);
  iVar2 = (int)((ulonglong)uVar17 >> 0x20);
  *(undefined4 *)(iVar2 * 2) = unaff_r4;
  lVar18 = FUN_0c279c84(0);
  iVar6 = 1000000000;
  lVar18 = lVar18 + CONCAT44(in_r3,uVar5);
  uStack_48 = FUN_0ca9dd58((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),1000000000,0);
  uVar14 = (undefined4)uStack_48;
  iStack_40 = iVar6;
  iVar2 = FUN_0ca45364((int)uVar17,iVar2,&uStack_48);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  if (iVar2 == 0x6e) {
    return (undefined4 *)0xffffff92;
  }
  uVar7 = 0;
  uVar16 = 0xc279c75;
  FUN_0ca3dfe4(0x2cbe504c,0x34a,0);
  *(undefined4 *)(extraout_r1_01 * 2) = uVar5;
  uStack_54 = uVar5;
  puStack_50 = (undefined1 *)&uStack_48;
  uStack_4c = uVar16;
  iVar2 = FUN_0ca61a5c(2,auStack_68,uVar7,iVar6 + -0x9a);
  if (iVar2 == 0) {
    return (undefined4 *)(auStack_68[0] * 1000000000 + auStack_68[2]);
  }
  piVar8 = (int *)0x0;
  uVar7 = 0xc279cbb;
  uVar19 = FUN_0ca3dfe4(0x2cbe507c,0x21,0);
  iVar2 = (int)((ulonglong)uVar19 >> 0x20);
  piVar3 = (int *)uVar19;
  *(undefined4 *)((int)auStack_68 + iVar2) = uVar5;
  piVar9 = (int *)*piVar3;
  piVar15 = (int *)piVar3[1];
  if (piVar9 == (int *)0x0) {
    piVar12 = (int *)piVar3[2];
    iVar6 = piVar3[3];
    if (piVar15 != (int *)0x0) goto LAB_0c279d62;
  }
  else {
    if (piVar15 != (int *)0x0) {
      do {
        piVar13 = piVar15;
        piVar15 = (int *)*piVar13;
      } while ((int *)*piVar13 != (int *)0x0);
      piVar15 = (int *)piVar13[1];
      piVar12 = (int *)piVar13[2];
      iVar6 = piVar13[3];
      if (piVar15 != (int *)0x0) {
        piVar15[2] = (int)piVar12;
      }
      if (piVar12 == (int *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar15;
      }
      else {
        piVar9 = (int *)*piVar12;
        if (piVar13 == piVar9) {
          *piVar12 = (int)piVar15;
        }
        if (piVar13 != piVar9) {
          piVar12[1] = (int)piVar15;
        }
      }
      if (piVar3 == (int *)piVar13[2]) {
        piVar12 = piVar13;
      }
      iVar4 = piVar3[1];
      piVar8 = (int *)piVar3[2];
      iVar10 = piVar3[3];
      *piVar13 = *piVar3;
      piVar13[1] = iVar4;
      piVar13[2] = (int)piVar8;
      piVar13[3] = iVar10;
      puVar11 = (undefined4 *)piVar3[2];
      if (puVar11 == (undefined4 *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar13;
      }
      else {
        piVar8 = (int *)*puVar11;
        if (piVar3 == piVar8) {
          *puVar11 = piVar13;
        }
        if (piVar3 != piVar8) {
          puVar11[1] = piVar13;
        }
      }
      *(int **)(*piVar3 + 8) = piVar13;
      piVar9 = (int *)piVar3[1];
      piVar1 = piVar12;
      if (piVar9 != (int *)0x0) {
        piVar9[2] = (int)piVar13;
      }
      while (piVar1 != (int *)0x0) {
        piVar9 = (int *)piVar1[2];
        piVar1 = piVar9;
      }
      goto joined_r0x0c279d78;
    }
    piVar12 = (int *)piVar3[2];
    iVar6 = piVar3[3];
    piVar15 = piVar9;
LAB_0c279d62:
    piVar15[2] = (int)piVar12;
  }
  if (piVar12 == (int *)0x0) {
    *(int **)(iVar2 + 0x210) = piVar15;
  }
  else {
    piVar9 = (int *)*piVar12;
    if (piVar3 == piVar9) {
      *piVar12 = (int)piVar15;
    }
    if (piVar3 != piVar9) {
      piVar12[1] = (int)piVar15;
    }
  }
joined_r0x0c279d78:
  if (iVar6 == 0) {
    piVar13 = piVar12;
    piVar9 = piVar15;
    if (piVar15 != (int *)0x0) goto LAB_0c279db0;
    do {
      piVar15 = *(int **)(iVar2 + 0x210);
      if (*(int **)(iVar2 + 0x210) == piVar9) {
joined_r0x0c279e14:
        piVar9 = piVar15;
        if (piVar9 != (int *)0x0) {
          piVar8 = (int *)0x0;
          piVar9[3] = 0;
        }
        goto LAB_0c279d46;
      }
      piVar15 = (int *)*piVar13;
      if (piVar15 == piVar9) {
        piVar15 = (int *)piVar13[1];
        if (piVar15[3] == 1) {
          piVar15[3] = 0;
          piVar9 = (int *)piVar13[1];
          piVar13[3] = 1;
          iVar6 = *piVar9;
          piVar13[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar13;
          }
          puVar11 = (undefined4 *)piVar13[2];
          piVar9[2] = (int)puVar11;
          if (puVar11 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar9;
          }
          else {
            piVar8 = (int *)*puVar11;
            if (piVar8 == piVar13) {
              *puVar11 = piVar9;
            }
            if (piVar8 != piVar13) {
              puVar11[1] = piVar9;
            }
          }
          *piVar9 = (int)piVar13;
          piVar15 = (int *)piVar13[1];
          piVar13[2] = (int)piVar9;
        }
        iVar6 = *piVar15;
        if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
          if ((piVar15[1] == 0) || (*(int *)(piVar15[1] + 0xc) == 0)) goto LAB_0c279da6;
        }
        else if ((piVar15[1] == 0) || (*(int *)(piVar15[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar6 + 0xc) = 0;
          iVar4 = *piVar15;
          piVar15[3] = 1;
          iVar6 = *(int *)(iVar4 + 4);
          *piVar15 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
          }
          piVar9 = (int *)piVar15[2];
          *(int **)(iVar4 + 8) = piVar9;
          if (piVar9 == (int *)0x0) {
            *(int *)(iVar2 + 0x210) = iVar4;
          }
          else {
            piVar8 = (int *)*piVar9;
            if (piVar15 == piVar8) {
              *piVar9 = iVar4;
            }
            if (piVar15 != piVar8) {
              piVar9[1] = iVar4;
            }
          }
          *(int **)(iVar4 + 4) = piVar15;
          piVar15[2] = iVar4;
          piVar15 = (int *)piVar13[1];
        }
        piVar15[3] = piVar13[3];
        piVar13[3] = 0;
        if (piVar15[1] != 0) {
          *(undefined4 *)(piVar15[1] + 0xc) = 0;
        }
        piVar9 = (int *)piVar13[1];
        iVar6 = *piVar9;
        piVar13[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        piVar8 = (int *)piVar13[2];
        piVar9[2] = (int)piVar8;
        if (piVar8 == (int *)0x0) {
          *(int **)(iVar2 + 0x210) = piVar9;
        }
        else {
          piVar15 = (int *)*piVar8;
          if (piVar15 == piVar13) {
            *piVar8 = (int)piVar9;
          }
          if (piVar15 != piVar13) {
            piVar8[1] = (int)piVar9;
          }
        }
        *piVar9 = (int)piVar13;
        piVar13[2] = (int)piVar9;
        piVar15 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      if (piVar15[3] == 1) {
        piVar15[3] = 0;
        iVar6 = *piVar13;
        piVar13[3] = 1;
        iVar4 = *(int *)(iVar6 + 4);
        *piVar13 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar13;
        }
        piVar9 = (int *)piVar13[2];
        *(int **)(iVar6 + 8) = piVar9;
        if (piVar9 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar6;
        }
        else {
          piVar8 = (int *)*piVar9;
          if (piVar8 == piVar13) {
            *piVar9 = iVar6;
          }
          if (piVar8 != piVar13) {
            piVar9[1] = iVar6;
          }
        }
        *(int **)(iVar6 + 4) = piVar13;
        piVar15 = (int *)*piVar13;
        piVar13[2] = iVar6;
      }
      iVar6 = *piVar15;
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
LAB_0c279ec6:
        piVar15[3] = piVar13[3];
        piVar13[3] = 0;
        if (*piVar15 != 0) {
          *(undefined4 *)(*piVar15 + 0xc) = 0;
        }
        iVar4 = *piVar13;
        iVar6 = *(int *)(iVar4 + 4);
        *piVar13 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar13;
        }
        piVar8 = (int *)piVar13[2];
        *(int **)(iVar4 + 8) = piVar8;
        if (piVar8 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar4;
        }
        else {
          piVar9 = (int *)*piVar8;
          if (piVar13 == piVar9) {
            *piVar8 = iVar4;
          }
          if (piVar13 != piVar9) {
            piVar8[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar13;
        piVar13[2] = iVar4;
        piVar15 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      iVar4 = piVar15[1];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if ((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          piVar15[3] = 1;
          piVar9 = (int *)piVar15[1];
          iVar6 = *piVar9;
          piVar15[1] = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar15;
          }
          puVar11 = (undefined4 *)piVar15[2];
          piVar9[2] = (int)puVar11;
          if (puVar11 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar9;
          }
          else {
            piVar8 = (int *)*puVar11;
            if (piVar15 == piVar8) {
              *puVar11 = piVar9;
            }
            if (piVar15 != piVar8) {
              puVar11[1] = piVar9;
            }
          }
          *piVar9 = (int)piVar15;
          piVar15[2] = (int)piVar9;
          piVar15 = (int *)*piVar13;
        }
        goto LAB_0c279ec6;
      }
LAB_0c279da6:
      piVar8 = (int *)0x1;
      piVar15[3] = 1;
      piVar12 = (int *)piVar13[2];
      piVar9 = piVar13;
LAB_0c279db0:
      piVar13 = piVar12;
    } while (piVar9[3] == 0);
    piVar8 = (int *)0x0;
    piVar9[3] = 0;
  }
LAB_0c279d46:
  FUN_0c27bbcc(*(undefined4 *)(iVar2 + 0x214),piVar3[8],piVar8,piVar9,uVar5,uVar17,auStack_68,uVar14
               ,uVar7);
  puVar11 = (undefined4 *)FUN_0ca40254();
  uVar14 = *puVar11;
  (*pcRam200d2d88)(piVar3);
  puVar11 = (undefined4 *)FUN_0ca40254();
  *puVar11 = uVar14;
  return puVar11;
}


