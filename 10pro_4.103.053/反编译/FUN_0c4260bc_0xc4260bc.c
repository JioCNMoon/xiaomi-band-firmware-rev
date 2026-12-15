// FUN_0c4260bc @ 0xc4260bc  (thumb)

void FUN_0c4260bc(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined4 *unaff_r7;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 in_lr;
  uint uVar22;
  float fVar23;
  undefined8 uVar24;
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
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  undefined1 *puStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  int *piStack_40;
  undefined1 auStack_3c [4];
  uint uStack_38;
  int *piStack_34;
  
  iVar17 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar17 == 0) {
    return;
  }
  if (param_2 == 0) {
    puVar16 = auStack_48 + 1;
    auStack_48 = (undefined1  [4])0x0;
  }
  else {
    uVar2 = func_0x0c5975d8(param_2);
    if (uVar2 < 0xb) {
      puVar16 = auStack_48 + uVar2 + 1;
      auStack_48[0] = (char)(uVar2 << 1);
      if (uVar2 == 0) goto LAB_0c42612c;
      piVar13 = (int *)(auStack_48 + 1);
    }
    else {
      uVar6 = uVar2 + 0x10 & 0xfffffff0;
      piVar13 = (int *)FUN_0c9c1e5c(uVar6);
      auStack_48 = (undefined1  [4])(uVar6 | 1);
      puVar16 = (undefined1 *)((int)piVar13 + uVar2);
      uStack_44 = uVar2;
      piStack_40 = piVar13;
    }
    func_0x0c595e30(piVar13,param_2);
  }
LAB_0c42612c:
  *puVar16 = 0;
  piVar13 = piStack_40;
  uVar6 = uStack_44;
  uVar2 = (uint)auStack_48 & 1;
  uVar15 = (uint)auStack_48 & 1;
  if (((uint)auStack_48 & 1) == 0) {
    auStack_3c = auStack_48;
    uStack_38 = uStack_44;
    piStack_34 = piStack_40;
    goto LAB_0c42614a;
  }
  if (uStack_44 < 0xb) {
    auStack_3c[0] = (char)(uStack_44 << 1);
    piVar5 = (int *)(auStack_3c + 1);
  }
  else {
    if (0xffffffef < uStack_44) {
      uVar3 = 0xc426295;
      uVar24 = FUN_0ca47fd4();
      iVar7 = (int)((ulonglong)uVar24 >> 0x20);
      iVar14 = (int)uVar24;
      puStack_54 = auStack_128;
      uStack_58 = uVar6;
      iStack_60 = param_1;
      iStack_5c = param_2;
      uStack_50 = uVar15;
      uStack_4c = uVar3;
      if (iVar7 == 0) {
        puVar16 = (undefined1 *)((int)&uStack_78 + 1);
        uStack_78 = 0;
      }
      else {
        uVar6 = func_0x0c5975d8(iVar7);
        if (uVar6 < 0xb) {
          puVar16 = (undefined1 *)((int)&uStack_78 + uVar6 + 1);
          uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uVar6 << 1));
          if (uVar6 == 0) goto LAB_0c4262cc;
          iVar8 = (int)&uStack_78 + 1;
        }
        else {
          uVar2 = uVar6 + 0x10 & 0xfffffff0;
          iVar8 = FUN_0c9c1e5c(uVar2);
          uStack_78 = uVar2 | 1;
          puVar16 = (undefined1 *)(iVar8 + uVar6);
          uStack_74 = uVar6;
          iStack_70 = iVar8;
        }
        func_0x0c595e30(iVar8,iVar7);
      }
LAB_0c4262cc:
      *puVar16 = 0;
      iVar7 = iStack_70;
      uVar2 = uStack_74;
      if (-1 < (int)(uStack_78 << 0x1f)) {
        uStack_6c = uStack_78;
        uStack_68 = uStack_74;
        iStack_64 = iStack_70;
        goto LAB_0c4262e4;
      }
      if (uStack_74 < 0xb) {
        uStack_6c = CONCAT31(uStack_6c._1_3_,(char)(uStack_74 << 1));
        iVar17 = (int)&uStack_6c + 1;
      }
      else {
        if (0xffffffef < uStack_74) {
          uVar3 = 0xc4263f1;
          uVar24 = FUN_0ca47fd4();
          iVar19 = (int)((ulonglong)uVar24 >> 0x20);
          iVar8 = (int)uVar24;
          puStack_84 = auStack_158;
          iStack_80 = iVar7;
          uStack_8c = uVar2;
          iStack_90 = iVar14;
          uStack_88 = uVar6;
          uStack_7c = uVar3;
          if (iVar19 == 0) {
            puVar16 = (undefined1 *)((int)&uStack_a8 + 1);
            uStack_a8 = 0;
          }
          else {
            uVar6 = func_0x0c5975d8(iVar19);
            if (uVar6 < 0xb) {
              puVar16 = (undefined1 *)((int)&uStack_a8 + uVar6 + 1);
              uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uVar6 << 1));
              if (uVar6 == 0) goto LAB_0c426428;
              iVar14 = (int)&uStack_a8 + 1;
            }
            else {
              uVar2 = uVar6 + 0x10 & 0xfffffff0;
              iVar14 = FUN_0c9c1e5c(uVar2);
              uStack_a8 = uVar2 | 1;
              puVar16 = (undefined1 *)(iVar14 + uVar6);
              uStack_a4 = uVar6;
              iStack_a0 = iVar14;
            }
            func_0x0c595e30(iVar14,iVar19);
          }
LAB_0c426428:
          *puVar16 = 0;
          iVar14 = iStack_a0;
          uVar2 = uStack_a4;
          if ((int)(uStack_a8 << 0x1f) < 0) {
            if (uStack_a4 < 0xb) {
              uStack_9c = CONCAT31(uStack_9c._1_3_,(char)(uStack_a4 << 1));
              iVar17 = (int)&uStack_9c + 1;
            }
            else {
              if (0xffffffef < uStack_a4) {
                uVar3 = 0xc42654d;
                uVar24 = FUN_0ca47fd4();
                iVar19 = (int)((ulonglong)uVar24 >> 0x20);
                iVar7 = (int)uVar24;
                puStack_b4 = auStack_188;
                iStack_b0 = iVar14;
                uStack_bc = uVar2;
                puVar21 = &uStack_d8;
                unaff_r7 = &uStack_d8;
                iStack_c0 = iVar8;
                uStack_b8 = uVar6;
                uStack_ac = uVar3;
                if (iVar19 == 0) {
                  puVar16 = (undefined1 *)((int)&uStack_d8 + 1);
                  uStack_d8 = 0;
                }
                else {
                  uVar2 = func_0x0c5975d8(iVar19);
                  if (uVar2 < 0xb) {
                    puVar16 = (undefined1 *)((int)&uStack_d8 + uVar2 + 1);
                    uStack_d8 = CONCAT31(uStack_d8._1_3_,(char)(uVar2 << 1));
                    if (uVar2 == 0) goto LAB_0c426582;
                    iVar14 = (int)&uStack_d8 + 1;
                  }
                  else {
                    uVar6 = uVar2 + 0x10 & 0xfffffff0;
                    iVar14 = FUN_0c9c1e5c(uVar6);
                    uStack_d8 = uVar6 | 1;
                    puVar16 = (undefined1 *)(iVar14 + uVar2);
                    uStack_d4 = uVar2;
                    iStack_d0 = iVar14;
                  }
                  func_0x0c595e30(iVar14,iVar19);
                }
LAB_0c426582:
                *puVar16 = 0;
                iVar14 = iStack_d0;
                uVar6 = uStack_d4;
                if ((int)(uStack_d8 << 0x1f) < 0) {
                  if (uStack_d4 < 0xb) {
                    uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uStack_d4 << 1));
                    iVar17 = (int)&uStack_cc + 1;
                  }
                  else {
                    if (0xffffffef < uStack_d4) {
                      in_lr = 0xc426663;
                      uVar24 = FUN_0ca47fd4();
                      uVar15 = (uint)((ulonglong)uVar24 >> 0x20);
                      iVar8 = (int)uVar24;
                      iStack_e8 = iVar14;
                      uStack_f8 = uVar6;
                      uVar6 = *(uint *)(iVar8 + 0xfc);
                      if (uVar6 != 0) {
                        uVar20 = uVar6 - 1;
                        uVar22 = uVar6 & uVar20;
                        if (uVar22 == 0) {
                          uVar12 = uVar15 & uVar20;
                        }
                        else {
                          uVar12 = uVar15;
                          if (uVar6 <= uVar15) {
                            uVar12 = uVar15 - uVar6 * (uVar15 / uVar6);
                          }
                        }
                        iVar14 = *(int *)(iVar8 + 0xf8);
                        puVar9 = *(undefined4 **)(iVar14 + uVar12 * 4);
                        if ((puVar9 != (undefined4 *)0x0) &&
                           (piVar13 = (int *)*puVar9, piVar13 != (int *)0x0)) {
                          if (uVar22 == 0) {
                            do {
                              if (uVar15 == piVar13[1]) {
                                piVar5 = piVar13 + 2;
                                if (piVar13[2] == uVar15) {
                                  iVar19 = *piVar13;
                                  uVar15 = uVar20 & uVar15;
LAB_0c4266d2:
                                  iVar18 = uVar15 * 4;
                                  piVar1 = *(int **)(iVar14 + uVar15 * 4);
                                  do {
                                    piVar11 = piVar1;
                                    piVar1 = (int *)*piVar11;
                                  } while ((int *)*piVar11 != piVar13);
                                  if (piVar11 == (int *)(iVar8 + 0x100)) {
                                    if (iVar19 == 0) {
                                      *(undefined4 *)(iVar14 + iVar18) = 0;
                                      if (*piVar13 == 0) goto LAB_0c426866;
                                      uVar12 = *(uint *)(*piVar13 + 4);
                                      if (uVar22 == 0) goto LAB_0c42671e;
LAB_0c4267ee:
                                      if (uVar6 <= uVar12) {
                                        uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
                                      }
                                    }
                                    else {
                                      uVar12 = *(uint *)(iVar19 + 4);
                                      if (uVar22 != 0) {
                                        uVar20 = uVar12;
                                        if (uVar12 < uVar6) goto joined_r0x0c42681a;
LAB_0c4267d4:
                                        if (uVar12 - uVar6 * (uVar12 / uVar6) != uVar15)
                                        goto LAB_0c4267e0;
                                        goto LAB_0c4267ee;
                                      }
LAB_0c426706:
                                      if (uVar15 != (uVar20 & uVar12)) goto LAB_0c42670e;
LAB_0c42671e:
                                      uVar12 = uVar12 & uVar20;
                                    }
                                    if (uVar15 != uVar12) {
                                      *(int **)(*(int *)(iVar8 + 0xf8) + uVar12 * 4) = piVar11;
                                    }
                                    iVar14 = *piVar13;
                                  }
                                  else {
                                    uVar12 = piVar11[1];
                                    if (uVar22 == 0) {
                                      if (uVar15 == (uVar20 & uVar12)) {
                                        if (iVar19 != 0) {
                                          uVar12 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c42671e;
                                        }
                                      }
                                      else {
                                        if (iVar19 != 0) {
                                          uVar12 = *(uint *)(iVar19 + 4);
                                          goto LAB_0c426706;
                                        }
LAB_0c42670e:
                                        *(undefined4 *)(iVar14 + iVar18) = 0;
                                        if (*piVar13 != 0) {
                                          uVar12 = *(uint *)(*piVar13 + 4);
                                          goto LAB_0c42671e;
                                        }
                                      }
                                    }
                                    else {
                                      if (uVar12 < uVar6) {
                                        if (uVar15 == uVar12) goto LAB_0c42685a;
                                        if (iVar19 != 0) {
                                          uVar12 = *(uint *)(iVar19 + 4);
                                          uVar20 = uVar12;
                                          if (uVar6 <= uVar12) goto LAB_0c4267d4;
                                          goto joined_r0x0c42681a;
                                        }
                                      }
                                      else {
                                        if (uVar15 == uVar12 - uVar6 * (uVar12 / uVar6)) {
LAB_0c42685a:
                                          if (iVar19 != 0) {
                                            uVar12 = *(uint *)(iVar19 + 4);
                                            goto LAB_0c4267ee;
                                          }
                                          goto LAB_0c426866;
                                        }
                                        if (iVar19 != 0) {
                                          uVar12 = *(uint *)(iVar19 + 4);
                                          uVar20 = uVar12;
                                          if (uVar6 <= uVar12) {
                                            uVar20 = uVar12 - uVar6 * (uVar12 / uVar6);
                                          }
joined_r0x0c42681a:
                                          if (uVar15 == uVar20) goto LAB_0c4267ee;
                                        }
                                      }
LAB_0c4267e0:
                                      *(undefined4 *)(iVar14 + iVar18) = 0;
                                      if (*piVar13 != 0) {
                                        uVar12 = *(uint *)(*piVar13 + 4);
                                        goto LAB_0c4267ee;
                                      }
                                    }
LAB_0c426866:
                                    iVar14 = 0;
                                  }
                                  *piVar11 = iVar14;
                                  *piVar13 = 0;
                                  *(int *)(iVar8 + 0x104) = *(int *)(iVar8 + 0x104) + -1;
                                  uStack_f4 = uVar2;
                                  iStack_f0 = iVar7;
                                  iStack_e4 = iVar17;
                                  if ((int)((uint)*(byte *)(piVar5 + 1) << 0x1f) < 0) {
                                    puStack_ec = (undefined1 *)&uStack_d8;
                                    FUN_0c9c1eac(piVar5[3],piVar5[1] & 0xfffffffe);
                                    uVar2 = 0x18;
                                    register0x00000054 = (BADSPACEBASE *)&uStack_d8;
                                    unaff_r7 = (undefined4 *)puStack_ec;
                                  }
                                  else {
                                    uVar2 = 0x18;
                                    register0x00000054 = (BADSPACEBASE *)&uStack_d8;
                                    puStack_ec = (undefined1 *)puVar21;
                                  }
                                  goto code_r0x0c9c1eac;
                                }
                              }
                              else if (uVar12 != (uVar20 & piVar13[1])) {
                                return;
                              }
                              piVar13 = (int *)*piVar13;
                            } while (piVar13 != (int *)0x0);
                          }
                          else {
                            uVar10 = piVar13[1];
                            if (uVar15 == uVar10) goto LAB_0c4266be;
                            while( true ) {
                              if (uVar6 <= uVar10) {
                                uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
                              }
                              if (uVar12 != uVar10) break;
                              while( true ) {
                                piVar13 = (int *)*piVar13;
                                if (piVar13 == (int *)0x0) {
                                  return;
                                }
                                uVar10 = piVar13[1];
                                if (uVar15 != uVar10) break;
LAB_0c4266be:
                                piVar5 = piVar13 + 2;
                                if (uVar15 == piVar13[2]) {
                                  iVar19 = *piVar13;
                                  if (uVar6 <= uVar15) {
                                    uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
                                  }
                                  goto LAB_0c4266d2;
                                }
                              }
                            }
                          }
                        }
                      }
                      return;
                    }
                    uVar2 = uStack_d4 + 0x10 & 0xfffffff0;
                    iVar17 = FUN_0c9c1e5c(uVar2);
                    uStack_cc = uVar2 | 1;
                    uStack_c8 = uVar6;
                    iStack_c4 = iVar17;
                  }
                  func_0x0c595c58(iVar17,iVar14,uVar6 + 1);
                }
                else {
                  uStack_cc = uStack_d8;
                  uStack_c8 = uStack_d4;
                  iStack_c4 = iStack_d0;
                }
                FUN_0c424c94(iVar7,0x71,&uStack_cc);
                if ((int)(uStack_cc << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_c4,uStack_cc & 0xfffffffe);
                }
                iVar17 = *(int *)(*(int *)(iVar7 + 0xf4) + 0x20);
                if (iVar17 != 0) {
                  iVar14 = iStack_d0;
                  if (-1 < (int)(uStack_d8 << 0x1f)) {
                    iVar14 = (int)&uStack_d8 + 1;
                  }
                  uVar3 = FUN_0c4abcb0(iVar14);
                  func_0x0c596790(iVar17,uVar3,0);
                }
                if ((int)(uStack_d8 << 0x1f) < 0) {
                  FUN_0c9c1eac(iStack_d0,uStack_d8 & 0xfffffffe);
                  return;
                }
                return;
              }
              uVar6 = uStack_a4 + 0x10 & 0xfffffff0;
              iVar17 = FUN_0c9c1e5c(uVar6);
              uStack_9c = uVar6 | 1;
              uStack_98 = uVar2;
              iStack_94 = iVar17;
            }
            func_0x0c595c58(iVar17,iVar14,uVar2 + 1);
          }
          else {
            uStack_9c = uStack_a8;
            uStack_98 = uStack_a4;
            iStack_94 = iStack_a0;
          }
          FUN_0c424c94(iVar8,0x8a,&uStack_9c);
          if ((int)(uStack_9c << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_94,uStack_9c & 0xfffffffe);
          }
          iVar17 = *(int *)(*(int *)(iVar8 + 0xf4) + 0x20);
          if (iVar17 != 0) {
            iVar14 = iStack_a0;
            if (-1 < (int)(uStack_a8 << 0x1f)) {
              iVar14 = (int)&uStack_a8 + 1;
            }
            fVar23 = (float)FUN_0c4aba94(iVar14);
            uVar24 = FUN_0ca9d35c((float)(longlong)*(int *)(iVar17 + 0x48) * fVar23);
            FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
            uVar3 = FUN_0ca9d96c();
            FUN_0c4ad274(&uStack_9c,uVar3);
            iVar17 = iStack_94;
            if (-1 < (int)(uStack_9c << 0x1f)) {
              iVar17 = (int)&uStack_9c + 1;
            }
            FUN_0c43f970(iVar8,iVar17);
            if ((int)(uStack_9c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_94,uStack_9c & 0xfffffffe);
            }
          }
          if ((int)(uStack_a8 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_a0,uStack_a8 & 0xfffffffe);
            return;
          }
          return;
        }
        uVar6 = uStack_74 + 0x10 & 0xfffffff0;
        iVar17 = FUN_0c9c1e5c(uVar6);
        uStack_6c = uVar6 | 1;
        uStack_68 = uVar2;
        iStack_64 = iVar17;
      }
      func_0x0c595c58(iVar17,iVar7,uVar2 + 1);
LAB_0c4262e4:
      FUN_0c424c94(iVar14,0x89,&uStack_6c);
      if ((int)(uStack_6c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
      }
      iVar17 = *(int *)(*(int *)(iVar14 + 0xf4) + 0x20);
      if (iVar17 != 0) {
        iVar7 = iStack_70;
        if (-1 < (int)(uStack_78 << 0x1f)) {
          iVar7 = (int)&uStack_78 + 1;
        }
        fVar23 = (float)FUN_0c4aba94(iVar7);
        uVar24 = FUN_0ca9d35c((float)(longlong)*(int *)(iVar17 + 0x44) * fVar23);
        FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0ca9d96c();
        FUN_0c4ad274(&uStack_6c,uVar3);
        iVar17 = iStack_64;
        if (-1 < (int)(uStack_6c << 0x1f)) {
          iVar17 = (int)&uStack_6c + 1;
        }
        FUN_0c43fa3c(iVar14,iVar17);
        if ((int)(uStack_6c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_64,uStack_6c & 0xfffffffe);
        }
      }
      if ((int)(uStack_78 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_70,uStack_78 & 0xfffffffe);
        return;
      }
      return;
    }
    uVar15 = uStack_44 + 0x10 & 0xfffffff0;
    piVar5 = (int *)FUN_0c9c1e5c(uVar15);
    auStack_3c = (undefined1  [4])(uVar15 | 1);
    uStack_38 = uVar6;
    piStack_34 = piVar5;
  }
  func_0x0c595c58(piVar5,piVar13,uVar6 + 1);
LAB_0c42614a:
  FUN_0c424c94(param_1,0x88,auStack_3c);
  if ((int)auStack_3c << 0x1f < 0) {
    FUN_0c9c1eac(piStack_34,(uint)auStack_3c & 0xfffffffe);
  }
  fVar23 = (float)FUN_0c4aba94(param_2);
  uVar24 = FUN_0ca9d35c((float)(longlong)*(int *)(iVar17 + 0x44) * fVar23);
  FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
  uVar3 = FUN_0ca9d96c();
  iVar17 = *(int *)(iVar17 + 0x48);
  uVar3 = FUN_0c43ede8(param_1,uVar3,0);
  uVar24 = FUN_0ca9d35c((float)(longlong)iVar17 * fVar23);
  FUN_0ca9d0a0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x3fe00000);
  uVar4 = FUN_0ca9d96c();
  uVar4 = FUN_0c43ede8(param_1,uVar4,0);
  FUN_0c4ad274(auStack_3c,uVar3);
  piVar13 = piStack_34;
  if (-1 < (int)auStack_3c << 0x1f) {
    piVar13 = (int *)(auStack_3c + 1);
  }
  FUN_0c43fa3c(param_1,piVar13);
  if ((int)auStack_3c << 0x1f < 0) {
    FUN_0c9c1eac(piStack_34,(uint)auStack_3c & 0xfffffffe);
  }
  FUN_0c4ad274(auStack_3c,uVar4);
  piVar13 = piStack_34;
  if (-1 < (int)auStack_3c << 0x1f) {
    piVar13 = (int *)(auStack_3c + 1);
  }
  FUN_0c43f970(param_1,piVar13);
  if ((int)auStack_3c << 0x1f < 0) {
    FUN_0c9c1eac(piStack_34,(uint)auStack_3c & 0xfffffffe);
  }
  if (uVar2 == 0) {
    return;
  }
  uVar2 = (uint)auStack_48 & 0xfffffffe;
  piVar13 = piStack_40;
code_r0x0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  FUN_0c9c1e9c(piVar13,uVar2);
  return;
}


