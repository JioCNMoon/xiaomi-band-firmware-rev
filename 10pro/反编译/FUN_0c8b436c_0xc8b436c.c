// FUN_0c8b436c @ 0xc8b436c  (thumb)

void FUN_0c8b436c(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r4;
  int unaff_r5;
  int *piVar13;
  int unaff_r7;
  undefined1 *puVar14;
  uint unaff_r9;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint unaff_r11;
  uint uVar20;
  uint uVar21;
  char in_CY;
  float fVar22;
  float fVar23;
  float fVar24;
  uint uVar25;
  undefined8 uVar26;
  undefined1 auStack_208 [48];
  undefined1 auStack_1d8 [48];
  undefined1 auStack_1a8 [48];
  uint uStack_178;
  uint uStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int iStack_168;
  int iStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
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
  
  if (in_CY != '\0') {
    param_2 = unaff_r4 - unaff_r11 * param_2;
  }
  iVar18 = param_2 << 2;
  puVar7 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + param_2 * 4);
  if ((puVar7 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar7, piVar13 != (int *)0x0)) {
    if (param_4 == 0) {
      do {
        if (unaff_r4 == piVar13[1]) {
          if (piVar13[2] == unaff_r4) goto LAB_0c8b3b30;
        }
        else if (param_2 != (piVar13[1] & param_1)) break;
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    else {
      do {
        uVar8 = piVar13[1];
        if (unaff_r4 == uVar8) {
          if (unaff_r4 == piVar13[2]) goto LAB_0c8b3b30;
        }
        else {
          if (unaff_r11 <= uVar8) {
            uVar8 = uVar8 - unaff_r11 * (uVar8 / unaff_r11);
          }
          if (param_2 != uVar8) break;
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
  }
  piVar13 = (int *)FUN_0c689664(0x18);
  if (piVar13 != (int *)0xfffffff8) {
    piVar13[3] = 0;
    piVar13[4] = 0;
    piVar13[2] = unaff_r4;
    piVar13[5] = 0;
  }
  fVar22 = *(float *)(unaff_r5 + 0x2b8);
  fVar24 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar23 = (float)unaff_r11 * fVar22;
  piVar13[1] = unaff_r4;
  *piVar13 = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (unaff_r11 != 0) {
      iVar1 = *(int *)(unaff_r5 + 0x2a8);
      goto LAB_0c8b3e7c;
    }
    uVar8 = 1;
  }
  else {
    uVar8 = unaff_r11 * 2;
    if (unaff_r11 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((unaff_r11 - 1 & unaff_r11) != 0) {
      uVar8 = uVar8 + 1;
    }
  }
  fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
  uVar25 = (uint)(0.0 < fVar22) * (int)fVar22;
  if (uVar25 < uVar8) {
    uVar25 = uVar8;
  }
  if (uVar25 == 1) {
    unaff_r11 = *(uint *)(unaff_r5 + 0x2ac);
    if (1 < unaff_r11) {
      uVar25 = 2;
      goto FUN_0c8b44d4;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar18 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
    if (iVar18 != 0) {
      uVar25 = 2;
LAB_0c8b422a:
      FUN_0c688864(iVar18,*(int *)(unaff_r5 + 0x2ac) << 2);
      puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
      goto LAB_0c8b4238;
    }
    uVar25 = 2;
    *puVar7 = 0;
    *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
    iVar18 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar7 + iVar18) = 0;
      iVar18 = iVar18 + 4;
      if (uVar25 * 4 == iVar18) break;
      puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
    }
    piVar9 = *(int **)(unaff_r5 + 0x2b0);
    if (piVar9 != (int *)0x0) {
      uVar8 = uVar25 - 1;
      uVar2 = piVar9[1];
      if ((uVar8 & uVar25) == 0) {
LAB_0c8b46ba:
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar2 & uVar8) * 4) = unaff_r5 + 0x2b0;
        uVar25 = uVar2 & uVar8;
        piVar15 = (int *)*piVar9;
        while (piVar16 = piVar15, piVar16 != (int *)0x0) {
          uVar2 = piVar16[1] & uVar8;
          if (uVar2 != uVar25) {
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) {
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar9;
            }
            else {
              *piVar9 = *piVar16;
              *piVar16 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
              **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = (int)piVar16;
              uVar2 = uVar25;
              piVar16 = piVar9;
            }
          }
          uVar25 = uVar2;
          piVar9 = piVar16;
          piVar15 = (int *)*piVar16;
        }
      }
      else {
        if (uVar25 <= uVar2) {
          uVar2 = uVar2 - uVar25 * (uVar2 / uVar25);
        }
        *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
        piVar15 = piVar9;
        uVar8 = uVar2;
        piVar9 = (int *)*piVar15;
        if (piVar9 != (int *)0x0) {
          while( true ) {
            uVar2 = piVar9[1];
            if (uVar25 <= uVar2) {
              uVar2 = uVar2 - uVar25 * (uVar2 / uVar25);
            }
            if (uVar2 == uVar8) goto LAB_0c8b4294;
            if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) break;
            *piVar15 = *piVar9;
            *piVar9 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
            **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar9;
            piVar9 = (int *)*piVar15;
            if (piVar9 == (int *)0x0) goto LAB_0c8b42ee;
          }
          *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar15;
          goto LAB_0c8b4294;
        }
      }
    }
    goto LAB_0c8b42ee;
  }
  if ((uVar25 - 1 & uVar25) != 0) {
    uVar25 = FUN_0c14b6ec(uVar25);
  }
  unaff_r11 = *(uint *)(unaff_r5 + 0x2ac);
  if (unaff_r11 < uVar25) {
    if (uVar25 < 0x40000000) {
      puVar7 = (undefined4 *)FUN_0c689664(uVar25 << 2);
      iVar18 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
      if (iVar18 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
      uVar8 = 0;
      *(uint *)(unaff_r5 + 0x2ac) = uVar25;
      *puVar7 = 0;
      if (uVar25 != 1) {
        puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b424c;
      }
      piVar9 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar9 != (int *)0x0) {
        uVar2 = piVar9[1];
        goto LAB_0c8b46ba;
      }
      goto LAB_0c8b42ee;
    }
LAB_0c8b4a36:
    uVar26 = heapcheck();
    uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
    iVar18 = (int)uVar26;
    iVar1 = FUN_0c13083c(uVar3,0x2cb46e04);
    if (iVar1 != 0) {
      iVar1 = FUN_0c96fce8(uVar3);
      iVar18 = *(int *)(*(int *)(iVar18 + 0x2a4) + 0x20);
      if (iVar18 == 0) {
        return;
      }
      if (0 < iVar1) {
        func_0x0c4c8930(&uStack_70);
        uStack_6c = 0xc9720e1;
        uStack_4c = 0;
        uStack_48 = 0x80000000;
        uStack_44 = 0xe10;
        uStack_2c = 0xffff;
        uStack_70 = iVar18;
        iStack_40 = iVar1;
        func_0x0c4c7ce0(&uStack_70);
        return;
      }
      func_0x0c4c88c8(iVar18,0xc9720e1);
      func_0x0c4c7bf0(iVar18,0);
      return;
    }
    uVar8 = func_0x0c4c85b0(uVar3);
    if (uVar8 < 0xb) {
      uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar8 << 1));
      iVar1 = (int)&uStack_7c + 1;
      if (uVar8 != 0) goto LAB_0c8b4b7a;
    }
    else {
      uVar2 = uVar8 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar2);
      uStack_7c = uVar2 | 1;
      uStack_78 = uVar8;
      iStack_74 = iVar1;
LAB_0c8b4b7a:
      iVar1 = func_0x0c4c8db0(iVar1,uVar3,uVar8);
    }
    *(undefined1 *)(iVar1 + uVar8) = 0;
    iVar1 = iStack_74;
    uVar8 = uStack_78;
    if (-1 < (int)(uStack_7c << 0x1f)) {
      uStack_70 = uStack_7c;
      uStack_6c = uStack_78;
      iStack_68 = iStack_74;
      goto LAB_0c8b4ae2;
    }
    if (uStack_78 < 0xb) {
      uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
      iVar10 = (int)&uStack_70 + 1;
    }
    else {
      if (0xffffffef < uStack_78) {
        heapcheck();
        iVar18 = *(int *)(iRam00000385 + 0x20);
        if (iVar18 == 0) {
          return;
        }
        if (extraout_r1 == 0) {
          puVar14 = (undefined1 *)((int)&uStack_c8 + 1);
          uStack_c8 = 0;
        }
        else {
          uVar8 = func_0x0c4c85b0(extraout_r1);
          if (uVar8 < 0xb) {
            puVar14 = (undefined1 *)((int)&uStack_c8 + uVar8 + 1);
            uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar8 << 1));
            if (uVar8 == 0) goto LAB_0c8b4c46;
            iVar1 = (int)&uStack_c8 + 1;
          }
          else {
            uVar2 = uVar8 + 0x10 & 0xfffffff0;
            iVar1 = FUN_0c689664(uVar2);
            uStack_c8 = uVar2 | 1;
            puVar14 = (undefined1 *)(iVar1 + uVar8);
            uStack_c4 = uVar8;
            iStack_c0 = iVar1;
          }
          func_0x0c4c8db0(iVar1,extraout_r1);
        }
LAB_0c8b4c46:
        *puVar14 = 0;
        iVar1 = iStack_c0;
        uVar2 = uStack_c4;
        uVar8 = uStack_c8 & 1;
        uStack_d0 = uStack_c8 & 1;
        if ((uStack_c8 & 1) == 0) {
          uStack_bc = uStack_c8;
          uStack_b8 = uStack_c4;
          iStack_b4 = iStack_c0;
          goto LAB_0c8b4c64;
        }
        if (uStack_c4 < 0xb) {
          uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
          iVar10 = (int)&uStack_bc + 1;
        }
        else {
          if (0xffffffef < uStack_c4) {
            uVar3 = 0xc8b4dad;
            uVar26 = heapcheck();
            iVar10 = (int)((ulonglong)uVar26 >> 0x20);
            iVar1 = (int)uVar26;
            puStack_d4 = auStack_1a8;
            uStack_d8 = uVar2;
            uStack_e0 = 0xe1;
            iStack_dc = extraout_r1;
            uStack_cc = uVar3;
            if (iVar10 == 0) {
              puVar14 = (undefined1 *)((int)&uStack_f8 + 1);
              uStack_f8 = 0;
            }
            else {
              uVar2 = func_0x0c4c85b0(iVar10);
              if (uVar2 < 0xb) {
                puVar14 = (undefined1 *)((int)&uStack_f8 + uVar2 + 1);
                uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar2 << 1));
                if (uVar2 == 0) goto LAB_0c8b4de4;
                iVar5 = (int)&uStack_f8 + 1;
              }
              else {
                uVar8 = uVar2 + 0x10 & 0xfffffff0;
                iVar5 = FUN_0c689664(uVar8);
                uStack_f8 = uVar8 | 1;
                puVar14 = (undefined1 *)(iVar5 + uVar2);
                uStack_f4 = uVar2;
                iStack_f0 = iVar5;
              }
              func_0x0c4c8db0(iVar5,iVar10);
            }
LAB_0c8b4de4:
            *puVar14 = 0;
            iVar10 = iStack_f0;
            uVar8 = uStack_f4;
            if (-1 < (int)(uStack_f8 << 0x1f)) {
              uStack_ec = uStack_f8;
              uStack_e8 = uStack_f4;
              iStack_e4 = iStack_f0;
              goto LAB_0c8b4dfc;
            }
            if (uStack_f4 < 0xb) {
              uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
              iVar18 = (int)&uStack_ec + 1;
            }
            else {
              if (0xffffffef < uStack_f4) {
                uVar3 = 0xc8b4f09;
                uVar26 = heapcheck();
                iVar19 = (int)((ulonglong)uVar26 >> 0x20);
                iVar5 = (int)uVar26;
                puStack_104 = auStack_1d8;
                iStack_100 = iVar10;
                uStack_10c = uVar8;
                iStack_110 = iVar1;
                uStack_108 = uVar2;
                uStack_fc = uVar3;
                if (iVar19 == 0) {
                  puVar14 = (undefined1 *)((int)&uStack_128 + 1);
                  uStack_128 = 0;
                }
                else {
                  uVar2 = func_0x0c4c85b0(iVar19);
                  if (uVar2 < 0xb) {
                    puVar14 = (undefined1 *)((int)&uStack_128 + uVar2 + 1);
                    uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar2 << 1));
                    if (uVar2 == 0) goto LAB_0c8b4f40;
                    iVar1 = (int)&uStack_128 + 1;
                  }
                  else {
                    uVar8 = uVar2 + 0x10 & 0xfffffff0;
                    iVar1 = FUN_0c689664(uVar8);
                    uStack_128 = uVar8 | 1;
                    puVar14 = (undefined1 *)(iVar1 + uVar2);
                    uStack_124 = uVar2;
                    iStack_120 = iVar1;
                  }
                  func_0x0c4c8db0(iVar1,iVar19);
                }
LAB_0c8b4f40:
                *puVar14 = 0;
                iVar1 = iStack_120;
                uVar8 = uStack_124;
                if ((int)(uStack_128 << 0x1f) < 0) {
                  if (uStack_124 < 0xb) {
                    uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                    iVar18 = (int)&uStack_11c + 1;
                  }
                  else {
                    if (0xffffffef < uStack_124) {
                      uVar3 = 0xc8b5065;
                      uVar26 = heapcheck();
                      iVar19 = (int)((ulonglong)uVar26 >> 0x20);
                      iVar10 = (int)uVar26;
                      puStack_134 = auStack_208;
                      iStack_130 = iVar1;
                      uStack_13c = uVar8;
                      iStack_140 = iVar5;
                      uStack_138 = uVar2;
                      uStack_12c = uVar3;
                      if (iVar19 == 0) {
                        puVar14 = (undefined1 *)((int)&uStack_158 + 1);
                        uStack_158 = 0;
                      }
                      else {
                        uVar8 = func_0x0c4c85b0(iVar19);
                        if (uVar8 < 0xb) {
                          puVar14 = (undefined1 *)((int)&uStack_158 + uVar8 + 1);
                          uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar8 << 1));
                          if (uVar8 == 0) goto LAB_0c8b509a;
                          iVar1 = (int)&uStack_158 + 1;
                        }
                        else {
                          uVar2 = uVar8 + 0x10 & 0xfffffff0;
                          iVar1 = FUN_0c689664(uVar2);
                          uStack_158 = uVar2 | 1;
                          puVar14 = (undefined1 *)(iVar1 + uVar8);
                          uStack_154 = uVar8;
                          iStack_150 = iVar1;
                        }
                        func_0x0c4c8db0(iVar1,iVar19);
                      }
LAB_0c8b509a:
                      *puVar14 = 0;
                      iVar1 = iStack_150;
                      uVar2 = uStack_154;
                      if ((int)(uStack_158 << 0x1f) < 0) {
                        if (uStack_154 < 0xb) {
                          uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                          iVar18 = (int)&uStack_14c + 1;
                        }
                        else {
                          if (0xffffffef < uStack_154) {
                            uVar3 = 0xc8b517b;
                            uVar26 = heapcheck();
                            uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
                            iVar5 = (int)uVar26;
                            iStack_168 = iVar1;
                            uStack_178 = uVar2;
                            uVar2 = *(uint *)(iVar5 + 0x2ac);
                            if (uVar2 != 0) {
                              uVar20 = uVar2 - 1;
                              uVar21 = uVar2 & uVar20;
                              if (uVar21 == 0) {
                                uVar12 = uVar6 & uVar20;
                              }
                              else {
                                uVar12 = uVar6;
                                if (uVar2 <= uVar6) {
                                  uVar12 = uVar6 - uVar2 * (uVar6 / uVar2);
                                }
                              }
                              iVar1 = *(int *)(iVar5 + 0x2a8);
                              puVar7 = *(undefined4 **)(iVar1 + uVar12 * 4);
                              if ((puVar7 != (undefined4 *)0x0) &&
                                 (piVar13 = (int *)*puVar7, piVar13 != (int *)0x0)) {
                                if (uVar21 == 0) {
                                  do {
                                    if (uVar6 == piVar13[1]) {
                                      piVar9 = piVar13 + 2;
                                      if (piVar13[2] == uVar6) {
                                        iVar19 = *piVar13;
                                        uVar6 = uVar20 & uVar6;
LAB_0c8b51f2:
                                        iVar17 = uVar6 * 4;
                                        piVar15 = *(int **)(iVar1 + uVar6 * 4);
                                        do {
                                          piVar16 = piVar15;
                                          piVar15 = (int *)*piVar16;
                                        } while ((int *)*piVar16 != piVar13);
                                        if (piVar16 != (int *)(iVar5 + 0x2b0)) {
                                          uVar12 = piVar16[1];
                                          if (uVar21 == 0) {
                                            if (uVar6 == (uVar20 & uVar12)) {
                                              if (iVar19 != 0) {
                                                uVar12 = *(uint *)(iVar19 + 4);
                                                goto LAB_0c8b523e;
                                              }
                                            }
                                            else {
                                              if (iVar19 != 0) {
                                                uVar12 = *(uint *)(iVar19 + 4);
                                                goto LAB_0c8b5226;
                                              }
LAB_0c8b522e:
                                              *(undefined4 *)(iVar1 + iVar17) = 0;
                                              if (*piVar13 != 0) {
                                                uVar12 = *(uint *)(*piVar13 + 4);
                                                goto LAB_0c8b523e;
                                              }
                                            }
                                          }
                                          else {
                                            if (uVar12 < uVar2) {
                                              if (uVar6 == uVar12) goto LAB_0c8b5360;
                                              if (iVar19 != 0) {
                                                uVar12 = *(uint *)(iVar19 + 4);
                                                uVar20 = uVar12;
                                                if (uVar2 <= uVar12) goto FUN_0c8b52e8;
                                                goto joined_r0x0c8b532c;
                                              }
                                            }
                                            else {
                                              if (uVar6 == uVar12 - uVar2 * (uVar12 / uVar2)) {
LAB_0c8b5360:
                                                if (iVar19 != 0) {
                                                  uVar12 = *(uint *)(iVar19 + 4);
                                                  goto LAB_0c8b5300;
                                                }
                                                goto LAB_0c8b536c;
                                              }
                                              if (iVar19 != 0) {
                                                uVar12 = *(uint *)(iVar19 + 4);
                                                uVar20 = uVar12;
                                                if (uVar2 <= uVar12) {
                                                  uVar20 = uVar12 - uVar2 * (uVar12 / uVar2);
                                                }
joined_r0x0c8b532c:
                                                if (uVar6 == uVar20) goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b52f4:
                                            *(undefined4 *)(iVar1 + iVar17) = 0;
                                            if (*piVar13 != 0) {
                                              uVar12 = *(uint *)(*piVar13 + 4);
                                              goto LAB_0c8b5300;
                                            }
                                          }
LAB_0c8b536c:
                                          iVar1 = 0;
                                          goto LAB_0c8b5250;
                                        }
                                        if (iVar19 == 0) {
                                          *(undefined4 *)(iVar1 + iVar17) = 0;
                                          if (*piVar13 == 0) goto LAB_0c8b536c;
                                          uVar12 = *(uint *)(*piVar13 + 4);
                                          if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                          if (uVar2 <= uVar12) {
                                            uVar12 = uVar12 - uVar2 * (uVar12 / uVar2);
                                          }
                                        }
                                        else {
                                          uVar12 = *(uint *)(iVar19 + 4);
                                          if (uVar21 != 0) {
                                            uVar20 = uVar12;
                                            if (uVar12 < uVar2) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                            if (uVar12 - uVar2 * (uVar12 / uVar2) != uVar6)
                                            goto LAB_0c8b52f4;
                                            goto LAB_0c8b5300;
                                          }
LAB_0c8b5226:
                                          if (uVar6 != (uVar20 & uVar12)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                          uVar12 = uVar12 & uVar20;
                                        }
                                        if (uVar6 != uVar12) {
                                          *(int **)(*(int *)(iVar5 + 0x2a8) + uVar12 * 4) = piVar16;
                                        }
                                        iVar1 = *piVar13;
LAB_0c8b5250:
                                        *piVar16 = iVar1;
                                        *piVar13 = 0;
                                        *(int *)(iVar5 + 0x2b4) = *(int *)(iVar5 + 0x2b4) + -1;
                                        uStack_174 = uVar8;
                                        iStack_170 = iVar10;
                                        puStack_16c = (undefined1 *)&uStack_158;
                                        iStack_164 = iVar18;
                                        uStack_160 = uVar25;
                                        uStack_15c = uVar3;
                                        if ((int)((uint)*(byte *)(piVar9 + 1) << 0x1f) < 0) {
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          FUN_0c688864(piVar9[3],piVar9[1] & 0xfffffffe);
                                        }
                                        FUN_0c688864(piVar13,0x18);
                                        return;
                                      }
                                    }
                                    else if (uVar12 != (uVar20 & piVar13[1])) {
                                      return;
                                    }
                                    piVar13 = (int *)*piVar13;
                                  } while (piVar13 != (int *)0x0);
                                }
                                else {
                                  uVar11 = piVar13[1];
                                  if (uVar6 == uVar11) goto LAB_0c8b51de;
                                  while( true ) {
                                    if (uVar2 <= uVar11) {
                                      uVar11 = uVar11 - uVar2 * (uVar11 / uVar2);
                                    }
                                    if (uVar12 != uVar11) break;
                                    while( true ) {
                                      piVar13 = (int *)*piVar13;
                                      if (piVar13 == (int *)0x0) {
                                        return;
                                      }
                                      uVar11 = piVar13[1];
                                      if (uVar6 != uVar11) break;
LAB_0c8b51de:
                                      piVar9 = piVar13 + 2;
                                      if (uVar6 == piVar13[2]) {
                                        iVar19 = *piVar13;
                                        if (uVar2 <= uVar6) {
                                          uVar6 = uVar6 - uVar2 * (uVar6 / uVar2);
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
                          uVar8 = uStack_154 + 0x10 & 0xfffffff0;
                          iVar18 = FUN_0c689664(uVar8);
                          uStack_14c = uVar8 | 1;
                          uStack_148 = uVar2;
                          iStack_144 = iVar18;
                        }
                        func_0x0c4c7d80(iVar18,iVar1,uVar2 + 1);
                      }
                      else {
                        uStack_14c = uStack_158;
                        uStack_148 = uStack_154;
                        iStack_144 = iStack_150;
                      }
                      FUN_0c8b3848(iVar10,0x6f,&uStack_14c);
                      if ((int)(uStack_14c << 0x1f) < 0) {
                        FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                      }
                      iVar18 = *(int *)(*(int *)(iVar10 + 0x2a4) + 0x20);
                      if (iVar18 != 0) {
                        iVar1 = iStack_150;
                        if (-1 < (int)(uStack_158 << 0x1f)) {
                          iVar1 = (int)&uStack_158 + 1;
                        }
                        uVar3 = FUN_0c96fde8(iVar1);
                        func_0x0c4c7d88(iVar18,uVar3,0);
                      }
                      if ((int)(uStack_158 << 0x1f) < 0) {
                        FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                        return;
                      }
                      return;
                    }
                    uVar25 = uStack_124 + 0x10 & 0xfffffff0;
                    iVar18 = FUN_0c689664(uVar25);
                    uStack_11c = uVar25 | 1;
                    uStack_118 = uVar8;
                    iStack_114 = iVar18;
                  }
                  func_0x0c4c7d80(iVar18,iVar1,uVar8 + 1);
                }
                else {
                  uStack_11c = uStack_128;
                  uStack_118 = uStack_124;
                  iStack_114 = iStack_120;
                }
                FUN_0c8b3848(iVar5,0x88,&uStack_11c);
                if ((int)(uStack_11c << 0x1f) < 0) {
                  FUN_0c688864(iStack_114,uStack_11c & 0xfffffffe);
                }
                iVar18 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
                if (iVar18 != 0) {
                  iVar1 = iStack_120;
                  if (-1 < (int)(uStack_128 << 0x1f)) {
                    iVar1 = (int)&uStack_128 + 1;
                  }
                  fVar22 = (float)FUN_0c96fbd4(iVar1);
                  uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar18 + 0x48) * fVar22);
                  fusion_center_subscribe_all
                            ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
                  uVar3 = FUN_0c67e40c();
                  FUN_0c9717e0(&uStack_11c,uVar3);
                  iVar18 = iStack_114;
                  if (-1 < (int)(uStack_11c << 0x1f)) {
                    iVar18 = (int)&uStack_11c + 1;
                  }
                  FUN_0c8d0f40(iVar5,iVar18);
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
              uVar25 = uStack_f4 + 0x10 & 0xfffffff0;
              iVar18 = FUN_0c689664(uVar25);
              uStack_ec = uVar25 | 1;
              uStack_e8 = uVar8;
              iStack_e4 = iVar18;
            }
            func_0x0c4c7d80(iVar18,iVar10,uVar8 + 1);
LAB_0c8b4dfc:
            FUN_0c8b3848(iVar1,0x87,&uStack_ec);
            if ((int)(uStack_ec << 0x1f) < 0) {
              FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
            }
            iVar18 = *(int *)(*(int *)(iVar1 + 0x2a4) + 0x20);
            if (iVar18 != 0) {
              iVar10 = iStack_f0;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                iVar10 = (int)&uStack_f8 + 1;
              }
              fVar22 = (float)FUN_0c96fbd4(iVar10);
              uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar18 + 0x44) * fVar22);
              fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000)
              ;
              uVar3 = FUN_0c67e40c();
              FUN_0c9717e0(&uStack_ec,uVar3);
              iVar18 = iStack_e4;
              if (-1 < (int)(uStack_ec << 0x1f)) {
                iVar18 = (int)&uStack_ec + 1;
              }
              FUN_0c8d0ffc(iVar1,iVar18);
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
          uVar25 = uStack_c4 + 0x10 & 0xfffffff0;
          iVar10 = FUN_0c689664(uVar25);
          uStack_bc = uVar25 | 1;
          uStack_b8 = uVar2;
          iStack_b4 = iVar10;
        }
        func_0x0c4c7d80(iVar10,iVar1,uVar2 + 1);
LAB_0c8b4c64:
        FUN_0c8b3848(0xe1,0x86,&uStack_bc);
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
        fVar22 = (float)FUN_0c96fbd4(extraout_r1);
        uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar18 + 0x44) * fVar22);
        fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
        uVar3 = FUN_0c67e40c();
        iVar18 = *(int *)(iVar18 + 0x48);
        uVar3 = monitor_start(0xe1,uVar3,0);
        uVar26 = FUN_0c67ddfc((float)(longlong)iVar18 * fVar22);
        fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
        uVar4 = FUN_0c67e40c();
        uVar4 = monitor_start(0xe1,uVar4,0);
        FUN_0c9717e0(&uStack_bc,uVar3);
        iVar18 = iStack_b4;
        if (-1 < (int)(uStack_bc << 0x1f)) {
          iVar18 = (int)&uStack_bc + 1;
        }
        FUN_0c8d0ffc(0xe1,iVar18);
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
        FUN_0c9717e0(&uStack_bc,uVar4);
        iVar18 = iStack_b4;
        if (-1 < (int)(uStack_bc << 0x1f)) {
          iVar18 = (int)&uStack_bc + 1;
        }
        FUN_0c8d0f40(0xe1,iVar18);
        if ((int)(uStack_bc << 0x1f) < 0) {
          FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
        }
        if (uVar8 != 0) {
          FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
        }
        return;
      }
      uVar25 = uStack_78 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar25);
      uStack_70 = uVar25 | 1;
      uStack_6c = uVar8;
      iStack_68 = iVar10;
    }
    func_0x0c4c7d80(iVar10,iVar1,uVar8 + 1);
LAB_0c8b4ae2:
    FUN_0c8b3848(iVar18,0x83,&uStack_70);
    if ((int)(uStack_70 << 0x1f) < 0) {
      FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
    }
    if (*(int *)(*(int *)(iVar18 + 0x2a4) + 0x20) != 0) {
      iVar1 = iStack_74;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        iVar1 = (int)&uStack_7c + 1;
      }
      fVar22 = (float)FUN_0c96fbd4(iVar1);
      if ((int)(fVar22 * 10.0) != 0) {
        iVar1 = *(int *)(*(int *)(iVar18 + 0x2a4) + 0x20);
        func_0x0c4c8188(iVar1,9);
        func_0x0c4c7bc0(iVar1,*(int *)(iVar1 + 0x44) / 2,*(int *)(iVar1 + 0x48) / 2);
      }
      func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar18 + 0x2a4) + 0x20),(int)(fVar22 * 10.0));
    }
    if ((int)(uStack_7c << 0x1f) < 0) {
      FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
    }
    return;
  }
FUN_0c8b44d4:
  if (uVar25 < unaff_r11) {
    fVar22 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                               0x20,1,0);
    uVar8 = (uint)(0.0 < fVar22) * (int)fVar22;
    if ((2 < unaff_r11) && ((unaff_r11 - 1 & unaff_r11) == 0)) {
      if (1 < uVar8) {
        uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
        *(uint *)(unaff_r7 + 4) = uVar8;
        if (uVar25 < uVar8) goto LAB_0c8b468e;
LAB_0c8b4526:
        *(uint *)(unaff_r7 + 4) = uVar25;
        goto LAB_0c8b452a;
      }
      if (uVar8 <= uVar25) goto LAB_0c8b480e;
      *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
      iVar1 = *(int *)(unaff_r7 + 4) * 4;
      puVar7 = (undefined4 *)FUN_0c689664(iVar1);
      iVar18 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
      if (iVar18 == 0) {
        *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
      }
      else {
        FUN_0c688864(iVar18,*(int *)(unaff_r5 + 0x2ac) << 2);
        *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      uVar8 = 0;
      *puVar7 = 0;
      if (*(int *)(unaff_r7 + 4) == 1) {
        piVar9 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar9 != (int *)0x0) {
          uVar25 = piVar9[1];
FUN_0c8b4940:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar25 & uVar8) * 4) = unaff_r5 + 0x2b0;
          uVar25 = uVar25 & uVar8;
          piVar15 = (int *)*piVar9;
          while (piVar16 = piVar15, piVar16 != (int *)0x0) {
            uVar2 = piVar16[1] & uVar8;
            if (uVar25 != uVar2) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = piVar9;
              }
              else {
                *piVar9 = *piVar16;
                *piVar16 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar2 * 4) = (int)piVar16;
                uVar2 = uVar25;
                piVar16 = piVar9;
              }
            }
            uVar25 = uVar2;
            piVar9 = piVar16;
            piVar15 = (int *)*piVar16;
          }
        }
      }
      else {
        iVar18 = 4;
        do {
          *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar18) = 0;
          iVar18 = iVar18 + 4;
        } while (iVar1 != iVar18);
        piVar9 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar9 != (int *)0x0) {
          uVar2 = *(uint *)(unaff_r7 + 4);
          uVar25 = piVar9[1];
          uVar8 = uVar2 - 1;
          if ((uVar8 & uVar2) == 0) goto FUN_0c8b4940;
          if (uVar2 <= uVar25) {
            uVar25 = uVar25 - uVar2 * (uVar25 / uVar2);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
          piVar15 = piVar9;
          uVar8 = uVar25;
          piVar9 = (int *)*piVar15;
          if (piVar9 != (int *)0x0) {
            while( true ) {
              uVar25 = piVar9[1];
              uVar2 = *(uint *)(unaff_r7 + 4);
              if (uVar2 <= uVar25) {
                uVar25 = uVar25 - uVar2 * (uVar25 / uVar2);
              }
              if (uVar25 == uVar8) goto LAB_0c8b45b0;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) == 0) break;
              *piVar15 = *piVar9;
              *piVar9 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = piVar9;
              piVar9 = (int *)*piVar15;
              if (piVar9 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = piVar15;
            goto LAB_0c8b45b0;
          }
        }
      }
LAB_0c8b42ee:
      unaff_r11 = *(uint *)(unaff_r5 + 0x2ac);
      goto LAB_0c8b42f2;
    }
    uVar8 = FUN_0c14b6ec();
    *(uint *)(unaff_r7 + 4) = uVar8;
    if (uVar25 < uVar8) {
LAB_0c8b468e:
      if (unaff_r11 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
      if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
      goto LAB_0c8b4534;
    }
LAB_0c8b480e:
    if (uVar25 != 0) goto LAB_0c8b4526;
    iVar1 = *(int *)(unaff_r5 + 0x2a8);
    *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
    if (iVar1 != 0) {
      FUN_0c688864(iVar1,*(int *)(unaff_r5 + 0x2ac) << 2);
      iVar1 = *(int *)(unaff_r5 + 0x2a8);
    }
    unaff_r11 = 0;
    *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
  }
  else {
LAB_0c8b42f2:
    iVar1 = *(int *)(unaff_r5 + 0x2a8);
    if ((unaff_r11 - 1 & unaff_r11) != 0) {
      if (unaff_r4 < unaff_r11) {
        iVar18 = unaff_r4 << 2;
      }
      else {
        iVar18 = (unaff_r4 - unaff_r11 * (unaff_r4 / unaff_r11)) * 4;
      }
      goto LAB_0c8b3e7c;
    }
    unaff_r9 = unaff_r4 & unaff_r11 - 1;
  }
  iVar18 = unaff_r9 << 2;
LAB_0c8b3e7c:
  piVar9 = *(int **)(iVar1 + iVar18);
  if (piVar9 == (int *)0x0) {
    iVar10 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar13;
    *piVar13 = iVar10;
    *(int *)(iVar1 + iVar18) = unaff_r5 + 0x2b0;
    if (*piVar13 != 0) {
      uVar8 = *(uint *)(*piVar13 + 4);
      if ((unaff_r11 & unaff_r11 - 1) == 0) {
        uVar8 = uVar8 & unaff_r11 - 1;
      }
      else if (unaff_r11 <= uVar8) {
        uVar8 = uVar8 - unaff_r11 * (uVar8 / unaff_r11);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar8 * 4) = piVar13;
    }
  }
  else {
    *piVar13 = *piVar9;
    *piVar9 = (int)piVar13;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar13 + 3);
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


