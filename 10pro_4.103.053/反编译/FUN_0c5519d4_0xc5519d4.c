// FUN_0c5519d4 @ 0xc5519d4  (thumb)

int FUN_0c5519d4(int *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 uVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  int *piVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  
  piVar13 = (int *)param_1[0xd];
  if (param_1 + 0xe != piVar13) {
    uVar1 = func_0x0c5975d8(param_3);
    pbVar17 = (byte *)0x0;
    do {
      pbVar16 = (byte *)piVar13[4];
      if ((int)((uint)*pbVar16 << 0x1f) < 0) {
        uVar5 = *(uint *)(pbVar16 + 4);
        pbVar2 = *(byte **)(pbVar16 + 8);
      }
      else {
        uVar5 = (uint)(*pbVar16 >> 1);
        pbVar2 = pbVar16 + 1;
      }
      if ((uVar5 == uVar1) && (iVar10 = FUN_0ca4ed90(pbVar2,param_3,uVar1), iVar10 == 0)) {
        pbVar17 = pbVar16;
      }
      piVar8 = (int *)piVar13[1];
      if ((int *)piVar13[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar13[2];
          bVar18 = piVar13 == (int *)*piVar8;
          piVar13 = piVar8;
          if (bVar18) break;
          piVar13 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar13);
      }
      else {
        do {
          piVar13 = piVar8;
          piVar8 = (int *)*piVar13;
        } while (piVar8 != (int *)0x0);
      }
    } while (piVar13 != param_1 + 0xe);
    if (pbVar17 != (byte *)0x0) goto LAB_0c551a2c;
  }
  pbVar17 = (byte *)(**(code **)(*param_1 + 100))(param_1,param_3);
  if (pbVar17 == (byte *)0x0) {
    return 0;
  }
LAB_0c551a2c:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(pbVar17 + 0xc);
  }
  pbVar16 = pbVar17 + 0x74;
  pbVar2 = *(byte **)pbVar16;
  pbVar14 = pbVar16;
  if (pbVar2 != (byte *)0x0) {
    bVar18 = param_2 <= *(uint *)(pbVar2 + 0x10);
    if (!bVar18 || *(uint *)(pbVar2 + 0x10) == param_2) goto LAB_0c551a56;
    while (pbVar9 = *(byte **)pbVar2, pbVar16 = pbVar2, pbVar14 = pbVar2, pbVar9 != (byte *)0x0) {
      while (bVar18 = param_2 <= *(uint *)(pbVar9 + 0x10), pbVar2 = pbVar9,
            *(uint *)(pbVar9 + 0x10) <= param_2) {
LAB_0c551a56:
        pbVar16 = pbVar2;
        if (bVar18) {
          if (*(int *)pbVar14 == 0) goto LAB_0c551a62;
          piVar13 = (int *)(*(int *)pbVar14 + 0x10);
          goto LAB_0c551b3c;
        }
        pbVar9 = *(byte **)(pbVar2 + 4);
        pbVar14 = pbVar2 + 4;
        if (pbVar9 == (byte *)0x0) {
          pbVar14 = pbVar2 + 4;
          goto LAB_0c551a62;
        }
      }
    }
  }
LAB_0c551a62:
  piVar8 = (int *)FUN_0c9c1e5c(0x18);
  piVar13 = piVar8 + 4;
  if (piVar13 != (int *)0x0) {
    piVar8[4] = param_2;
    piVar8[5] = 0;
  }
  *piVar8 = 0;
  piVar8[1] = 0;
  piVar8[2] = (int)pbVar16;
  *(int **)pbVar14 = piVar8;
  iVar10 = **(int **)(pbVar17 + 0x70);
  if (iVar10 != 0) {
    *(int *)(pbVar17 + 0x70) = iVar10;
    piVar8 = *(int **)pbVar14;
  }
  piVar15 = *(int **)(pbVar17 + 0x74);
  bVar18 = piVar15 == piVar8;
  if (bVar18) {
    iVar10 = 1;
  }
  uVar7 = (undefined1)iVar10;
  if (!bVar18) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar7;
  if (!bVar18) {
    do {
      piVar6 = (int *)piVar8[2];
      if ((char)piVar6[3] != '\0') break;
      piVar11 = (int *)piVar6[2];
      piVar3 = (int *)*piVar11;
      if (piVar6 == piVar3) {
        iVar10 = piVar11[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar6 != piVar8) {
            piVar8 = (int *)piVar6[1];
            iVar10 = *piVar8;
            piVar6[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar8[2] = (int)piVar11;
            piVar15 = (int *)*piVar11;
            if (piVar6 == piVar15) {
              *piVar11 = (int)piVar8;
            }
            if (piVar6 != piVar15) {
              piVar11[1] = (int)piVar8;
            }
            *piVar8 = (int)piVar6;
            piVar6[2] = (int)piVar8;
            piVar11 = (int *)piVar8[2];
            piVar6 = piVar8;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar12 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar12 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar15 = (int *)piVar11[2];
          *(int **)(iVar12 + 8) = piVar15;
          piVar8 = (int *)*piVar15;
          if (piVar8 == piVar11) {
            *piVar15 = iVar12;
          }
          if (piVar8 != piVar11) {
            piVar15[1] = iVar12;
          }
          *(int **)(iVar12 + 4) = piVar11;
          piVar11[2] = iVar12;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar15 == piVar11;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
          if ((int *)*piVar6 == piVar8) {
            iVar10 = piVar8[1];
            *piVar6 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar6;
              piVar11 = (int *)piVar6[2];
            }
            piVar8[2] = (int)piVar11;
            piVar15 = (int *)*piVar11;
            if (piVar6 == piVar15) {
              *piVar11 = (int)piVar8;
            }
            if (piVar6 != piVar15) {
              piVar11[1] = (int)piVar8;
            }
            piVar8[1] = (int)piVar6;
            piVar6[2] = (int)piVar8;
            piVar11 = (int *)piVar8[2];
            piVar6 = piVar8;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          piVar8 = (int *)piVar11[1];
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *piVar8;
          piVar11[1] = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          puVar4 = (undefined4 *)piVar11[2];
          piVar8[2] = (int)puVar4;
          piVar15 = (int *)*puVar4;
          if (piVar15 == piVar11) {
            *puVar4 = piVar8;
          }
          if (piVar15 != piVar11) {
            puVar4[1] = piVar8;
          }
          *piVar8 = (int)piVar11;
          piVar11[2] = (int)piVar8;
          break;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar15 == piVar11;
        *(undefined1 *)(piVar3 + 3) = 1;
      }
      piVar8 = piVar11;
    } while (piVar15 != piVar11);
  }
  *(int *)(pbVar17 + 0x78) = *(int *)(pbVar17 + 0x78) + 1;
LAB_0c551b3c:
  iVar12 = piVar13[1] + 1;
  iVar10 = iVar12;
  if (iVar12 != 0) {
    iVar10 = 1;
  }
  piVar13[1] = iVar12;
  return iVar10;
}


