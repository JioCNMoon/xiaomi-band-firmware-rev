// FUN_0c82a908 @ 0xc82a908  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_0c82a908(undefined4 *param_1,code *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  uint uVar14;
  code *pcVar15;
  code *pcVar16;
  int iVar17;
  int *piVar18;
  code *pcVar19;
  uint uVar20;
  int iVar21;
  code *unaff_r8;
  int *unaff_r9;
  int *piVar22;
  code *pcVar23;
  int *piVar24;
  int *piVar25;
  bool bVar26;
  bool bVar27;
  undefined8 uVar28;
  uint uStack_220;
  code *pcStack_21c;
  int iStack_214;
  code **ppcStack_208;
  uint uStack_204;
  code *pcStack_200;
  code *pcStack_1fc;
  undefined4 *puStack_1f8;
  int *piStack_1f4;
  undefined1 auStack_1ec [8];
  code *pcStack_1e4;
  code *pcStack_1e0;
  int iStack_1dc;
  undefined1 auStack_1d8 [24];
  uint uStack_1c0;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  code *pcStack_194;
  code *pcStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  code *pcStack_174;
  code *pcStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [4];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  int *piStack_130;
  int *piStack_12c;
  int iStack_128;
  code *pcStack_124;
  code *pcStack_120;
  uint uStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  code *pcStack_10c;
  code *pcStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  code *pcStack_fc;
  undefined4 uStack_f8;
  code *pcStack_f4;
  code *pcStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  code *pcStack_bc;
  int iStack_b8;
  uint auStack_b4 [2];
  code *pcStack_ac;
  uint uStack_a8;
  code *pcStack_a4;
  code *apcStack_a0 [4];
  code *pcStack_90;
  code *pcStack_8c;
  code *pcStack_88;
  uint uStack_84;
  undefined4 auStack_80 [5];
  uint auStack_6c [13];
  code *pcStack_38;
  undefined4 uStack_34;
  
  pcVar2 = (code *)FUN_0c15d908(param_2,0,1,0x2cc80cbc);
  if (pcVar2 != (code *)0x0) {
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      param_2 = *(code **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    FUN_0c85475c(3,0x2cca01f0,0x2cca01e4,0x46,param_2);
    uVar1 = uRam2cc8eda0;
    *(undefined1 *)param_1 = 4;
    *(undefined2 *)((int)param_1 + 1) = uVar1;
    *(undefined1 *)((int)param_1 + 3) = 0;
    return param_1;
  }
  uStack_c0 = 0x2ccca528;
  auStack_80[0] = 0x2ccca53c;
  pcStack_bc = pcVar2;
  FUN_0c14bdb0(auStack_80,auStack_b4);
  uStack_34 = 0xffffffff;
  uStack_c0 = 0x2ccca5b4;
  auStack_80[0] = 0x2ccca5dc;
  iStack_b8 = 0x2ccca5c8;
  pcStack_38 = pcVar2;
  Nfc_NfcID_REMOVE_CARD_SWITCHER_TIME(auStack_b4);
  uStack_84 = 0x18;
  auStack_b4[0] = 0x2ccca4bc;
  apcStack_a0[3] = pcVar2;
  pcStack_90 = pcVar2;
  pcStack_8c = pcVar2;
  pcStack_88 = pcVar2;
  FUN_0c14d9c0(&piStack_130,&iStack_b8);
  pcVar2 = (code *)0x0;
  if ((char)piStack_130 == '\0') goto LAB_0c82aa5e;
  iVar17 = *(int *)(iStack_b8 + -0xc);
  pcVar2 = (code *)((int)auStack_b4 + iVar17 + -4);
  bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
  piStack_1f4 = (int *)0x2cb39ffd;
  if (bVar27) {
    unaff_r8 = (code *)0x0;
  }
  bVar27 = !bVar27;
  if (bVar27) {
    unaff_r8 = (code *)0x1;
    piStack_1f4 = (int *)0x2cb39ffc;
  }
  unaff_r9 = *(int **)((int)apcStack_a0 + iVar17);
  if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
    FUN_0c14bd84(&uStack_f8,pcVar2);
    piVar22 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
    uVar20 = (**(code **)(*piVar22 + 0x1c))(piVar22,0x20);
    FUN_0c150fa0(&uStack_f8);
    *(uint *)((int)auStack_6c + iVar17) = uVar20;
  }
  else {
    uVar20 = *(uint *)((int)auStack_6c + iVar17) & 0xff;
  }
  if (unaff_r9 != (int *)0x0) {
    iVar17 = *(int *)((int)&pcStack_ac + iVar17);
    if (iVar17 < 2) {
      if (bVar27) goto LAB_0c82ad9c;
      iVar17 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,0x2cb39ffc);
      if (iVar17 == 1) goto LAB_0c82ad9c;
    }
    else if ((bVar27) ||
            (iVar21 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,0x2cb39ffc), iVar21 == 1)) {
      pcVar16 = (code *)(iVar17 + -1);
      if ((int)pcVar16 < 0xb) {
        uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar16 * '\x02');
        pcVar12 = (code *)((int)&uStack_f8 + 1);
      }
      else {
        uVar14 = iVar17 + 0xfU & 0xfffffff0;
        pcVar12 = (code *)FUN_0c689664(uVar14);
        uStack_f8 = (code *)(uVar14 | 1);
        pcStack_f4 = pcVar16;
        pcStack_f0 = pcVar12;
      }
      iVar17 = func_0x0c4c8980(pcVar12,uVar20,pcVar16);
      pcVar16[iVar17] = (code)0x0;
      bVar27 = (int)uStack_f8 << 0x1f < 0;
      pcVar12 = (code *)0x0;
      if (bVar27) {
        pcVar12 = pcStack_f0;
      }
      if (!bVar27) {
        pcVar12 = (code *)((int)&uStack_f8 + 1);
      }
      pcVar19 = (code *)(**(code **)(*unaff_r9 + 0x30))(unaff_r9,pcVar12,pcVar16);
      pcVar12 = (code *)((uint)uStack_f8 & 0xff);
      if (pcVar16 == pcVar19) goto LAB_0c82ad88;
      if ((int)pcVar12 << 0x1f < 0) {
        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
      }
    }
  }
LAB_0c82aa46:
  FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
               *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
LAB_0c82aa5e:
  Nfc_NfcID_OPEN_TAI(&piStack_130);
  pcVar12 = (code *)(uint)(byte)*param_2;
  if ((int)pcVar12 << 0x1f < 0) {
    pcVar2 = *(code **)(param_2 + 4);
    if (pcVar2 != (code *)0x0) {
      pcVar2 = pcVar2 + -1;
      param_2 = (code *)(*(int *)(param_2 + 8) + 1);
      if (pcVar2 < (code *)0xfffffff0) goto LAB_0c82aa78;
    }
  }
  else {
    pcVar12 = (code *)(uint)((byte)*param_2 >> 1);
    if (pcVar12 != (code *)0x0) {
      param_2 = param_2 + 2;
      pcVar2 = pcVar12 + -1;
LAB_0c82aa78:
      if (pcVar2 < (code *)0xb) {
        uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)((int)pcVar2 << 1));
        pcVar16 = (code *)((int)&uStack_f8 + 1);
        if (pcVar2 != (code *)0x0) goto LAB_0c82bd18;
      }
      else {
        pcVar16 = (code *)FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
        uStack_f8 = (code *)((uint)(pcVar2 + 0x10) & 0xfffffff0 | 1);
        pcStack_f4 = pcVar2;
        pcStack_f0 = pcVar16;
LAB_0c82bd18:
        pcVar16 = (code *)func_0x0c4c7d80(pcVar16,param_2,pcVar2);
      }
      pcVar16[(int)pcVar2] = (code)0x0;
      FUN_0c858638(&pcStack_1e4,&uStack_f8,0x26);
      pcVar12 = (code *)((int)uStack_f8 << 0x1f);
      if ((int)pcVar12 < 0) {
        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
      }
      FUN_0c151d08(auStack_158);
      uStack_154 = FUN_0c151908(auStack_158,0x200f7174);
      uStack_150 = FUN_0c151908(auStack_158,0x200f6ef8);
      uStack_148 = 0;
      piStack_138 = (int *)0x0;
      uStack_134 = 0;
      uStack_13c = 0;
      uStack_14c = 0;
      uStack_140 = 0;
      iVar17 = FUN_0c311038(auStack_158,0x2cca0220,0x2cca025d);
      pcVar16 = pcStack_1e0;
      param_2 = (code *)0x0;
      pcVar2 = (code *)0x2cca025d;
      if (iVar17 == 0x2cca025d) {
        uStack_118 = 0;
        piStack_130 = (int *)0x0;
        piStack_12c = (int *)0x0;
        iStack_128 = 0;
        pcStack_124 = (code *)0x0;
        pcStack_120 = (code *)0x0;
        uStack_11c = 0;
        uStack_110 = 0;
        pcStack_10c = (code *)0x0;
        pcStack_108 = (code *)0x0;
        uStack_104 = 0;
        uStack_100 = 0;
        pcStack_fc = (code *)0x0;
        if (pcStack_1e4 != pcStack_1e0) {
          unaff_r8 = pcStack_1e4 + 1;
          unaff_r9 = (int *)0x0;
          piVar22 = (int *)0x0;
          piStack_1f4 = (int *)0x0;
          do {
            uStack_e0 = 0;
            uStack_f8 = (code *)0x0;
            pcStack_f4 = (code *)0x0;
            pcStack_f0 = (code *)0x0;
            iStack_ec = 0;
            iStack_e8 = 0;
            uStack_e4 = 0;
            uStack_d8 = 0;
            iStack_d4 = 0;
            iStack_d0 = 0;
            uStack_cc = 0;
            uStack_c8 = 0;
            uStack_c4 = 0;
            if ((int)((uint)(byte)unaff_r8[-1] << 0x1f) < 0) {
              uVar20 = *(uint *)(unaff_r8 + 3);
              pcVar2 = *(code **)(unaff_r8 + 7);
            }
            else {
              uVar20 = (uint)((byte)unaff_r8[-1] >> 1);
              pcVar2 = unaff_r8;
            }
            iVar17 = FUN_0c30d084(auStack_158,pcVar2,pcVar2 + uVar20,&uStack_f8,0);
            pcVar19 = uStack_f8;
            if ((int)((uint)(byte)unaff_r8[-1] << 0x1f) < 0) {
              uVar20 = *(uint *)(unaff_r8 + 3);
              pcVar2 = *(code **)(unaff_r8 + 7);
            }
            else {
              uVar20 = (uint)((byte)unaff_r8[-1] >> 1);
              pcVar2 = unaff_r8;
            }
            pcVar13 = pcVar2 + uVar20;
            pcStack_1fc = (code *)((int)piStack_1f4 - (int)piVar22);
            uVar20 = (int)pcStack_f4 - (int)uStack_f8;
            param_2 = (code *)(((int)uVar20 >> 2) * -0x55555555);
            iVar21 = (int)uStack_e0;
            if (pcStack_1fc < uVar20) {
              pcVar23 = param_2 + ((int)pcStack_1fc >> 2) * 0x55555555;
              pcVar12 = (code *)((iStack_128 - (int)piStack_1f4 >> 2) * -0x55555555);
              if (pcVar12 < pcVar23) {
                if ((int)uVar20 < 0) goto LAB_0c82ad84;
                uVar14 = iStack_128 - (int)piVar22;
                iVar3 = (int)uVar14 >> 2;
                if (uVar14 < 0x7fffffed) {
                  if ((code *)(iVar3 * 0x55555556) <= param_2 &&
                      param_2 + iVar3 * -0x55555556 != (code *)0x0) goto LAB_0c82b686;
                  if (iVar3 * 0x55555556 != 0) {
                    uVar20 = iVar3 * 8;
                    goto LAB_0c82b686;
                  }
                  iVar3 = 0;
                  iStack_214 = 0;
                }
                else {
                  uVar20 = 0xfffffffc;
LAB_0c82b686:
                  iVar3 = FUN_0c689664(uVar20);
                  iStack_214 = iVar3 + uVar20;
                }
                piVar4 = (int *)((int)pcStack_1fc + iVar3);
                piVar18 = piVar4;
                do {
                  if (piVar18 != (int *)0x0) {
                    *piVar18 = 0;
                    piVar18[1] = 0;
                    *(undefined1 *)(piVar18 + 2) = 0;
                  }
                  piVar18 = piVar18 + 3;
                } while (piVar4 + (int)pcVar23 * 3 != piVar18);
                piVar24 = piVar4 + ((((int)pcVar23 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1
                                   ) * 3;
                piVar18 = piStack_1f4;
                piVar25 = piVar4;
                if (piStack_1f4 != piVar22) {
                  do {
                    piVar9 = piVar18 + -3;
                    iVar3 = piVar18[-2];
                    iVar5 = piVar18[-1];
                    piVar25[-3] = *piVar9;
                    piVar25[-2] = iVar3;
                    piVar25[-1] = iVar5;
                    piVar18 = piVar9;
                    piVar25 = piVar25 + -3;
                  } while (piVar22 != piVar9);
                  piVar4 = piVar4 + ((((uint)((int)piStack_1f4 + (-0xc - (int)piVar22)) >> 2) *
                                      0x2aaaaaab & 0x3fffffff) + 1) * -3;
                }
                iStack_128 = iStack_214;
                piStack_130 = piVar4;
                piStack_12c = piVar24;
                if (piVar22 != (int *)0x0) {
                  FUN_0c688864(piVar22,uVar14);
                }
                pcVar12 = (code *)(((int)piVar24 - (int)piVar4 >> 2) * -0x55555555);
                piVar22 = piVar4;
                pcStack_1fc = (code *)((int)piVar24 - (int)piVar4);
                piStack_1f4 = piVar24;
              }
              else {
                piVar18 = piStack_1f4;
                if (piStack_1f4 == (int *)0x0) {
                  if (piStack_1f4 + (int)pcVar23 * 3 != (int *)0xc) {
                    piVar18 = (int *)0xc;
                    goto LAB_0c82abf8;
                  }
                }
                else {
LAB_0c82abf8:
                  do {
                    *(undefined1 *)(piVar18 + 2) = 0;
                    *piVar18 = 0;
                    piVar18[1] = 0;
                    piVar18 = piVar18 + 3;
                  } while (piStack_1f4 + (int)pcVar23 * 3 != piVar18);
                }
                piStack_12c = piStack_1f4 +
                              ((((int)pcVar23 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3
                ;
                pcVar12 = (code *)(((int)piStack_12c - (int)piVar22 >> 2) * -0x55555555);
                pcStack_1fc = (code *)((int)piStack_12c - (int)piVar22);
                piStack_1f4 = piStack_12c;
              }
            }
            else {
              pcVar12 = (code *)(((int)pcStack_1fc >> 2) * -0x55555555);
              if (uVar20 < pcStack_1fc) {
                piStack_1f4 = (int *)(uVar20 + (int)piVar22);
                pcVar12 = param_2;
                pcStack_1fc = (code *)uVar20;
                piStack_12c = piStack_1f4;
              }
            }
            if (pcVar12 != (code *)0x0) {
              if (param_2 != (code *)0x0) {
                pcVar23 = param_2;
                if (pcVar12 <= param_2) {
                  pcVar23 = pcVar12;
                }
                param_2 = (code *)0x0;
                pcVar6 = pcVar19;
                piVar18 = piVar22;
                do {
                  param_2 = param_2 + 1;
                  *piVar18 = (int)(pcVar2 + (*(int *)pcVar6 - iVar21));
                  piVar18[1] = (int)(pcVar2 + (*(int *)(pcVar6 + 4) - iVar21));
                  *(code *)(piVar18 + 2) = pcVar6[8];
                  pcVar6 = pcVar6 + 0xc;
                  piVar18 = piVar18 + 3;
                } while (param_2 < pcVar23);
                if (pcVar12 <= param_2) goto LAB_0c82acd8;
              }
              piVar18 = piVar22 + (int)param_2 * 3;
              do {
                param_2 = param_2 + 1;
                *piVar18 = (int)(pcVar2 + (iStack_ec - iVar21));
                piVar18[1] = (int)(pcVar2 + (iStack_e8 - iVar21));
                *(undefined1 *)(piVar18 + 2) = (undefined1)uStack_e4;
                piVar18 = piVar18 + 3;
              } while (param_2 < pcVar12);
            }
LAB_0c82acd8:
            uStack_11c = uStack_11c & 0xffffff00;
            uStack_118 = CONCAT44(pcVar2 + (uStack_e0._4_4_ - iVar21),pcVar2);
            pcStack_10c = pcVar2 + (iStack_d4 - iVar21);
            pcStack_108 = pcVar2 + (iStack_d0 - iVar21);
            uStack_110 = CONCAT31(uStack_110._1_3_,(undefined1)uStack_d8);
            uStack_104 = CONCAT31(uStack_104._1_3_,(undefined1)uStack_cc);
            uStack_100 = CONCAT31(uStack_100._1_3_,(undefined1)uStack_c8);
            pcStack_124 = pcVar13;
            pcStack_120 = pcVar13;
            pcStack_fc = pcVar2;
            if (pcVar19 != (code *)0x0) {
              FUN_0c688864(pcVar19,(int)pcStack_f0 - (int)pcVar19);
            }
            pcStack_200 = unaff_r8;
            if (iVar17 == 0) {
              if ((int)((uint)(byte)unaff_r8[-1] << 0x1f) < 0) {
                pcStack_200 = *(code **)(unaff_r8 + 7);
              }
              FUN_0c85475c(3,0x2cca0294,0x2cca01e4,0x65,pcStack_200);
            }
            else {
              FUN_0c14d9c0(&uStack_178,&iStack_b8);
              if ((char)uStack_178 != '\0') {
                iVar17 = *(int *)(iStack_b8 + -0xc);
                bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
                piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                uVar7 = 0x2cb5aaf4;
                if (bVar27) {
                  uVar7 = 0x2cb5aaf5;
                }
                if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                  FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                  piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                  ppcStack_208 = (code **)(**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                  FUN_0c150fa0(&uStack_f8);
                  *(code ***)((int)auStack_6c + iVar17) = ppcStack_208;
                }
                else {
                  ppcStack_208 = (code **)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                }
                if (piVar18 != (int *)0x0) {
                  iVar21 = *(int *)((int)&pcStack_ac + iVar17);
                  if (iVar21 < 2) {
                    if ((!bVar27) ||
                       (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,bVar27),
                       iVar21 == 1)) {
LAB_0c82b90a:
                      if ((bVar27) ||
                         (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,uVar7), iVar21 == 1)) {
                        *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                        goto LAB_0c82ae6c;
                      }
                    }
                  }
                  else if ((!bVar27) ||
                          (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,bVar27),
                          iVar3 == 1)) {
                    pcVar2 = (code *)(iVar21 + -1);
                    if ((int)pcVar2 < 0xb) {
                      uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    else {
                      uVar20 = iVar21 + 0xfU & 0xfffffff0;
                      pcVar12 = (code *)FUN_0c689664(uVar20);
                      uStack_f8 = (code *)(uVar20 | 1);
                      pcStack_f4 = pcVar2;
                      pcStack_f0 = pcVar12;
                    }
                    iVar21 = func_0x0c4c8980(pcVar12,ppcStack_208);
                    pcVar2[iVar21] = (code)0x0;
                    pcVar19 = (code *)((int)uStack_f8 << 0x1f);
                    pcVar12 = pcVar19;
                    if ((int)pcVar19 < 0) {
                      pcVar12 = pcStack_f0;
                    }
                    if ((int)pcVar19 >= 0) {
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    pcVar12 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar12);
                    if (pcVar2 == pcVar12) {
                      if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                      }
                      goto LAB_0c82b90a;
                    }
                    if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                      FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                    }
                  }
                }
                FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                             *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
              }
LAB_0c82ae6c:
              Nfc_NfcID_OPEN_TAI(&uStack_178);
              if (pcStack_1fc < 0xd) {
                ppcStack_208 = &pcStack_124;
LAB_0c82b652:
                uStack_178 = (code *)0x0;
                pcStack_174 = (code *)0x0;
                uStack_198 = (code *)0x0;
                pcStack_194 = (code *)0x0;
                pcStack_170 = (code *)0x0;
                pcStack_190 = (code *)0x0;
LAB_0c82b668:
                uStack_204 = 0;
                pcVar2 = (code *)((int)&uStack_198 + 1);
                pcVar12 = (code *)((uint)uStack_198 >> 1 & 0x7f);
              }
              else {
                pcVar12 = (code *)(uint)*(byte *)(piVar22 + 5);
                ppcStack_208 = (code **)(piVar22 + 3);
                if (pcVar12 == (code *)0x0) goto LAB_0c82b652;
                param_2 = (code *)piVar22[3];
                pcVar19 = (code *)piVar22[4];
                pcVar2 = pcVar19 + -(int)param_2;
                if ((code *)0xffffffef < pcVar2) goto LAB_0c82ad84;
                if (pcVar2 < (code *)0xb) {
                  uStack_198 = (code *)CONCAT31(uStack_198._1_3_,(char)pcVar2 * '\x02');
                  pcVar12 = (code *)((int)&uStack_198 + 1);
                }
                else {
                  pcVar12 = (code *)FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
                  uStack_198 = (code *)((uint)(pcVar2 + 0x10) & 0xfffffff0 | 1);
                  pcStack_194 = pcVar2;
                  pcStack_190 = pcVar12;
                }
                if (pcVar19 != param_2) {
                  if ((pcVar2 + -1 < (code *)0x6) || ((uint)((int)pcVar12 - (int)(param_2 + 1)) < 3)
                     ) {
                    param_2 = param_2 + -1;
                    pcVar19 = pcVar12;
                    do {
                      param_2 = param_2 + 1;
                      pcVar13 = pcVar19 + 1;
                      *pcVar19 = *param_2;
                      pcVar19 = pcVar13;
                    } while (pcVar13 != pcVar2 + (int)pcVar12);
                  }
                  else {
                    pcVar15 = (code *)((uint)pcVar2 & 0xfffffffc);
                    pcVar6 = pcVar12 + (int)pcVar15;
                    pcVar13 = param_2;
                    pcVar23 = pcVar12;
                    do {
                      pcVar11 = pcVar23 + 4;
                      *(undefined4 *)pcVar23 = *(undefined4 *)pcVar13;
                      pcVar13 = pcVar13 + 4;
                      pcVar23 = pcVar11;
                    } while (pcVar6 != pcVar11);
                    pcVar13 = param_2 + (int)pcVar15;
                    if (((pcVar2 != pcVar15) &&
                        (*pcVar6 = param_2[(uint)pcVar2 & 0xfffffffc], pcVar19 != pcVar13 + 1)) &&
                       (pcVar6[1] = pcVar13[1], pcVar19 != pcVar13 + 2)) {
                      pcVar6[2] = pcVar13[2];
                    }
                  }
                  pcVar12 = pcVar2 + (int)pcVar12;
                }
                *pcVar12 = (code)0x0;
                uStack_178 = (code *)0x0;
                pcStack_174 = (code *)0x0;
                pcStack_170 = (code *)0x0;
                uStack_204 = (uint)uStack_198 & 1;
                pcVar2 = pcStack_190;
                pcVar12 = pcStack_194;
                if (((uint)uStack_198 & 1) == 0) goto LAB_0c82b668;
              }
              puStack_1f8 = &uStack_198;
              pcStack_170 = (code *)0x0;
              pcStack_174 = (code *)0x0;
              uStack_178 = (code *)0x0;
              pcVar12 = pcVar12 + (int)pcVar2;
              if (pcVar2 == pcVar12) {
LAB_0c82b676:
                pcVar2 = (code *)((uint)uStack_178 >> 1 & 0x7f);
                pcVar12 = (code *)((int)&uStack_178 + 1);
              }
              else {
                do {
                  while (pcVar19 = pcVar2 + 1, *pcVar2 == (code)0x22) {
                    FUN_0c15dc40(&uStack_178,0x2cb4cf2c);
                    pcVar2 = pcVar19;
                    if (pcVar12 == pcVar19) goto LAB_0c82af36;
                  }
                  FUN_0c15d6e0(&uStack_178);
                  pcVar2 = pcVar19;
                } while (pcVar12 != pcVar19);
LAB_0c82af36:
                pcVar2 = pcStack_174;
                pcVar12 = pcStack_170;
                if (-1 < (int)uStack_178 << 0x1f) goto LAB_0c82b676;
              }
              FUN_0c14d9c0(&uStack_1b8,&iStack_b8);
              pcVar19 = pcVar12;
              if ((char)uStack_1b8 != '\0') {
                pcVar23 = pcVar12 + (int)pcVar2;
                iVar17 = *(int *)(iStack_b8 + -0xc);
                pcVar13 = pcVar23;
                if ((*(uint *)((int)auStack_b4 + iVar17) & 0xb0) != 0x20) {
                  pcVar13 = pcVar12;
                }
                piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                  FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                  piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                  uStack_220 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                  FUN_0c150fa0(&uStack_f8);
                  *(uint *)((int)auStack_6c + iVar17) = uStack_220;
                }
                else {
                  uStack_220 = *(uint *)((int)auStack_6c + iVar17) & 0xff;
                }
                if (piVar18 != (int *)0x0) {
                  iVar3 = *(int *)((int)&pcStack_ac + iVar17);
                  iVar21 = (int)pcVar13 - (int)pcVar12;
                  if ((int)pcVar2 < iVar3) {
                    if (0 < iVar21) {
                      pcVar19 = *(code **)(*piVar18 + 0x30);
                      iVar5 = (*pcVar19)(piVar18,pcVar12);
                      if (iVar5 != iVar21) goto LAB_0c82afb4;
                    }
                    pcVar19 = (code *)(iVar3 - (int)pcVar2);
                    if ((int)pcVar19 < 0xb) {
                      uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar19 * '\x02');
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    else {
                      pcVar12 = (code *)FUN_0c689664((uint)(pcVar19 + 0x10) & 0xfffffff0);
                      pcVar2 = (code *)((uint)(pcVar19 + 0x10) & 0xfffffff0 | 1);
                      uStack_f8 = pcVar2;
                      pcStack_f4 = pcVar19;
                      pcStack_f0 = pcVar12;
                    }
                    uVar28 = func_0x0c4c8980(pcVar12,uStack_220,pcVar19);
                    pcVar19[(int)uVar28] = (code)0x0;
                    bVar27 = (int)uStack_f8 << 0x1f < 0;
                    pcVar12 = (code *)((ulonglong)uVar28 >> 0x20);
                    if (bVar27) {
                      pcVar12 = pcStack_f0;
                    }
                    if (!bVar27) {
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    pcVar12 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar12,pcVar19);
                    if (pcVar12 == pcVar19) {
                      if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                      }
                      goto LAB_0c82b24a;
                    }
                    if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                      FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                    }
                  }
                  else if ((iVar21 < 1) ||
                          (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar12), iVar3 == iVar21)
                          ) {
LAB_0c82b24a:
                    pcVar2 = pcVar23 + -(int)pcVar13;
                    if (((int)pcVar2 < 1) ||
                       (pcVar12 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar13,pcVar2),
                       pcVar2 == pcVar12)) {
                      *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                      goto LAB_0c82afcc;
                    }
                  }
                }
LAB_0c82afb4:
                FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                             *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
              }
LAB_0c82afcc:
              Nfc_NfcID_OPEN_TAI(&uStack_1b8);
              FUN_0c14d9c0(&uStack_1b8,&iStack_b8);
              if ((char)uStack_1b8 != '\0') {
                iVar17 = *(int *)(iStack_b8 + -0xc);
                bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
                pcVar2 = *(code **)((int)apcStack_a0 + iVar17);
                uVar7 = 0x2cb5aaf4;
                if (bVar27) {
                  uVar7 = 0x2cb5aaf5;
                }
                if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                  FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                  piVar18 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                  pcVar19 = (code *)(**(code **)(*piVar18 + 0x1c))(piVar18,0x20);
                  FUN_0c150fa0(&uStack_f8);
                  *(code **)((int)auStack_6c + iVar17) = pcVar19;
                  pcStack_21c = pcVar19;
                }
                else {
                  pcStack_21c = (code *)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                }
                if (pcVar2 != (code *)0x0) {
                  pcVar19 = *(code **)((int)&pcStack_ac + iVar17);
                  if ((int)pcVar19 < 2) {
                    if ((!bVar27) ||
                       (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,0x2cb5aaf4,bVar27),
                       iVar21 == 1)) {
LAB_0c82b8da:
                      if ((bVar27) ||
                         (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar7), iVar21 == 1))
                      {
                        *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                        goto LAB_0c82b05e;
                      }
                    }
                  }
                  else if ((!bVar27) ||
                          (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,0x2cb5aaf4,bVar27),
                          iVar21 == 1)) {
                    pcVar12 = pcVar19 + -1;
                    if ((int)pcVar12 < 0xb) {
                      uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar12 * '\x02');
                      pcVar13 = (code *)((int)&uStack_f8 + 1);
                    }
                    else {
                      pcVar13 = (code *)FUN_0c689664((uint)(pcVar19 + 0xf) & 0xfffffff0);
                      pcVar19 = (code *)((uint)(pcVar19 + 0xf) & 0xfffffff0 | 1);
                      uStack_f8 = pcVar19;
                      pcStack_f4 = pcVar12;
                      pcStack_f0 = pcVar13;
                    }
                    iVar21 = func_0x0c4c8980(pcVar13,pcStack_21c);
                    pcVar12[iVar21] = (code)0x0;
                    pcVar23 = (code *)((int)uStack_f8 << 0x1f);
                    pcVar13 = pcVar23;
                    if ((int)pcVar23 < 0) {
                      pcVar13 = pcStack_f0;
                    }
                    if ((int)pcVar23 >= 0) {
                      pcVar13 = (code *)((int)&uStack_f8 + 1);
                    }
                    pcVar13 = (code *)(**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,pcVar13);
                    if (pcVar12 == pcVar13) {
                      if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                      }
                      goto LAB_0c82b8da;
                    }
                    if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                      FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                    }
                  }
                }
                FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                             *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
              }
LAB_0c82b05e:
              Nfc_NfcID_OPEN_TAI(&uStack_1b8);
              FUN_0c14d9c0(&uStack_1b8,&iStack_b8);
              if ((char)uStack_1b8 != '\0') {
                iVar17 = *(int *)(iStack_b8 + -0xc);
                bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
                pcVar2 = *(code **)((int)apcStack_a0 + iVar17);
                uVar7 = 0x2cb343d8;
                if (bVar27) {
                  uVar7 = 0x2cb343d9;
                }
                if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                  FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                  piVar18 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                  pcVar19 = (code *)(**(code **)(*piVar18 + 0x1c))(piVar18,0x20);
                  FUN_0c150fa0(&uStack_f8);
                  *(code **)((int)auStack_6c + iVar17) = pcVar19;
                  pcStack_21c = pcVar19;
                }
                else {
                  pcStack_21c = (code *)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                }
                if (pcVar2 != (code *)0x0) {
                  pcVar19 = *(code **)((int)&pcStack_ac + iVar17);
                  if ((int)pcVar19 < 2) {
                    if ((!bVar27) ||
                       (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,0x2cb343d8,bVar27),
                       iVar21 == 1)) {
LAB_0c82b880:
                      if ((bVar27) ||
                         (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,uVar7), iVar21 == 1))
                      {
                        *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                        goto LAB_0c82b0f0;
                      }
                    }
                  }
                  else if ((!bVar27) ||
                          (iVar21 = (**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,0x2cb343d8,bVar27),
                          iVar21 == 1)) {
                    pcVar12 = pcVar19 + -1;
                    if ((int)pcVar12 < 0xb) {
                      uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar12 * '\x02');
                      pcVar13 = (code *)((int)&uStack_f8 + 1);
                    }
                    else {
                      pcVar13 = (code *)FUN_0c689664((uint)(pcVar19 + 0xf) & 0xfffffff0);
                      pcVar19 = (code *)((uint)(pcVar19 + 0xf) & 0xfffffff0 | 1);
                      uStack_f8 = pcVar19;
                      pcStack_f4 = pcVar12;
                      pcStack_f0 = pcVar13;
                    }
                    iVar21 = func_0x0c4c8980(pcVar13,pcStack_21c);
                    pcVar12[iVar21] = (code)0x0;
                    pcVar23 = (code *)((int)uStack_f8 << 0x1f);
                    pcVar13 = pcVar23;
                    if ((int)pcVar23 < 0) {
                      pcVar13 = pcStack_f0;
                    }
                    if ((int)pcVar23 >= 0) {
                      pcVar13 = (code *)((int)&uStack_f8 + 1);
                    }
                    pcVar13 = (code *)(**(code **)(*(int *)pcVar2 + 0x30))(pcVar2,pcVar13);
                    if (pcVar12 == pcVar13) {
                      if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                      }
                      goto LAB_0c82b880;
                    }
                    if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                      FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                    }
                  }
                }
                FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                             *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
              }
LAB_0c82b0f0:
              Nfc_NfcID_OPEN_TAI(&uStack_1b8);
              if ((int)uStack_178 << 0x1f < 0) {
                FUN_0c688864(pcStack_170,(uint)uStack_178 & 0xfffffffe);
              }
              if (uStack_204 != 0) {
                FUN_0c688864(pcStack_190,(uint)uStack_198 & 0xfffffffe);
              }
              if (pcStack_1fc < 0x19) goto LAB_0c82b152;
              if ((char)piVar22[8] == '\0') {
LAB_0c82b122:
                if (0x30 < pcStack_1fc) {
                  if ((char)piVar22[0xe] != '\0') {
                    pcVar12 = (code *)piVar22[0xc];
                    pcVar19 = (code *)piVar22[0xd];
                    pcVar2 = pcVar19 + -(int)pcVar12;
                    if (0 < (int)pcVar2) {
                      if (pcVar2 < (code *)0xb) {
                        uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
                        pcVar13 = (code *)((int)&uStack_f8 + 1);
                      }
                      else {
                        pcVar13 = (code *)FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
                        uStack_f8 = (code *)((uint)(pcVar2 + 0x10) & 0xfffffff0 | 1);
                        pcStack_f4 = pcVar2;
                        pcStack_f0 = pcVar13;
                      }
                      pcVar23 = pcVar13;
                      if (pcVar12 != pcVar19) {
                        if ((pcVar2 + -1 < (code *)0x6) ||
                           ((uint)((int)pcVar13 - (int)(pcVar12 + 1)) < 3)) {
                          pcVar12 = pcVar12 + -1;
                          pcVar23 = pcVar13 + (int)pcVar2;
                          do {
                            pcVar12 = pcVar12 + 1;
                            pcVar2 = pcVar13 + 1;
                            *pcVar13 = *pcVar12;
                            pcVar13 = pcVar2;
                          } while (pcVar23 != pcVar2);
                        }
                        else {
                          pcVar23 = (code *)((uint)pcVar2 & 0xfffffffc);
                          pcVar6 = pcVar12;
                          pcVar15 = pcVar13;
                          do {
                            pcVar11 = pcVar15;
                            pcVar15 = pcVar11 + 4;
                            *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                            pcVar6 = pcVar6 + 4;
                          } while (pcVar15 != pcVar13 + (int)pcVar23);
                          pcVar6 = pcVar12 + (int)pcVar23;
                          if (pcVar23 == pcVar2) {
                            pcVar23 = pcVar23 + (int)pcVar13;
                          }
                          else {
                            *pcVar15 = pcVar12[(uint)pcVar2 & 0xfffffffc];
                            if (pcVar19 == pcVar6 + 1) {
                              pcVar23 = pcVar13 + (int)pcVar2;
                            }
                            else {
                              pcVar11[5] = pcVar6[1];
                              pcVar12 = pcVar6 + 2;
                              if (pcVar19 != pcVar12) {
                                pcVar6 = (code *)(uint)(byte)pcVar6[2];
                              }
                              pcVar23 = pcVar13 + (int)pcVar2;
                              if (pcVar19 != pcVar12) {
                                pcVar11[6] = SUB41(pcVar6,0);
                              }
                            }
                          }
                        }
                      }
                      *pcVar23 = (code)0x0;
                      if ((int)uStack_f8 << 0x1f < 0) {
                        pcStack_1fc = pcStack_f4;
                        pcVar2 = pcStack_f0;
                      }
                      else {
                        pcStack_1fc = (code *)((uint)uStack_f8 >> 1 & 0x7f);
                        pcVar2 = (code *)((int)&uStack_f8 + 1);
                      }
                      FUN_0c14d9c0(puStack_1f8,&iStack_b8);
                      if ((char)uStack_198 == '\0') goto LAB_0c82b808;
                      iVar17 = *(int *)(iStack_b8 + -0xc);
                      pcVar12 = pcVar2 + (int)pcStack_1fc;
                      if ((*(uint *)((int)auStack_b4 + iVar17) & 0xb0) != 0x20) {
                        pcVar12 = pcVar2;
                      }
                      piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                      if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                        FUN_0c14bd84(&uStack_178,(int)auStack_b4 + iVar17 + -4);
                        piVar4 = (int *)FUN_0c151908(&uStack_178,0x200f7174);
                        uStack_204 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                        FUN_0c150fa0(&uStack_178);
                        *(uint *)((int)auStack_6c + iVar17) = uStack_204;
                      }
                      else {
                        uStack_204 = *(uint *)((int)auStack_6c + iVar17) & 0xff;
                      }
                      if (piVar18 != (int *)0x0) {
                        iVar3 = *(int *)((int)&pcStack_ac + iVar17);
                        iVar21 = (int)pcVar12 - (int)pcVar2;
                        if ((int)pcStack_1fc < iVar3) {
                          if ((iVar21 < 1) ||
                             (iVar5 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar2),
                             iVar5 == iVar21)) {
                            pcVar19 = (code *)(iVar3 - (int)pcStack_1fc);
                            if ((int)pcVar19 < 0xb) {
                              uStack_178 = (code *)CONCAT31(uStack_178._1_3_,(char)pcVar19 * '\x02')
                              ;
                              pcVar13 = (code *)((int)&uStack_178 + 1);
                            }
                            else {
                              pcVar13 = (code *)FUN_0c689664((uint)(pcVar19 + 0x10) & 0xfffffff0);
                              uStack_178 = (code *)((uint)(pcVar19 + 0x10) & 0xfffffff0 | 1);
                              pcStack_174 = pcVar19;
                              pcStack_170 = pcVar13;
                            }
                            uVar28 = func_0x0c4c8980(pcVar13,uStack_204,pcVar19);
                            pcVar19[(int)uVar28] = (code)0x0;
                            bVar27 = (int)uStack_178 << 0x1f < 0;
                            pcVar13 = (code *)((ulonglong)uVar28 >> 0x20);
                            if (bVar27) {
                              pcVar13 = pcStack_170;
                            }
                            if (!bVar27) {
                              pcVar13 = (code *)((int)&uStack_178 + 1);
                            }
                            pcVar13 = (code *)(**(code **)(*piVar18 + 0x30))
                                                        (piVar18,pcVar13,pcVar19);
                            uVar20 = (uint)uStack_178 & 0xff;
                            if (pcVar13 != pcVar19) goto LAB_0c82b7dc;
                            if ((int)(uVar20 << 0x1f) < 0) {
                              FUN_0c688864(pcStack_170,(uint)uStack_178 & 0xfffffffe);
                            }
LAB_0c82c2ba:
                            iVar21 = (int)(pcVar2 + (int)pcStack_1fc) - (int)pcVar12;
                            if ((iVar21 < 1) ||
                               (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar12,iVar21),
                               iVar21 == iVar3)) {
                              *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                              goto LAB_0c82b808;
                            }
                          }
                        }
                        else if ((iVar21 < 1) ||
                                (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar2),
                                iVar3 == iVar21)) goto LAB_0c82c2ba;
                      }
LAB_0c82b7f0:
                      FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                                   *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
                      goto LAB_0c82b808;
                    }
                  }
                  if (((0x3c < pcStack_1fc) && ((char)piVar22[0x11] != '\0')) &&
                     (0 < piVar22[0x10] - piVar22[0xf])) {
                    FUN_0c14d9c0(&uStack_178,&iStack_b8);
                    if ((char)uStack_178 != '\0') {
                      iVar17 = *(int *)(iStack_b8 + -0xc);
                      pcVar2 = (code *)((int)auStack_b4 + iVar17 + -4);
                      bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
                      uVar7 = 0x2cb5aaf5;
                      if (bVar27) {
                        pcVar19 = (code *)0x1;
                      }
                      bVar27 = !bVar27;
                      if (bVar27) {
                        pcVar19 = (code *)0x0;
                        uVar7 = 0x2cb5aaf4;
                      }
                      piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                      if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                        FUN_0c14bd84(&uStack_f8,pcVar2);
                        piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                        pcStack_1fc = (code *)(**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                        FUN_0c150fa0(&uStack_f8);
                        *(code **)((int)auStack_6c + iVar17) = pcStack_1fc;
                      }
                      else {
                        pcStack_1fc = (code *)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                      }
                      if (piVar18 != (int *)0x0) {
                        iVar21 = *(int *)((int)&pcStack_ac + iVar17);
                        if (iVar21 < 2) {
                          if ((pcVar19 == (code *)0x0) ||
                             (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,pcVar19),
                             iVar21 == 1)) {
LAB_0c82c6be:
                            if ((!bVar27) ||
                               (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,uVar7), iVar21 == 1)
                               ) {
                              *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                              goto LAB_0c82bad4;
                            }
                          }
                        }
                        else if ((pcVar19 == (code *)0x0) ||
                                (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,pcVar19),
                                iVar3 == 1)) {
                          pcVar12 = (code *)(iVar21 + -1);
                          if ((int)pcVar12 < 0xb) {
                            uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar12 * '\x02');
                            pcVar19 = (code *)((int)&uStack_f8 + 1);
                          }
                          else {
                            uVar20 = iVar21 + 0xfU & 0xfffffff0;
                            pcVar19 = (code *)FUN_0c689664(uVar20);
                            uStack_f8 = (code *)(uVar20 | 1);
                            pcStack_f4 = pcVar12;
                            pcStack_f0 = pcVar19;
                          }
                          uVar28 = func_0x0c4c8980(pcVar19,pcStack_1fc,pcVar12);
                          pcVar12[(int)uVar28] = (code)0x0;
                          bVar26 = (int)uStack_f8 << 0x1f < 0;
                          pcVar19 = (code *)((ulonglong)uVar28 >> 0x20);
                          if (bVar26) {
                            pcVar19 = pcStack_f0;
                          }
                          if (!bVar26) {
                            pcVar19 = (code *)((int)&uStack_f8 + 1);
                          }
                          pcVar19 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar19,pcVar12);
                          if (pcVar12 == pcVar19) {
                            if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                              FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                            }
                            goto LAB_0c82c6be;
                          }
                          if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                            FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                                   *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
                    }
LAB_0c82bad4:
                    Nfc_NfcID_OPEN_TAI(&uStack_178);
                    pcVar12 = (code *)(uint)*(byte *)(piVar22 + 0x11);
                    if (pcVar12 == (code *)0x0) {
                      uStack_178 = pcVar12;
                      pcStack_174 = pcVar12;
                      uStack_198 = (code *)0x0;
                      pcStack_194 = (code *)0x0;
                      pcStack_190 = (code *)0x0;
                      pcStack_170 = pcVar12;
LAB_0c82baf6:
                      pcStack_200 = (code *)0x0;
                      pcVar2 = (code *)((int)&uStack_198 + 1);
                      pcVar12 = (code *)((uint)uStack_198 >> 1 & 0x7f);
                    }
                    else {
                      pcVar19 = (code *)piVar22[0xf];
                      pcVar12 = (code *)piVar22[0x10];
                      param_2 = pcVar12 + -(int)pcVar19;
                      if ((code *)0xffffffef < param_2) goto LAB_0c82ad84;
                      if (param_2 < (code *)0xb) {
                    /* WARNING: Ignoring partial resolution of indirect */
                        uStack_198._0_1_ = (char)param_2 * '\x02';
                        pcVar2 = (code *)((int)&uStack_198 + 1);
                      }
                      else {
                        pcVar2 = (code *)FUN_0c689664((uint)(param_2 + 0x10) & 0xfffffff0);
                        uStack_198 = (code *)((uint)(param_2 + 0x10) & 0xfffffff0 | 1);
                        pcStack_194 = param_2;
                        pcStack_190 = pcVar2;
                      }
                      if (pcVar19 != pcVar12) {
                        if ((param_2 + -1 < (code *)0x6) ||
                           ((uint)((int)pcVar2 - (int)(pcVar19 + 1)) < 3)) {
                          pcVar19 = pcVar19 + -1;
                          pcVar12 = pcVar2;
                          do {
                            pcVar19 = pcVar19 + 1;
                            pcVar13 = pcVar12 + 1;
                            *pcVar12 = *pcVar19;
                            pcVar12 = pcVar13;
                          } while (pcVar13 != param_2 + (int)pcVar2);
                        }
                        else {
                          pcVar15 = (code *)((uint)param_2 & 0xfffffffc);
                          pcVar6 = pcVar15 + (int)pcVar2;
                          pcVar13 = pcVar2;
                          pcVar23 = pcVar19;
                          do {
                            pcVar11 = pcVar13 + 4;
                            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar23;
                            pcVar13 = pcVar11;
                            pcVar23 = pcVar23 + 4;
                          } while (pcVar6 != pcVar11);
                          if (param_2 != pcVar15) {
                            pcVar15 = pcVar15 + (int)pcVar19;
                            *pcVar6 = pcVar19[(uint)param_2 & 0xfffffffc];
                            if (pcVar12 != pcVar15 + 1) {
                              pcVar6[1] = pcVar15[1];
                              pcVar19 = pcVar2;
                              if (pcVar12 != pcVar15 + 2) {
                                pcVar19 = (code *)(uint)(byte)pcVar15[2];
                              }
                              if (pcVar12 != pcVar15 + 2) {
                                pcVar6[2] = SUB41(pcVar19,0);
                              }
                            }
                          }
                        }
                        pcVar2 = param_2 + (int)pcVar2;
                      }
                      *pcVar2 = (code)0x0;
                      uStack_178 = (code *)0x0;
                      pcStack_174 = (code *)0x0;
                      pcStack_170 = (code *)0x0;
                      pcStack_200 = (code *)((uint)uStack_198 & 1);
                      pcVar2 = pcStack_190;
                      pcVar12 = pcStack_194;
                      if (((uint)uStack_198 & 1) == 0) goto LAB_0c82baf6;
                    }
                    pcVar12 = pcVar12 + (int)pcVar2;
                    uStack_178 = pcStack_170;
                    pcStack_174 = pcStack_170;
                    if (pcVar2 == pcVar12) {
LAB_0c82c1c2:
                      pcVar2 = (code *)((uint)uStack_178 >> 1 & 0x7f);
                      pcVar19 = (code *)((int)&uStack_178 + 1);
                    }
                    else {
                      do {
                        while (pcVar19 = pcVar2 + 1, *pcVar2 == (code)0x22) {
                          FUN_0c15dc40(&uStack_178,0x2cb4cf2c);
                          pcVar2 = pcVar19;
                          if (pcVar12 == pcVar19) goto LAB_0c82bb42;
                        }
                        FUN_0c15d6e0(&uStack_178);
                        pcVar2 = pcVar19;
                      } while (pcVar12 != pcVar19);
LAB_0c82bb42:
                      pcVar2 = pcStack_174;
                      pcVar19 = pcStack_170;
                      if (-1 < (int)uStack_178 << 0x1f) goto LAB_0c82c1c2;
                    }
                    FUN_0c14d9c0(&uStack_1b8,&iStack_b8);
                    if ((char)uStack_1b8 != '\0') {
                      iVar17 = *(int *)(iStack_b8 + -0xc);
                      pcVar12 = (code *)((int)auStack_b4 + iVar17 + -4);
                      pcVar13 = pcVar19 + (int)pcVar2;
                      if ((*(uint *)((int)auStack_b4 + iVar17) & 0xb0) != 0x20) {
                        pcVar13 = pcVar19;
                      }
                      piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                      if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                        FUN_0c14bd84(&uStack_f8,pcVar12);
                        piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                        ppcStack_208 = (code **)(**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                        FUN_0c150fa0(&uStack_f8);
                        *(code ***)((int)auStack_6c + iVar17) = ppcStack_208;
                      }
                      else {
                        ppcStack_208 = (code **)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                      }
                      if (piVar18 != (int *)0x0) {
                        iVar3 = *(int *)((int)&pcStack_ac + iVar17);
                        iVar21 = (int)pcVar13 - (int)pcVar19;
                        if ((int)pcVar2 < iVar3) {
                          if ((iVar21 < 1) ||
                             (iVar5 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar19),
                             iVar5 == iVar21)) {
                            pcVar23 = (code *)(iVar3 - (int)pcVar2);
                            if ((int)pcVar23 < 0xb) {
                              uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar23 * '\x02');
                              pcVar6 = (code *)((int)&uStack_f8 + 1);
                            }
                            else {
                              pcVar6 = (code *)FUN_0c689664((uint)(pcVar23 + 0x10) & 0xfffffff0);
                              uStack_f8 = (code *)((uint)(pcVar23 + 0x10) & 0xfffffff0 | 1);
                              pcStack_f4 = pcVar23;
                              pcStack_f0 = pcVar6;
                            }
                            uVar28 = func_0x0c4c8980(pcVar6,ppcStack_208,pcVar23);
                            pcVar23[(int)uVar28] = (code)0x0;
                            bVar27 = (int)uStack_f8 << 0x1f < 0;
                            pcVar6 = (code *)((ulonglong)uVar28 >> 0x20);
                            if (bVar27) {
                              pcVar6 = pcStack_f0;
                            }
                            if (!bVar27) {
                              pcVar6 = (code *)((int)&uStack_f8 + 1);
                            }
                            pcVar6 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar6,pcVar23);
                            if (pcVar23 == pcVar6) {
                              if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                                FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                              }
                              goto LAB_0c82c610;
                            }
                            if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                              FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                            }
                          }
                        }
                        else if ((iVar21 < 1) ||
                                (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar19),
                                iVar3 == iVar21)) {
LAB_0c82c610:
                          iVar21 = (int)(pcVar19 + (int)pcVar2) - (int)pcVar13;
                          if ((iVar21 < 1) ||
                             (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar13,iVar21),
                             iVar21 == iVar3)) {
                            *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                            goto LAB_0c82bbda;
                          }
                        }
                      }
                      FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                                   *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
                    }
LAB_0c82bbda:
                    Nfc_NfcID_OPEN_TAI(&uStack_1b8);
                    FUN_0c14d9c0(&uStack_1b8,&iStack_b8);
                    if ((char)uStack_1b8 != '\0') {
                      iVar17 = *(int *)(iStack_b8 + -0xc);
                      bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) == 0x20;
                      uVar7 = 0x2cb5aaf5;
                      if (bVar27) {
                        pcVar12 = (code *)0x1;
                      }
                      bVar27 = !bVar27;
                      if (bVar27) {
                        pcVar12 = (code *)0x0;
                        uVar7 = 0x2cb5aaf4;
                      }
                      piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                      if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                        FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                        piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                        pcStack_1fc = (code *)(**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                        FUN_0c150fa0(&uStack_f8);
                        *(code **)((int)auStack_6c + iVar17) = pcStack_1fc;
                      }
                      else {
                        pcStack_1fc = (code *)(*(uint *)((int)auStack_6c + iVar17) & 0xff);
                      }
                      if (piVar18 != (int *)0x0) {
                        iVar21 = *(int *)((int)&pcStack_ac + iVar17);
                        if (iVar21 < 2) {
                          if ((pcVar12 == (code *)0x0) ||
                             (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,pcVar12),
                             iVar21 == 1)) {
LAB_0c82c72e:
                            if ((!bVar27) ||
                               (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,uVar7), iVar21 == 1)
                               ) {
                              *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                              goto LAB_0c82bc70;
                            }
                          }
                        }
                        else if ((pcVar12 == (code *)0x0) ||
                                (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cb5aaf4,pcVar12),
                                iVar3 == 1)) {
                          pcVar2 = (code *)(iVar21 + -1);
                          if ((int)pcVar2 < 0xb) {
                            uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
                            pcVar12 = (code *)((int)&uStack_f8 + 1);
                          }
                          else {
                            uVar20 = iVar21 + 0xfU & 0xfffffff0;
                            pcVar12 = (code *)FUN_0c689664(uVar20);
                            uStack_f8 = (code *)(uVar20 | 1);
                            pcStack_f4 = pcVar2;
                            pcStack_f0 = pcVar12;
                          }
                          uVar28 = func_0x0c4c8980(pcVar12,pcStack_1fc,pcVar2);
                          pcVar2[(int)uVar28] = (code)0x0;
                          bVar26 = (int)uStack_f8 << 0x1f < 0;
                          pcVar12 = (code *)((ulonglong)uVar28 >> 0x20);
                          if (bVar26) {
                            pcVar12 = pcStack_f0;
                          }
                          if (!bVar26) {
                            pcVar12 = (code *)((int)&uStack_f8 + 1);
                          }
                          pcVar12 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar12,pcVar2);
                          if (pcVar2 == pcVar12) {
                            if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                              FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                            }
                            goto LAB_0c82c72e;
                          }
                          if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                            FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                          }
                        }
                      }
                      FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                                   *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
                    }
LAB_0c82bc70:
                    Nfc_NfcID_OPEN_TAI(&uStack_1b8);
                    if ((int)uStack_178 << 0x1f < 0) {
                      FUN_0c688864(pcStack_170,(uint)uStack_178 & 0xfffffffe);
                    }
                    if (pcStack_200 != (code *)0x0) {
                      FUN_0c688864(pcStack_190,(uint)uStack_198 & 0xfffffffe);
                    }
                    goto LAB_0c82b362;
                  }
                }
LAB_0c82b152:
                if ((int)((uint)(byte)unaff_r8[-1] << 0x1f) < 0) {
                  pcStack_200 = *(code **)(unaff_r8 + 7);
                }
                FUN_0c85475c(3,0x2cca0260,0x2cca01e4,0x60,pcStack_200);
                if ((*(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) & 5) == 0) {
                  piVar18 = *(int **)((int)apcStack_a0 + *(int *)(iStack_b8 + -0xc));
                  if (*(code **)(*piVar18 + 0x10) == (code *)&UNK_0c20bf6d) {
                    uVar14 = piVar18[0xb];
                    uVar8 = piVar18[6];
                    if (uVar14 < uVar8) {
                      piVar18[0xb] = uVar8;
                      uVar14 = uVar8;
LAB_0c82b1a6:
                      if ((int)((uint)*(byte *)(piVar18 + 8) << 0x1f) < 0) {
                        iVar17 = piVar18[10];
                      }
                      else {
                        iVar17 = (int)piVar18 + 0x21;
                      }
                      uVar14 = uVar14 - iVar17;
                    }
                    else if (uVar14 != 0) goto LAB_0c82b1a6;
                    uVar20 = uVar8 - piVar18[5];
                    iVar17 = (int)uVar20 >> 0x1f;
                    if (((iVar17 < 0) ||
                        (iVar21 = (int)uVar14 >> 0x1f,
                        (int)((iVar21 - iVar17) - (uint)(uVar14 < uVar20)) < 0 !=
                        (SBORROW4(iVar21,iVar17) !=
                        SBORROW4(iVar21 - iVar17,(uint)(uVar14 < uVar20))))) ||
                       ((uVar20 != 0 && (uVar8 == 0)))) goto LAB_0c82b288;
                  }
                  else {
                    (**(code **)(*piVar18 + 0x10))(auStack_1d8,piVar18,0,0,1,0x10);
                    uVar20 = uStack_1c0;
                  }
                  uVar20 = uVar20 - 3;
                }
                else {
LAB_0c82b288:
                  uVar20 = 0xfffffffc;
                }
                if (*(char *)(ppcStack_208 + 2) != '\0') {
                  uVar20 = uVar20 - ((int)ppcStack_208[1] - (int)*ppcStack_208);
                }
                uStack_1b8 = 0;
                uStack_1b4 = 0;
                uStack_1b0 = 0;
                uStack_1ac = 0;
                uStack_1a8 = 0;
                uStack_1a4 = 0;
                uStack_19c = 0;
                uStack_198 = (code *)0x0;
                pcStack_194 = (code *)0x0;
                pcStack_190 = (code *)0x0;
                uStack_18c = 0;
                uStack_188 = 0;
                uStack_184 = 0;
                uStack_17c = 0;
                uStack_1a0 = uVar20;
                uStack_180 = uVar20;
                FUN_0c14d9c0(auStack_1ec,&iStack_b8);
                iVar17 = *(int *)(iStack_b8 + -0xc);
                iVar21 = (int)auStack_b4 + iVar17 + -4;
                pcStack_1fc = *(code **)((int)&uStack_a8 + iVar17);
                if (((uint)pcStack_1fc & 5) == 0) {
                  piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                  uStack_178 = uStack_198;
                  pcStack_174 = pcStack_194;
                  pcStack_170 = pcStack_190;
                  uStack_16c = uStack_18c;
                  uStack_168 = uStack_188;
                  uStack_164 = uStack_184;
                  uStack_160 = uStack_180;
                  uStack_15c = uStack_17c;
                  pcVar2 = *(code **)(*piVar18 + 0x14);
                  if (pcVar2 == (code *)&UNK_0c20c0e5) {
                    pcVar2 = *(code **)(*piVar18 + 0x10);
                    if (pcVar2 != (code *)&UNK_0c20bf6d) {
                      (*pcVar2)(&uStack_f8,piVar18,uVar20,0,0,0x10);
                      goto LAB_0c82c474;
                    }
                    uVar14 = piVar18[0xb];
                    uVar8 = piVar18[6];
                    if (uVar14 < uVar8) {
                      piVar18[0xb] = uVar8;
                      uVar14 = uVar8;
LAB_0c82b322:
                      if ((int)((uint)*(byte *)(piVar18 + 8) << 0x1f) < 0) {
                        iVar17 = piVar18[10];
                      }
                      else {
                        iVar17 = (int)piVar18 + 0x21;
                      }
                      if (((int)(uint)(uVar14 - iVar17 < uVar20) <= (int)(uVar14 - iVar17) >> 0x1f)
                         && ((uVar20 == 0 || (uVar8 != 0)))) {
LAB_0c82c070:
                        piVar18[6] = piVar18[5] + uVar20;
                        goto LAB_0c82b35a;
                      }
                      iVar21 = (int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4;
                      pcStack_1fc = *(code **)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc));
                    }
                    else {
                      if (uVar14 != 0) goto LAB_0c82b322;
                      if (uVar20 == 0) goto LAB_0c82c070;
                    }
                  }
                  else {
                    (*pcVar2)(&uStack_f8,piVar18,uStack_198,pcStack_194,pcStack_190,uStack_18c,
                              uStack_188,uStack_184,uStack_180,uStack_17c,0x10);
LAB_0c82c474:
                    if (uStack_e0._4_4_ != -1 || (int)uStack_e0 != -1) goto LAB_0c82b35a;
                    iVar21 = (int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4;
                    pcStack_1fc = *(code **)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc));
                  }
                  FUN_0c14bd94(iVar21,(uint)pcStack_1fc | 4);
                }
LAB_0c82b35a:
                Nfc_NfcID_OPEN_TAI(auStack_1ec);
              }
              else {
                pcVar12 = (code *)piVar22[6];
                pcVar19 = (code *)piVar22[7];
                pcVar2 = pcVar19 + -(int)pcVar12;
                if ((int)pcVar2 < 1) goto LAB_0c82b122;
                if (pcVar2 < (code *)0xb) {
                  uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
                  pcVar13 = (code *)((int)&uStack_f8 + 1);
                }
                else {
                  pcVar13 = (code *)FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
                  uStack_f8 = (code *)((uint)(pcVar2 + 0x10) & 0xfffffff0 | 1);
                  pcStack_f4 = pcVar2;
                  pcStack_f0 = pcVar13;
                }
                pcVar23 = pcVar13;
                if (pcVar12 != pcVar19) {
                  if ((pcVar2 + -1 < (code *)0x6) || ((uint)((int)pcVar13 - (int)(pcVar12 + 1)) < 3)
                     ) {
                    pcVar12 = pcVar12 + -1;
                    pcVar23 = pcVar13 + (int)pcVar2;
                    do {
                      pcVar12 = pcVar12 + 1;
                      pcVar2 = pcVar13 + 1;
                      *pcVar13 = *pcVar12;
                      pcVar13 = pcVar2;
                    } while (pcVar2 != pcVar23);
                  }
                  else {
                    pcVar23 = (code *)((uint)pcVar2 & 0xfffffffc);
                    pcVar11 = pcVar23 + (int)pcVar13;
                    pcVar6 = pcVar12;
                    pcVar15 = pcVar13;
                    do {
                      pcVar10 = pcVar15 + 4;
                      *(undefined4 *)pcVar15 = *(undefined4 *)pcVar6;
                      pcVar6 = pcVar6 + 4;
                      pcVar15 = pcVar10;
                    } while (pcVar11 != pcVar10);
                    pcVar6 = pcVar12 + (int)pcVar23;
                    if (pcVar23 == pcVar2) {
                      pcVar23 = pcVar23 + (int)pcVar13;
                    }
                    else {
                      *pcVar11 = pcVar12[(uint)pcVar2 & 0xfffffffc];
                      if (pcVar19 == pcVar6 + 1) {
                        pcVar23 = pcVar13 + (int)pcVar2;
                      }
                      else {
                        pcVar11[1] = pcVar6[1];
                        pcVar12 = pcVar6 + 2;
                        if (pcVar19 != pcVar12) {
                          pcVar6 = (code *)(uint)(byte)pcVar6[2];
                        }
                        pcVar23 = pcVar13 + (int)pcVar2;
                        if (pcVar19 != pcVar12) {
                          pcVar11[2] = SUB41(pcVar6,0);
                        }
                      }
                    }
                  }
                }
                *pcVar23 = (code)0x0;
                pcVar12 = pcStack_f0;
                pcVar2 = pcStack_f4;
                if (-1 < (int)uStack_f8 << 0x1f) {
                  pcVar12 = (code *)((int)&uStack_f8 + 1);
                  pcVar2 = (code *)((uint)uStack_f8 >> 1 & 0x7f);
                }
                FUN_0c14d9c0(puStack_1f8,&iStack_b8);
                if ((char)uStack_198 != '\0') {
                  iVar17 = *(int *)(iStack_b8 + -0xc);
                  pcVar19 = pcVar12 + (int)pcVar2;
                  if ((*(uint *)((int)auStack_b4 + iVar17) & 0xb0) != 0x20) {
                    pcVar19 = pcVar12;
                  }
                  piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                  if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                    FUN_0c14bd84(&uStack_178,(int)auStack_b4 + iVar17 + -4);
                    piVar4 = (int *)FUN_0c151908(&uStack_178,0x200f7174);
                    uStack_204 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                    FUN_0c150fa0(&uStack_178);
                    *(uint *)((int)auStack_6c + iVar17) = uStack_204;
                  }
                  else {
                    uStack_204 = *(uint *)((int)auStack_6c + iVar17) & 0xff;
                  }
                  if (piVar18 != (int *)0x0) {
                    iVar3 = *(int *)((int)&pcStack_ac + iVar17);
                    iVar21 = (int)pcVar19 - (int)pcVar12;
                    if (iVar3 <= (int)pcVar2) {
                      if ((iVar21 < 1) ||
                         (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar12), iVar3 == iVar21))
                      {
LAB_0c82c280:
                        iVar21 = (int)(pcVar12 + (int)pcVar2) - (int)pcVar19;
                        if ((iVar21 < 1) ||
                           (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar19,iVar21),
                           iVar21 == iVar3)) {
                          *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                          goto LAB_0c82b808;
                        }
                      }
                      goto LAB_0c82b7f0;
                    }
                    if ((0 < iVar21) &&
                       (iVar5 = (**(code **)(*piVar18 + 0x30))(piVar18,pcVar12), iVar5 != iVar21))
                    goto LAB_0c82b7f0;
                    pcVar13 = (code *)(iVar3 - (int)pcVar2);
                    if ((int)pcVar13 < 0xb) {
                      uStack_178 = (code *)CONCAT31(uStack_178._1_3_,(char)pcVar13 * '\x02');
                      pcVar23 = (code *)((int)&uStack_178 + 1);
                    }
                    else {
                      pcVar23 = (code *)FUN_0c689664((uint)(pcVar13 + 0x10) & 0xfffffff0);
                      uStack_178 = (code *)((uint)(pcVar13 + 0x10) & 0xfffffff0 | 1);
                      pcStack_174 = pcVar13;
                      pcStack_170 = pcVar23;
                    }
                    uVar28 = func_0x0c4c8980(pcVar23,uStack_204,pcVar13);
                    pcVar13[(int)uVar28] = (code)0x0;
                    bVar27 = (int)uStack_178 << 0x1f < 0;
                    pcVar23 = (code *)((ulonglong)uVar28 >> 0x20);
                    if (bVar27) {
                      pcVar23 = pcStack_170;
                    }
                    if (!bVar27) {
                      pcVar23 = (code *)((int)&uStack_178 + 1);
                    }
                    pcVar23 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar23,pcVar13);
                    uVar20 = (uint)uStack_178 & 0xff;
                    if (pcVar23 == pcVar13) {
                      if ((int)(uVar20 << 0x1f) < 0) {
                        FUN_0c688864(pcStack_170,(uint)uStack_178 & 0xfffffffe);
                      }
                      goto LAB_0c82c280;
                    }
LAB_0c82b7dc:
                    if ((int)(uVar20 << 0x1f) < 0) {
                      FUN_0c688864(pcStack_170,(uint)uStack_178 & 0xfffffffe);
                    }
                  }
                  goto LAB_0c82b7f0;
                }
LAB_0c82b808:
                Nfc_NfcID_OPEN_TAI(puStack_1f8);
                if ((int)uStack_f8 << 0x1f < 0) {
                  FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                }
              }
LAB_0c82b362:
              FUN_0c14d9c0(&uStack_178,&iStack_b8);
              if ((char)uStack_178 != '\0') {
                iVar17 = *(int *)(iStack_b8 + -0xc);
                bVar27 = (*(uint *)((int)auStack_b4 + iVar17) & 0xb0) != 0x20;
                piVar18 = *(int **)((int)apcStack_a0 + iVar17);
                uVar7 = 0x2cc2b850;
                if (!bVar27) {
                  uVar7 = 0x2cc2b851;
                }
                if (*(uint *)((int)auStack_6c + iVar17) == 0xffffffff) {
                  FUN_0c14bd84(&uStack_f8,(int)auStack_b4 + iVar17 + -4);
                  piVar4 = (int *)FUN_0c151908(&uStack_f8,0x200f7174);
                  uVar20 = (**(code **)(*piVar4 + 0x1c))(piVar4,0x20);
                  FUN_0c150fa0(&uStack_f8);
                  *(uint *)((int)auStack_6c + iVar17) = uVar20;
                }
                else {
                  uVar20 = *(uint *)((int)auStack_6c + iVar17) & 0xff;
                }
                if (piVar18 != (int *)0x0) {
                  iVar21 = *(int *)((int)&pcStack_ac + iVar17);
                  if (iVar21 < 2) {
                    if ((bVar27) ||
                       (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cc2b850), iVar21 == 1)) {
LAB_0c82b8ac:
                      if ((!bVar27) ||
                         (iVar21 = (**(code **)(*piVar18 + 0x30))(piVar18,uVar7), iVar21 == 1)) {
                        *(undefined4 *)((int)&pcStack_ac + iVar17) = 0;
                        goto LAB_0c82b3ea;
                      }
                    }
                  }
                  else if ((bVar27) ||
                          (iVar3 = (**(code **)(*piVar18 + 0x30))(piVar18,0x2cc2b850), iVar3 == 1))
                  {
                    pcVar2 = (code *)(iVar21 + -1);
                    if ((int)pcVar2 < 0xb) {
                      uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    else {
                      uVar14 = iVar21 + 0xfU & 0xfffffff0;
                      pcVar12 = (code *)FUN_0c689664(uVar14);
                      uStack_f8 = (code *)(uVar14 | 1);
                      pcStack_f4 = pcVar2;
                      pcStack_f0 = pcVar12;
                    }
                    iVar21 = func_0x0c4c8980(pcVar12,uVar20,pcVar2);
                    pcVar2[iVar21] = (code)0x0;
                    bVar26 = (int)uStack_f8 << 0x1f < 0;
                    pcVar12 = pcVar2;
                    if (bVar26) {
                      pcVar12 = pcStack_f0;
                    }
                    if (!bVar26) {
                      pcVar12 = (code *)((int)&uStack_f8 + 1);
                    }
                    pcVar12 = (code *)(**(code **)(*piVar18 + 0x30))(piVar18,pcVar12,pcVar2);
                    if (pcVar2 == pcVar12) {
                      if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                        FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                      }
                      goto LAB_0c82b8ac;
                    }
                    if ((int)(((uint)uStack_f8 & 0xff) << 0x1f) < 0) {
                      FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
                    }
                  }
                }
                FUN_0c14bd94((int)auStack_b4 + *(int *)(iStack_b8 + -0xc) + -4,
                             *(uint *)((int)&uStack_a8 + *(int *)(iStack_b8 + -0xc)) | 5);
              }
LAB_0c82b3ea:
              Nfc_NfcID_OPEN_TAI(&uStack_178);
            }
            if (pcVar16 == unaff_r8 + 0xb) goto LAB_0c82b402;
            unaff_r8 = unaff_r8 + 0xc;
          } while( true );
        }
        piVar22 = (int *)0x0;
LAB_0c82b402:
        unaff_r9 = piVar22;
        if ((int)(uStack_84 << 0x1b) < 0) {
          pcVar16 = pcStack_88;
          if (pcStack_88 < apcStack_a0[1]) {
            pcVar16 = apcStack_a0[1];
          }
          pcVar2 = pcVar16 + -(int)apcStack_a0[0];
          if (pcStack_88 < apcStack_a0[1]) {
            pcStack_88 = apcStack_a0[1];
          }
          pcVar12 = apcStack_a0[1];
          param_2 = apcStack_a0[0];
          if (pcVar2 < (code *)0xfffffff0) {
            if (pcVar2 < (code *)0xb) {
              uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)pcVar2 * '\x02');
              pcVar12 = (code *)((int)&uStack_f8 + 1);
            }
            else {
              pcVar12 = (code *)FUN_0c689664((uint)(pcVar2 + 0x10) & 0xfffffff0);
              uStack_f8 = (code *)((uint)(pcVar2 + 0x10) & 0xfffffff0 | 1);
              pcStack_f4 = pcVar2;
              pcStack_f0 = pcVar12;
            }
            pcVar19 = pcVar12;
            if (apcStack_a0[0] != pcVar16) {
              if ((pcVar2 + -1 < (code *)0x6) ||
                 ((uint)((int)pcVar12 - (int)(apcStack_a0[0] + 1)) < 3)) {
                pcVar16 = apcStack_a0[0] + -1;
                pcVar13 = pcVar12;
                do {
                  pcVar16 = pcVar16 + 1;
                  pcVar23 = pcVar13 + 1;
                  *pcVar13 = *pcVar16;
                  pcVar13 = pcVar23;
                  pcVar19 = pcVar2 + (int)pcVar12;
                } while (pcVar2 + (int)pcVar12 != pcVar23);
              }
              else {
                pcVar6 = (code *)((uint)pcVar2 & 0xfffffffc);
                pcVar23 = pcVar6 + (int)apcStack_a0[0];
                pcVar13 = apcStack_a0[0];
                do {
                  pcVar15 = pcVar13 + 4;
                  *(undefined4 *)pcVar19 = *(undefined4 *)pcVar13;
                  pcVar19 = pcVar19 + 4;
                  pcVar13 = pcVar15;
                } while (pcVar23 != pcVar15);
                pcVar13 = pcVar12 + (int)pcVar6;
                pcVar19 = pcVar13;
                if (pcVar6 != pcVar2) {
                  pcVar12[((uint)pcVar2 >> 2) * 4] = apcStack_a0[0][((uint)pcVar2 >> 2) * 4];
                  if (pcVar16 == pcVar23 + 1) {
                    pcVar19 = pcVar2 + (int)pcVar12;
                  }
                  else {
                    pcVar19 = pcVar2 + (int)pcVar12;
                    pcVar13[1] = pcVar23[1];
                    pcVar2 = pcVar23 + 2;
                    bVar27 = pcVar16 != pcVar2;
                    if (bVar27) {
                      pcVar2 = (code *)(uint)(byte)pcVar23[2];
                    }
                    if (bVar27) {
                      pcVar13[2] = SUB41(pcVar2,0);
                    }
                  }
                }
              }
            }
            *pcVar19 = (code)0x0;
LAB_0c82b474:
            if (((byte)uStack_f8 & 1) == 0) {
LAB_0c82b83a:
              uVar20 = (uint)uStack_f8 >> 1 & 0x7f;
              if (uVar20 != 0) {
                pcVar2 = (code *)((int)&uStack_f8 + uVar20);
                if (*(char *)((int)&uStack_f8 + uVar20) == ',') {
                  uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,((char)uVar20 + -1) * '\x02');
                  pcVar16 = pcStack_f4;
                  goto LAB_0c82b85a;
                }
              }
            }
            else if (pcStack_f4 != (code *)0x0) {
              pcVar16 = pcStack_f4 + -1;
              pcVar2 = pcStack_f0 + (int)pcVar16;
              if (pcStack_f0[(int)pcVar16] == (code)0x2c) {
LAB_0c82b85a:
                pcStack_f4 = pcVar16;
                *pcVar2 = (code)0x0;
              }
            }
            FUN_0c15d6e0(&uStack_f8,0x7d);
            *param_1 = uStack_f8;
            param_1[1] = pcStack_f4;
            param_1[2] = pcStack_f0;
            if (piVar22 != (int *)0x0) {
              FUN_0c688864(piVar22,iStack_128 - (int)piVar22);
            }
            piVar22 = piStack_138;
            if ((piStack_138 != (int *)0x0) &&
               (iVar17 = piStack_138[1], piStack_138[1] = iVar17 + -1, iVar17 == 0)) {
              if (*(code **)(*piStack_138 + 8) == (code *)&UNK_0c3c9229) {
                if ((int *)piStack_138[3] != (int *)0x0) {
                  (**(code **)(*(int *)piStack_138[3] + 4))();
                }
              }
              else {
                (**(code **)(*piStack_138 + 8))(piStack_138);
              }
              FUN_0c15ca60(piVar22);
            }
            FUN_0c150fa0(auStack_158);
            pcVar16 = pcStack_1e4;
            bVar27 = pcStack_1e4 != (code *)0x0;
            pcVar2 = pcStack_1e4;
            pcStack_1e4 = pcStack_1e0;
            if (bVar27) {
              while (pcVar12 = pcStack_1e0, pcVar16 != pcStack_1e0) {
                while (pcStack_1e4 = pcVar2, pcStack_1e0 = pcVar12 + -0xc, pcVar2 = pcStack_1e4,
                      (int)((uint)(byte)*pcStack_1e0 << 0x1f) < 0) {
                  FUN_0c688864(*(uint *)(pcVar12 + -4),*(uint *)pcStack_1e0 & 0xfffffffe);
                  pcVar12 = pcStack_1e0;
                  pcVar2 = pcStack_1e4;
                  if (pcVar16 == pcStack_1e0) goto LAB_0c82b4f6;
                }
              }
LAB_0c82b4f6:
              pcStack_1e0 = pcVar16;
              FUN_0c688864(pcStack_1e4,iStack_1dc - (int)pcStack_1e4);
            }
            uStack_c0 = 0x2ccca5b4;
            auStack_80[0] = 0x2ccca5dc;
            iStack_b8 = 0x2ccca5c8;
            auStack_b4[0] = 0x2ccca4bc;
            if ((int)apcStack_a0[3] << 0x1f < 0) {
              FUN_0c688864(pcStack_8c,(uint)apcStack_a0[3] & 0xfffffffe);
            }
            clearGlobalTimeout(auStack_b4);
            FUN_0c14e034(&uStack_c0,0x2ccca584);
            iIK(auStack_80);
            return param_1;
          }
        }
        else {
          pcVar12 = (code *)(uStack_84 & 8);
          if (pcVar12 == (code *)0x0) {
            uStack_f8 = pcVar12;
            pcStack_f4 = pcVar12;
            pcStack_f0 = pcVar12;
            goto LAB_0c82b83a;
          }
          param_2 = pcStack_a4 + -(int)pcStack_ac;
          pcVar2 = pcStack_ac;
          if (param_2 < (code *)0xfffffff0) {
            if (param_2 < (code *)0xb) {
              uStack_f8 = (code *)CONCAT31(uStack_f8._1_3_,(char)param_2 * '\x02');
              pcVar2 = (code *)((int)&uStack_f8 + 1);
            }
            else {
              pcVar2 = (code *)FUN_0c689664((uint)(param_2 + 0x10) & 0xfffffff0);
              pcStack_f4 = param_2;
              pcStack_f0 = pcVar2;
              uStack_f8 = (code *)((uint)(param_2 + 0x10) & 0xfffffff0 | 1);
            }
            if (pcStack_ac != pcStack_a4) {
              if ((param_2 + -1 < (code *)0x6) || ((uint)((int)pcVar2 - (int)(pcStack_ac + 1)) < 3))
              {
                pcVar16 = pcStack_ac + -1;
                pcVar12 = pcVar2;
                do {
                  pcVar16 = pcVar16 + 1;
                  pcVar19 = pcVar12 + 1;
                  *pcVar12 = *pcVar16;
                  pcVar12 = pcVar19;
                } while (pcVar19 != param_2 + (int)pcVar2);
              }
              else {
                pcVar13 = (code *)((uint)param_2 & 0xfffffffc);
                pcVar19 = pcStack_ac + (int)pcVar13;
                pcVar16 = pcVar2;
                pcVar12 = pcStack_ac;
                do {
                  pcVar23 = pcVar12 + 4;
                  *(undefined4 *)pcVar16 = *(undefined4 *)pcVar12;
                  pcVar16 = pcVar16 + 4;
                  pcVar12 = pcVar23;
                } while (pcVar19 != pcVar23);
                if (param_2 != pcVar13) {
                  pcVar2[((uint)param_2 >> 2) * 4] = pcStack_ac[((uint)param_2 >> 2) * 4];
                  if ((pcStack_a4 != pcVar19 + 1) &&
                     ((pcVar13 + (int)pcVar2)[1] = pcVar19[1], pcStack_a4 != pcVar19 + 2)) {
                    (pcVar13 + (int)pcVar2)[2] = pcVar19[2];
                  }
                }
              }
              pcVar2 = param_2 + (int)pcVar2;
            }
            *pcVar2 = (code)0x0;
            goto LAB_0c82b474;
          }
        }
      }
    }
  }
LAB_0c82ad84:
  heapcheck();
LAB_0c82ad88:
  if ((int)pcVar12 << 0x1f < 0) {
    FUN_0c688864(pcStack_f0,(uint)uStack_f8 & 0xfffffffe);
  }
LAB_0c82ad9c:
  if ((unaff_r8 != (code *)0x0) &&
     (iVar17 = (**(code **)(*unaff_r9 + 0x30))(unaff_r9,piStack_1f4,unaff_r8), iVar17 != 1))
  goto LAB_0c82aa46;
  *(undefined4 *)(pcVar2 + 0xc) = 0;
  goto LAB_0c82aa5e;
}


