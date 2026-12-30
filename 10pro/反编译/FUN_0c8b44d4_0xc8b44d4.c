// FUN_0c8b44d4 @ 0xc8b44d4  (thumb)

void FUN_0c8b44d4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *puVar12;
  int *piVar13;
  uint unaff_r9;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint unaff_r10;
  int iVar18;
  uint unaff_r11;
  uint uVar19;
  uint uVar20;
  float fVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auStack_208 [48];
  undefined1 auStack_1d8 [48];
  undefined1 auStack_1a8 [48];
  uint uStack_178;
  uint uStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 uStack_158;
  uint uStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  int iStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined1 *puStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  int iStack_114;
  int iStack_110;
  uint uStack_10c;
  uint uStack_108;
  undefined1 *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 *puStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined4 uStack_7c;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined2 uStack_2c;
  
  if (unaff_r10 < unaff_r11) {
    fVar21 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                               0x20,1,0);
    uVar22 = (uint)(0.0 < fVar21) * (int)fVar21;
    if ((2 < unaff_r11) && ((unaff_r11 - 1 & unaff_r11) == 0)) {
      if (uVar22 < 2) {
        if (uVar22 <= unaff_r10) goto LAB_0c8b480e;
        *(undefined4 *)(unaff_r7 + 4) = 1;
      }
      else {
        uVar22 = 1 << (0x20U - LZCOUNT(uVar22 - 1) & 0xff);
        *(uint *)(unaff_r7 + 4) = uVar22;
        if (unaff_r10 < uVar22) goto LAB_0c8b468e;
LAB_0c8b4526:
        *(uint *)(unaff_r7 + 4) = unaff_r10;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) {
          uVar23 = heapcheck();
          uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
          iVar2 = (int)uVar23;
          iVar14 = FUN_0c13083c(uVar4,0x2cb46e04);
          if (iVar14 != 0) {
            iVar14 = FUN_0c96fce8(uVar4);
            iVar2 = *(int *)(*(int *)(iVar2 + 0x2a4) + 0x20);
            if (iVar2 == 0) {
              return;
            }
            if (0 < iVar14) {
              func_0x0c4c8930(&uStack_70);
              uStack_6c = 0xc9720e1;
              uStack_4c = 0;
              uStack_48 = 0x80000000;
              uStack_44 = 0xe10;
              uStack_2c = 0xffff;
              uStack_70 = iVar2;
              iStack_40 = iVar14;
              func_0x0c4c7ce0(&uStack_70);
              return;
            }
            func_0x0c4c88c8(iVar2,0xc9720e1);
            func_0x0c4c7bf0(iVar2,0);
            return;
          }
          uVar22 = func_0x0c4c85b0(uVar4);
          if (uVar22 < 0xb) {
            uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar22 << 1));
            iVar14 = (int)&uStack_7c + 1;
            if (uVar22 != 0) goto LAB_0c8b4b7a;
          }
          else {
            uVar3 = uVar22 + 0x10 & 0xfffffff0;
            iVar14 = FUN_0c689664(uVar3);
            uStack_7c = uVar3 | 1;
            uStack_78 = uVar22;
            iStack_74 = iVar14;
LAB_0c8b4b7a:
            iVar14 = func_0x0c4c8db0(iVar14,uVar4,uVar22);
          }
          *(undefined1 *)(iVar14 + uVar22) = 0;
          iVar14 = iStack_74;
          uVar22 = uStack_78;
          if (-1 < (int)(uStack_7c << 0x1f)) {
            uStack_70 = uStack_7c;
            uStack_6c = uStack_78;
            iStack_68 = iStack_74;
            goto LAB_0c8b4ae2;
          }
          if (uStack_78 < 0xb) {
            uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
            iVar7 = (int)&uStack_70 + 1;
          }
          else {
            if (0xffffffef < uStack_78) {
              heapcheck();
              iVar2 = *(int *)(iRam00000385 + 0x20);
              if (iVar2 == 0) {
                return;
              }
              if (extraout_r1 == 0) {
                puVar12 = (undefined1 *)((int)&uStack_c8 + 1);
                uStack_c8 = 0;
              }
              else {
                uVar22 = func_0x0c4c85b0(extraout_r1);
                if (uVar22 < 0xb) {
                  puVar12 = (undefined1 *)((int)&uStack_c8 + uVar22 + 1);
                  uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar22 << 1));
                  if (uVar22 == 0) goto LAB_0c8b4c46;
                  iVar14 = (int)&uStack_c8 + 1;
                }
                else {
                  uVar3 = uVar22 + 0x10 & 0xfffffff0;
                  iVar14 = FUN_0c689664(uVar3);
                  uStack_c8 = uVar3 | 1;
                  puVar12 = (undefined1 *)(iVar14 + uVar22);
                  uStack_c4 = uVar22;
                  iStack_c0 = iVar14;
                }
                func_0x0c4c8db0(iVar14,extraout_r1);
              }
LAB_0c8b4c46:
              *puVar12 = 0;
              iVar14 = iStack_c0;
              uVar3 = uStack_c4;
              uVar22 = uStack_c8 & 1;
              uStack_d0 = uStack_c8 & 1;
              if ((uStack_c8 & 1) == 0) {
                uStack_bc = uStack_c8;
                uStack_b8 = uStack_c4;
                iStack_b4 = iStack_c0;
                goto LAB_0c8b4c64;
              }
              if (uStack_c4 < 0xb) {
                uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
                iVar7 = (int)&uStack_bc + 1;
              }
              else {
                if (0xffffffef < uStack_c4) {
                  uVar4 = 0xc8b4dad;
                  uVar23 = heapcheck();
                  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
                  iVar14 = (int)uVar23;
                  puStack_d4 = auStack_1a8;
                  uStack_d8 = uVar3;
                  uStack_e0 = 0xe1;
                  iStack_dc = extraout_r1;
                  uStack_cc = uVar4;
                  if (iVar7 == 0) {
                    puVar12 = (undefined1 *)((int)&uStack_f8 + 1);
                    uStack_f8 = 0;
                  }
                  else {
                    uVar3 = func_0x0c4c85b0(iVar7);
                    if (uVar3 < 0xb) {
                      puVar12 = (undefined1 *)((int)&uStack_f8 + uVar3 + 1);
                      uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar3 << 1));
                      if (uVar3 == 0) goto LAB_0c8b4de4;
                      iVar6 = (int)&uStack_f8 + 1;
                    }
                    else {
                      uVar22 = uVar3 + 0x10 & 0xfffffff0;
                      iVar6 = FUN_0c689664(uVar22);
                      uStack_f8 = uVar22 | 1;
                      puVar12 = (undefined1 *)(iVar6 + uVar3);
                      uStack_f4 = uVar3;
                      iStack_f0 = iVar6;
                    }
                    func_0x0c4c8db0(iVar6,iVar7);
                  }
LAB_0c8b4de4:
                  *puVar12 = 0;
                  iVar7 = iStack_f0;
                  uVar22 = uStack_f4;
                  if (-1 < (int)(uStack_f8 << 0x1f)) {
                    uStack_ec = uStack_f8;
                    uStack_e8 = uStack_f4;
                    iStack_e4 = iStack_f0;
                    goto LAB_0c8b4dfc;
                  }
                  if (uStack_f4 < 0xb) {
                    uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                    iVar2 = (int)&uStack_ec + 1;
                  }
                  else {
                    if (0xffffffef < uStack_f4) {
                      uVar4 = 0xc8b4f09;
                      uVar23 = heapcheck();
                      iVar18 = (int)((ulonglong)uVar23 >> 0x20);
                      iVar6 = (int)uVar23;
                      puStack_104 = auStack_1d8;
                      iStack_100 = iVar7;
                      uStack_10c = uVar22;
                      iStack_110 = iVar14;
                      uStack_108 = uVar3;
                      uStack_fc = uVar4;
                      if (iVar18 == 0) {
                        puVar12 = (undefined1 *)((int)&uStack_128 + 1);
                        uStack_128 = 0;
                      }
                      else {
                        uVar3 = func_0x0c4c85b0(iVar18);
                        if (uVar3 < 0xb) {
                          puVar12 = (undefined1 *)((int)&uStack_128 + uVar3 + 1);
                          uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar3 << 1));
                          if (uVar3 == 0) goto LAB_0c8b4f40;
                          iVar14 = (int)&uStack_128 + 1;
                        }
                        else {
                          uVar22 = uVar3 + 0x10 & 0xfffffff0;
                          iVar14 = FUN_0c689664(uVar22);
                          uStack_128 = uVar22 | 1;
                          puVar12 = (undefined1 *)(iVar14 + uVar3);
                          uStack_124 = uVar3;
                          iStack_120 = iVar14;
                        }
                        func_0x0c4c8db0(iVar14,iVar18);
                      }
LAB_0c8b4f40:
                      *puVar12 = 0;
                      iVar14 = iStack_120;
                      uVar22 = uStack_124;
                      if ((int)(uStack_128 << 0x1f) < 0) {
                        if (uStack_124 < 0xb) {
                          uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                          iVar2 = (int)&uStack_11c + 1;
                        }
                        else {
                          if (0xffffffef < uStack_124) {
                            uVar4 = 0xc8b5065;
                            uVar23 = heapcheck();
                            iVar18 = (int)((ulonglong)uVar23 >> 0x20);
                            iVar7 = (int)uVar23;
                            puStack_134 = auStack_208;
                            iStack_130 = iVar14;
                            uStack_13c = uVar22;
                            iStack_140 = iVar6;
                            uStack_138 = uVar3;
                            uStack_12c = uVar4;
                            if (iVar18 == 0) {
                              puVar12 = (undefined1 *)((int)&uStack_158 + 1);
                              uStack_158 = 0;
                            }
                            else {
                              uVar22 = func_0x0c4c85b0(iVar18);
                              if (uVar22 < 0xb) {
                                puVar12 = (undefined1 *)((int)&uStack_158 + uVar22 + 1);
                                uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar22 << 1));
                                if (uVar22 == 0) goto LAB_0c8b509a;
                                iVar14 = (int)&uStack_158 + 1;
                              }
                              else {
                                uVar3 = uVar22 + 0x10 & 0xfffffff0;
                                iVar14 = FUN_0c689664(uVar3);
                                uStack_158 = uVar3 | 1;
                                puVar12 = (undefined1 *)(iVar14 + uVar22);
                                uStack_154 = uVar22;
                                iStack_150 = iVar14;
                              }
                              func_0x0c4c8db0(iVar14,iVar18);
                            }
LAB_0c8b509a:
                            *puVar12 = 0;
                            iVar14 = iStack_150;
                            uVar3 = uStack_154;
                            if ((int)(uStack_158 << 0x1f) < 0) {
                              if (uStack_154 < 0xb) {
                                uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                                iVar2 = (int)&uStack_14c + 1;
                              }
                              else {
                                if (0xffffffef < uStack_154) {
                                  uVar23 = heapcheck();
                                  uVar8 = (uint)((ulonglong)uVar23 >> 0x20);
                                  iVar6 = (int)uVar23;
                                  iStack_168 = iVar14;
                                  uStack_178 = uVar3;
                                  uVar3 = *(uint *)(iVar6 + 0x2ac);
                                  if (uVar3 != 0) {
                                    uVar19 = uVar3 - 1;
                                    uVar20 = uVar3 & uVar19;
                                    if (uVar20 == 0) {
                                      uVar11 = uVar8 & uVar19;
                                    }
                                    else {
                                      uVar11 = uVar8;
                                      if (uVar3 <= uVar8) {
                                        uVar11 = uVar8 - uVar3 * (uVar8 / uVar3);
                                      }
                                    }
                                    iVar14 = *(int *)(iVar6 + 0x2a8);
                                    puVar1 = *(undefined4 **)(iVar14 + uVar11 * 4);
                                    if ((puVar1 != (undefined4 *)0x0) &&
                                       (piVar15 = (int *)*puVar1, piVar15 != (int *)0x0)) {
                                      if (uVar20 == 0) {
                                        do {
                                          if (uVar8 == piVar15[1]) {
                                            piVar13 = piVar15 + 2;
                                            if (piVar15[2] == uVar8) {
                                              iVar18 = *piVar15;
                                              uVar8 = uVar19 & uVar8;
LAB_0c8b51f2:
                                              iVar17 = uVar8 * 4;
                                              piVar16 = *(int **)(iVar14 + uVar8 * 4);
                                              do {
                                                piVar10 = piVar16;
                                                piVar16 = (int *)*piVar10;
                                              } while ((int *)*piVar10 != piVar15);
                                              if (piVar10 != (int *)(iVar6 + 0x2b0)) {
                                                uVar11 = piVar10[1];
                                                if (uVar20 == 0) {
                                                  if (uVar8 == (uVar19 & uVar11)) {
                                                    if (iVar18 != 0) {
                                                      uVar11 = *(uint *)(iVar18 + 4);
                                                      goto LAB_0c8b523e;
                                                    }
                                                  }
                                                  else {
                                                    if (iVar18 != 0) {
                                                      uVar11 = *(uint *)(iVar18 + 4);
                                                      goto LAB_0c8b5226;
                                                    }
LAB_0c8b522e:
                                                    *(undefined4 *)(iVar14 + iVar17) = 0;
                                                    if (*piVar15 != 0) {
                                                      uVar11 = *(uint *)(*piVar15 + 4);
                                                      goto LAB_0c8b523e;
                                                    }
                                                  }
                                                }
                                                else {
                                                  if (uVar11 < uVar3) {
                                                    if (uVar8 == uVar11) goto LAB_0c8b5360;
                                                    if (iVar18 != 0) {
                                                      uVar11 = *(uint *)(iVar18 + 4);
                                                      uVar19 = uVar11;
                                                      if (uVar3 <= uVar11) goto FUN_0c8b52e8;
                                                      goto joined_r0x0c8b532c;
                                                    }
                                                  }
                                                  else {
                                                    if (uVar8 == uVar11 - uVar3 * (uVar11 / uVar3))
                                                    {
LAB_0c8b5360:
                                                      if (iVar18 != 0) {
                                                        uVar11 = *(uint *)(iVar18 + 4);
                                                        goto LAB_0c8b5300;
                                                      }
                                                      goto LAB_0c8b536c;
                                                    }
                                                    if (iVar18 != 0) {
                                                      uVar11 = *(uint *)(iVar18 + 4);
                                                      uVar19 = uVar11;
                                                      if (uVar3 <= uVar11) {
                                                        uVar19 = uVar11 - uVar3 * (uVar11 / uVar3);
                                                      }
joined_r0x0c8b532c:
                                                      if (uVar8 == uVar19) goto LAB_0c8b5300;
                                                    }
                                                  }
LAB_0c8b52f4:
                                                  *(undefined4 *)(iVar14 + iVar17) = 0;
                                                  if (*piVar15 != 0) {
                                                    uVar11 = *(uint *)(*piVar15 + 4);
                                                    goto LAB_0c8b5300;
                                                  }
                                                }
LAB_0c8b536c:
                                                iVar14 = 0;
                                                goto LAB_0c8b5250;
                                              }
                                              if (iVar18 == 0) {
                                                *(undefined4 *)(iVar14 + iVar17) = 0;
                                                if (*piVar15 == 0) goto LAB_0c8b536c;
                                                uVar11 = *(uint *)(*piVar15 + 4);
                                                if (uVar20 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                                if (uVar3 <= uVar11) {
                                                  uVar11 = uVar11 - uVar3 * (uVar11 / uVar3);
                                                }
                                              }
                                              else {
                                                uVar11 = *(uint *)(iVar18 + 4);
                                                if (uVar20 != 0) {
                                                  uVar19 = uVar11;
                                                  if (uVar11 < uVar3) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                                  if (uVar11 - uVar3 * (uVar11 / uVar3) != uVar8)
                                                  goto LAB_0c8b52f4;
                                                  goto LAB_0c8b5300;
                                                }
LAB_0c8b5226:
                                                if (uVar8 != (uVar19 & uVar11)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                                uVar11 = uVar11 & uVar19;
                                              }
                                              if (uVar8 != uVar11) {
                                                *(int **)(*(int *)(iVar6 + 0x2a8) + uVar11 * 4) =
                                                     piVar10;
                                              }
                                              iVar14 = *piVar15;
LAB_0c8b5250:
                                              *piVar10 = iVar14;
                                              *piVar15 = 0;
                                              *(int *)(iVar6 + 0x2b4) = *(int *)(iVar6 + 0x2b4) + -1
                                              ;
                                              uStack_174 = uVar22;
                                              iStack_170 = iVar7;
                                              puStack_16c = (undefined1 *)&uStack_158;
                                              iStack_164 = iVar2;
                                              if ((int)((uint)*(byte *)(piVar13 + 1) << 0x1f) < 0) {
                                                puStack_16c = (undefined1 *)&uStack_158;
                                                FUN_0c688864(piVar13[3],piVar13[1] & 0xfffffffe);
                                              }
                                              FUN_0c688864(piVar15,0x18);
                                              return;
                                            }
                                          }
                                          else if (uVar11 != (uVar19 & piVar15[1])) {
                                            return;
                                          }
                                          piVar15 = (int *)*piVar15;
                                        } while (piVar15 != (int *)0x0);
                                      }
                                      else {
                                        uVar9 = piVar15[1];
                                        if (uVar8 == uVar9) goto LAB_0c8b51de;
                                        while( true ) {
                                          if (uVar3 <= uVar9) {
                                            uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
                                          }
                                          if (uVar11 != uVar9) break;
                                          while( true ) {
                                            piVar15 = (int *)*piVar15;
                                            if (piVar15 == (int *)0x0) {
                                              return;
                                            }
                                            uVar9 = piVar15[1];
                                            if (uVar8 != uVar9) break;
LAB_0c8b51de:
                                            piVar13 = piVar15 + 2;
                                            if (uVar8 == piVar15[2]) {
                                              iVar18 = *piVar15;
                                              if (uVar3 <= uVar8) {
                                                uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
                                              }
                                              goto LAB_0c8b51f2;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  return;
                                }
                                uVar22 = uStack_154 + 0x10 & 0xfffffff0;
                                iVar2 = FUN_0c689664(uVar22);
                                uStack_14c = uVar22 | 1;
                                uStack_148 = uVar3;
                                iStack_144 = iVar2;
                              }
                              func_0x0c4c7d80(iVar2,iVar14,uVar3 + 1);
                            }
                            else {
                              uStack_14c = uStack_158;
                              uStack_148 = uStack_154;
                              iStack_144 = iStack_150;
                            }
                            FUN_0c8b3848(iVar7,0x6f,&uStack_14c);
                            if ((int)(uStack_14c << 0x1f) < 0) {
                              FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                            }
                            iVar2 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
                            if (iVar2 != 0) {
                              iVar14 = iStack_150;
                              if (-1 < (int)(uStack_158 << 0x1f)) {
                                iVar14 = (int)&uStack_158 + 1;
                              }
                              uVar4 = FUN_0c96fde8(iVar14);
                              func_0x0c4c7d88(iVar2,uVar4,0);
                            }
                            if ((int)(uStack_158 << 0x1f) < 0) {
                              FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                              return;
                            }
                            return;
                          }
                          uVar3 = uStack_124 + 0x10 & 0xfffffff0;
                          iVar2 = FUN_0c689664(uVar3);
                          uStack_11c = uVar3 | 1;
                          uStack_118 = uVar22;
                          iStack_114 = iVar2;
                        }
                        func_0x0c4c7d80(iVar2,iVar14,uVar22 + 1);
                      }
                      else {
                        uStack_11c = uStack_128;
                        uStack_118 = uStack_124;
                        iStack_114 = iStack_120;
                      }
                      FUN_0c8b3848(iVar6,0x88,&uStack_11c);
                      if ((int)(uStack_11c << 0x1f) < 0) {
                        FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                      }
                      iVar2 = *(int *)(*(int *)(iVar6 + 0x2a4) + 0x20);
                      if (iVar2 != 0) {
                        iVar14 = iStack_120;
                        if (-1 < (int)(uStack_128 << 0x1f)) {
                          iVar14 = (int)&uStack_128 + 1;
                        }
                        fVar21 = (float)FUN_0c96fbd4(iVar14);
                        uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x48) * fVar21);
                        fusion_center_subscribe_all
                                  ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
                        uVar4 = FUN_0c67e40c();
                        FUN_0c9717e0(&uStack_11c,uVar4);
                        iVar2 = iStack_114;
                        if (-1 < (int)(uStack_11c << 0x1f)) {
                          iVar2 = (int)&uStack_11c + 1;
                        }
                        FUN_0c8d0f40(iVar6,iVar2);
                        if ((int)(uStack_11c << 0x1f) < 0) {
                          FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                        }
                      }
                      if ((int)(uStack_128 << 0x1f) < 0) {
                        FUN_0c688864(iStack_120,uStack_128 & 0xfffffffe);
                        return;
                      }
                      return;
                    }
                    uVar3 = uStack_f4 + 0x10 & 0xfffffff0;
                    iVar2 = FUN_0c689664(uVar3);
                    uStack_ec = uVar3 | 1;
                    uStack_e8 = uVar22;
                    iStack_e4 = iVar2;
                  }
                  func_0x0c4c7d80(iVar2,iVar7,uVar22 + 1);
LAB_0c8b4dfc:
                  FUN_0c8b3848(iVar14,0x87,&uStack_ec);
                  if ((int)(uStack_ec << 0x1f) < 0) {
                    FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
                  }
                  iVar2 = *(int *)(*(int *)(iVar14 + 0x2a4) + 0x20);
                  if (iVar2 != 0) {
                    iVar7 = iStack_f0;
                    if (-1 < (int)(uStack_f8 << 0x1f)) {
                      iVar7 = (int)&uStack_f8 + 1;
                    }
                    fVar21 = (float)FUN_0c96fbd4(iVar7);
                    uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar21);
                    fusion_center_subscribe_all
                              ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
                    uVar4 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_ec,uVar4);
                    iVar2 = iStack_e4;
                    if (-1 < (int)(uStack_ec << 0x1f)) {
                      iVar2 = (int)&uStack_ec + 1;
                    }
                    FUN_0c8d0ffc(iVar14,iVar2);
                    if ((int)(uStack_ec << 0x1f) < 0) {
                      FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
                    }
                  }
                  if ((int)(uStack_f8 << 0x1f) < 0) {
                    FUN_0c688864(iStack_f0,uStack_f8 & 0xfffffffe);
                    return;
                  }
                  return;
                }
                uVar8 = uStack_c4 + 0x10 & 0xfffffff0;
                iVar7 = FUN_0c689664(uVar8);
                uStack_bc = uVar8 | 1;
                uStack_b8 = uVar3;
                iStack_b4 = iVar7;
              }
              func_0x0c4c7d80(iVar7,iVar14,uVar3 + 1);
LAB_0c8b4c64:
              FUN_0c8b3848(0xe1,0x86,&uStack_bc);
              if ((int)(uStack_bc << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
              fVar21 = (float)FUN_0c96fbd4(extraout_r1);
              uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar21);
              fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000)
              ;
              uVar4 = FUN_0c67e40c();
              iVar2 = *(int *)(iVar2 + 0x48);
              uVar4 = monitor_start(0xe1,uVar4,0);
              uVar23 = FUN_0c67ddfc((float)(longlong)iVar2 * fVar21);
              fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000)
              ;
              uVar5 = FUN_0c67e40c();
              uVar5 = monitor_start(0xe1,uVar5,0);
              FUN_0c9717e0(&uStack_bc,uVar4);
              iVar2 = iStack_b4;
              if (-1 < (int)(uStack_bc << 0x1f)) {
                iVar2 = (int)&uStack_bc + 1;
              }
              FUN_0c8d0ffc(0xe1,iVar2);
              if ((int)(uStack_bc << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
              FUN_0c9717e0(&uStack_bc,uVar5);
              iVar2 = iStack_b4;
              if (-1 < (int)(uStack_bc << 0x1f)) {
                iVar2 = (int)&uStack_bc + 1;
              }
              FUN_0c8d0f40(0xe1,iVar2);
              if ((int)(uStack_bc << 0x1f) < 0) {
                FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
              }
              if (uVar22 != 0) {
                FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
              }
              return;
            }
            uVar3 = uStack_78 + 0x10 & 0xfffffff0;
            iVar7 = FUN_0c689664(uVar3);
            uStack_70 = uVar3 | 1;
            uStack_6c = uVar22;
            iStack_68 = iVar7;
          }
          func_0x0c4c7d80(iVar7,iVar14,uVar22 + 1);
LAB_0c8b4ae2:
          FUN_0c8b3848(iVar2,0x83,&uStack_70);
          if ((int)(uStack_70 << 0x1f) < 0) {
            FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
          }
          if (*(int *)(*(int *)(iVar2 + 0x2a4) + 0x20) != 0) {
            iVar14 = iStack_74;
            if (-1 < (int)(uStack_7c << 0x1f)) {
              iVar14 = (int)&uStack_7c + 1;
            }
            fVar21 = (float)FUN_0c96fbd4(iVar14);
            if ((int)(fVar21 * 10.0) != 0) {
              iVar14 = *(int *)(*(int *)(iVar2 + 0x2a4) + 0x20);
              func_0x0c4c8188(iVar14,9);
              func_0x0c4c7bc0(iVar14,*(int *)(iVar14 + 0x44) / 2,*(int *)(iVar14 + 0x48) / 2);
            }
            func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar2 + 0x2a4) + 0x20),(int)(fVar21 * 10.0));
          }
          if ((int)(uStack_7c << 0x1f) < 0) {
            FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
          }
          return;
        }
      }
      iVar14 = *(int *)(unaff_r7 + 4) * 4;
      puVar1 = (undefined4 *)FUN_0c689664(iVar14);
      iVar2 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar1;
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
      }
      else {
        FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
        *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        puVar1 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      uVar22 = 0;
      *puVar1 = 0;
      if (*(int *)(unaff_r7 + 4) == 1) {
        piVar15 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar15 != (int *)0x0) {
          uVar3 = piVar15[1];
FUN_0c8b4940:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar3 & uVar22) * 4) = unaff_r5 + 0x2b0;
          uVar3 = uVar3 & uVar22;
          piVar13 = (int *)*piVar15;
          while (piVar16 = piVar13, piVar16 != (int *)0x0) {
            uVar8 = piVar16[1] & uVar22;
            if (uVar3 != uVar8) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar8 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar8 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar8 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar8 * 4) = (int)piVar16;
                uVar8 = uVar3;
                piVar16 = piVar15;
              }
            }
            uVar3 = uVar8;
            piVar15 = piVar16;
            piVar13 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar2 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while (iVar14 != iVar2);
        piVar15 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar15 != (int *)0x0) {
          uVar8 = *(uint *)(unaff_r7 + 4);
          uVar3 = piVar15[1];
          uVar22 = uVar8 - 1;
          if ((uVar22 & uVar8) == 0) goto FUN_0c8b4940;
          if (uVar8 <= uVar3) {
            uVar3 = uVar3 - uVar8 * (uVar3 / uVar8);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
          piVar13 = piVar15;
          uVar22 = uVar3;
          piVar15 = (int *)*piVar13;
          if (piVar15 != (int *)0x0) {
            while( true ) {
              uVar3 = piVar15[1];
              uVar8 = *(uint *)(unaff_r7 + 4);
              if (uVar8 <= uVar3) {
                uVar3 = uVar3 - uVar8 * (uVar3 / uVar8);
              }
              if (uVar3 == uVar22) goto LAB_0c8b45b0;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) == 0) break;
              *piVar13 = *piVar15;
              *piVar15 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar15;
              piVar15 = (int *)*piVar13;
              if (piVar15 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar3 * 4) = piVar13;
            goto LAB_0c8b45b0;
          }
        }
      }
LAB_0c8b42ee:
      unaff_r11 = *(uint *)(unaff_r5 + 0x2ac);
      goto LAB_0c8b42f2;
    }
    uVar22 = FUN_0c14b6ec();
    *(uint *)(unaff_r7 + 4) = uVar22;
    if (unaff_r10 < uVar22) {
LAB_0c8b468e:
      if (*(uint *)(unaff_r7 + 4) < unaff_r11) goto LAB_0c8b452a;
      goto LAB_0c8b42ee;
    }
LAB_0c8b480e:
    if (unaff_r10 != 0) goto LAB_0c8b4526;
    iVar2 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
      iVar2 = *(int *)(unaff_r5 + 0x2a8);
    }
    unaff_r11 = 0;
    *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
  }
  else {
LAB_0c8b42f2:
    iVar2 = *(int *)(unaff_r5 + 0x2a8);
    if ((unaff_r11 - 1 & unaff_r11) != 0) {
      if (unaff_r4 < unaff_r11) {
        iVar14 = unaff_r4 << 2;
      }
      else {
        iVar14 = (unaff_r4 - unaff_r11 * (unaff_r4 / unaff_r11)) * 4;
      }
      goto LAB_0c8b3e7c;
    }
    unaff_r9 = unaff_r4 & unaff_r11 - 1;
  }
  iVar14 = unaff_r9 << 2;
LAB_0c8b3e7c:
  piVar15 = *(int **)(iVar2 + iVar14);
  if (piVar15 == (int *)0x0) {
    iVar7 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = unaff_r6;
    *unaff_r6 = iVar7;
    *(int *)(iVar2 + iVar14) = unaff_r5 + 0x2b0;
    if (*unaff_r6 != 0) {
      uVar22 = *(uint *)(*unaff_r6 + 4);
      if ((unaff_r11 & unaff_r11 - 1) == 0) {
        uVar22 = uVar22 & unaff_r11 - 1;
      }
      else if (unaff_r11 <= uVar22) {
        uVar22 = uVar22 - unaff_r11 * (uVar22 / unaff_r11);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar22 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar15;
    *piVar15 = (int)unaff_r6;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
  FUN_0c15daf8(unaff_r6 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


