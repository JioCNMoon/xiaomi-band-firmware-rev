// FUN_0c50ee48 @ 0xc50ee48  (thumb)

int * FUN_0c50ee48(int *param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  int iStack_40;
  
  iVar17 = *(int *)(param_2 + 0x28);
  puVar18 = *(undefined4 **)(param_2 + 0x2c);
  iStack_40 = (int)puVar18 - iVar17;
  uVar7 = iStack_40 >> 3;
  if (-1 < (int)(uVar7 - 1)) {
    bVar1 = *param_3;
    uVar11 = uVar7 - 1;
    do {
      iVar13 = *(int *)(iVar17 + uVar11 * 8);
      if ((int)((uint)*(byte *)(iVar13 + 0x84) << 0x1f) < 0) {
        if ((bVar1 & 1) == 0) {
          if (*(uint *)(iVar13 + 0x88) == (uint)(*param_3 >> 1)) {
            uVar3 = *(undefined4 *)(iVar13 + 0x8c);
            pbVar4 = param_3 + 1;
LAB_0c50ee94:
            iVar14 = FUN_0ca4ed90(uVar3,pbVar4);
            if (iVar14 == 0) goto LAB_0c50ee9a;
          }
        }
        else if (*(uint *)(iVar13 + 0x88) == *(uint *)(param_3 + 4)) {
          pbVar4 = *(byte **)(param_3 + 8);
          uVar3 = *(undefined4 *)(iVar13 + 0x8c);
          goto LAB_0c50ee94;
        }
      }
      else {
        uVar6 = (uint)(*(byte *)(iVar13 + 0x84) >> 1);
        if ((bVar1 & 1) == 0) {
          pbVar4 = param_3 + 1;
          if (uVar6 == *param_3 >> 1) {
LAB_0c50eece:
            if (uVar6 != 0) {
              pbVar4 = pbVar4 + -1;
              pbVar8 = (byte *)(iVar13 + 0x84);
              do {
                pbVar8 = pbVar8 + 1;
                pbVar4 = pbVar4 + 1;
                if (*pbVar8 != *pbVar4) goto joined_r0x0c50eef4;
              } while (iVar13 + (uVar6 - (int)pbVar8) + 0x84 != 0);
            }
LAB_0c50ee9a:
            if ((param_4 != 0) || (*(char *)(iVar13 + 0x90) != '\0')) {
              iVar14 = *(int *)(iVar17 + uVar11 * 8 + 4);
              if (iVar14 != 0) {
                piVar9 = (int *)(iVar14 + 4);
                do {
                  ExclusiveAccess(piVar9);
                  bVar2 = (bool)hasExclusiveAccess(piVar9);
                } while (!bVar2);
                *piVar9 = *piVar9 + 1;
                iVar17 = *(int *)(param_2 + 0x28);
                puVar18 = *(undefined4 **)(param_2 + 0x2c);
                iStack_40 = (int)puVar18 - iVar17;
                uVar7 = iStack_40 >> 3;
              }
              if (uVar11 <= uVar7) {
                if (uVar11 < uVar7) {
                  puVar15 = (undefined4 *)(uVar11 * 8 + iVar17);
                  while (puVar18 != puVar15) {
                    piVar9 = (int *)puVar18[-1];
                    puVar18 = puVar18 + -2;
                    if ((piVar9 != (int *)0x0) &&
                       (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)(*piVar9 + 8))(piVar9);
                      FUN_0c9c1c5c(piVar9);
                    }
                  }
                  *(undefined4 **)(param_2 + 0x2c) = puVar15;
                }
                goto LAB_0c50efd0;
              }
              uVar7 = uVar11 - uVar7;
              if ((uint)(*(int *)(param_2 + 0x30) - (int)puVar18 >> 3) < uVar7) {
                uVar6 = *(int *)(param_2 + 0x30) - iVar17;
                if (uVar6 < 0x7ffffff1) {
                  uVar6 = ((int)uVar6 >> 3) << 1;
                  if (uVar11 < uVar6) {
                    uVar11 = uVar6;
                  }
                  iVar17 = uVar11 << 3;
                }
                else {
                  iVar17 = -8;
                }
                iVar5 = FUN_0c9c1e5c(iVar17);
                puVar15 = (undefined4 *)(iStack_40 + iVar5);
                puVar18 = puVar15;
                do {
                  if (puVar18 != (undefined4 *)0x0) {
                    *puVar18 = 0;
                    puVar18[1] = 0;
                  }
                  puVar18 = puVar18 + 2;
                } while (puVar18 != puVar15 + uVar7 * 2);
                iVar16 = *(int *)(param_2 + 0x28);
                iVar19 = *(int *)(param_2 + 0x2c);
                if (iVar19 == iVar16) {
                  *(undefined4 **)(param_2 + 0x28) = puVar15;
                  *(undefined4 **)(param_2 + 0x2c) = puVar18;
                  iVar19 = *(int *)(param_2 + 0x30);
                  *(int *)(param_2 + 0x30) = iVar5 + iVar17;
LAB_0c50f0f0:
                  if (iVar16 == 0) goto LAB_0c50efd0;
                }
                else {
                  iVar10 = iVar19;
                  puVar18 = puVar15;
                  do {
                    puVar12 = puVar18 + -2;
                    puVar18[-1] = *(undefined4 *)(iVar10 + -4);
                    *(undefined4 *)(iVar10 + -4) = 0;
                    *puVar12 = *(undefined4 *)(iVar10 + -8);
                    *(undefined4 *)(iVar10 + -8) = 0;
                    iVar10 = iVar10 + -8;
                    puVar18 = puVar12;
                  } while (puVar12 != (undefined4 *)((iVar16 - iVar19) + (int)puVar15));
                  uVar11 = (iVar19 + -8) - iVar16;
                  iVar16 = *(int *)(param_2 + 0x28);
                  iVar10 = *(int *)(param_2 + 0x2c);
                  iVar19 = *(int *)(param_2 + 0x30);
                  *(uint *)(param_2 + 0x28) = ~(uVar11 & 0xfffffff8 ^ 7) + (int)puVar15;
                  *(undefined4 **)(param_2 + 0x2c) = puVar15 + uVar7 * 2;
                  *(int *)(param_2 + 0x30) = iVar5 + iVar17;
                  if (iVar16 == iVar10) goto LAB_0c50f0f0;
                  do {
                    piVar9 = *(int **)(iVar10 + -4);
                    iVar10 = iVar10 + -8;
                    if ((piVar9 != (int *)0x0) &&
                       (iVar17 = piVar9[1], piVar9[1] = iVar17 + -1, iVar17 == 0)) {
                      (**(code **)(*piVar9 + 8))(piVar9);
                      FUN_0c9c1c5c(piVar9);
                    }
                  } while (iVar10 != iVar16);
                }
                FUN_0c9c1eac(iVar16,iVar19 - iVar16);
                goto LAB_0c50efd0;
              }
              puVar15 = puVar18 + uVar7 * 2;
              if (puVar18 == (undefined4 *)0x0) {
                if (puVar15 != (undefined4 *)0x8) {
                  puVar18 = (undefined4 *)0x8;
                  goto LAB_0c50efc2;
                }
              }
              else {
LAB_0c50efc2:
                do {
                  *puVar18 = 0;
                  puVar18[1] = 0;
                  puVar18 = puVar18 + 2;
                } while (puVar15 != puVar18);
              }
              *(undefined4 **)(param_2 + 0x2c) = puVar15;
LAB_0c50efd0:
              *param_1 = iVar13;
              param_1[1] = iVar14;
              return param_1;
            }
          }
        }
        else if (uVar6 == *(uint *)(param_3 + 4)) {
          pbVar4 = *(byte **)(param_3 + 8);
          goto LAB_0c50eece;
        }
      }
joined_r0x0c50eef4:
      bVar2 = uVar11 != 0;
      uVar11 = uVar11 - 1;
    } while (bVar2);
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


