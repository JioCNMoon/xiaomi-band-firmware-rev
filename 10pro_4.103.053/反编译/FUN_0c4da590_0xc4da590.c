// FUN_0c4da590 @ 0xc4da590  (thumb)

void FUN_0c4da590(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  undefined4 uVar24;
  bool bVar25;
  uint *puStack_30;
  uint *puStack_2c;
  
  puVar15 = (uint *)param_1[1];
  puVar17 = (uint *)param_1[2];
  uVar20 = (int)puVar17 - (int)puVar15;
  uVar4 = param_1[4];
  uVar10 = param_1[5];
  uVar7 = uVar10 + uVar4;
  puVar1 = puVar15;
  if (puVar17 == puVar15) {
    if (uVar7 != 0) goto LAB_0c4da5d2;
LAB_0c4da5e6:
    puVar8 = (uint *)param_1[3];
    if (uVar4 < 0x1000) {
      if (uVar20 < (int)puVar8 - *param_1) {
        if (puVar17 == puVar8) {
          puVar1 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar13 = (undefined4 *)param_1[1];
          puVar18 = puVar13;
          if (puVar13 == (undefined4 *)*param_1) {
            puVar5 = (undefined4 *)param_1[2];
            puVar18 = (undefined4 *)param_1[3];
            if (puVar5 < puVar18) {
              iVar11 = ((int)puVar18 - (int)puVar5 >> 2) + 1 >> 1;
              puVar18 = puVar13 + iVar11;
              if (puVar5 != puVar13) {
                func_0x0c595c58(puVar18,puVar13);
                puVar5 = (undefined4 *)param_1[2];
              }
              param_1[1] = (uint)puVar18;
              param_1[2] = (uint)(puVar5 + iVar11);
            }
            else {
              iVar11 = (int)puVar18 - (int)puVar13 >> 2;
              uVar4 = iVar11 * 2;
              if (uVar4 == 0) {
                uVar4 = 4;
                iVar11 = 4;
              }
              else {
                if (0x3fffffff < uVar4) goto LAB_0c4daac4;
                iVar11 = iVar11 << 3;
                uVar4 = uVar4 + 3 & 0xfffffffc;
              }
              uVar7 = FUN_0c9c1e5c(iVar11);
              puVar13 = (undefined4 *)param_1[1];
              puVar18 = (undefined4 *)(uVar7 + uVar4);
              puVar5 = (undefined4 *)((int)puVar18 + (param_1[2] - (int)puVar13));
              if (puVar18 != puVar5) {
                uVar4 = (param_1[2] - (int)puVar13) - 4;
                if ((uVar4 < 0x19) || (puVar18 == puVar13 + 1)) {
                  puVar13 = puVar13 + -1;
                  puVar6 = puVar18;
                  do {
                    puVar13 = puVar13 + 1;
                    puVar19 = puVar6 + 1;
                    *puVar6 = *puVar13;
                    puVar6 = puVar19;
                  } while (puVar5 != puVar19);
                }
                else {
                  uVar4 = (uVar4 >> 2) + 1;
                  puVar6 = puVar18;
                  puVar19 = puVar13;
                  do {
                    uVar24 = puVar19[1];
                    *puVar6 = *puVar19;
                    puVar6[1] = uVar24;
                    puVar6 = puVar6 + 2;
                    puVar19 = puVar19 + 2;
                  } while (puVar6 != puVar18 + (uVar4 & 0xfffffffe));
                  if ((int)(uVar4 * -0x80000000) < 0) {
                    puVar18[uVar4 & 0xfffffffe] = puVar13[uVar4 & 0xfffffffe];
                  }
                }
              }
              uVar4 = *param_1;
              uVar10 = param_1[3];
              param_1[2] = (uint)puVar5;
              param_1[1] = (uint)puVar18;
              param_1[3] = iVar11 + uVar7;
              *param_1 = uVar7;
              if (uVar4 != 0) {
                FUN_0c9c1eac(uVar4,uVar10 - uVar4);
                puVar18 = (undefined4 *)param_1[1];
              }
            }
          }
          puVar18[-1] = puVar1;
          uVar4 = param_1[1];
          puVar17 = (uint *)param_1[2];
          param_1[1] = uVar4 - 4;
          puVar1 = *(uint **)(uVar4 - 4);
          param_1[1] = uVar4;
          if (puVar17 == (uint *)param_1[3]) {
            uVar7 = *param_1;
            if (uVar7 < uVar4) goto LAB_0c4da95e;
            iVar11 = (int)((int)puVar17 - uVar7) >> 2;
            uVar4 = iVar11 << 1;
            if (uVar4 == 0) {
              iVar11 = 4;
              uVar4 = 0;
            }
            else {
              if (0x3fffffff < uVar4) goto LAB_0c4daac4;
              iVar11 = iVar11 << 3;
              uVar4 = uVar4 & 0xfffffffc;
            }
            uVar7 = FUN_0c9c1e5c(iVar11);
            puVar15 = (uint *)param_1[1];
            puVar2 = (uint *)(uVar7 + uVar4);
            puVar17 = (uint *)(((int)param_1[2] - (int)puVar15) + (int)puVar2);
            bVar25 = puVar2 != puVar17;
            puVar8 = (uint *)param_1[2];
            if (bVar25) {
              puVar8 = puVar2;
            }
            uVar4 = iVar11 + uVar7;
            while (bVar25) {
              if (puVar8 != (uint *)0x0) {
                *puVar8 = *puVar15;
              }
              puVar8 = puVar8 + 1;
              bVar25 = puVar17 != puVar8;
              puVar15 = puVar15 + 1;
            }
LAB_0c4da7ce:
            param_1[1] = (uint)puVar2;
            uVar10 = *param_1;
            uVar20 = param_1[3];
            *param_1 = uVar7;
            param_1[2] = (uint)puVar17;
            param_1[3] = uVar4;
            if (uVar10 == 0) goto LAB_0c4da610;
            FUN_0c9c1eac(uVar10,uVar20 - uVar10);
            puVar17 = (uint *)param_1[2];
            if (puVar17 != (uint *)0x0) goto LAB_0c4da612;
            puVar17 = (uint *)0x0;
          }
          else {
LAB_0c4da610:
            if (puVar17 != (uint *)0x0) goto LAB_0c4da612;
          }
        }
        else {
          puVar1 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar17 = (uint *)param_1[2];
          if (puVar17 != (uint *)param_1[3]) goto LAB_0c4da610;
          uVar7 = *param_1;
          uVar4 = param_1[1];
          if (uVar4 <= uVar7) {
            iVar11 = (int)((int)puVar17 - uVar7) >> 2;
            uVar4 = iVar11 << 1;
            if (uVar4 == 0) {
              iVar11 = 4;
              uVar4 = 0;
            }
            else {
              if (0x3fffffff < uVar4) goto LAB_0c4daac4;
              iVar11 = iVar11 << 3;
              uVar4 = uVar4 & 0xfffffffc;
            }
            uVar7 = FUN_0c9c1e5c(iVar11);
            puVar15 = (uint *)param_1[1];
            puVar2 = (uint *)(uVar7 + uVar4);
            puVar17 = (uint *)(((int)param_1[2] - (int)puVar15) + (int)puVar2);
            bVar25 = puVar2 != puVar17;
            puVar8 = (uint *)param_1[2];
            if (bVar25) {
              puVar8 = puVar2;
            }
            uVar4 = iVar11 + uVar7;
            while (bVar25) {
              if (puVar8 != (uint *)0x0) {
                *puVar8 = *puVar15;
              }
              puVar8 = puVar8 + 1;
              bVar25 = puVar8 != puVar17;
              puVar15 = puVar15 + 1;
            }
            goto LAB_0c4da7ce;
          }
LAB_0c4da95e:
          iVar11 = ((int)(uVar4 - uVar7) >> 2) + 1 >> 1;
          iVar14 = (int)puVar17 - uVar4;
          uVar10 = uVar4 + iVar11 * -4;
          uVar7 = uVar10;
          if (iVar14 != 0) {
            uVar7 = func_0x0c595c58(uVar10,uVar4,iVar14);
            uVar10 = param_1[1] + iVar11 * -4;
          }
          puVar17 = (uint *)(iVar14 + uVar7);
          param_1[1] = uVar10;
          param_1[2] = (uint)puVar17;
LAB_0c4da612:
          *puVar17 = (uint)puVar1;
          puVar17 = (uint *)param_1[2];
        }
        goto LAB_0c4da630;
      }
      iVar11 = (int)((int)puVar8 - *param_1) >> 2;
      uVar4 = iVar11 << 1;
      if (uVar4 == 0) {
        iVar11 = 4;
      }
      else {
        if (0x3fffffff < uVar4) goto LAB_0c4daac4;
        iVar11 = iVar11 << 3;
      }
      puVar8 = (uint *)FUN_0c9c1e5c(iVar11);
      puStack_2c = (uint *)((int)puVar8 + iVar11);
      uVar4 = FUN_0c9c1e5c(0x1000);
      puVar1 = (uint *)((int)puVar8 + uVar20);
      puVar15 = puVar8;
      if (puVar1 == puStack_2c) {
        if (puVar1 <= puVar8) {
          puVar1 = (uint *)(iVar11 >> 1);
          if ((uint *)0x3fffffff < puVar1) {
LAB_0c4daac4:
            uVar24 = 0xc4daac9;
            iVar11 = FUN_0ca47fd4();
            iVar14 = *(int *)(iVar11 + 0x14);
            if (iVar14 == 0) {
              *(undefined1 *)(iVar11 + 0x18) = 1;
            }
            else {
              iVar9 = *(int *)(iVar11 + 4);
              uVar4 = (iVar14 + *(int *)(iVar11 + 0x10)) - 1;
              iVar16 = *(int *)(iVar11 + 8);
              *(undefined1 *)(iVar11 + 0x18) =
                   *(undefined1 *)(*(int *)(iVar9 + (uVar4 >> 0xc) * 4) + (uVar4 & 0xfff));
              *(int *)(iVar11 + 0x14) = iVar14 + -1;
              if (iVar16 == iVar9) {
                iVar9 = 0;
              }
              else {
                iVar9 = (iVar16 - iVar9 >> 2) * 0x1000 + -1;
              }
              uVar4 = iVar9 - (iVar14 + -1 + *(int *)(iVar11 + 0x10));
              if (0x1fff < uVar4) {
                FUN_0c9c1eac(*(undefined4 *)(iVar16 + -4),0x1000,iVar9,uVar4,param_1,puVar1,
                             &puStack_30,uVar24);
                *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -4;
                return;
              }
            }
            return;
          }
          puVar15 = (uint *)FUN_0c9c1e5c((iVar11 >> 2) * 8);
          puStack_2c = puVar15 + (iVar11 >> 2) * 2;
          FUN_0c9c1eac(puVar8,iVar11);
          puVar1 = (uint *)(((uint)puVar1 & 0xfffffffc) + (int)puVar15);
          goto LAB_0c4da6e2;
        }
        puVar1 = puVar1 + -(((int)uVar20 >> 2) + 1 >> 1);
LAB_0c4da6e8:
        puVar17 = puVar1 + 1;
        *puVar1 = uVar4;
        puVar15 = puVar8;
      }
      else {
LAB_0c4da6e2:
        puVar8 = puVar15;
        if (puVar1 != (uint *)0x0) goto LAB_0c4da6e8;
        puVar17 = (uint *)0x4;
      }
      puVar22 = (uint *)param_1[1];
      puVar8 = (uint *)param_1[2];
      puVar2 = puVar15;
      puVar23 = puStack_2c;
      if (puVar8 != puVar22) {
        do {
          puVar21 = puVar1;
          puVar2 = puVar15;
          if (puVar15 == puVar1) {
            if (puVar17 < puVar23) {
              iVar11 = ((int)puVar23 - (int)puVar17 >> 2) + 1 >> 1;
              puVar21 = puVar15 + iVar11;
              if (puVar17 == puVar15) {
                puVar17 = puVar17 + iVar11;
              }
              else {
                puStack_2c = (uint *)(iVar11 * 4);
                func_0x0c595c58(puVar21,puVar15);
                puVar17 = (uint *)((int)puVar17 + (int)puStack_2c);
              }
            }
            else {
              iVar11 = (int)puVar23 - (int)puVar15 >> 2;
              uVar4 = iVar11 * 2;
              if (uVar4 == 0) {
                uVar4 = 4;
                iVar11 = 4;
              }
              else {
                if (0x3fffffff < uVar4) goto LAB_0c4daac4;
                iVar11 = iVar11 << 3;
                uVar4 = uVar4 + 3 & 0xfffffffc;
              }
              puStack_2c = (uint *)((int)puVar23 - (int)puVar15);
              puVar2 = (uint *)FUN_0c9c1e5c(iVar11);
              puVar22 = puStack_2c;
              iVar14 = (int)puVar17 - (int)puVar1;
              puVar21 = (uint *)(uVar4 + (int)puVar2);
              puVar17 = (uint *)((int)puVar21 + iVar14);
              puVar23 = (uint *)(iVar11 + (int)puVar2);
              if (puVar21 != puVar17) {
                uVar4 = iVar14 - 4;
                if ((uVar4 < 0x19) || (puVar21 == puVar1 + 1)) {
                  puVar1 = puVar1 + -1;
                  puVar3 = puVar21;
                  do {
                    puVar1 = puVar1 + 1;
                    puVar12 = puVar3 + 1;
                    *puVar3 = *puVar1;
                    puVar3 = puVar12;
                  } while (puVar17 != puVar12);
                }
                else {
                  uVar4 = (uVar4 >> 2) + 1;
                  puStack_30 = puStack_2c;
                  puVar3 = puVar1;
                  puVar12 = puVar21;
                  do {
                    uVar7 = puVar3[1];
                    *puVar12 = *puVar3;
                    puVar12[1] = uVar7;
                    puVar12 = puVar12 + 2;
                    puVar3 = puVar3 + 2;
                  } while (puVar12 != puVar21 + (uVar4 & 0xfffffffe));
                  puStack_2c = puVar8;
                  if ((uVar4 & 1) != 0) {
                    puVar21[uVar4 & 0xfffffffe] = puVar1[uVar4 & 0xfffffffe];
                  }
                }
              }
              if (puVar15 == (uint *)0x0) {
                puVar22 = (uint *)param_1[1];
              }
              else {
                puStack_2c = puVar2;
                FUN_0c9c1eac(puVar15,puVar22);
                puVar22 = (uint *)param_1[1];
                puVar2 = puStack_2c;
              }
            }
          }
          puVar8 = puVar8 + -1;
          puVar1 = puVar21 + -1;
          *puVar1 = *puVar8;
          puVar15 = puVar2;
        } while (puVar8 != puVar22);
      }
      puStack_2c = puVar23;
      uVar4 = *param_1;
      uVar7 = param_1[3];
      *param_1 = (uint)puVar2;
      param_1[1] = (uint)puVar1;
      param_1[2] = (uint)puVar17;
      param_1[3] = (uint)puStack_2c;
      if (uVar4 != 0) {
        FUN_0c9c1eac(uVar4,uVar7 - uVar4);
        puVar1 = (uint *)param_1[1];
        puVar17 = (uint *)param_1[2];
      }
    }
    else {
      param_1[4] = uVar4 - 0x1000;
      puVar1 = puVar15 + 1;
      uVar4 = *puVar15;
      param_1[1] = (uint)puVar1;
      if (puVar17 == puVar8) {
        puVar15 = (uint *)*param_1;
        if (puVar1 <= puVar15) {
          iVar11 = (int)puVar17 - (int)puVar15 >> 2;
          uVar7 = iVar11 << 1;
          if (uVar7 == 0) {
            iVar11 = 4;
            uVar7 = 0;
          }
          else {
            if (0x3fffffff < uVar7) goto LAB_0c4daac4;
            iVar11 = iVar11 << 3;
            uVar7 = uVar7 & 0xfffffffc;
          }
          uVar10 = FUN_0c9c1e5c(iVar11);
          puVar1 = (uint *)param_1[1];
          puVar8 = (uint *)(uVar10 + uVar7);
          puVar17 = (uint *)((param_1[2] - (int)puVar1) + (int)puVar8);
          for (puVar15 = puVar8; puVar15 != puVar17; puVar15 = puVar15 + 1) {
            if (puVar15 != (uint *)0x0) {
              *puVar15 = *puVar1;
            }
            puVar1 = puVar1 + 1;
          }
          uVar20 = *param_1;
          param_1[1] = (uint)puVar8;
          *param_1 = uVar10;
          uVar7 = param_1[3];
          param_1[2] = (uint)puVar17;
          param_1[3] = iVar11 + uVar10;
          if (uVar20 != 0) {
            FUN_0c9c1eac(uVar20,uVar7 - uVar20);
            puVar17 = (uint *)param_1[2];
          }
          goto LAB_0c4da628;
        }
        iVar11 = ((int)puVar1 - (int)puVar15 >> 2) + 1 >> 1;
        iVar14 = (int)puVar17 - (int)puVar1;
        puVar15 = puVar1 + -iVar11;
        puVar17 = puVar15;
        if (iVar14 != 0) {
          puVar17 = (uint *)func_0x0c595c58(puVar15,puVar1,iVar14);
          puVar15 = (uint *)(param_1[1] + iVar11 * -4);
        }
        puVar17 = (uint *)(iVar14 + (int)puVar17);
        param_1[1] = (uint)puVar15;
        param_1[2] = (uint)puVar17;
      }
      else {
LAB_0c4da628:
        if (puVar17 == (uint *)0x0) goto LAB_0c4da630;
      }
      *puVar17 = uVar4;
      puVar17 = (uint *)param_1[2];
LAB_0c4da630:
      puVar17 = puVar17 + 1;
      puVar1 = (uint *)param_1[1];
      param_1[2] = (uint)puVar17;
    }
    uVar10 = param_1[5];
    if (puVar1 == puVar17) goto LAB_0c4da5d2;
    uVar7 = param_1[4] + uVar10;
  }
  else if (((int)uVar20 >> 2) * 0x1000 - 1U == uVar7) goto LAB_0c4da5e6;
  if (puVar1[uVar7 >> 0xc] + (uVar7 & 0xfff) != 0) {
    *(char *)(puVar1[uVar7 >> 0xc] + (uVar7 & 0xfff)) = (char)param_1[6];
    uVar10 = param_1[5];
  }
LAB_0c4da5d2:
  param_1[5] = uVar10 + 1;
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


