// FUN_0c3e0ff0 @ 0xc3e0ff0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3e0ff0(uint param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int extraout_r1;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  int iVar26;
  uint *puVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  bool bVar32;
  undefined8 uVar33;
  uint in_stack_00000000;
  uint *in_stack_00000004;
  undefined4 uVar34;
  undefined4 *puStack_c8;
  undefined1 auStack_b8 [12];
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint *puStack_8c;
  uint uStack_88;
  int iStack_84;
  uint **ppuStack_80;
  uint *puStack_7c;
  uint uStack_78;
  uint *puStack_74;
  uint **ppuStack_70;
  undefined4 uStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  uint uStack_5c;
  uint *puStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x0c596e18(&uStack_50,0,0x28);
  FUN_0c3a0924(param_1);
  puVar1 = (uint *)FUN_0c3a094c();
  uVar2 = FUN_0c3a1014(param_1);
  puVar24 = (uint *)0x2cc1b290;
  puStack_68 = (uint *)0x2cc1b290;
  uStack_64 = 0x2cc1b438;
  FUN_0c3e0664(3,0x2cc1b45c,0x2cc1b438,0xb9);
  if (100 < puVar1[0x20]) {
    uVar2 = 0x2cc1b41c;
    goto LAB_0c3e1140;
  }
  if ((puVar1[0x20] != 0) || (puVar1[0x23] != 0)) goto LAB_0c3e103e;
  puStack_68 = (uint *)0x2cc1b290;
  uStack_64 = 0x2cc1b438;
  FUN_0c3e0664(3,0x2cc1b488,0x2cc1b438,0xc2);
  iVar3 = FUN_0c9c1e5c(0x7c);
  iStack_54 = iVar3;
  if (iVar3 == 0) {
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar3 = FUN_0c283c3c(uVar2,iStack_54,0x2cd93ecc,0xc3e0689);
    if (iVar3 < 0) goto LAB_0c3e115a;
  }
  else {
    func_0x0c596e18(iVar3,0,0x7c);
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar3 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,0xc3e0689);
    if (iVar3 < 0) {
      FUN_0c9c1eac(iStack_54,0x7c);
LAB_0c3e115a:
      uVar2 = 0x2cc11244;
LAB_0c3e1140:
      uVar17 = FUN_0c3a0ce0(param_1,in_stack_00000000,200,uVar2);
      return uVar17;
    }
  }
  *(uint **)(iStack_54 + 0x78) = puVar1;
  puVar23 = (uint *)puVar1[1];
  puVar4 = (uint *)puVar1[2];
  uVar17 = (int)puVar4 - (int)puVar23;
  puVar27 = (uint *)((int)uVar17 >> 2);
  uVar18 = puVar1[4];
  uVar13 = puVar1[5];
  if (puVar4 == puVar23) {
    if (uVar13 + uVar18 == 0) goto LAB_0c3e1162;
  }
  else {
    uVar9 = uVar13 + uVar18;
    if ((int)puVar27 * 0x400 - 1U == uVar9) {
LAB_0c3e1162:
      puVar10 = (uint *)puVar1[3];
      if (uVar18 < 0x400) {
        puVar25 = (uint *)0x0;
        if (uVar17 < (int)puVar10 - *puVar1) {
          if (puVar4 == puVar10) {
            uVar13 = FUN_0c9c1e5c(0x1000);
            puVar23 = (uint *)puVar1[1];
            if (puVar23 == (uint *)*puVar1) {
              puVar4 = (uint *)puVar1[2];
              puVar10 = (uint *)puVar1[3];
              if (puVar4 < puVar10) {
                iVar3 = ((int)puVar10 - (int)puVar4 >> 2) + 1 >> 1;
                bVar32 = puVar4 != puVar23;
                puVar23 = puVar23 + iVar3;
                if (bVar32) {
                  puVar23 = (uint *)func_0x0c595c58(puVar23);
                  puVar4 = (uint *)puVar1[2];
                }
                puVar1[1] = (uint)puVar23;
                puVar1[2] = (uint)(puVar4 + iVar3);
              }
              else {
                uVar18 = ((int)puVar10 - (int)puVar23 >> 2) << 1;
                uVar17 = uVar18;
                if (uVar18 == 0) {
                  uVar17 = 1;
                }
                puVar25 = (uint *)(uVar17 + 3);
                if (0x3fffffff < uVar18) goto LAB_0c3e16ec;
                uVar18 = FUN_0c9c1e5c(uVar17 * 4);
                puVar4 = (uint *)puVar1[1];
                puVar23 = (uint *)(((uint)puVar25 & 0xfffffffc) + uVar18);
                puVar10 = (uint *)((int)puVar23 + (puVar1[2] - (int)puVar4));
                puVar27 = (uint *)(uVar18 + uVar17 * 4);
                if (puVar23 != puVar10) {
                  uVar17 = (puVar1[2] - (int)puVar4) - 4;
                  if ((uVar17 < 0x19) || (puVar23 == puVar4 + 1)) {
                    puVar4 = puVar4 + -1;
                    puVar5 = puVar23;
                    do {
                      puVar4 = puVar4 + 1;
                      puVar19 = puVar5 + 1;
                      *puVar5 = *puVar4;
                      puVar5 = puVar19;
                    } while (puVar10 != puVar19);
                  }
                  else {
                    puVar24 = (uint *)((uVar17 >> 2) + 1);
                    puVar25 = puVar23 + ((uint)puVar24 & 0xfffffffe);
                    puVar5 = puVar23;
                    puVar19 = puVar4;
                    do {
                      puStack_58 = (uint *)puVar19[1];
                      puVar6 = puVar5 + 2;
                      uVar17 = *puVar19;
                      puVar19 = puVar19 + 2;
                      *puVar5 = uVar17;
                      puVar5[1] = (uint)puStack_58;
                      puVar5 = puVar6;
                    } while (puVar6 != puVar25);
                    if ((int)puVar24 * -0x80000000 < 0) {
                      puVar23[(uint)puVar24 & 0xfffffffe] = puVar4[(uint)puVar24 & 0xfffffffe];
                    }
                  }
                }
                uVar17 = *puVar1;
                uVar9 = puVar1[3];
                puVar1[1] = (uint)puVar23;
                puVar1[2] = (uint)puVar10;
                *puVar1 = uVar18;
                puVar1[3] = (uint)puVar27;
                if (uVar17 != 0) {
                  FUN_0c9c1eac(uVar17,uVar9 - uVar17);
                  puVar23 = (uint *)puVar1[1];
                }
              }
            }
            puVar23[-1] = uVar13;
            uVar13 = puVar1[1];
            puVar1[1] = uVar13 - 4;
            puVar23 = (uint *)puVar1[2];
            uVar17 = *(uint *)(uVar13 - 4);
            puVar1[1] = uVar13;
            if (puVar23 == (uint *)puVar1[3]) {
              uVar18 = *puVar1;
              if (uVar13 <= uVar18) {
                uVar13 = ((int)((int)puVar23 - uVar18) >> 2) << 1;
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                else if (0x3fffffff < uVar13) goto LAB_0c3e16ec;
                uVar33 = FUN_0c9c1e5c(uVar13 * 4);
                uVar18 = (uint)uVar33;
                puVar4 = (uint *)((uVar13 & 0xfffffffc) + uVar18);
                puVar24 = (uint *)puVar1[1];
                puVar23 = (uint *)((puVar1[2] - (int)puVar24) + (int)puVar4);
                bVar32 = puVar4 != puVar23;
                puVar27 = (uint *)((ulonglong)uVar33 >> 0x20);
                if (bVar32) {
                  puVar27 = puVar4;
                }
                while (bVar32) {
                  if (puVar27 != (uint *)0x0) {
                    *puVar27 = *puVar24;
                  }
                  puVar27 = puVar27 + 1;
                  bVar32 = puVar27 != puVar23;
                  puVar24 = puVar24 + 1;
                }
                uVar9 = *puVar1;
                uVar11 = puVar1[3];
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar23;
                *puVar1 = uVar18;
                puVar1[3] = uVar13 * 4 + uVar18;
                if (uVar9 != 0) {
                  FUN_0c9c1eac(uVar9,uVar11 - uVar9);
                  puVar23 = (uint *)puVar1[2];
                }
                goto LAB_0c3e1406;
              }
              iVar26 = ((int)(uVar13 - uVar18) >> 2) + 1 >> 1;
              iVar28 = (int)puVar23 - uVar13;
              iVar3 = uVar13 + iVar26 * -4;
              if (iVar28 != 0) {
                iVar3 = func_0x0c595c58(iVar3,uVar13,iVar28);
                uVar13 = puVar1[1];
              }
              puVar23 = (uint *)(iVar3 + iVar28);
              puVar1[1] = uVar13 + iVar26 * -4;
              puVar1[2] = (uint)puVar23;
LAB_0c3e1408:
              *puVar23 = uVar17;
            }
            else {
LAB_0c3e1406:
              if (puVar23 != (uint *)0x0) goto LAB_0c3e1408;
            }
            puVar23 = (uint *)puVar1[1];
            puVar27 = (uint *)(puVar1[2] + 4);
            puVar1[2] = (uint)puVar27;
          }
          else {
            uVar17 = FUN_0c9c1e5c(0x1000);
            puVar23 = (uint *)puVar1[2];
            if (puVar23 == (uint *)puVar1[3]) {
              uVar18 = *puVar1;
              uVar13 = puVar1[1];
              if (uVar13 <= uVar18) {
                uVar13 = ((int)((int)puVar23 - uVar18) >> 2) << 1;
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                else if (0x3fffffff < uVar13) goto LAB_0c3e16ec;
                uVar18 = FUN_0c9c1e5c(uVar13 * 4);
                puVar24 = (uint *)puVar1[1];
                puVar4 = (uint *)(uVar18 + (uVar13 & 0xfffffffc));
                puVar23 = (uint *)((puVar1[2] - (int)puVar24) + (int)puVar4);
                for (puVar27 = puVar4; puVar27 != puVar23; puVar27 = puVar27 + 1) {
                  if (puVar27 != (uint *)0x0) {
                    *puVar27 = *puVar24;
                  }
                  puVar24 = puVar24 + 1;
                }
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar23;
                uVar9 = *puVar1;
                uVar11 = puVar1[3];
                *puVar1 = uVar18;
                puVar1[3] = uVar13 * 4 + uVar18;
                if (uVar9 != 0) {
                  FUN_0c9c1eac(uVar9,uVar11 - uVar9);
                  puVar23 = (uint *)puVar1[2];
                }
                goto LAB_0c3e11e6;
              }
              iVar3 = ((int)(uVar13 - uVar18) >> 2) + 1 >> 1;
              iVar28 = (int)puVar23 - uVar13;
              iVar26 = uVar13 + iVar3 * -4;
              if (iVar28 != 0) {
                func_0x0c595c58(iVar26,uVar13,iVar28);
                uVar13 = puVar1[1];
              }
              puVar23 = (uint *)(iVar26 + iVar28);
              puVar1[1] = uVar13 + iVar3 * -4;
              puVar1[2] = (uint)puVar23;
LAB_0c3e11e8:
              *puVar23 = uVar17;
              puVar23 = (uint *)puVar1[2];
            }
            else {
LAB_0c3e11e6:
              if (puVar23 != (uint *)0x0) goto LAB_0c3e11e8;
            }
            puVar27 = puVar23 + 1;
            puVar23 = (uint *)puVar1[1];
            puVar1[2] = (uint)puVar27;
          }
        }
        else {
          iVar3 = (int)((int)puVar10 - *puVar1) >> 2;
          uVar13 = iVar3 << 1;
          if (uVar13 != 0) {
            if (uVar13 < 0x40000000) {
              puVar25 = (uint *)(iVar3 << 3);
              goto LAB_0c3e1240;
            }
LAB_0c3e16ec:
            uVar2 = 0xc3e16f1;
            piVar7 = (int *)FUN_0ca47fd4();
            puVar23 = puStack_68;
            iStack_84 = ((uint)&puStack_60 >> 0x10) - 0xcc;
            puStack_8c = puVar1;
            uStack_88 = param_1;
            ppuStack_80 = &puStack_60;
            puStack_7c = puVar24;
            uStack_78 = uVar17;
            puStack_74 = puVar25;
            ppuStack_70 = (uint **)puVar27;
            uStack_6c = uVar2;
            func_0x0c596e18(auStack_b8,0,0x28);
            FUN_0c3a0924(piVar7);
            puVar24 = (uint *)FUN_0c3a094c();
            uVar2 = FUN_0c3a1014(piVar7);
            iVar3 = FUN_0c3a1064(piVar7,*puVar23);
            if ((iVar3 == 0) && (iVar3 = FUN_0c3a0bd0(piVar7,puVar23[1],0x2cc1b4ac,200), iVar3 == 0)
               ) {
              FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0xe5);
            }
            puVar27 = puVar24 + 0x21;
            for (puVar1 = (uint *)puVar24[0x22]; puVar1 != puVar27; puVar1 = (uint *)puVar1[1]) {
              if (piVar7 == (int *)puVar1[2]) {
                if (puVar27 != puVar1) {
                  FUN_0c3a0c34(piVar7,puVar1[3]);
                  uVar17 = FUN_0c3a0c34(piVar7,puVar1[4]);
                  puVar1[3] = *puVar23;
                  puVar1[4] = puVar23[1];
                  return uVar17;
                }
                break;
              }
            }
            if ((puVar24[0x20] != 0) || (puVar24[0x23] != 0)) goto LAB_0c3e178e;
            iVar3 = FUN_0c9c1e5c(0x7c);
            if (iVar3 == 0) {
              FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
              uVar2 = FUN_0c3a0e60(uVar2);
              iVar26 = FUN_0c283c3c(uVar2,0,0x2cd93ecc,0xc3e0689);
              if (iVar26 < 0) {
                uVar34 = 0x2cc1b4c0;
                uVar2 = 0x2cc1b290;
                FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar26);
                goto LAB_0c3e1938;
              }
            }
            else {
              func_0x0c596e18(iVar3,0,0x7c);
              FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
              uVar2 = FUN_0c3a0e60(uVar2);
              iVar26 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,0xc3e0689);
              if (iVar26 < 0) {
                uVar34 = 0x2cc1b4c0;
                uVar2 = 0x2cc1b290;
                FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar26);
                FUN_0c9c1eac(iVar3,0x7c);
LAB_0c3e1938:
                if ((puVar23[1] != 0) &&
                   (iVar3 = FUN_0c3a0bd0(piVar7,puVar23[1],_FUN_0c3e1e40,200), iVar3 == 0)) {
                  FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0x107,uVar2,uVar34,iVar26);
                }
                FUN_0c3a0c34(piVar7,*puVar23);
                ppuStack_70 = ppuStack_80;
                if (piVar7 == (int *)0x0) {
                  FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afe8,0x2e6);
                }
                else {
                  if (-1 < *(char *)((int)piVar7 + 0x13)) {
                    /* WARNING: Could not recover jumptable at 0x0c3a0c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    uVar17 = (**(code **)(*piVar7 + 8))(piVar7,puVar23[1]);
                    return uVar17;
                  }
                  FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
                }
                return 0;
              }
            }
            *(uint **)(iVar3 + 0x78) = puVar24;
            puVar31 = (undefined4 *)puVar24[1];
            puVar8 = (undefined4 *)puVar24[2];
            uVar13 = (int)puVar8 - (int)puVar31;
            uVar18 = puVar24[4];
            uVar17 = puVar24[5];
            if (puVar8 == puVar31) {
              if (uVar18 + uVar17 == 0) goto LAB_0c3e18ac;
            }
            else {
              uVar9 = uVar18 + uVar17;
              if (((int)uVar13 >> 2) * 0x400 - 1U == uVar9) {
LAB_0c3e18ac:
                puVar14 = (undefined4 *)puVar24[3];
                if (uVar18 < 0x400) {
                  if (uVar13 < (int)puVar14 - *puVar24) {
                    if (puVar8 == puVar14) {
                      uVar2 = FUN_0c9c1e5c(0x1000);
                      puVar8 = (undefined4 *)puVar24[1];
                      if (puVar8 == (undefined4 *)*puVar24) {
                        puVar31 = (undefined4 *)puVar24[2];
                        puVar30 = (undefined4 *)puVar24[3];
                        if (puVar31 < puVar30) {
                          iVar26 = ((int)puVar30 - (int)puVar31 >> 2) + 1 >> 1;
                          bVar32 = puVar31 != puVar8;
                          puVar8 = puVar8 + iVar26;
                          if (bVar32) {
                            puVar8 = (undefined4 *)func_0x0c595c58(puVar8);
                            puVar31 = (undefined4 *)puVar24[2];
                          }
                          puVar24[1] = (uint)puVar8;
                          puVar24[2] = (uint)(puVar31 + iVar26);
                        }
                        else {
                          uVar13 = ((int)puVar30 - (int)puVar8 >> 2) << 1;
                          uVar17 = uVar13;
                          if (uVar13 == 0) {
                            uVar17 = 1;
                          }
                          if (0x3fffffff < uVar13) goto FUN_0c3e0c24;
                          uVar13 = FUN_0c9c1e5c(uVar17 * 4);
                          puVar31 = (undefined4 *)puVar24[1];
                          puVar8 = (undefined4 *)((uVar17 + 3 & 0xfffffffc) + uVar13);
                          puVar14 = (undefined4 *)((int)puVar8 + (puVar24[2] - (int)puVar31));
                          if (puVar8 != puVar14) {
                            uVar18 = (puVar24[2] - (int)puVar31) - 4;
                            if ((uVar18 < 0x19) || (puVar8 == puVar31 + 1)) {
                              puVar31 = puVar31 + -1;
                              puVar30 = puVar8;
                              do {
                                puVar31 = puVar31 + 1;
                                puVar15 = puVar30 + 1;
                                *puVar30 = *puVar31;
                                puVar30 = puVar15;
                              } while (puVar14 != puVar15);
                            }
                            else {
                              uVar18 = (uVar18 >> 2) + 1;
                              puVar30 = puVar8;
                              puVar15 = puVar31;
                              do {
                                uVar34 = puVar15[1];
                                *puVar30 = *puVar15;
                                puVar30[1] = uVar34;
                                puVar30 = puVar30 + 2;
                                puVar15 = puVar15 + 2;
                              } while (puVar8 + (uVar18 & 0xfffffffe) != puVar30);
                              if ((int)(uVar18 * -0x80000000) < 0) {
                                puVar8[uVar18 & 0xfffffffe] = puVar31[uVar18 & 0xfffffffe];
                              }
                            }
                          }
                          uVar18 = *puVar24;
                          uVar9 = puVar24[3];
                          puVar24[1] = (uint)puVar8;
                          puVar24[2] = (uint)puVar14;
                          *puVar24 = uVar13;
                          puVar24[3] = uVar13 + uVar17 * 4;
                          if (uVar18 != 0) {
                            FUN_0c9c1eac(uVar18,uVar9 - uVar18);
                            puVar8 = (undefined4 *)puVar24[1];
                          }
                        }
                      }
                      puVar8[-1] = uVar2;
                      uVar17 = puVar24[1];
                      puVar14 = (undefined4 *)puVar24[2];
                      puVar24[1] = uVar17 - 4;
                      uVar2 = *(undefined4 *)(uVar17 - 4);
                      puVar24[1] = uVar17;
                      if (puVar14 == (undefined4 *)puVar24[3]) {
                        uVar13 = *puVar24;
                        if (uVar17 <= uVar13) {
                          uVar17 = ((int)((int)puVar14 - uVar13) >> 2) << 1;
                          if (uVar17 == 0) {
                            uVar17 = 1;
                          }
                          else if (0x3fffffff < uVar17) goto FUN_0c3e0c24;
                          uVar13 = FUN_0c9c1e5c(uVar17 * 4);
                          puVar8 = (undefined4 *)puVar24[1];
                          puVar30 = (undefined4 *)((uVar17 & 0xfffffffc) + uVar13);
                          puVar14 = (undefined4 *)((puVar24[2] - (int)puVar8) + (int)puVar30);
                          for (puVar31 = puVar30; puVar31 != puVar14; puVar31 = puVar31 + 1) {
                            if (puVar31 != (undefined4 *)0x0) {
                              *puVar31 = *puVar8;
                            }
                            puVar8 = puVar8 + 1;
                          }
                          uVar18 = *puVar24;
                          uVar9 = puVar24[3];
                          puVar24[1] = (uint)puVar30;
                          puVar24[2] = (uint)puVar14;
                          *puVar24 = uVar13;
                          puVar24[3] = uVar17 * 4 + uVar13;
                          if (uVar18 != 0) {
                            FUN_0c9c1eac(uVar18,uVar9 - uVar18);
                            puVar14 = (undefined4 *)puVar24[2];
                          }
                          goto LAB_0c3e1bc0;
                        }
                        iVar28 = ((int)(uVar17 - uVar13) >> 2) + 1 >> 1;
                        iVar29 = (int)puVar14 - uVar17;
                        iVar26 = uVar17 + iVar28 * -4;
                        if (iVar29 != 0) {
                          iVar26 = func_0x0c595c58(iVar26,uVar17,iVar29);
                          uVar17 = puVar24[1];
                        }
                        puVar14 = (undefined4 *)(iVar26 + iVar29);
                        puVar24[1] = uVar17 + iVar28 * -4;
                        puVar24[2] = (uint)puVar14;
LAB_0c3e1bc6:
                        *puVar14 = uVar2;
                        puVar14 = (undefined4 *)puVar24[2];
                      }
                      else {
LAB_0c3e1bc0:
                        if (puVar14 != (undefined4 *)0x0) goto LAB_0c3e1bc6;
                      }
                    }
                    else {
                      uVar2 = FUN_0c9c1e5c(0x1000);
                      puVar14 = (undefined4 *)puVar24[2];
                      if (puVar14 == (undefined4 *)puVar24[3]) {
                        uVar13 = *puVar24;
                        uVar17 = puVar24[1];
                        if (uVar17 <= uVar13) {
                          uVar17 = ((int)((int)puVar14 - uVar13) >> 2) << 1;
                          if (uVar17 == 0) {
                            uVar17 = 1;
                          }
                          else if (0x3fffffff < uVar17) goto FUN_0c3e0c24;
                          uVar13 = FUN_0c9c1e5c(uVar17 * 4);
                          puVar8 = (undefined4 *)puVar24[1];
                          puVar30 = (undefined4 *)((uVar17 & 0xfffffffc) + uVar13);
                          puVar14 = (undefined4 *)((puVar24[2] - (int)puVar8) + (int)puVar30);
                          for (puVar31 = puVar30; puVar31 != puVar14; puVar31 = puVar31 + 1) {
                            if (puVar31 != (undefined4 *)0x0) {
                              *puVar31 = *puVar8;
                            }
                            puVar8 = puVar8 + 1;
                          }
                          uVar18 = *puVar24;
                          uVar9 = puVar24[3];
                          puVar24[1] = (uint)puVar30;
                          puVar24[2] = (uint)puVar14;
                          *puVar24 = uVar13;
                          puVar24[3] = uVar17 * 4 + uVar13;
                          if (uVar18 != 0) {
                            FUN_0c9c1eac(uVar18,uVar9 - uVar18);
                            puVar14 = (undefined4 *)puVar24[2];
                          }
                          goto LAB_0c3e1980;
                        }
                        iVar28 = ((int)(uVar17 - uVar13) >> 2) + 1 >> 1;
                        iVar29 = (int)puVar14 - uVar17;
                        iVar26 = uVar17 + iVar28 * -4;
                        if (iVar29 != 0) {
                          iVar26 = func_0x0c595c58(iVar26,uVar17,iVar29);
                          uVar17 = puVar24[1];
                        }
                        puVar14 = (undefined4 *)(iVar26 + iVar29);
                        puVar24[1] = uVar17 + iVar28 * -4;
                        puVar24[2] = (uint)puVar14;
                      }
                      else {
LAB_0c3e1980:
                        if (puVar14 == (undefined4 *)0x0) goto LAB_0c3e1988;
                      }
                      *puVar14 = uVar2;
                      puVar14 = (undefined4 *)puVar24[2];
                    }
LAB_0c3e1988:
                    puVar8 = puVar14 + 1;
                    puVar31 = (undefined4 *)puVar24[1];
                    puVar24[2] = (uint)puVar8;
                  }
                  else {
                    iVar26 = (int)((int)puVar14 - *puVar24) >> 2;
                    puVar14 = (undefined4 *)(iVar26 << 1);
                    if (puVar14 == (undefined4 *)0x0) {
                      iVar26 = 4;
                    }
                    else {
                      if ((undefined4 *)0x3fffffff < puVar14) goto FUN_0c3e0c24;
                      iVar26 = iVar26 << 3;
                    }
                    puVar8 = (undefined4 *)FUN_0c9c1e5c(iVar26);
                    puVar30 = (undefined4 *)((int)puVar8 + iVar26);
                    puVar31 = (undefined4 *)((int)puVar8 + uVar13);
                    uVar2 = FUN_0c9c1e5c(0x1000);
                    puStack_c8 = puVar8;
                    if (puVar31 == puVar30) {
                      if (puVar31 <= puVar8) {
                        if (0x3fffffff < (uint)(iVar26 >> 1)) {
FUN_0c3e0c24:
                          FUN_0ca47fd4();
                          uVar13 = (uint)puVar14 & 0xffff;
                          FUN_0c3a0924(uVar13,extraout_r1 << 0x1a);
                          uVar17 = FUN_0c3a094c();
                          piVar7 = *(int **)(uVar17 + 0x88);
                          while( true ) {
                            if ((int *)(uVar17 + 0x84) == piVar7) {
                              return uVar17;
                            }
                            if (uVar13 == piVar7[2]) break;
                            piVar7 = (int *)piVar7[1];
                          }
                          if (piVar7 == (int *)(uVar17 + 0x84)) {
                            return uVar17;
                          }
                          FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
                          FUN_0c3a0c34(uVar13,piVar7[3]);
                          FUN_0c3a0c34(uVar13,piVar7[4]);
                          piVar16 = (int *)piVar7[1];
                          *(int **)(*piVar7 + 4) = piVar16;
                          *piVar16 = *piVar7;
                          *(int *)(uVar17 + 0x8c) = *(int *)(uVar17 + 0x8c) + -1;
                          uVar13 = FUN_0c9c1eac(piVar7,0x30);
                          if (*(int *)(uVar17 + 0x80) != 0) {
                            return uVar13;
                          }
                          if (*(int *)(uVar17 + 0x8c) != 0) {
                            return uVar13;
                          }
                          if (*(int *)(uVar17 + 0x14) == 0) {
                            return uVar13;
                          }
                          uVar34 = 0x2cc063dc;
                          FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
                          uVar13 = *(uint *)(uVar17 + 0x10);
                          uVar2 = *(undefined4 *)
                                   ((*(undefined4 **)(uVar17 + 4))[uVar13 >> 10] +
                                   (uVar13 & 0x3ff) * 4);
                          *(int *)(uVar17 + 0x14) = *(int *)(uVar17 + 0x14) + -1;
                          *(uint *)(uVar17 + 0x10) = uVar13 + 1;
                          if (0x7ff < uVar13 + 1) {
                            FUN_0c9c1eac(**(undefined4 **)(uVar17 + 4),0x1000);
                            *(int *)(uVar17 + 4) = *(int *)(uVar17 + 4) + 4;
                            *(int *)(uVar17 + 0x10) = *(int *)(uVar17 + 0x10) + -0x400;
                          }
                          iVar3 = FUN_0c283d44(uVar2);
                          if (iVar3 < 0) {
                            FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar34);
                          }
                          uVar17 = FUN_0c283e08(uVar2,0xc3e0ead);
                          if (-1 < (int)uVar17) {
                            return uVar17;
                          }
                          uVar17 = FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc)
                          ;
                          return uVar17;
                        }
                        puStack_c8 = (undefined4 *)FUN_0c9c1e5c((iVar26 >> 2) * 8);
                        puVar31 = (undefined4 *)((int)puStack_c8 + (iVar26 >> 1 & 0xfffffffcU));
                        puVar30 = puStack_c8 + (iVar26 >> 2) * 2;
                        FUN_0c9c1eac(puVar8,iVar26);
                        goto LAB_0c3e19fe;
                      }
                      puVar31 = puVar31 + -(((int)uVar13 >> 2) + 1 >> 1);
LAB_0c3e1a06:
                      puVar8 = puVar31 + 1;
                      *puVar31 = uVar2;
                    }
                    else {
LAB_0c3e19fe:
                      if (puVar31 != (undefined4 *)0x0) goto LAB_0c3e1a06;
                      puVar8 = (undefined4 *)0x4;
                    }
                    puVar15 = (undefined4 *)puVar24[2];
                    if ((undefined4 *)puVar24[1] != puVar15) {
                      do {
                        puVar14 = puStack_c8;
                        puVar22 = puVar31;
                        if (puVar31 == puStack_c8) {
                          if (puVar8 < puVar30) {
                            iVar26 = ((int)puVar30 - (int)puVar8 >> 2) + 1 >> 1;
                            puVar22 = puStack_c8 + iVar26;
                            if (puVar8 == puStack_c8) {
                              puVar8 = puVar8 + iVar26;
                            }
                            else {
                              func_0x0c595c58(puVar22,puStack_c8);
                              puVar8 = puVar8 + iVar26;
                            }
                          }
                          else {
                            iVar26 = (int)puVar30 - (int)puVar31 >> 2;
                            puVar14 = (undefined4 *)(iVar26 * 2);
                            if (puVar14 == (undefined4 *)0x0) {
                              uVar13 = 4;
                              uVar17 = uVar13;
                            }
                            else {
                              if ((undefined4 *)0x3fffffff < puVar14) goto FUN_0c3e0c24;
                              uVar13 = (int)puVar14 + 3U & 0xfffffffc;
                              uVar17 = iVar26 << 3;
                            }
                            puVar14 = (undefined4 *)FUN_0c9c1e5c(uVar17);
                            iVar26 = (int)puVar8 - (int)puVar31;
                            puVar22 = (undefined4 *)(uVar13 + (int)puVar14);
                            puVar8 = (undefined4 *)((int)puVar22 + iVar26);
                            if (puVar22 != puVar8) {
                              uVar13 = iVar26 - 4;
                              if ((uVar13 < 0x19) || (puVar22 == puVar31 + 1)) {
                                puVar12 = puVar31 + -1;
                                puVar21 = puVar22;
                                do {
                                  puVar12 = puVar12 + 1;
                                  puVar20 = puVar21 + 1;
                                  *puVar21 = *puVar12;
                                  puVar21 = puVar20;
                                } while (puVar8 != puVar20);
                              }
                              else {
                                uVar13 = (uVar13 >> 2) + 1;
                                puVar12 = puVar31;
                                puVar21 = puVar22;
                                do {
                                  uVar2 = puVar12[1];
                                  *puVar21 = *puVar12;
                                  puVar21[1] = uVar2;
                                  puVar21 = puVar21 + 2;
                                  puVar12 = puVar12 + 2;
                                } while (puVar22 + (uVar13 & 0xfffffffe) != puVar21);
                                if ((int)(uVar13 * -0x80000000) < 0) {
                                  puVar22[uVar13 & 0xfffffffe] = puVar31[uVar13 & 0xfffffffe];
                                }
                              }
                            }
                            if (puStack_c8 != (undefined4 *)0x0) {
                              FUN_0c9c1eac(puStack_c8,(int)puVar30 - (int)puVar31);
                            }
                            puVar30 = (undefined4 *)((int)puVar14 + uVar17);
                          }
                        }
                        puVar15 = puVar15 + -1;
                        puVar31 = puVar22 + -1;
                        *puVar31 = *puVar15;
                        puStack_c8 = puVar14;
                      } while (puVar15 != (undefined4 *)puVar24[1]);
                    }
                    uVar17 = *puVar24;
                    uVar13 = puVar24[3];
                    puVar24[1] = (uint)puVar31;
                    puVar24[2] = (uint)puVar8;
                    *puVar24 = (uint)puStack_c8;
                    puVar24[3] = (uint)puVar30;
                    if (uVar17 != 0) {
                      FUN_0c9c1eac(uVar17,uVar13 - uVar17);
                      puVar31 = (undefined4 *)puVar24[1];
                      puVar8 = (undefined4 *)puVar24[2];
                    }
                  }
                }
                else {
                  puVar24[4] = uVar18 - 0x400;
                  puVar30 = puVar31 + 1;
                  uVar2 = *puVar31;
                  puVar24[1] = (uint)puVar30;
                  if (puVar8 == puVar14) {
                    puVar31 = (undefined4 *)*puVar24;
                    if (puVar30 <= puVar31) {
                      iVar26 = (int)puVar8 - (int)puVar31 >> 2;
                      uVar17 = iVar26 << 1;
                      if (uVar17 == 0) {
                        iVar26 = 4;
                        uVar17 = 0;
                      }
                      else {
                        if (0x3fffffff < uVar17) goto FUN_0c3e0c24;
                        iVar26 = iVar26 << 3;
                        uVar17 = uVar17 & 0xfffffffc;
                      }
                      uVar13 = FUN_0c9c1e5c(iVar26);
                      puVar31 = (undefined4 *)puVar24[1];
                      puVar30 = (undefined4 *)(uVar17 + uVar13);
                      puVar8 = (undefined4 *)((int)puVar30 + (puVar24[2] - (int)puVar31));
                      for (puVar14 = puVar30; puVar14 != puVar8; puVar14 = puVar14 + 1) {
                        if (puVar14 != (undefined4 *)0x0) {
                          *puVar14 = *puVar31;
                        }
                        puVar31 = puVar31 + 1;
                      }
                      uVar18 = *puVar24;
                      puVar24[1] = (uint)puVar30;
                      puVar24[2] = (uint)puVar8;
                      *puVar24 = uVar13;
                      uVar17 = puVar24[3];
                      puVar24[3] = iVar26 + uVar13;
                      if (uVar18 != 0) {
                        FUN_0c9c1eac(uVar18,uVar17 - uVar18);
                        puVar8 = (undefined4 *)puVar24[2];
                      }
                      goto LAB_0c3e18c6;
                    }
                    iVar26 = ((int)puVar30 - (int)puVar31 >> 2) + 1 >> 1;
                    iVar28 = (int)puVar8 - (int)puVar30;
                    puVar31 = puVar30 + -iVar26;
                    puVar8 = puVar31;
                    if (iVar28 != 0) {
                      puVar8 = (undefined4 *)func_0x0c595c58(puVar31,puVar30,iVar28);
                      puVar31 = (undefined4 *)(puVar24[1] + iVar26 * -4);
                    }
                    puVar8 = (undefined4 *)((int)puVar8 + iVar28);
                    puVar24[1] = (uint)puVar31;
                    puVar24[2] = (uint)puVar8;
LAB_0c3e18c8:
                    *puVar8 = uVar2;
                    puVar8 = (undefined4 *)puVar24[2];
                  }
                  else {
LAB_0c3e18c6:
                    if (puVar8 != (undefined4 *)0x0) goto LAB_0c3e18c8;
                  }
                  puVar8 = puVar8 + 1;
                  puVar31 = (undefined4 *)puVar24[1];
                  puVar24[2] = (uint)puVar8;
                }
                uVar17 = puVar24[5];
                if (puVar31 == puVar8) goto LAB_0c3e1874;
                uVar9 = puVar24[4] + uVar17;
                piVar16 = puVar31 + (uVar9 >> 10);
              }
              else {
                piVar16 = puVar31 + (uVar9 >> 10);
              }
              if (*piVar16 + (uVar9 & 0x3ff) * 4 != 0) {
                *(int *)(*piVar16 + (uVar9 & 0x3ff) * 4) = iVar3;
                uVar17 = puVar24[5];
              }
            }
LAB_0c3e1874:
            puVar24[5] = uVar17 + 1;
            puVar24[0x25] = puVar24[0x25] + 1;
LAB_0c3e178e:
            uVar13 = *puVar23;
            uVar17 = puVar23[1];
            puVar1 = (uint *)FUN_0c9c1e5c(0x30);
            puVar1[2] = (uint)piVar7;
            puVar1[3] = uVar13;
            puVar1[4] = uVar17;
            puVar1[5] = uStack_ac;
            puVar1[6] = uStack_a8;
            puVar1[7] = uStack_a4;
            puVar1[8] = uStack_a0;
            puVar1[9] = uStack_9c;
            puVar1[10] = uStack_98;
            puVar1[0xb] = uStack_94;
            puVar1[1] = (uint)puVar27;
            uVar17 = puVar24[0x21];
            *puVar1 = uVar17;
            *(uint **)(uVar17 + 4) = puVar1;
            puVar24[0x21] = (uint)puVar1;
            puVar24[0x23] = puVar24[0x23] + 1;
            return uStack_98;
          }
          puVar25 = (uint *)0x4;
LAB_0c3e1240:
          puStack_58 = (uint *)FUN_0c9c1e5c(puVar25);
          puVar23 = (uint *)((int)puStack_58 + uVar17);
          puVar4 = (uint *)((int)puStack_58 + (int)puVar25);
          puVar24 = (uint *)FUN_0c9c1e5c(0x1000);
          if (puVar23 == puVar4) {
            if (puVar23 <= puStack_58) {
              uVar17 = (int)puVar25 >> 2;
              if (0x3fffffff < (uint)((int)puVar25 >> 1)) goto LAB_0c3e16ec;
              puVar27 = (uint *)FUN_0c9c1e5c(uVar17 * 8);
              FUN_0c9c1eac(puStack_58,puVar25);
              puVar23 = (uint *)(((int)puVar25 >> 1 & 0xfffffffcU) + (int)puVar27);
              puVar4 = puVar27 + uVar17 * 2;
              puStack_58 = puVar27;
              goto LAB_0c3e1260;
            }
            puVar23 = puVar23 + -((int)puVar27 + 1 >> 1);
LAB_0c3e1266:
            puVar27 = puVar23 + 1;
            *puVar23 = (uint)puVar24;
          }
          else {
LAB_0c3e1260:
            if (puVar23 != (uint *)0x0) goto LAB_0c3e1266;
            puVar27 = (uint *)0x4;
          }
          puVar25 = (uint *)puVar1[2];
          puVar24 = puStack_58;
          uVar17 = param_1;
          puVar10 = puStack_58;
          if (puVar25 != (uint *)puVar1[1]) {
            do {
              uStack_5c = uVar17;
              puVar5 = puVar23;
              puVar10 = puVar24;
              if (puVar23 == puVar24) {
                if (puVar27 < puVar4) {
                  iVar3 = ((int)puVar4 - (int)puVar27 >> 2) + 1 >> 1;
                  puVar5 = puVar24 + iVar3;
                  if (puVar27 != puVar24) {
                    puVar5 = (uint *)func_0x0c595c58(puVar5,puVar24);
                  }
                  puVar27 = puVar27 + iVar3;
                }
                else {
                  param_1 = (int)puVar4 - (int)puVar23;
                  uVar13 = ((int)param_1 >> 2) * 2;
                  if (uVar13 == 0) {
                    uVar17 = 4;
                    puStack_58 = (uint *)0x4;
                  }
                  else {
                    uVar17 = uVar13 + 3;
                    if (0x3fffffff < uVar13) goto LAB_0c3e16ec;
                    puStack_58 = (uint *)(((int)param_1 >> 2) << 3);
                    uVar17 = uVar17 & 0xfffffffc;
                  }
                  puVar10 = (uint *)FUN_0c9c1e5c(puStack_58);
                  iVar3 = (int)puVar27 - (int)puVar23;
                  puVar5 = (uint *)(uVar17 + (int)puVar10);
                  puVar27 = (uint *)((int)puVar5 + iVar3);
                  if (puVar5 != puVar27) {
                    uVar17 = iVar3 - 4;
                    if ((uVar17 < 0x19) || (puVar5 == puVar23 + 1)) {
                      puVar23 = puVar23 + -1;
                      puVar4 = puVar5;
                      do {
                        puVar23 = puVar23 + 1;
                        puVar19 = puVar4 + 1;
                        *puVar4 = *puVar23;
                        puVar4 = puVar19;
                      } while (puVar27 != puVar19);
                    }
                    else {
                      uVar17 = (uVar17 >> 2) + 1;
                      puVar4 = puVar23;
                      puVar19 = puVar5;
                      do {
                        uVar13 = puVar4[1];
                        *puVar19 = *puVar4;
                        puVar19[1] = uVar13;
                        puVar19 = puVar19 + 2;
                        puVar4 = puVar4 + 2;
                      } while (puVar19 != puVar5 + (uVar17 & 0xfffffffe));
                      puStack_60 = puVar10;
                      if ((uVar17 & 1) != 0) {
                        puVar5[uVar17 & 0xfffffffe] = puVar23[uVar17 & 0xfffffffe];
                      }
                    }
                  }
                  if (puVar24 != (uint *)0x0) {
                    puStack_60 = puVar10;
                    FUN_0c9c1eac(puVar24,param_1);
                    puVar10 = puStack_60;
                  }
                  puVar4 = (uint *)((int)puStack_58 + (int)puVar10);
                }
              }
              puVar25 = puVar25 + -1;
              puVar23 = puVar5 + -1;
              *puVar23 = *puVar25;
              param_1 = uStack_5c;
              puVar24 = puVar10;
              uVar17 = uStack_5c;
            } while ((uint *)puVar1[1] != puVar25);
          }
          puStack_58 = puVar10;
          uVar17 = *puVar1;
          uVar13 = puVar1[3];
          puVar1[1] = (uint)puVar23;
          puVar1[2] = (uint)puVar27;
          *puVar1 = (uint)puStack_58;
          puVar1[3] = (uint)puVar4;
          if (uVar17 != 0) {
            FUN_0c9c1eac(uVar17,uVar13 - uVar17);
            puVar23 = (uint *)puVar1[1];
            puVar27 = (uint *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar18 - 0x400;
        puVar25 = puVar23 + 1;
        uVar17 = *puVar23;
        puVar1[1] = (uint)puVar25;
        if (puVar4 == puVar10) {
          puVar23 = (uint *)*puVar1;
          if (puVar25 <= puVar23) {
            iVar3 = (int)puVar4 - (int)puVar23 >> 2;
            puVar25 = (uint *)(iVar3 << 1);
            if (puVar25 == (uint *)0x0) {
              iVar3 = 4;
              uVar13 = 0;
            }
            else {
              if ((uint *)0x3fffffff < puVar25) goto LAB_0c3e16ec;
              iVar3 = iVar3 << 3;
              uVar13 = (uint)puVar25 & 0xfffffffc;
            }
            uVar18 = FUN_0c9c1e5c(iVar3);
            puVar24 = (uint *)puVar1[1];
            puVar23 = (uint *)(uVar13 + uVar18);
            puVar4 = (uint *)((int)puVar23 + (int)(puVar1[2] - (int)puVar24));
            bVar32 = puVar23 != puVar4;
            puVar27 = (uint *)(puVar1[2] - (int)puVar24);
            if (bVar32) {
              puVar27 = puVar23;
            }
            while (bVar32) {
              if (puVar27 != (uint *)0x0) {
                *puVar27 = *puVar24;
              }
              puVar27 = puVar27 + 1;
              bVar32 = puVar27 != puVar4;
              puVar24 = puVar24 + 1;
            }
            uVar9 = *puVar1;
            uVar13 = puVar1[3];
            puVar1[1] = (uint)puVar23;
            puVar1[2] = (uint)puVar4;
            *puVar1 = uVar18;
            puVar1[3] = iVar3 + uVar18;
            if (uVar9 != 0) {
              FUN_0c9c1eac(uVar9,uVar13 - uVar9);
              puVar4 = (uint *)puVar1[2];
            }
            goto LAB_0c3e117a;
          }
          iVar3 = ((int)puVar25 - (int)puVar23 >> 2) + 1 >> 1;
          iVar26 = (int)puVar4 - (int)puVar25;
          puVar24 = puVar25 + -iVar3;
          puVar4 = puVar24;
          if (iVar26 != 0) {
            puVar4 = (uint *)func_0x0c595c58(puVar24,puVar25,iVar26);
            puVar24 = (uint *)(puVar1[1] + iVar3 * -4);
          }
          puVar4 = (uint *)((int)puVar4 + iVar26);
          puVar1[1] = (uint)puVar24;
          puVar1[2] = (uint)puVar4;
LAB_0c3e117c:
          *puVar4 = uVar17;
          puVar4 = (uint *)puVar1[2];
        }
        else {
LAB_0c3e117a:
          if (puVar4 != (uint *)0x0) goto LAB_0c3e117c;
        }
        puVar27 = puVar4 + 1;
        puVar23 = (uint *)puVar1[1];
        puVar1[2] = (uint)puVar27;
      }
      uVar13 = puVar1[5];
      if (puVar23 == puVar27) goto LAB_0c3e112e;
      uVar9 = puVar1[4] + uVar13;
    }
    if (puVar23[uVar9 >> 10] + (uVar9 & 0x3ff) * 4 != 0) {
      *(int *)(puVar23[uVar9 >> 10] + (uVar9 & 0x3ff) * 4) = iStack_54;
      uVar13 = puVar1[5];
    }
  }
LAB_0c3e112e:
  puVar1[5] = uVar13 + 1;
  puVar1[0x25] = puVar1[0x25] + 1;
LAB_0c3e103e:
  uStack_44 = in_stack_00000000;
  uStack_50 = param_1;
  FUN_0ca4f97c(&uStack_40,0);
  uVar17 = *in_stack_00000004;
  uStack_30 = uVar17 & ~((int)uVar17 >> 0x20);
  if ((int)uVar17 < 0) {
    uStack_30 = 30000;
  }
  puVar24 = (uint *)FUN_0c9c1e5c(0x30);
  puVar24[2] = uStack_50;
  puVar24[3] = uStack_4c;
  puVar24[4] = uStack_48;
  puVar24[5] = uStack_44;
  puVar24[6] = uStack_40;
  puVar24[7] = uStack_3c;
  puVar24[8] = uStack_38;
  puVar24[9] = uStack_34;
  puVar24[10] = uStack_30;
  puVar24[0xb] = uStack_2c;
  puVar24[1] = (uint)(puVar1 + 0x1e);
  uVar17 = puVar1[0x1e];
  *puVar24 = uVar17;
  *(uint **)(uVar17 + 4) = puVar24;
  puVar1[0x1e] = (uint)puVar24;
  puVar1[0x20] = puVar1[0x20] + 1;
  return uStack_30;
}


