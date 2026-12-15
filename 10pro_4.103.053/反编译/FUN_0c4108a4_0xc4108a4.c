// FUN_0c4108a4 @ 0xc4108a4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c4110c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 *
FUN_0c4108a4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_98;
  undefined4 *puStack_88;
  undefined4 *puStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 auStack_70 [48];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_3 = 0x2cdabc0c;
  param_3[1] = param_4;
  param_3[2] = param_5;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[3] = 0;
  *(undefined1 *)(param_3 + 4) = param_6;
  param_3[6] = 0;
  *(undefined1 *)(param_3 + 7) = 0;
  param_3[10] = 0;
  puVar2 = (uint *)FUN_0c9c1e5c(0x28);
  if (puVar2 != (uint *)0x0) {
    func_0x0c596e18(puVar2,0,0x28);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
  }
  param_3[5] = puVar2;
  FUN_0c4075a0(auStack_70);
  uStack_80 = uStack_80 & 0xff000000;
  uStack_40 = 0;
  uStack_3c = 0;
  uVar3 = FUN_0c4ad338(uStack_80);
  uStack_7c = uStack_7c & 0xff000000;
  uStack_38 = 0;
  uStack_34 = 0;
  uVar4 = FUN_0c4ad338(uStack_7c);
  puVar13 = (undefined4 *)puVar2[4];
  uVar11 = puVar2[5];
  puVar19 = (undefined4 *)puVar2[2];
  puVar8 = (undefined4 *)puVar2[1];
  uVar17 = (int)puVar19 - (int)puVar8;
  if (puVar19 == puVar8) {
    if ((int)puVar13 + uVar11 != 0) goto LAB_0c41098c;
LAB_0c4109d8:
    puVar6 = (undefined4 *)puVar2[3];
    if (puVar13 < (undefined4 *)0x38) {
      if (uVar17 < (int)puVar6 - *puVar2) {
        if (puVar19 == puVar6) {
          uVar7 = FUN_0c9c1e5c(0xfc0);
          puVar19 = (undefined4 *)puVar2[1];
          if (puVar19 == (undefined4 *)*puVar2) {
            puVar13 = (undefined4 *)puVar2[2];
            puVar8 = (undefined4 *)puVar2[3];
            if (puVar13 < puVar8) {
              iVar5 = ((int)puVar8 - (int)puVar13 >> 2) + 1 >> 1;
              bVar22 = puVar13 != puVar19;
              puVar19 = puVar19 + iVar5;
              if (bVar22) {
                puVar19 = (undefined4 *)func_0x0c595c58(puVar19);
                puVar13 = (undefined4 *)puVar2[2];
              }
              puVar2[1] = (uint)puVar19;
              puVar2[2] = (uint)(puVar13 + iVar5);
            }
            else {
              puVar13 = (undefined4 *)((int)puVar8 - (int)puVar19 >> 2);
              uVar11 = (int)puVar13 * 2;
              if (uVar11 == 0) {
                uVar11 = 4;
                iVar5 = 4;
              }
              else {
                if (0x3fffffff < uVar11) goto LAB_0c410fbc;
                iVar5 = (int)puVar13 << 3;
                uVar11 = uVar11 + 3 & 0xfffffffc;
              }
              uVar17 = FUN_0c9c1e5c(iVar5);
              puVar13 = (undefined4 *)puVar2[1];
              puVar19 = (undefined4 *)(uVar17 + uVar11);
              puVar8 = (undefined4 *)((int)puVar19 + (puVar2[2] - (int)puVar13));
              if (puVar19 != puVar8) {
                uVar11 = (puVar2[2] - (int)puVar13) - 4;
                if ((uVar11 < 0x19) || (puVar19 == puVar13 + 1)) {
                  puVar13 = puVar13 + -1;
                  puVar6 = puVar19;
                  do {
                    puVar13 = puVar13 + 1;
                    puVar9 = puVar6 + 1;
                    *puVar6 = *puVar13;
                    puVar6 = puVar9;
                  } while (puVar8 != puVar9);
                }
                else {
                  uVar11 = (uVar11 >> 2) + 1;
                  puVar6 = puVar19;
                  puVar9 = puVar13;
                  do {
                    uVar16 = puVar9[1];
                    *puVar6 = *puVar9;
                    puVar6[1] = uVar16;
                    puVar6 = puVar6 + 2;
                    puVar9 = puVar9 + 2;
                  } while (puVar6 != puVar19 + (uVar11 & 0xfffffffe));
                  if ((int)(uVar11 * -0x80000000) < 0) {
                    puVar19[uVar11 & 0xfffffffe] = puVar13[uVar11 & 0xfffffffe];
                  }
                }
              }
              uVar11 = *puVar2;
              puVar2[1] = (uint)puVar19;
              puVar2[2] = (uint)puVar8;
              *puVar2 = uVar17;
              uVar21 = puVar2[3];
              puVar2[3] = uVar17 + iVar5;
              if (uVar11 != 0) {
                FUN_0c9c1eac(uVar11,uVar21 - uVar11);
                puVar19 = (undefined4 *)puVar2[1];
              }
            }
          }
          puVar19[-1] = uVar7;
          puVar9 = (undefined4 *)puVar2[1];
          puVar13 = (undefined4 *)puVar2[2];
          puVar2[1] = (uint)(puVar9 + -1);
          uVar7 = puVar9[-1];
          puVar2[1] = (uint)puVar9;
          if (puVar13 == (undefined4 *)puVar2[3]) {
            puVar19 = (undefined4 *)*puVar2;
            if (puVar9 <= puVar19) {
              iVar5 = (int)puVar13 - (int)puVar19 >> 2;
              uVar11 = iVar5 * 2;
              if (uVar11 == 0) {
                iVar5 = 4;
                puVar19 = (undefined4 *)0x0;
              }
              else {
                if (0x3fffffff < uVar11) goto LAB_0c410fbc;
                iVar5 = iVar5 << 3;
                puVar19 = (undefined4 *)(uVar11 & 0xfffffffc);
              }
              uVar11 = FUN_0c9c1e5c(iVar5);
              puVar8 = (undefined4 *)puVar2[1];
              puVar6 = (undefined4 *)(uVar11 + (int)puVar19);
              puVar13 = (undefined4 *)((puVar2[2] - (int)puVar8) + (int)puVar6);
              bVar22 = puVar6 != puVar13;
              if (bVar22) {
                puVar19 = puVar6;
              }
              while (bVar22) {
                if (puVar19 != (undefined4 *)0x0) {
                  *puVar19 = *puVar8;
                }
                puVar19 = puVar19 + 1;
                bVar22 = puVar13 != puVar19;
                puVar8 = puVar8 + 1;
              }
              puVar2[1] = (uint)puVar6;
              puVar2[2] = (uint)puVar13;
              uVar17 = *puVar2;
              puVar9 = (undefined4 *)puVar2[3];
              *puVar2 = uVar11;
              puVar2[3] = iVar5 + uVar11;
              if (uVar17 != 0) {
                FUN_0c9c1eac(uVar17,(int)puVar9 - uVar17);
                puVar13 = (undefined4 *)puVar2[2];
                puVar9 = extraout_r1_03;
              }
              goto LAB_0c410d28;
            }
            iVar14 = ((int)puVar9 - (int)puVar19 >> 2) + 1 >> 1;
            iVar5 = (int)puVar13 - (int)puVar9;
            puVar13 = puVar9 + -iVar14;
            puVar19 = puVar13;
            if (iVar5 != 0) {
              func_0x0c595c58(puVar13,puVar9,iVar5);
              puVar9 = extraout_r1_05;
              puVar19 = (undefined4 *)(puVar2[1] + iVar14 * -4);
            }
            puVar13 = (undefined4 *)(iVar5 + (int)puVar13);
            puVar2[1] = (uint)puVar19;
            puVar2[2] = (uint)puVar13;
          }
          else {
LAB_0c410d28:
            if (puVar13 == (undefined4 *)0x0) goto LAB_0c410a08;
          }
          *puVar13 = uVar7;
          puVar13 = (undefined4 *)puVar2[2];
        }
        else {
          uVar23 = FUN_0c9c1e5c(0xfc0);
          puVar9 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
          puVar13 = (undefined4 *)puVar2[2];
          if (puVar13 == (undefined4 *)puVar2[3]) {
            puVar19 = (undefined4 *)*puVar2;
            puVar9 = (undefined4 *)puVar2[1];
            if (puVar19 < puVar9) {
              iVar5 = ((int)puVar9 - (int)puVar19 >> 2) + 1 >> 1;
              iVar14 = (int)puVar13 - (int)puVar9;
              puVar13 = puVar9 + -iVar5;
              puVar19 = puVar13;
              if (iVar14 != 0) {
                func_0x0c595c58(puVar13,puVar9,iVar14);
                puVar9 = extraout_r1_04;
                puVar19 = (undefined4 *)(puVar2[1] + iVar5 * -4);
              }
              puVar13 = (undefined4 *)(iVar14 + (int)puVar13);
              puVar2[1] = (uint)puVar19;
              puVar2[2] = (uint)puVar13;
              goto LAB_0c410a04;
            }
            iVar5 = (int)puVar13 - (int)puVar19 >> 2;
            uVar11 = iVar5 * 2;
            if (uVar11 == 0) {
              iVar5 = 4;
              uVar11 = 0;
            }
            else {
              if (0x3fffffff < uVar11) goto LAB_0c410fbc;
              iVar5 = iVar5 << 3;
              uVar11 = uVar11 & 0xfffffffc;
            }
            uVar17 = FUN_0c9c1e5c(iVar5);
            puVar19 = (undefined4 *)puVar2[1];
            puVar6 = (undefined4 *)(uVar11 + uVar17);
            puVar13 = (undefined4 *)((puVar2[2] - (int)puVar19) + (int)puVar6);
            for (puVar8 = puVar6; puVar8 != puVar13; puVar8 = puVar8 + 1) {
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = *puVar19;
              }
              puVar19 = puVar19 + 1;
            }
            uVar11 = *puVar2;
            puVar9 = (undefined4 *)puVar2[3];
            puVar2[1] = (uint)puVar6;
            puVar2[2] = (uint)puVar13;
            *puVar2 = uVar17;
            puVar2[3] = iVar5 + uVar17;
            if (uVar11 == 0) goto LAB_0c410a02;
            FUN_0c9c1eac(uVar11,(int)puVar9 - uVar11);
            puVar13 = (undefined4 *)puVar2[2];
            puVar9 = extraout_r1_02;
            if (puVar13 != (undefined4 *)0x0) goto LAB_0c410a04;
            puVar13 = (undefined4 *)0x0;
          }
          else {
LAB_0c410a02:
            if (puVar13 != (undefined4 *)0x0) {
LAB_0c410a04:
              *puVar13 = (int)uVar23;
              puVar13 = (undefined4 *)puVar2[2];
            }
          }
        }
LAB_0c410a08:
        puVar19 = puVar13 + 1;
        puVar6 = (undefined4 *)puVar2[1];
        puVar2[2] = (uint)puVar19;
      }
      else {
        iVar5 = (int)((int)puVar6 - *puVar2) >> 2;
        uVar11 = iVar5 * 2;
        if (uVar11 == 0) {
          iVar5 = 4;
        }
        else {
          if (0x3fffffff < uVar11) goto LAB_0c410fbc;
          iVar5 = iVar5 << 3;
        }
        puVar19 = (undefined4 *)FUN_0c9c1e5c(iVar5);
        puStack_84 = (undefined4 *)((int)puVar19 + iVar5);
        puVar6 = (undefined4 *)(uVar17 + (int)puVar19);
        uVar7 = FUN_0c9c1e5c(0xfc0);
        puStack_88 = puVar19;
        if (puVar6 == puStack_84) {
          if (puVar6 <= puVar19) {
            puVar13 = (undefined4 *)(iVar5 >> 2);
            if (0x3fffffff < (uint)(iVar5 >> 1)) {
LAB_0c410fbc:
              uVar23 = FUN_0ca47fd4();
              puVar19 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
              piVar18 = (int *)uVar23;
              *(undefined1 *)(piVar18 + 7) = 1;
              uStack_f8 = *puVar19;
              piStack_f4 = (int *)puVar19[1];
              if (piStack_f4 != (int *)0x0) {
                piVar15 = piStack_f4 + 1;
                do {
                  ExclusiveAccess(piVar15);
                  bVar22 = (bool)hasExclusiveAccess(piVar15);
                } while (!bVar22);
                *piVar15 = *piVar15 + 1;
              }
              FUN_0c407b3c(auStack_120,&uStack_f8,1);
              piVar15 = piStack_f4;
              if ((piStack_f4 != (int *)0x0) &&
                 (iVar5 = piStack_f4[1], piStack_f4[1] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)(*piStack_f4 + 8))();
                FUN_0c9c1c5c(piVar15);
              }
              iVar14 = piVar18[5];
              uVar11 = (*(int *)(iVar14 + 0x14) + *(int *)(iVar14 + 0x10)) - 1;
              iVar5 = *(int *)(*(int *)(iVar14 + 4) + (uVar11 / 0x38) * 4);
              *(int *)(iVar14 + 0x24) = iStack_98;
              if (*(char *)(puVar13 + 0x21) == '\0') {
                (**(code **)(*piVar18 + 0x6c))(piVar18,auStack_120);
              }
              else {
                puVar8 = (undefined4 *)(iVar5 + (uVar11 % 0x38) * 0x48);
                puVar19 = (undefined4 *)(iStack_98 + 0x18);
                func_0x0c597190(puVar13,&uStack_118);
                uStack_108 = *puVar19;
                uStack_104 = *(undefined4 *)(iStack_98 + 0x1c);
                uStack_100 = *(undefined4 *)(iStack_98 + 0x20);
                uStack_fc = *(undefined4 *)(iStack_98 + 0x24);
                *puVar19 = uStack_118;
                *(undefined4 *)(iStack_98 + 0x1c) = uStack_114;
                *(undefined4 *)(iStack_98 + 0x20) = uStack_110;
                *(undefined4 *)(iStack_98 + 0x24) = uStack_10c;
                uStack_f8 = *puVar8;
                piStack_f4 = (int *)puVar8[1];
                uStack_f0 = puVar8[2];
                uStack_ec = puVar8[3];
                uStack_e8 = puVar8[4];
                uStack_e4 = puVar8[5];
                uStack_e0 = puVar8[6];
                uStack_dc = puVar8[7];
                uStack_d8 = puVar8[8];
                uStack_d4 = puVar8[9];
                uStack_d0 = puVar8[10];
                uStack_cc = puVar8[0xb];
                uVar23 = FUN_0ca9d338(uStack_114);
                uVar3 = FUN_0ca9d338(uStack_118);
                FUN_0c4079e8(uVar3,param_2,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),puVar8);
                (**(code **)(*piVar18 + 0x6c))(piVar18,auStack_120);
                *puVar8 = uStack_f8;
                puVar8[1] = piStack_f4;
                puVar8[2] = uStack_f0;
                puVar8[3] = uStack_ec;
                puVar8[4] = uStack_e8;
                puVar8[5] = uStack_e4;
                puVar8[6] = uStack_e0;
                puVar8[7] = uStack_dc;
                puVar8[8] = uStack_d8;
                puVar8[9] = uStack_d4;
                puVar8[10] = uStack_d0;
                puVar8[0xb] = uStack_cc;
                *puVar19 = uStack_108;
                *(undefined4 *)(iStack_98 + 0x1c) = uStack_104;
                *(undefined4 *)(iStack_98 + 0x20) = uStack_100;
                *(undefined4 *)(iStack_98 + 0x24) = uStack_fc;
              }
              puVar19 = (undefined4 *)FUN_0c407b80(auStack_120);
              return puVar19;
            }
            puStack_88 = (undefined4 *)FUN_0c9c1e5c((int)puVar13 * 8);
            puStack_84 = puStack_88 + (int)puVar13 * 2;
            puVar6 = (undefined4 *)((iVar5 >> 1 & 0xfffffffcU) + (int)puStack_88);
            FUN_0c9c1eac(puVar19,iVar5);
            goto LAB_0c410b20;
          }
          puVar6 = puVar6 + -(((int)uVar17 >> 2) + 1 >> 1);
LAB_0c410b26:
          puVar19 = puVar6 + 1;
          *puVar6 = uVar7;
        }
        else {
LAB_0c410b20:
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c410b26;
          puVar19 = (undefined4 *)0x4;
        }
        puVar13 = (undefined4 *)puVar2[1];
        puVar8 = (undefined4 *)puVar2[2];
        if (puVar13 != puVar8) {
          do {
            puVar9 = puStack_88;
            puVar20 = puVar6;
            if (puStack_88 == puVar6) {
              if (puVar19 < puStack_84) {
                iVar5 = ((int)puStack_84 - (int)puVar19 >> 2) + 1 >> 1;
                puVar20 = puStack_88 + iVar5;
                if (puVar19 == puStack_88) {
                  puVar19 = puVar19 + iVar5;
                }
                else {
                  func_0x0c595c58(puVar20,puStack_88);
                  puVar19 = puVar19 + iVar5;
                }
              }
              else {
                iVar14 = (int)puStack_84 - (int)puStack_88;
                iVar5 = iVar14 >> 2;
                puVar13 = (undefined4 *)(iVar5 * 2);
                if (puVar13 == (undefined4 *)0x0) {
                  uVar11 = 4;
                  iVar5 = 4;
                }
                else {
                  if ((undefined4 *)0x3fffffff < puVar13) goto LAB_0c410fbc;
                  iVar5 = iVar5 << 3;
                  uVar11 = (int)puVar13 + 3U & 0xfffffffc;
                }
                puVar9 = (undefined4 *)FUN_0c9c1e5c(iVar5);
                iVar10 = (int)puVar19 - (int)puVar6;
                puVar20 = (undefined4 *)(uVar11 + (int)puVar9);
                puVar19 = (undefined4 *)((int)puVar20 + iVar10);
                puStack_84 = (undefined4 *)(iVar5 + (int)puVar9);
                if (puVar20 != puVar19) {
                  uVar11 = iVar10 - 4;
                  if ((uVar11 < 0x19) || (puVar20 == puVar6 + 1)) {
                    puVar6 = puVar6 + -1;
                    puVar13 = puVar20;
                    do {
                      puVar6 = puVar6 + 1;
                      puVar12 = puVar13 + 1;
                      *puVar13 = *puVar6;
                      puVar13 = puVar12;
                    } while (puVar19 != puVar12);
                  }
                  else {
                    uVar11 = (uVar11 >> 2) + 1;
                    puVar13 = puVar6;
                    puVar12 = puVar20;
                    do {
                      uVar7 = puVar13[1];
                      *puVar12 = *puVar13;
                      puVar12[1] = uVar7;
                      puVar12 = puVar12 + 2;
                      puVar13 = puVar13 + 2;
                    } while (puVar20 + (uVar11 & 0xfffffffe) != puVar12);
                    if ((uVar11 & 1) != 0) {
                      puVar20[uVar11 & 0xfffffffe] = puVar6[uVar11 & 0xfffffffe];
                    }
                  }
                }
                if (puStack_88 == (undefined4 *)0x0) {
                  puVar13 = (undefined4 *)puVar2[1];
                }
                else {
                  FUN_0c9c1eac(puStack_88,iVar14);
                  puVar13 = (undefined4 *)puVar2[1];
                }
              }
            }
            puVar8 = puVar8 + -1;
            puVar6 = puVar20 + -1;
            *puVar6 = *puVar8;
            puStack_88 = puVar9;
          } while (puVar8 != puVar13);
        }
        uVar11 = *puVar2;
        *puVar2 = (uint)puStack_88;
        puVar9 = (undefined4 *)puVar2[3];
        puVar2[1] = (uint)puVar6;
        puVar2[2] = (uint)puVar19;
        puVar2[3] = (uint)puStack_84;
        if (uVar11 != 0) {
          FUN_0c9c1eac(uVar11,(int)puVar9 - uVar11);
          puVar6 = (undefined4 *)puVar2[1];
          puVar19 = (undefined4 *)puVar2[2];
          puVar9 = extraout_r1_01;
        }
      }
    }
    else {
      puVar2[4] = (uint)(puVar13 + -0xe);
      puVar9 = puVar8 + 1;
      uVar7 = *puVar8;
      puVar2[1] = (uint)puVar9;
      if (puVar19 == puVar6) {
        puVar13 = (undefined4 *)*puVar2;
        if (puVar9 <= puVar13) {
          iVar5 = (int)puVar19 - (int)puVar13 >> 2;
          uVar11 = iVar5 * 2;
          if (uVar11 == 0) {
            iVar5 = 4;
            uVar11 = 0;
          }
          else {
            if (0x3fffffff < uVar11) goto LAB_0c410fbc;
            iVar5 = iVar5 << 3;
            uVar11 = uVar11 & 0xfffffffc;
          }
          uVar17 = FUN_0c9c1e5c(iVar5);
          puVar13 = (undefined4 *)puVar2[1];
          puVar6 = (undefined4 *)(uVar17 + uVar11);
          puVar19 = (undefined4 *)((int)puVar6 + (int)(puVar2[2] - (int)puVar13));
          bVar22 = puVar6 != puVar19;
          puVar8 = (undefined4 *)(puVar2[2] - (int)puVar13);
          if (bVar22) {
            puVar8 = puVar6;
          }
          while (bVar22) {
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar13;
            }
            puVar8 = puVar8 + 1;
            bVar22 = puVar19 != puVar8;
            puVar13 = puVar13 + 1;
          }
          uVar11 = *puVar2;
          puVar9 = (undefined4 *)puVar2[3];
          puVar2[1] = (uint)puVar6;
          puVar2[2] = (uint)puVar19;
          *puVar2 = uVar17;
          puVar2[3] = iVar5 + uVar17;
          if (uVar11 != 0) {
            FUN_0c9c1eac(uVar11,(int)puVar9 - uVar11);
            puVar19 = (undefined4 *)puVar2[2];
            puVar9 = extraout_r1_00;
          }
          goto LAB_0c410a40;
        }
        iVar5 = ((int)puVar9 - (int)puVar13 >> 2) + 1 >> 1;
        iVar14 = (int)puVar19 - (int)puVar9;
        puVar13 = puVar9 + -iVar5;
        uVar23 = CONCAT44(puVar9,puVar13);
        if (iVar14 != 0) {
          uVar23 = func_0x0c595c58(puVar13,puVar9,iVar14);
          puVar13 = (undefined4 *)(puVar2[1] + iVar5 * -4);
        }
        puVar9 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
        puVar19 = (undefined4 *)(iVar14 + (int)uVar23);
        puVar2[1] = (uint)puVar13;
        puVar2[2] = (uint)puVar19;
LAB_0c410a46:
        *puVar19 = uVar7;
        puVar19 = (undefined4 *)puVar2[2];
      }
      else {
LAB_0c410a40:
        if (puVar19 != (undefined4 *)0x0) goto LAB_0c410a46;
      }
      puVar19 = puVar19 + 1;
      puVar6 = (undefined4 *)puVar2[1];
      puVar2[2] = (uint)puVar19;
    }
    uVar11 = puVar2[5];
    puVar8 = puVar9;
    if (puVar6 == puVar19) goto LAB_0c41098c;
    uVar21 = uVar11 + puVar2[4];
    uVar17 = uVar21 >> 3;
    puVar8 = (undefined4 *)(uVar17 * 0x24924925);
    piVar18 = puVar6 + uVar17 / 7;
  }
  else {
    uVar21 = (int)puVar13 + uVar11;
    if (((int)uVar17 >> 2) * 0x38 - 1U == uVar21) goto LAB_0c4109d8;
    uVar17 = uVar21 >> 3;
    piVar18 = puVar8 + uVar17 / 7;
  }
  iVar5 = *piVar18 + (uVar21 + (uVar17 / 7) * -0x38) * 0x48;
  if (iVar5 != 0) {
    uStack_30 = 0;
    uStack_2c = 0x3ff00000;
    uStack_40 = uVar3;
    uStack_38 = uVar4;
    func_0x0c595e30(iVar5,auStack_70,0x48);
    uVar11 = puVar2[5];
    puVar8 = extraout_r1;
  }
LAB_0c41098c:
  puVar2[5] = uVar11 + 1;
  iVar5 = param_3[5];
  uVar3 = func_0x0c597618(0,puVar8);
  *(undefined4 *)(iVar5 + 0x18) = uVar3;
  uVar3 = func_0x0c597618(0);
  *(undefined4 *)(iVar5 + 0x1c) = uVar3;
  func_0x0c595e58(*(undefined4 *)(iVar5 + 0x18));
  func_0x0c595e58(*(undefined4 *)(iVar5 + 0x1c));
  cVar1 = *(char *)(param_3 + 4);
  uVar3 = *(undefined4 *)(param_3[1] + 8);
  *(undefined4 *)(iVar5 + 0x20) = uVar3;
  if (cVar1 != '\0') {
    func_0x0c597878(uVar3,1);
    func_0x0c595df8(*(undefined4 *)(iVar5 + 0x20),0xc40ebf5);
    return param_3;
  }
  func_0x0c597878();
  uVar3 = FUN_0c9c1e5c(0x78);
  *(undefined4 *)(iVar5 + 0x24) = uVar3;
  func_0x0c596a78(*(undefined4 *)(iVar5 + 0x20));
  return param_3;
}


