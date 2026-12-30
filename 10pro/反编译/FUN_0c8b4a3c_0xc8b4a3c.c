// FUN_0c8b4a3c @ 0xc8b4a3c  (thumb)

void FUN_0c8b4a3c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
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
  
  iVar2 = FUN_0c13083c(param_2,0x2cb46e04);
  if (iVar2 != 0) {
    iVar2 = FUN_0c96fce8(param_2);
    iVar13 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
    if (iVar13 == 0) {
      return;
    }
    if (0 < iVar2) {
      func_0x0c4c8930(&uStack_70);
      uStack_6c = 0xc9720e1;
      uStack_4c = 0;
      uStack_48 = 0x80000000;
      uStack_44 = 0xe10;
      uStack_2c = 0xffff;
      uStack_70 = iVar13;
      iStack_40 = iVar2;
      func_0x0c4c7ce0(&uStack_70);
      return;
    }
    func_0x0c4c88c8(iVar13,0xc9720e1);
    func_0x0c4c7bf0(iVar13,0);
    return;
  }
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 < 0xb) {
    uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar3 << 1));
    iVar2 = (int)&uStack_7c + 1;
    if (uVar3 != 0) goto LAB_0c8b4b7a;
  }
  else {
    uVar14 = uVar3 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar14);
    uStack_7c = uVar14 | 1;
    uStack_78 = uVar3;
    iStack_74 = iVar2;
LAB_0c8b4b7a:
    iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar3);
  }
  *(undefined1 *)(iVar2 + uVar3) = 0;
  iVar2 = iStack_74;
  uVar3 = uStack_78;
  if (-1 < (int)(uStack_7c << 0x1f)) {
    uStack_70 = uStack_7c;
    uStack_6c = uStack_78;
    iStack_68 = iStack_74;
    goto LAB_0c8b4ae2;
  }
  if (uStack_78 < 0xb) {
    uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
    iVar13 = (int)&uStack_70 + 1;
  }
  else {
    if (0xffffffef < uStack_78) {
      heapcheck();
      iVar2 = *(int *)(iRam00000385 + 0x20);
      if (iVar2 == 0) {
        return;
      }
      if (extraout_r1 == 0) {
        puVar15 = (undefined1 *)((int)&uStack_c8 + 1);
        uStack_c8 = 0;
      }
      else {
        uVar3 = func_0x0c4c85b0(extraout_r1);
        if (uVar3 < 0xb) {
          puVar15 = (undefined1 *)((int)&uStack_c8 + uVar3 + 1);
          uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar3 << 1));
          if (uVar3 == 0) goto LAB_0c8b4c46;
          iVar13 = (int)&uStack_c8 + 1;
        }
        else {
          uVar14 = uVar3 + 0x10 & 0xfffffff0;
          iVar13 = FUN_0c689664(uVar14);
          uStack_c8 = uVar14 | 1;
          puVar15 = (undefined1 *)(iVar13 + uVar3);
          uStack_c4 = uVar3;
          iStack_c0 = iVar13;
        }
        func_0x0c4c8db0(iVar13,extraout_r1);
      }
LAB_0c8b4c46:
      *puVar15 = 0;
      iVar13 = iStack_c0;
      uVar14 = uStack_c4;
      uVar3 = uStack_c8 & 1;
      uStack_d0 = uStack_c8 & 1;
      if ((uStack_c8 & 1) == 0) {
        uStack_bc = uStack_c8;
        uStack_b8 = uStack_c4;
        iStack_b4 = iStack_c0;
        goto LAB_0c8b4c64;
      }
      if (uStack_c4 < 0xb) {
        uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
        iVar6 = (int)&uStack_bc + 1;
      }
      else {
        if (0xffffffef < uStack_c4) {
          uVar4 = 0xc8b4dad;
          uVar23 = heapcheck();
          iVar6 = (int)((ulonglong)uVar23 >> 0x20);
          iVar13 = (int)uVar23;
          puStack_d4 = auStack_1a8;
          uStack_d8 = uVar14;
          uStack_e0 = 0xe1;
          iStack_dc = extraout_r1;
          uStack_cc = uVar4;
          if (iVar6 == 0) {
            puVar15 = (undefined1 *)((int)&uStack_f8 + 1);
            uStack_f8 = 0;
          }
          else {
            uVar14 = func_0x0c4c85b0(iVar6);
            if (uVar14 < 0xb) {
              puVar15 = (undefined1 *)((int)&uStack_f8 + uVar14 + 1);
              uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar14 << 1));
              if (uVar14 == 0) goto LAB_0c8b4de4;
              iVar7 = (int)&uStack_f8 + 1;
            }
            else {
              uVar3 = uVar14 + 0x10 & 0xfffffff0;
              iVar7 = FUN_0c689664(uVar3);
              uStack_f8 = uVar3 | 1;
              puVar15 = (undefined1 *)(iVar7 + uVar14);
              uStack_f4 = uVar14;
              iStack_f0 = iVar7;
            }
            func_0x0c4c8db0(iVar7,iVar6);
          }
LAB_0c8b4de4:
          *puVar15 = 0;
          iVar6 = iStack_f0;
          uVar3 = uStack_f4;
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
              iVar19 = (int)((ulonglong)uVar23 >> 0x20);
              iVar7 = (int)uVar23;
              puStack_104 = auStack_1d8;
              iStack_100 = iVar6;
              uStack_10c = uVar3;
              iStack_110 = iVar13;
              uStack_108 = uVar14;
              uStack_fc = uVar4;
              if (iVar19 == 0) {
                puVar15 = (undefined1 *)((int)&uStack_128 + 1);
                uStack_128 = 0;
              }
              else {
                uVar14 = func_0x0c4c85b0(iVar19);
                if (uVar14 < 0xb) {
                  puVar15 = (undefined1 *)((int)&uStack_128 + uVar14 + 1);
                  uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar14 << 1));
                  if (uVar14 == 0) goto LAB_0c8b4f40;
                  iVar13 = (int)&uStack_128 + 1;
                }
                else {
                  uVar3 = uVar14 + 0x10 & 0xfffffff0;
                  iVar13 = FUN_0c689664(uVar3);
                  uStack_128 = uVar3 | 1;
                  puVar15 = (undefined1 *)(iVar13 + uVar14);
                  uStack_124 = uVar14;
                  iStack_120 = iVar13;
                }
                func_0x0c4c8db0(iVar13,iVar19);
              }
LAB_0c8b4f40:
              *puVar15 = 0;
              iVar13 = iStack_120;
              uVar3 = uStack_124;
              if ((int)(uStack_128 << 0x1f) < 0) {
                if (uStack_124 < 0xb) {
                  uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                  iVar2 = (int)&uStack_11c + 1;
                }
                else {
                  if (0xffffffef < uStack_124) {
                    uVar4 = 0xc8b5065;
                    uVar23 = heapcheck();
                    iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                    iVar6 = (int)uVar23;
                    puStack_134 = auStack_208;
                    iStack_130 = iVar13;
                    uStack_13c = uVar3;
                    iStack_140 = iVar7;
                    uStack_138 = uVar14;
                    uStack_12c = uVar4;
                    if (iVar19 == 0) {
                      puVar15 = (undefined1 *)((int)&uStack_158 + 1);
                      uStack_158 = 0;
                    }
                    else {
                      uVar3 = func_0x0c4c85b0(iVar19);
                      if (uVar3 < 0xb) {
                        puVar15 = (undefined1 *)((int)&uStack_158 + uVar3 + 1);
                        uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar3 << 1));
                        if (uVar3 == 0) goto LAB_0c8b509a;
                        iVar13 = (int)&uStack_158 + 1;
                      }
                      else {
                        uVar14 = uVar3 + 0x10 & 0xfffffff0;
                        iVar13 = FUN_0c689664(uVar14);
                        uStack_158 = uVar14 | 1;
                        puVar15 = (undefined1 *)(iVar13 + uVar3);
                        uStack_154 = uVar3;
                        iStack_150 = iVar13;
                      }
                      func_0x0c4c8db0(iVar13,iVar19);
                    }
LAB_0c8b509a:
                    *puVar15 = 0;
                    iVar13 = iStack_150;
                    uVar14 = uStack_154;
                    if ((int)(uStack_158 << 0x1f) < 0) {
                      if (uStack_154 < 0xb) {
                        uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                        iVar2 = (int)&uStack_14c + 1;
                      }
                      else {
                        if (0xffffffef < uStack_154) {
                          uVar23 = heapcheck();
                          uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
                          iVar7 = (int)uVar23;
                          iStack_168 = iVar13;
                          uStack_178 = uVar14;
                          uVar14 = *(uint *)(iVar7 + 0x2ac);
                          if (uVar14 != 0) {
                            uVar20 = uVar14 - 1;
                            uVar21 = uVar14 & uVar20;
                            if (uVar21 == 0) {
                              uVar11 = uVar18 & uVar20;
                            }
                            else {
                              uVar11 = uVar18;
                              if (uVar14 <= uVar18) {
                                uVar11 = uVar18 - uVar14 * (uVar18 / uVar14);
                              }
                            }
                            iVar13 = *(int *)(iVar7 + 0x2a8);
                            puVar8 = *(undefined4 **)(iVar13 + uVar11 * 4);
                            if ((puVar8 != (undefined4 *)0x0) &&
                               (piVar12 = (int *)*puVar8, piVar12 != (int *)0x0)) {
                              if (uVar21 == 0) {
                                do {
                                  if (uVar18 == piVar12[1]) {
                                    piVar16 = piVar12 + 2;
                                    if (piVar12[2] == uVar18) {
                                      iVar19 = *piVar12;
                                      uVar18 = uVar20 & uVar18;
LAB_0c8b51f2:
                                      iVar17 = uVar18 * 4;
                                      piVar1 = *(int **)(iVar13 + uVar18 * 4);
                                      do {
                                        piVar10 = piVar1;
                                        piVar1 = (int *)*piVar10;
                                      } while ((int *)*piVar10 != piVar12);
                                      if (piVar10 != (int *)(iVar7 + 0x2b0)) {
                                        uVar11 = piVar10[1];
                                        if (uVar21 == 0) {
                                          if (uVar18 == (uVar20 & uVar11)) {
                                            if (iVar19 != 0) {
                                              uVar11 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                          else {
                                            if (iVar19 != 0) {
                                              uVar11 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b5226;
                                            }
LAB_0c8b522e:
                                            *(undefined4 *)(iVar13 + iVar17) = 0;
                                            if (*piVar12 != 0) {
                                              uVar11 = *(uint *)(*piVar12 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar11 < uVar14) {
                                            if (uVar18 == uVar11) goto LAB_0c8b5360;
                                            if (iVar19 != 0) {
                                              uVar11 = *(uint *)(iVar19 + 4);
                                              uVar20 = uVar11;
                                              if (uVar14 <= uVar11) goto FUN_0c8b52e8;
                                              goto joined_r0x0c8b532c;
                                            }
                                          }
                                          else {
                                            if (uVar18 == uVar11 - uVar14 * (uVar11 / uVar14)) {
LAB_0c8b5360:
                                              if (iVar19 != 0) {
                                                uVar11 = *(uint *)(iVar19 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                              goto LAB_0c8b536c;
                                            }
                                            if (iVar19 != 0) {
                                              uVar11 = *(uint *)(iVar19 + 4);
                                              uVar20 = uVar11;
                                              if (uVar14 <= uVar11) {
                                                uVar20 = uVar11 - uVar14 * (uVar11 / uVar14);
                                              }
joined_r0x0c8b532c:
                                              if (uVar18 == uVar20) goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b52f4:
                                          *(undefined4 *)(iVar13 + iVar17) = 0;
                                          if (*piVar12 != 0) {
                                            uVar11 = *(uint *)(*piVar12 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                        }
LAB_0c8b536c:
                                        iVar13 = 0;
                                        goto LAB_0c8b5250;
                                      }
                                      if (iVar19 == 0) {
                                        *(undefined4 *)(iVar13 + iVar17) = 0;
                                        if (*piVar12 == 0) goto LAB_0c8b536c;
                                        uVar11 = *(uint *)(*piVar12 + 4);
                                        if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                        if (uVar14 <= uVar11) {
                                          uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
                                        }
                                      }
                                      else {
                                        uVar11 = *(uint *)(iVar19 + 4);
                                        if (uVar21 != 0) {
                                          uVar20 = uVar11;
                                          if (uVar11 < uVar14) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                          if (uVar11 - uVar14 * (uVar11 / uVar14) != uVar18)
                                          goto LAB_0c8b52f4;
                                          goto LAB_0c8b5300;
                                        }
LAB_0c8b5226:
                                        if (uVar18 != (uVar20 & uVar11)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                        uVar11 = uVar11 & uVar20;
                                      }
                                      if (uVar18 != uVar11) {
                                        *(int **)(*(int *)(iVar7 + 0x2a8) + uVar11 * 4) = piVar10;
                                      }
                                      iVar13 = *piVar12;
LAB_0c8b5250:
                                      *piVar10 = iVar13;
                                      *piVar12 = 0;
                                      *(int *)(iVar7 + 0x2b4) = *(int *)(iVar7 + 0x2b4) + -1;
                                      uStack_174 = uVar3;
                                      iStack_170 = iVar6;
                                      puStack_16c = (undefined1 *)&uStack_158;
                                      iStack_164 = iVar2;
                                      if ((int)((uint)*(byte *)(piVar16 + 1) << 0x1f) < 0) {
                                        puStack_16c = (undefined1 *)&uStack_158;
                                        FUN_0c688864(piVar16[3],piVar16[1] & 0xfffffffe);
                                      }
                                      FUN_0c688864(piVar12,0x18);
                                      return;
                                    }
                                  }
                                  else if (uVar11 != (uVar20 & piVar12[1])) {
                                    return;
                                  }
                                  piVar12 = (int *)*piVar12;
                                } while (piVar12 != (int *)0x0);
                              }
                              else {
                                uVar9 = piVar12[1];
                                if (uVar18 == uVar9) goto LAB_0c8b51de;
                                while( true ) {
                                  if (uVar14 <= uVar9) {
                                    uVar9 = uVar9 - uVar14 * (uVar9 / uVar14);
                                  }
                                  if (uVar11 != uVar9) break;
                                  while( true ) {
                                    piVar12 = (int *)*piVar12;
                                    if (piVar12 == (int *)0x0) {
                                      return;
                                    }
                                    uVar9 = piVar12[1];
                                    if (uVar18 != uVar9) break;
LAB_0c8b51de:
                                    piVar16 = piVar12 + 2;
                                    if (uVar18 == piVar12[2]) {
                                      iVar19 = *piVar12;
                                      if (uVar14 <= uVar18) {
                                        uVar18 = uVar18 - uVar14 * (uVar18 / uVar14);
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
                        uVar3 = uStack_154 + 0x10 & 0xfffffff0;
                        iVar2 = FUN_0c689664(uVar3);
                        uStack_14c = uVar3 | 1;
                        uStack_148 = uVar14;
                        iStack_144 = iVar2;
                      }
                      func_0x0c4c7d80(iVar2,iVar13,uVar14 + 1);
                    }
                    else {
                      uStack_14c = uStack_158;
                      uStack_148 = uStack_154;
                      iStack_144 = iStack_150;
                    }
                    FUN_0c8b3848(iVar6,0x6f,&uStack_14c);
                    if ((int)(uStack_14c << 0x1f) < 0) {
                      FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                    }
                    iVar2 = *(int *)(*(int *)(iVar6 + 0x2a4) + 0x20);
                    if (iVar2 != 0) {
                      iVar13 = iStack_150;
                      if (-1 < (int)(uStack_158 << 0x1f)) {
                        iVar13 = (int)&uStack_158 + 1;
                      }
                      uVar4 = FUN_0c96fde8(iVar13);
                      func_0x0c4c7d88(iVar2,uVar4,0);
                    }
                    if ((int)(uStack_158 << 0x1f) < 0) {
                      FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  uVar14 = uStack_124 + 0x10 & 0xfffffff0;
                  iVar2 = FUN_0c689664(uVar14);
                  uStack_11c = uVar14 | 1;
                  uStack_118 = uVar3;
                  iStack_114 = iVar2;
                }
                func_0x0c4c7d80(iVar2,iVar13,uVar3 + 1);
              }
              else {
                uStack_11c = uStack_128;
                uStack_118 = uStack_124;
                iStack_114 = iStack_120;
              }
              FUN_0c8b3848(iVar7,0x88,&uStack_11c);
              if ((int)(uStack_11c << 0x1f) < 0) {
                FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
              }
              iVar2 = *(int *)(*(int *)(iVar7 + 0x2a4) + 0x20);
              if (iVar2 != 0) {
                iVar13 = iStack_120;
                if (-1 < (int)(uStack_128 << 0x1f)) {
                  iVar13 = (int)&uStack_128 + 1;
                }
                fVar22 = (float)FUN_0c96fbd4(iVar13);
                uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x48) * fVar22);
                fusion_center_subscribe_all
                          ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
                uVar4 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_11c,uVar4);
                iVar2 = iStack_114;
                if (-1 < (int)(uStack_11c << 0x1f)) {
                  iVar2 = (int)&uStack_11c + 1;
                }
                FUN_0c8d0f40(iVar7,iVar2);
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
            uVar14 = uStack_f4 + 0x10 & 0xfffffff0;
            iVar2 = FUN_0c689664(uVar14);
            uStack_ec = uVar14 | 1;
            uStack_e8 = uVar3;
            iStack_e4 = iVar2;
          }
          func_0x0c4c7d80(iVar2,iVar6,uVar3 + 1);
LAB_0c8b4dfc:
          FUN_0c8b3848(iVar13,0x87,&uStack_ec);
          if ((int)(uStack_ec << 0x1f) < 0) {
            FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
          }
          iVar2 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
          if (iVar2 != 0) {
            iVar6 = iStack_f0;
            if (-1 < (int)(uStack_f8 << 0x1f)) {
              iVar6 = (int)&uStack_f8 + 1;
            }
            fVar22 = (float)FUN_0c96fbd4(iVar6);
            uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar22);
            fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
            uVar4 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_ec,uVar4);
            iVar2 = iStack_e4;
            if (-1 < (int)(uStack_ec << 0x1f)) {
              iVar2 = (int)&uStack_ec + 1;
            }
            FUN_0c8d0ffc(iVar13,iVar2);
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
        uVar18 = uStack_c4 + 0x10 & 0xfffffff0;
        iVar6 = FUN_0c689664(uVar18);
        uStack_bc = uVar18 | 1;
        uStack_b8 = uVar14;
        iStack_b4 = iVar6;
      }
      func_0x0c4c7d80(iVar6,iVar13,uVar14 + 1);
LAB_0c8b4c64:
      FUN_0c8b3848(0xe1,0x86,&uStack_bc);
      if ((int)(uStack_bc << 0x1f) < 0) {
        FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
      }
      fVar22 = (float)FUN_0c96fbd4(extraout_r1);
      uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar2 + 0x44) * fVar22);
      fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
      uVar4 = FUN_0c67e40c();
      iVar2 = *(int *)(iVar2 + 0x48);
      uVar4 = monitor_start(0xe1,uVar4,0);
      uVar23 = FUN_0c67ddfc((float)(longlong)iVar2 * fVar22);
      fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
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
      if (uVar3 != 0) {
        FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
      }
      return;
    }
    uVar14 = uStack_78 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c689664(uVar14);
    uStack_70 = uVar14 | 1;
    uStack_6c = uVar3;
    iStack_68 = iVar13;
  }
  func_0x0c4c7d80(iVar13,iVar2,uVar3 + 1);
LAB_0c8b4ae2:
  FUN_0c8b3848(param_1,0x83,&uStack_70);
  if ((int)(uStack_70 << 0x1f) < 0) {
    FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
  }
  if (*(int *)(*(int *)(param_1 + 0x2a4) + 0x20) != 0) {
    iVar2 = iStack_74;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      iVar2 = (int)&uStack_7c + 1;
    }
    fVar22 = (float)FUN_0c96fbd4(iVar2);
    if ((int)(fVar22 * 10.0) != 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar2,9);
      func_0x0c4c7bc0(iVar2,*(int *)(iVar2 + 0x44) / 2,*(int *)(iVar2 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(param_1 + 0x2a4) + 0x20),(int)(fVar22 * 10.0));
  }
  if ((int)(uStack_7c << 0x1f) < 0) {
    FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
  }
  return;
}


