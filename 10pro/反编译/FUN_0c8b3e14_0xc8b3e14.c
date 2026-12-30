// FUN_0c8b3e14 @ 0xc8b3e14  (thumb)

void FUN_0c8b3e14(char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  int unaff_r5;
  int *piVar12;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puVar13;
  uint unaff_r9;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char in_ZR;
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
  
  while (in_ZR == '\0') {
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    if (*param_2 != *param_1) {
      uVar19 = *(uint *)(unaff_r5 + 0x2ac);
      if (uVar19 == 0) {
        iVar17 = 0;
        goto LAB_0c8b3e28;
      }
      uVar1 = uVar19 - 1;
      if ((uVar19 & uVar1) == 0) {
        uVar25 = unaff_r4 & uVar1;
      }
      else {
        uVar25 = unaff_r4;
        if (uVar19 <= unaff_r4) {
          uVar25 = unaff_r4 - uVar19 * (unaff_r4 / uVar19);
        }
      }
      iVar17 = uVar25 << 2;
      puVar7 = *(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4);
      if ((puVar7 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar7, piVar12 == (int *)0x0))
      goto LAB_0c8b3e28;
      if ((uVar19 & uVar1) == 0) goto LAB_0c8b3c1c;
      goto LAB_0c8b3bfe;
    }
    in_ZR = unaff_r6 + (param_3 - (int)param_2) + -1 == 0;
  }
  goto LAB_0c8b3b3a;
LAB_0c8b3bfe:
  do {
    uVar1 = piVar12[1];
    if (unaff_r4 == uVar1) {
      if (unaff_r4 == piVar12[2]) goto LAB_0c8b3b30;
    }
    else {
      if (uVar19 <= uVar1) {
        uVar1 = uVar1 - uVar19 * (uVar1 / uVar19);
      }
      if (uVar25 != uVar1) break;
    }
    piVar12 = (int *)*piVar12;
  } while (piVar12 != (int *)0x0);
  goto LAB_0c8b3e28;
LAB_0c8b3c1c:
  do {
    if (unaff_r4 == piVar12[1]) {
      if (piVar12[2] == unaff_r4) goto LAB_0c8b3b30;
    }
    else if (uVar25 != (piVar12[1] & uVar1)) break;
    piVar12 = (int *)*piVar12;
  } while (piVar12 != (int *)0x0);
LAB_0c8b3e28:
  piVar12 = (int *)FUN_0c689664(0x18);
  if (piVar12 != (int *)0xfffffff8) {
    piVar12[3] = 0;
    piVar12[4] = 0;
    piVar12[2] = unaff_r4;
    piVar12[5] = 0;
  }
  fVar22 = *(float *)(unaff_r5 + 0x2b8);
  fVar24 = (float)(*(int *)(unaff_r5 + 0x2b4) + 1);
  fVar23 = (float)uVar19 * fVar22;
  piVar12[1] = unaff_r4;
  *piVar12 = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (uVar19 == 0) {
      uVar1 = 1;
      goto LAB_0c8b41dc;
    }
    iVar2 = *(int *)(unaff_r5 + 0x2a8);
  }
  else {
    uVar1 = uVar19 * 2;
    if (uVar19 < 3) {
      uVar1 = uVar1 + 1;
    }
    else if ((uVar19 - 1 & uVar19) != 0) {
      uVar1 = uVar1 + 1;
    }
LAB_0c8b41dc:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    uVar25 = (uint)(0.0 < fVar22) * (int)fVar22;
    if (uVar25 < uVar1) {
      uVar25 = uVar1;
    }
    if (uVar25 == 1) {
      uVar19 = *(uint *)(unaff_r5 + 0x2ac);
      if (1 < uVar19) {
        uVar25 = 2;
        goto FUN_0c8b44d4;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar17 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
      if (iVar17 != 0) {
        uVar25 = 2;
LAB_0c8b422a:
        FUN_0c688864(iVar17,*(int *)(unaff_r5 + 0x2ac) << 2);
        puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
        goto LAB_0c8b4238;
      }
      uVar25 = 2;
      *puVar7 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 2;
LAB_0c8b424c:
      iVar17 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar7 + iVar17) = 0;
        iVar17 = iVar17 + 4;
        if (uVar25 * 4 == iVar17) break;
        puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
      }
      piVar8 = *(int **)(unaff_r5 + 0x2b0);
      if (piVar8 != (int *)0x0) {
        uVar19 = uVar25 - 1;
        uVar1 = piVar8[1];
        if ((uVar19 & uVar25) == 0) {
LAB_0c8b46ba:
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & uVar19) * 4) = unaff_r5 + 0x2b0;
          uVar1 = uVar1 & uVar19;
          piVar14 = (int *)*piVar8;
          while (piVar15 = piVar14, piVar15 != (int *)0x0) {
            uVar25 = piVar15[1] & uVar19;
            if (uVar25 != uVar1) {
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) == 0) {
                *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar15;
                *piVar15 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4);
                **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = (int)piVar15;
                uVar25 = uVar1;
                piVar15 = piVar8;
              }
            }
            uVar1 = uVar25;
            piVar8 = piVar15;
            piVar14 = (int *)*piVar15;
          }
        }
        else {
          if (uVar25 <= uVar1) {
            uVar1 = uVar1 - uVar25 * (uVar1 / uVar25);
          }
          *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b4294:
          piVar14 = piVar8;
          uVar19 = uVar1;
          piVar8 = (int *)*piVar14;
          if (piVar8 != (int *)0x0) {
            while( true ) {
              uVar1 = piVar8[1];
              if (uVar25 <= uVar1) {
                uVar1 = uVar1 - uVar25 * (uVar1 / uVar25);
              }
              if (uVar1 == uVar19) goto LAB_0c8b4294;
              if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
              *piVar14 = *piVar8;
              *piVar8 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
              **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar8;
              piVar8 = (int *)*piVar14;
              if (piVar8 == (int *)0x0) goto LAB_0c8b42ee;
            }
            *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar14;
            goto LAB_0c8b4294;
          }
        }
      }
      goto LAB_0c8b42ee;
    }
    if ((uVar25 - 1 & uVar25) != 0) {
      uVar25 = FUN_0c14b6ec(uVar25);
    }
    uVar19 = *(uint *)(unaff_r5 + 0x2ac);
    if (uVar19 < uVar25) {
      if (uVar25 < 0x40000000) {
        puVar7 = (undefined4 *)FUN_0c689664(uVar25 << 2);
        iVar17 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
        if (iVar17 != 0) goto LAB_0c8b422a;
LAB_0c8b4238:
        uVar19 = 0;
        *(uint *)(unaff_r5 + 0x2ac) = uVar25;
        *puVar7 = 0;
        if (uVar25 != 1) {
          puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
          goto LAB_0c8b424c;
        }
        piVar8 = *(int **)(unaff_r5 + 0x2b0);
        if (piVar8 != (int *)0x0) {
          uVar1 = piVar8[1];
          goto LAB_0c8b46ba;
        }
        goto LAB_0c8b42ee;
      }
LAB_0c8b4a36:
      uVar26 = heapcheck();
      uVar3 = (undefined4)((ulonglong)uVar26 >> 0x20);
      iVar17 = (int)uVar26;
      iVar2 = FUN_0c13083c(uVar3,0x2cb46e04);
      if (iVar2 != 0) {
        iVar2 = FUN_0c96fce8(uVar3);
        iVar17 = *(int *)(*(int *)(iVar17 + 0x2a4) + 0x20);
        if (iVar17 == 0) {
          return;
        }
        if (0 < iVar2) {
          func_0x0c4c8930(&uStack_70);
          uStack_6c = 0xc9720e1;
          uStack_4c = 0;
          uStack_48 = 0x80000000;
          uStack_44 = 0xe10;
          uStack_2c = 0xffff;
          uStack_70 = iVar17;
          iStack_40 = iVar2;
          func_0x0c4c7ce0(&uStack_70);
          return;
        }
        func_0x0c4c88c8(iVar17,0xc9720e1);
        func_0x0c4c7bf0(iVar17,0);
        return;
      }
      uVar19 = func_0x0c4c85b0(uVar3);
      if (uVar19 < 0xb) {
        uStack_7c = CONCAT31(uStack_7c._1_3_,(char)(uVar19 << 1));
        iVar2 = (int)&uStack_7c + 1;
        if (uVar19 != 0) goto LAB_0c8b4b7a;
      }
      else {
        uVar1 = uVar19 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar1);
        uStack_7c = uVar1 | 1;
        uStack_78 = uVar19;
        iStack_74 = iVar2;
LAB_0c8b4b7a:
        iVar2 = func_0x0c4c8db0(iVar2,uVar3,uVar19);
      }
      *(undefined1 *)(iVar2 + uVar19) = 0;
      iVar2 = iStack_74;
      uVar19 = uStack_78;
      if (-1 < (int)(uStack_7c << 0x1f)) {
        uStack_70 = uStack_7c;
        uStack_6c = uStack_78;
        iStack_68 = iStack_74;
        goto LAB_0c8b4ae2;
      }
      if (uStack_78 < 0xb) {
        uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_78 << 1));
        iVar9 = (int)&uStack_70 + 1;
      }
      else {
        if (0xffffffef < uStack_78) {
          heapcheck();
          iVar17 = *(int *)(iRam00000385 + 0x20);
          if (iVar17 == 0) {
            return;
          }
          if (extraout_r1 == 0) {
            puVar13 = (undefined1 *)((int)&uStack_c8 + 1);
            uStack_c8 = 0;
          }
          else {
            uVar19 = func_0x0c4c85b0(extraout_r1);
            if (uVar19 < 0xb) {
              puVar13 = (undefined1 *)((int)&uStack_c8 + uVar19 + 1);
              uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uVar19 << 1));
              if (uVar19 == 0) goto LAB_0c8b4c46;
              iVar2 = (int)&uStack_c8 + 1;
            }
            else {
              uVar1 = uVar19 + 0x10 & 0xfffffff0;
              iVar2 = FUN_0c689664(uVar1);
              uStack_c8 = uVar1 | 1;
              puVar13 = (undefined1 *)(iVar2 + uVar19);
              uStack_c4 = uVar19;
              iStack_c0 = iVar2;
            }
            func_0x0c4c8db0(iVar2,extraout_r1);
          }
LAB_0c8b4c46:
          *puVar13 = 0;
          iVar2 = iStack_c0;
          uVar1 = uStack_c4;
          uVar19 = uStack_c8 & 1;
          uStack_d0 = uStack_c8 & 1;
          if ((uStack_c8 & 1) == 0) {
            uStack_bc = uStack_c8;
            uStack_b8 = uStack_c4;
            iStack_b4 = iStack_c0;
            goto LAB_0c8b4c64;
          }
          if (uStack_c4 < 0xb) {
            uStack_bc = CONCAT31(uStack_bc._1_3_,(char)(uStack_c4 << 1));
            iVar9 = (int)&uStack_bc + 1;
          }
          else {
            if (0xffffffef < uStack_c4) {
              uVar3 = 0xc8b4dad;
              uVar26 = heapcheck();
              iVar9 = (int)((ulonglong)uVar26 >> 0x20);
              iVar2 = (int)uVar26;
              puStack_d4 = auStack_1a8;
              uStack_d8 = uVar1;
              uStack_e0 = 0xe1;
              iStack_dc = extraout_r1;
              uStack_cc = uVar3;
              if (iVar9 == 0) {
                puVar13 = (undefined1 *)((int)&uStack_f8 + 1);
                uStack_f8 = 0;
              }
              else {
                uVar1 = func_0x0c4c85b0(iVar9);
                if (uVar1 < 0xb) {
                  puVar13 = (undefined1 *)((int)&uStack_f8 + uVar1 + 1);
                  uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)(uVar1 << 1));
                  if (uVar1 == 0) goto LAB_0c8b4de4;
                  iVar5 = (int)&uStack_f8 + 1;
                }
                else {
                  uVar19 = uVar1 + 0x10 & 0xfffffff0;
                  iVar5 = FUN_0c689664(uVar19);
                  uStack_f8 = uVar19 | 1;
                  puVar13 = (undefined1 *)(iVar5 + uVar1);
                  uStack_f4 = uVar1;
                  iStack_f0 = iVar5;
                }
                func_0x0c4c8db0(iVar5,iVar9);
              }
LAB_0c8b4de4:
              *puVar13 = 0;
              iVar9 = iStack_f0;
              uVar19 = uStack_f4;
              if (-1 < (int)(uStack_f8 << 0x1f)) {
                uStack_ec = uStack_f8;
                uStack_e8 = uStack_f4;
                iStack_e4 = iStack_f0;
                goto LAB_0c8b4dfc;
              }
              if (uStack_f4 < 0xb) {
                uStack_ec = CONCAT31(uStack_ec._1_3_,(char)(uStack_f4 << 1));
                iVar17 = (int)&uStack_ec + 1;
              }
              else {
                if (0xffffffef < uStack_f4) {
                  uVar3 = 0xc8b4f09;
                  uVar26 = heapcheck();
                  iVar18 = (int)((ulonglong)uVar26 >> 0x20);
                  iVar5 = (int)uVar26;
                  puStack_104 = auStack_1d8;
                  iStack_100 = iVar9;
                  uStack_10c = uVar19;
                  iStack_110 = iVar2;
                  uStack_108 = uVar1;
                  uStack_fc = uVar3;
                  if (iVar18 == 0) {
                    puVar13 = (undefined1 *)((int)&uStack_128 + 1);
                    uStack_128 = 0;
                  }
                  else {
                    uVar1 = func_0x0c4c85b0(iVar18);
                    if (uVar1 < 0xb) {
                      puVar13 = (undefined1 *)((int)&uStack_128 + uVar1 + 1);
                      uStack_128 = CONCAT31(uStack_128._1_3_,(char)(uVar1 << 1));
                      if (uVar1 == 0) goto LAB_0c8b4f40;
                      iVar2 = (int)&uStack_128 + 1;
                    }
                    else {
                      uVar19 = uVar1 + 0x10 & 0xfffffff0;
                      iVar2 = FUN_0c689664(uVar19);
                      uStack_128 = uVar19 | 1;
                      puVar13 = (undefined1 *)(iVar2 + uVar1);
                      uStack_124 = uVar1;
                      iStack_120 = iVar2;
                    }
                    func_0x0c4c8db0(iVar2,iVar18);
                  }
LAB_0c8b4f40:
                  *puVar13 = 0;
                  iVar2 = iStack_120;
                  uVar19 = uStack_124;
                  if ((int)(uStack_128 << 0x1f) < 0) {
                    if (uStack_124 < 0xb) {
                      uStack_11c = CONCAT31(uStack_11c._1_3_,(char)(uStack_124 << 1));
                      iVar17 = (int)&uStack_11c + 1;
                    }
                    else {
                      if (0xffffffef < uStack_124) {
                        uVar3 = 0xc8b5065;
                        uVar26 = heapcheck();
                        iVar18 = (int)((ulonglong)uVar26 >> 0x20);
                        iVar9 = (int)uVar26;
                        puStack_134 = auStack_208;
                        iStack_130 = iVar2;
                        uStack_13c = uVar19;
                        iStack_140 = iVar5;
                        uStack_138 = uVar1;
                        uStack_12c = uVar3;
                        if (iVar18 == 0) {
                          puVar13 = (undefined1 *)((int)&uStack_158 + 1);
                          uStack_158 = 0;
                        }
                        else {
                          uVar19 = func_0x0c4c85b0(iVar18);
                          if (uVar19 < 0xb) {
                            puVar13 = (undefined1 *)((int)&uStack_158 + uVar19 + 1);
                            uStack_158 = CONCAT31(uStack_158._1_3_,(char)(uVar19 << 1));
                            if (uVar19 == 0) goto LAB_0c8b509a;
                            iVar2 = (int)&uStack_158 + 1;
                          }
                          else {
                            uVar1 = uVar19 + 0x10 & 0xfffffff0;
                            iVar2 = FUN_0c689664(uVar1);
                            uStack_158 = uVar1 | 1;
                            puVar13 = (undefined1 *)(iVar2 + uVar19);
                            uStack_154 = uVar19;
                            iStack_150 = iVar2;
                          }
                          func_0x0c4c8db0(iVar2,iVar18);
                        }
LAB_0c8b509a:
                        *puVar13 = 0;
                        iVar2 = iStack_150;
                        uVar1 = uStack_154;
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          if (uStack_154 < 0xb) {
                            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_154 << 1));
                            iVar17 = (int)&uStack_14c + 1;
                          }
                          else {
                            if (0xffffffef < uStack_154) {
                              uVar3 = 0xc8b517b;
                              uVar26 = heapcheck();
                              uVar6 = (uint)((ulonglong)uVar26 >> 0x20);
                              iVar5 = (int)uVar26;
                              iStack_168 = iVar2;
                              uStack_178 = uVar1;
                              uVar1 = *(uint *)(iVar5 + 0x2ac);
                              if (uVar1 != 0) {
                                uVar20 = uVar1 - 1;
                                uVar21 = uVar1 & uVar20;
                                if (uVar21 == 0) {
                                  uVar11 = uVar6 & uVar20;
                                }
                                else {
                                  uVar11 = uVar6;
                                  if (uVar1 <= uVar6) {
                                    uVar11 = uVar6 - uVar1 * (uVar6 / uVar1);
                                  }
                                }
                                iVar2 = *(int *)(iVar5 + 0x2a8);
                                puVar7 = *(undefined4 **)(iVar2 + uVar11 * 4);
                                if ((puVar7 != (undefined4 *)0x0) &&
                                   (piVar12 = (int *)*puVar7, piVar12 != (int *)0x0)) {
                                  if (uVar21 == 0) {
                                    do {
                                      if (uVar6 == piVar12[1]) {
                                        piVar8 = piVar12 + 2;
                                        if (piVar12[2] == uVar6) {
                                          iVar18 = *piVar12;
                                          uVar6 = uVar20 & uVar6;
LAB_0c8b51f2:
                                          iVar16 = uVar6 * 4;
                                          piVar14 = *(int **)(iVar2 + uVar6 * 4);
                                          do {
                                            piVar15 = piVar14;
                                            piVar14 = (int *)*piVar15;
                                          } while ((int *)*piVar15 != piVar12);
                                          if (piVar15 != (int *)(iVar5 + 0x2b0)) {
                                            uVar11 = piVar15[1];
                                            if (uVar21 == 0) {
                                              if (uVar6 == (uVar20 & uVar11)) {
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
                                                *(undefined4 *)(iVar2 + iVar16) = 0;
                                                if (*piVar12 != 0) {
                                                  uVar11 = *(uint *)(*piVar12 + 4);
                                                  goto LAB_0c8b523e;
                                                }
                                              }
                                            }
                                            else {
                                              if (uVar11 < uVar1) {
                                                if (uVar6 == uVar11) goto LAB_0c8b5360;
                                                if (iVar18 != 0) {
                                                  uVar11 = *(uint *)(iVar18 + 4);
                                                  uVar20 = uVar11;
                                                  if (uVar1 <= uVar11) goto FUN_0c8b52e8;
                                                  goto joined_r0x0c8b532c;
                                                }
                                              }
                                              else {
                                                if (uVar6 == uVar11 - uVar1 * (uVar11 / uVar1)) {
LAB_0c8b5360:
                                                  if (iVar18 != 0) {
                                                    uVar11 = *(uint *)(iVar18 + 4);
                                                    goto LAB_0c8b5300;
                                                  }
                                                  goto LAB_0c8b536c;
                                                }
                                                if (iVar18 != 0) {
                                                  uVar11 = *(uint *)(iVar18 + 4);
                                                  uVar20 = uVar11;
                                                  if (uVar1 <= uVar11) {
                                                    uVar20 = uVar11 - uVar1 * (uVar11 / uVar1);
                                                  }
joined_r0x0c8b532c:
                                                  if (uVar6 == uVar20) goto LAB_0c8b5300;
                                                }
                                              }
LAB_0c8b52f4:
                                              *(undefined4 *)(iVar2 + iVar16) = 0;
                                              if (*piVar12 != 0) {
                                                uVar11 = *(uint *)(*piVar12 + 4);
                                                goto LAB_0c8b5300;
                                              }
                                            }
LAB_0c8b536c:
                                            iVar2 = 0;
                                            goto LAB_0c8b5250;
                                          }
                                          if (iVar18 == 0) {
                                            *(undefined4 *)(iVar2 + iVar16) = 0;
                                            if (*piVar12 == 0) goto LAB_0c8b536c;
                                            uVar11 = *(uint *)(*piVar12 + 4);
                                            if (uVar21 == 0) goto LAB_0c8b523e;
LAB_0c8b5300:
                                            if (uVar1 <= uVar11) {
                                              uVar11 = uVar11 - uVar1 * (uVar11 / uVar1);
                                            }
                                          }
                                          else {
                                            uVar11 = *(uint *)(iVar18 + 4);
                                            if (uVar21 != 0) {
                                              uVar20 = uVar11;
                                              if (uVar11 < uVar1) goto joined_r0x0c8b532c;
FUN_0c8b52e8:
                                              if (uVar11 - uVar1 * (uVar11 / uVar1) != uVar6)
                                              goto LAB_0c8b52f4;
                                              goto LAB_0c8b5300;
                                            }
LAB_0c8b5226:
                                            if (uVar6 != (uVar20 & uVar11)) goto LAB_0c8b522e;
LAB_0c8b523e:
                                            uVar11 = uVar11 & uVar20;
                                          }
                                          if (uVar6 != uVar11) {
                                            *(int **)(*(int *)(iVar5 + 0x2a8) + uVar11 * 4) =
                                                 piVar15;
                                          }
                                          iVar2 = *piVar12;
LAB_0c8b5250:
                                          *piVar15 = iVar2;
                                          *piVar12 = 0;
                                          *(int *)(iVar5 + 0x2b4) = *(int *)(iVar5 + 0x2b4) + -1;
                                          uStack_174 = uVar19;
                                          iStack_170 = iVar9;
                                          puStack_16c = (undefined1 *)&uStack_158;
                                          iStack_164 = iVar17;
                                          uStack_160 = uVar25;
                                          uStack_15c = uVar3;
                                          if ((int)((uint)*(byte *)(piVar8 + 1) << 0x1f) < 0) {
                                            puStack_16c = (undefined1 *)&uStack_158;
                                            FUN_0c688864(piVar8[3],piVar8[1] & 0xfffffffe);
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
                                    uVar10 = piVar12[1];
                                    if (uVar6 == uVar10) goto LAB_0c8b51de;
                                    while( true ) {
                                      if (uVar1 <= uVar10) {
                                        uVar10 = uVar10 - uVar1 * (uVar10 / uVar1);
                                      }
                                      if (uVar11 != uVar10) break;
                                      while( true ) {
                                        piVar12 = (int *)*piVar12;
                                        if (piVar12 == (int *)0x0) {
                                          return;
                                        }
                                        uVar10 = piVar12[1];
                                        if (uVar6 != uVar10) break;
LAB_0c8b51de:
                                        piVar8 = piVar12 + 2;
                                        if (uVar6 == piVar12[2]) {
                                          iVar18 = *piVar12;
                                          if (uVar1 <= uVar6) {
                                            uVar6 = uVar6 - uVar1 * (uVar6 / uVar1);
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
                            uVar19 = uStack_154 + 0x10 & 0xfffffff0;
                            iVar17 = FUN_0c689664(uVar19);
                            uStack_14c = uVar19 | 1;
                            uStack_148 = uVar1;
                            iStack_144 = iVar17;
                          }
                          func_0x0c4c7d80(iVar17,iVar2,uVar1 + 1);
                        }
                        else {
                          uStack_14c = uStack_158;
                          uStack_148 = uStack_154;
                          iStack_144 = iStack_150;
                        }
                        FUN_0c8b3848(iVar9,0x6f,&uStack_14c);
                        if ((int)(uStack_14c << 0x1f) < 0) {
                          FUN_0c688864(iStack_144,uStack_14c & 0xfffffffe);
                        }
                        iVar17 = *(int *)(*(int *)(iVar9 + 0x2a4) + 0x20);
                        if (iVar17 != 0) {
                          iVar2 = iStack_150;
                          if (-1 < (int)(uStack_158 << 0x1f)) {
                            iVar2 = (int)&uStack_158 + 1;
                          }
                          uVar3 = FUN_0c96fde8(iVar2);
                          func_0x0c4c7d88(iVar17,uVar3,0);
                        }
                        if ((int)(uStack_158 << 0x1f) < 0) {
                          FUN_0c688864(iStack_150,uStack_158 & 0xfffffffe);
                          return;
                        }
                        return;
                      }
                      uVar1 = uStack_124 + 0x10 & 0xfffffff0;
                      iVar17 = FUN_0c689664(uVar1);
                      uStack_11c = uVar1 | 1;
                      uStack_118 = uVar19;
                      iStack_114 = iVar17;
                    }
                    func_0x0c4c7d80(iVar17,iVar2,uVar19 + 1);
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
                  iVar17 = *(int *)(*(int *)(iVar5 + 0x2a4) + 0x20);
                  if (iVar17 != 0) {
                    iVar2 = iStack_120;
                    if (-1 < (int)(uStack_128 << 0x1f)) {
                      iVar2 = (int)&uStack_128 + 1;
                    }
                    fVar22 = (float)FUN_0c96fbd4(iVar2);
                    uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar17 + 0x48) * fVar22);
                    fusion_center_subscribe_all
                              ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
                    uVar3 = FUN_0c67e40c();
                    FUN_0c9717e0(&uStack_11c,uVar3);
                    iVar17 = iStack_114;
                    if (-1 < (int)(uStack_11c << 0x1f)) {
                      iVar17 = (int)&uStack_11c + 1;
                    }
                    FUN_0c8d0f40(iVar5,iVar17);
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
                uVar1 = uStack_f4 + 0x10 & 0xfffffff0;
                iVar17 = FUN_0c689664(uVar1);
                uStack_ec = uVar1 | 1;
                uStack_e8 = uVar19;
                iStack_e4 = iVar17;
              }
              func_0x0c4c7d80(iVar17,iVar9,uVar19 + 1);
LAB_0c8b4dfc:
              FUN_0c8b3848(iVar2,0x87,&uStack_ec);
              if ((int)(uStack_ec << 0x1f) < 0) {
                FUN_0c688864(iStack_e4,uStack_ec & 0xfffffffe);
              }
              iVar17 = *(int *)(*(int *)(iVar2 + 0x2a4) + 0x20);
              if (iVar17 != 0) {
                iVar9 = iStack_f0;
                if (-1 < (int)(uStack_f8 << 0x1f)) {
                  iVar9 = (int)&uStack_f8 + 1;
                }
                fVar22 = (float)FUN_0c96fbd4(iVar9);
                uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar17 + 0x44) * fVar22);
                fusion_center_subscribe_all
                          ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
                uVar3 = FUN_0c67e40c();
                FUN_0c9717e0(&uStack_ec,uVar3);
                iVar17 = iStack_e4;
                if (-1 < (int)(uStack_ec << 0x1f)) {
                  iVar17 = (int)&uStack_ec + 1;
                }
                FUN_0c8d0ffc(iVar2,iVar17);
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
            iVar9 = FUN_0c689664(uVar25);
            uStack_bc = uVar25 | 1;
            uStack_b8 = uVar1;
            iStack_b4 = iVar9;
          }
          func_0x0c4c7d80(iVar9,iVar2,uVar1 + 1);
LAB_0c8b4c64:
          FUN_0c8b3848(0xe1,0x86,&uStack_bc);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          fVar22 = (float)FUN_0c96fbd4(extraout_r1);
          uVar26 = FUN_0c67ddfc((float)(longlong)*(int *)(iVar17 + 0x44) * fVar22);
          fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
          uVar3 = FUN_0c67e40c();
          iVar17 = *(int *)(iVar17 + 0x48);
          uVar3 = monitor_start(0xe1,uVar3,0);
          uVar26 = FUN_0c67ddfc((float)(longlong)iVar17 * fVar22);
          fusion_center_subscribe_all((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x3fe00000);
          uVar4 = FUN_0c67e40c();
          uVar4 = monitor_start(0xe1,uVar4,0);
          FUN_0c9717e0(&uStack_bc,uVar3);
          iVar17 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar17 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0ffc(0xe1,iVar17);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          FUN_0c9717e0(&uStack_bc,uVar4);
          iVar17 = iStack_b4;
          if (-1 < (int)(uStack_bc << 0x1f)) {
            iVar17 = (int)&uStack_bc + 1;
          }
          FUN_0c8d0f40(0xe1,iVar17);
          if ((int)(uStack_bc << 0x1f) < 0) {
            FUN_0c688864(iStack_b4,uStack_bc & 0xfffffffe);
          }
          if (uVar19 != 0) {
            FUN_0c688864(iStack_c0,uStack_c8 & 0xfffffffe);
          }
          return;
        }
        uVar1 = uStack_78 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c689664(uVar1);
        uStack_70 = uVar1 | 1;
        uStack_6c = uVar19;
        iStack_68 = iVar9;
      }
      func_0x0c4c7d80(iVar9,iVar2,uVar19 + 1);
LAB_0c8b4ae2:
      FUN_0c8b3848(iVar17,0x83,&uStack_70);
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(iStack_68,uStack_70 & 0xfffffffe);
      }
      if (*(int *)(*(int *)(iVar17 + 0x2a4) + 0x20) != 0) {
        iVar2 = iStack_74;
        if (-1 < (int)(uStack_7c << 0x1f)) {
          iVar2 = (int)&uStack_7c + 1;
        }
        fVar22 = (float)FUN_0c96fbd4(iVar2);
        if ((int)(fVar22 * 10.0) != 0) {
          iVar2 = *(int *)(*(int *)(iVar17 + 0x2a4) + 0x20);
          func_0x0c4c8188(iVar2,9);
          func_0x0c4c7bc0(iVar2,*(int *)(iVar2 + 0x44) / 2,*(int *)(iVar2 + 0x48) / 2);
        }
        func_0x0c4c7bf0(*(undefined4 *)(*(int *)(iVar17 + 0x2a4) + 0x20),(int)(fVar22 * 10.0));
      }
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(iStack_74,uStack_7c & 0xfffffffe);
      }
      return;
    }
FUN_0c8b44d4:
    if (uVar25 < uVar19) {
      fVar22 = (float)FPRoundInt((float)*(uint *)(unaff_r5 + 0x2b4) / *(float *)(unaff_r5 + 0x2b8),
                                 0x20,1,0);
      uVar1 = (uint)(0.0 < fVar22) * (int)fVar22;
      if ((2 < uVar19) && ((uVar19 - 1 & uVar19) == 0)) {
        if (1 < uVar1) {
          uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
          *(uint *)(unaff_r7 + 4) = uVar1;
          if (uVar25 < uVar1) goto LAB_0c8b468e;
LAB_0c8b4526:
          *(uint *)(unaff_r7 + 4) = uVar25;
          goto LAB_0c8b452a;
        }
        if (uVar1 <= uVar25) goto LAB_0c8b480e;
        *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c8b4534:
        iVar2 = *(int *)(unaff_r7 + 4) * 4;
        puVar7 = (undefined4 *)FUN_0c689664(iVar2);
        iVar17 = *(int *)(unaff_r5 + 0x2a8);
        *(undefined4 **)(unaff_r5 + 0x2a8) = puVar7;
        if (iVar17 == 0) {
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
        }
        else {
          FUN_0c688864(iVar17,*(int *)(unaff_r5 + 0x2ac) << 2);
          *(undefined4 *)(unaff_r5 + 0x2ac) = *(undefined4 *)(unaff_r7 + 4);
          puVar7 = *(undefined4 **)(unaff_r5 + 0x2a8);
        }
        uVar19 = 0;
        *puVar7 = 0;
        if (*(int *)(unaff_r7 + 4) == 1) {
          piVar8 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar8 != (int *)0x0) {
            uVar1 = piVar8[1];
FUN_0c8b4940:
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + (uVar1 & uVar19) * 4) = unaff_r5 + 0x2b0;
            uVar1 = uVar1 & uVar19;
            piVar14 = (int *)*piVar8;
            while (piVar15 = piVar14, piVar15 != (int *)0x0) {
              uVar25 = piVar15[1] & uVar19;
              if (uVar1 != uVar25) {
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) == 0) {
                  *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = piVar8;
                }
                else {
                  *piVar8 = *piVar15;
                  *piVar15 = **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4);
                  **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar25 * 4) = (int)piVar15;
                  uVar25 = uVar1;
                  piVar15 = piVar8;
                }
              }
              uVar1 = uVar25;
              piVar8 = piVar15;
              piVar14 = (int *)*piVar15;
            }
          }
        }
        else {
          iVar17 = 4;
          do {
            *(undefined4 *)(*(int *)(unaff_r5 + 0x2a8) + iVar17) = 0;
            iVar17 = iVar17 + 4;
          } while (iVar2 != iVar17);
          piVar8 = *(int **)(unaff_r5 + 0x2b0);
          if (piVar8 != (int *)0x0) {
            uVar25 = *(uint *)(unaff_r7 + 4);
            uVar1 = piVar8[1];
            uVar19 = uVar25 - 1;
            if ((uVar19 & uVar25) == 0) goto FUN_0c8b4940;
            if (uVar25 <= uVar1) {
              uVar1 = uVar1 - uVar25 * (uVar1 / uVar25);
            }
            *(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = unaff_r5 + 0x2b0;
LAB_0c8b45b0:
            piVar14 = piVar8;
            uVar19 = uVar1;
            piVar8 = (int *)*piVar14;
            if (piVar8 != (int *)0x0) {
              while( true ) {
                uVar1 = piVar8[1];
                uVar25 = *(uint *)(unaff_r7 + 4);
                if (uVar25 <= uVar1) {
                  uVar1 = uVar1 - uVar25 * (uVar1 / uVar25);
                }
                if (uVar1 == uVar19) goto LAB_0c8b45b0;
                if (*(int *)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) == 0) break;
                *piVar14 = *piVar8;
                *piVar8 = **(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4);
                **(undefined4 **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar8;
                piVar8 = (int *)*piVar14;
                if (piVar8 == (int *)0x0) goto LAB_0c8b42ee;
              }
              *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar14;
              goto LAB_0c8b45b0;
            }
          }
        }
LAB_0c8b42ee:
        uVar19 = *(uint *)(unaff_r5 + 0x2ac);
        goto LAB_0c8b42f2;
      }
      uVar1 = FUN_0c14b6ec();
      *(uint *)(unaff_r7 + 4) = uVar1;
      if (uVar25 < uVar1) {
LAB_0c8b468e:
        if (uVar19 <= *(uint *)(unaff_r7 + 4)) goto LAB_0c8b42ee;
LAB_0c8b452a:
        if (0x3fffffff < *(uint *)(unaff_r7 + 4)) goto LAB_0c8b4a36;
        goto LAB_0c8b4534;
      }
LAB_0c8b480e:
      if (uVar25 != 0) goto LAB_0c8b4526;
      iVar2 = *(int *)(unaff_r5 + 0x2a8);
      *(undefined4 *)(unaff_r5 + 0x2a8) = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,*(int *)(unaff_r5 + 0x2ac) << 2);
        iVar2 = *(int *)(unaff_r5 + 0x2a8);
      }
      uVar19 = 0;
      *(undefined4 *)(unaff_r5 + 0x2ac) = 0;
    }
    else {
LAB_0c8b42f2:
      iVar2 = *(int *)(unaff_r5 + 0x2a8);
      if ((uVar19 - 1 & uVar19) != 0) {
        if (unaff_r4 < uVar19) {
          iVar17 = unaff_r4 << 2;
        }
        else {
          iVar17 = (unaff_r4 - uVar19 * (unaff_r4 / uVar19)) * 4;
        }
        goto LAB_0c8b3e7c;
      }
      unaff_r9 = unaff_r4 & uVar19 - 1;
    }
    iVar17 = unaff_r9 << 2;
  }
LAB_0c8b3e7c:
  piVar8 = *(int **)(iVar2 + iVar17);
  if (piVar8 == (int *)0x0) {
    iVar9 = *(int *)(unaff_r5 + 0x2b0);
    *(int **)(unaff_r5 + 0x2b0) = piVar12;
    *piVar12 = iVar9;
    *(int *)(iVar2 + iVar17) = unaff_r5 + 0x2b0;
    if (*piVar12 != 0) {
      uVar1 = *(uint *)(*piVar12 + 4);
      if ((uVar19 & uVar19 - 1) == 0) {
        uVar1 = uVar1 & uVar19 - 1;
      }
      else if (uVar19 <= uVar1) {
        uVar1 = uVar1 - uVar19 * (uVar1 / uVar19);
      }
      *(int **)(*(int *)(unaff_r5 + 0x2a8) + uVar1 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar8;
    *piVar8 = (int)piVar12;
  }
  *(int *)(unaff_r5 + 0x2b4) = *(int *)(unaff_r5 + 0x2b4) + 1;
LAB_0c8b3b30:
  FUN_0c15daf8(piVar12 + 3);
LAB_0c8b3b3a:
  if ((*(int *)(*(int *)(unaff_r5 + 0x2a4) + 0x20) == 0) && (*(char *)(unaff_r5 + 0x29b) == '\0')) {
    *(undefined1 *)(unaff_r5 + 0x29b) = 1;
    return;
  }
  return;
}


