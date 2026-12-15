// FUN_0c279c18 @ 0xc279c18  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_0c279c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint auStack_50 [5];
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  int iStack_28;
  
  lVar16 = FUN_0c279c84(0);
  iVar5 = 1000000000;
  lVar16 = lVar16 + CONCAT44(param_4,param_3);
  uStack_30 = FUN_0ca9dd58((int)lVar16,(int)((ulonglong)lVar16 >> 0x20),1000000000,0);
  uVar13 = (undefined4)uStack_30;
  iStack_28 = iVar5;
  iVar2 = FUN_0ca45364(param_1,param_2,&uStack_30);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  if (iVar2 == 0x6e) {
    return (undefined4 *)0xffffff92;
  }
  uVar6 = 0;
  uVar15 = 0xc279c75;
  FUN_0ca3dfe4(0x2cbe504c,0x34a,0);
  *(undefined4 *)(extraout_r1 * 2) = param_3;
  uStack_3c = param_3;
  puStack_38 = (undefined1 *)&uStack_30;
  uStack_34 = uVar15;
  iVar2 = FUN_0ca61a5c(2,auStack_50,uVar6,iVar5 + -0x9a);
  if (iVar2 == 0) {
    return (undefined4 *)(auStack_50[0] * 1000000000 + auStack_50[2]);
  }
  piVar7 = (int *)0x0;
  uVar6 = 0xc279cbb;
  uVar17 = FUN_0ca3dfe4(0x2cbe507c,0x21,0);
  iVar2 = (int)((ulonglong)uVar17 >> 0x20);
  piVar3 = (int *)uVar17;
  *(undefined4 *)((int)auStack_50 + iVar2) = param_3;
  piVar8 = (int *)*piVar3;
  piVar14 = (int *)piVar3[1];
  if (piVar8 == (int *)0x0) {
    piVar11 = (int *)piVar3[2];
    iVar5 = piVar3[3];
    if (piVar14 != (int *)0x0) goto LAB_0c279d62;
  }
  else {
    if (piVar14 != (int *)0x0) {
      do {
        piVar12 = piVar14;
        piVar14 = (int *)*piVar12;
      } while ((int *)*piVar12 != (int *)0x0);
      piVar14 = (int *)piVar12[1];
      piVar11 = (int *)piVar12[2];
      iVar5 = piVar12[3];
      if (piVar14 != (int *)0x0) {
        piVar14[2] = (int)piVar11;
      }
      if (piVar11 == (int *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar14;
      }
      else {
        piVar8 = (int *)*piVar11;
        if (piVar12 == piVar8) {
          *piVar11 = (int)piVar14;
        }
        if (piVar12 != piVar8) {
          piVar11[1] = (int)piVar14;
        }
      }
      if (piVar3 == (int *)piVar12[2]) {
        piVar11 = piVar12;
      }
      iVar4 = piVar3[1];
      piVar7 = (int *)piVar3[2];
      iVar9 = piVar3[3];
      *piVar12 = *piVar3;
      piVar12[1] = iVar4;
      piVar12[2] = (int)piVar7;
      piVar12[3] = iVar9;
      puVar10 = (undefined4 *)piVar3[2];
      if (puVar10 == (undefined4 *)0x0) {
        *(int **)(iVar2 + 0x210) = piVar12;
      }
      else {
        piVar7 = (int *)*puVar10;
        if (piVar3 == piVar7) {
          *puVar10 = piVar12;
        }
        if (piVar3 != piVar7) {
          puVar10[1] = piVar12;
        }
      }
      *(int **)(*piVar3 + 8) = piVar12;
      piVar8 = (int *)piVar3[1];
      piVar1 = piVar11;
      if (piVar8 != (int *)0x0) {
        piVar8[2] = (int)piVar12;
      }
      while (piVar1 != (int *)0x0) {
        piVar8 = (int *)piVar1[2];
        piVar1 = piVar8;
      }
      goto joined_r0x0c279d78;
    }
    piVar11 = (int *)piVar3[2];
    iVar5 = piVar3[3];
    piVar14 = piVar8;
LAB_0c279d62:
    piVar14[2] = (int)piVar11;
  }
  if (piVar11 == (int *)0x0) {
    *(int **)(iVar2 + 0x210) = piVar14;
  }
  else {
    piVar8 = (int *)*piVar11;
    if (piVar3 == piVar8) {
      *piVar11 = (int)piVar14;
    }
    if (piVar3 != piVar8) {
      piVar11[1] = (int)piVar14;
    }
  }
joined_r0x0c279d78:
  if (iVar5 == 0) {
    piVar12 = piVar11;
    piVar8 = piVar14;
    if (piVar14 != (int *)0x0) goto LAB_0c279db0;
    do {
      piVar14 = *(int **)(iVar2 + 0x210);
      if (*(int **)(iVar2 + 0x210) == piVar8) {
joined_r0x0c279e14:
        piVar8 = piVar14;
        if (piVar8 != (int *)0x0) {
          piVar7 = (int *)0x0;
          piVar8[3] = 0;
        }
        goto LAB_0c279d46;
      }
      piVar14 = (int *)*piVar12;
      if (piVar14 == piVar8) {
        piVar14 = (int *)piVar12[1];
        if (piVar14[3] == 1) {
          piVar14[3] = 0;
          piVar8 = (int *)piVar12[1];
          piVar12[3] = 1;
          iVar5 = *piVar8;
          piVar12[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar12;
          }
          puVar10 = (undefined4 *)piVar12[2];
          piVar8[2] = (int)puVar10;
          if (puVar10 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar8;
          }
          else {
            piVar7 = (int *)*puVar10;
            if (piVar7 == piVar12) {
              *puVar10 = piVar8;
            }
            if (piVar7 != piVar12) {
              puVar10[1] = piVar8;
            }
          }
          *piVar8 = (int)piVar12;
          piVar14 = (int *)piVar12[1];
          piVar12[2] = (int)piVar8;
        }
        iVar5 = *piVar14;
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) {
          if ((piVar14[1] == 0) || (*(int *)(piVar14[1] + 0xc) == 0)) goto LAB_0c279da6;
        }
        else if ((piVar14[1] == 0) || (*(int *)(piVar14[1] + 0xc) == 0)) {
          *(undefined4 *)(iVar5 + 0xc) = 0;
          iVar4 = *piVar14;
          piVar14[3] = 1;
          iVar5 = *(int *)(iVar4 + 4);
          *piVar14 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar14;
          }
          piVar8 = (int *)piVar14[2];
          *(int **)(iVar4 + 8) = piVar8;
          if (piVar8 == (int *)0x0) {
            *(int *)(iVar2 + 0x210) = iVar4;
          }
          else {
            piVar7 = (int *)*piVar8;
            if (piVar14 == piVar7) {
              *piVar8 = iVar4;
            }
            if (piVar14 != piVar7) {
              piVar8[1] = iVar4;
            }
          }
          *(int **)(iVar4 + 4) = piVar14;
          piVar14[2] = iVar4;
          piVar14 = (int *)piVar12[1];
        }
        piVar14[3] = piVar12[3];
        piVar12[3] = 0;
        if (piVar14[1] != 0) {
          *(undefined4 *)(piVar14[1] + 0xc) = 0;
        }
        piVar8 = (int *)piVar12[1];
        iVar5 = *piVar8;
        piVar12[1] = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar12;
        }
        piVar7 = (int *)piVar12[2];
        piVar8[2] = (int)piVar7;
        if (piVar7 == (int *)0x0) {
          *(int **)(iVar2 + 0x210) = piVar8;
        }
        else {
          piVar14 = (int *)*piVar7;
          if (piVar14 == piVar12) {
            *piVar7 = (int)piVar8;
          }
          if (piVar14 != piVar12) {
            piVar7[1] = (int)piVar8;
          }
        }
        *piVar8 = (int)piVar12;
        piVar12[2] = (int)piVar8;
        piVar14 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      if (piVar14[3] == 1) {
        piVar14[3] = 0;
        iVar5 = *piVar12;
        piVar12[3] = 1;
        iVar4 = *(int *)(iVar5 + 4);
        *piVar12 = iVar4;
        if (iVar4 != 0) {
          *(int **)(iVar4 + 8) = piVar12;
        }
        piVar8 = (int *)piVar12[2];
        *(int **)(iVar5 + 8) = piVar8;
        if (piVar8 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar5;
        }
        else {
          piVar7 = (int *)*piVar8;
          if (piVar7 == piVar12) {
            *piVar8 = iVar5;
          }
          if (piVar7 != piVar12) {
            piVar8[1] = iVar5;
          }
        }
        *(int **)(iVar5 + 4) = piVar12;
        piVar14 = (int *)*piVar12;
        piVar12[2] = iVar5;
      }
      iVar5 = *piVar14;
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
LAB_0c279ec6:
        piVar14[3] = piVar12[3];
        piVar12[3] = 0;
        if (*piVar14 != 0) {
          *(undefined4 *)(*piVar14 + 0xc) = 0;
        }
        iVar4 = *piVar12;
        iVar5 = *(int *)(iVar4 + 4);
        *piVar12 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar12;
        }
        piVar7 = (int *)piVar12[2];
        *(int **)(iVar4 + 8) = piVar7;
        if (piVar7 == (int *)0x0) {
          *(int *)(iVar2 + 0x210) = iVar4;
        }
        else {
          piVar8 = (int *)*piVar7;
          if (piVar12 == piVar8) {
            *piVar7 = iVar4;
          }
          if (piVar12 != piVar8) {
            piVar7[1] = iVar4;
          }
        }
        *(int **)(iVar4 + 4) = piVar12;
        piVar12[2] = iVar4;
        piVar14 = *(int **)(iVar2 + 0x210);
        goto joined_r0x0c279e14;
      }
      iVar4 = piVar14[1];
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) {
          *(undefined4 *)(iVar4 + 0xc) = 0;
          piVar14[3] = 1;
          piVar8 = (int *)piVar14[1];
          iVar5 = *piVar8;
          piVar14[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar14;
          }
          puVar10 = (undefined4 *)piVar14[2];
          piVar8[2] = (int)puVar10;
          if (puVar10 == (undefined4 *)0x0) {
            *(int **)(iVar2 + 0x210) = piVar8;
          }
          else {
            piVar7 = (int *)*puVar10;
            if (piVar14 == piVar7) {
              *puVar10 = piVar8;
            }
            if (piVar14 != piVar7) {
              puVar10[1] = piVar8;
            }
          }
          *piVar8 = (int)piVar14;
          piVar14[2] = (int)piVar8;
          piVar14 = (int *)*piVar12;
        }
        goto LAB_0c279ec6;
      }
LAB_0c279da6:
      piVar7 = (int *)0x1;
      piVar14[3] = 1;
      piVar11 = (int *)piVar12[2];
      piVar8 = piVar12;
LAB_0c279db0:
      piVar12 = piVar11;
    } while (piVar8[3] == 0);
    piVar7 = (int *)0x0;
    piVar8[3] = 0;
  }
LAB_0c279d46:
  FUN_0c27bbcc(*(undefined4 *)(iVar2 + 0x214),piVar3[8],piVar7,piVar8,param_3,param_1,param_2,
               auStack_50,uVar13,uVar6);
  puVar10 = (undefined4 *)FUN_0ca40254();
  uVar13 = *puVar10;
  (*pcRam200d2d88)(piVar3);
  puVar10 = (undefined4 *)FUN_0ca40254();
  *puVar10 = uVar13;
  return puVar10;
}


