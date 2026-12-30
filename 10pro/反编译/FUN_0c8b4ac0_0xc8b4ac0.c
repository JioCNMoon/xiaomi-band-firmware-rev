// FUN_0c8b4ac0 @ 0xc8b4ac0  (thumb)

void FUN_0c8b4ac0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int unaff_r5;
  uint uVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  undefined4 uVar14;
  undefined1 *puVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool in_ZR;
  bool in_CY;
  float fVar22;
  undefined8 uVar23;
  undefined1 auStack_188 [48];
  undefined1 auStack_158 [48];
  undefined1 auStack_128 [48];
  uint uStack_f8;
  uint uStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  undefined1 *puStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined1 *puStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  if (in_CY && !in_ZR) {
    uVar10 = param_1 + 0x10U & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar10);
    *(uint *)(unaff_r7 + 4) = uVar10 | 1;
    *(int *)(unaff_r7 + 8) = unaff_r5;
    *(int *)(unaff_r7 + 0xc) = iVar5;
LAB_0c8b4b7a:
    iVar5 = func_0x0c4c8db0(iVar5);
  }
  else {
    *(char *)(unaff_r7 + 4) = (char)(param_1 << 1);
    iVar5 = unaff_r7 + 5;
    if (param_1 != 0) goto LAB_0c8b4b7a;
  }
  *(undefined1 *)(iVar5 + unaff_r5) = 0;
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f)) {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
    goto LAB_0c8b4ae2;
  }
  uVar10 = *(uint *)(unaff_r7 + 8);
  uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
  if (uVar10 < 0xb) {
    *(char *)(unaff_r7 + 0x10) = (char)(uVar10 << 1);
    iVar5 = unaff_r7 + 0x11;
  }
  else {
    if (0xffffffef < uVar10) {
      heapcheck();
      iVar5 = *(int *)(iRam00000385 + 0x20);
      if (iVar5 == 0) {
        return;
      }
      if (extraout_r1 == 0) {
        puVar15 = (undefined1 *)((int)&uStack_48 + 1);
        uStack_48 = 0;
      }
      else {
        uVar10 = func_0x0c4c85b0(extraout_r1);
        if (uVar10 < 0xb) {
          puVar15 = (undefined1 *)((int)&uStack_48 + uVar10 + 1);
          uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar10 << 1));
          if (uVar10 == 0) goto LAB_0c8b4c46;
          iVar13 = (int)&uStack_48 + 1;
        }
        else {
          uVar12 = uVar10 + 0x10 & 0xfffffff0;
          iVar13 = FUN_0c689664(uVar12);
          uStack_48 = uVar12 | 1;
          puVar15 = (undefined1 *)(iVar13 + uVar10);
          uStack_44 = uVar10;
          iStack_40 = iVar13;
        }
        func_0x0c4c8db0(iVar13,extraout_r1);
      }
LAB_0c8b4c46:
      *puVar15 = 0;
      iVar13 = iStack_40;
      uVar12 = uStack_44;
      uVar10 = uStack_48 & 1;
      uStack_50 = uStack_48 & 1;
      if ((uStack_48 & 1) == 0) {
        uStack_3c = uStack_48;
        uStack_38 = uStack_44;
        iStack_34 = iStack_40;
        goto LAB_0c8b4c64;
      }
      if (uStack_44 < 0xb) {
        uStack_3c = CONCAT31(uStack_3c._1_3_,(char)(uStack_44 << 1));
        iVar3 = (int)&uStack_3c + 1;
      }
      else {
        if (0xffffffef < uStack_44) {
          uVar14 = 0xc8b4dad;
          uVar23 = heapcheck();
          iVar3 = (int)((ulonglong)uVar23 >> 0x20);
          iVar13 = (int)uVar23;
          puStack_54 = auStack_128;
          uStack_58 = uVar12;
          uStack_60 = 0xe1;
          iStack_5c = extraout_r1;
          uStack_4c = uVar14;
          if (iVar3 == 0) {
            puVar15 = (undefined1 *)((int)&uStack_78 + 1);
            uStack_78 = 0;
          }
          else {
            uVar12 = func_0x0c4c85b0(iVar3);
            if (uVar12 < 0xb) {
              puVar15 = (undefined1 *)((int)&uStack_78 + uVar12 + 1);
              uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar12 << 1));
              if (uVar12 == 0) goto LAB_0c8b4de4;
              iVar4 = (int)&uStack_78 + 1;
            }
            else {
              uVar10 = uVar12 + 0x10 & 0xfffffff0;
              iVar4 = FUN_0c689664(uVar10);
              uStack_78 = uVar10 | 1;
              puVar15 = (undefined1 *)(iVar4 + uVar12);
              uStack_74 = uVar12;
              iStack_70 = iVar4;
            }
            func_0x0c4c8db0(iVar4,iVar3);
          }
LAB_0c8b4de4:
          *puVar15 = 0;
          iVar3 = iStack_70;
          uVar10 = uStack_74;
          if (-1 < (int)(uStack_78 << 0x1f)) {
            uStack_6c = uStack_78;
            uStack_68 = uStack_74;
            iStack_64 = iStack_70;
            goto LAB_0c8b4dfc;
          }
          if (uStack_74 < 0xb) {
            uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uStack_74 << 1));
            iVar5 = (int)&uStack_6c + 1;
          }
          else {
            if (0xffffffef < uStack_74) {
              uVar14 = 0xc8b4f09;
              uVar23 = heapcheck();
              iVar19 = (int)((ulonglong)uVar23 >> 0x20);
              iVar4 = (int)uVar23;
              puStack_84 = auStack_158;
              iStack_80 = iVar3;
              uStack_8c = uVar10;
              iStack_90 = iVar13;
              uStack_88 = uVar12;
              uStack_7c = uVar14;
              if (iVar19 == 0) {
                puVar15 = (undefined1 *)((int)&uStack_a8 + 1);
                uStack_a8 = 0;
              }
              else {
                uVar12 = func_0x0c4c85b0(iVar19);
                if (uVar12 < 0xb) {
                  puVar15 = (undefined1 *)((int)&uStack_a8 + uVar12 + 1);
                  uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uVar12 << 1));
                  if (uVar12 == 0) goto LAB_0c8b4f40;
                  iVar13 = (int)&uStack_a8 + 1;
                }
                else {
                  uVar10 = uVar12 + 0x10 & 0xfffffff0;
                  iVar13 = FUN_0c689664(uVar10);
                  uStack_a8 = uVar10 | 1;
                  puVar15 = (undefined1 *)(iVar13 + uVar12);
                  uStack_a4 = uVar12;
                  iStack_a0 = iVar13;
                }
                func_0x0c4c8db0(iVar13,iVar19);
              }
LAB_0c8b4f40:
              *puVar15 = 0;
              iVar13 = iStack_a0;
              uVar10 = uStack_a4;
              if ((int)(uStack_a8 << 0x1f) < 0) {
                if (uStack_a4 < 0xb) {
                  uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uStack_a4 << 1));
                  iVar5 = (int)&uStack_9c + 1;
                }
                else {
                  if (0xffffffef < uStack_a4) {
                    uVar14 = 0xc8b5065;
                    uVar23 = heapcheck();
                    iVar19 = (int)((ulonglong)uVar23 >> 0x20);
                    iVar3 = (int)uVar23;
                    puStack_b4 = auStack_188;
                    iStack_b0 = iVar13;
                    uStack_bc = uVar10;
                    iStack_c0 = iVar4;
                    uStack_b8 = uVar12;
                    uStack_ac = uVar14;
                    if (iVar19 == 0) {
                      puVar15 = (undefined1 *)((int)&uStack_d8 + 1);
                      uStack_d8 = 0;
                    }
                    else {
                      uVar10 = func_0x0c4c85b0(iVar19);
                      if (uVar10 < 0xb) {
                        puVar15 = (undefined1 *)((int)&uStack_d8 + uVar10 + 1);
                        uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)(uVar10 << 1));
                        if (uVar10 == 0) goto LAB_0c8b509a;
                        iVar13 = (int)&uStack_d8 + 1;
                      }
                      else {
                        uVar12 = uVar10 + 0x10 & 0xfffffff0;
                        iVar13 = FUN_0c689664(uVar12);
                        uStack_d8 = uVar12 | 1;
                        puVar15 = (undefined1 *)(iVar13 + uVar10);
                        uStack_d4 = uVar10;
                        iStack_d0 = iVar13;
                      }
                      func_0x0c4c8db0(iVar13,iVar19);
                    }
LAB_0c8b509a:
                    *puVar15 = 0;
                    iVar13 = iStack_d0;
                    uVar12 = uStack_d4;
                    if ((int)(uStack_d8 << 0x1f) < 0) {
                      if (uStack_d4 < 0xb) {
                        uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uStack_d4 << 1));
                        iVar5 = (int)&uStack_cc + 1;
                      }
                      else {
                        if (0xffffffef < uStack_d4) {
                          uVar23 = heapcheck();
                          uVar18 = (uint)((ulonglong)uVar23 >> 0x20);
                          iVar4 = (int)uVar23;
                          iStack_e8 = iVar13;
                          uStack_f8 = uVar12;
                          uVar12 = *(uint *)(iVar4 + 0x2ac);
                          if (uVar12 != 0) {
                            uVar20 = uVar12 - 1;
                            uVar21 = uVar12 & uVar20;
                            if (uVar21 == 0) {
                              uVar9 = uVar18 & uVar20;
                            }
                            else {
                              uVar9 = uVar18;
                              if (uVar12 <= uVar18) {
                                uVar9 = uVar18 - uVar12 * (uVar18 / uVar12);
                              }
                            }
                            iVar13 = *(int *)(iVar4 + 0x2a8);
                            puVar6 = *(undefined4 **)(iVar13 + uVar9 * 4);
                            if ((puVar6 != (undefined4 *)0x0) &&
                               (piVar11 = (int *)*puVar6, piVar11 != (int *)0x0)) {
                              if (uVar21 == 0) {
                                do {
                                  if (uVar18 == piVar11[1]) {
                                    piVar16 = piVar11 + 2;
                                    if (piVar11[2] == uVar18) {
                                      iVar19 = *piVar11;
                                      uVar18 = uVar20 & uVar18;
LAB_0c8b51f2:
                                      iVar17 = uVar18 * 4;
                                      piVar1 = *(int **)(iVar13 + uVar18 * 4);
                                      do {
                                        piVar8 = piVar1;
                                        piVar1 = (int *)*piVar8;
                                      } while ((int *)*piVar8 != piVar11);
                                      if (piVar8 != (int *)(iVar4 + 0x2b0)) {
                                        uVar9 = piVar8[1];
                                        if (uVar21 == 0) {
                                          if (uVar18 == (uVar20 & uVar9)) {
                                            if (iVar19 != 0) {
                                              uVar9 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                          else {
                                            if (iVar19 != 0) {
                                              uVar9 = *(uint *)(iVar19 + 4);
                                              goto LAB_0c8b5226;
                                            }
LAB_0c8b522e:
                                            *(undefined4 *)(iVar13 + iVar17) = 0;
                                            if (*piVar11 != 0) {
                                              uVar9 = *(uint *)(*piVar11 + 4);
                                              goto LAB_0c8b523e;
                                            }
                                          }
                                        }
                                        else {
                                          if (uVar9 < uVar12) {
                                            if (uVar18 == uVar9) goto LAB_0c8b5360;
                                            if (iVar19 != 0) {
                                              uVar9 = *(uint *)(iVar19 + 4);
                                              uVar20 = uVar9;
                                              if (uVar12 <= uVar9) goto FUN_0c8b52e8;
                                              goto joined_r0x0c8b532c;
                                            }
                                          }
                                          else {
                                            if (uVar18 == uVar9 - uVar12 * (uVar9 / uVar12)) {
LAB_0c8b5360:
                                              if (iVar19 != 0) {
                                                uVar9 = *(uint *)(iVar19 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                              goto LAB_0c8b536c;
                                            }
                                            if (iVar19 != 0) {
                                              uVar9 = *(uint *)(iVar19 + 4);
                                              uVar20 = uVar9;
                                              if (uVar12 <= uVar9) {
                                                uVar20 = uVar9 - uVar12 * (uVar9 / uVar12);
                                              }
joined_r0x0c8b532c:
                                              if (uVar18 == uVar20) goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b52f4:
                                          *(undefined4 *)(iVar13 + iVar17) = 0;
                                          if (*piVar11 != 0) {
                                            uVar9 = *(uint *)(*piVar11 + 4);
                                            goto LAB_0c8b5300;
                                          }
                                        }
LAB_0c8b536c:
                                        iVar13 = 0;
                                        goto LAB_0c8b5250;
                                      }
                                      if (iVar19 == 0) {
                                        *(undefined4 *)(iVar13 + iVar17) = 0;
                                        if (*piVar11 == 0) goto LAB_0c8b536c;
                                        uVar9 = *(uint *)(*piVar11 + 4);
                                        if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                        if (uVar12 <= uVar9) {
                                          uVar9 = uVar9 - uVar12 * (uVar9 / uVar12);
                                        }
                                      }
                                      else {
                                        uVar9 = *(uint *)(iVar19 + 4);
                                        if (uVar21 != 0) {
                                          uVar20 = uVar9;
                                          if (uVar9 < uVar12) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                          if (uVar9 - uVar12 * (uVar9 / uVar12) != uVar18)
                                          goto LAB_0c8b52f4;
                                          goto LAB_0c8b5300;
                                        }
LAB_0c8b5226:
                                        if (uVar18 != (uVar20 & uVar9)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                        uVar9 = uVar9 & uVar20;
                                      }
                                      if (uVar18 != uVar9) {
                                        *(int **)(*(int *)(iVar4 + 0x2a8) + uVar9 * 4) = piVar8;
                                      }
                                      iVar13 = *piVar11;
LAB_0c8b5250:
                                      *piVar8 = iVar13;
                                      *piVar11 = 0;
                                      *(int *)(iVar4 + 0x2b4) = *(int *)(iVar4 + 0x2b4) + -1;
                                      uStack_f4 = uVar10;
                                      iStack_f0 = iVar3;
                                      puStack_ec = (undefined1 *)&uStack_d8;
                                      iStack_e4 = iVar5;
                                      if ((int)((uint)*(byte *)(piVar16 + 1) << 0x1f) < 0) {
                                        puStack_ec = (undefined1 *)&uStack_d8;
                                        FUN_0c688864(piVar16[3],piVar16[1] & 0xfffffffe);
                                      }
                                      FUN_0c688864(piVar11,0x18);
                                      return;
                                    }
                                  }
                                  else if (uVar9 != (uVar20 & piVar11[1])) {
                                    return;
                                  }
                                  piVar11 = (int *)*piVar11;
                                } while (piVar11 != (int *)0x0);
                              }
                              else {
                                uVar7 = piVar11[1];
                                if (uVar18 == uVar7) goto LAB_0c8b51de;
                                while( true ) {
                                  if (uVar12 <= uVar7) {
                                    uVar7 = uVar7 - uVar12 * (uVar7 / uVar12);
                                  }
                                  if (uVar9 != uVar7) break;
                                  while( true ) {
                                    piVar11 = (int *)*piVar11;
                                    if (piVar11 == (int *)0x0) {
                                      return;
                                    }
                                    uVar7 = piVar11[1];
                                    if (uVar18 != uVar7) break;
LAB_0c8b51de:
                                    piVar16 = piVar11 + 2;
                                    if (uVar18 == piVar11[2]) {
                                      iVar19 = *piVar11;
                                      if (uVar12 <= uVar18) {
                                        uVar18 = uVar18 - uVar12 * (uVar18 / uVar12);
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
                        uVar10 = uStack_d4 + 0x10 & 0xfffffff0;
                        iVar5 = FUN_0c689664(uVar10);
                        uStack_cc = uVar10 | 1;
                        uStack_c8 = uVar12;
                        iStack_c4 = iVar5;
                      }
                      func_0x0c4c7d80(iVar5,iVar13,uVar12 + 1);
                    }
                    else {
                      uStack_cc = uStack_d8;
                      uStack_c8 = uStack_d4;
                      iStack_c4 = iStack_d0;
                    }
                    FUN_0c8b3848(iVar3,0x6f,&uStack_cc);
                    if ((int)(uStack_cc << 0x1f) < 0) {
                      FUN_0c688864(iStack_c4,uStack_cc & 0xfffffffe);
                    }
                    iVar5 = *(int *)(*(int *)(iVar3 + 0x2a4) + 0x20);
                    if (iVar5 != 0) {
                      iVar13 = iStack_d0;
                      if (-1 < (int)(uStack_d8 << 0x1f)) {
                        iVar13 = (int)&uStack_d8 + 1;
                      }
                      uVar14 = FUN_0c96fde8(iVar13);
                      func_0x0c4c7d88(iVar5,uVar14,0);
                    }
                    if ((int)(uStack_d8 << 0x1f) < 0) {
                      FUN_0c688864(iStack_d0,uStack_d8 & 0xfffffffe);
                      return;
                    }
                    return;
                  }
                  uVar12 = uStack_a4 + 0x10 & 0xfffffff0;
                  iVar5 = FUN_0c689664(uVar12);
                  uStack_9c = uVar12 | 1;
                  uStack_98 = uVar10;
                  iStack_94 = iVar5;
                }
                func_0x0c4c7d80(iVar5,iVar13,uVar10 + 1);
              }
              else {
                uStack_9c = uStack_a8;
                uStack_98 = uStack_a4;
                iStack_94 = iStack_a0;
              }
              FUN_0c8b3848(iVar4,0x88,&uStack_9c);
              if ((int)(uStack_9c << 0x1f) < 0) {
                FUN_0c688864(iStack_94,uStack_9c & 0xfffffffe);
              }
              iVar5 = *(int *)(*(int *)(iVar4 + 0x2a4) + 0x20);
              if (iVar5 != 0) {
                iVar13 = iStack_a0;
                if (-1 < (int)(uStack_a8 << 0x1f)) {
                  iVar13 = (int)&uStack_a8 + 1;
                }
                fVar22 = (float)FUN_0c96fbd4(iVar13);
                uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar5 + 0x48) * fVar22);
                fusion_center_subscribe_all
                          ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
                uVar14 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_9c,uVar14);
                iVar5 = iStack_94;
                if (-1 < (int)(uStack_9c << 0x1f)) {
                  iVar5 = (int)&uStack_9c + 1;
                }
                FUN_0c8d0f40(iVar4,iVar5);
                if ((int)(uStack_9c << 0x1f) < 0) {
                  FUN_0c688864(iStack_94,uStack_9c & 0xfffffffe);
                }
              }
              if ((int)(uStack_a8 << 0x1f) < 0) {
                FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
                return;
              }
              return;
            }
            uVar12 = uStack_74 + 0x10 & 0xfffffff0;
            iVar5 = FUN_0c689664(uVar12);
            uStack_6c = uVar12 | 1;
            uStack_68 = uVar10;
            iStack_64 = iVar5;
          }
          func_0x0c4c7d80(iVar5,iVar3,uVar10 + 1);
LAB_0c8b4dfc:
          FUN_0c8b3848(iVar13,0x87,&uStack_6c);
          if ((int)(uStack_6c << 0x1f) < 0) {
            FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
          }
          iVar5 = *(int *)(*(int *)(iVar13 + 0x2a4) + 0x20);
          if (iVar5 != 0) {
            iVar3 = iStack_70;
            if (-1 < (int)(uStack_78 << 0x1f)) {
              iVar3 = (int)&uStack_78 + 1;
            }
            fVar22 = (float)FUN_0c96fbd4(iVar3);
            uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar5 + 0x44) * fVar22);
            fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
            uVar14 = FUN_0c67e40c();
            FUN_0c9717e0(&uStack_6c,uVar14);
            iVar5 = iStack_64;
            if (-1 < (int)(uStack_6c << 0x1f)) {
              iVar5 = (int)&uStack_6c + 1;
            }
            FUN_0c8d0ffc(iVar13,iVar5);
            if ((int)(uStack_6c << 0x1f) < 0) {
              FUN_0c688864(iStack_64,uStack_6c & 0xfffffffe);
            }
          }
          if ((int)(uStack_78 << 0x1f) < 0) {
            FUN_0c688864(iStack_70,uStack_78 & 0xfffffffe);
            return;
          }
          return;
        }
        uVar18 = uStack_44 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar18);
        uStack_3c = uVar18 | 1;
        uStack_38 = uVar12;
        iStack_34 = iVar3;
      }
      func_0x0c4c7d80(iVar3,iVar13,uVar12 + 1);
LAB_0c8b4c64:
      FUN_0c8b3848(0xe1,0x86,&uStack_3c);
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
      }
      fVar22 = (float)FUN_0c96fbd4(extraout_r1);
      uVar23 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar5 + 0x44) * fVar22);
      fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
      uVar14 = FUN_0c67e40c();
      iVar5 = *(int *)(iVar5 + 0x48);
      uVar14 = monitor_start(0xe1,uVar14,0);
      uVar23 = FUN_0c67ddfc((float)(longlong)iVar5 * fVar22);
      fusion_center_subscribe_all((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0,0x3fe00000);
      uVar2 = FUN_0c67e40c();
      uVar2 = monitor_start(0xe1,uVar2,0);
      FUN_0c9717e0(&uStack_3c,uVar14);
      iVar5 = iStack_34;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        iVar5 = (int)&uStack_3c + 1;
      }
      FUN_0c8d0ffc(0xe1,iVar5);
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
      }
      FUN_0c9717e0(&uStack_3c,uVar2);
      iVar5 = iStack_34;
      if (-1 < (int)(uStack_3c << 0x1f)) {
        iVar5 = (int)&uStack_3c + 1;
      }
      FUN_0c8d0f40(0xe1,iVar5);
      if ((int)(uStack_3c << 0x1f) < 0) {
        FUN_0c688864(iStack_34,uStack_3c & 0xfffffffe);
      }
      if (uVar10 != 0) {
        FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
      }
      return;
    }
    uVar12 = uVar10 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar12);
    *(uint *)(unaff_r7 + 0x10) = uVar12 | 1;
    *(uint *)(unaff_r7 + 0x14) = uVar10;
    *(int *)(unaff_r7 + 0x18) = iVar5;
  }
  func_0x0c4c7d80(iVar5,uVar14,uVar10 + 1);
LAB_0c8b4ae2:
  FUN_0c8b3848();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  }
  if (*(int *)(*(int *)(unaff_r6 + 0x2a4) + 0x20) != 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
      iVar5 = *(int *)(unaff_r7 + 0xc);
    }
    else {
      iVar5 = unaff_r7 + 5;
    }
    fVar22 = (float)FUN_0c96fbd4(iVar5);
    if ((int)(fVar22 * 10.0) != 0) {
      iVar5 = *(int *)(*(int *)(unaff_r6 + 0x2a4) + 0x20);
      func_0x0c4c8188(iVar5,9);
      func_0x0c4c7bc0(iVar5,*(int *)(iVar5 + 0x44) / 2,*(int *)(iVar5 + 0x48) / 2);
    }
    func_0x0c4c7bf0(*(undefined4 *)(*(int *)(unaff_r6 + 0x2a4) + 0x20),(int)(fVar22 * 10.0));
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  return;
}


