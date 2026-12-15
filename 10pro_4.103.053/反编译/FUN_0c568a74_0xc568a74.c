// FUN_0c568a74 @ 0xc568a74  (thumb)

undefined4 FUN_0c568a74(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  byte bVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  bool bVar18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uVar2 = FUN_0c287824(0x2cdbc29c,0,&uStack_14,1,0);
  *(undefined4 *)(param_1 + 0x118) = uVar2;
  FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7c8,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7b8,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2a4,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2ec,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc314,0,0,0);
  FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0,0);
  FUN_0c5667cc(param_1,0x117);
  FUN_0c5667cc(param_1,0x1317);
  FUN_0c5667cc(param_1,0x1617);
  FUN_0c5667cc(param_1,0x2d08);
  FUN_0c5667cc(param_1,0x2e08);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc4);
  if (iVar1 == 0) {
    return 0;
  }
  puVar12 = *(undefined4 **)(iVar1 + 0x228);
  puVar14 = (undefined4 *)(iVar1 + 0x228);
  puVar15 = puVar14;
  if (puVar12 != (undefined4 *)0x0) {
    bVar7 = *(byte *)(puVar12 + 4);
    bVar18 = bVar7 == 8;
    pbVar6 = (byte *)(puVar12 + 4);
    if (bVar18) goto LAB_0c5999e0;
    do {
      puVar14 = puVar12;
      if (bVar7 < 8 || bVar18) {
        bVar18 = false;
      }
      else {
        bVar18 = true;
      }
      while( true ) {
        if (bVar18) {
          puVar12 = (undefined4 *)*puVar14;
          puVar15 = puVar14;
        }
        else {
          if (*pbVar6 == 8) {
            bVar18 = pbVar6[1] < 100;
          }
          else if (*pbVar6 < 8) {
            bVar18 = true;
          }
          else {
            bVar18 = false;
          }
          if (!bVar18) {
            piVar3 = (int *)*puVar15;
            if (piVar3 == (int *)0x0) goto LAB_0c599ade;
            piVar17 = piVar3 + 4;
            goto LAB_0c599a14;
          }
          puVar12 = (undefined4 *)puVar14[1];
          puVar15 = puVar14 + 1;
        }
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c599ade;
        bVar7 = *(byte *)(puVar12 + 4);
        pbVar6 = (byte *)(puVar12 + 4);
        bVar18 = bVar7 == 8;
        if (!bVar18) break;
LAB_0c5999e0:
        bVar18 = 100 < pbVar6[1];
        puVar14 = puVar12;
      }
    } while( true );
  }
LAB_0c599ade:
  piVar3 = (int *)FUN_0c9c1e5c(0x20);
  piVar17 = piVar3 + 4;
  if (piVar17 != (int *)0x0) {
    *(undefined2 *)(piVar3 + 4) = 0x6408;
    piVar3[5] = (int)(piVar3 + 6);
    piVar3[6] = 0;
    piVar3[7] = 0;
  }
  piVar3[2] = (int)puVar14;
  *piVar3 = 0;
  piVar3[1] = 0;
  *puVar15 = piVar3;
  piVar9 = piVar3;
  if (**(int **)(iVar1 + 0x224) != 0) {
    *(int *)(iVar1 + 0x224) = **(int **)(iVar1 + 0x224);
    piVar9 = (int *)*puVar15;
  }
  piVar16 = *(int **)(iVar1 + 0x228);
  *(bool *)(piVar9 + 3) = piVar16 == piVar9;
  if (piVar16 != piVar9) {
    do {
      piVar13 = (int *)piVar9[2];
      if ((char)piVar13[3] != '\0') break;
      piVar5 = (int *)piVar13[2];
      piVar4 = (int *)*piVar5;
      if (piVar13 == piVar4) {
        piVar4 = (int *)piVar5[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar13 != piVar9) {
            piVar9 = (int *)piVar13[1];
            iVar10 = *piVar9;
            piVar13[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar13;
              piVar5 = (int *)piVar13[2];
            }
            piVar9[2] = (int)piVar5;
            piVar16 = (int *)*piVar5;
            if (piVar13 == piVar16) {
              *piVar5 = (int)piVar9;
            }
            if (piVar13 != piVar16) {
              piVar5[1] = (int)piVar9;
            }
            *piVar9 = (int)piVar13;
            piVar13[2] = (int)piVar9;
            piVar5 = (int *)piVar9[2];
            piVar13 = piVar9;
          }
          *(undefined1 *)(piVar13 + 3) = 1;
          iVar11 = *piVar5;
          *(undefined1 *)(piVar5 + 3) = 0;
          iVar10 = *(int *)(iVar11 + 4);
          *piVar5 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar5;
          }
          piVar16 = (int *)piVar5[2];
          *(int **)(iVar11 + 8) = piVar16;
          piVar9 = (int *)*piVar16;
          if (piVar9 == piVar5) {
            *piVar16 = iVar11;
          }
          if (piVar9 != piVar5) {
            piVar16[1] = iVar11;
          }
          *(int **)(iVar11 + 4) = piVar5;
          piVar5[2] = iVar11;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        if ((int *)*piVar13 == piVar9) {
          iVar10 = piVar9[1];
          *piVar13 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar13;
            piVar5 = (int *)piVar13[2];
          }
          piVar9[2] = (int)piVar5;
          piVar16 = (int *)*piVar5;
          if (piVar13 == piVar16) {
            *piVar5 = (int)piVar9;
          }
          if (piVar13 != piVar16) {
            piVar5[1] = (int)piVar9;
          }
          piVar9[1] = (int)piVar13;
          piVar13[2] = (int)piVar9;
          piVar5 = (int *)piVar9[2];
          piVar13 = piVar9;
        }
        *(undefined1 *)(piVar13 + 3) = 1;
        piVar9 = (int *)piVar5[1];
        *(undefined1 *)(piVar5 + 3) = 0;
        iVar10 = *piVar9;
        piVar5[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar5;
        }
        puVar12 = (undefined4 *)piVar5[2];
        piVar9[2] = (int)puVar12;
        piVar16 = (int *)*puVar12;
        if (piVar16 == piVar5) {
          *puVar12 = piVar9;
        }
        if (piVar16 != piVar5) {
          puVar12[1] = piVar9;
        }
        *piVar9 = (int)piVar5;
        piVar5[2] = (int)piVar9;
        break;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar5 + 3) = piVar16 == piVar5;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar9 = piVar5;
    } while (piVar16 != piVar5);
  }
  *(int *)(iVar1 + 0x22c) = *(int *)(iVar1 + 0x22c) + 1;
LAB_0c599a14:
  piVar3 = piVar3 + 6;
  piVar9 = (int *)piVar17[2];
  piVar16 = piVar3;
  if (piVar9 != (int *)0x0) {
    bVar18 = param_1 <= (uint)piVar9[4];
    if (!bVar18 || piVar9[4] == param_1) goto LAB_0c599a32;
    while (piVar13 = (int *)*piVar9, piVar3 = piVar9, piVar16 = piVar9, piVar13 != (int *)0x0) {
      while (bVar18 = param_1 <= (uint)piVar13[4], piVar9 = piVar13, (uint)piVar13[4] <= param_1) {
LAB_0c599a32:
        piVar3 = piVar9;
        if (bVar18) {
          if (*piVar16 != 0) {
            return 0;
          }
          goto LAB_0c599a40;
        }
        piVar13 = (int *)piVar9[1];
        piVar16 = piVar9 + 1;
        if (piVar13 == (int *)0x0) {
          piVar16 = piVar9 + 1;
          goto LAB_0c599a40;
        }
      }
    }
  }
LAB_0c599a40:
  piVar9 = (int *)FUN_0c9c1e5c(0x14);
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[4] = param_1;
  piVar9[2] = (int)piVar3;
  *piVar16 = (int)piVar9;
  iVar1 = *(int *)piVar17[1];
  if (iVar1 != 0) {
    piVar17[1] = iVar1;
    piVar9 = (int *)*piVar16;
  }
  piVar3 = (int *)piVar17[2];
  bVar18 = piVar3 == piVar9;
  if (bVar18) {
    iVar1 = 1;
  }
  uVar8 = (undefined1)iVar1;
  if (!bVar18) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar8;
  if (!bVar18) {
    do {
      piVar16 = (int *)piVar9[2];
      if ((char)piVar16[3] != '\0') break;
      piVar4 = (int *)piVar16[2];
      piVar13 = (int *)*piVar4;
      if (piVar16 == piVar13) {
        iVar1 = piVar4[1];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
          if ((int *)*piVar16 != piVar9) {
            piVar3 = (int *)piVar16[1];
            iVar1 = *piVar3;
            piVar16[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar16;
              piVar4 = (int *)piVar16[2];
            }
            piVar3[2] = (int)piVar4;
            piVar9 = (int *)*piVar4;
            if (piVar16 == piVar9) {
              *piVar4 = (int)piVar3;
            }
            if (piVar16 != piVar9) {
              piVar4[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar16;
            piVar16[2] = (int)piVar3;
            piVar4 = (int *)piVar3[2];
            piVar16 = piVar3;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar10 = *piVar4;
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar1 = *(int *)(iVar10 + 4);
          *piVar4 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar4;
          }
          piVar9 = (int *)piVar4[2];
          *(int **)(iVar10 + 8) = piVar9;
          piVar3 = (int *)*piVar9;
          if (piVar3 == piVar4) {
            *piVar9 = iVar10;
          }
          if (piVar3 != piVar4) {
            piVar9[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar4;
          piVar4[2] = iVar10;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar3 == piVar4;
        *(undefined1 *)(iVar1 + 0xc) = 1;
      }
      else {
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar16 == piVar9) {
            iVar1 = piVar9[1];
            *piVar16 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar16;
              piVar4 = (int *)piVar16[2];
            }
            piVar9[2] = (int)piVar4;
            piVar3 = (int *)*piVar4;
            if (piVar16 == piVar3) {
              *piVar4 = (int)piVar9;
            }
            if (piVar16 != piVar3) {
              piVar4[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar16;
            piVar16[2] = (int)piVar9;
            piVar4 = (int *)piVar9[2];
            piVar16 = piVar9;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          piVar3 = (int *)piVar4[1];
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar1 = *piVar3;
          piVar4[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar4;
          }
          puVar12 = (undefined4 *)piVar4[2];
          piVar3[2] = (int)puVar12;
          piVar9 = (int *)*puVar12;
          if (piVar9 == piVar4) {
            *puVar12 = piVar3;
          }
          if (piVar9 != piVar4) {
            puVar12[1] = piVar3;
          }
          *piVar3 = (int)piVar4;
          piVar4[2] = (int)piVar3;
          break;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        *(bool *)(piVar4 + 3) = piVar3 == piVar4;
        *(undefined1 *)(piVar13 + 3) = 1;
      }
      piVar9 = piVar4;
    } while (piVar3 != piVar4);
  }
  piVar17[3] = piVar17[3] + 1;
  return 1;
}


