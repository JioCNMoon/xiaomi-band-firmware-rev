// FUN_0c920220 @ 0xc920220  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c920220(void)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  int *piVar24;
  int *piVar25;
  uint unaff_r4;
  int *unaff_r5;
  uint *puVar26;
  int *unaff_r6;
  uint *puVar27;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint *puVar28;
  uint uVar29;
  byte *pbVar30;
  uint *puVar31;
  uint **ppuVar32;
  undefined1 *puVar33;
  uint uVar34;
  uint *puVar35;
  uint *puVar36;
  bool bVar37;
  undefined1 uVar38;
  char cVar39;
  float fVar40;
  float fVar41;
  uint uVar42;
  float fVar43;
  undefined8 uVar44;
  undefined1 auStack_2a8 [4];
  uint *puStack_2a4;
  uint *puStack_2a0;
  int *piStack_29c;
  int iStack_298;
  undefined4 uStack_294;
  uint *puStack_290;
  uint *puStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  uint *puStack_280;
  uint *puStack_27c;
  uint *puStack_278;
  uint *puStack_274;
  uint uStack_26c;
  undefined1 uStack_268;
  undefined2 uStack_267;
  undefined1 uStack_265;
  uint uStack_264;
  uint uStack_260;
  byte bStack_25c;
  undefined1 uStack_25b;
  undefined2 uStack_25a;
  undefined4 uStack_258;
  uint uStack_254;
  undefined1 uStack_250;
  undefined2 uStack_24f;
  byte bStack_24d;
  uint uStack_24c;
  uint uStack_248;
  undefined1 uStack_244;
  undefined2 uStack_243;
  byte bStack_241;
  uint uStack_240;
  undefined4 uStack_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  uint uStack_22c;
  undefined4 uStack_228;
  uint uStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  uint uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  uint uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  uint uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  uint uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  uint uStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  uint *puStack_158;
  undefined *puStack_154;
  uint uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined1 uStack_144;
  uint uStack_140;
  undefined *puStack_13c;
  undefined *puStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  uint uStack_c;
  byte *pbVar4;
  
  fVar41 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
  uVar42 = (uint)(0.0 < fVar41) * (int)fVar41;
  if ((unaff_r8 < 3) || ((unaff_r8 - 1 & unaff_r8) != 0)) {
    uVar42 = FUN_0c14b6ec();
    if (unaff_r9 < uVar42) {
FUN_0c920250:
      unaff_r9 = uVar42;
      if (uVar42 < unaff_r8) goto LAB_0c920254;
      goto LAB_0c9201e2;
    }
LAB_0c9204ae:
    if (unaff_r9 != 0) {
LAB_0c920254:
      if (0x3fffffff < unaff_r9) {
        heapcheck();
        puVar26 = puRam2013d72c;
        uStack_c = unaff_r9;
        ppuVar32 = &puStack_280;
        uStack_265 = uRam2cca7802;
        puVar21 = (uint *)0x0;
        uStack_267 = uRam2cca7800;
        uStack_26c = CONCAT31((int3)uRam2cca77fc,0xe);
        uStack_268 = (undefined1)((uint)uRam2cca77fc >> 0x18);
        uStack_264 = uStack_264 & 0xffffff00;
        puStack_158 = (uint *)&UNK_0c9de0d9;
        puStack_154 = &UNK_0c9e2571;
        uStack_15c = 0x25;
        uStack_218 = CONCAT13(uRam2cca7802,CONCAT21(uRam2cca7800,uStack_268));
        uStack_21c = uStack_26c;
        uStack_214 = uStack_264;
        uStack_144 = 2;
        uStack_150 = uStack_26c;
        uStack_14c = uStack_218;
        uStack_148 = uStack_264;
        uStack_25b = 0;
        uStack_260 = CONCAT31((int3)uRam2cca76ac,8);
        bStack_25c = (byte)((uint)uRam2cca76ac >> 0x18);
        uStack_200 = CONCAT22(uStack_25a,(ushort)bStack_25c);
        uStack_204 = uStack_260;
        uStack_1fc = uStack_258;
        uStack_140 = 0x9c;
        puStack_13c = &UNK_0c9de651;
        puStack_138 = &UNK_0c9de221;
        uStack_124 = 0x58;
        uStack_128 = 0x12;
        puStack_11c = &UNK_0c9e25ad;
        uStack_120 = _FUN_0c920878;
        bStack_24d = bRam2cca780a;
        puStack_274 = (uint *)(uint)bRam2cca780a;
        uStack_134 = uStack_260;
        uStack_130 = uStack_200;
        uStack_12c = uStack_258;
        uStack_24c = uStack_24c & 0xffffff00;
        uStack_24f = uRam2cca7808;
        uStack_254._1_3_ = (undefined3)uRam2cca7804;
        uStack_254 = CONCAT31(uStack_254._1_3_,0xe);
        uStack_250 = (undefined1)((uint)uRam2cca7804 >> 0x18);
        uStack_1e8 = CONCAT13(bRam2cca780a,CONCAT21(uRam2cca7808,uStack_250));
        uStack_1ec = uStack_254;
        uStack_1e4 = uStack_24c;
        uStack_118 = uStack_254;
        uStack_114 = uStack_1e8;
        uStack_110 = uStack_24c;
        puStack_100 = &UNK_0c9e25ad;
        bStack_241 = bRam2cca780a;
        uStack_108 = 0xb;
        uStack_104 = _FUN_0c920878;
        uStack_243 = uRam2cca7808;
        uStack_248 = CONCAT31(uStack_254._1_3_,0xe);
        uStack_240 = uStack_240 & 0xffffff00;
        uStack_1d0 = CONCAT13(bRam2cca780a,CONCAT21(uRam2cca7808,uStack_250));
        uStack_1d4 = uStack_248;
        uStack_1cc = uStack_240;
        uStack_10c = 2;
        uStack_f0 = 2;
        uStack_fc = uStack_248;
        uStack_f8 = uStack_1d0;
        uStack_f4 = uStack_240;
        uStack_238 = uStack_238 & 0xffffff00;
        uStack_23c = CONCAT13(uRam2cc97c0e,CONCAT21(uRam2cc97c0c,6));
        uStack_1bc = uStack_23c;
        uStack_1b8 = uStack_238;
        uStack_1b4 = uStack_234;
        uStack_ec = 0x99;
        uStack_d0 = 0xa4;
        puStack_e8 = &UNK_0c9de149;
        puStack_e4 = &UNK_0c9de27d;
        uStack_230 = CONCAT13(uRam2cc97c0e,CONCAT21(uRam2cc97c0c,6));
        puStack_cc = &UNK_0c9de175;
        uStack_22c = uStack_22c & 0xffffff00;
        puStack_c8 = &UNK_0c9de2d1;
        uStack_d4 = 2;
        uStack_e0 = uStack_23c;
        uStack_dc = uStack_238;
        uStack_d8 = uStack_234;
        uStack_1a4 = uStack_230;
        uStack_1a0 = uStack_22c;
        uStack_19c = uStack_228;
        uStack_c4 = uStack_230;
        uStack_c0 = uStack_22c;
        uStack_bc = uStack_228;
        puStack_b0 = &UNK_0c9de1a9;
        uStack_b4 = 0x23;
        puStack_ac = &UNK_0c9de379;
        puStack_94 = &UNK_0c9de1d1;
        uStack_98 = 0x24;
        puStack_90 = &UNK_0c9de405;
        puStack_78 = &UNK_0c9de1f9;
        puStack_74 = &UNK_0c9de491;
        uStack_64 = 0x12;
        uStack_60 = 0xb1;
        uStack_7c = 0x7e;
        uStack_5c = _FUN_0c9208a8;
        puStack_58 = &UNK_0c9de53d;
        uStack_44 = 0x46;
        uStack_b8 = 2;
        puStack_40 = &UNK_0c9de5b5;
        puVar15 = (uint *)&UNK_0c9de5c1;
        uStack_a8 = 0;
        puStack_3c = &UNK_0c9de5c1;
        uStack_38 = 0;
        uStack_9c = 2;
        uStack_8c = 0;
        uStack_80 = 2;
        uStack_70 = 0;
        uStack_54 = 0;
        uStack_48 = 2;
        uStack_2c = 2;
        uStack_244 = uStack_250;
        if (puRam2013d72c != (uint *)0x0) {
          do {
            puVar15 = puRam2013d728;
            puRam2013d728[(int)puVar21] = 0;
            puVar27 = puRam2013d730;
            puVar21 = (uint *)((int)puVar21 + 1);
          } while (puVar26 != puVar21);
          puRam2013d730 = (uint *)0x0;
          uRam2013d734 = 0;
          if (puVar27 != (uint *)0x0) {
            puVar26 = &uStack_140;
            do {
              puVar28 = puVar27 + 2;
              puVar27[2] = puVar26[-7];
              puVar27[3] = puVar26[-6];
              puVar27[4] = puVar26[-5];
              puStack_274 = puVar26;
              FUN_0c15daf8(puVar27 + 5,puVar26 + -4);
              puVar9 = (uint *)*puVar28;
              *(char *)(puVar27 + 8) = (char)puVar26[-1];
              puVar21 = (uint *)*puVar27;
              puVar27[1] = (uint)puVar9;
              if (puRam2013d72c == (uint *)0x0) {
                fVar41 = (float)FPRoundInt((float)(uRam2013d734 + 1) / fRam2013d738,0x20,1,0);
                puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                if (puVar28 < (uint *)0x2) {
                  puVar15 = (uint *)FUN_0c689664(8);
                  if (puRam2013d728 != (uint *)0x0) {
                    puVar28 = (uint *)0x2;
                    puVar9 = puRam2013d728;
                    puRam2013d728 = puVar15;
                    goto LAB_0c921638;
                  }
                  puVar28 = (uint *)0x2;
                  puRam2013d728 = puVar15;
                  *puVar15 = 0;
                  puRam2013d72c = (uint *)0x2;
LAB_0c921654:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013d728 + iVar7) = 0;
                    puVar15 = puRam2013d730;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar28 * 4 - iVar7 != 0);
                  if (puRam2013d730 != (uint *)0x0) {
                    uVar42 = (int)puVar28 - 1;
                    puVar9 = (uint *)puRam2013d730[1];
                    if ((uVar42 & (uint)puVar28) != 0) {
                      if (puVar28 <= puVar9) {
                        puVar9 = (uint *)((int)puVar9 -
                                         (int)puVar28 * ((uint)puVar9 / (uint)puVar28));
                      }
                      puRam2013d728[(int)puVar9] = 0x2013d730;
                      puVar12 = (uint *)*puVar15;
joined_r0x0c921692:
                      if (puVar12 != (uint *)0x0) {
                        do {
                          puVar35 = (uint *)puVar12[1];
                          if (puVar28 <= puVar35) {
                            puVar35 = (uint *)((int)puVar35 -
                                              (int)puVar28 * ((uint)puVar35 / (uint)puVar28));
                          }
                          if (puVar35 != puVar9) {
                            if (puRam2013d728[(int)puVar35] != 0) goto code_r0x0c9216a4;
                            puRam2013d728[(int)puVar35] = (uint)puVar15;
                          }
                          puVar31 = (uint *)*puVar12;
                          puVar9 = puVar35;
                          puVar15 = puVar12;
                          puVar12 = puVar31;
                          if (puVar31 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c9216e4;
                    }
                    goto LAB_0c921e2a;
                  }
                }
                else {
                  if (puVar28 == (uint *)0x0) {
                    puVar28 = (uint *)0x1;
                  }
                  puVar9 = (uint *)((int)puVar28 + -1);
                  if (((uint)puVar9 & (uint)puVar28) != 0) goto LAB_0c921b7e;
LAB_0c92161e:
                  uVar38 = (uint *)0x3fffffff < puVar28;
                  cVar39 = SBORROW4((int)puVar28,0x40000000);
                  puVar12 = puRam2013d72c;
                  if ((bool)uVar38) goto LAB_0c9223ae;
                  puVar15 = (uint *)FUN_0c689664((int)puVar28 << 2);
                  bVar37 = puRam2013d728 != (uint *)0x0;
                  puVar9 = puRam2013d728;
                  puRam2013d728 = puVar15;
                  if (bVar37) {
LAB_0c921638:
                    FUN_0c688864(puVar9,(int)puRam2013d72c << 2);
                  }
                  puRam2013d72c = puVar28;
                  *puRam2013d728 = 0;
                  if (puVar28 != (uint *)0x1) goto LAB_0c921654;
                  if (puRam2013d730 == (uint *)0x0) goto LAB_0c9216e4;
                  uVar42 = 0;
                  puVar9 = (uint *)puRam2013d730[1];
LAB_0c921e2a:
                  puVar15 = puRam2013d730;
                  puRam2013d728[(uint)puVar9 & uVar42] = 0x2013d730;
                  uVar34 = (uint)puVar9 & uVar42;
                  puVar9 = (uint *)*puVar15;
                  while (puVar28 = puVar9, puVar28 != (uint *)0x0) {
                    uVar8 = puVar28[1] & uVar42;
                    if (uVar8 != uVar34) {
                      if (puRam2013d728[uVar8] == 0) {
                        puRam2013d728[uVar8] = (uint)puVar15;
                      }
                      else {
                        *puVar15 = *puVar28;
                        *puVar28 = *(uint *)puRam2013d728[uVar8];
                        *(uint **)puRam2013d728[uVar8] = puVar28;
                        uVar8 = uVar34;
                        puVar28 = puVar15;
                      }
                    }
                    uVar34 = uVar8;
                    puVar15 = puVar28;
                    puVar9 = (uint *)*puVar28;
                  }
                }
LAB_0c9216e4:
                uVar42 = (int)puRam2013d72c - 1;
                puVar9 = (uint *)puVar27[1];
                puVar12 = (uint *)(uVar42 & (uint)puRam2013d72c);
LAB_0c9216f4:
                puVar15 = puRam2013d728;
                puVar35 = puRam2013d72c;
                if (puVar12 == (uint *)0x0) goto LAB_0c921a4c;
                if (puRam2013d72c <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 -
                                   (int)puRam2013d72c * ((uint)puVar9 / (uint)puRam2013d72c));
                }
                puVar6 = (undefined4 *)puRam2013d728[(int)puVar9];
                if (puVar6 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
                puVar15 = (uint *)*puVar6;
                *puVar27 = (uint)puVar15;
                *puVar6 = puVar27;
              }
              else {
                uVar42 = (int)puRam2013d72c - 1;
                puVar12 = (uint *)((uint)puRam2013d72c & uVar42);
                if (puVar12 != (uint *)0x0) {
                  puVar35 = puVar9;
                  if (puRam2013d72c <= puVar9) {
                    puVar35 = (uint *)((int)puVar9 -
                                      (int)puRam2013d72c * ((uint)puVar9 / (uint)puRam2013d72c));
                  }
                  piVar20 = (int *)puRam2013d728[(int)puVar35];
                  if (piVar20 == (int *)0x0) goto LAB_0c921ad8;
LAB_0c92084a:
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) goto LAB_0c921ad8;
                  if (puVar12 == (uint *)0x0) {
                    do {
                      while (puVar9 != (uint *)piVar20[1]) {
                        puVar15 = (uint *)(uVar42 & (uint)piVar20[1]);
                        if ((puVar35 != puVar15) ||
                           (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c92197c;
                      }
                      puVar15 = (uint *)*puVar28;
                      if ((uint *)piVar20[2] == puVar15) goto LAB_0c9208ea;
                      piVar20 = (int *)*piVar20;
                    } while (piVar20 != (int *)0x0);
                  }
                  else {
                    puStack_278 = puVar12;
                    do {
                      puVar15 = (uint *)piVar20[1];
                      if (puVar9 == puVar15) {
                        puVar15 = (uint *)piVar20[2];
                        if ((uint *)*puVar28 == puVar15) goto LAB_0c9208ea;
                      }
                      else {
                        if (puRam2013d72c <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puRam2013d72c *
                                            ((uint)puVar15 / (uint)puRam2013d72c));
                        }
                        if (puVar35 != puVar15) break;
                      }
                      piVar20 = (int *)*piVar20;
                    } while (piVar20 != (int *)0x0);
                  }
LAB_0c92197c:
                  fVar40 = (float)(uRam2013d734 + 1);
                  fVar41 = (float)puRam2013d72c * fRam2013d738;
                  if (fVar40 != fVar41 && fVar40 < fVar41 == (NAN(fVar40) || NAN(fVar41)))
                  goto LAB_0c9219a6;
                  puVar12 = (uint *)((uint)puRam2013d72c & uVar42);
                  goto LAB_0c9216f4;
                }
                puVar35 = (uint *)((uint)puVar9 & uVar42);
                piVar20 = (int *)puRam2013d728[(int)puVar35];
                if (piVar20 != (int *)0x0) goto LAB_0c92084a;
LAB_0c921ad8:
                fVar40 = (float)(uRam2013d734 + 1);
                fVar41 = (float)puRam2013d72c * fRam2013d738;
                puVar15 = puRam2013d728;
                if (fVar40 == fVar41 || fVar40 < fVar41 != (NAN(fVar40) || NAN(fVar41)))
                goto LAB_0c9216f4;
LAB_0c9219a6:
                puVar35 = (uint *)((int)puRam2013d72c * 2);
                if (puRam2013d72c < (uint *)0x3) {
                  fVar41 = (float)FPRoundInt(fVar40 / fRam2013d738,0x20,1,0);
                  puVar9 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                  puVar28 = (uint *)((int)puVar35 + 1);
                  if ((uint *)((int)puVar35 + 1) < puVar9) {
                    puVar28 = puVar9;
                  }
                  puVar9 = (uint *)((int)puVar28 + -1);
                  if (((uint)puVar9 & (uint)puVar28) == 0) goto LAB_0c92161e;
LAB_0c921b7e:
                  puVar28 = (uint *)FUN_0c14b6ec(puVar28);
LAB_0c9219da:
                  if (puRam2013d72c < puVar28) goto LAB_0c92161e;
                  if (puVar28 < puRam2013d72c) goto LAB_0c9219e4;
                  goto LAB_0c9216e4;
                }
                fVar41 = (float)FPRoundInt(fVar40 / fRam2013d738,0x20,1,0);
                puVar9 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                if (puVar12 != (uint *)0x0) {
                  puVar35 = (uint *)((int)puVar35 + 1);
                }
                puVar28 = puVar35;
                if (puVar35 < puVar9) {
                  puVar28 = puVar9;
                }
                if (puVar28 != (uint *)0x1) {
                  puVar9 = (uint *)((int)puVar28 + -1);
                  if (((uint)puVar9 & (uint)puVar28) != 0) goto LAB_0c921b7e;
                  goto LAB_0c9219da;
                }
                puVar28 = (uint *)0x2;
LAB_0c9219e4:
                puVar12 = puRam2013d72c;
                fVar41 = (float)FPRoundInt((float)uRam2013d734 / fRam2013d738,0x20,1,0);
                puVar35 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                if (((uint *)0x2 < puRam2013d72c) &&
                   (puVar9 = (uint *)((int)puRam2013d72c + -1),
                   ((uint)puVar9 & (uint)puRam2013d72c) == 0)) {
                  if ((uint *)0x1 < puVar35) {
                    puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar35 + -1));
                    puVar35 = (uint *)(1 << ((uint)puVar9 & 0xff));
                    if (puVar28 < puVar35) goto FUN_0c921ce8;
                    goto LAB_0c921cee;
                  }
                  if (puVar35 <= puVar28) goto LAB_0c921a1a;
                  puVar28 = (uint *)0x1;
LAB_0c921cf6:
                  puVar9 = (uint *)FUN_0c689664((int)puVar28 * 4);
                  puVar15 = puRam2013d728;
                  bVar37 = puRam2013d728 != (uint *)0x0;
                  puRam2013d728 = puVar9;
                  if (bVar37) {
                    FUN_0c688864(puVar15,(int)puRam2013d72c << 2);
                  }
                  uVar42 = 0;
                  puRam2013d72c = puVar28;
                  *puRam2013d728 = 0;
                  if (puVar28 == (uint *)0x1) {
                    if (puRam2013d730 != (uint *)0x0) {
                      puVar15 = (uint *)puRam2013d730[1];
LAB_0c92232e:
                      puVar9 = puRam2013d730;
                      puRam2013d728[(uint)puVar15 & uVar42] = 0x2013d730;
                      uVar34 = (uint)puVar15 & uVar42;
                      puVar15 = (uint *)*puVar9;
                      while (puVar28 = puVar15, puVar28 != (uint *)0x0) {
                        uVar8 = puVar28[1] & uVar42;
                        if (uVar8 != uVar34) {
                          if (puRam2013d728[uVar8] == 0) {
                            puRam2013d728[uVar8] = (uint)puVar9;
                          }
                          else {
                            *puVar9 = *puVar28;
                            *puVar28 = *(uint *)puRam2013d728[uVar8];
                            *(uint **)puRam2013d728[uVar8] = puVar28;
                            uVar8 = uVar34;
                            puVar28 = puVar9;
                          }
                        }
                        uVar34 = uVar8;
                        puVar9 = puVar28;
                        puVar15 = (uint *)*puVar28;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d728 + iVar7) = 0;
                      puVar9 = puRam2013d730;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar28 * 4 != iVar7);
                    if (puRam2013d730 != (uint *)0x0) {
                      uVar42 = (int)puVar28 - 1;
                      puVar15 = (uint *)puRam2013d730[1];
                      if ((uVar42 & (uint)puVar28) == 0) goto LAB_0c92232e;
                      if (puVar28 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
                      }
                      puRam2013d728[(int)puVar15] = 0x2013d730;
LAB_0c921d64:
                      puVar35 = puVar9;
                      puVar12 = puVar15;
                      puVar9 = (uint *)*puVar35;
                      if (puVar9 != (uint *)0x0) {
                        while( true ) {
                          puVar15 = (uint *)puVar9[1];
                          if (puVar28 <= puVar15) {
                            puVar15 = (uint *)((int)puVar15 -
                                              (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
                          }
                          if (puVar15 == puVar12) goto LAB_0c921d64;
                          if (puRam2013d728[(int)puVar15] == 0) break;
                          *puVar35 = *puVar9;
                          *puVar9 = *(uint *)puRam2013d728[(int)puVar15];
                          *(uint **)puRam2013d728[(int)puVar15] = puVar9;
                          puVar9 = (uint *)*puVar35;
                          if (puVar9 == (uint *)0x0) goto LAB_0c9216e4;
                        }
                        puRam2013d728[(int)puVar15] = (uint)puVar35;
                        goto LAB_0c921d64;
                      }
                    }
                  }
                  goto LAB_0c9216e4;
                }
                puVar35 = (uint *)FUN_0c14b6ec();
                if (puVar28 < puVar35) {
FUN_0c921ce8:
                  puVar28 = puVar35;
                  if (puVar12 <= puVar35) goto LAB_0c9216e4;
LAB_0c921cee:
                  uVar38 = (uint *)0x3fffffff < puVar28;
                  cVar39 = SBORROW4((int)puVar28,0x40000000);
                  if (!(bool)uVar38) goto LAB_0c921cf6;
                  goto LAB_0c9223ae;
                }
LAB_0c921a1a:
                puVar35 = puRam2013d728;
                if (puVar28 != (uint *)0x0) goto LAB_0c921cee;
                if (puRam2013d728 == (uint *)0x0) {
                  puVar15 = (uint *)0x0;
                  puRam2013d728 = puVar28;
                }
                else {
                  puRam2013d728 = puVar28;
                  FUN_0c688864(puVar35,(int)puRam2013d72c << 2);
                  puVar15 = puRam2013d728;
                }
                uVar42 = 0xffffffff;
                puVar9 = (uint *)puVar27[1];
                puVar35 = (uint *)0x0;
                puRam2013d72c = puVar28;
LAB_0c921a4c:
                puVar9 = (uint *)((uint)puVar9 & uVar42);
                puVar6 = (undefined4 *)puVar15[(int)puVar9];
                puVar12 = (uint *)0x0;
                if (puVar6 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
                *puVar27 = (uint)puRam2013d730;
                puRam2013d730 = puVar27;
                puRam2013d728[(int)puVar9] = 0x2013d730;
                puVar9 = puRam2013d728;
                puVar15 = (uint *)0x2013d730;
                if (*puVar27 != 0) {
                  puVar15 = *(uint **)(*puVar27 + 4);
                  if (puVar12 == (uint *)0x0) {
                    puVar15 = (uint *)((uint)puVar15 & uVar42);
                  }
                  else if (puVar35 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar35 * ((uint)puVar15 / (uint)puVar35)
                                      );
                  }
                  puRam2013d728[(int)puVar15] = (uint)puVar27;
                  puVar15 = puVar9;
                }
              }
              uRam2013d734 = uRam2013d734 + 1;
LAB_0c9208ea:
              if (puVar21 == (uint *)0x0) goto LAB_0c920938;
              puVar26 = puVar26 + 7;
              puVar27 = puVar21;
            } while (puVar26 != &uStack_c);
            bVar1 = (byte)puVar21[5];
            puVar15 = (uint *)*puVar21;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
                FUN_0c688864(puVar21,0x24);
              }
              else {
                FUN_0c688864(puVar21,0x24);
              }
              if (puVar15 == (uint *)0x0) break;
              bVar1 = (byte)puVar15[5];
              puVar21 = puVar15;
              puVar15 = (uint *)*puVar15;
            }
LAB_0c920938:
            puVar15 = &uStack_28;
            if (puStack_274 != puVar15) goto LAB_0c920b68;
LAB_0c920944:
            if ((int)(uStack_38 << 0x1f) < 0) {
              FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
            }
            if ((int)(uStack_54 << 0x1f) < 0) {
              FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
            }
            if ((int)(uStack_70 << 0x1f) < 0) {
              FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
            }
            if ((int)(uStack_8c << 0x1f) < 0) {
              FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
            }
            if ((int)(uStack_a8 << 0x1f) < 0) {
              FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
            }
            if ((int)(uStack_c4 << 0x1f) < 0) {
              FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
            }
            if ((int)(uStack_e0 << 0x1f) < 0) {
              FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
            }
            if ((int)(uStack_fc << 0x1f) < 0) {
              FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
            }
            if ((int)(uStack_118 << 0x1f) < 0) {
              FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
            }
            if ((int)(uStack_134 << 0x1f) < 0) {
              FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
            }
            if ((int)(uStack_150 << 0x1f) < 0) {
              FUN_0c688864(uStack_148,uStack_150 & 0xfffffffe);
            }
            puVar26 = puRam2013d718;
            puVar21 = (uint *)0x0;
            uStack_178 = 0x112;
            puVar12 = (uint *)0x2013d714;
            puStack_174 = &UNK_0c9de689;
            puStack_170 = &UNK_0c9ddf21;
            uStack_16c = 0;
            uStack_17c = 2;
            uStack_160 = 2;
            puVar15 = (uint *)&UNK_0c9de325;
            uStack_194 = 0xe7;
            puStack_190 = &UNK_0c9de86d;
            uStack_188 = 0;
            puStack_18c = &UNK_0c9de325;
            if (puRam2013d718 != (uint *)0x0) {
              do {
                puVar15 = puRam2013d714;
                puRam2013d714[(int)puVar21] = 0;
                puVar27 = puRam2013d71c;
                puVar21 = (uint *)((int)puVar21 + 1);
              } while (puVar26 != puVar21);
              puRam2013d71c = (uint *)0x0;
              uRam2013d720 = 0;
              if (puVar27 != (uint *)0x0) {
                puVar26 = &uStack_178;
                do {
                  puVar28 = puVar27 + 2;
                  puVar27[2] = puVar26[-7];
                  puVar27[3] = puVar26[-6];
                  puVar27[4] = puVar26[-5];
                  puStack_274 = puVar26;
                  FUN_0c15daf8(puVar27 + 5,puVar26 + -4);
                  puVar9 = (uint *)*puVar28;
                  *(char *)(puVar27 + 8) = (char)puVar26[-1];
                  puVar21 = (uint *)*puVar27;
                  puVar27[1] = (uint)puVar9;
                  if (puRam2013d718 == (uint *)0x0) {
                    fVar41 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
                    puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                    if (puVar28 < (uint *)0x2) {
                      puVar15 = (uint *)FUN_0c689664(8);
                      if (puRam2013d714 != (uint *)0x0) {
                        puVar28 = (uint *)0x2;
                        puVar9 = puRam2013d714;
                        puRam2013d714 = puVar15;
                        goto LAB_0c921772;
                      }
                      puVar28 = (uint *)0x2;
                      puRam2013d714 = puVar15;
                      *puVar15 = 0;
                      puRam2013d718 = (uint *)0x2;
LAB_0c921788:
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013d714 + iVar7) = 0;
                        puVar15 = puRam2013d71c;
                        iVar7 = iVar7 + 4;
                      } while (iVar7 != (int)puVar28 * 4);
                      if (puRam2013d71c != (uint *)0x0) {
                        uVar42 = (int)puVar28 - 1;
                        puVar9 = (uint *)puRam2013d71c[1];
                        if ((uVar42 & (uint)puVar28) != 0) {
                          if (puVar28 <= puVar9) {
                            puVar9 = (uint *)((int)puVar9 -
                                             (int)puVar28 * ((uint)puVar9 / (uint)puVar28));
                          }
                          puRam2013d714[(int)puVar9] = 0x2013d71c;
                          puVar35 = (uint *)*puVar15;
joined_r0x0c9217c4:
                          if (puVar35 != (uint *)0x0) {
                            do {
                              puVar31 = puVar35;
                              puVar36 = (uint *)puVar31[1];
                              if (puVar28 <= puVar36) {
                                puVar36 = (uint *)((int)puVar36 -
                                                  (int)puVar28 * ((uint)puVar36 / (uint)puVar28));
                              }
                              if (puVar36 != puVar9) {
                                if (puRam2013d714[(int)puVar36] != 0) goto code_r0x0c9217da;
                                puRam2013d714[(int)puVar36] = (uint)puVar15;
                              }
                              puVar35 = (uint *)*puVar31;
                              puVar9 = puVar36;
                              puVar15 = puVar31;
                              if ((uint *)*puVar31 == (uint *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c921818;
                        }
                        goto LAB_0c921dbc;
                      }
                    }
                    else {
                      if (puVar28 == (uint *)0x0) {
                        puVar28 = (uint *)0x1;
                      }
                      puVar9 = (uint *)((int)puVar28 + -1);
                      if (((uint)puVar9 & (uint)puVar28) != 0) goto LAB_0c921bae;
LAB_0c92175c:
                      uVar38 = (uint *)0x3fffffff < puVar28;
                      cVar39 = SBORROW4((int)puVar28,0x40000000);
                      if ((bool)uVar38) goto LAB_0c9223ae;
                      puVar15 = (uint *)FUN_0c689664((int)puVar28 << 2);
                      bVar37 = puRam2013d714 != (uint *)0x0;
                      puVar9 = puRam2013d714;
                      puRam2013d714 = puVar15;
                      if (bVar37) {
LAB_0c921772:
                        FUN_0c688864(puVar9,(int)puRam2013d718 << 2);
                      }
                      puRam2013d718 = puVar28;
                      *puRam2013d714 = 0;
                      if (puVar28 != (uint *)0x1) goto LAB_0c921788;
                      if (puRam2013d71c == (uint *)0x0) goto LAB_0c921818;
                      uVar42 = 0;
                      puVar9 = (uint *)puRam2013d71c[1];
LAB_0c921dbc:
                      puVar15 = puRam2013d71c;
                      puRam2013d714[(uint)puVar9 & uVar42] = 0x2013d71c;
                      uVar34 = (uint)puVar9 & uVar42;
                      puVar9 = (uint *)*puVar15;
                      while (puVar28 = puVar9, puVar28 != (uint *)0x0) {
                        uVar8 = puVar28[1] & uVar42;
                        if (uVar8 != uVar34) {
                          if (puRam2013d714[uVar8] == 0) {
                            puRam2013d714[uVar8] = (uint)puVar15;
                          }
                          else {
                            *puVar15 = *puVar28;
                            *puVar28 = *(uint *)puRam2013d714[uVar8];
                            *(uint **)puRam2013d714[uVar8] = puVar28;
                            puVar28 = puVar15;
                            uVar8 = uVar34;
                          }
                        }
                        uVar34 = uVar8;
                        puVar15 = puVar28;
                        puVar9 = (uint *)*puVar28;
                      }
                    }
LAB_0c921818:
                    puVar31 = (uint *)((int)puRam2013d718 + -1);
                    puVar9 = (uint *)puVar27[1];
                    puVar35 = (uint *)((uint)puVar31 & (uint)puRam2013d718);
LAB_0c921828:
                    puVar36 = puRam2013d718;
                    puVar15 = puRam2013d714;
                    if (puVar35 == (uint *)0x0) goto LAB_0c921930;
                    if (puRam2013d718 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 -
                                       (int)puRam2013d718 * ((uint)puVar9 / (uint)puRam2013d718));
                    }
                    puVar6 = (undefined4 *)puRam2013d714[(int)puVar9];
                    if (puVar6 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
                    puVar15 = (uint *)*puVar6;
                    *puVar27 = (uint)puVar15;
                    *puVar6 = puVar27;
                  }
                  else {
                    puVar31 = (uint *)((int)puRam2013d718 + -1);
                    puVar35 = (uint *)((uint)puRam2013d718 & (uint)puVar31);
                    if (puVar35 != (uint *)0x0) {
                      puVar36 = puVar9;
                      if (puRam2013d718 <= puVar9) {
                        puVar36 = (uint *)((int)puVar9 -
                                          (int)puRam2013d718 * ((uint)puVar9 / (uint)puRam2013d718))
                        ;
                      }
                      piVar20 = (int *)puRam2013d714[(int)puVar36];
                      if (piVar20 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
                      piVar20 = (int *)*piVar20;
                      if (piVar20 == (int *)0x0) goto LAB_0c921b20;
                      if (puVar35 == (uint *)0x0) {
                        do {
                          while (puVar9 != (uint *)piVar20[1]) {
                            puVar15 = (uint *)((uint)puVar31 & (uint)piVar20[1]);
                            if ((puVar36 != puVar15) ||
                               (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                            goto LAB_0c92185e;
                          }
                          puVar15 = (uint *)*puVar28;
                          if ((uint *)piVar20[2] == puVar15) goto LAB_0c920ab0;
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
                      else {
                        puStack_278 = puVar35;
                        do {
                          puVar15 = (uint *)piVar20[1];
                          if (puVar9 == puVar15) {
                            puVar15 = (uint *)piVar20[2];
                            if ((uint *)*puVar28 == puVar15) goto LAB_0c920ab0;
                          }
                          else {
                            if (puRam2013d718 <= puVar15) {
                              puVar15 = (uint *)((int)puVar15 -
                                                (int)puRam2013d718 *
                                                ((uint)puVar15 / (uint)puRam2013d718));
                            }
                            if (puVar36 != puVar15) break;
                          }
                          piVar20 = (int *)*piVar20;
                        } while (piVar20 != (int *)0x0);
                      }
LAB_0c92185e:
                      fVar40 = (float)(uRam2013d720 + 1);
                      fVar41 = (float)puRam2013d718 * fRam2013d724;
                      if (fVar40 != fVar41 && fVar40 < fVar41 == (NAN(fVar40) || NAN(fVar41)))
                      goto LAB_0c921886;
                      puVar35 = (uint *)((uint)puRam2013d718 & (uint)puVar31);
                      goto LAB_0c921828;
                    }
                    puVar36 = (uint *)((uint)puVar9 & (uint)puVar31);
                    piVar20 = (int *)puRam2013d714[(int)puVar36];
                    if (piVar20 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
                    fVar40 = (float)(uRam2013d720 + 1);
                    puVar15 = puVar31;
                    if (-1 < (int)((uint)((float)puRam2013d718 * fRam2013d724 < fVar40) << 0x1f))
                    goto LAB_0c921828;
LAB_0c921886:
                    puVar31 = (uint *)((int)puRam2013d718 * 2);
                    if (puRam2013d718 < (uint *)0x3) {
                      fVar41 = (float)FPRoundInt(fVar40 / fRam2013d724,0x20,1,0);
                      puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                      if (puVar28 < (uint *)((int)puVar31 + 1)) {
                        puVar28 = (uint *)((int)puVar31 + 1);
                      }
                      puVar9 = (uint *)((int)puVar28 + -1);
                      if (((uint)puVar9 & (uint)puVar28) == 0) goto LAB_0c92175c;
LAB_0c921bae:
                      puVar28 = (uint *)FUN_0c14b6ec(puVar28);
LAB_0c9218bc:
                      if (puRam2013d718 < puVar28) goto LAB_0c92175c;
                      if (puVar28 < puRam2013d718) goto LAB_0c9218c4;
                      goto LAB_0c921818;
                    }
                    fVar41 = (float)FPRoundInt(fVar40 / fRam2013d724,0x20,1,0);
                    puVar9 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                    if (puVar35 != (uint *)0x0) {
                      puVar31 = (uint *)((int)puVar31 + 1);
                    }
                    puVar28 = puVar31;
                    if (puVar31 < puVar9) {
                      puVar28 = puVar9;
                    }
                    if (puVar28 != (uint *)0x1) {
                      puVar9 = (uint *)((int)puVar28 + -1);
                      if (((uint)puVar9 & (uint)puVar28) != 0) goto LAB_0c921bae;
                      goto LAB_0c9218bc;
                    }
                    puVar28 = (uint *)0x2;
LAB_0c9218c4:
                    puVar35 = puRam2013d718;
                    fVar41 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
                    puVar31 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                    if (((uint *)0x2 < puRam2013d718) &&
                       (puVar9 = (uint *)((int)puRam2013d718 + -1),
                       ((uint)puVar9 & (uint)puRam2013d718) == 0)) {
                      if ((uint *)0x1 < puVar31) {
                        puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar31 + -1));
                        puVar31 = (uint *)(1 << ((uint)puVar9 & 0xff));
                        if (puVar28 < puVar31) goto LAB_0c921c1c;
                        goto LAB_0c921c22;
                      }
                      if (puVar31 <= puVar28) goto LAB_0c921900;
                      puVar28 = (uint *)0x1;
LAB_0c921c2a:
                      puVar9 = (uint *)FUN_0c689664((int)puVar28 * 4);
                      puVar15 = puRam2013d714;
                      bVar37 = puRam2013d714 != (uint *)0x0;
                      puRam2013d714 = puVar9;
                      if (bVar37) {
                        FUN_0c688864(puVar15,(int)puRam2013d718 << 2);
                      }
                      uVar42 = 0;
                      puRam2013d718 = puVar28;
                      *puRam2013d714 = 0;
                      if (puVar28 == (uint *)0x1) {
                        if (puRam2013d71c != (uint *)0x0) {
                          puVar15 = (uint *)puRam2013d71c[1];
LAB_0c9222c2:
                          puVar9 = puRam2013d71c;
                          puRam2013d714[(uint)puVar15 & uVar42] = 0x2013d71c;
                          uVar34 = (uint)puVar15 & uVar42;
                          puVar15 = (uint *)*puVar9;
                          while (puVar28 = puVar15, puVar28 != (uint *)0x0) {
                            uVar8 = puVar28[1] & uVar42;
                            if (uVar8 != uVar34) {
                              if (puRam2013d714[uVar8] == 0) {
                                puRam2013d714[uVar8] = (uint)puVar9;
                              }
                              else {
                                *puVar9 = *puVar28;
                                *puVar28 = *(uint *)puRam2013d714[uVar8];
                                *(uint **)puRam2013d714[uVar8] = puVar28;
                                puVar28 = puVar9;
                                uVar8 = uVar34;
                              }
                            }
                            uVar34 = uVar8;
                            puVar9 = puVar28;
                            puVar15 = (uint *)*puVar28;
                          }
                        }
                      }
                      else {
                        iVar7 = 4;
                        do {
                          *(undefined4 *)((int)puRam2013d714 + iVar7) = 0;
                          puVar9 = puRam2013d71c;
                          iVar7 = iVar7 + 4;
                        } while ((int)puVar28 * 4 != iVar7);
                        if (puRam2013d71c != (uint *)0x0) {
                          uVar42 = (int)puVar28 - 1;
                          puVar15 = (uint *)puRam2013d71c[1];
                          if ((uVar42 & (uint)puVar28) == 0) goto LAB_0c9222c2;
                          if (puVar28 <= puVar15) {
                            puVar15 = (uint *)((int)puVar15 -
                                              (int)puVar28 * ((uint)puVar15 / (uint)puVar28));
                          }
                          puRam2013d714[(int)puVar15] = 0x2013d71c;
                          puVar35 = (uint *)*puVar9;
                          while (puVar31 = puVar35, puVar31 != (uint *)0x0) {
                            puVar36 = (uint *)puVar31[1];
                            if (puVar28 <= puVar36) {
                              puVar36 = (uint *)((int)puVar36 -
                                                (int)puVar28 * ((uint)puVar36 / (uint)puVar28));
                            }
                            if (puVar36 != puVar15) {
                              if (puRam2013d714[(int)puVar36] == 0) {
                                puRam2013d714[(int)puVar36] = (uint)puVar9;
                              }
                              else {
                                *puVar9 = *puVar31;
                                *puVar31 = *(uint *)puRam2013d714[(int)puVar36];
                                *(uint **)puRam2013d714[(int)puVar36] = puVar31;
                                puVar36 = puVar15;
                                puVar31 = puVar9;
                              }
                            }
                            puVar15 = puVar36;
                            puVar9 = puVar31;
                            puVar35 = (uint *)*puVar31;
                          }
                        }
                      }
                      goto LAB_0c921818;
                    }
                    puVar31 = (uint *)FUN_0c14b6ec();
                    if (puVar28 < puVar31) {
LAB_0c921c1c:
                      puVar28 = puVar31;
                      if (puVar35 <= puVar31) goto LAB_0c921818;
LAB_0c921c22:
                      uVar38 = (uint *)0x3fffffff < puVar28;
                      cVar39 = SBORROW4((int)puVar28,0x40000000);
                      if (!(bool)uVar38) goto LAB_0c921c2a;
                      goto LAB_0c9223ae;
                    }
LAB_0c921900:
                    puVar35 = puRam2013d714;
                    if (puVar28 != (uint *)0x0) goto LAB_0c921c22;
                    if (puRam2013d714 == (uint *)0x0) {
                      puVar15 = (uint *)0x0;
                      puRam2013d714 = puVar28;
                    }
                    else {
                      puRam2013d714 = puVar28;
                      FUN_0c688864(puVar35,(int)puRam2013d718 << 2);
                      puVar15 = puRam2013d714;
                    }
                    puVar31 = (uint *)0xffffffff;
                    puVar9 = (uint *)puVar27[1];
                    puVar36 = (uint *)0x0;
                    puRam2013d718 = puVar28;
LAB_0c921930:
                    puVar9 = (uint *)((uint)puVar9 & (uint)puVar31);
                    puVar6 = (undefined4 *)puVar15[(int)puVar9];
                    puVar35 = (uint *)0x0;
                    if (puVar6 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
                    *puVar27 = (uint)puRam2013d71c;
                    puRam2013d71c = puVar27;
                    puRam2013d714[(int)puVar9] = 0x2013d71c;
                    puVar9 = puRam2013d714;
                    puVar15 = puVar31;
                    if (*puVar27 != 0) {
                      puVar15 = *(uint **)(*puVar27 + 4);
                      if (puVar35 == (uint *)0x0) {
                        puVar15 = (uint *)((uint)puVar15 & (uint)puVar31);
                      }
                      else if (puVar36 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar36 * ((uint)puVar15 / (uint)puVar36));
                      }
                      puRam2013d714[(int)puVar15] = (uint)puVar27;
                      puVar15 = puVar9;
                    }
                  }
                  uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
                  if (puVar21 == (uint *)0x0) goto LAB_0c920ada;
                  puVar26 = puVar26 + 7;
                  puVar27 = puVar21;
                } while (&uStack_140 != puVar26);
                do {
                  while (puVar15 = (uint *)*puVar21, -1 < (int)((uint)(byte)puVar21[5] << 0x1f)) {
                    FUN_0c688864(puVar21,0x24);
                    puVar21 = puVar15;
                    if (puVar15 == (uint *)0x0) goto LAB_0c920ada;
                  }
                  FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
                  FUN_0c688864(puVar21,0x24);
                  puVar21 = puVar15;
                } while (puVar15 != (uint *)0x0);
                puVar15 = &uStack_15c;
                if (puStack_274 != puVar15) goto LAB_0c920cca;
                goto LAB_0c920ae6;
              }
            }
            puStack_274 = &uStack_194;
LAB_0c920cca:
            puVar26 = puStack_274 + 7;
            puVar27 = (uint *)*puStack_274;
            puVar21 = puRam2013d718;
            do {
              puVar28 = puVar21;
              puRam2013d718 = puVar21;
              if (puVar21 != (uint *)0x0) {
                uVar42 = (int)puVar21 - 1;
                puVar15 = (uint *)((uint)puVar21 & uVar42);
                if (puVar15 == (uint *)0x0) {
                  puVar9 = (uint *)((uint)puVar27 & uVar42);
                }
                else {
                  puVar9 = puVar27;
                  if (puVar21 <= puVar27) {
                    puVar9 = (uint *)((int)puVar27 - (int)puVar21 * ((uint)puVar27 / (uint)puVar21))
                    ;
                  }
                }
                puVar28 = (uint *)((int)puVar9 << 2);
                if (((int *)puRam2013d714[(int)puVar9] != (int *)0x0) &&
                   (piVar20 = *(int **)puRam2013d714[(int)puVar9], piVar20 != (int *)0x0)) {
                  if (puVar15 == (uint *)0x0) {
                    do {
                      if (puVar27 == (uint *)piVar20[1]) {
                        puVar15 = (uint *)piVar20[2];
                        if (puVar27 == puVar15) goto joined_r0x0c920dfa;
                      }
                      else {
                        puVar15 = (uint *)((uint)piVar20[1] & uVar42);
                        if (puVar9 != puVar15) break;
                      }
                      piVar20 = (int *)*piVar20;
                    } while (piVar20 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar15 = (uint *)piVar20[1];
                      if (puVar27 == puVar15) {
                        puVar15 = (uint *)piVar20[2];
                        if (puVar27 == puVar15) goto joined_r0x0c920dfa;
                      }
                      else {
                        if (puVar21 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar21 * ((uint)puVar15 / (uint)puVar21));
                        }
                        if (puVar9 != puVar15) break;
                      }
                      piVar20 = (int *)*piVar20;
                    } while (piVar20 != (int *)0x0);
                  }
                }
              }
              puVar35 = (uint *)FUN_0c689664(0x24);
              puVar9 = puVar35 + 2;
              if (puVar9 != (uint *)0x0) {
                puVar35[2] = puVar26[-7];
                puVar35[4] = puVar26[-5];
                puVar35[3] = puVar26[-6];
                if ((int)((uint)(byte)puVar26[-4] << 0x1f) < 0) {
                  puVar15 = (uint *)puVar26[-3];
                  puStack_274 = (uint *)puVar26[-2];
                  if (puVar15 < (uint *)0xb) {
                    *(char *)(puVar35 + 5) = (char)((int)puVar15 << 1);
                    uVar42 = (int)puVar35 + 0x15;
                    puStack_278 = puVar9;
                  }
                  else {
                    uVar38 = (uint *)0xffffffee < puVar15;
                    cVar39 = SCARRY4((int)puVar15,0x11);
                    puStack_280 = puVar9;
                    if ((uint *)0xffffffef < puVar15) goto LAB_0c9223ae;
                    puStack_278 = (uint *)((uint)(puVar15 + 4) & 0xfffffff0);
                    puStack_27c = puVar15;
                    uVar42 = FUN_0c689664(puStack_278);
                    puStack_280[4] = (uint)puStack_27c;
                    puStack_280[5] = uVar42;
                    puStack_280[3] = (uint)puStack_278 | 1;
                    puVar15 = puStack_27c;
                    puStack_278 = puStack_280;
                  }
                  func_0x0ca00680(uVar42,puStack_274,(int)puVar15 + 1);
                  puVar9 = puStack_278;
                }
                else {
                  uVar42 = puVar26[-3];
                  uVar34 = puVar26[-2];
                  puVar35[5] = puVar26[-4];
                  puVar35[6] = uVar42;
                  puVar35[7] = uVar34;
                }
                puVar15 = (uint *)(uint)(byte)puVar26[-1];
                *(byte *)(puVar9 + 6) = (byte)puVar26[-1];
              }
              fVar41 = fRam2013d724;
              fVar43 = (float)(uRam2013d720 + 1);
              fVar40 = (float)puVar21 * fRam2013d724;
              puVar35[1] = (uint)puVar27;
              *puVar35 = 0;
              if (fVar43 == fVar40 || fVar43 < fVar40 != (NAN(fVar43) || NAN(fVar40))) {
                puVar31 = puRam2013d714;
                if (puVar21 == (uint *)0x0) {
                  puVar9 = (uint *)0x1;
                  goto LAB_0c920e1a;
                }
LAB_0c920db0:
                puVar6 = *(undefined4 **)((int)puVar31 + (int)puVar28);
                if (puVar6 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
                puVar15 = (uint *)*puVar6;
                *puVar35 = (uint)puVar15;
                *puVar6 = puVar35;
              }
              else {
                puVar9 = (uint *)((int)puVar21 * 2);
                if (puVar21 < (uint *)0x3) {
                  puVar9 = (uint *)((int)puVar9 + 1);
                }
                else if (((int)puVar21 - 1U & (uint)puVar21) != 0) {
                  puVar9 = (uint *)((int)puVar9 + 1);
                }
LAB_0c920e1a:
                fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
                puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                if (puVar28 < puVar9) {
                  puVar28 = puVar9;
                }
                if (puVar28 == (uint *)0x1) {
                  if ((uint *)0x1 < puRam2013d718) {
                    puVar28 = (uint *)0x2;
                    goto LAB_0c9210ca;
                  }
                  puVar15 = (uint *)FUN_0c689664(8);
                  if (puRam2013d714 != (uint *)0x0) {
                    puVar28 = (uint *)0x2;
                    puVar21 = puRam2013d714;
                    puRam2013d714 = puVar15;
                    goto LAB_0c920e62;
                  }
                  puRam2013d714 = puVar15;
                  *puVar15 = 0;
                  puVar28 = (uint *)0x2;
                  puRam2013d718 = (uint *)0x2;
LAB_0c920e7c:
                  iVar7 = 4;
                  do {
                    puVar15 = puRam2013d714;
                    *(undefined4 *)((int)puRam2013d714 + iVar7) = 0;
                    puVar21 = puRam2013d71c;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar28 * 4 != iVar7);
                  if (puRam2013d71c != (uint *)0x0) {
                    puVar15 = (uint *)((int)puVar28 + -1);
                    puVar9 = (uint *)puRam2013d71c[1];
                    if (((uint)puVar15 & (uint)puVar28) != 0) {
                      if (puVar28 <= puVar9) {
                        puVar9 = (uint *)((int)puVar9 -
                                         (int)puVar28 * ((uint)puVar9 / (uint)puVar28));
                      }
                      puVar15 = (uint *)0x2013d71c;
                      puRam2013d714[(int)puVar9] = 0x2013d71c;
                      puVar31 = (uint *)*puVar21;
joined_r0x0c920eb4:
                      if (puVar31 != (uint *)0x0) {
                        do {
                          puVar36 = puRam2013d714;
                          puVar22 = (uint *)puVar31[1];
                          if (puVar28 <= puVar22) {
                            puVar15 = (uint *)((uint)puVar22 / (uint)puVar28);
                            puVar22 = (uint *)((int)puVar22 - (int)puVar28 * (int)puVar15);
                          }
                          if (puVar22 != puVar9) {
                            if (puRam2013d714[(int)puVar22] != 0) goto code_r0x0c920ec4;
                            puRam2013d714[(int)puVar22] = (uint)puVar21;
                            puVar15 = puVar36;
                          }
                          puVar36 = (uint *)*puVar31;
                          puVar9 = puVar22;
                          puVar21 = puVar31;
                          puVar31 = puVar36;
                          if (puVar36 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c920efe;
                    }
LAB_0c921464:
                    puVar21 = puRam2013d71c;
                    puRam2013d714[(uint)puVar9 & (uint)puVar15] = 0x2013d71c;
                    uVar42 = (uint)puVar9 & (uint)puVar15;
                    puVar9 = (uint *)*puVar21;
                    while (puVar28 = puVar9, puVar28 != (uint *)0x0) {
                      uVar34 = puVar28[1] & (uint)puVar15;
                      if (uVar34 != uVar42) {
                        if (puRam2013d714[uVar34] == 0) {
                          puRam2013d714[uVar34] = (uint)puVar21;
                        }
                        else {
                          *puVar21 = *puVar28;
                          *puVar28 = *(uint *)puRam2013d714[uVar34];
                          *(uint **)puRam2013d714[uVar34] = puVar28;
                          uVar34 = uVar42;
                          puVar28 = puVar21;
                        }
                      }
                      uVar42 = uVar34;
                      puVar21 = puVar28;
                      puVar9 = (uint *)*puVar28;
                    }
                  }
                }
                else {
                  puVar9 = (uint *)((int)puVar28 + -1);
                  if (((uint)puVar9 & (uint)puVar28) != 0) {
                    puVar28 = (uint *)FUN_0c14b6ec(puVar28);
                  }
                  if (puRam2013d718 < puVar28) {
                    uVar38 = (uint *)0x3fffffff < puVar28;
                    cVar39 = SBORROW4((int)puVar28,0x40000000);
                    puVar21 = puRam2013d718;
                    if ((bool)uVar38) goto LAB_0c9223ae;
                    puVar15 = (uint *)FUN_0c689664((int)puVar28 << 2);
                    bVar37 = puRam2013d714 != (uint *)0x0;
                    puVar21 = puRam2013d714;
                    puRam2013d714 = puVar15;
                    if (bVar37) {
LAB_0c920e62:
                      FUN_0c688864(puVar21,(int)puRam2013d718 << 2);
                    }
                    puVar15 = (uint *)0x0;
                    puRam2013d718 = puVar28;
                    *puRam2013d714 = 0;
                    if (puVar28 != (uint *)0x1) goto LAB_0c920e7c;
                    if (puRam2013d71c != (uint *)0x0) {
                      puVar15 = (uint *)0x0;
                      puVar9 = (uint *)puRam2013d71c[1];
                      goto LAB_0c921464;
                    }
                  }
                  else {
LAB_0c9210ca:
                    puVar9 = puVar28;
                    puVar21 = puRam2013d718;
                    if (puVar9 < puRam2013d718) {
                      fVar41 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
                      puVar28 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                      if ((puRam2013d718 < (uint *)0x3) ||
                         (((int)puRam2013d718 - 1U & (uint)puRam2013d718) != 0)) {
                        puVar28 = (uint *)FUN_0c14b6ec();
                        if (puVar9 < puVar28) {
LAB_0c9211ee:
                          puVar9 = puVar28;
                          if (puVar21 <= puVar28) goto LAB_0c920efe;
                        }
                        else {
LAB_0c9215a8:
                          puVar28 = puRam2013d714;
                          if (puVar9 == (uint *)0x0) {
                            if (puRam2013d714 == (uint *)0x0) {
                              puVar31 = (uint *)0x0;
                              puRam2013d714 = puVar9;
                            }
                            else {
                              puRam2013d714 = puVar9;
                              FUN_0c688864(puVar28,(int)puRam2013d718 << 2);
                              puVar31 = puRam2013d714;
                            }
                            puVar21 = (uint *)0x0;
                            puVar28 = (uint *)((int)puVar27 << 2);
                            puRam2013d718 = puVar9;
                            goto LAB_0c920db0;
                          }
                        }
LAB_0c921110:
                        uVar38 = (uint *)0x3fffffff < puVar9;
                        cVar39 = SBORROW4((int)puVar9,0x40000000);
                        if ((bool)uVar38) goto LAB_0c9223ae;
                      }
                      else {
                        if ((uint *)0x1 < puVar28) {
                          puVar15 = (uint *)(0x20 - LZCOUNT((int)puVar28 + -1));
                          puVar28 = (uint *)(1 << ((uint)puVar15 & 0xff));
                          if (puVar9 < puVar28) goto LAB_0c9211ee;
                          goto LAB_0c921110;
                        }
                        if (puVar28 <= puVar9) goto LAB_0c9215a8;
                        puVar9 = (uint *)0x1;
                      }
                      puStack_274 = puVar9;
                      puVar21 = (uint *)FUN_0c689664((int)puVar9 * 4);
                      puVar15 = puRam2013d714;
                      bVar37 = puRam2013d714 != (uint *)0x0;
                      puRam2013d714 = puVar21;
                      if (bVar37) {
                        FUN_0c688864(puVar15,(int)puRam2013d718 << 2);
                      }
                      puVar15 = (uint *)0x0;
                      puRam2013d718 = puStack_274;
                      *puRam2013d714 = 0;
                      if (puStack_274 == (uint *)0x1) {
                        if (puRam2013d71c != (uint *)0x0) {
                          puVar21 = (uint *)puRam2013d71c[1];
                          goto LAB_0c922244;
                        }
                      }
                      else {
                        iVar7 = 4;
                        do {
                          *(undefined4 *)((int)puRam2013d714 + iVar7) = 0;
                          puVar28 = puRam2013d71c;
                          puVar31 = puRam2013d714;
                          iVar7 = iVar7 + 4;
                        } while ((int)puVar9 * 4 - iVar7 != 0);
                        if (puRam2013d71c != (uint *)0x0) {
                          puVar15 = (uint *)((int)puStack_274 + -1);
                          puVar21 = (uint *)puRam2013d71c[1];
                          if (((uint)puVar15 & (uint)puStack_274) != 0) {
                            if (puStack_274 <= puVar21) {
                              puVar21 = (uint *)((int)puVar21 -
                                                (int)puStack_274 *
                                                ((uint)puVar21 / (uint)puStack_274));
                            }
                            puRam2013d714[(int)puVar21] = 0x2013d71c;
                            puVar9 = (uint *)*puVar28;
                            puVar15 = puVar31;
joined_r0x0c921184:
                            if (puVar9 != (uint *)0x0) {
                              do {
                                puVar15 = (uint *)puVar9[1];
                                if (puStack_274 <= puVar15) {
                                  puVar15 = (uint *)((int)puVar15 -
                                                    (int)puStack_274 *
                                                    ((uint)puVar15 / (uint)puStack_274));
                                }
                                if (puVar15 != puVar21) {
                                  if (puRam2013d714[(int)puVar15] != 0) goto code_r0x0c9211a6;
                                  puRam2013d714[(int)puVar15] = (uint)puVar28;
                                }
                                puVar31 = (uint *)*puVar9;
                                puVar28 = puVar9;
                                puVar9 = puVar31;
                                puVar21 = puVar15;
                                if (puVar31 == (uint *)0x0) break;
                              } while( true );
                            }
                            goto LAB_0c920efe;
                          }
LAB_0c922244:
                          puVar9 = puRam2013d71c;
                          puRam2013d714[(uint)puVar21 & (uint)puVar15] = 0x2013d71c;
                          uVar42 = (uint)puVar21 & (uint)puVar15;
                          puVar21 = (uint *)*puVar9;
                          while (puVar28 = puVar21, puVar28 != (uint *)0x0) {
                            uVar34 = puVar28[1] & (uint)puVar15;
                            if (uVar34 != uVar42) {
                              if (puRam2013d714[uVar34] == 0) {
                                puRam2013d714[uVar34] = (uint)puVar9;
                              }
                              else {
                                *puVar9 = *puVar28;
                                *puVar28 = *(uint *)puRam2013d714[uVar34];
                                *(uint **)puRam2013d714[uVar34] = puVar28;
                                puVar28 = puVar9;
                                uVar34 = uVar42;
                              }
                            }
                            uVar42 = uVar34;
                            puVar9 = puVar28;
                            puVar21 = (uint *)*puVar28;
                          }
                        }
                      }
                    }
                  }
                }
LAB_0c920efe:
                puVar21 = puRam2013d718;
                puVar31 = puRam2013d714;
                if (((int)puRam2013d718 - 1U & (uint)puRam2013d718) == 0) {
                  puVar27 = (uint *)((uint)puVar27 & (int)puRam2013d718 - 1U);
LAB_0c9210b8:
                  puVar28 = (uint *)((int)puVar27 << 2);
                  goto LAB_0c920db0;
                }
                if (puVar27 < puRam2013d718) goto LAB_0c9210b8;
                iVar7 = (int)puVar27 - (int)puRam2013d718 * ((uint)puVar27 / (uint)puRam2013d718);
                puVar28 = (uint *)(iVar7 * 4);
                puVar6 = (undefined4 *)puRam2013d714[iVar7];
                if (puVar6 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
                puVar27 = puVar35;
                *puVar35 = (uint)puRam2013d71c;
                puRam2013d71c = puVar27;
                *(undefined4 *)((int)puVar31 + (int)puVar28) = 0x2013d71c;
                puVar27 = puRam2013d714;
                if (*puVar35 != 0) {
                  puVar15 = *(uint **)(*puVar35 + 4);
                  if (((uint)puVar21 & (int)puVar21 - 1U) == 0) {
                    puVar15 = (uint *)((uint)puVar15 & (int)puVar21 - 1U);
                  }
                  else if (puVar21 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar21 * ((uint)puVar15 / (uint)puVar21)
                                      );
                  }
                  puRam2013d714[(int)puVar15] = (uint)puVar35;
                  puVar15 = puVar27;
                }
              }
              uRam2013d720 = uRam2013d720 + 1;
joined_r0x0c920dfa:
              if (puVar26 == &uStack_15c) goto LAB_0c920ae6;
              puVar26 = puVar26 + 7;
              puVar27 = (uint *)puVar26[-7];
              puVar21 = puRam2013d718;
            } while( true );
          }
        }
        puStack_274 = &uStack_15c;
LAB_0c920b68:
        puVar26 = puStack_274 + 7;
        puVar21 = (uint *)*puStack_274;
        puVar12 = puRam2013d72c;
        do {
          puVar27 = puVar12;
          puRam2013d72c = puVar12;
          if (puVar12 != (uint *)0x0) {
            uVar42 = (int)puVar12 - 1;
            puVar15 = (uint *)((uint)puVar12 & uVar42);
            if (puVar15 == (uint *)0x0) {
              puVar9 = (uint *)((uint)puVar21 & uVar42);
            }
            else {
              puVar9 = puVar21;
              if (puVar12 <= puVar21) {
                puVar9 = (uint *)((int)puVar21 - (int)puVar12 * ((uint)puVar21 / (uint)puVar12));
              }
            }
            puVar27 = (uint *)((int)puVar9 << 2);
            if (((int *)puRam2013d728[(int)puVar9] != (int *)0x0) &&
               (piVar20 = *(int **)puRam2013d728[(int)puVar9], piVar20 != (int *)0x0)) {
              if (puVar15 == (uint *)0x0) {
                do {
                  if (puVar21 == (uint *)piVar20[1]) {
                    puVar15 = (uint *)piVar20[2];
                    if (puVar21 == puVar15) goto joined_r0x0c920ca2;
                  }
                  else {
                    puVar15 = (uint *)((uint)piVar20[1] & uVar42);
                    if (puVar9 != puVar15) break;
                  }
                  piVar20 = (int *)*piVar20;
                } while (piVar20 != (int *)0x0);
              }
              else {
                do {
                  puVar15 = (uint *)piVar20[1];
                  if (puVar21 == puVar15) {
                    puVar15 = (uint *)piVar20[2];
                    if (puVar21 == puVar15) goto joined_r0x0c920ca2;
                  }
                  else {
                    if (puVar12 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar12 * ((uint)puVar15 / (uint)puVar12));
                    }
                    if (puVar9 != puVar15) break;
                  }
                  piVar20 = (int *)*piVar20;
                } while (piVar20 != (int *)0x0);
              }
            }
          }
          puVar28 = (uint *)FUN_0c689664(0x24);
          puVar9 = puVar28 + 2;
          if (puVar9 != (uint *)0x0) {
            uVar42 = puVar26[-6];
            puVar28[2] = puVar26[-7];
            uVar34 = puVar26[-5];
            puVar28[3] = uVar42;
            puVar28[4] = uVar34;
            if ((int)((uint)(byte)puVar26[-4] << 0x1f) < 0) {
              puVar15 = (uint *)puVar26[-3];
              puStack_274 = (uint *)puVar26[-2];
              if (puVar15 < (uint *)0xb) {
                *(char *)(puVar28 + 5) = (char)((int)puVar15 << 1);
                uVar42 = (int)puVar28 + 0x15;
                puStack_278 = puVar9;
              }
              else {
                uVar38 = (uint *)0xffffffee < puVar15;
                cVar39 = SCARRY4((int)puVar15,0x11);
                puStack_280 = puVar9;
                if ((uint *)0xffffffef < puVar15) goto LAB_0c9223ae;
                puStack_278 = (uint *)((uint)(puVar15 + 4) & 0xfffffff0);
                puStack_27c = puVar15;
                uVar42 = FUN_0c689664(puStack_278);
                puStack_280[4] = (uint)puStack_27c;
                puStack_280[5] = uVar42;
                puStack_280[3] = (uint)puStack_278 | 1;
                puVar15 = puStack_27c;
                puStack_278 = puStack_280;
              }
              func_0x0ca00680(uVar42,puStack_274,(int)puVar15 + 1);
              puVar9 = puStack_278;
            }
            else {
              uVar42 = puVar26[-3];
              uVar34 = puVar26[-2];
              puVar28[5] = puVar26[-4];
              puVar28[6] = uVar42;
              puVar28[7] = uVar34;
            }
            puVar15 = (uint *)(uint)(byte)puVar26[-1];
            *(byte *)(puVar9 + 6) = (byte)puVar26[-1];
          }
          fVar41 = fRam2013d738;
          fVar43 = (float)(uRam2013d734 + 1);
          fVar40 = (float)puVar12 * fRam2013d738;
          puVar28[1] = (uint)puVar21;
          *puVar28 = 0;
          if (fVar43 == fVar40 || fVar43 < fVar40 != (NAN(fVar43) || NAN(fVar40))) {
            puVar35 = puRam2013d728;
            if (puVar12 == (uint *)0x0) {
              puVar27 = (uint *)0x1;
              goto LAB_0c920f60;
            }
LAB_0c920c58:
            puVar6 = *(undefined4 **)((int)puVar35 + (int)puVar27);
            if (puVar6 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
            puVar15 = (uint *)*puVar6;
            *puVar28 = (uint)puVar15;
            *puVar6 = puVar28;
          }
          else {
            puVar27 = (uint *)((int)puVar12 * 2);
            if (puVar12 < (uint *)0x3) {
              puVar27 = (uint *)((int)puVar27 + 1);
            }
            else if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
              puVar27 = (uint *)((int)puVar27 + 1);
            }
LAB_0c920f60:
            fVar41 = (float)FPRoundInt(fVar43 / fVar41,0x20,1,0);
            puVar35 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
            if (puVar35 < puVar27) {
              puVar35 = puVar27;
            }
            if (puVar35 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d72c) {
                puVar35 = (uint *)0x2;
                goto LAB_0c921202;
              }
              puVar15 = (uint *)FUN_0c689664(8);
              if (puRam2013d728 != (uint *)0x0) {
                puVar35 = (uint *)0x2;
                puVar27 = puRam2013d728;
                puRam2013d728 = puVar15;
                goto LAB_0c920fae;
              }
              puRam2013d728 = puVar15;
              *puVar15 = 0;
              puVar35 = (uint *)0x2;
              puRam2013d72c = (uint *)0x2;
LAB_0c920fcc:
              iVar7 = 4;
              do {
                puVar15 = puRam2013d728;
                *(undefined4 *)((int)puRam2013d728 + iVar7) = 0;
                puVar27 = puRam2013d730;
                iVar7 = iVar7 + 4;
              } while ((int)puVar35 * 4 != iVar7);
              if (puRam2013d730 != (uint *)0x0) {
                puVar15 = (uint *)((int)puVar35 + -1);
                puVar9 = (uint *)puRam2013d730[1];
                if (((uint)puVar15 & (uint)puVar35) != 0) {
                  if (puVar35 <= puVar9) {
                    puVar9 = (uint *)((int)puVar9 - (int)puVar35 * ((uint)puVar9 / (uint)puVar35));
                  }
                  puVar15 = (uint *)0x2013d730;
                  puRam2013d728[(int)puVar9] = 0x2013d730;
                  puVar12 = (uint *)*puVar27;
joined_r0x0c92100a:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar31 = puRam2013d728;
                      puVar36 = (uint *)puVar12[1];
                      if (puVar35 <= puVar36) {
                        puVar15 = (uint *)((uint)puVar36 / (uint)puVar35);
                        puVar36 = (uint *)((int)puVar36 - (int)puVar35 * (int)puVar15);
                      }
                      if (puVar36 != puVar9) {
                        if (puRam2013d728[(int)puVar36] != 0) goto code_r0x0c92101c;
                        puRam2013d728[(int)puVar36] = (uint)puVar27;
                        puVar15 = puVar31;
                      }
                      puVar31 = (uint *)*puVar12;
                      puVar9 = puVar36;
                      puVar27 = puVar12;
                      puVar12 = puVar31;
                      if (puVar31 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c92105c;
                }
LAB_0c9213f4:
                puVar27 = puRam2013d730;
                puRam2013d728[(uint)puVar9 & (uint)puVar15] = 0x2013d730;
                uVar42 = (uint)puVar9 & (uint)puVar15;
                puVar9 = (uint *)*puVar27;
                while (puVar12 = puVar9, puVar12 != (uint *)0x0) {
                  uVar34 = puVar12[1] & (uint)puVar15;
                  if (uVar42 != uVar34) {
                    if (puRam2013d728[uVar34] == 0) {
                      puRam2013d728[uVar34] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar12;
                      *puVar12 = *(uint *)puRam2013d728[uVar34];
                      *(uint **)puRam2013d728[uVar34] = puVar12;
                      uVar34 = uVar42;
                      puVar12 = puVar27;
                    }
                  }
                  uVar42 = uVar34;
                  puVar27 = puVar12;
                  puVar9 = (uint *)*puVar12;
                }
              }
            }
            else {
              puVar9 = (uint *)((int)puVar35 + -1);
              if (((uint)puVar9 & (uint)puVar35) != 0) {
                puVar35 = (uint *)FUN_0c14b6ec(puVar35);
              }
              if (puRam2013d72c < puVar35) {
                uVar38 = (uint *)0x3fffffff < puVar35;
                cVar39 = SBORROW4((int)puVar35,0x40000000);
                puVar12 = puRam2013d72c;
                if ((bool)uVar38) goto LAB_0c9223ae;
                puVar15 = (uint *)FUN_0c689664((int)puVar35 << 2);
                bVar37 = puRam2013d728 != (uint *)0x0;
                puVar27 = puRam2013d728;
                puRam2013d728 = puVar15;
                if (bVar37) {
LAB_0c920fae:
                  FUN_0c688864(puVar27,(int)puRam2013d72c << 2);
                }
                puVar15 = (uint *)0x0;
                puRam2013d72c = puVar35;
                *puRam2013d728 = 0;
                if (puVar35 != (uint *)0x1) goto LAB_0c920fcc;
                if (puRam2013d730 != (uint *)0x0) {
                  puVar15 = (uint *)0x0;
                  puVar9 = (uint *)puRam2013d730[1];
                  goto LAB_0c9213f4;
                }
              }
              else {
LAB_0c921202:
                puVar9 = puVar35;
                puVar12 = puRam2013d72c;
                if (puVar9 < puRam2013d72c) {
                  fVar41 = (float)FPRoundInt((float)uRam2013d734 / fRam2013d738,0x20,1,0);
                  puVar27 = (uint *)((uint)(0.0 < fVar41) * (int)fVar41);
                  if ((puRam2013d72c < (uint *)0x3) ||
                     (((int)puRam2013d72c - 1U & (uint)puRam2013d72c) != 0)) {
                    puVar27 = (uint *)FUN_0c14b6ec();
                    if (puVar9 < puVar27) {
LAB_0c921330:
                      puVar9 = puVar27;
                      if (puVar12 <= puVar27) goto LAB_0c92105c;
                    }
                    else {
LAB_0c92156e:
                      puVar27 = puRam2013d728;
                      if (puVar9 == (uint *)0x0) {
                        if (puRam2013d728 == (uint *)0x0) {
                          puVar35 = (uint *)0x0;
                          puRam2013d728 = puVar9;
                        }
                        else {
                          puRam2013d728 = puVar9;
                          FUN_0c688864(puVar27,(int)puRam2013d72c << 2);
                          puVar35 = puRam2013d728;
                        }
                        puVar12 = (uint *)0x0;
                        puVar27 = (uint *)((int)puVar21 << 2);
                        puRam2013d72c = puVar9;
                        goto LAB_0c920c58;
                      }
                    }
LAB_0c921248:
                    uVar38 = (uint *)0x3fffffff < puVar9;
                    cVar39 = SBORROW4((int)puVar9,0x40000000);
                    if ((bool)uVar38) goto LAB_0c9223ae;
                  }
                  else {
                    if ((uint *)0x1 < puVar27) {
                      puVar15 = (uint *)(0x20 - LZCOUNT((int)puVar27 + -1));
                      puVar27 = (uint *)(1 << ((uint)puVar15 & 0xff));
                      if (puVar9 < puVar27) goto LAB_0c921330;
                      goto LAB_0c921248;
                    }
                    if (puVar27 <= puVar9) goto LAB_0c92156e;
                    puVar9 = (uint *)0x1;
                  }
                  puStack_274 = puVar9;
                  puVar27 = (uint *)FUN_0c689664((int)puVar9 * 4);
                  puVar15 = puRam2013d728;
                  bVar37 = puRam2013d728 != (uint *)0x0;
                  puRam2013d728 = puVar27;
                  if (bVar37) {
                    FUN_0c688864(puVar15,(int)puRam2013d72c << 2);
                  }
                  puVar15 = (uint *)0x0;
                  puRam2013d72c = puStack_274;
                  *puRam2013d728 = 0;
                  if (puStack_274 == (uint *)0x1) {
                    if (puRam2013d730 != (uint *)0x0) {
                      puVar27 = (uint *)puRam2013d730[1];
                      goto LAB_0c9221d6;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d728 + iVar7) = 0;
                      puVar12 = puRam2013d730;
                      puVar35 = puRam2013d728;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar9 * 4 - iVar7 != 0);
                    if (puRam2013d730 != (uint *)0x0) {
                      puVar15 = (uint *)((int)puStack_274 + -1);
                      puVar27 = (uint *)puRam2013d730[1];
                      if (((uint)puVar15 & (uint)puStack_274) != 0) {
                        if (puStack_274 <= puVar27) {
                          puVar27 = (uint *)((int)puVar27 -
                                            (int)puStack_274 * ((uint)puVar27 / (uint)puStack_274));
                        }
                        puRam2013d728[(int)puVar27] = 0x2013d730;
                        puVar9 = (uint *)*puVar12;
                        puVar15 = puVar35;
joined_r0x0c9212cc:
                        if (puVar9 != (uint *)0x0) {
                          do {
                            puVar15 = (uint *)puVar9[1];
                            if (puStack_274 <= puVar15) {
                              puVar15 = (uint *)((int)puVar15 -
                                                (int)puStack_274 *
                                                ((uint)puVar15 / (uint)puStack_274));
                            }
                            if (puVar15 != puVar27) {
                              if (puRam2013d728[(int)puVar15] != 0) goto code_r0x0c9212e4;
                              puRam2013d728[(int)puVar15] = (uint)puVar12;
                            }
                            puVar35 = (uint *)*puVar9;
                            puVar12 = puVar9;
                            puVar9 = puVar35;
                            puVar27 = puVar15;
                            if (puVar35 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c92105c;
                      }
LAB_0c9221d6:
                      puVar9 = puRam2013d730;
                      puRam2013d728[(uint)puVar27 & (uint)puVar15] = 0x2013d730;
                      uVar42 = (uint)puVar27 & (uint)puVar15;
                      puVar27 = (uint *)*puVar9;
                      while (puVar12 = puVar27, puVar12 != (uint *)0x0) {
                        uVar34 = puVar12[1] & (uint)puVar15;
                        if (uVar34 != uVar42) {
                          if (puRam2013d728[uVar34] == 0) {
                            puRam2013d728[uVar34] = (uint)puVar9;
                          }
                          else {
                            *puVar9 = *puVar12;
                            *puVar12 = *(uint *)puRam2013d728[uVar34];
                            *(uint **)puRam2013d728[uVar34] = puVar12;
                            puVar12 = puVar9;
                            uVar34 = uVar42;
                          }
                        }
                        uVar42 = uVar34;
                        puVar9 = puVar12;
                        puVar27 = (uint *)*puVar12;
                      }
                    }
                  }
                }
              }
            }
LAB_0c92105c:
            puVar12 = puRam2013d72c;
            puVar35 = puRam2013d728;
            if (((int)puRam2013d72c - 1U & (uint)puRam2013d72c) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (int)puRam2013d72c - 1U);
LAB_0c9210b0:
              puVar27 = (uint *)((int)puVar21 << 2);
              goto LAB_0c920c58;
            }
            if (puVar21 < puRam2013d72c) goto LAB_0c9210b0;
            iVar7 = (int)puVar21 - (int)puRam2013d72c * ((uint)puVar21 / (uint)puRam2013d72c);
            puVar27 = (uint *)(iVar7 * 4);
            puVar6 = (undefined4 *)puRam2013d728[iVar7];
            if (puVar6 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
            puVar21 = puVar28;
            *puVar28 = (uint)puRam2013d730;
            puRam2013d730 = puVar21;
            *(undefined4 *)((int)puVar35 + (int)puVar27) = 0x2013d730;
            puVar21 = puRam2013d728;
            if (*puVar28 != 0) {
              puVar15 = *(uint **)(*puVar28 + 4);
              if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
                puVar15 = (uint *)((uint)puVar15 & (int)puVar12 - 1U);
              }
              else if (puVar12 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar12 * ((uint)puVar15 / (uint)puVar12));
              }
              puRam2013d728[(int)puVar15] = (uint)puVar28;
              puVar15 = puVar21;
            }
          }
          uRam2013d734 = uRam2013d734 + 1;
joined_r0x0c920ca2:
          if (puVar26 == &uStack_28) goto LAB_0c920944;
          puVar26 = puVar26 + 7;
          puVar21 = (uint *)puVar26[-7];
          puVar12 = puRam2013d72c;
        } while( true );
      }
      goto LAB_0c92025c;
    }
    iVar7 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar7 == 0) {
      unaff_r5[1] = 0;
      iVar7 = 0;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      iVar7 = *unaff_r5;
      unaff_r5[1] = 0;
    }
    uVar42 = 0;
LAB_0c920206:
    iVar19 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  else {
    if (1 < uVar42) {
      uVar42 = 1 << (0x20U - LZCOUNT(uVar42 - 1) & 0xff);
      if (unaff_r9 < uVar42) goto FUN_0c920250;
      goto LAB_0c920254;
    }
    if (uVar42 <= unaff_r9) goto LAB_0c9204ae;
    unaff_r9 = 1;
LAB_0c92025c:
    puVar6 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
    iVar7 = *unaff_r5;
    *unaff_r5 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r5[1] = unaff_r9;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      puVar6 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = unaff_r9;
    }
    *puVar6 = 0;
    if (unaff_r9 == 1) {
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        uVar34 = 0;
        uVar42 = piVar20[1];
LAB_0c9204fc:
        *(int **)(*unaff_r5 + (uVar42 & uVar34) * 4) = unaff_r5 + 2;
        uVar42 = uVar42 & uVar34;
        piVar13 = (int *)*piVar20;
        while (piVar25 = piVar13, piVar25 != (int *)0x0) {
          uVar8 = piVar25[1] & uVar34;
          if (uVar8 != uVar42) {
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar8 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar25;
              *piVar25 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
              **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar25;
              uVar8 = uVar42;
              piVar25 = piVar20;
            }
          }
          uVar42 = uVar8;
          piVar20 = piVar25;
          piVar13 = (int *)*piVar25;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (unaff_r9 * 4 != iVar7);
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        uVar34 = unaff_r9 - 1;
        uVar42 = piVar20[1];
        if ((uVar34 & unaff_r9) == 0) goto LAB_0c9204fc;
        if (unaff_r9 <= uVar42) {
          uVar42 = uVar42 - unaff_r9 * (uVar42 / unaff_r9);
        }
        *(int **)(*unaff_r5 + uVar42 * 4) = unaff_r5 + 2;
        for (piVar13 = (int *)*piVar20; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar34 = piVar13[1];
          if (unaff_r9 <= uVar34) {
            uVar34 = uVar34 - unaff_r9 * (uVar34 / unaff_r9);
          }
          if (uVar34 != uVar42) {
            if (*(int *)(*unaff_r5 + uVar34 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar34 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar13;
              *piVar13 = **(int **)(*unaff_r5 + uVar34 * 4);
              **(undefined4 **)(*unaff_r5 + uVar34 * 4) = piVar13;
              uVar34 = uVar42;
              piVar13 = piVar20;
            }
          }
          piVar20 = piVar13;
          uVar42 = uVar34;
        }
      }
    }
LAB_0c9201e2:
    uVar42 = unaff_r5[1];
    iVar7 = *unaff_r5;
    if ((uVar42 - 1 & uVar42) == 0) {
      unaff_r4 = unaff_r4 & uVar42 - 1;
      goto LAB_0c920206;
    }
    if (unaff_r4 < uVar42) goto LAB_0c920206;
    iVar19 = (unaff_r4 - uVar42 * (unaff_r4 / uVar42)) * 4;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  piVar20 = *(int **)(iVar7 + iVar19);
  if (piVar20 == (int *)0x0) {
    iVar19 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar19;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar34 = *(uint *)(*unaff_r6 + 4);
      if ((uVar42 & uVar42 - 1) == 0) {
        uVar34 = uVar34 & uVar42 - 1;
      }
      else if (uVar42 <= uVar34) {
        uVar34 = uVar34 - uVar42 * (uVar34 / uVar42);
      }
      *(int **)(*unaff_r5 + uVar34 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar20;
    *piVar20 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c91e6dc();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c91e6dc();
  }
  uVar42 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar30 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar34 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar8 = uVar34;
    pbVar11 = pbVar30;
    if (3 < uVar34) goto FUN_0c91fc3c;
LAB_0c91fe38:
    uVar23 = uVar34;
    uVar8 = uVar34;
    pbVar11 = pbVar30;
    if (uVar34 != 2) goto LAB_0c91fc74;
LAB_0c91fe44:
    uVar34 = uVar34 ^ (uint)pbVar30[1] << 8;
  }
  else {
    uVar34 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar30 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar8 = uVar34;
    pbVar11 = pbVar30;
    if (uVar34 < 4) goto LAB_0c91fe38;
FUN_0c91fc3c:
    pbVar30 = pbVar11 + (uVar8 - 4 & 0xfffffffc) + 4;
    pbVar4 = pbVar11;
    uVar34 = uVar8;
    do {
      pbVar3 = pbVar4 + 4;
      uVar34 = uVar34 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar30);
    uVar23 = uVar8 & 3;
    if ((uVar8 & 3) == 2) goto LAB_0c91fe44;
LAB_0c91fc74:
    if (uVar23 == 3) {
      uVar34 = uVar34 ^ (uint)pbVar30[2] << 0x10 ^ (uint)pbVar30[1] << 8;
    }
    else if (uVar23 != 1) goto LAB_0c91fc88;
  }
  uVar34 = (*pbVar30 ^ uVar34) * 0x5bd1e995;
LAB_0c91fc88:
  if (uVar42 != 0) {
    uVar23 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
    uVar34 = uVar42 - 1;
    uVar23 = uVar23 ^ uVar23 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar34 & uVar42;
    if ((uVar34 & uVar42) == 0) {
      uVar29 = uVar23 & uVar34;
    }
    else {
      uVar29 = uVar23;
      if (uVar42 <= uVar23) {
        uVar29 = uVar23 - uVar42 * (uVar23 / uVar42);
      }
    }
    piVar20 = *(int **)(*unaff_r5 + uVar29 * 4);
    if (piVar20 != (int *)0x0) {
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        uVar16 = piVar20[1];
        if (uVar23 == uVar16) {
LAB_0c91fcea:
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar30 = (byte *)(piVar20 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (uVar8 == uVar16 >> 1) {
            if (uVar8 == 0) goto LAB_0c91fea2;
            pbVar3 = pbVar11 + -1;
            pbVar4 = pbVar30;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar4 != *pbVar3) break;
              if (pbVar30 + ((uVar16 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar42 <= uVar16) {
                uVar16 = uVar16 - uVar42 * (uVar16 / uVar42);
              }
              if (uVar29 != uVar16) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar16 = piVar20[1];
            } while (uVar23 != uVar16);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar29 != (uVar16 & uVar34)) {
              return;
            }
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) {
              return;
            }
            uVar16 = piVar20[1];
          } while (uVar16 != uVar23);
          uVar16 = (uint)*(byte *)(piVar20 + 2);
          pbVar30 = (byte *)(piVar20 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar30 + 4) == uVar8) {
            uVar5 = *(undefined4 *)(pbVar30 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar11;
            iVar7 = FUN_0c130b48(uVar5,pbVar11,uVar8);
            pbVar11 = *(byte **)(unaff_r7 + 0x10);
            if (iVar7 == 0) {
LAB_0c91fea2:
              piVar13 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar13 == (int *)0x0) {
                return;
              }
              piVar20 = piVar20 + 6;
              do {
                piVar24 = *(int **)(pbVar30 + 0x10);
                piVar14 = piVar20;
                piVar25 = piVar20;
                if (piVar24 != (int *)0x0) {
                  iVar7 = piVar24[4];
                  do {
                    piVar14 = piVar24;
                    if (piVar13[2] < iVar7) {
                      piVar17 = (int *)*piVar24;
                      piVar25 = piVar24;
                    }
                    else {
                      if (piVar13[2] <= iVar7) {
                        if (*piVar25 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar17 = (int *)piVar24[1];
                      piVar25 = piVar24 + 1;
                    }
                    if (piVar17 == (int *)0x0) break;
                    iVar7 = piVar17[4];
                    piVar24 = piVar17;
                  } while( true );
                }
                piVar24 = (int *)FUN_0c689664(0x14);
                iVar7 = piVar13[2];
                *piVar24 = 0;
                piVar24[1] = 0;
                piVar24[4] = iVar7;
                piVar24[2] = (int)piVar14;
                *piVar25 = (int)piVar24;
                iVar7 = **(int **)(pbVar30 + 0xc);
                if (iVar7 != 0) {
                  *(int *)(pbVar30 + 0xc) = iVar7;
                  piVar24 = (int *)*piVar25;
                }
                piVar25 = *(int **)(pbVar30 + 0x10);
                bVar37 = piVar25 == piVar24;
                if (bVar37) {
                  iVar7 = 1;
                }
                uVar38 = (undefined1)iVar7;
                if (!bVar37) {
                  uVar38 = 0;
                }
                *(undefined1 *)(piVar24 + 3) = uVar38;
                if (!bVar37) {
                  do {
                    piVar14 = (int *)piVar24[2];
                    if ((char)piVar14[3] != '\0') break;
                    piVar18 = (int *)piVar14[2];
                    piVar17 = (int *)*piVar18;
                    if (piVar14 == piVar17) {
                      piVar17 = (int *)piVar18[1];
                      if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                        if ((int *)*piVar14 != piVar24) {
                          piVar25 = (int *)piVar14[1];
                          iVar7 = *piVar25;
                          piVar14[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar14;
                            piVar18 = (int *)piVar14[2];
                          }
                          piVar25[2] = (int)piVar18;
                          piVar24 = (int *)*piVar18;
                          if (piVar14 == piVar24) {
                            *piVar18 = (int)piVar25;
                          }
                          if (piVar14 != piVar24) {
                            piVar18[1] = (int)piVar25;
                          }
                          *piVar25 = (int)piVar14;
                          piVar14[2] = (int)piVar25;
                          piVar18 = (int *)piVar25[2];
                          piVar14 = piVar25;
                        }
                        *(undefined1 *)(piVar14 + 3) = 1;
                        iVar19 = *piVar18;
                        *(undefined1 *)(piVar18 + 3) = 0;
                        iVar7 = *(int *)(iVar19 + 4);
                        *piVar18 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar18;
                        }
                        piVar24 = (int *)piVar18[2];
                        *(int **)(iVar19 + 8) = piVar24;
                        piVar25 = (int *)*piVar24;
                        if (piVar25 == piVar18) {
                          *piVar24 = iVar19;
                        }
                        if (piVar25 != piVar18) {
                          piVar24[1] = iVar19;
                        }
                        *(int **)(iVar19 + 4) = piVar18;
                        piVar18[2] = iVar19;
                        break;
                      }
                    }
                    else if ((piVar17 == (int *)0x0) || ((char)piVar17[3] != '\0')) {
                      if ((int *)*piVar14 == piVar24) {
                        iVar7 = piVar24[1];
                        *piVar14 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar14;
                          piVar18 = (int *)piVar14[2];
                        }
                        piVar24[2] = (int)piVar18;
                        piVar25 = (int *)*piVar18;
                        if (piVar14 == piVar25) {
                          *piVar18 = (int)piVar24;
                        }
                        if (piVar14 != piVar25) {
                          piVar18[1] = (int)piVar24;
                        }
                        piVar24[1] = (int)piVar14;
                        piVar14[2] = (int)piVar24;
                        piVar18 = (int *)piVar24[2];
                        piVar14 = piVar24;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      piVar25 = (int *)piVar18[1];
                      *(undefined1 *)(piVar18 + 3) = 0;
                      iVar7 = *piVar25;
                      piVar18[1] = iVar7;
                      if (iVar7 != 0) {
                        *(int **)(iVar7 + 8) = piVar18;
                      }
                      puVar6 = (undefined4 *)piVar18[2];
                      piVar25[2] = (int)puVar6;
                      piVar24 = (int *)*puVar6;
                      if (piVar24 == piVar18) {
                        *puVar6 = piVar25;
                      }
                      if (piVar24 != piVar18) {
                        puVar6[1] = piVar25;
                      }
                      *piVar25 = (int)piVar18;
                      piVar18[2] = (int)piVar25;
                      *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(bool *)(piVar18 + 3) = piVar25 == piVar18;
                    *(undefined1 *)(piVar17 + 3) = 1;
                    piVar24 = piVar18;
                  } while (piVar25 != piVar18);
                }
                *(int *)(pbVar30 + 0x14) = *(int *)(pbVar30 + 0x14) + 1;
LAB_0c91ffc0:
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
code_r0x0c9216a4:
  *puVar15 = *puVar12;
  *puVar12 = *(uint *)puRam2013d728[(int)puVar35];
  *(uint **)puRam2013d728[(int)puVar35] = puVar12;
  puVar12 = (uint *)*puVar15;
  goto joined_r0x0c921692;
code_r0x0c9212e4:
  *puVar12 = *puVar9;
  *puVar9 = *(uint *)puRam2013d728[(int)puVar15];
  puVar15 = (uint *)puRam2013d728[(int)puVar15];
  *puVar15 = (uint)puVar9;
  puVar9 = (uint *)*puVar12;
  goto joined_r0x0c9212cc;
code_r0x0c92101c:
  *puVar27 = *puVar12;
  *puVar12 = *(uint *)puRam2013d728[(int)puVar36];
  puVar15 = puRam2013d728;
  *(uint **)puRam2013d728[(int)puVar36] = puVar12;
  puVar12 = (uint *)*puVar27;
  goto joined_r0x0c92100a;
code_r0x0c9217da:
  *puVar15 = *puVar31;
  *puVar31 = *(uint *)puRam2013d714[(int)puVar36];
  *(uint **)puRam2013d714[(int)puVar36] = puVar31;
  puVar35 = (uint *)*puVar15;
  goto joined_r0x0c9217c4;
code_r0x0c9211a6:
  *puVar28 = *puVar9;
  *puVar9 = *(uint *)puRam2013d714[(int)puVar15];
  puVar15 = (uint *)puRam2013d714[(int)puVar15];
  *puVar15 = (uint)puVar9;
  puVar9 = (uint *)*puVar28;
  goto joined_r0x0c921184;
code_r0x0c920ec4:
  *puVar21 = *puVar31;
  *puVar31 = *(uint *)puRam2013d714[(int)puVar22];
  puVar15 = puRam2013d714;
  *(uint **)puRam2013d714[(int)puVar22] = puVar31;
  puVar31 = (uint *)*puVar21;
  goto joined_r0x0c920eb4;
LAB_0c920ada:
  puVar15 = &uStack_15c;
  if (puStack_274 != puVar15) goto LAB_0c920cca;
LAB_0c920ae6:
  if (-1 < (int)(uStack_16c << 0x1f)) {
    if ((int)(uStack_188 << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    puVar9 = (uint *)(uRam2013d708 & 0xff);
    if ((int)puVar9 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uStack_15c = uRam2013d708;
    puStack_158 = puRam2013d70c;
    puStack_154 = puRam2013d710;
LAB_0c920b10:
    uVar5 = FUN_0c8cb898();
    FUN_0c91ede8(&uStack_15c,0x2013d728,uVar5);
    if ((int)(uStack_15c << 0x1f) < 0) {
      FUN_0c688864(puStack_154,uStack_15c & 0xfffffffe);
    }
    puVar2 = puRam2013d710;
    puVar26 = puRam2013d70c;
    puVar9 = (uint *)(uRam2013d708 & 0xff);
    puVar15 = (uint *)((int)puVar9 << 0x1f);
    if (-1 < (int)puVar15) {
      uStack_15c = uRam2013d708;
      puStack_158 = puRam2013d70c;
      puStack_154 = puRam2013d710;
      goto LAB_0c920b3e;
    }
    if (puRam2013d70c < (uint *)0xb) {
      uStack_15c = CONCAT31(uStack_15c._1_3_,(char)((int)puRam2013d70c << 1));
      puVar10 = (undefined *)((int)&uStack_15c + 1);
    }
    else {
      uVar38 = (uint *)0xffffffee < puRam2013d70c;
      cVar39 = SCARRY4((int)puRam2013d70c,0x11);
      puVar12 = (uint *)0x2013d708;
      puVar21 = puRam2013d70c;
      if ((uint *)0xffffffef < puRam2013d70c) goto LAB_0c9223ae;
      puVar15 = puRam2013d70c + 4;
      puVar10 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
      uStack_15c = (uint)puVar15 & 0xfffffff0 | 1;
      puStack_158 = puVar26;
      puStack_154 = puVar10;
    }
    func_0x0ca00680(puVar10,puVar2,(int)puVar26 + 1);
LAB_0c920b3e:
    uVar5 = FUN_0c8cb898();
    FUN_0c91f9ac(&uStack_15c,0x2013d714,uVar5);
    if ((int)(uStack_15c << 0x1f) < 0) {
      FUN_0c688864(puStack_154,uStack_15c & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(uStack_164,uStack_16c & 0xfffffffe);
  if (-1 < (int)(uStack_188 << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(uStack_180,uStack_188 & 0xfffffffe);
  puVar9 = (uint *)(uRam2013d708 & 0xff);
  if (-1 < (int)puVar9 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  puVar2 = puRam2013d710;
  puVar26 = puRam2013d70c;
  if (puRam2013d70c < (uint *)0xb) {
    uStack_15c = CONCAT31(uStack_15c._1_3_,(char)((int)puRam2013d70c << 1));
    puVar10 = (undefined *)((int)&uStack_15c + 1);
LAB_0c922068:
    func_0x0ca00680(puVar10,puVar2,(int)puVar26 + 1);
    goto LAB_0c920b10;
  }
  uVar38 = (uint *)0xffffffee < puRam2013d70c;
  cVar39 = SCARRY4((int)puRam2013d70c,0x11);
  puVar12 = (uint *)0x2013d708;
  puVar21 = puRam2013d70c;
  if (puRam2013d70c < (uint *)0xfffffff0) {
    puVar15 = puRam2013d70c + 4;
    puVar10 = (undefined *)FUN_0c689664((uint)puVar15 & 0xfffffff0);
    uStack_15c = (uint)puVar15 & 0xfffffff0 | 1;
    puStack_158 = puVar26;
    puStack_154 = puVar10;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar5 = 0xc9223b3;
  uVar44 = heapcheck();
  iVar7 = iRam0000001f;
  piVar20 = piRam0000001b;
  puVar27 = puRam00000017;
  puVar26 = puRam00000013;
  if (cVar39 == '\0') {
LAB_0c922418:
    piVar20 = (int *)uVar44;
    puVar9 = (uint *)((uint)puVar9 & (uint)((ulonglong)uVar44 >> 0x20));
    puVar33 = (undefined1 *)ppuVar32;
LAB_0c92241a:
    *(uint **)(*piVar20 + (int)puVar9 * 4) = puVar12;
  }
  else {
    bVar37 = false;
    ppuVar32 = &puStack_280;
    if (cVar39 == '\0') {
LAB_0c9223f4:
      puVar26 = puVar21;
      if (!(bool)uVar38 || bVar37) {
        puVar9 = (uint *)((int)puVar9 - (int)puVar15 * ((uint)puVar9 / (uint)puVar15));
      }
    }
    else {
      uStack_284 = uVar5;
      puStack_288 = (undefined1 *)&puStack_280;
      puStack_28c = puVar21;
      puStack_290 = puVar12;
      puVar33 = auStack_2a8;
      ppuVar32 = (uint **)auStack_2a8;
      uStack_294 = uRam00000023;
      uRam00000023 = 0x3f800000;
      puRam00000013 = (uint *)0x0;
      iRam0000001f = 0;
      puStack_2a4 = puVar26;
      puStack_2a0 = puRam00000017;
      puRam00000017 = (uint *)0x0;
      piStack_29c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_298 = iVar7;
      if (iVar7 == 0) goto LAB_0c922422;
      puVar9 = (uint *)piVar20[1];
      if (((uint)puVar27 & (int)puVar27 - 1U) != 0) {
        uVar38 = puVar9 <= puVar27;
        bVar37 = puVar27 == puVar9;
        puVar15 = puVar27;
        puVar21 = puVar26;
        ppuVar32 = (uint **)auStack_2a8;
        goto LAB_0c9223f4;
      }
      puVar9 = (uint *)((uint)puVar9 & (int)puVar27 - 1U);
    }
    piVar20 = (int *)0x13;
    puVar26[(int)puVar9] = (uint)((int)ppuVar32 + 0xc);
    puVar33 = (undefined1 *)ppuVar32;
    if (iRam0000001f != 0) {
      uVar44 = CONCAT44((int)puRam00000017 - 1U,0x13);
      puVar9 = (uint *)piRam0000001b[1];
      puVar12 = (uint *)0x1b;
      if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (puRam00000017 <= puVar9) {
        puVar9 = (uint *)((int)puVar9 - (int)puRam00000017 * ((uint)puVar9 / (uint)puRam00000017));
      }
      goto LAB_0c92241a;
    }
  }
  piVar20 = *(int **)(puVar33 + 0xc);
LAB_0c922422:
  if (piVar20 != (int *)0x0) {
    bVar1 = *(byte *)(piVar20 + 5);
    piVar13 = (int *)*piVar20;
    while( true ) {
      piVar25 = piVar13;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
        FUN_0c688864(piVar20,0x24);
      }
      else {
        FUN_0c688864(piVar20,0x24);
      }
      if (piVar25 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar25 + 5);
      piVar13 = (int *)*piVar25;
      piVar20 = piVar25;
    }
  }
  iVar7 = *(int *)(puVar33 + 4);
  *(undefined4 *)(puVar33 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)(puVar33 + 8) << 2);
  }
  return;
}


