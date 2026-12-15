// FUN_0c3e0610 @ 0xc3e0610  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3e0610(uint param_1)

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
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int extraout_r1;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  int iVar30;
  undefined4 *puVar31;
  undefined4 *puVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined4 *in_stack_00000000;
  uint *puStack00000004;
  undefined4 uVar35;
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
  
  puStack00000004 = *(uint **)in_stack_00000000[1];
  uVar9 = *(uint *)*in_stack_00000000;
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
    iVar3 = FUN_0c283c3c(uVar2,iStack_54,0x2cd93ecc,&UNK_0c3e0689);
    if (iVar3 < 0) goto LAB_0c3e115a;
  }
  else {
    func_0x0c596e18(iVar3,0,0x7c);
    uVar2 = FUN_0c3a0e60(uVar2);
    iVar3 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,&UNK_0c3e0689);
    if (iVar3 < 0) {
      FUN_0c9c1eac(iStack_54,0x7c);
LAB_0c3e115a:
      uVar2 = 0x2cc11244;
LAB_0c3e1140:
      uVar9 = FUN_0c3a0ce0(param_1,uVar9,200,uVar2);
      return uVar9;
    }
  }
  *(uint **)(iStack_54 + 0x78) = puVar1;
  puVar23 = (uint *)puVar1[1];
  puVar4 = (uint *)puVar1[2];
  uVar25 = (int)puVar4 - (int)puVar23;
  puVar28 = (uint *)((int)uVar25 >> 2);
  uVar18 = puVar1[4];
  uVar14 = puVar1[5];
  if (puVar4 == puVar23) {
    if (uVar14 + uVar18 == 0) goto LAB_0c3e1162;
  }
  else {
    uVar10 = uVar14 + uVar18;
    if ((int)puVar28 * 0x400 - 1U == uVar10) {
LAB_0c3e1162:
      puVar11 = (uint *)puVar1[3];
      if (uVar18 < 0x400) {
        puVar26 = (uint *)0x0;
        if (uVar25 < (int)puVar11 - *puVar1) {
          if (puVar4 == puVar11) {
            uVar14 = FUN_0c9c1e5c(0x1000);
            puVar23 = (uint *)puVar1[1];
            if (puVar23 == (uint *)*puVar1) {
              puVar4 = (uint *)puVar1[2];
              puVar11 = (uint *)puVar1[3];
              if (puVar4 < puVar11) {
                iVar3 = ((int)puVar11 - (int)puVar4 >> 2) + 1 >> 1;
                bVar33 = puVar4 != puVar23;
                puVar23 = puVar23 + iVar3;
                if (bVar33) {
                  puVar23 = (uint *)func_0x0c595c58(puVar23);
                  puVar4 = (uint *)puVar1[2];
                }
                puVar1[1] = (uint)puVar23;
                puVar1[2] = (uint)(puVar4 + iVar3);
              }
              else {
                uVar18 = ((int)puVar11 - (int)puVar23 >> 2) << 1;
                uVar25 = uVar18;
                if (uVar18 == 0) {
                  uVar25 = 1;
                }
                puVar26 = (uint *)(uVar25 + 3);
                if (0x3fffffff < uVar18) goto LAB_0c3e16ec;
                uVar18 = FUN_0c9c1e5c(uVar25 * 4);
                puVar4 = (uint *)puVar1[1];
                puVar23 = (uint *)(((uint)puVar26 & 0xfffffffc) + uVar18);
                puVar11 = (uint *)((int)puVar23 + (puVar1[2] - (int)puVar4));
                puVar28 = (uint *)(uVar18 + uVar25 * 4);
                if (puVar23 != puVar11) {
                  uVar25 = (puVar1[2] - (int)puVar4) - 4;
                  if ((uVar25 < 0x19) || (puVar23 == puVar4 + 1)) {
                    puVar4 = puVar4 + -1;
                    puVar5 = puVar23;
                    do {
                      puVar4 = puVar4 + 1;
                      puVar19 = puVar5 + 1;
                      *puVar5 = *puVar4;
                      puVar5 = puVar19;
                    } while (puVar11 != puVar19);
                  }
                  else {
                    puVar24 = (uint *)((uVar25 >> 2) + 1);
                    puVar26 = puVar23 + ((uint)puVar24 & 0xfffffffe);
                    puVar5 = puVar23;
                    puVar19 = puVar4;
                    do {
                      puStack_58 = (uint *)puVar19[1];
                      puVar6 = puVar5 + 2;
                      uVar25 = *puVar19;
                      puVar19 = puVar19 + 2;
                      *puVar5 = uVar25;
                      puVar5[1] = (uint)puStack_58;
                      puVar5 = puVar6;
                    } while (puVar6 != puVar26);
                    if ((int)puVar24 * -0x80000000 < 0) {
                      puVar23[(uint)puVar24 & 0xfffffffe] = puVar4[(uint)puVar24 & 0xfffffffe];
                    }
                  }
                }
                uVar25 = *puVar1;
                uVar10 = puVar1[3];
                puVar1[1] = (uint)puVar23;
                puVar1[2] = (uint)puVar11;
                *puVar1 = uVar18;
                puVar1[3] = (uint)puVar28;
                if (uVar25 != 0) {
                  FUN_0c9c1eac(uVar25,uVar10 - uVar25);
                  puVar23 = (uint *)puVar1[1];
                }
              }
            }
            puVar23[-1] = uVar14;
            uVar14 = puVar1[1];
            puVar1[1] = uVar14 - 4;
            puVar23 = (uint *)puVar1[2];
            uVar25 = *(uint *)(uVar14 - 4);
            puVar1[1] = uVar14;
            if (puVar23 == (uint *)puVar1[3]) {
              uVar18 = *puVar1;
              if (uVar14 <= uVar18) {
                uVar14 = ((int)((int)puVar23 - uVar18) >> 2) << 1;
                if (uVar14 == 0) {
                  uVar14 = 1;
                }
                else if (0x3fffffff < uVar14) goto LAB_0c3e16ec;
                uVar34 = FUN_0c9c1e5c(uVar14 * 4);
                uVar18 = (uint)uVar34;
                puVar4 = (uint *)((uVar14 & 0xfffffffc) + uVar18);
                puVar24 = (uint *)puVar1[1];
                puVar23 = (uint *)((puVar1[2] - (int)puVar24) + (int)puVar4);
                bVar33 = puVar4 != puVar23;
                puVar28 = (uint *)((ulonglong)uVar34 >> 0x20);
                if (bVar33) {
                  puVar28 = puVar4;
                }
                while (bVar33) {
                  if (puVar28 != (uint *)0x0) {
                    *puVar28 = *puVar24;
                  }
                  puVar28 = puVar28 + 1;
                  bVar33 = puVar28 != puVar23;
                  puVar24 = puVar24 + 1;
                }
                uVar10 = *puVar1;
                uVar12 = puVar1[3];
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar23;
                *puVar1 = uVar18;
                puVar1[3] = uVar14 * 4 + uVar18;
                if (uVar10 != 0) {
                  FUN_0c9c1eac(uVar10,uVar12 - uVar10);
                  puVar23 = (uint *)puVar1[2];
                }
                goto LAB_0c3e1406;
              }
              iVar27 = ((int)(uVar14 - uVar18) >> 2) + 1 >> 1;
              iVar29 = (int)puVar23 - uVar14;
              iVar3 = uVar14 + iVar27 * -4;
              if (iVar29 != 0) {
                iVar3 = func_0x0c595c58(iVar3,uVar14,iVar29);
                uVar14 = puVar1[1];
              }
              puVar23 = (uint *)(iVar3 + iVar29);
              puVar1[1] = uVar14 + iVar27 * -4;
              puVar1[2] = (uint)puVar23;
LAB_0c3e1408:
              *puVar23 = uVar25;
            }
            else {
LAB_0c3e1406:
              if (puVar23 != (uint *)0x0) goto LAB_0c3e1408;
            }
            puVar23 = (uint *)puVar1[1];
            puVar28 = (uint *)(puVar1[2] + 4);
            puVar1[2] = (uint)puVar28;
          }
          else {
            uVar25 = FUN_0c9c1e5c(0x1000);
            puVar23 = (uint *)puVar1[2];
            if (puVar23 == (uint *)puVar1[3]) {
              uVar18 = *puVar1;
              uVar14 = puVar1[1];
              if (uVar14 <= uVar18) {
                uVar14 = ((int)((int)puVar23 - uVar18) >> 2) << 1;
                if (uVar14 == 0) {
                  uVar14 = 1;
                }
                else if (0x3fffffff < uVar14) goto LAB_0c3e16ec;
                uVar18 = FUN_0c9c1e5c(uVar14 * 4);
                puVar24 = (uint *)puVar1[1];
                puVar4 = (uint *)(uVar18 + (uVar14 & 0xfffffffc));
                puVar23 = (uint *)((puVar1[2] - (int)puVar24) + (int)puVar4);
                for (puVar28 = puVar4; puVar28 != puVar23; puVar28 = puVar28 + 1) {
                  if (puVar28 != (uint *)0x0) {
                    *puVar28 = *puVar24;
                  }
                  puVar24 = puVar24 + 1;
                }
                puVar1[1] = (uint)puVar4;
                puVar1[2] = (uint)puVar23;
                uVar10 = *puVar1;
                uVar12 = puVar1[3];
                *puVar1 = uVar18;
                puVar1[3] = uVar14 * 4 + uVar18;
                if (uVar10 != 0) {
                  FUN_0c9c1eac(uVar10,uVar12 - uVar10);
                  puVar23 = (uint *)puVar1[2];
                }
                goto LAB_0c3e11e6;
              }
              iVar3 = ((int)(uVar14 - uVar18) >> 2) + 1 >> 1;
              iVar29 = (int)puVar23 - uVar14;
              iVar27 = uVar14 + iVar3 * -4;
              if (iVar29 != 0) {
                func_0x0c595c58(iVar27,uVar14,iVar29);
                uVar14 = puVar1[1];
              }
              puVar23 = (uint *)(iVar27 + iVar29);
              puVar1[1] = uVar14 + iVar3 * -4;
              puVar1[2] = (uint)puVar23;
LAB_0c3e11e8:
              *puVar23 = uVar25;
              puVar23 = (uint *)puVar1[2];
            }
            else {
LAB_0c3e11e6:
              if (puVar23 != (uint *)0x0) goto LAB_0c3e11e8;
            }
            puVar28 = puVar23 + 1;
            puVar23 = (uint *)puVar1[1];
            puVar1[2] = (uint)puVar28;
          }
        }
        else {
          iVar3 = (int)((int)puVar11 - *puVar1) >> 2;
          uVar14 = iVar3 << 1;
          if (uVar14 != 0) {
            if (uVar14 < 0x40000000) {
              puVar26 = (uint *)(iVar3 << 3);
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
            uStack_78 = uVar25;
            puStack_74 = puVar26;
            ppuStack_70 = (uint **)puVar28;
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
            puVar28 = puVar24 + 0x21;
            for (puVar1 = (uint *)puVar24[0x22]; puVar1 != puVar28; puVar1 = (uint *)puVar1[1]) {
              if (piVar7 == (int *)puVar1[2]) {
                if (puVar28 != puVar1) {
                  FUN_0c3a0c34(piVar7,puVar1[3]);
                  uVar9 = FUN_0c3a0c34(piVar7,puVar1[4]);
                  puVar1[3] = *puVar23;
                  puVar1[4] = puVar23[1];
                  return uVar9;
                }
                break;
              }
            }
            if ((puVar24[0x20] != 0) || (puVar24[0x23] != 0)) goto LAB_0c3e178e;
            iVar3 = FUN_0c9c1e5c(0x7c);
            if (iVar3 == 0) {
              FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
              uVar2 = FUN_0c3a0e60(uVar2);
              iVar27 = FUN_0c283c3c(uVar2,0,0x2cd93ecc,&UNK_0c3e0689);
              if (iVar27 < 0) {
                uVar35 = 0x2cc1b4c0;
                uVar2 = 0x2cc1b290;
                FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar27);
                goto LAB_0c3e1938;
              }
            }
            else {
              func_0x0c596e18(iVar3,0,0x7c);
              FUN_0c3e0664(3,0x2cc1b4e4,0x2cc1b4c0,0xf2,0x2cc1b290,0x2cc1b4c0);
              uVar2 = FUN_0c3a0e60(uVar2);
              iVar27 = FUN_0c283c3c(uVar2,iVar3,0x2cd93ecc,&UNK_0c3e0689);
              if (iVar27 < 0) {
                uVar35 = 0x2cc1b4c0;
                uVar2 = 0x2cc1b290;
                FUN_0c3e0664(3,0x2cc112a8,0x2cc1b4c0,0xf7,0x2cc1b290,0x2cc1b4c0,iVar27);
                FUN_0c9c1eac(iVar3,0x7c);
LAB_0c3e1938:
                if ((puVar23[1] != 0) &&
                   (iVar3 = FUN_0c3a0bd0(piVar7,puVar23[1],_FUN_0c3e1e40,200), iVar3 == 0)) {
                  FUN_0c3e0664(3,0x2cc112d8,0x2cc1b4c0,0x107,uVar2,uVar35,iVar27);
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
                    uVar9 = (**(code **)(*piVar7 + 8))(piVar7,puVar23[1]);
                    return uVar9;
                  }
                  FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afe8,0x2e6);
                }
                return 0;
              }
            }
            *(uint **)(iVar3 + 0x78) = puVar24;
            puVar32 = (undefined4 *)puVar24[1];
            puVar8 = (undefined4 *)puVar24[2];
            uVar25 = (int)puVar8 - (int)puVar32;
            uVar14 = puVar24[4];
            uVar9 = puVar24[5];
            if (puVar8 == puVar32) {
              if (uVar14 + uVar9 == 0) goto LAB_0c3e18ac;
            }
            else {
              uVar18 = uVar14 + uVar9;
              if (((int)uVar25 >> 2) * 0x400 - 1U == uVar18) {
LAB_0c3e18ac:
                puVar15 = (undefined4 *)puVar24[3];
                if (uVar14 < 0x400) {
                  if (uVar25 < (int)puVar15 - *puVar24) {
                    if (puVar8 == puVar15) {
                      uVar2 = FUN_0c9c1e5c(0x1000);
                      puVar8 = (undefined4 *)puVar24[1];
                      if (puVar8 == (undefined4 *)*puVar24) {
                        puVar32 = (undefined4 *)puVar24[2];
                        puVar31 = (undefined4 *)puVar24[3];
                        if (puVar32 < puVar31) {
                          iVar27 = ((int)puVar31 - (int)puVar32 >> 2) + 1 >> 1;
                          bVar33 = puVar32 != puVar8;
                          puVar8 = puVar8 + iVar27;
                          if (bVar33) {
                            puVar8 = (undefined4 *)func_0x0c595c58(puVar8);
                            puVar32 = (undefined4 *)puVar24[2];
                          }
                          puVar24[1] = (uint)puVar8;
                          puVar24[2] = (uint)(puVar32 + iVar27);
                        }
                        else {
                          uVar25 = ((int)puVar31 - (int)puVar8 >> 2) << 1;
                          uVar9 = uVar25;
                          if (uVar25 == 0) {
                            uVar9 = 1;
                          }
                          if (0x3fffffff < uVar25) goto FUN_0c3e0c24;
                          uVar25 = FUN_0c9c1e5c(uVar9 * 4);
                          puVar32 = (undefined4 *)puVar24[1];
                          puVar8 = (undefined4 *)((uVar9 + 3 & 0xfffffffc) + uVar25);
                          puVar15 = (undefined4 *)((int)puVar8 + (puVar24[2] - (int)puVar32));
                          if (puVar8 != puVar15) {
                            uVar14 = (puVar24[2] - (int)puVar32) - 4;
                            if ((uVar14 < 0x19) || (puVar8 == puVar32 + 1)) {
                              puVar32 = puVar32 + -1;
                              puVar31 = puVar8;
                              do {
                                puVar32 = puVar32 + 1;
                                puVar16 = puVar31 + 1;
                                *puVar31 = *puVar32;
                                puVar31 = puVar16;
                              } while (puVar15 != puVar16);
                            }
                            else {
                              uVar14 = (uVar14 >> 2) + 1;
                              puVar31 = puVar8;
                              puVar16 = puVar32;
                              do {
                                uVar35 = puVar16[1];
                                *puVar31 = *puVar16;
                                puVar31[1] = uVar35;
                                puVar31 = puVar31 + 2;
                                puVar16 = puVar16 + 2;
                              } while (puVar8 + (uVar14 & 0xfffffffe) != puVar31);
                              if ((int)(uVar14 * -0x80000000) < 0) {
                                puVar8[uVar14 & 0xfffffffe] = puVar32[uVar14 & 0xfffffffe];
                              }
                            }
                          }
                          uVar14 = *puVar24;
                          uVar18 = puVar24[3];
                          puVar24[1] = (uint)puVar8;
                          puVar24[2] = (uint)puVar15;
                          *puVar24 = uVar25;
                          puVar24[3] = uVar25 + uVar9 * 4;
                          if (uVar14 != 0) {
                            FUN_0c9c1eac(uVar14,uVar18 - uVar14);
                            puVar8 = (undefined4 *)puVar24[1];
                          }
                        }
                      }
                      puVar8[-1] = uVar2;
                      uVar9 = puVar24[1];
                      puVar15 = (undefined4 *)puVar24[2];
                      puVar24[1] = uVar9 - 4;
                      uVar2 = *(undefined4 *)(uVar9 - 4);
                      puVar24[1] = uVar9;
                      if (puVar15 == (undefined4 *)puVar24[3]) {
                        uVar25 = *puVar24;
                        if (uVar9 <= uVar25) {
                          uVar9 = ((int)((int)puVar15 - uVar25) >> 2) << 1;
                          if (uVar9 == 0) {
                            uVar9 = 1;
                          }
                          else if (0x3fffffff < uVar9) goto FUN_0c3e0c24;
                          uVar25 = FUN_0c9c1e5c(uVar9 * 4);
                          puVar8 = (undefined4 *)puVar24[1];
                          puVar31 = (undefined4 *)((uVar9 & 0xfffffffc) + uVar25);
                          puVar15 = (undefined4 *)((puVar24[2] - (int)puVar8) + (int)puVar31);
                          for (puVar32 = puVar31; puVar32 != puVar15; puVar32 = puVar32 + 1) {
                            if (puVar32 != (undefined4 *)0x0) {
                              *puVar32 = *puVar8;
                            }
                            puVar8 = puVar8 + 1;
                          }
                          uVar14 = *puVar24;
                          uVar18 = puVar24[3];
                          puVar24[1] = (uint)puVar31;
                          puVar24[2] = (uint)puVar15;
                          *puVar24 = uVar25;
                          puVar24[3] = uVar9 * 4 + uVar25;
                          if (uVar14 != 0) {
                            FUN_0c9c1eac(uVar14,uVar18 - uVar14);
                            puVar15 = (undefined4 *)puVar24[2];
                          }
                          goto LAB_0c3e1bc0;
                        }
                        iVar29 = ((int)(uVar9 - uVar25) >> 2) + 1 >> 1;
                        iVar30 = (int)puVar15 - uVar9;
                        iVar27 = uVar9 + iVar29 * -4;
                        if (iVar30 != 0) {
                          iVar27 = func_0x0c595c58(iVar27,uVar9,iVar30);
                          uVar9 = puVar24[1];
                        }
                        puVar15 = (undefined4 *)(iVar27 + iVar30);
                        puVar24[1] = uVar9 + iVar29 * -4;
                        puVar24[2] = (uint)puVar15;
LAB_0c3e1bc6:
                        *puVar15 = uVar2;
                        puVar15 = (undefined4 *)puVar24[2];
                      }
                      else {
LAB_0c3e1bc0:
                        if (puVar15 != (undefined4 *)0x0) goto LAB_0c3e1bc6;
                      }
                    }
                    else {
                      uVar2 = FUN_0c9c1e5c(0x1000);
                      puVar15 = (undefined4 *)puVar24[2];
                      if (puVar15 == (undefined4 *)puVar24[3]) {
                        uVar25 = *puVar24;
                        uVar9 = puVar24[1];
                        if (uVar9 <= uVar25) {
                          uVar9 = ((int)((int)puVar15 - uVar25) >> 2) << 1;
                          if (uVar9 == 0) {
                            uVar9 = 1;
                          }
                          else if (0x3fffffff < uVar9) goto FUN_0c3e0c24;
                          uVar25 = FUN_0c9c1e5c(uVar9 * 4);
                          puVar8 = (undefined4 *)puVar24[1];
                          puVar31 = (undefined4 *)((uVar9 & 0xfffffffc) + uVar25);
                          puVar15 = (undefined4 *)((puVar24[2] - (int)puVar8) + (int)puVar31);
                          for (puVar32 = puVar31; puVar32 != puVar15; puVar32 = puVar32 + 1) {
                            if (puVar32 != (undefined4 *)0x0) {
                              *puVar32 = *puVar8;
                            }
                            puVar8 = puVar8 + 1;
                          }
                          uVar14 = *puVar24;
                          uVar18 = puVar24[3];
                          puVar24[1] = (uint)puVar31;
                          puVar24[2] = (uint)puVar15;
                          *puVar24 = uVar25;
                          puVar24[3] = uVar9 * 4 + uVar25;
                          if (uVar14 != 0) {
                            FUN_0c9c1eac(uVar14,uVar18 - uVar14);
                            puVar15 = (undefined4 *)puVar24[2];
                          }
                          goto LAB_0c3e1980;
                        }
                        iVar29 = ((int)(uVar9 - uVar25) >> 2) + 1 >> 1;
                        iVar30 = (int)puVar15 - uVar9;
                        iVar27 = uVar9 + iVar29 * -4;
                        if (iVar30 != 0) {
                          iVar27 = func_0x0c595c58(iVar27,uVar9,iVar30);
                          uVar9 = puVar24[1];
                        }
                        puVar15 = (undefined4 *)(iVar27 + iVar30);
                        puVar24[1] = uVar9 + iVar29 * -4;
                        puVar24[2] = (uint)puVar15;
                      }
                      else {
LAB_0c3e1980:
                        if (puVar15 == (undefined4 *)0x0) goto LAB_0c3e1988;
                      }
                      *puVar15 = uVar2;
                      puVar15 = (undefined4 *)puVar24[2];
                    }
LAB_0c3e1988:
                    puVar8 = puVar15 + 1;
                    puVar32 = (undefined4 *)puVar24[1];
                    puVar24[2] = (uint)puVar8;
                  }
                  else {
                    iVar27 = (int)((int)puVar15 - *puVar24) >> 2;
                    puVar15 = (undefined4 *)(iVar27 << 1);
                    if (puVar15 == (undefined4 *)0x0) {
                      iVar27 = 4;
                    }
                    else {
                      if ((undefined4 *)0x3fffffff < puVar15) goto FUN_0c3e0c24;
                      iVar27 = iVar27 << 3;
                    }
                    puVar8 = (undefined4 *)FUN_0c9c1e5c(iVar27);
                    puVar31 = (undefined4 *)((int)puVar8 + iVar27);
                    puVar32 = (undefined4 *)((int)puVar8 + uVar25);
                    uVar2 = FUN_0c9c1e5c(0x1000);
                    puStack_c8 = puVar8;
                    if (puVar32 == puVar31) {
                      if (puVar32 <= puVar8) {
                        if (0x3fffffff < (uint)(iVar27 >> 1)) {
FUN_0c3e0c24:
                          FUN_0ca47fd4();
                          uVar25 = (uint)puVar15 & 0xffff;
                          FUN_0c3a0924(uVar25,extraout_r1 << 0x1a);
                          uVar9 = FUN_0c3a094c();
                          piVar7 = *(int **)(uVar9 + 0x88);
                          while( true ) {
                            if ((int *)(uVar9 + 0x84) == piVar7) {
                              return uVar9;
                            }
                            if (uVar25 == piVar7[2]) break;
                            piVar7 = (int *)piVar7[1];
                          }
                          if (piVar7 == (int *)(uVar9 + 0x84)) {
                            return uVar9;
                          }
                          FUN_0c3e0664(3,0x2cc06454,0x2cc063dc,0x138,0x2cc1b290,0x2cc063dc);
                          FUN_0c3a0c34(uVar25,piVar7[3]);
                          FUN_0c3a0c34(uVar25,piVar7[4]);
                          piVar17 = (int *)piVar7[1];
                          *(int **)(*piVar7 + 4) = piVar17;
                          *piVar17 = *piVar7;
                          *(int *)(uVar9 + 0x8c) = *(int *)(uVar9 + 0x8c) + -1;
                          uVar25 = FUN_0c9c1eac(piVar7,0x30);
                          if (*(int *)(uVar9 + 0x80) != 0) {
                            return uVar25;
                          }
                          if (*(int *)(uVar9 + 0x8c) != 0) {
                            return uVar25;
                          }
                          if (*(int *)(uVar9 + 0x14) == 0) {
                            return uVar25;
                          }
                          uVar35 = 0x2cc063dc;
                          FUN_0c3e0664(3,0x2cc1b2f0,0x2cc063dc,0x13c,0x2cc1b290,0x2cc063dc);
                          uVar25 = *(uint *)(uVar9 + 0x10);
                          uVar2 = *(undefined4 *)
                                   ((*(undefined4 **)(uVar9 + 4))[uVar25 >> 10] +
                                   (uVar25 & 0x3ff) * 4);
                          *(int *)(uVar9 + 0x14) = *(int *)(uVar9 + 0x14) + -1;
                          *(uint *)(uVar9 + 0x10) = uVar25 + 1;
                          if (0x7ff < uVar25 + 1) {
                            FUN_0c9c1eac(**(undefined4 **)(uVar9 + 4),0x1000);
                            *(int *)(uVar9 + 4) = *(int *)(uVar9 + 4) + 4;
                            *(int *)(uVar9 + 0x10) = *(int *)(uVar9 + 0x10) + -0x400;
                          }
                          iVar3 = FUN_0c283d44(uVar2);
                          if (iVar3 < 0) {
                            FUN_0c3e0664(3,0x2cc1b338,0x2cc063dc,0x141,0x2cc063dc,uVar35);
                          }
                          uVar9 = FUN_0c283e08(uVar2,&UNK_0c3e0ead);
                          if (-1 < (int)uVar9) {
                            return uVar9;
                          }
                          uVar9 = FUN_0c3e0664(3,0x2cc1143c,0x2cc063dc,0x146,0x2cc1b290,0x2cc063dc);
                          return uVar9;
                        }
                        puStack_c8 = (undefined4 *)FUN_0c9c1e5c((iVar27 >> 2) * 8);
                        puVar32 = (undefined4 *)((int)puStack_c8 + (iVar27 >> 1 & 0xfffffffcU));
                        puVar31 = puStack_c8 + (iVar27 >> 2) * 2;
                        FUN_0c9c1eac(puVar8,iVar27);
                        goto LAB_0c3e19fe;
                      }
                      puVar32 = puVar32 + -(((int)uVar25 >> 2) + 1 >> 1);
LAB_0c3e1a06:
                      puVar8 = puVar32 + 1;
                      *puVar32 = uVar2;
                    }
                    else {
LAB_0c3e19fe:
                      if (puVar32 != (undefined4 *)0x0) goto LAB_0c3e1a06;
                      puVar8 = (undefined4 *)0x4;
                    }
                    puVar16 = (undefined4 *)puVar24[2];
                    if ((undefined4 *)puVar24[1] != puVar16) {
                      do {
                        puVar15 = puStack_c8;
                        puVar22 = puVar32;
                        if (puVar32 == puStack_c8) {
                          if (puVar8 < puVar31) {
                            iVar27 = ((int)puVar31 - (int)puVar8 >> 2) + 1 >> 1;
                            puVar22 = puStack_c8 + iVar27;
                            if (puVar8 == puStack_c8) {
                              puVar8 = puVar8 + iVar27;
                            }
                            else {
                              func_0x0c595c58(puVar22,puStack_c8);
                              puVar8 = puVar8 + iVar27;
                            }
                          }
                          else {
                            iVar27 = (int)puVar31 - (int)puVar32 >> 2;
                            puVar15 = (undefined4 *)(iVar27 * 2);
                            if (puVar15 == (undefined4 *)0x0) {
                              uVar25 = 4;
                              uVar9 = uVar25;
                            }
                            else {
                              if ((undefined4 *)0x3fffffff < puVar15) goto FUN_0c3e0c24;
                              uVar25 = (int)puVar15 + 3U & 0xfffffffc;
                              uVar9 = iVar27 << 3;
                            }
                            puVar15 = (undefined4 *)FUN_0c9c1e5c(uVar9);
                            iVar27 = (int)puVar8 - (int)puVar32;
                            puVar22 = (undefined4 *)(uVar25 + (int)puVar15);
                            puVar8 = (undefined4 *)((int)puVar22 + iVar27);
                            if (puVar22 != puVar8) {
                              uVar25 = iVar27 - 4;
                              if ((uVar25 < 0x19) || (puVar22 == puVar32 + 1)) {
                                puVar13 = puVar32 + -1;
                                puVar21 = puVar22;
                                do {
                                  puVar13 = puVar13 + 1;
                                  puVar20 = puVar21 + 1;
                                  *puVar21 = *puVar13;
                                  puVar21 = puVar20;
                                } while (puVar8 != puVar20);
                              }
                              else {
                                uVar25 = (uVar25 >> 2) + 1;
                                puVar13 = puVar32;
                                puVar21 = puVar22;
                                do {
                                  uVar2 = puVar13[1];
                                  *puVar21 = *puVar13;
                                  puVar21[1] = uVar2;
                                  puVar21 = puVar21 + 2;
                                  puVar13 = puVar13 + 2;
                                } while (puVar22 + (uVar25 & 0xfffffffe) != puVar21);
                                if ((int)(uVar25 * -0x80000000) < 0) {
                                  puVar22[uVar25 & 0xfffffffe] = puVar32[uVar25 & 0xfffffffe];
                                }
                              }
                            }
                            if (puStack_c8 != (undefined4 *)0x0) {
                              FUN_0c9c1eac(puStack_c8,(int)puVar31 - (int)puVar32);
                            }
                            puVar31 = (undefined4 *)((int)puVar15 + uVar9);
                          }
                        }
                        puVar16 = puVar16 + -1;
                        puVar32 = puVar22 + -1;
                        *puVar32 = *puVar16;
                        puStack_c8 = puVar15;
                      } while (puVar16 != (undefined4 *)puVar24[1]);
                    }
                    uVar9 = *puVar24;
                    uVar25 = puVar24[3];
                    puVar24[1] = (uint)puVar32;
                    puVar24[2] = (uint)puVar8;
                    *puVar24 = (uint)puStack_c8;
                    puVar24[3] = (uint)puVar31;
                    if (uVar9 != 0) {
                      FUN_0c9c1eac(uVar9,uVar25 - uVar9);
                      puVar32 = (undefined4 *)puVar24[1];
                      puVar8 = (undefined4 *)puVar24[2];
                    }
                  }
                }
                else {
                  puVar24[4] = uVar14 - 0x400;
                  puVar31 = puVar32 + 1;
                  uVar2 = *puVar32;
                  puVar24[1] = (uint)puVar31;
                  if (puVar8 == puVar15) {
                    puVar32 = (undefined4 *)*puVar24;
                    if (puVar31 <= puVar32) {
                      iVar27 = (int)puVar8 - (int)puVar32 >> 2;
                      uVar9 = iVar27 << 1;
                      if (uVar9 == 0) {
                        iVar27 = 4;
                        uVar9 = 0;
                      }
                      else {
                        if (0x3fffffff < uVar9) goto FUN_0c3e0c24;
                        iVar27 = iVar27 << 3;
                        uVar9 = uVar9 & 0xfffffffc;
                      }
                      uVar25 = FUN_0c9c1e5c(iVar27);
                      puVar32 = (undefined4 *)puVar24[1];
                      puVar31 = (undefined4 *)(uVar9 + uVar25);
                      puVar8 = (undefined4 *)((int)puVar31 + (puVar24[2] - (int)puVar32));
                      for (puVar15 = puVar31; puVar15 != puVar8; puVar15 = puVar15 + 1) {
                        if (puVar15 != (undefined4 *)0x0) {
                          *puVar15 = *puVar32;
                        }
                        puVar32 = puVar32 + 1;
                      }
                      uVar14 = *puVar24;
                      puVar24[1] = (uint)puVar31;
                      puVar24[2] = (uint)puVar8;
                      *puVar24 = uVar25;
                      uVar9 = puVar24[3];
                      puVar24[3] = iVar27 + uVar25;
                      if (uVar14 != 0) {
                        FUN_0c9c1eac(uVar14,uVar9 - uVar14);
                        puVar8 = (undefined4 *)puVar24[2];
                      }
                      goto LAB_0c3e18c6;
                    }
                    iVar27 = ((int)puVar31 - (int)puVar32 >> 2) + 1 >> 1;
                    iVar29 = (int)puVar8 - (int)puVar31;
                    puVar32 = puVar31 + -iVar27;
                    puVar8 = puVar32;
                    if (iVar29 != 0) {
                      puVar8 = (undefined4 *)func_0x0c595c58(puVar32,puVar31,iVar29);
                      puVar32 = (undefined4 *)(puVar24[1] + iVar27 * -4);
                    }
                    puVar8 = (undefined4 *)((int)puVar8 + iVar29);
                    puVar24[1] = (uint)puVar32;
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
                  puVar32 = (undefined4 *)puVar24[1];
                  puVar24[2] = (uint)puVar8;
                }
                uVar9 = puVar24[5];
                if (puVar32 == puVar8) goto LAB_0c3e1874;
                uVar18 = puVar24[4] + uVar9;
                piVar17 = puVar32 + (uVar18 >> 10);
              }
              else {
                piVar17 = puVar32 + (uVar18 >> 10);
              }
              if (*piVar17 + (uVar18 & 0x3ff) * 4 != 0) {
                *(int *)(*piVar17 + (uVar18 & 0x3ff) * 4) = iVar3;
                uVar9 = puVar24[5];
              }
            }
LAB_0c3e1874:
            puVar24[5] = uVar9 + 1;
            puVar24[0x25] = puVar24[0x25] + 1;
LAB_0c3e178e:
            uVar25 = *puVar23;
            uVar9 = puVar23[1];
            puVar1 = (uint *)FUN_0c9c1e5c(0x30);
            puVar1[2] = (uint)piVar7;
            puVar1[3] = uVar25;
            puVar1[4] = uVar9;
            puVar1[5] = uStack_ac;
            puVar1[6] = uStack_a8;
            puVar1[7] = uStack_a4;
            puVar1[8] = uStack_a0;
            puVar1[9] = uStack_9c;
            puVar1[10] = uStack_98;
            puVar1[0xb] = uStack_94;
            puVar1[1] = (uint)puVar28;
            uVar9 = puVar24[0x21];
            *puVar1 = uVar9;
            *(uint **)(uVar9 + 4) = puVar1;
            puVar24[0x21] = (uint)puVar1;
            puVar24[0x23] = puVar24[0x23] + 1;
            return uStack_98;
          }
          puVar26 = (uint *)0x4;
LAB_0c3e1240:
          puStack_58 = (uint *)FUN_0c9c1e5c(puVar26);
          puVar23 = (uint *)((int)puStack_58 + uVar25);
          puVar4 = (uint *)((int)puStack_58 + (int)puVar26);
          puVar24 = (uint *)FUN_0c9c1e5c(0x1000);
          if (puVar23 == puVar4) {
            if (puVar23 <= puStack_58) {
              uVar25 = (int)puVar26 >> 2;
              if (0x3fffffff < (uint)((int)puVar26 >> 1)) goto LAB_0c3e16ec;
              puVar28 = (uint *)FUN_0c9c1e5c(uVar25 * 8);
              FUN_0c9c1eac(puStack_58,puVar26);
              puVar23 = (uint *)(((int)puVar26 >> 1 & 0xfffffffcU) + (int)puVar28);
              puVar4 = puVar28 + uVar25 * 2;
              puStack_58 = puVar28;
              goto LAB_0c3e1260;
            }
            puVar23 = puVar23 + -((int)puVar28 + 1 >> 1);
LAB_0c3e1266:
            puVar28 = puVar23 + 1;
            *puVar23 = (uint)puVar24;
          }
          else {
LAB_0c3e1260:
            if (puVar23 != (uint *)0x0) goto LAB_0c3e1266;
            puVar28 = (uint *)0x4;
          }
          puVar26 = (uint *)puVar1[2];
          puVar24 = puStack_58;
          uVar25 = param_1;
          puVar11 = puStack_58;
          if (puVar26 != (uint *)puVar1[1]) {
            do {
              uStack_5c = uVar25;
              puVar5 = puVar23;
              puVar11 = puVar24;
              if (puVar23 == puVar24) {
                if (puVar28 < puVar4) {
                  iVar3 = ((int)puVar4 - (int)puVar28 >> 2) + 1 >> 1;
                  puVar5 = puVar24 + iVar3;
                  if (puVar28 != puVar24) {
                    puVar5 = (uint *)func_0x0c595c58(puVar5,puVar24);
                  }
                  puVar28 = puVar28 + iVar3;
                }
                else {
                  param_1 = (int)puVar4 - (int)puVar23;
                  uVar14 = ((int)param_1 >> 2) * 2;
                  if (uVar14 == 0) {
                    uVar25 = 4;
                    puStack_58 = (uint *)0x4;
                  }
                  else {
                    uVar25 = uVar14 + 3;
                    if (0x3fffffff < uVar14) goto LAB_0c3e16ec;
                    puStack_58 = (uint *)(((int)param_1 >> 2) << 3);
                    uVar25 = uVar25 & 0xfffffffc;
                  }
                  puVar11 = (uint *)FUN_0c9c1e5c(puStack_58);
                  iVar3 = (int)puVar28 - (int)puVar23;
                  puVar5 = (uint *)(uVar25 + (int)puVar11);
                  puVar28 = (uint *)((int)puVar5 + iVar3);
                  if (puVar5 != puVar28) {
                    uVar25 = iVar3 - 4;
                    if ((uVar25 < 0x19) || (puVar5 == puVar23 + 1)) {
                      puVar23 = puVar23 + -1;
                      puVar4 = puVar5;
                      do {
                        puVar23 = puVar23 + 1;
                        puVar19 = puVar4 + 1;
                        *puVar4 = *puVar23;
                        puVar4 = puVar19;
                      } while (puVar28 != puVar19);
                    }
                    else {
                      uVar25 = (uVar25 >> 2) + 1;
                      puVar4 = puVar23;
                      puVar19 = puVar5;
                      do {
                        uVar14 = puVar4[1];
                        *puVar19 = *puVar4;
                        puVar19[1] = uVar14;
                        puVar19 = puVar19 + 2;
                        puVar4 = puVar4 + 2;
                      } while (puVar19 != puVar5 + (uVar25 & 0xfffffffe));
                      puStack_60 = puVar11;
                      if ((uVar25 & 1) != 0) {
                        puVar5[uVar25 & 0xfffffffe] = puVar23[uVar25 & 0xfffffffe];
                      }
                    }
                  }
                  if (puVar24 != (uint *)0x0) {
                    puStack_60 = puVar11;
                    FUN_0c9c1eac(puVar24,param_1);
                    puVar11 = puStack_60;
                  }
                  puVar4 = (uint *)((int)puStack_58 + (int)puVar11);
                }
              }
              puVar26 = puVar26 + -1;
              puVar23 = puVar5 + -1;
              *puVar23 = *puVar26;
              param_1 = uStack_5c;
              puVar24 = puVar11;
              uVar25 = uStack_5c;
            } while ((uint *)puVar1[1] != puVar26);
          }
          puStack_58 = puVar11;
          uVar25 = *puVar1;
          uVar14 = puVar1[3];
          puVar1[1] = (uint)puVar23;
          puVar1[2] = (uint)puVar28;
          *puVar1 = (uint)puStack_58;
          puVar1[3] = (uint)puVar4;
          if (uVar25 != 0) {
            FUN_0c9c1eac(uVar25,uVar14 - uVar25);
            puVar23 = (uint *)puVar1[1];
            puVar28 = (uint *)puVar1[2];
          }
        }
      }
      else {
        puVar1[4] = uVar18 - 0x400;
        puVar26 = puVar23 + 1;
        uVar25 = *puVar23;
        puVar1[1] = (uint)puVar26;
        if (puVar4 == puVar11) {
          puVar23 = (uint *)*puVar1;
          if (puVar26 <= puVar23) {
            iVar3 = (int)puVar4 - (int)puVar23 >> 2;
            puVar26 = (uint *)(iVar3 << 1);
            if (puVar26 == (uint *)0x0) {
              iVar3 = 4;
              uVar14 = 0;
            }
            else {
              if ((uint *)0x3fffffff < puVar26) goto LAB_0c3e16ec;
              iVar3 = iVar3 << 3;
              uVar14 = (uint)puVar26 & 0xfffffffc;
            }
            uVar18 = FUN_0c9c1e5c(iVar3);
            puVar24 = (uint *)puVar1[1];
            puVar23 = (uint *)(uVar14 + uVar18);
            puVar4 = (uint *)((int)puVar23 + (int)(puVar1[2] - (int)puVar24));
            bVar33 = puVar23 != puVar4;
            puVar28 = (uint *)(puVar1[2] - (int)puVar24);
            if (bVar33) {
              puVar28 = puVar23;
            }
            while (bVar33) {
              if (puVar28 != (uint *)0x0) {
                *puVar28 = *puVar24;
              }
              puVar28 = puVar28 + 1;
              bVar33 = puVar28 != puVar4;
              puVar24 = puVar24 + 1;
            }
            uVar10 = *puVar1;
            uVar14 = puVar1[3];
            puVar1[1] = (uint)puVar23;
            puVar1[2] = (uint)puVar4;
            *puVar1 = uVar18;
            puVar1[3] = iVar3 + uVar18;
            if (uVar10 != 0) {
              FUN_0c9c1eac(uVar10,uVar14 - uVar10);
              puVar4 = (uint *)puVar1[2];
            }
            goto LAB_0c3e117a;
          }
          iVar3 = ((int)puVar26 - (int)puVar23 >> 2) + 1 >> 1;
          iVar27 = (int)puVar4 - (int)puVar26;
          puVar24 = puVar26 + -iVar3;
          puVar4 = puVar24;
          if (iVar27 != 0) {
            puVar4 = (uint *)func_0x0c595c58(puVar24,puVar26,iVar27);
            puVar24 = (uint *)(puVar1[1] + iVar3 * -4);
          }
          puVar4 = (uint *)((int)puVar4 + iVar27);
          puVar1[1] = (uint)puVar24;
          puVar1[2] = (uint)puVar4;
LAB_0c3e117c:
          *puVar4 = uVar25;
          puVar4 = (uint *)puVar1[2];
        }
        else {
LAB_0c3e117a:
          if (puVar4 != (uint *)0x0) goto LAB_0c3e117c;
        }
        puVar28 = puVar4 + 1;
        puVar23 = (uint *)puVar1[1];
        puVar1[2] = (uint)puVar28;
      }
      uVar14 = puVar1[5];
      if (puVar23 == puVar28) goto LAB_0c3e112e;
      uVar10 = puVar1[4] + uVar14;
    }
    if (puVar23[uVar10 >> 10] + (uVar10 & 0x3ff) * 4 != 0) {
      *(int *)(puVar23[uVar10 >> 10] + (uVar10 & 0x3ff) * 4) = iStack_54;
      uVar14 = puVar1[5];
    }
  }
LAB_0c3e112e:
  puVar1[5] = uVar14 + 1;
  puVar1[0x25] = puVar1[0x25] + 1;
LAB_0c3e103e:
  uStack_50 = param_1;
  uStack_44 = uVar9;
  FUN_0ca4f97c(&uStack_40,0);
  uVar9 = *puStack00000004;
  uStack_30 = uVar9 & ~((int)uVar9 >> 0x20);
  if ((int)uVar9 < 0) {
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
  uVar9 = puVar1[0x1e];
  *puVar24 = uVar9;
  *(uint **)(uVar9 + 4) = puVar24;
  puVar1[0x1e] = (uint)puVar24;
  puVar1[0x20] = puVar1[0x20] + 1;
  return uStack_30;
}


