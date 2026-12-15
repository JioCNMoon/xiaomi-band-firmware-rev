// FUN_0c1910e8 @ 0xc1910e8  (thumb)

void FUN_0c1910e8(undefined4 param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  int *piVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uStack_2e8;
  uint uStack_2e4;
  uint uStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d0 [4];
  int iStack_2cc;
  int iStack_2c8;
  int iStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  int iStack_2b4;
  int iStack_2b0;
  int iStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  int iStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined1 auStack_268 [16];
  int iStack_258;
  undefined4 uStack_23c;
  undefined1 auStack_204 [8];
  uint uStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  int iStack_1e8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1a0 [16];
  int iStack_190;
  uint uStack_110;
  byte bStack_10b;
  uint auStack_e4 [2];
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  
  iVar3 = func_0x0c19615c();
  iVar4 = func_0x0c195c44(param_1);
  piVar19 = (int *)(iVar4 + 0x18);
  iVar5 = FUN_0c172e1c(&iStack_2a8,iVar3 + 0x1c,piVar19);
  if (iVar5 == 0) {
    return;
  }
  iStack_298 = *piVar19;
  uStack_294 = *(undefined4 *)(iVar4 + 0x1c);
  uStack_290 = *(undefined4 *)(iVar4 + 0x20);
  uStack_28c = *(undefined4 *)(iVar4 + 0x24);
  *piVar19 = iStack_2a8;
  *(int *)(iVar4 + 0x1c) = iStack_2a4;
  *(undefined4 *)(iVar4 + 0x20) = uStack_2a0;
  *(int *)(iVar4 + 0x24) = iStack_29c;
  uVar6 = func_0x0c195d2c(iVar3,0,0x30);
  auStack_e4[0] = uVar6;
  uVar7 = func_0x0c195d2c(iVar3,0,0x10);
  auStack_e4[0] = uVar7;
  uVar8 = func_0x0c195d2c(iVar3,0,0x11);
  auStack_e4[0] = uVar8;
  uVar9 = func_0x0c195d2c(iVar3,0,0x12);
  auStack_e4[0] = uVar9;
  uVar10 = func_0x0c195d2c(iVar3,0,0x13);
  uVar1 = *(undefined2 *)(iVar3 + 0x30);
  *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0xfff70000 | 0x80000;
  auStack_e4[0] = uVar10;
  FUN_0c14909c(auStack_1a0);
  iStack_190 = iVar4;
  FUN_0c13dd94(iVar3,0x50000,auStack_1a0);
  FUN_0c147a78(auStack_268);
  iStack_258 = iVar4;
  FUN_0c13e294(iVar3,0x50000,auStack_268);
  *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) & 0xf7;
  iVar20 = *(int *)(iVar3 + 0x20);
  *(undefined2 *)(iVar3 + 0x30) = uVar1;
  iVar5 = FUN_0c1416f0(iVar3);
  iStack_2bc = ((iVar20 + uVar7 + -1) - iVar5) + uVar6;
  iStack_2c8 = 0;
  iStack_2c0 = 0;
  iVar5 = FUN_0c1416dc(iVar3);
  auStack_e4[0] = func_0x0c195d2c(iVar3,0,0x27);
  uVar14 = *(uint *)(iVar3 + 0x38);
  if (uVar14 != 0) {
    if ((auStack_e4[0] & 0xff) == 1) {
      uStack_2dc = 0;
      iStack_2d8 = 0;
      do {
        iVar20 = *(int *)(*(int *)(iVar3 + 0x40) + uStack_2dc * 4);
        iStack_2c4 = iStack_2bc + 1;
        iStack_2bc = iStack_2c4 + iVar20 + -1;
        if (iStack_29c < iStack_2c4) break;
        iStack_2c8 = (((*(int *)(iVar3 + 0x24) - uVar10) + -1) - iVar5) - uVar6;
        uVar24 = *(uint *)(iVar3 + 0x34);
        if (uVar24 != 0) {
          uVar14 = 0;
          do {
            iVar15 = iStack_2c8;
            iVar16 = iStack_2d8 * 4;
            puVar21 = *(uint **)(*(int *)(iVar3 + 0x3c) + iStack_2d8 * 4);
            if (puVar21 == (uint *)0x0) {
              uStack_2e8 = 0;
            }
            else {
              uStack_2e8 = *puVar21;
            }
            iStack_2c0 = iStack_2c8 + -1;
            iStack_2c8 = (iStack_2c0 - *(int *)(*(int *)(iVar3 + 0x44) + uVar14 * 4)) + 1;
            piVar11 = (int *)(*(int *)(iVar3 + 0x44) + uVar14 * 4);
            uVar22 = uVar14;
            if (uVar14 < uVar24 - 1) {
              iVar12 = 0;
              puVar23 = (undefined4 *)(*(int *)(iVar3 + 0x3c) + iVar16 + -4);
              do {
                puVar23 = puVar23 + 1;
                if (((int *)*puVar23 == (int *)0x0) || (-1 < *(int *)*puVar23 << 0x1f)) break;
                piVar11 = piVar11 + 1;
                iVar12 = iVar12 + 1;
                iStack_2c8 = iStack_2c8 - *piVar11;
                uVar22 = uVar22 + 1;
              } while (iVar12 != (uVar24 - 1) - uVar14);
            }
            else {
              iVar12 = 0;
            }
            iStack_2d8 = iStack_2d8 + 1 + iVar12;
            if (iStack_2a4 <= iStack_2bc) {
              uVar24 = bStack_10b & 0x1f;
              iStack_2b8 = iStack_2c8;
              iStack_2b4 = iStack_2c4;
              if (((int)((uint)bStack_10b << 0x1d) < 0) &&
                 ((int)(*(int *)(iVar3 + 0x1c) + uVar9) < iStack_2c8)) {
                iStack_2b8 = iStack_2c8 - (int)uStack_110 / 2;
              }
              if (((int)(uVar24 << 0x1e) < 0) &&
                 ((int)(*(int *)(iVar3 + 0x20) + uVar7) < iStack_2c4)) {
                iStack_2b4 = iStack_2c4 - (int)uStack_110 / 2;
              }
              iStack_2b0 = iStack_2c0;
              if (((int)(uVar24 << 0x1c) < 0) && (iVar15 < (int)(*(int *)(iVar3 + 0x24) - uVar10)))
              {
                iStack_2b0 = (uStack_110 & 1) + (int)uStack_110 / 2 + iStack_2c0;
              }
              iStack_2ac = iStack_2bc;
              if (((int)(uVar24 << 0x1f) < 0) &&
                 (iStack_2bc < (int)((*(int *)(iVar3 + 0x28) - uVar8) + -1))) {
                iStack_2ac = (uStack_110 & 1) + (int)uStack_110 / 2 + iStack_2bc;
              }
              if ((*(uint *)(iVar3 + 0x4c) == uStack_2dc) && (*(uint *)(iVar3 + 0x48) == uVar14)) {
                uVar2 = *(ushort *)(iVar3 + 0x30);
                uVar24 = uVar2 & 0x60;
                uVar18 = (ushort)(uVar24 == 0x20) << 5;
                if ((int)((uint)uVar2 << 0x1e) < 0) {
                  uVar18 = uVar18 | 2;
                  if ((uVar2 & 4) != 0) {
LAB_0c191904:
                    uVar18 = uVar18 | 4;
                  }
                  if ((uVar2 & 8) != 0) {
LAB_0c19190a:
                    uVar18 = uVar18 | 8;
                  }
                }
                else {
                  if ((uVar2 & 4) != 0) goto LAB_0c191904;
                  if ((uVar2 & 8) != 0) goto LAB_0c19190a;
                  if (uVar24 != 0x20) goto LAB_0c191776;
                  uVar18 = 0x20;
                }
                *(ushort *)(iVar3 + 0x30) = uVar18;
                *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 8;
                FUN_0c14909c(auStack_e4);
                iStack_d4 = iVar4;
                FUN_0c147a78(auStack_204);
                iStack_1f4 = iVar4;
                FUN_0c13dd94(iVar3,0x50000,auStack_e4);
                FUN_0c13e294(iVar3,0x50000,auStack_204);
                *(undefined2 *)(iVar3 + 0x30) = uVar1;
                *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) & 0xf7;
              }
              else {
LAB_0c191776:
                FUN_0c17a1e8(auStack_e4,auStack_1a0,0xbc);
                FUN_0c17a1e8(auStack_204,auStack_268,100);
              }
              uStack_dc = uStack_2dc;
              uStack_1fc = uStack_2dc;
              uStack_1f8 = uVar14;
              uStack_d8 = uVar14;
              FUN_0c1491ac(iVar4,auStack_e4,&iStack_2b8);
              if (*(int *)(*(int *)(iVar3 + 0x3c) + iVar16) != 0) {
                iVar15 = func_0x0c195d2c(iVar3,0x50000,0x12);
                iStack_278 = iVar15;
                iVar12 = func_0x0c195d2c(iVar3,0x50000,0x13);
                iStack_278 = iVar12;
                iVar13 = func_0x0c195d2c(iVar3,0x50000,0x10);
                iStack_278 = iVar13;
                iStack_278 = func_0x0c195d2c(iVar3,0x50000,0x11);
                iStack_288 = iStack_2c8 + iVar15;
                iStack_280 = iStack_2c0 - iVar12;
                iStack_284 = iStack_2c4 + iVar13;
                iStack_27c = iStack_2bc - iStack_278;
                FUN_0c178108(auStack_2d0,*(int *)(*(int *)(iVar3 + 0x3c) + iVar16) + 8,uStack_23c,
                             uStack_1bc,uStack_1c0,(iStack_280 - iStack_288) + 1,
                             (uStack_2e8 << 0x1e) >> 0x1f);
                if ((uStack_2e8 & 2) == 0) {
                  iStack_27c = iStack_2c4 + iVar20 / 2;
                  iStack_284 = iStack_27c - iStack_2cc / 2;
                  iStack_27c = iStack_27c + iStack_2cc / 2;
                }
                iVar15 = FUN_0c172e1c(&iStack_278,&iStack_2a8,&iStack_2c8);
                if (iVar15 != 0) {
                  *piVar19 = iStack_278;
                  *(undefined4 *)(iVar4 + 0x1c) = uStack_274;
                  *(undefined4 *)(iVar4 + 0x20) = uStack_270;
                  *(undefined4 *)(iVar4 + 0x24) = uStack_26c;
                  iStack_1e8 = *(int *)(*(int *)(iVar3 + 0x3c) + iVar16) + 8;
                  FUN_0c147af8(iVar4,auStack_204,&iStack_288);
                  *piVar19 = iStack_2a8;
                  *(int *)(iVar4 + 0x1c) = iStack_2a4;
                  *(undefined4 *)(iVar4 + 0x20) = uStack_2a0;
                  *(int *)(iVar4 + 0x24) = iStack_29c;
                }
              }
              uVar24 = *(uint *)(iVar3 + 0x34);
            }
            uVar14 = uVar22 + 1;
          } while (uVar14 < uVar24);
          uVar14 = *(uint *)(iVar3 + 0x38);
        }
        uStack_2dc = uStack_2dc + 1;
      } while (uStack_2dc < uVar14);
    }
    else {
      uStack_2dc = 0;
      iStack_2d8 = 0;
      do {
        iVar20 = *(int *)(*(int *)(iVar3 + 0x40) + uStack_2dc * 4);
        iStack_2c4 = iStack_2bc + 1;
        iStack_2bc = iVar20 + iStack_2c4 + -1;
        if (iStack_29c < iStack_2c4) break;
        uVar24 = *(uint *)(iVar3 + 0x34);
        iStack_2c0 = ((*(int *)(iVar3 + 0x1c) + uVar9 + -1) - iVar5) + uVar6;
        if (uVar24 != 0) {
          uVar14 = 0;
          do {
            iVar15 = iStack_2d8 * 4;
            puVar21 = *(uint **)(*(int *)(iVar3 + 0x3c) + iStack_2d8 * 4);
            if (puVar21 == (uint *)0x0) {
              uStack_2e4 = 0;
            }
            else {
              uStack_2e4 = *puVar21;
            }
            iStack_2c8 = iStack_2c0 + 1;
            iStack_2c0 = iStack_2c8 + *(int *)(*(int *)(iVar3 + 0x44) + uVar14 * 4) + -1;
            piVar11 = (int *)(*(int *)(iVar3 + 0x44) + uVar14 * 4);
            uVar22 = uVar14;
            if (uVar14 < uVar24 - 1) {
              iVar16 = 0;
              puVar23 = (undefined4 *)(*(int *)(iVar3 + 0x3c) + iVar15 + -4);
              do {
                puVar23 = puVar23 + 1;
                if (((int *)*puVar23 == (int *)0x0) || (-1 < *(int *)*puVar23 << 0x1f)) break;
                piVar11 = piVar11 + 1;
                iVar16 = iVar16 + 1;
                iStack_2c0 = iStack_2c0 + *piVar11;
                uVar22 = uVar22 + 1;
              } while (iVar16 != (uVar24 - 1) - uVar14);
            }
            else {
              iVar16 = 0;
            }
            iStack_2d8 = iStack_2d8 + 1 + iVar16;
            if (iStack_2a4 <= iStack_2bc) {
              uVar24 = bStack_10b & 0x1f;
              iStack_2b0 = iStack_2c0;
              iStack_2b4 = iStack_2c4;
              iStack_2b8 = iStack_2c8;
              if (((int)((uint)bStack_10b << 0x1d) < 0) &&
                 ((int)(*(int *)(iVar3 + 0x1c) + uVar9) < iStack_2c8)) {
                iStack_2b8 = iStack_2c8 - (int)uStack_110 / 2;
              }
              if (((int)(uVar24 << 0x1e) < 0) &&
                 ((int)(*(int *)(iVar3 + 0x20) + uVar7) < iStack_2c4)) {
                iStack_2b4 = iStack_2c4 - (int)uStack_110 / 2;
              }
              if (((int)(uVar24 << 0x1c) < 0) &&
                 (iStack_2c0 < (int)((*(int *)(iVar3 + 0x24) - uVar10) + -1))) {
                iStack_2b0 = (uStack_110 & 1) + (int)uStack_110 / 2 + iStack_2c0;
              }
              iStack_2ac = iStack_2bc;
              if (((int)(uVar24 << 0x1f) < 0) &&
                 (iStack_2bc < (int)((*(int *)(iVar3 + 0x28) - uVar8) + -1))) {
                iStack_2ac = (uStack_110 & 1) + (int)uStack_110 / 2 + iStack_2bc;
              }
              if ((uStack_2dc == *(uint *)(iVar3 + 0x4c)) && (uVar14 == *(uint *)(iVar3 + 0x48))) {
                uVar2 = *(ushort *)(iVar3 + 0x30);
                uVar24 = uVar2 & 0x60;
                uVar18 = (ushort)uVar24;
                uVar17 = (ushort)(uVar24 == 0x20) << 5;
                if ((int)((uint)uVar2 << 0x1e) < 0) {
                  uVar17 = uVar17 | 2;
                  uVar18 = uVar17;
                  if ((uVar2 & 4) != 0) {
LAB_0c1915c6:
                    uVar18 = uVar17 | 4;
                  }
                  uVar17 = uVar18;
                  if ((uVar2 & 8) != 0) {
LAB_0c191568:
                    uVar18 = uVar17 | 8;
                  }
                }
                else {
                  if ((uVar2 & 4) != 0) goto LAB_0c1915c6;
                  if ((uVar2 & 8) != 0) goto LAB_0c191568;
                  if (uVar24 != 0x20) goto LAB_0c1913c4;
                }
                *(ushort *)(iVar3 + 0x30) = uVar18;
                *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 8;
                FUN_0c14909c(auStack_e4);
                iStack_d4 = iVar4;
                FUN_0c147a78(auStack_204);
                iStack_1f4 = iVar4;
                FUN_0c13dd94(iVar3,0x50000,auStack_e4);
                FUN_0c13e294(iVar3,0x50000,auStack_204);
                *(undefined2 *)(iVar3 + 0x30) = uVar1;
                *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) & 0xf7;
              }
              else {
LAB_0c1913c4:
                FUN_0c17a1e8(auStack_e4,auStack_1a0,0xbc);
                FUN_0c17a1e8(auStack_204,auStack_268,100);
              }
              uStack_dc = uStack_2dc;
              uStack_1fc = uStack_2dc;
              uStack_1f8 = uVar14;
              uStack_d8 = uVar14;
              FUN_0c1491ac(iVar4,auStack_e4,&iStack_2b8);
              if (*(int *)(*(int *)(iVar3 + 0x3c) + iVar15) != 0) {
                iVar16 = func_0x0c195d2c(iVar3,0x50000,0x12);
                iStack_278 = iVar16;
                iVar12 = func_0x0c195d2c(iVar3,0x50000,0x13);
                iStack_278 = iVar12;
                iVar13 = func_0x0c195d2c(iVar3,0x50000,0x10);
                iStack_278 = iVar13;
                iStack_278 = func_0x0c195d2c(iVar3,0x50000,0x11);
                iStack_288 = iStack_2c8 + iVar16;
                iStack_284 = iStack_2c4 + iVar13;
                iStack_280 = iStack_2c0 - iVar12;
                iStack_27c = iStack_2bc - iStack_278;
                FUN_0c178108(auStack_2d0,*(int *)(*(int *)(iVar3 + 0x3c) + iVar15) + 8,uStack_23c,
                             uStack_1bc,uStack_1c0,(iStack_280 - iStack_288) + 1,
                             (uStack_2e4 << 0x1e) >> 0x1f);
                if ((uStack_2e4 & 2) == 0) {
                  iStack_27c = iStack_2c4 + iVar20 / 2;
                  iStack_284 = iStack_27c - iStack_2cc / 2;
                  iStack_27c = iStack_27c + iStack_2cc / 2;
                }
                iVar16 = FUN_0c172e1c(&iStack_278,&iStack_2a8,&iStack_2c8);
                if (iVar16 != 0) {
                  *piVar19 = iStack_278;
                  *(undefined4 *)(iVar4 + 0x1c) = uStack_274;
                  *(undefined4 *)(iVar4 + 0x20) = uStack_270;
                  *(undefined4 *)(iVar4 + 0x24) = uStack_26c;
                  iStack_1e8 = *(int *)(*(int *)(iVar3 + 0x3c) + iVar15) + 8;
                  FUN_0c147af8(iVar4,auStack_204,&iStack_288);
                  *piVar19 = iStack_2a8;
                  *(int *)(iVar4 + 0x1c) = iStack_2a4;
                  *(undefined4 *)(iVar4 + 0x20) = uStack_2a0;
                  *(int *)(iVar4 + 0x24) = iStack_29c;
                }
              }
              uVar24 = *(uint *)(iVar3 + 0x34);
            }
            uVar14 = uVar22 + 1;
          } while (uVar14 < uVar24);
          uVar14 = *(uint *)(iVar3 + 0x38);
        }
        uStack_2dc = uStack_2dc + 1;
      } while (uStack_2dc < uVar14);
    }
  }
  *piVar19 = iStack_298;
  *(undefined4 *)(iVar4 + 0x1c) = uStack_294;
  *(undefined4 *)(iVar4 + 0x20) = uStack_290;
  *(undefined4 *)(iVar4 + 0x24) = uStack_28c;
  return;
}


