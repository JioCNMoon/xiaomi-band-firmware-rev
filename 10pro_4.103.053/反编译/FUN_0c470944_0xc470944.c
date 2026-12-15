// FUN_0c470944 @ 0xc470944  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c470944(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte bVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  uint uVar27;
  undefined4 uVar28;
  bool bVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  uint *puStack_2b4;
  uint uStack_2ac;
  undefined1 uStack_2a8;
  uint uStack_2a4;
  uint uStack_2a0;
  byte bStack_29c;
  undefined2 uStack_29a;
  undefined4 uStack_298;
  uint uStack_294;
  undefined1 uStack_290;
  uint uStack_28c;
  uint uStack_288;
  uint uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined4 uStack_268;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c0;
  undefined1 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined4 uStack_1a4;
  undefined1 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  int iStack_194;
  uint uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined1 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined1 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  uint uStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar13 = (byte)*param_1;
  bVar29 = (bVar13 & 1) == 0;
  if (bVar29) {
    bVar13 = bVar13 >> 1;
  }
  uVar24 = (uint)bVar13;
  if (bVar29) {
    puVar25 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar24 = param_1[1];
    puVar25 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar5 = uVar24;
  uVar20 = uVar24;
  puVar19 = puVar25;
  if (3 < uVar24) {
    puVar19 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar25);
    puVar22 = puVar25;
    do {
      puVar1 = puVar22 + 1;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*puVar22 * 0x5bd1e995 ^ *puVar22 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar22 = puVar1;
    } while (puVar1 != puVar19);
    uVar20 = uVar24 & 3;
  }
  if (uVar20 == 2) {
LAB_0c4709b6:
    uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c4709bc:
    uVar5 = ((byte)*puVar19 ^ uVar5) * 0x5bd1e995;
  }
  else {
    if (uVar20 == 3) {
      uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
      goto LAB_0c4709b6;
    }
    if (uVar20 == 1) goto LAB_0c4709bc;
  }
  uVar20 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar5 = param_3[1];
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar5 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar27 = uVar5 - 1;
    uStack_30 = uVar5 & uVar27;
    if (uStack_30 == 0) {
      uVar6 = uVar20 & uVar27;
    }
    else {
      uVar6 = uVar20;
      if (uVar5 <= uVar20) {
        uVar6 = uVar20 - uVar5 * (uVar20 / uVar5);
      }
    }
    iStack_2c = uVar6 << 2;
    piVar14 = *(int **)(*param_3 + uVar6 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar15 = piVar14[1];
        piStack_3c = param_3;
        if (uVar20 == uVar15) {
LAB_0c470a42:
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar19 = (uint *)(piVar14 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c470a4e;
LAB_0c470c3c:
          if (uVar24 == uVar15 >> 1) {
            if (uVar24 == 0) goto LAB_0c470aee;
            pbVar8 = (byte *)((int)puVar25 + -1);
            puVar22 = puVar19;
            while( true ) {
              puVar22 = (uint *)((int)puVar22 + 1);
              pbVar8 = pbVar8 + 1;
              puVar1 = (uint *)(uint)*pbVar8;
              if ((uint *)(uint)*(byte *)puVar22 != puVar1) break;
              puVar1 = (uint *)((int)puVar19 - (int)puVar22);
              if ((byte *)((int)puVar1 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c470aee;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar5 <= uVar15) {
                uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
              }
              if ((uVar6 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c470a6e;
              uVar15 = piVar14[1];
            } while (uVar20 != uVar15);
            goto LAB_0c470a42;
          }
          do {
            if ((uVar6 != (uVar27 & uVar15)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c470a6e;
            uVar15 = piVar14[1];
          } while (uVar20 != uVar15);
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar19 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c470c3c;
LAB_0c470a4e:
          if ((puVar19[1] == uVar24) &&
             (puStack_40 = puVar25, puVar1 = (uint *)FUN_0ca4ed90(puVar19[2],puVar25,uVar24),
             puVar25 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c470aee;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c470a6e:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar19 = (uint *)(piVar14 + 2);
  if (puVar19 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar27 = puStack_34[1];
      uVar6 = puStack_34[2];
      *puVar19 = *puStack_34;
      piVar14[3] = uVar27;
      piVar14[4] = uVar6;
LAB_0c470a8c:
      piVar14[5] = (int)(piVar14 + 6);
      piVar14[6] = 0;
      piVar14[7] = 0;
      goto LAB_0c470a98;
    }
    uVar24 = puStack_34[1];
    uVar27 = puStack_34[2];
    if (uVar24 < 0xb) {
      *(byte *)puVar19 = (byte)(uVar24 << 1);
      iVar10 = (int)piVar14 + 9;
LAB_0c471008:
      func_0x0c595c58(iVar10,uVar27,uVar24 + 1);
      goto LAB_0c470a8c;
    }
    if (uVar24 < 0xfffffff0) {
      uStack_30 = uVar24 + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c9c1e5c(uStack_30);
      piVar14[4] = iVar10;
      *puVar19 = uStack_30 | 1;
      piVar14[3] = uVar24;
      goto LAB_0c471008;
    }
LAB_0c4711b4:
    uVar28 = 0xc4711b9;
    FUN_0ca47fd4();
    puVar4 = puRam20103ad4;
    uStack_44 = uVar28;
    puStack_48 = (undefined1 *)uVar24;
    uStack_4c = uVar27;
    uStack_50 = uVar5;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar19;
    piStack_60 = piVar14;
    uStack_64 = uVar20;
    puVar18 = (undefined4 *)0x0;
    uStack_2ac = CONCAT31((int3)uRam2cc1d2d4,0xe);
    uStack_2a8 = (undefined1)((uint)uRam2cc1d2d4 >> 0x18);
    uStack_2a4 = uStack_2a4 & 0xffffff00;
    uStack_198 = 0xc46f035;
    iStack_194 = 0xc46fbc5;
    uStack_19c = 0x25;
    uStack_184 = 2;
    uStack_190 = uStack_2ac;
    uStack_18c = CONCAT13(uRam2cc1d2da,CONCAT21(uRam2cc1d2d8,uStack_2a8));
    uStack_188 = uStack_2a4;
    uStack_2a0 = CONCAT31((int3)uRam2cc1d18c,8);
    bStack_29c = (byte)((uint)uRam2cc1d18c >> 0x18);
    uStack_180 = 0x9e;
    uStack_17c = 0xc46f5d9;
    uStack_178 = 0xc46f17d;
    uStack_164 = 0x5a;
    uStack_168 = 0x12;
    uStack_15c = 0xc46fb69;
    uStack_160 = 0xc46f06d;
    uStack_174 = uStack_2a0;
    uStack_170 = CONCAT22(uStack_29a,(ushort)bStack_29c);
    uStack_16c = uStack_298;
    uStack_28c = uStack_28c & 0xffffff00;
    uStack_294._1_3_ = (undefined3)uRam2cc1d2dc;
    uStack_294 = CONCAT31(uStack_294._1_3_,0xe);
    uStack_290 = (undefined1)((uint)uRam2cc1d2dc >> 0x18);
    uStack_158 = uStack_294;
    uStack_154 = CONCAT13(uRam2cc1d2e2,CONCAT21(uRam2cc1d2e0,uStack_290));
    uStack_150 = uStack_28c;
    uStack_140 = 0xc46fb69;
    uStack_148 = 0xb;
    uStack_144 = 0xc46f06d;
    uStack_288 = CONCAT31(uStack_294._1_3_,0xe);
    uStack_280 = uStack_280 & 0xffffff00;
    uStack_14c = 2;
    uStack_130 = 2;
    uStack_13c = uStack_288;
    uStack_138 = CONCAT13(uRam2cc1d2e2,CONCAT21(uRam2cc1d2e0,uStack_290));
    uStack_134 = uStack_280;
    uStack_278 = uStack_278 & 0xffffff00;
    uStack_27c = CONCAT13(uRam2cc1d2e6,CONCAT21(uRam2cc1d2e4,6));
    uStack_12c = 0x9b;
    uStack_110 = 0xa6;
    uStack_128 = 0xc46f0a5;
    uStack_124 = 0xc46f1c9;
    uStack_270 = CONCAT13(uRam2cc1d2e6,CONCAT21(uRam2cc1d2e4,6));
    uStack_10c = 0xc46f0d1;
    uStack_26c = uStack_26c & 0xffffff00;
    uStack_108 = 0xc46f20d;
    uStack_114 = 2;
    uStack_120 = uStack_27c;
    uStack_11c = uStack_278;
    uStack_118 = uStack_274;
    uStack_104 = uStack_270;
    uStack_100 = uStack_26c;
    uStack_fc = uStack_268;
    uStack_f0 = 0xc46f105;
    uStack_f4 = 0x23;
    uStack_ec = 0xc46f295;
    uStack_d4 = 0xc46f12d;
    uStack_d8 = 0x24;
    uStack_d0 = 0xc46f311;
    uStack_b8 = 0xc46f155;
    uStack_b4 = 0xc46f38d;
    uStack_a4 = 0x12;
    uStack_a0 = 0xb5;
    uStack_bc = 0x80;
    uStack_9c = 0xc46f421;
    uStack_98 = 0xc46f431;
    uStack_84 = 0x48;
    uStack_f8 = 2;
    uStack_80 = 0xc46f495;
    uStack_e8 = 0;
    uStack_7c = 0xc46f4a5;
    uStack_78 = 0;
    uStack_dc = 2;
    uStack_cc = 0;
    uStack_c0 = 2;
    uStack_b0 = 0;
    uStack_94 = 0;
    uStack_88 = 2;
    uStack_6c = 2;
    if (puRam20103ad4 != (undefined4 *)0x0) {
      do {
        puRam20103ad0[(int)puVar18] = 0;
        piVar14 = piRam20103ad8;
        puVar18 = (undefined4 *)((int)puVar18 + 1);
      } while (puVar4 != puVar18);
      piRam20103ad8 = (int *)0x0;
      uRam20103adc = 0;
      if (piVar14 != (int *)0x0) {
        puVar25 = &uStack_180;
        do {
          puStack_2b4 = puVar25;
          piVar26 = piVar14 + 2;
          piVar14[2] = puStack_2b4[-7];
          piVar14[3] = puStack_2b4[-6];
          piVar14[4] = puStack_2b4[-5];
          FUN_0c9c2ef4(piVar14 + 5,puStack_2b4 + -4);
          puVar4 = (undefined4 *)*piVar26;
          *(char *)(piVar14 + 8) = (char)puStack_2b4[-1];
          piVar16 = (int *)*piVar14;
          piVar14[1] = (int)puVar4;
          if (puRam20103ad4 == (undefined4 *)0x0) {
            fVar30 = (float)FPRoundInt((float)(uRam20103adc + 1) / fRam20103ae0,0x20,1,0);
            puVar18 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar18 < (undefined4 *)0x2) {
              puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103ad0 != (undefined4 *)0x0) {
                puVar18 = (undefined4 *)0x2;
                puVar11 = puRam20103ad0;
                puRam20103ad0 = puVar4;
                goto LAB_0c472280;
              }
              puVar18 = (undefined4 *)0x2;
              puRam20103ad0 = puVar4;
              *puVar4 = 0;
              puRam20103ad4 = (undefined4 *)0x2;
LAB_0c47229c:
              iVar10 = 4;
              do {
                *(undefined4 *)((int)puRam20103ad0 + iVar10) = 0;
                piVar26 = piRam20103ad8;
                iVar10 = iVar10 + 4;
              } while ((int)puVar18 * 4 - iVar10 != 0);
              if (piRam20103ad8 != (int *)0x0) {
                uVar24 = (int)puVar18 - 1;
                puVar4 = (undefined4 *)piRam20103ad8[1];
                if ((uVar24 & (uint)puVar18) != 0) {
                  if (puVar18 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                  }
                  puRam20103ad0[(int)puVar4] = 0x20103ad8;
                  piVar9 = (int *)*piVar26;
joined_r0x0c4722da:
                  if (piVar9 != (int *)0x0) {
                    do {
                      puVar11 = (undefined4 *)piVar9[1];
                      if (puVar18 <= puVar11) {
                        puVar11 = (undefined4 *)
                                  ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                      }
                      if (puVar11 != puVar4) {
                        if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c4722ec;
                        puRam20103ad0[(int)puVar11] = piVar26;
                      }
                      piVar23 = (int *)*piVar9;
                      puVar4 = puVar11;
                      piVar26 = piVar9;
                      piVar9 = piVar23;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47232c;
                }
                goto LAB_0c472a72;
              }
            }
            else {
              if (puVar18 == (undefined4 *)0x0) {
                puVar18 = (undefined4 *)0x1;
              }
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727c6;
LAB_0c472266:
              if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c472ff6;
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar29 = puRam20103ad0 != (undefined4 *)0x0;
              puVar11 = puRam20103ad0;
              puRam20103ad0 = puVar4;
              if (bVar29) {
LAB_0c472280:
                FUN_0c9c1eac(puVar11,(int)puRam20103ad4 << 2);
              }
              puRam20103ad4 = puVar18;
              *puRam20103ad0 = 0;
              if (puVar18 != (undefined4 *)0x1) goto LAB_0c47229c;
              if (piRam20103ad8 == (int *)0x0) goto LAB_0c47232c;
              uVar24 = 0;
              puVar4 = (undefined4 *)piRam20103ad8[1];
LAB_0c472a72:
              piVar26 = piRam20103ad8;
              puRam20103ad0[(uint)puVar4 & uVar24] = 0x20103ad8;
              uVar5 = (uint)puVar4 & uVar24;
              piVar9 = (int *)*piVar26;
              while (piVar23 = piVar9, piVar23 != (int *)0x0) {
                uVar20 = piVar23[1] & uVar24;
                if (uVar20 != uVar5) {
                  if (puRam20103ad0[uVar20] == 0) {
                    puRam20103ad0[uVar20] = piVar26;
                  }
                  else {
                    *piVar26 = *piVar23;
                    *piVar23 = *(int *)puRam20103ad0[uVar20];
                    *(int **)puRam20103ad0[uVar20] = piVar23;
                    uVar20 = uVar5;
                    piVar23 = piVar26;
                  }
                }
                uVar5 = uVar20;
                piVar26 = piVar23;
                piVar9 = (int *)*piVar23;
              }
            }
LAB_0c47232c:
            uVar5 = (int)puRam20103ad4 - 1;
            puVar4 = (undefined4 *)piVar14[1];
            uVar24 = uVar5 & (uint)puRam20103ad4;
LAB_0c47233c:
            puVar11 = puRam20103ad0;
            puVar2 = puRam20103ad4;
            if (uVar24 == 0) goto LAB_0c472694;
            if (puRam20103ad4 <= puVar4) {
              puVar4 = (undefined4 *)
                       ((int)puVar4 - (int)puRam20103ad4 * ((uint)puVar4 / (uint)puRam20103ad4));
            }
            piVar26 = (int *)puRam20103ad0[(int)puVar4];
            if (piVar26 == (int *)0x0) goto LAB_0c4726a4;
LAB_0c472358:
            *piVar14 = *piVar26;
            *piVar26 = (int)piVar14;
          }
          else {
            uVar5 = (int)puRam20103ad4 - 1;
            uVar24 = (uint)puRam20103ad4 & uVar5;
            if (uVar24 != 0) {
              puVar18 = puVar4;
              if (puRam20103ad4 <= puVar4) {
                puVar18 = (undefined4 *)
                          ((int)puVar4 - (int)puRam20103ad4 * ((uint)puVar4 / (uint)puRam20103ad4));
              }
              piVar9 = (int *)puRam20103ad0[(int)puVar18];
              if (piVar9 == (int *)0x0) goto LAB_0c472720;
LAB_0c471492:
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) goto LAB_0c472720;
              if (uVar24 == 0) {
                do {
                  while (puVar4 != (undefined4 *)piVar9[1]) {
                    if ((puVar18 != (undefined4 *)(uVar5 & (uint)piVar9[1])) ||
                       (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4725c4;
                  }
                  if (piVar9[2] == *piVar26) goto LAB_0c471532;
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
              else {
                do {
                  puVar11 = (undefined4 *)piVar9[1];
                  if (puVar4 == puVar11) {
                    if (*piVar26 == piVar9[2]) goto LAB_0c471532;
                  }
                  else {
                    if (puRam20103ad4 <= puVar11) {
                      puVar11 = (undefined4 *)
                                ((int)puVar11 -
                                (int)puRam20103ad4 * ((uint)puVar11 / (uint)puRam20103ad4));
                    }
                    if (puVar18 != puVar11) break;
                  }
                  piVar9 = (int *)*piVar9;
                } while (piVar9 != (int *)0x0);
              }
LAB_0c4725c4:
              fVar31 = (float)(uRam20103adc + 1);
              fVar30 = (float)puRam20103ad4 * fRam20103ae0;
              if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
              goto LAB_0c4725ee;
              uVar24 = (uint)puRam20103ad4 & uVar5;
              goto LAB_0c47233c;
            }
            puVar18 = (undefined4 *)((uint)puVar4 & uVar5);
            piVar9 = (int *)puRam20103ad0[(int)puVar18];
            if (piVar9 != (int *)0x0) goto LAB_0c471492;
LAB_0c472720:
            fVar31 = (float)(uRam20103adc + 1);
            fVar30 = (float)puRam20103ad4 * fRam20103ae0;
            if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
            goto LAB_0c47233c;
LAB_0c4725ee:
            puVar4 = (undefined4 *)((int)puRam20103ad4 * 2);
            if (puRam20103ad4 < (undefined4 *)0x3) {
              fVar30 = (float)FPRoundInt(fVar31 / fRam20103ae0,0x20,1,0);
              puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
              puVar18 = (undefined4 *)((int)puVar4 + 1);
              if ((undefined4 *)((int)puVar4 + 1) < puVar11) {
                puVar18 = puVar11;
              }
              if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c472266;
LAB_0c4727c6:
              puVar18 = (undefined4 *)FUN_0c9b1a94(puVar18);
LAB_0c472622:
              if (puRam20103ad4 < puVar18) goto LAB_0c472266;
              if (puVar18 < puRam20103ad4) goto LAB_0c47262c;
              goto LAB_0c47232c;
            }
            fVar30 = (float)FPRoundInt(fVar31 / fRam20103ae0,0x20,1,0);
            puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (uVar24 != 0) {
              puVar4 = (undefined4 *)((int)puVar4 + 1);
            }
            puVar18 = puVar4;
            if (puVar4 < puVar11) {
              puVar18 = puVar11;
            }
            if (puVar18 != (undefined4 *)0x1) {
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727c6;
              goto LAB_0c472622;
            }
            puVar18 = (undefined4 *)0x2;
LAB_0c47262c:
            puVar4 = puRam20103ad4;
            fVar30 = (float)FPRoundInt((float)uRam20103adc / fRam20103ae0,0x20,1,0);
            puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (((undefined4 *)0x2 < puRam20103ad4) &&
               (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) == 0)) {
              if ((undefined4 *)0x1 < puVar11) {
                puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                if (puVar18 < puVar11) goto LAB_0c472930;
                goto LAB_0c472936;
              }
              if (puVar11 <= puVar18) goto LAB_0c472662;
              puVar18 = (undefined4 *)0x1;
LAB_0c47293e:
              puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar4 = puRam20103ad0;
              bVar29 = puRam20103ad0 != (undefined4 *)0x0;
              puRam20103ad0 = puVar11;
              if (bVar29) {
                FUN_0c9c1eac(puVar4,(int)puRam20103ad4 << 2);
              }
              uVar24 = 0;
              puRam20103ad4 = puVar18;
              *puRam20103ad0 = 0;
              if (puVar18 == (undefined4 *)0x1) {
                if (piRam20103ad8 != (int *)0x0) {
                  puVar4 = (undefined4 *)piRam20103ad8[1];
LAB_0c472f76:
                  piVar26 = piRam20103ad8;
                  puRam20103ad0[(uint)puVar4 & uVar24] = 0x20103ad8;
                  uVar5 = (uint)puVar4 & uVar24;
                  piVar9 = (int *)*piVar26;
                  while (piVar23 = piVar9, piVar23 != (int *)0x0) {
                    uVar20 = piVar23[1] & uVar24;
                    if (uVar20 != uVar5) {
                      if (puRam20103ad0[uVar20] == 0) {
                        puRam20103ad0[uVar20] = piVar26;
                      }
                      else {
                        *piVar26 = *piVar23;
                        *piVar23 = *(int *)puRam20103ad0[uVar20];
                        *(int **)puRam20103ad0[uVar20] = piVar23;
                        uVar20 = uVar5;
                        piVar23 = piVar26;
                      }
                    }
                    uVar5 = uVar20;
                    piVar26 = piVar23;
                    piVar9 = (int *)*piVar23;
                  }
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)((int)puRam20103ad0 + iVar10) = 0;
                  piVar26 = piRam20103ad8;
                  iVar10 = iVar10 + 4;
                } while ((int)puVar18 * 4 != iVar10);
                if (piRam20103ad8 != (int *)0x0) {
                  uVar24 = (int)puVar18 - 1;
                  puVar4 = (undefined4 *)piRam20103ad8[1];
                  if ((uVar24 & (uint)puVar18) == 0) goto LAB_0c472f76;
                  if (puVar18 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                  }
                  puRam20103ad0[(int)puVar4] = 0x20103ad8;
LAB_0c4729ac:
                  piVar9 = piVar26;
                  puVar11 = puVar4;
                  piVar26 = (int *)*piVar9;
                  if (piVar26 != (int *)0x0) {
                    while( true ) {
                      puVar4 = (undefined4 *)piVar26[1];
                      if (puVar18 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                      }
                      if (puVar4 == puVar11) goto LAB_0c4729ac;
                      if (puRam20103ad0[(int)puVar4] == 0) break;
                      *piVar9 = *piVar26;
                      *piVar26 = *(int *)puRam20103ad0[(int)puVar4];
                      *(int **)puRam20103ad0[(int)puVar4] = piVar26;
                      piVar26 = (int *)*piVar9;
                      if (piVar26 == (int *)0x0) goto LAB_0c47232c;
                    }
                    puRam20103ad0[(int)puVar4] = piVar9;
                    goto LAB_0c4729ac;
                  }
                }
              }
              goto LAB_0c47232c;
            }
            puVar11 = (undefined4 *)FUN_0c9b1a94();
            if (puVar18 < puVar11) {
LAB_0c472930:
              puVar18 = puVar11;
              if (puVar4 <= puVar11) goto LAB_0c47232c;
LAB_0c472936:
              if (puVar18 < (undefined4 *)0x40000000) goto LAB_0c47293e;
              goto LAB_0c472ff6;
            }
LAB_0c472662:
            puVar4 = puRam20103ad0;
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c472936;
            if (puRam20103ad0 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x0;
              puRam20103ad0 = puVar18;
            }
            else {
              puRam20103ad0 = puVar18;
              FUN_0c9c1eac(puVar4,(int)puRam20103ad4 << 2);
              puVar11 = puRam20103ad0;
            }
            uVar5 = 0xffffffff;
            puVar4 = (undefined4 *)piVar14[1];
            puVar2 = (undefined4 *)0x0;
            puRam20103ad4 = puVar18;
LAB_0c472694:
            puVar4 = (undefined4 *)((uint)puVar4 & uVar5);
            piVar26 = (int *)puVar11[(int)puVar4];
            uVar24 = 0;
            if (piVar26 != (int *)0x0) goto LAB_0c472358;
LAB_0c4726a4:
            *piVar14 = (int)piRam20103ad8;
            piRam20103ad8 = piVar14;
            puRam20103ad0[(int)puVar4] = 0x20103ad8;
            if (*piVar14 != 0) {
              puVar4 = *(undefined4 **)(*piVar14 + 4);
              if (uVar24 == 0) {
                puVar4 = (undefined4 *)((uint)puVar4 & uVar5);
              }
              else if (puVar2 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar2 * ((uint)puVar4 / (uint)puVar2));
              }
              puRam20103ad0[(int)puVar4] = piVar14;
            }
          }
          uRam20103adc = uRam20103adc + 1;
LAB_0c471532:
          if (piVar16 == (int *)0x0) goto LAB_0c471580;
          piVar14 = piVar16;
          puVar25 = puStack_2b4 + 7;
        } while (puStack_2b4 + 7 != &uStack_4c);
        bVar13 = *(byte *)(piVar16 + 5);
        piVar14 = (int *)*piVar16;
        while( true ) {
          if ((int)((uint)bVar13 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar16[7],piVar16[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar16,0x24);
          }
          else {
            FUN_0c9c1eac(piVar16,0x24);
          }
          if (piVar14 == (int *)0x0) break;
          bVar13 = *(byte *)(piVar14 + 5);
          piVar16 = piVar14;
          piVar14 = (int *)*piVar14;
        }
LAB_0c471580:
        if (puStack_2b4 != &uStack_68) goto LAB_0c4717b0;
LAB_0c47158c:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_fc,uStack_104 & 0xfffffffe);
        }
        if ((int)(uStack_120 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
        }
        if ((int)(uStack_13c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_134,uStack_13c & 0xfffffffe);
        }
        if ((int)(uStack_158 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_150,uStack_158 & 0xfffffffe);
        }
        if ((int)(uStack_174 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_16c,uStack_174 & 0xfffffffe);
        }
        if ((int)(uStack_190 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_188,uStack_190 & 0xfffffffe);
        }
        puVar4 = puRam20103ac0;
        puVar18 = (undefined4 *)0x0;
        uStack_1b8 = 0x120;
        uStack_1b4 = 0xc46f585;
        uStack_1b0 = 0xc46f611;
        uStack_1ac = 0;
        uStack_1bc = 2;
        uStack_1a0 = 2;
        uStack_1d4 = 0xf1;
        uStack_1d0 = 0xc46f655;
        uStack_1c8 = 0;
        uStack_1cc = 0xc46f251;
        if (puRam20103ac0 != (undefined4 *)0x0) {
          do {
            puRam20103abc[(int)puVar18] = 0;
            piVar14 = piRam20103ac4;
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          } while (puVar4 != puVar18);
          piRam20103ac4 = (int *)0x0;
          uRam20103ac8 = 0;
          if (piVar14 != (int *)0x0) {
            puVar25 = &uStack_1b8;
            do {
              puStack_2b4 = puVar25;
              piVar26 = piVar14 + 2;
              piVar14[2] = puStack_2b4[-7];
              piVar14[3] = puStack_2b4[-6];
              piVar14[4] = puStack_2b4[-5];
              FUN_0c9c2ef4(piVar14 + 5,puStack_2b4 + -4);
              puVar4 = (undefined4 *)*piVar26;
              *(char *)(piVar14 + 8) = (char)puStack_2b4[-1];
              piVar16 = (int *)*piVar14;
              piVar14[1] = (int)puVar4;
              if (puRam20103ac0 == (undefined4 *)0x0) {
                fVar30 = (float)FPRoundInt((float)(uRam20103ac8 + 1) / fRam20103acc,0x20,1,0);
                puVar18 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (puVar18 < (undefined4 *)0x2) {
                  puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
                  if (puRam20103abc != (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x2;
                    puVar11 = puRam20103abc;
                    puRam20103abc = puVar4;
                    goto LAB_0c4723ba;
                  }
                  puVar18 = (undefined4 *)0x2;
                  puRam20103abc = puVar4;
                  *puVar4 = 0;
                  puRam20103ac0 = (undefined4 *)0x2;
LAB_0c4723d0:
                  iVar10 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103abc + iVar10) = 0;
                    piVar26 = piRam20103ac4;
                    iVar10 = iVar10 + 4;
                  } while (iVar10 != (int)puVar18 * 4);
                  if (piRam20103ac4 != (int *)0x0) {
                    uVar24 = (int)puVar18 - 1;
                    puVar4 = (undefined4 *)piRam20103ac4[1];
                    if ((uVar24 & (uint)puVar18) != 0) {
                      if (puVar18 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                      }
                      puRam20103abc[(int)puVar4] = 0x20103ac4;
                      piVar9 = (int *)*piVar26;
joined_r0x0c47240c:
                      if (piVar9 != (int *)0x0) {
                        do {
                          piVar23 = piVar9;
                          puVar11 = (undefined4 *)piVar23[1];
                          if (puVar18 <= puVar11) {
                            puVar11 = (undefined4 *)
                                      ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18)
                                      );
                          }
                          if (puVar11 != puVar4) {
                            if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c472422;
                            puRam20103abc[(int)puVar11] = piVar26;
                          }
                          piVar9 = (int *)*piVar23;
                          puVar4 = puVar11;
                          piVar26 = piVar23;
                          if ((int *)*piVar23 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c472460;
                    }
                    goto LAB_0c472a04;
                  }
                }
                else {
                  if (puVar18 == (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x1;
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727f6;
LAB_0c4723a4:
                  if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c472ff6;
                  puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar29 = puRam20103abc != (undefined4 *)0x0;
                  puVar11 = puRam20103abc;
                  puRam20103abc = puVar4;
                  if (bVar29) {
LAB_0c4723ba:
                    FUN_0c9c1eac(puVar11,(int)puRam20103ac0 << 2);
                  }
                  puRam20103ac0 = puVar18;
                  *puRam20103abc = 0;
                  if (puVar18 != (undefined4 *)0x1) goto LAB_0c4723d0;
                  if (piRam20103ac4 == (int *)0x0) goto LAB_0c472460;
                  uVar24 = 0;
                  puVar4 = (undefined4 *)piRam20103ac4[1];
LAB_0c472a04:
                  piVar26 = piRam20103ac4;
                  puRam20103abc[(uint)puVar4 & uVar24] = 0x20103ac4;
                  uVar5 = (uint)puVar4 & uVar24;
                  piVar9 = (int *)*piVar26;
                  while (piVar23 = piVar9, piVar23 != (int *)0x0) {
                    uVar20 = piVar23[1] & uVar24;
                    if (uVar20 != uVar5) {
                      if (puRam20103abc[uVar20] == 0) {
                        puRam20103abc[uVar20] = piVar26;
                      }
                      else {
                        *piVar26 = *piVar23;
                        *piVar23 = *(int *)puRam20103abc[uVar20];
                        *(int **)puRam20103abc[uVar20] = piVar23;
                        piVar23 = piVar26;
                        uVar20 = uVar5;
                      }
                    }
                    uVar5 = uVar20;
                    piVar26 = piVar23;
                    piVar9 = (int *)*piVar23;
                  }
                }
LAB_0c472460:
                uVar5 = (int)puRam20103ac0 - 1;
                puVar4 = (undefined4 *)piVar14[1];
                uVar24 = uVar5 & (uint)puRam20103ac0;
LAB_0c472470:
                puVar2 = puRam20103ac0;
                puVar11 = puRam20103abc;
                if (uVar24 == 0) goto LAB_0c472578;
                if (puRam20103ac0 <= puVar4) {
                  puVar4 = (undefined4 *)
                           ((int)puVar4 - (int)puRam20103ac0 * ((uint)puVar4 / (uint)puRam20103ac0))
                  ;
                }
                piVar26 = (int *)puRam20103abc[(int)puVar4];
                if (piVar26 == (int *)0x0) goto LAB_0c472584;
LAB_0c47248a:
                *piVar14 = *piVar26;
                *piVar26 = (int)piVar14;
              }
              else {
                uVar5 = (int)puRam20103ac0 - 1;
                uVar24 = (uint)puRam20103ac0 & uVar5;
                if (uVar24 != 0) {
                  puVar18 = puVar4;
                  if (puRam20103ac0 <= puVar4) {
                    puVar18 = (undefined4 *)
                              ((int)puVar4 -
                              (int)puRam20103ac0 * ((uint)puVar4 / (uint)puRam20103ac0));
                  }
                  piVar9 = (int *)puRam20103abc[(int)puVar18];
                  if (piVar9 == (int *)0x0) goto LAB_0c472768;
LAB_0c4716bc:
                  piVar9 = (int *)*piVar9;
                  if (piVar9 == (int *)0x0) goto LAB_0c472768;
                  if (uVar24 == 0) {
                    do {
                      while (puVar4 != (undefined4 *)piVar9[1]) {
                        if ((puVar18 != (undefined4 *)(uVar5 & (uint)piVar9[1])) ||
                           (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c4724a6;
                      }
                      if (piVar9[2] == *piVar26) goto LAB_0c4716f8;
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar11 = (undefined4 *)piVar9[1];
                      if (puVar4 == puVar11) {
                        if (*piVar26 == piVar9[2]) goto LAB_0c4716f8;
                      }
                      else {
                        if (puRam20103ac0 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 -
                                    (int)puRam20103ac0 * ((uint)puVar11 / (uint)puRam20103ac0));
                        }
                        if (puVar18 != puVar11) break;
                      }
                      piVar9 = (int *)*piVar9;
                    } while (piVar9 != (int *)0x0);
                  }
LAB_0c4724a6:
                  fVar31 = (float)(uRam20103ac8 + 1);
                  fVar30 = (float)puRam20103ac0 * fRam20103acc;
                  if (fVar31 != fVar30 && fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30)))
                  goto LAB_0c4724ce;
                  uVar24 = (uint)puRam20103ac0 & uVar5;
                  goto LAB_0c472470;
                }
                puVar18 = (undefined4 *)((uint)puVar4 & uVar5);
                piVar9 = (int *)puRam20103abc[(int)puVar18];
                if (piVar9 != (int *)0x0) goto LAB_0c4716bc;
LAB_0c472768:
                fVar31 = (float)(uRam20103ac8 + 1);
                if (-1 < (int)((uint)((float)puRam20103ac0 * fRam20103acc < fVar31) << 0x1f))
                goto LAB_0c472470;
LAB_0c4724ce:
                puVar4 = (undefined4 *)((int)puRam20103ac0 * 2);
                if (puRam20103ac0 < (undefined4 *)0x3) {
                  fVar30 = (float)FPRoundInt(fVar31 / fRam20103acc,0x20,1,0);
                  puVar18 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if (puVar18 < (undefined4 *)((int)puVar4 + 1)) {
                    puVar18 = (undefined4 *)((int)puVar4 + 1);
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c4723a4;
LAB_0c4727f6:
                  puVar18 = (undefined4 *)FUN_0c9b1a94(puVar18);
LAB_0c472504:
                  if (puRam20103ac0 < puVar18) goto LAB_0c4723a4;
                  if (puVar18 < puRam20103ac0) goto LAB_0c47250c;
                  goto LAB_0c472460;
                }
                fVar30 = (float)FPRoundInt(fVar31 / fRam20103acc,0x20,1,0);
                puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (uVar24 != 0) {
                  puVar4 = (undefined4 *)((int)puVar4 + 1);
                }
                puVar18 = puVar4;
                if (puVar4 < puVar11) {
                  puVar18 = puVar11;
                }
                if (puVar18 != (undefined4 *)0x1) {
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727f6;
                  goto LAB_0c472504;
                }
                puVar18 = (undefined4 *)0x2;
LAB_0c47250c:
                puVar4 = puRam20103ac0;
                fVar30 = (float)FPRoundInt((float)uRam20103ac8 / fRam20103acc,0x20,1,0);
                puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
                if (((undefined4 *)0x2 < puRam20103ac0) &&
                   (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) == 0)) {
                  if ((undefined4 *)0x1 < puVar11) {
                    puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                    if (puVar18 < puVar11) goto LAB_0c472864;
                    goto LAB_0c47286a;
                  }
                  if (puVar11 <= puVar18) goto LAB_0c472548;
                  puVar18 = (undefined4 *)0x1;
LAB_0c472872:
                  puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
                  puVar4 = puRam20103abc;
                  bVar29 = puRam20103abc != (undefined4 *)0x0;
                  puRam20103abc = puVar11;
                  if (bVar29) {
                    FUN_0c9c1eac(puVar4,(int)puRam20103ac0 << 2);
                  }
                  uVar24 = 0;
                  puRam20103ac0 = puVar18;
                  *puRam20103abc = 0;
                  if (puVar18 == (undefined4 *)0x1) {
                    if (piRam20103ac4 != (int *)0x0) {
                      puVar4 = (undefined4 *)piRam20103ac4[1];
LAB_0c472f0a:
                      piVar26 = piRam20103ac4;
                      puRam20103abc[(uint)puVar4 & uVar24] = 0x20103ac4;
                      uVar5 = (uint)puVar4 & uVar24;
                      piVar9 = (int *)*piVar26;
                      while (piVar23 = piVar9, piVar23 != (int *)0x0) {
                        uVar20 = piVar23[1] & uVar24;
                        if (uVar20 != uVar5) {
                          if (puRam20103abc[uVar20] == 0) {
                            puRam20103abc[uVar20] = piVar26;
                          }
                          else {
                            *piVar26 = *piVar23;
                            *piVar23 = *(int *)puRam20103abc[uVar20];
                            *(int **)puRam20103abc[uVar20] = piVar23;
                            piVar23 = piVar26;
                            uVar20 = uVar5;
                          }
                        }
                        uVar5 = uVar20;
                        piVar26 = piVar23;
                        piVar9 = (int *)*piVar23;
                      }
                    }
                  }
                  else {
                    iVar10 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103abc + iVar10) = 0;
                      piVar26 = piRam20103ac4;
                      iVar10 = iVar10 + 4;
                    } while ((int)puVar18 * 4 != iVar10);
                    if (piRam20103ac4 != (int *)0x0) {
                      uVar24 = (int)puVar18 - 1;
                      puVar4 = (undefined4 *)piRam20103ac4[1];
                      if ((uVar24 & (uint)puVar18) == 0) goto LAB_0c472f0a;
                      if (puVar18 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
                      }
                      puRam20103abc[(int)puVar4] = 0x20103ac4;
                      piVar9 = (int *)*piVar26;
                      while (piVar23 = piVar9, piVar23 != (int *)0x0) {
                        puVar11 = (undefined4 *)piVar23[1];
                        if (puVar18 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                        }
                        if (puVar11 != puVar4) {
                          if (puRam20103abc[(int)puVar11] == 0) {
                            puRam20103abc[(int)puVar11] = piVar26;
                          }
                          else {
                            *piVar26 = *piVar23;
                            *piVar23 = *(int *)puRam20103abc[(int)puVar11];
                            *(int **)puRam20103abc[(int)puVar11] = piVar23;
                            puVar11 = puVar4;
                            piVar23 = piVar26;
                          }
                        }
                        puVar4 = puVar11;
                        piVar26 = piVar23;
                        piVar9 = (int *)*piVar23;
                      }
                    }
                  }
                  goto LAB_0c472460;
                }
                puVar11 = (undefined4 *)FUN_0c9b1a94();
                if (puVar18 < puVar11) {
LAB_0c472864:
                  puVar18 = puVar11;
                  if (puVar4 <= puVar11) goto LAB_0c472460;
LAB_0c47286a:
                  if (puVar18 < (undefined4 *)0x40000000) goto LAB_0c472872;
                  goto LAB_0c472ff6;
                }
LAB_0c472548:
                puVar4 = puRam20103abc;
                if (puVar18 != (undefined4 *)0x0) goto LAB_0c47286a;
                if (puRam20103abc == (undefined4 *)0x0) {
                  puVar11 = (undefined4 *)0x0;
                  puRam20103abc = puVar18;
                }
                else {
                  puRam20103abc = puVar18;
                  FUN_0c9c1eac(puVar4,(int)puRam20103ac0 << 2);
                  puVar11 = puRam20103abc;
                }
                uVar5 = 0xffffffff;
                puVar4 = (undefined4 *)piVar14[1];
                puVar2 = (undefined4 *)0x0;
                puRam20103ac0 = puVar18;
LAB_0c472578:
                puVar4 = (undefined4 *)((uint)puVar4 & uVar5);
                piVar26 = (int *)puVar11[(int)puVar4];
                uVar24 = 0;
                if (piVar26 != (int *)0x0) goto LAB_0c47248a;
LAB_0c472584:
                *piVar14 = (int)piRam20103ac4;
                piRam20103ac4 = piVar14;
                puRam20103abc[(int)puVar4] = 0x20103ac4;
                if (*piVar14 != 0) {
                  puVar4 = *(undefined4 **)(*piVar14 + 4);
                  if (uVar24 == 0) {
                    puVar4 = (undefined4 *)((uint)puVar4 & uVar5);
                  }
                  else if (puVar2 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar2 * ((uint)puVar4 / (uint)puVar2));
                  }
                  puRam20103abc[(int)puVar4] = piVar14;
                }
              }
              uRam20103ac8 = uRam20103ac8 + 1;
LAB_0c4716f8:
              if (piVar16 == (int *)0x0) goto joined_r0x0c4726fc;
              piVar14 = piVar16;
              puVar25 = puStack_2b4 + 7;
            } while (&uStack_180 != puStack_2b4 + 7);
            do {
              while (piVar14 = (int *)*piVar16, -1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) {
                FUN_0c9c1eac(piVar16,0x24);
                piVar16 = piVar14;
                if (piVar14 == (int *)0x0) goto joined_r0x0c4726fc;
              }
              FUN_0c9c1eac(piVar16[7],piVar16[5] & 0xfffffffe);
              FUN_0c9c1eac(piVar16,0x24);
              piVar16 = piVar14;
            } while (piVar14 != (int *)0x0);
joined_r0x0c4726fc:
            if (puStack_2b4 != &uStack_19c) goto LAB_0c471912;
LAB_0c47172e:
            if ((int)(uStack_1ac << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_1a4,uStack_1ac & 0xfffffffe);
              if (-1 < (int)(uStack_1c8 << 0x1f)) goto LAB_0c471742;
LAB_0c472c6c:
              FUN_0c9c1eac(uStack_1c0,uStack_1c8 & 0xfffffffe);
              if (-1 < (int)(uRam20103ab0 << 0x1f)) goto LAB_0c47174c;
LAB_0c472c86:
              iVar10 = iRam20103ab8;
              uVar24 = uRam20103ab4;
              if (uRam20103ab4 < 0xb) {
                uStack_19c = CONCAT31(uStack_19c._1_3_,(char)(uRam20103ab4 << 1));
                iVar3 = (int)&uStack_19c + 1;
              }
              else {
                if (0xffffffef < uRam20103ab4) goto LAB_0c472ff6;
                uVar5 = uRam20103ab4 + 0x10 & 0xfffffff0;
                iVar3 = FUN_0c9c1e5c(uVar5);
                uStack_19c = uVar5 | 1;
                uStack_198 = uVar24;
                iStack_194 = iVar3;
              }
              func_0x0c595c58(iVar3,iVar10,uVar24 + 1);
            }
            else {
              if ((int)(uStack_1c8 << 0x1f) < 0) goto LAB_0c472c6c;
LAB_0c471742:
              if ((int)(uRam20103ab0 << 0x1f) < 0) goto LAB_0c472c86;
LAB_0c47174c:
              uStack_19c = uRam20103ab0;
              uStack_198 = uRam20103ab4;
              iStack_194 = iRam20103ab8;
            }
            uVar28 = FUN_0c439b3c();
            FUN_0c4700d0(&uStack_19c,0x20103ad0,uVar28);
            if ((int)(uStack_19c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_194,uStack_19c & 0xfffffffe);
            }
            iVar10 = iRam20103ab8;
            uVar24 = uRam20103ab4;
            if ((int)(uRam20103ab0 << 0x1f) < 0) {
              if (uRam20103ab4 < 0xb) {
                uStack_19c = CONCAT31(uStack_19c._1_3_,(char)(uRam20103ab4 << 1));
                iVar3 = (int)&uStack_19c + 1;
              }
              else {
                if (0xffffffef < uRam20103ab4) {
LAB_0c472ff6:
                  FUN_0ca47fd4();
                  puRam20103ad4 = (undefined4 *)0x0;
                  piRam20103ad8 = (int *)0x0;
                  puRam20103ad0 = (undefined4 *)0x0;
                  fRam20103ae0 = 1.0;
                  uRam20103adc = 0;
                  FUN_0ca41f00(0x20103ad0,0xc46eeb5,0x200ee6fc);
                  puRam20103abc = (undefined4 *)0x0;
                  puRam20103ac0 = (undefined4 *)0x0;
                  piRam20103ac4 = (int *)0x0;
                  uRam20103ac8 = 0;
                  fRam20103acc = 1.0;
                  FUN_0ca41f00(0x20103abc,0xc46ef11,0x200ee6fc);
                  FUN_0c9c21e8(0x20103ab0,0x2cbda720,8);
                  return (uint *)0x0;
                }
                uVar5 = uRam20103ab4 + 0x10 & 0xfffffff0;
                iVar3 = FUN_0c9c1e5c(uVar5);
                uStack_19c = uVar5 | 1;
                uStack_198 = uVar24;
                iStack_194 = iVar3;
              }
              func_0x0c595c58(iVar3,iVar10,uVar24 + 1);
            }
            else {
              uStack_19c = uRam20103ab0;
              uStack_198 = uRam20103ab4;
              iStack_194 = iRam20103ab8;
            }
            uVar28 = FUN_0c439b3c();
            puVar25 = (uint *)FUN_0c470944(&uStack_19c,0x20103abc,uVar28);
            if ((int)(uStack_19c << 0x1f) < 0) {
              puStack_48 = puStack_58;
              puVar25 = (uint *)FUN_0c9c1e9c(iStack_194,uStack_19c & 0xfffffffe);
              return puVar25;
            }
            return puVar25;
          }
        }
        puStack_2b4 = &uStack_1d4;
LAB_0c471912:
        puVar25 = puStack_2b4 + 7;
        puVar4 = (undefined4 *)*puStack_2b4;
        puVar18 = puRam20103ac0;
        do {
          puVar11 = puVar18;
          puRam20103ac0 = puVar18;
          if (puVar18 != (undefined4 *)0x0) {
            uVar24 = (int)puVar18 - 1;
            if (((uint)puVar18 & uVar24) == 0) {
              puVar2 = (undefined4 *)((uint)puVar4 & uVar24);
            }
            else {
              puVar2 = puVar4;
              if (puVar18 <= puVar4) {
                puVar2 = (undefined4 *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18))
                ;
              }
            }
            puVar11 = (undefined4 *)((int)puVar2 << 2);
            if (((int *)puRam20103abc[(int)puVar2] != (int *)0x0) &&
               (piVar14 = *(int **)puRam20103abc[(int)puVar2], piVar14 != (int *)0x0)) {
              if (((uint)puVar18 & uVar24) == 0) {
                do {
                  if (puVar4 == (undefined4 *)piVar14[1]) {
                    if (puVar4 == (undefined4 *)piVar14[2]) goto joined_r0x0c471a42;
                  }
                  else if (puVar2 != (undefined4 *)((uint)piVar14[1] & uVar24)) break;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              else {
                do {
                  puVar12 = (undefined4 *)piVar14[1];
                  if (puVar4 == puVar12) {
                    if (puVar4 == (undefined4 *)piVar14[2]) goto joined_r0x0c471a42;
                  }
                  else {
                    if (puVar18 <= puVar12) {
                      puVar12 = (undefined4 *)
                                ((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18));
                    }
                    if (puVar2 != puVar12) break;
                  }
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
            }
          }
          piVar14 = (int *)FUN_0c9c1e5c(0x24);
          if (piVar14 != (int *)0xfffffff8) {
            piVar14[2] = puVar25[-7];
            piVar14[4] = puVar25[-5];
            piVar14[3] = puVar25[-6];
            if ((int)((uint)(byte)puVar25[-4] << 0x1f) < 0) {
              uVar5 = puVar25[-3];
              uVar24 = puVar25[-2];
              if (uVar5 < 0xb) {
                *(char *)(piVar14 + 5) = (char)(uVar5 << 1);
                iVar10 = (int)piVar14 + 0x15;
              }
              else {
                if (0xffffffef < uVar5) goto LAB_0c472ff6;
                uVar20 = uVar5 + 0x10 & 0xfffffff0;
                iVar10 = FUN_0c9c1e5c(uVar20);
                piVar14[6] = uVar5;
                piVar14[7] = iVar10;
                piVar14[5] = uVar20 | 1;
              }
              func_0x0c595c58(iVar10,uVar24,uVar5 + 1);
            }
            else {
              uVar24 = puVar25[-3];
              uVar5 = puVar25[-2];
              piVar14[5] = puVar25[-4];
              piVar14[6] = uVar24;
              piVar14[7] = uVar5;
            }
            *(char *)(piVar14 + 8) = (char)puVar25[-1];
          }
          fVar30 = fRam20103acc;
          fVar32 = (float)(uRam20103ac8 + 1);
          fVar31 = (float)puVar18 * fRam20103acc;
          piVar14[1] = (int)puVar4;
          *piVar14 = 0;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            puVar2 = puRam20103abc;
            if (puVar18 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x1;
              goto LAB_0c471a62;
            }
LAB_0c4719f8:
            piVar16 = *(int **)((int)puVar2 + (int)puVar11);
            if (piVar16 == (int *)0x0) goto LAB_0c471b6c;
LAB_0c471a02:
            *piVar14 = *piVar16;
            *piVar16 = (int)piVar14;
          }
          else {
            puVar11 = (undefined4 *)((int)puVar18 * 2);
            if (puVar18 < (undefined4 *)0x3) {
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
LAB_0c471a62:
            fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
            puVar12 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
            if (puVar12 < puVar11) {
              puVar12 = puVar11;
            }
            if (puVar12 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam20103ac0) {
                puVar12 = (undefined4 *)0x2;
                goto LAB_0c471d12;
              }
              puVar18 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103abc != (undefined4 *)0x0) {
                puVar12 = (undefined4 *)0x2;
                puVar11 = puRam20103abc;
                puRam20103abc = puVar18;
                goto LAB_0c471aaa;
              }
              puRam20103abc = puVar18;
              *puVar18 = 0;
              puVar12 = (undefined4 *)0x2;
              puRam20103ac0 = (undefined4 *)0x2;
LAB_0c471ac4:
              iVar10 = 4;
              do {
                *(undefined4 *)((int)puRam20103abc + iVar10) = 0;
                piVar16 = piRam20103ac4;
                iVar10 = iVar10 + 4;
              } while ((int)puVar12 * 4 != iVar10);
              if (piRam20103ac4 != (int *)0x0) {
                uVar24 = (int)puVar12 - 1;
                puVar18 = (undefined4 *)piRam20103ac4[1];
                if ((uVar24 & (uint)puVar12) != 0) {
                  if (puVar12 <= puVar18) {
                    puVar18 = (undefined4 *)
                              ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                  }
                  puRam20103abc[(int)puVar18] = 0x20103ac4;
                  piVar26 = (int *)*piVar16;
joined_r0x0c471afc:
                  if (piVar26 != (int *)0x0) {
                    do {
                      puVar11 = (undefined4 *)piVar26[1];
                      if (puVar12 <= puVar11) {
                        puVar11 = (undefined4 *)
                                  ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                      }
                      if (puVar11 != puVar18) {
                        if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c471b0c;
                        puRam20103abc[(int)puVar11] = piVar16;
                      }
                      piVar9 = (int *)*piVar26;
                      puVar18 = puVar11;
                      piVar16 = piVar26;
                      piVar26 = piVar9;
                      if (piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c471b46;
                }
LAB_0c4720ac:
                piVar16 = piRam20103ac4;
                puRam20103abc[(uint)puVar18 & uVar24] = 0x20103ac4;
                uVar5 = (uint)puVar18 & uVar24;
                piVar26 = (int *)*piVar16;
                while (piVar9 = piVar26, piVar9 != (int *)0x0) {
                  uVar20 = piVar9[1] & uVar24;
                  if (uVar20 != uVar5) {
                    if (puRam20103abc[uVar20] == 0) {
                      puRam20103abc[uVar20] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar9;
                      *piVar9 = *(int *)puRam20103abc[uVar20];
                      *(int **)puRam20103abc[uVar20] = piVar9;
                      uVar20 = uVar5;
                      piVar9 = piVar16;
                    }
                  }
                  uVar5 = uVar20;
                  piVar16 = piVar9;
                  piVar26 = (int *)*piVar9;
                }
              }
            }
            else {
              if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
                puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
              }
              if (puRam20103ac0 < puVar12) {
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
                puVar18 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
                bVar29 = puRam20103abc != (undefined4 *)0x0;
                puVar11 = puRam20103abc;
                puRam20103abc = puVar18;
                if (bVar29) {
LAB_0c471aaa:
                  FUN_0c9c1eac(puVar11,(int)puRam20103ac0 << 2);
                }
                puRam20103ac0 = puVar12;
                *puRam20103abc = 0;
                if (puVar12 != (undefined4 *)0x1) goto LAB_0c471ac4;
                if (piRam20103ac4 != (int *)0x0) {
                  uVar24 = 0;
                  puVar18 = (undefined4 *)piRam20103ac4[1];
                  goto LAB_0c4720ac;
                }
              }
              else {
LAB_0c471d12:
                puVar18 = puRam20103ac0;
                if (puVar12 < puRam20103ac0) {
                  fVar30 = (float)FPRoundInt((float)uRam20103ac8 / fRam20103acc,0x20,1,0);
                  puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
                  if ((puRam20103ac0 < (undefined4 *)0x3) ||
                     (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) != 0)) {
                    puVar11 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar12 < puVar11) {
LAB_0c471e36:
                      puVar12 = puVar11;
                      if (puVar18 <= puVar11) goto LAB_0c471b46;
                    }
                    else {
LAB_0c4721f0:
                      puVar18 = puRam20103abc;
                      if (puVar12 == (undefined4 *)0x0) {
                        if (puRam20103abc == (undefined4 *)0x0) {
                          puVar2 = (undefined4 *)0x0;
                          puRam20103abc = puVar12;
                        }
                        else {
                          puRam20103abc = puVar12;
                          FUN_0c9c1eac(puVar18,(int)puRam20103ac0 << 2);
                          puVar2 = puRam20103abc;
                        }
                        puVar18 = (undefined4 *)0x0;
                        puVar11 = (undefined4 *)((int)puVar4 << 2);
                        puRam20103ac0 = puVar12;
                        goto LAB_0c4719f8;
                      }
                    }
LAB_0c471d58:
                    if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar11) {
                      puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                      if (puVar12 < puVar11) goto LAB_0c471e36;
                      goto LAB_0c471d58;
                    }
                    if (puVar11 <= puVar12) goto LAB_0c4721f0;
                    puVar12 = (undefined4 *)0x1;
                  }
                  puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar18 = puRam20103abc;
                  bVar29 = puRam20103abc != (undefined4 *)0x0;
                  puRam20103abc = puVar11;
                  if (bVar29) {
                    FUN_0c9c1eac(puVar18,(int)puRam20103ac0 << 2);
                  }
                  uVar24 = 0;
                  puRam20103ac0 = puVar12;
                  *puRam20103abc = 0;
                  if (puVar12 == (undefined4 *)0x1) {
                    if (piRam20103ac4 != (int *)0x0) {
                      puVar18 = (undefined4 *)piRam20103ac4[1];
                      goto LAB_0c472e8c;
                    }
                  }
                  else {
                    iVar10 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103abc + iVar10) = 0;
                      piVar16 = piRam20103ac4;
                      iVar10 = iVar10 + 4;
                    } while ((int)puVar12 * 4 - iVar10 != 0);
                    if (piRam20103ac4 != (int *)0x0) {
                      uVar24 = (int)puVar12 - 1;
                      puVar18 = (undefined4 *)piRam20103ac4[1];
                      if ((uVar24 & (uint)puVar12) != 0) {
                        if (puVar12 <= puVar18) {
                          puVar18 = (undefined4 *)
                                    ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                        }
                        puRam20103abc[(int)puVar18] = 0x20103ac4;
                        piVar26 = (int *)*piVar16;
joined_r0x0c471dcc:
                        if (piVar26 != (int *)0x0) {
                          do {
                            puVar11 = (undefined4 *)piVar26[1];
                            if (puVar12 <= puVar11) {
                              puVar11 = (undefined4 *)
                                        ((int)puVar11 -
                                        (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                            }
                            if (puVar11 != puVar18) {
                              if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c471dee;
                              puRam20103abc[(int)puVar11] = piVar16;
                            }
                            piVar9 = (int *)*piVar26;
                            piVar16 = piVar26;
                            piVar26 = piVar9;
                            puVar18 = puVar11;
                            if (piVar9 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c471b46;
                      }
LAB_0c472e8c:
                      piVar16 = piRam20103ac4;
                      puRam20103abc[(uint)puVar18 & uVar24] = 0x20103ac4;
                      uVar5 = (uint)puVar18 & uVar24;
                      piVar26 = (int *)*piVar16;
                      while (piVar9 = piVar26, piVar9 != (int *)0x0) {
                        uVar20 = piVar9[1] & uVar24;
                        if (uVar20 != uVar5) {
                          if (puRam20103abc[uVar20] == 0) {
                            puRam20103abc[uVar20] = piVar16;
                          }
                          else {
                            *piVar16 = *piVar9;
                            *piVar9 = *(int *)puRam20103abc[uVar20];
                            *(int **)puRam20103abc[uVar20] = piVar9;
                            piVar9 = piVar16;
                            uVar20 = uVar5;
                          }
                        }
                        uVar5 = uVar20;
                        piVar16 = piVar9;
                        piVar26 = (int *)*piVar9;
                      }
                    }
                  }
                }
              }
            }
LAB_0c471b46:
            puVar2 = puRam20103abc;
            puVar18 = puRam20103ac0;
            if (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) == 0) {
              puVar4 = (undefined4 *)((uint)puVar4 & (int)puRam20103ac0 - 1U);
LAB_0c471d00:
              puVar11 = (undefined4 *)((int)puVar4 << 2);
              goto LAB_0c4719f8;
            }
            if (puVar4 < puRam20103ac0) goto LAB_0c471d00;
            iVar10 = (int)puVar4 - (int)puRam20103ac0 * ((uint)puVar4 / (uint)puRam20103ac0);
            puVar11 = (undefined4 *)(iVar10 * 4);
            piVar16 = (int *)puRam20103abc[iVar10];
            if (piVar16 != (int *)0x0) goto LAB_0c471a02;
LAB_0c471b6c:
            piVar16 = piVar14;
            *piVar14 = (int)piRam20103ac4;
            piRam20103ac4 = piVar16;
            *(undefined4 *)((int)puVar2 + (int)puVar11) = 0x20103ac4;
            if (*piVar14 != 0) {
              puVar4 = *(undefined4 **)(*piVar14 + 4);
              if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
                puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar18 - 1U);
              }
              else if (puVar18 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18))
                ;
              }
              puRam20103abc[(int)puVar4] = piVar14;
            }
          }
          uRam20103ac8 = uRam20103ac8 + 1;
joined_r0x0c471a42:
          if (puVar25 == &uStack_19c) goto LAB_0c47172e;
          puVar25 = puVar25 + 7;
          puVar4 = (undefined4 *)puVar25[-7];
          puVar18 = puRam20103ac0;
        } while( true );
      }
    }
    puStack_2b4 = &uStack_19c;
LAB_0c4717b0:
    puVar25 = puStack_2b4 + 7;
    puVar4 = (undefined4 *)*puStack_2b4;
    puVar18 = puRam20103ad4;
    do {
      puVar11 = puVar18;
      puRam20103ad4 = puVar18;
      if (puVar18 != (undefined4 *)0x0) {
        uVar24 = (int)puVar18 - 1;
        if (((uint)puVar18 & uVar24) == 0) {
          puVar2 = (undefined4 *)((uint)puVar4 & uVar24);
        }
        else {
          puVar2 = puVar4;
          if (puVar18 <= puVar4) {
            puVar2 = (undefined4 *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
          }
        }
        puVar11 = (undefined4 *)((int)puVar2 << 2);
        if (((int *)puRam20103ad0[(int)puVar2] != (int *)0x0) &&
           (piVar14 = *(int **)puRam20103ad0[(int)puVar2], piVar14 != (int *)0x0)) {
          if (((uint)puVar18 & uVar24) == 0) {
            do {
              if (puVar4 == (undefined4 *)piVar14[1]) {
                if (puVar4 == (undefined4 *)piVar14[2]) goto joined_r0x0c4718ea;
              }
              else if (puVar2 != (undefined4 *)((uint)piVar14[1] & uVar24)) break;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              puVar12 = (undefined4 *)piVar14[1];
              if (puVar4 == puVar12) {
                if (puVar4 == (undefined4 *)piVar14[2]) goto joined_r0x0c4718ea;
              }
              else {
                if (puVar18 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18));
                }
                if (puVar2 != puVar12) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
        }
      }
      piVar14 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar14 != (int *)0xfffffff8) {
        uVar24 = puVar25[-6];
        piVar14[2] = puVar25[-7];
        uVar5 = puVar25[-5];
        piVar14[3] = uVar24;
        piVar14[4] = uVar5;
        if ((int)((uint)(byte)puVar25[-4] << 0x1f) < 0) {
          uVar5 = puVar25[-3];
          uVar24 = puVar25[-2];
          if (uVar5 < 0xb) {
            *(char *)(piVar14 + 5) = (char)(uVar5 << 1);
            iVar10 = (int)piVar14 + 0x15;
          }
          else {
            if (0xffffffef < uVar5) goto LAB_0c472ff6;
            uVar20 = uVar5 + 0x10 & 0xfffffff0;
            iVar10 = FUN_0c9c1e5c(uVar20);
            piVar14[6] = uVar5;
            piVar14[7] = iVar10;
            piVar14[5] = uVar20 | 1;
          }
          func_0x0c595c58(iVar10,uVar24,uVar5 + 1);
        }
        else {
          uVar24 = puVar25[-3];
          uVar5 = puVar25[-2];
          piVar14[5] = puVar25[-4];
          piVar14[6] = uVar24;
          piVar14[7] = uVar5;
        }
        *(char *)(piVar14 + 8) = (char)puVar25[-1];
      }
      fVar30 = fRam20103ae0;
      fVar32 = (float)(uRam20103adc + 1);
      fVar31 = (float)puVar18 * fRam20103ae0;
      piVar14[1] = (int)puVar4;
      *piVar14 = 0;
      if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
        puVar2 = puRam20103ad0;
        if (puVar18 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x1;
          goto LAB_0c471ba8;
        }
LAB_0c4718a0:
        piVar16 = *(int **)((int)puVar2 + (int)puVar11);
        if (piVar16 == (int *)0x0) goto LAB_0c471cc8;
LAB_0c4718aa:
        *piVar14 = *piVar16;
        *piVar16 = (int)piVar14;
      }
      else {
        puVar11 = (undefined4 *)((int)puVar18 * 2);
        if (puVar18 < (undefined4 *)0x3) {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
LAB_0c471ba8:
        fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
        puVar12 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
        if (puVar12 < puVar11) {
          puVar12 = puVar11;
        }
        if (puVar12 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103ad4) {
            puVar12 = (undefined4 *)0x2;
            goto LAB_0c471e4a;
          }
          puVar18 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103ad0 != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)0x2;
            puVar11 = puRam20103ad0;
            puRam20103ad0 = puVar18;
            goto LAB_0c471bf6;
          }
          puRam20103ad0 = puVar18;
          *puVar18 = 0;
          puVar12 = (undefined4 *)0x2;
          puRam20103ad4 = (undefined4 *)0x2;
LAB_0c471c14:
          iVar10 = 4;
          do {
            *(undefined4 *)((int)puRam20103ad0 + iVar10) = 0;
            piVar16 = piRam20103ad8;
            iVar10 = iVar10 + 4;
          } while ((int)puVar12 * 4 != iVar10);
          if (piRam20103ad8 != (int *)0x0) {
            uVar24 = (int)puVar12 - 1;
            puVar18 = (undefined4 *)piRam20103ad8[1];
            if ((uVar24 & (uint)puVar12) != 0) {
              if (puVar12 <= puVar18) {
                puVar18 = (undefined4 *)
                          ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
              }
              puRam20103ad0[(int)puVar18] = 0x20103ad8;
              piVar26 = (int *)*piVar16;
joined_r0x0c471c52:
              if (piVar26 != (int *)0x0) {
                do {
                  puVar11 = (undefined4 *)piVar26[1];
                  if (puVar12 <= puVar11) {
                    puVar11 = (undefined4 *)
                              ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                  }
                  if (puVar11 != puVar18) {
                    if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c471c64;
                    puRam20103ad0[(int)puVar11] = piVar16;
                  }
                  piVar9 = (int *)*piVar26;
                  puVar18 = puVar11;
                  piVar16 = piVar26;
                  piVar26 = piVar9;
                  if (piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c471ca4;
            }
LAB_0c47203c:
            piVar16 = piRam20103ad8;
            puRam20103ad0[(uint)puVar18 & uVar24] = 0x20103ad8;
            uVar5 = (uint)puVar18 & uVar24;
            piVar26 = (int *)*piVar16;
            while (piVar9 = piVar26, piVar9 != (int *)0x0) {
              uVar20 = piVar9[1] & uVar24;
              if (uVar5 != uVar20) {
                if (puRam20103ad0[uVar20] == 0) {
                  puRam20103ad0[uVar20] = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = *(int *)puRam20103ad0[uVar20];
                  *(int **)puRam20103ad0[uVar20] = piVar9;
                  uVar20 = uVar5;
                  piVar9 = piVar16;
                }
              }
              uVar5 = uVar20;
              piVar16 = piVar9;
              piVar26 = (int *)*piVar9;
            }
          }
        }
        else {
          if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
            puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
          }
          if (puRam20103ad4 < puVar12) {
            if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
            puVar18 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
            bVar29 = puRam20103ad0 != (undefined4 *)0x0;
            puVar11 = puRam20103ad0;
            puRam20103ad0 = puVar18;
            if (bVar29) {
LAB_0c471bf6:
              FUN_0c9c1eac(puVar11,(int)puRam20103ad4 << 2);
            }
            puRam20103ad4 = puVar12;
            *puRam20103ad0 = 0;
            if (puVar12 != (undefined4 *)0x1) goto LAB_0c471c14;
            if (piRam20103ad8 != (int *)0x0) {
              uVar24 = 0;
              puVar18 = (undefined4 *)piRam20103ad8[1];
              goto LAB_0c47203c;
            }
          }
          else {
LAB_0c471e4a:
            puVar18 = puRam20103ad4;
            if (puVar12 < puRam20103ad4) {
              fVar30 = (float)FPRoundInt((float)uRam20103adc / fRam20103ae0,0x20,1,0);
              puVar11 = (undefined4 *)((uint)(0.0 < fVar30) * (int)fVar30);
              if ((puRam20103ad4 < (undefined4 *)0x3) ||
                 (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) != 0)) {
                puVar11 = (undefined4 *)FUN_0c9b1a94();
                if (puVar12 < puVar11) {
LAB_0c471f78:
                  puVar12 = puVar11;
                  if (puVar18 <= puVar11) goto LAB_0c471ca4;
                }
                else {
LAB_0c4721b6:
                  puVar18 = puRam20103ad0;
                  if (puVar12 == (undefined4 *)0x0) {
                    if (puRam20103ad0 == (undefined4 *)0x0) {
                      puVar2 = (undefined4 *)0x0;
                      puRam20103ad0 = puVar12;
                    }
                    else {
                      puRam20103ad0 = puVar12;
                      FUN_0c9c1eac(puVar18,(int)puRam20103ad4 << 2);
                      puVar2 = puRam20103ad0;
                    }
                    puVar18 = (undefined4 *)0x0;
                    puVar11 = (undefined4 *)((int)puVar4 << 2);
                    puRam20103ad4 = puVar12;
                    goto LAB_0c4718a0;
                  }
                }
LAB_0c471e90:
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
              }
              else {
                if ((undefined4 *)0x1 < puVar11) {
                  puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                  if (puVar12 < puVar11) goto LAB_0c471f78;
                  goto LAB_0c471e90;
                }
                if (puVar11 <= puVar12) goto LAB_0c4721b6;
                puVar12 = (undefined4 *)0x1;
              }
              puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar18 = puRam20103ad0;
              bVar29 = puRam20103ad0 != (undefined4 *)0x0;
              puRam20103ad0 = puVar11;
              if (bVar29) {
                FUN_0c9c1eac(puVar18,(int)puRam20103ad4 << 2);
              }
              uVar24 = 0;
              puRam20103ad4 = puVar12;
              *puRam20103ad0 = 0;
              if (puVar12 == (undefined4 *)0x1) {
                if (piRam20103ad8 != (int *)0x0) {
                  puVar18 = (undefined4 *)piRam20103ad8[1];
                  goto LAB_0c472e1e;
                }
              }
              else {
                iVar10 = 4;
                do {
                  *(undefined4 *)((int)puRam20103ad0 + iVar10) = 0;
                  piVar16 = piRam20103ad8;
                  iVar10 = iVar10 + 4;
                } while ((int)puVar12 * 4 - iVar10 != 0);
                if (piRam20103ad8 != (int *)0x0) {
                  uVar24 = (int)puVar12 - 1;
                  puVar18 = (undefined4 *)piRam20103ad8[1];
                  if ((uVar24 & (uint)puVar12) != 0) {
                    if (puVar12 <= puVar18) {
                      puVar18 = (undefined4 *)
                                ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                    }
                    puRam20103ad0[(int)puVar18] = 0x20103ad8;
                    piVar26 = (int *)*piVar16;
joined_r0x0c471f14:
                    if (piVar26 != (int *)0x0) {
                      do {
                        puVar11 = (undefined4 *)piVar26[1];
                        if (puVar12 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                        }
                        if (puVar11 != puVar18) {
                          if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c471f2c;
                          puRam20103ad0[(int)puVar11] = piVar16;
                        }
                        piVar9 = (int *)*piVar26;
                        piVar16 = piVar26;
                        piVar26 = piVar9;
                        puVar18 = puVar11;
                        if (piVar9 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c471ca4;
                  }
LAB_0c472e1e:
                  piVar16 = piRam20103ad8;
                  puRam20103ad0[(uint)puVar18 & uVar24] = 0x20103ad8;
                  uVar5 = (uint)puVar18 & uVar24;
                  piVar26 = (int *)*piVar16;
                  while (piVar9 = piVar26, piVar9 != (int *)0x0) {
                    uVar20 = piVar9[1] & uVar24;
                    if (uVar20 != uVar5) {
                      if (puRam20103ad0[uVar20] == 0) {
                        puRam20103ad0[uVar20] = piVar16;
                      }
                      else {
                        *piVar16 = *piVar9;
                        *piVar9 = *(int *)puRam20103ad0[uVar20];
                        *(int **)puRam20103ad0[uVar20] = piVar9;
                        piVar9 = piVar16;
                        uVar20 = uVar5;
                      }
                    }
                    uVar5 = uVar20;
                    piVar16 = piVar9;
                    piVar26 = (int *)*piVar9;
                  }
                }
              }
            }
          }
        }
LAB_0c471ca4:
        puVar2 = puRam20103ad0;
        puVar18 = puRam20103ad4;
        if (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) == 0) {
          puVar4 = (undefined4 *)((uint)puVar4 & (int)puRam20103ad4 - 1U);
LAB_0c471cf8:
          puVar11 = (undefined4 *)((int)puVar4 << 2);
          goto LAB_0c4718a0;
        }
        if (puVar4 < puRam20103ad4) goto LAB_0c471cf8;
        iVar10 = (int)puVar4 - (int)puRam20103ad4 * ((uint)puVar4 / (uint)puRam20103ad4);
        puVar11 = (undefined4 *)(iVar10 * 4);
        piVar16 = (int *)puRam20103ad0[iVar10];
        if (piVar16 != (int *)0x0) goto LAB_0c4718aa;
LAB_0c471cc8:
        piVar16 = piVar14;
        *piVar14 = (int)piRam20103ad8;
        piRam20103ad8 = piVar16;
        *(undefined4 *)((int)puVar2 + (int)puVar11) = 0x20103ad8;
        if (*piVar14 != 0) {
          puVar4 = *(undefined4 **)(*piVar14 + 4);
          if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
            puVar4 = (undefined4 *)((uint)puVar4 & (int)puVar18 - 1U);
          }
          else if (puVar18 <= puVar4) {
            puVar4 = (undefined4 *)((int)puVar4 - (int)puVar18 * ((uint)puVar4 / (uint)puVar18));
          }
          puRam20103ad0[(int)puVar4] = piVar14;
        }
      }
      uRam20103adc = uRam20103adc + 1;
joined_r0x0c4718ea:
      if (puVar25 == &uStack_68) goto LAB_0c47158c;
      puVar25 = puVar25 + 7;
      puVar4 = (undefined4 *)puVar25[-7];
      puVar18 = puRam20103ad4;
    } while( true );
  }
LAB_0c470a98:
  fVar30 = (float)param_3[4];
  fVar32 = (float)(param_3[3] + 1);
  fVar31 = (float)uVar5 * fVar30;
  piVar14[1] = uVar20;
  *piVar14 = 0;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    if (uVar5 == 0) {
      uVar6 = 1;
      goto LAB_0c470cd8;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar6 = uVar5 * 2;
    if (uVar5 < 3) {
      uVar6 = uVar6 + 1;
    }
    else if ((uVar5 - 1 & uVar5) != 0) {
      uVar6 = uVar6 + 1;
    }
LAB_0c470cd8:
    fVar30 = (float)FPRoundInt(fVar32 / fVar30,0x20,1,0);
    uVar27 = (uint)(0.0 < fVar30) * (int)fVar30;
    if (uVar27 < uVar6) {
      uVar27 = uVar6;
    }
    if (uVar27 == 1) {
      uVar5 = param_3[1];
      if (1 < uVar5) {
        uVar27 = 2;
        goto LAB_0c470e68;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar10 = *param_3;
      *param_3 = (int)puVar4;
      if (iVar10 != 0) {
        uVar27 = 2;
LAB_0c470d26:
        FUN_0c9c1eac(iVar10,param_3[1] << 2);
        puVar4 = (undefined4 *)*param_3;
        goto LAB_0c470d34;
      }
      uVar27 = 2;
      *puVar4 = 0;
      param_3[1] = 2;
LAB_0c470d48:
      iVar10 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar10) = 0;
        iVar10 = iVar10 + 4;
        if (uVar27 * 4 == iVar10) break;
        puVar4 = (undefined4 *)*param_3;
      }
      piVar16 = (int *)param_3[2];
      if (piVar16 != (int *)0x0) {
        uVar24 = uVar27 - 1;
        uVar5 = piVar16[1];
        if ((uVar24 & uVar27) != 0) {
          if (uVar27 <= uVar5) {
            uVar5 = uVar5 - uVar27 * (uVar5 / uVar27);
          }
          *(int **)(*param_3 + uVar5 * 4) = param_3 + 2;
          piVar26 = (int *)*piVar16;
joined_r0x0c470d94:
          if (piVar26 != (int *)0x0) {
            do {
              uVar24 = piVar26[1];
              if (uVar27 <= uVar24) {
                uVar24 = uVar24 - uVar27 * (uVar24 / uVar27);
              }
              if (uVar24 != uVar5) {
                if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c470daa;
                *(int **)(*param_3 + uVar24 * 4) = piVar16;
              }
              piVar9 = (int *)*piVar26;
              uVar5 = uVar24;
              piVar16 = piVar26;
              piVar26 = piVar9;
              if (piVar9 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c470de8;
        }
LAB_0c47104e:
        uVar5 = uVar5 & uVar24;
        *(int **)(*param_3 + uVar5 * 4) = param_3 + 2;
        piVar26 = (int *)*piVar16;
joined_r0x0c471060:
        if (piVar26 != (int *)0x0) {
          do {
            uVar27 = uVar24 & piVar26[1];
            if (uVar27 != uVar5) {
              if (*(int *)(*param_3 + uVar27 * 4) != 0) goto code_r0x0c471078;
              *(int **)(*param_3 + uVar27 * 4) = piVar16;
            }
            piVar9 = (int *)*piVar26;
            uVar5 = uVar27;
            piVar16 = piVar26;
            piVar26 = piVar9;
            if (piVar9 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c470de8:
      uVar5 = param_3[1];
LAB_0c470dec:
      puVar1 = (uint *)*param_3;
      if ((uVar5 - 1 & uVar5) == 0) {
        uVar20 = uVar20 & uVar5 - 1;
      }
      else if (uVar5 <= uVar20) {
        iVar10 = uVar20 - uVar5 * (uVar20 / uVar5);
        iStack_2c = iVar10 * 4;
        piVar16 = (int *)puVar1[iVar10];
        goto joined_r0x0c470e10;
      }
    }
    else {
      if ((uVar27 - 1 & uVar27) != 0) {
        uVar27 = FUN_0c9b1a94(uVar27);
      }
      uVar5 = param_3[1];
      if (uVar5 < uVar27) {
        if (0x3fffffff < uVar27) goto LAB_0c4711b4;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar27 << 2);
        iVar10 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar10 != 0) goto LAB_0c470d26;
LAB_0c470d34:
        uVar24 = 0;
        param_3[1] = uVar27;
        *puVar4 = 0;
        if (uVar27 != 1) {
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c470d48;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          uVar5 = piVar16[1];
          goto LAB_0c47104e;
        }
        goto LAB_0c470de8;
      }
LAB_0c470e68:
      if (uVar5 <= uVar27) goto LAB_0c470dec;
      fVar30 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar6 = (uint)(0.0 < fVar30) * (int)fVar30;
      uVar24 = uVar27;
      if ((2 < uVar5) && ((uVar5 - 1 & uVar5) == 0)) {
        if (1 < uVar6) {
          uVar6 = 1 << (0x20U - LZCOUNT(uVar6 - 1) & 0xff);
          if (uVar27 < uVar6) goto LAB_0c470fe4;
          goto LAB_0c470ebc;
        }
        if (uVar6 <= uVar27) goto LAB_0c4710e6;
        uVar24 = 1;
LAB_0c470ec4:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
        iVar10 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar10 == 0) {
          param_3[1] = uVar24;
        }
        else {
          FUN_0c9c1eac(iVar10,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          param_3[1] = uVar24;
        }
        *puVar4 = 0;
        if (uVar24 == 1) {
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar27 = 0;
            uVar5 = piVar16[1];
LAB_0c471134:
            *(int **)(*param_3 + (uVar5 & uVar27) * 4) = param_3 + 2;
            uVar24 = uVar5 & uVar27;
            piVar26 = (int *)*piVar16;
            while (piVar9 = piVar26, piVar9 != (int *)0x0) {
              uVar5 = piVar9[1] & uVar27;
              if (uVar5 != uVar24) {
                if (*(int *)(*param_3 + uVar5 * 4) == 0) {
                  *(int **)(*param_3 + uVar5 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar9;
                  *piVar9 = **(undefined4 **)(*param_3 + uVar5 * 4);
                  **(int **)(*param_3 + uVar5 * 4) = (int)piVar9;
                  uVar5 = uVar24;
                  piVar9 = piVar16;
                }
              }
              uVar24 = uVar5;
              piVar16 = piVar9;
              piVar26 = (int *)*piVar9;
            }
          }
        }
        else {
          iVar10 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while (uVar24 * 4 != iVar10);
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar27 = uVar24 - 1;
            uVar5 = piVar16[1];
            if ((uVar27 & uVar24) == 0) goto LAB_0c471134;
            if (uVar24 <= uVar5) {
              uVar5 = uVar5 - uVar24 * (uVar5 / uVar24);
            }
            *(int **)(*param_3 + uVar5 * 4) = param_3 + 2;
            for (piVar26 = (int *)*piVar16; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              uVar27 = piVar26[1];
              if (uVar24 <= uVar27) {
                uVar27 = uVar27 - uVar24 * (uVar27 / uVar24);
              }
              if (uVar27 != uVar5) {
                if (*(int *)(*param_3 + uVar27 * 4) == 0) {
                  *(int **)(*param_3 + uVar27 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar26;
                  *piVar26 = **(int **)(*param_3 + uVar27 * 4);
                  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar26;
                  uVar27 = uVar5;
                  piVar26 = piVar16;
                }
              }
              piVar16 = piVar26;
              uVar5 = uVar27;
            }
          }
        }
        goto LAB_0c470de8;
      }
      uVar6 = FUN_0c9b1a94();
      if (uVar27 < uVar6) {
LAB_0c470fe4:
        uVar24 = uVar6;
        if (uVar5 <= uVar6) goto LAB_0c470de8;
LAB_0c470ebc:
        if (0x3fffffff < uVar24) goto LAB_0c4711b4;
        goto LAB_0c470ec4;
      }
LAB_0c4710e6:
      if (uVar27 != 0) goto LAB_0c470ebc;
      iVar10 = *param_3;
      *param_3 = 0;
      if (iVar10 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar10,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar5 = 0;
    }
    iStack_2c = uVar20 << 2;
  }
  piVar16 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c470e10:
  if (piVar16 == (int *)0x0) {
    iVar10 = param_3[2];
    param_3[2] = (int)piVar14;
    *piVar14 = iVar10;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar14 != 0) {
      uVar24 = *(uint *)(*piVar14 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar24 = uVar24 & uVar5 - 1;
      }
      else if (uVar5 <= uVar24) {
        uVar24 = uVar24 - uVar5 * (uVar24 / uVar5);
      }
      *(int **)(*param_3 + uVar24 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar16;
    *piVar16 = (int)piVar14;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c470aee:
  piVar14 = *(int **)(iStack_38 + 8);
  if (piVar14 != (int *)0x0) {
    puVar25 = puVar19 + 4;
LAB_0c470b04:
    do {
      puVar21 = (uint *)puVar19[4];
      puVar7 = puVar25;
      puVar22 = puVar25;
      if (puVar21 != (uint *)0x0) {
        uVar24 = puVar21[4];
        do {
          puVar7 = puVar21;
          if (piVar14[2] < (int)uVar24) {
            puVar17 = (uint *)*puVar21;
            puVar22 = puVar21;
          }
          else {
            if (piVar14[2] <= (int)uVar24) {
              if (*puVar22 != 0) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c470b04;
              }
              break;
            }
            puVar17 = (uint *)puVar21[1];
            puVar22 = puVar21 + 1;
          }
          if (puVar17 == (uint *)0x0) break;
          uVar24 = puVar17[4];
          puVar21 = puVar17;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar24 = piVar14[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar24;
      puVar1[2] = (uint)puVar7;
      *puVar22 = (uint)puVar1;
      uVar24 = *(uint *)puVar19[3];
      if (uVar24 != 0) {
        puVar19[3] = uVar24;
        puVar1 = (uint *)*puVar22;
      }
      puVar22 = (uint *)puVar19[4];
      bVar29 = puVar22 == puVar1;
      if (bVar29) {
        uVar24 = 1;
      }
      bVar13 = (byte)uVar24;
      if (!bVar29) {
        bVar13 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar13;
      puVar21 = puVar1;
      if (!bVar29) {
        do {
          puVar1 = puVar21;
          puVar7 = (uint *)puVar1[2];
          if ((byte)puVar7[3] != 0) break;
          puVar21 = (uint *)puVar7[2];
          puVar17 = (uint *)*puVar21;
          if (puVar7 == puVar17) {
            puVar17 = (uint *)puVar21[1];
            if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
              if ((uint *)*puVar7 != puVar1) {
                puVar1 = (uint *)puVar7[1];
                uVar24 = *puVar1;
                puVar7[1] = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar7;
                  puVar21 = (uint *)puVar7[2];
                }
                puVar1[2] = (uint)puVar21;
                puVar22 = (uint *)*puVar21;
                if (puVar7 == puVar22) {
                  *puVar21 = (uint)puVar1;
                }
                if (puVar7 != puVar22) {
                  puVar21[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar7;
                puVar7[2] = (uint)puVar1;
                puVar21 = (uint *)puVar1[2];
                puVar7 = puVar1;
              }
              *(byte *)(puVar7 + 3) = 1;
              uVar5 = *puVar21;
              *(byte *)(puVar21 + 3) = 0;
              uVar24 = *(uint *)(uVar5 + 4);
              *puVar21 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar21;
              }
              puVar22 = (uint *)puVar21[2];
              *(uint **)(uVar5 + 8) = puVar22;
              puVar1 = (uint *)*puVar22;
              if (puVar1 == puVar21) {
                *puVar22 = uVar5;
              }
              if (puVar1 != puVar21) {
                puVar22[1] = uVar5;
              }
              *(uint **)(uVar5 + 4) = puVar21;
              puVar21[2] = uVar5;
              break;
            }
          }
          else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
            if ((uint *)*puVar7 == puVar1) {
              uVar24 = puVar1[1];
              *puVar7 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar7;
                puVar21 = (uint *)puVar7[2];
              }
              puVar1[2] = (uint)puVar21;
              puVar22 = (uint *)*puVar21;
              if (puVar7 == puVar22) {
                *puVar21 = (uint)puVar1;
              }
              if (puVar7 != puVar22) {
                puVar21[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar7;
              puVar7[2] = (uint)puVar1;
              puVar21 = (uint *)puVar1[2];
              puVar7 = puVar1;
            }
            *(byte *)(puVar7 + 3) = 1;
            puVar22 = (uint *)puVar21[1];
            *(byte *)(puVar21 + 3) = 0;
            uVar24 = *puVar22;
            puVar21[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar21;
            }
            puVar4 = (undefined4 *)puVar21[2];
            puVar22[2] = (uint)puVar4;
            puVar1 = (uint *)*puVar4;
            if (puVar1 == puVar21) {
              *puVar4 = puVar22;
            }
            if (puVar1 != puVar21) {
              puVar4[1] = puVar22;
            }
            *puVar22 = (uint)puVar21;
            puVar21[2] = (uint)puVar22;
            puVar19[5] = puVar19[5] + 1;
            goto LAB_0c470c02;
          }
          puVar1 = (uint *)(uint)(puVar22 == puVar21);
          *(byte *)(puVar7 + 3) = 1;
          *(bool *)(puVar21 + 3) = puVar22 == puVar21;
          *(byte *)(puVar17 + 3) = 1;
        } while (puVar22 != puVar21);
      }
      puVar19[5] = puVar19[5] + 1;
LAB_0c470c02:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  return puVar1;
code_r0x0c470daa:
  *piVar16 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c470d94;
code_r0x0c471078:
  *piVar16 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar27 * 4);
  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c471060;
code_r0x0c4722ec:
  *piVar26 = *piVar9;
  *piVar9 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar9;
  piVar9 = (int *)*piVar26;
  goto joined_r0x0c4722da;
code_r0x0c471f2c:
  *piVar16 = *piVar26;
  *piVar26 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c471f14;
code_r0x0c471c64:
  *piVar16 = *piVar26;
  *piVar26 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c471c52;
code_r0x0c472422:
  *piVar26 = *piVar23;
  *piVar23 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar23;
  piVar9 = (int *)*piVar26;
  goto joined_r0x0c47240c;
code_r0x0c471dee:
  *piVar16 = *piVar26;
  *piVar26 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c471dcc;
code_r0x0c471b0c:
  *piVar16 = *piVar26;
  *piVar26 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar26;
  piVar26 = (int *)*piVar16;
  goto joined_r0x0c471afc;
}


