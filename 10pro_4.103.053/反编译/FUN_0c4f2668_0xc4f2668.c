// FUN_0c4f2668 @ 0xc4f2668  (thumb)

void FUN_0c4f2668(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined4 uVar25;
  bool bVar26;
  uint *puStack_30;
  uint *puStack_2c;
  
  puVar4 = (uint *)FUN_0c4c476c(*(undefined4 *)(param_1 + 0xc));
  puVar16 = (uint *)puVar4[1];
  puVar18 = (uint *)puVar4[2];
  uVar21 = (int)puVar18 - (int)puVar16;
  uVar5 = puVar4[4];
  uVar11 = puVar4[5];
  uVar8 = uVar11 + uVar5;
  puVar1 = puVar16;
  if (puVar18 == puVar16) {
    if (uVar8 != 0) goto LAB_0c4da5d2;
LAB_0c4da5e6:
    puVar9 = (uint *)puVar4[3];
    if (uVar5 < 0x1000) {
      if (uVar21 < (int)puVar9 - *puVar4) {
        if (puVar18 == puVar9) {
          puVar1 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar14 = (undefined4 *)puVar4[1];
          puVar19 = puVar14;
          if (puVar14 == (undefined4 *)*puVar4) {
            puVar6 = (undefined4 *)puVar4[2];
            puVar19 = (undefined4 *)puVar4[3];
            if (puVar6 < puVar19) {
              iVar12 = ((int)puVar19 - (int)puVar6 >> 2) + 1 >> 1;
              puVar19 = puVar14 + iVar12;
              if (puVar6 != puVar14) {
                func_0x0c595c58(puVar19,puVar14);
                puVar6 = (undefined4 *)puVar4[2];
              }
              puVar4[1] = (uint)puVar19;
              puVar4[2] = (uint)(puVar6 + iVar12);
            }
            else {
              iVar12 = (int)puVar19 - (int)puVar14 >> 2;
              uVar5 = iVar12 * 2;
              if (uVar5 == 0) {
                uVar5 = 4;
                iVar12 = 4;
              }
              else {
                if (0x3fffffff < uVar5) goto LAB_0c4daac4;
                iVar12 = iVar12 << 3;
                uVar5 = uVar5 + 3 & 0xfffffffc;
              }
              uVar8 = FUN_0c9c1e5c(iVar12);
              puVar14 = (undefined4 *)puVar4[1];
              puVar19 = (undefined4 *)(uVar8 + uVar5);
              puVar6 = (undefined4 *)((int)puVar19 + (puVar4[2] - (int)puVar14));
              if (puVar19 != puVar6) {
                uVar5 = (puVar4[2] - (int)puVar14) - 4;
                if ((uVar5 < 0x19) || (puVar19 == puVar14 + 1)) {
                  puVar14 = puVar14 + -1;
                  puVar7 = puVar19;
                  do {
                    puVar14 = puVar14 + 1;
                    puVar20 = puVar7 + 1;
                    *puVar7 = *puVar14;
                    puVar7 = puVar20;
                  } while (puVar6 != puVar20);
                }
                else {
                  uVar5 = (uVar5 >> 2) + 1;
                  puVar7 = puVar19;
                  puVar20 = puVar14;
                  do {
                    uVar25 = puVar20[1];
                    *puVar7 = *puVar20;
                    puVar7[1] = uVar25;
                    puVar7 = puVar7 + 2;
                    puVar20 = puVar20 + 2;
                  } while (puVar7 != puVar19 + (uVar5 & 0xfffffffe));
                  if ((int)(uVar5 * -0x80000000) < 0) {
                    puVar19[uVar5 & 0xfffffffe] = puVar14[uVar5 & 0xfffffffe];
                  }
                }
              }
              uVar5 = *puVar4;
              uVar11 = puVar4[3];
              puVar4[2] = (uint)puVar6;
              puVar4[1] = (uint)puVar19;
              puVar4[3] = iVar12 + uVar8;
              *puVar4 = uVar8;
              if (uVar5 != 0) {
                FUN_0c9c1eac(uVar5,uVar11 - uVar5);
                puVar19 = (undefined4 *)puVar4[1];
              }
            }
          }
          puVar19[-1] = puVar1;
          uVar5 = puVar4[1];
          puVar18 = (uint *)puVar4[2];
          puVar4[1] = uVar5 - 4;
          puVar1 = *(uint **)(uVar5 - 4);
          puVar4[1] = uVar5;
          if (puVar18 == (uint *)puVar4[3]) {
            uVar8 = *puVar4;
            if (uVar8 < uVar5) goto LAB_0c4da95e;
            iVar12 = (int)((int)puVar18 - uVar8) >> 2;
            uVar5 = iVar12 << 1;
            if (uVar5 == 0) {
              iVar12 = 4;
              uVar5 = 0;
            }
            else {
              if (0x3fffffff < uVar5) goto LAB_0c4daac4;
              iVar12 = iVar12 << 3;
              uVar5 = uVar5 & 0xfffffffc;
            }
            uVar8 = FUN_0c9c1e5c(iVar12);
            puVar16 = (uint *)puVar4[1];
            puVar2 = (uint *)(uVar8 + uVar5);
            puVar18 = (uint *)(((int)puVar4[2] - (int)puVar16) + (int)puVar2);
            bVar26 = puVar2 != puVar18;
            puVar9 = (uint *)puVar4[2];
            if (bVar26) {
              puVar9 = puVar2;
            }
            uVar5 = iVar12 + uVar8;
            while (bVar26) {
              if (puVar9 != (uint *)0x0) {
                *puVar9 = *puVar16;
              }
              puVar9 = puVar9 + 1;
              bVar26 = puVar18 != puVar9;
              puVar16 = puVar16 + 1;
            }
LAB_0c4da7ce:
            puVar4[1] = (uint)puVar2;
            uVar11 = *puVar4;
            uVar21 = puVar4[3];
            *puVar4 = uVar8;
            puVar4[2] = (uint)puVar18;
            puVar4[3] = uVar5;
            if (uVar11 == 0) goto LAB_0c4da610;
            FUN_0c9c1eac(uVar11,uVar21 - uVar11);
            puVar18 = (uint *)puVar4[2];
            if (puVar18 != (uint *)0x0) goto LAB_0c4da612;
            puVar18 = (uint *)0x0;
          }
          else {
LAB_0c4da610:
            if (puVar18 != (uint *)0x0) goto LAB_0c4da612;
          }
        }
        else {
          puVar1 = (uint *)FUN_0c9c1e5c(0x1000);
          puVar18 = (uint *)puVar4[2];
          if (puVar18 != (uint *)puVar4[3]) goto LAB_0c4da610;
          uVar8 = *puVar4;
          uVar5 = puVar4[1];
          if (uVar5 <= uVar8) {
            iVar12 = (int)((int)puVar18 - uVar8) >> 2;
            uVar5 = iVar12 << 1;
            if (uVar5 == 0) {
              iVar12 = 4;
              uVar5 = 0;
            }
            else {
              if (0x3fffffff < uVar5) goto LAB_0c4daac4;
              iVar12 = iVar12 << 3;
              uVar5 = uVar5 & 0xfffffffc;
            }
            uVar8 = FUN_0c9c1e5c(iVar12);
            puVar16 = (uint *)puVar4[1];
            puVar2 = (uint *)(uVar8 + uVar5);
            puVar18 = (uint *)(((int)puVar4[2] - (int)puVar16) + (int)puVar2);
            bVar26 = puVar2 != puVar18;
            puVar9 = (uint *)puVar4[2];
            if (bVar26) {
              puVar9 = puVar2;
            }
            uVar5 = iVar12 + uVar8;
            while (bVar26) {
              if (puVar9 != (uint *)0x0) {
                *puVar9 = *puVar16;
              }
              puVar9 = puVar9 + 1;
              bVar26 = puVar9 != puVar18;
              puVar16 = puVar16 + 1;
            }
            goto LAB_0c4da7ce;
          }
LAB_0c4da95e:
          iVar12 = ((int)(uVar5 - uVar8) >> 2) + 1 >> 1;
          iVar15 = (int)puVar18 - uVar5;
          uVar11 = uVar5 + iVar12 * -4;
          uVar8 = uVar11;
          if (iVar15 != 0) {
            uVar8 = func_0x0c595c58(uVar11,uVar5,iVar15);
            uVar11 = puVar4[1] + iVar12 * -4;
          }
          puVar18 = (uint *)(iVar15 + uVar8);
          puVar4[1] = uVar11;
          puVar4[2] = (uint)puVar18;
LAB_0c4da612:
          *puVar18 = (uint)puVar1;
          puVar18 = (uint *)puVar4[2];
        }
        goto LAB_0c4da630;
      }
      iVar12 = (int)((int)puVar9 - *puVar4) >> 2;
      uVar5 = iVar12 << 1;
      if (uVar5 == 0) {
        iVar12 = 4;
      }
      else {
        if (0x3fffffff < uVar5) goto LAB_0c4daac4;
        iVar12 = iVar12 << 3;
      }
      puVar9 = (uint *)FUN_0c9c1e5c(iVar12);
      puStack_2c = (uint *)((int)puVar9 + iVar12);
      uVar5 = FUN_0c9c1e5c(0x1000);
      puVar1 = (uint *)((int)puVar9 + uVar21);
      puVar16 = puVar9;
      if (puVar1 == puStack_2c) {
        if (puVar1 <= puVar9) {
          puVar1 = (uint *)(iVar12 >> 1);
          if ((uint *)0x3fffffff < puVar1) {
LAB_0c4daac4:
            uVar25 = 0xc4daac9;
            iVar12 = FUN_0ca47fd4();
            iVar15 = *(int *)(iVar12 + 0x14);
            if (iVar15 == 0) {
              *(undefined1 *)(iVar12 + 0x18) = 1;
            }
            else {
              iVar10 = *(int *)(iVar12 + 4);
              uVar5 = (iVar15 + *(int *)(iVar12 + 0x10)) - 1;
              iVar17 = *(int *)(iVar12 + 8);
              *(undefined1 *)(iVar12 + 0x18) =
                   *(undefined1 *)(*(int *)(iVar10 + (uVar5 >> 0xc) * 4) + (uVar5 & 0xfff));
              *(int *)(iVar12 + 0x14) = iVar15 + -1;
              if (iVar17 == iVar10) {
                iVar10 = 0;
              }
              else {
                iVar10 = (iVar17 - iVar10 >> 2) * 0x1000 + -1;
              }
              uVar5 = iVar10 - (iVar15 + -1 + *(int *)(iVar12 + 0x10));
              if (0x1fff < uVar5) {
                FUN_0c9c1eac(*(undefined4 *)(iVar17 + -4),0x1000,iVar10,uVar5,puVar4,puVar1,
                             &puStack_30,uVar25);
                *(int *)(iVar12 + 8) = *(int *)(iVar12 + 8) + -4;
                return;
              }
            }
            return;
          }
          puVar16 = (uint *)FUN_0c9c1e5c((iVar12 >> 2) * 8);
          puStack_2c = puVar16 + (iVar12 >> 2) * 2;
          FUN_0c9c1eac(puVar9,iVar12);
          puVar1 = (uint *)(((uint)puVar1 & 0xfffffffc) + (int)puVar16);
          goto LAB_0c4da6e2;
        }
        puVar1 = puVar1 + -(((int)uVar21 >> 2) + 1 >> 1);
LAB_0c4da6e8:
        puVar18 = puVar1 + 1;
        *puVar1 = uVar5;
        puVar16 = puVar9;
      }
      else {
LAB_0c4da6e2:
        puVar9 = puVar16;
        if (puVar1 != (uint *)0x0) goto LAB_0c4da6e8;
        puVar18 = (uint *)0x4;
      }
      puVar23 = (uint *)puVar4[1];
      puVar9 = (uint *)puVar4[2];
      puVar2 = puVar16;
      puVar24 = puStack_2c;
      if (puVar9 != puVar23) {
        do {
          puVar22 = puVar1;
          puVar2 = puVar16;
          if (puVar16 == puVar1) {
            if (puVar18 < puVar24) {
              iVar12 = ((int)puVar24 - (int)puVar18 >> 2) + 1 >> 1;
              puVar22 = puVar16 + iVar12;
              if (puVar18 == puVar16) {
                puVar18 = puVar18 + iVar12;
              }
              else {
                puStack_2c = (uint *)(iVar12 * 4);
                func_0x0c595c58(puVar22,puVar16);
                puVar18 = (uint *)((int)puVar18 + (int)puStack_2c);
              }
            }
            else {
              iVar12 = (int)puVar24 - (int)puVar16 >> 2;
              uVar5 = iVar12 * 2;
              if (uVar5 == 0) {
                uVar5 = 4;
                iVar12 = 4;
              }
              else {
                if (0x3fffffff < uVar5) goto LAB_0c4daac4;
                iVar12 = iVar12 << 3;
                uVar5 = uVar5 + 3 & 0xfffffffc;
              }
              puStack_2c = (uint *)((int)puVar24 - (int)puVar16);
              puVar2 = (uint *)FUN_0c9c1e5c(iVar12);
              puVar23 = puStack_2c;
              iVar15 = (int)puVar18 - (int)puVar1;
              puVar22 = (uint *)(uVar5 + (int)puVar2);
              puVar18 = (uint *)((int)puVar22 + iVar15);
              puVar24 = (uint *)(iVar12 + (int)puVar2);
              if (puVar22 != puVar18) {
                uVar5 = iVar15 - 4;
                if ((uVar5 < 0x19) || (puVar22 == puVar1 + 1)) {
                  puVar1 = puVar1 + -1;
                  puVar3 = puVar22;
                  do {
                    puVar1 = puVar1 + 1;
                    puVar13 = puVar3 + 1;
                    *puVar3 = *puVar1;
                    puVar3 = puVar13;
                  } while (puVar18 != puVar13);
                }
                else {
                  uVar5 = (uVar5 >> 2) + 1;
                  puStack_30 = puStack_2c;
                  puVar3 = puVar1;
                  puVar13 = puVar22;
                  do {
                    uVar8 = puVar3[1];
                    *puVar13 = *puVar3;
                    puVar13[1] = uVar8;
                    puVar13 = puVar13 + 2;
                    puVar3 = puVar3 + 2;
                  } while (puVar13 != puVar22 + (uVar5 & 0xfffffffe));
                  puStack_2c = puVar9;
                  if ((uVar5 & 1) != 0) {
                    puVar22[uVar5 & 0xfffffffe] = puVar1[uVar5 & 0xfffffffe];
                  }
                }
              }
              if (puVar16 == (uint *)0x0) {
                puVar23 = (uint *)puVar4[1];
              }
              else {
                puStack_2c = puVar2;
                FUN_0c9c1eac(puVar16,puVar23);
                puVar23 = (uint *)puVar4[1];
                puVar2 = puStack_2c;
              }
            }
          }
          puVar9 = puVar9 + -1;
          puVar1 = puVar22 + -1;
          *puVar1 = *puVar9;
          puVar16 = puVar2;
        } while (puVar9 != puVar23);
      }
      puStack_2c = puVar24;
      uVar5 = *puVar4;
      uVar8 = puVar4[3];
      *puVar4 = (uint)puVar2;
      puVar4[1] = (uint)puVar1;
      puVar4[2] = (uint)puVar18;
      puVar4[3] = (uint)puStack_2c;
      if (uVar5 != 0) {
        FUN_0c9c1eac(uVar5,uVar8 - uVar5);
        puVar1 = (uint *)puVar4[1];
        puVar18 = (uint *)puVar4[2];
      }
    }
    else {
      puVar4[4] = uVar5 - 0x1000;
      puVar1 = puVar16 + 1;
      uVar5 = *puVar16;
      puVar4[1] = (uint)puVar1;
      if (puVar18 == puVar9) {
        puVar16 = (uint *)*puVar4;
        if (puVar1 <= puVar16) {
          iVar12 = (int)puVar18 - (int)puVar16 >> 2;
          uVar8 = iVar12 << 1;
          if (uVar8 == 0) {
            iVar12 = 4;
            uVar8 = 0;
          }
          else {
            if (0x3fffffff < uVar8) goto LAB_0c4daac4;
            iVar12 = iVar12 << 3;
            uVar8 = uVar8 & 0xfffffffc;
          }
          uVar11 = FUN_0c9c1e5c(iVar12);
          puVar1 = (uint *)puVar4[1];
          puVar9 = (uint *)(uVar11 + uVar8);
          puVar18 = (uint *)((puVar4[2] - (int)puVar1) + (int)puVar9);
          for (puVar16 = puVar9; puVar16 != puVar18; puVar16 = puVar16 + 1) {
            if (puVar16 != (uint *)0x0) {
              *puVar16 = *puVar1;
            }
            puVar1 = puVar1 + 1;
          }
          uVar21 = *puVar4;
          puVar4[1] = (uint)puVar9;
          *puVar4 = uVar11;
          uVar8 = puVar4[3];
          puVar4[2] = (uint)puVar18;
          puVar4[3] = iVar12 + uVar11;
          if (uVar21 != 0) {
            FUN_0c9c1eac(uVar21,uVar8 - uVar21);
            puVar18 = (uint *)puVar4[2];
          }
          goto LAB_0c4da628;
        }
        iVar12 = ((int)puVar1 - (int)puVar16 >> 2) + 1 >> 1;
        iVar15 = (int)puVar18 - (int)puVar1;
        puVar16 = puVar1 + -iVar12;
        puVar18 = puVar16;
        if (iVar15 != 0) {
          puVar18 = (uint *)func_0x0c595c58(puVar16,puVar1,iVar15);
          puVar16 = (uint *)(puVar4[1] + iVar12 * -4);
        }
        puVar18 = (uint *)(iVar15 + (int)puVar18);
        puVar4[1] = (uint)puVar16;
        puVar4[2] = (uint)puVar18;
      }
      else {
LAB_0c4da628:
        if (puVar18 == (uint *)0x0) goto LAB_0c4da630;
      }
      *puVar18 = uVar5;
      puVar18 = (uint *)puVar4[2];
LAB_0c4da630:
      puVar18 = puVar18 + 1;
      puVar1 = (uint *)puVar4[1];
      puVar4[2] = (uint)puVar18;
    }
    uVar11 = puVar4[5];
    if (puVar1 == puVar18) goto LAB_0c4da5d2;
    uVar8 = puVar4[4] + uVar11;
  }
  else if (((int)uVar21 >> 2) * 0x1000 - 1U == uVar8) goto LAB_0c4da5e6;
  if (puVar1[uVar8 >> 0xc] + (uVar8 & 0xfff) != 0) {
    *(char *)(puVar1[uVar8 >> 0xc] + (uVar8 & 0xfff)) = (char)puVar4[6];
    uVar11 = puVar4[5];
  }
LAB_0c4da5d2:
  puVar4[5] = uVar11 + 1;
  *(undefined1 *)(puVar4 + 6) = 0;
  return;
}


