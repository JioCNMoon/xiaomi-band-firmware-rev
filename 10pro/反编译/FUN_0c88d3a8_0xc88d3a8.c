// FUN_0c88d3a8 @ 0xc88d3a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88d3a8(int param_1,undefined4 param_2)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uStack_348;
  uint uStack_344;
  int iStack_340;
  undefined1 auStack_33c [4];
  uint uStack_338;
  undefined4 *puStack_334;
  int aiStack_330 [4];
  int *piStack_320;
  int iStack_314;
  undefined4 uStack_310;
  uint uStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined4 *puStack_2fc;
  uint uStack_2f4;
  uint uStack_2f0;
  uint uStack_2ec;
  undefined1 *puStack_2e8;
  uint uStack_2e4;
  undefined2 *puStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  undefined1 auStack_2d0 [4];
  int iStack_2cc;
  byte bStack_2c8;
  undefined2 uStack_2c7;
  int iStack_2c5;
  undefined1 uStack_2c1;
  undefined2 *puStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  int iStack_2b4;
  int aiStack_2b0 [4];
  int *piStack_2a0;
  int iStack_294;
  undefined4 uStack_290;
  uint uStack_28c;
  undefined2 *puStack_288;
  undefined4 uStack_284;
  uint uStack_280;
  int iStack_27c;
  uint uStack_274;
  undefined4 uStack_270;
  uint uStack_26c;
  undefined1 *puStack_268;
  int iStack_264;
  undefined2 *puStack_260;
  int iStack_25c;
  int iStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [4];
  uint uStack_24c;
  undefined4 uStack_244;
  uint uStack_240;
  int iStack_23c;
  int aiStack_238 [4];
  int *piStack_228;
  int iStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  int iStack_210;
  undefined2 *puStack_20c;
  int iStack_208;
  uint uStack_204;
  uint uStack_1fc;
  int iStack_1f8;
  uint uStack_1f4;
  undefined1 *puStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  int iStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int aiStack_1b8 [4];
  int *piStack_1a8;
  int iStack_19c;
  uint uStack_198;
  uint uStack_194;
  undefined1 *puStack_190;
  int iStack_18c;
  uint uStack_188;
  int iStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [4];
  undefined4 uStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  int iStack_168;
  int iStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined4 *puStack_154;
  int aiStack_150 [4];
  int *piStack_140;
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  undefined1 *puStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  int iStack_100;
  int iStack_fc;
  int aiStack_f8 [4];
  int *piStack_e8;
  int iStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 *puStack_d0;
  int iStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int aiStack_90 [4];
  int *piStack_80;
  int iStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  int iStack_68;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar4 << 1));
    iVar17 = (int)&uStack_54 + 1;
    if (uVar4 != 0) goto LAB_0c88d49e;
  }
  else {
    uVar13 = uVar4 + 0x10 & 0xfffffff0;
    iVar17 = FUN_0c689664(uVar13);
    uStack_54 = uVar13 | 1;
    uStack_50 = uVar4;
    iStack_4c = iVar17;
LAB_0c88d49e:
    iVar17 = func_0x0c4c8db0(iVar17,param_2,uVar4);
  }
  uStack_b4 = 0;
  *(undefined1 *)(iVar17 + uVar4) = 0;
  iVar17 = iStack_4c;
  uVar13 = uStack_50;
  iStack_48 = *(int *)(param_1 + 0x25c);
  uVar4 = uStack_54 & 1;
  uStack_70 = uStack_54 & 1;
  iVar11 = *(int *)(param_1 + 4) + 0x4c;
  if ((uStack_54 & 1) == 0) {
    uStack_44 = uStack_54;
    uStack_40 = uStack_50;
    iStack_3c = iStack_4c;
    goto LAB_0c88d3ee;
  }
  if (uStack_50 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uStack_50 << 1));
    iVar6 = (int)&uStack_44 + 1;
  }
  else {
    if (0xffffffef < uStack_50) {
      heapcheck();
      uStack_74 = uVar13;
      iStack_78 = param_1;
      puStack_6c = auStack_58;
      iStack_68 = iVar11;
      uVar4 = func_0x0c4c85b0(extraout_r1);
      if (uVar4 < 0xb) {
        uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uVar4 << 1));
        iVar17 = (int)&uStack_b0 + 1;
        if (uVar4 != 0) goto LAB_0c88d5f6;
      }
      else {
        uVar13 = uVar4 + 0x10 & 0xfffffff0;
        iVar17 = FUN_0c689664(uVar13);
        uStack_b0 = uVar13 | 1;
        uStack_ac = uVar4;
        iStack_a8 = iVar17;
LAB_0c88d5f6:
        iVar17 = func_0x0c4c8db0(iVar17,extraout_r1,uVar4);
      }
      iVar11 = 0;
      *(undefined1 *)(iVar17 + uVar4) = 0;
      iVar17 = iStack_a8;
      uVar14 = uStack_ac;
      uVar13 = uStack_b0 & 1;
      uStack_d4 = uStack_b0 & 1;
      iStack_a4 = 0xa4;
      iVar6 = iRam000000a8 + 0x4c;
      if ((uStack_b0 & 1) == 0) {
        uStack_a0 = uStack_b0;
        uStack_9c = uStack_ac;
        iStack_98 = iStack_a8;
        goto LAB_0c88d53e;
      }
      if (uStack_ac < 0xb) {
        uStack_a0 = CONCAT31(uStack_a0._1_3_,(char)(uStack_ac << 1));
        iVar11 = (int)&uStack_a0 + 1;
      }
      else {
        if (0xffffffef < uStack_ac) {
          uVar20 = heapcheck();
          iVar16 = (int)((ulonglong)uVar20 >> 0x20);
          iVar12 = (int)uVar20;
          iStack_dc = iVar16 + -7;
          iStack_c4 = iVar17;
          uStack_d8 = uVar14;
          puStack_d0 = auStack_b8;
          iStack_cc = iVar6;
          uStack_c8 = uVar4;
          uVar4 = func_0x0c4c85b0(iVar16);
          iVar17 = *(int *)(iVar12 + 0x25c);
          if (uVar4 < 0xb) {
            uStack_118 = CONCAT31(uStack_118._1_3_,(char)(uVar4 << 1));
            iVar6 = (int)&uStack_118 + 1;
            if (uVar4 != 0) goto LAB_0c88d74a;
          }
          else {
            uVar13 = uVar4 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar13);
            uStack_118 = uVar13 | 1;
            uStack_114 = uVar4;
            iStack_110 = iVar6;
LAB_0c88d74a:
            iVar6 = func_0x0c4c8db0(iVar6,iVar16,uVar4);
          }
          uStack_174 = 0;
          *(undefined1 *)(iVar6 + uVar4) = 0;
          iVar6 = iStack_110;
          uVar13 = uStack_114;
          uVar4 = uStack_118 & 1;
          uStack_130 = uStack_118 & 1;
          iVar16 = *(int *)(iVar12 + 4) + 0x4c;
          iStack_10c = iVar17;
          if ((uStack_118 & 1) == 0) {
            uStack_108 = uStack_118;
            uStack_104 = uStack_114;
            iStack_100 = iStack_110;
            goto LAB_0c88d696;
          }
          if (uStack_114 < 0xb) {
            uStack_108 = CONCAT31(uStack_108._1_3_,(char)(uStack_114 << 1));
            iVar17 = (int)&uStack_108 + 1;
          }
          else {
            if (0xffffffef < uStack_114) {
              uVar19 = 0xc88d79b;
              iVar7 = heapcheck();
              uStack_138 = uVar13;
              iStack_134 = iVar12;
              puStack_12c = (undefined1 *)&uStack_118;
              iStack_128 = iVar11;
              iStack_124 = iVar16;
              iStack_120 = iVar17;
              uStack_11c = uVar19;
              uVar4 = func_0x0c4c85b0(0x34);
              if (uVar4 < 0xb) {
                uStack_170 = CONCAT31(uStack_170._1_3_,(char)(uVar4 << 1));
                iVar17 = (int)&uStack_170 + 1;
                if (uVar4 != 0) goto LAB_0c88d8a2;
              }
              else {
                uVar13 = uVar4 + 0x10 & 0xfffffff0;
                iVar17 = FUN_0c689664(uVar13);
                uStack_170 = uVar13 | 1;
                uStack_16c = uVar4;
                iStack_168 = iVar17;
LAB_0c88d8a2:
                iVar17 = func_0x0c4c8db0(iVar17,0x34,uVar4);
              }
              iVar11 = 0;
              *(undefined1 *)(iVar17 + uVar4) = 0;
              iVar17 = iStack_168;
              uVar14 = uStack_16c;
              uVar13 = uStack_170 & 1;
              uStack_194 = uStack_170 & 1;
              iVar12 = *(int *)(iVar7 + 4) + 0x4c;
              iStack_164 = iVar7;
              if ((uStack_170 & 1) == 0) {
                uStack_160 = uStack_170;
                uStack_15c = uStack_16c;
                iStack_158 = iStack_168;
                goto LAB_0c88d7ea;
              }
              if (uStack_16c < 0xb) {
                uStack_160 = CONCAT31(uStack_160._1_3_,(char)(uStack_16c << 1));
                iVar11 = (int)&uStack_160 + 1;
              }
              else {
                if (0xffffffef < uStack_16c) {
                  uVar19 = 0xc88d8f5;
                  heapcheck();
                  iStack_180 = iVar6;
                  iStack_184 = iVar17;
                  uStack_198 = uVar14;
                  iStack_19c = iVar7;
                  puStack_190 = auStack_178;
                  iStack_18c = iVar12;
                  uStack_188 = uVar4;
                  uStack_17c = uVar19;
                  uVar4 = func_0x0c4c85b0(extraout_r1_00);
                  if (uVar4 < 0xb) {
                    uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)(uVar4 << 1));
                    iVar6 = (int)&uStack_1d8 + 1;
                    if (uVar4 != 0) goto LAB_0c88d9f8;
                  }
                  else {
                    uVar13 = uVar4 + 0x10 & 0xfffffff0;
                    iVar6 = FUN_0c689664(uVar13);
                    uStack_1d8 = uVar13 | 1;
                    uStack_1d4 = uVar4;
                    iStack_1d0 = iVar6;
LAB_0c88d9f8:
                    iVar6 = func_0x0c4c8db0(iVar6,extraout_r1_00,uVar4);
                  }
                  puVar9 = (undefined2 *)0x0;
                  iVar16 = *(int *)(iVar11 + 1);
                  *(undefined1 *)(iVar6 + uVar4) = 0;
                  iVar12 = iStack_1d0;
                  uVar13 = uStack_1d4;
                  iVar16 = iVar16 + 0x4c;
                  iStack_1cc = *(int *)(iVar11 + 0x259);
                  uVar4 = uStack_1d8 & 1;
                  uStack_1f4 = uStack_1d8 & 1;
                  if ((uStack_1d8 & 1) == 0) {
                    uStack_1c8 = uStack_1d8;
                    uStack_1c4 = uStack_1d4;
                    iStack_1c0 = iStack_1d0;
                    goto LAB_0c88d940;
                  }
                  if (uStack_1d4 < 0xb) {
                    uStack_1c8 = CONCAT31(uStack_1c8._1_3_,(char)(uStack_1d4 << 1));
                    iVar17 = (int)&uStack_1c8 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_1d4) {
                      uVar19 = 0xc88da4b;
                      heapcheck();
                      iVar7 = iRam00000324;
                      iStack_1e0 = iVar12;
                      iStack_1e4 = iVar17;
                      uStack_1fc = uVar13;
                      iStack_1f8 = iVar11 + -3;
                      puStack_1f0 = (undefined1 *)&uStack_1d8;
                      iStack_1ec = iVar11;
                      iStack_1e8 = iVar16;
                      uStack_1dc = uVar19;
                      uVar4 = func_0x0c4c85b0(extraout_r1_01);
                      if (uVar4 < 0xb) {
                        uStack_244 = CONCAT31(uStack_244._1_3_,(char)(uVar4 << 1));
                        iVar17 = (int)&uStack_244 + 1;
                        if (uVar4 != 0) goto LAB_0c88db62;
                      }
                      else {
                        uVar13 = uVar4 + 0x10 & 0xfffffff0;
                        iVar17 = FUN_0c689664(uVar13);
                        uStack_244 = uVar13 | 1;
                        uStack_240 = uVar4;
                        iStack_23c = iVar17;
LAB_0c88db62:
                        iVar17 = func_0x0c4c8db0(iVar17,extraout_r1_01,uVar4);
                      }
                      uVar14 = 0;
                      *(undefined1 *)(iVar17 + uVar4) = 0;
                      iVar17 = iStack_23c;
                      uVar13 = uStack_240;
                      uVar4 = uStack_244 & 1;
                      uStack_26c = uStack_244 & 1;
                      iStack_21c = iVar7;
                      iVar11 = iRam000000cc + 0x4c;
                      if ((uStack_244 & 1) == 0) {
                        uStack_218 = uStack_244;
                        uStack_214 = uStack_240;
                        iStack_210 = iStack_23c;
                        goto LAB_0c88daa0;
                      }
                      if (uStack_240 < 0xb) {
                        uStack_218 = CONCAT31(uStack_218._1_3_,(char)(uStack_240 << 1));
                        iVar12 = (int)&uStack_218 + 1;
                      }
                      else {
                        if (0xffffffef < uStack_240) {
                          uVar19 = 0xc88dbb5;
                          heapcheck();
                          iStack_258 = iVar17;
                          uStack_270 = 200;
                          uStack_274 = uVar13;
                          puStack_268 = auStack_250;
                          iStack_264 = iVar6;
                          puStack_260 = puVar9;
                          iStack_25c = iVar11;
                          uStack_254 = uVar19;
                          uVar4 = func_0x0c4c85b0(extraout_r1_02);
                          if (uVar4 < 0xb) {
                            bStack_2c8 = (byte)(uVar4 << 1);
                            puVar8 = &uStack_2c7;
                            if (uVar4 != 0) goto LAB_0c88ddb2;
                          }
                          else {
                            puVar9 = (undefined2 *)(uVar4 + 0x10 & 0xfffffff0);
                            puVar8 = (undefined2 *)FUN_0c689664(puVar9);
                            bStack_2c8 = (byte)puVar9 | 1;
                            uStack_2c7 = (undefined2)((uint)puVar9 >> 8);
                            iStack_2c5._1_3_ = (undefined3)uVar4;
                            iStack_2c5 = CONCAT31(iStack_2c5._1_3_,(char)((uint)puVar9 >> 0x18));
                            uStack_2c1 = (undefined1)(uVar4 >> 0x18);
                            puStack_2c0 = puVar8;
LAB_0c88ddb2:
                            puVar8 = (undefined2 *)func_0x0c4c8db0(puVar8,extraout_r1_02,uVar4);
                          }
                          *(undefined1 *)((int)puVar8 + uVar4) = 0;
                          uVar4 = func_0x0c4c85b0(uVar14);
                          if (uVar4 < 0xb) {
                            uStack_2bc = CONCAT31(uStack_2bc._1_3_,(char)(uVar4 << 1));
                            iVar6 = (int)&uStack_2bc + 1;
                            uVar13 = extraout_r1_02;
                            if (uVar4 != 0) goto LAB_0c88dd8a;
                          }
                          else {
                            uVar13 = uVar4 + 0x10 & 0xfffffff0;
                            iVar6 = FUN_0c689664(uVar13);
                            uStack_2bc = uVar13 | 1;
                            uStack_2b8 = uVar4;
                            iStack_2b4 = iVar6;
LAB_0c88dd8a:
                            iVar6 = func_0x0c4c8db0(iVar6,uVar14,uVar4);
                          }
                          puVar8 = puStack_2c0;
                          bVar3 = bStack_2c8;
                          puVar10 = (undefined2 *)0x0;
                          uVar15 = (uint)bStack_2c8;
                          iStack_2cc = iRam000000f0 + 0x4c;
                          iStack_294 = iRam00000348;
                          *(undefined1 *)(iVar6 + uVar4) = 0;
                          if ((bStack_2c8 & 1) == 0) {
                            uStack_290 = CONCAT13((undefined1)iStack_2c5,
                                                  CONCAT21(uStack_2c7,bStack_2c8));
                            uStack_28c = CONCAT13(uStack_2c1,iStack_2c5._1_3_);
                            puStack_288 = puStack_2c0;
                            puVar10 = puStack_2c0;
                            puVar8 = puVar9;
LAB_0c88dc2a:
                            iVar11 = iStack_2b4;
                            uVar4 = uStack_2b8;
                            uVar18 = uStack_2bc;
                            uVar14 = uStack_2bc & 1;
                            if ((uStack_2bc & 1) == 0) {
                              iStack_27c = iStack_2b4;
                              uStack_280 = uStack_2b8;
                              uStack_284 = uStack_2bc;
                              goto LAB_0c88dc42;
                            }
                            if (uStack_2b8 < 0xb) {
                              uStack_284 = CONCAT31(uStack_284._1_3_,(char)(uStack_2b8 << 1));
                              iVar17 = (int)&uStack_284 + 1;
                            }
                            else {
                              if (0xffffffef < uStack_2b8) goto LAB_0c88ddfa;
                              uVar13 = uStack_2b8 + 0x10 & 0xfffffff0;
                              iVar17 = FUN_0c689664(uVar13);
                              uStack_284 = uVar13 | 1;
                              uStack_280 = uVar4;
                              iStack_27c = iVar17;
                            }
                            func_0x0c4c7d80(iVar17,iVar11,uVar4 + 1);
LAB_0c88dc42:
                            piStack_2a0 = (int *)0x0;
                            piStack_2a0 = (int *)FUN_0c689664(0x20);
                            puVar9 = puStack_288;
                            uVar13 = uStack_28c;
                            uVar4 = uStack_290;
                            if (piStack_2a0 == (int *)0x0) {
                              uVar15 = uStack_284 & 1;
                              uVar14 = uStack_290 & 1;
                            }
                            else {
                              uVar14 = 0;
                              uVar15 = 0;
                              *piStack_2a0 = 0x2cdb1df8;
                              piStack_2a0[1] = iStack_294;
                              uStack_290 = 0;
                              uStack_28c = 0;
                              puStack_288 = (undefined2 *)0x0;
                              piStack_2a0[2] = uVar4;
                              piStack_2a0[3] = uVar13;
                              piStack_2a0[4] = (int)puVar9;
                              piStack_2a0[5] = uStack_284;
                              piStack_2a0[6] = uStack_280;
                              piStack_2a0[7] = iStack_27c;
                              uStack_284 = 0;
                              uStack_280 = 0;
                              iStack_27c = 0;
                            }
                            FUN_0c88e374(iStack_2cc,aiStack_2b0);
                            if (piStack_2a0 == aiStack_2b0) {
                              (**(code **)(aiStack_2b0[0] + 0x10))();
                            }
                            else if (piStack_2a0 != (int *)0x0) {
                              (**(code **)(*piStack_2a0 + 0x14))();
                            }
                            if (uVar15 != 0) {
                              FUN_0c688864(iStack_27c,uStack_284 & 0xfffffffe);
                            }
                            if (uVar14 != 0) {
                              FUN_0c688864(puStack_288,uStack_290 & 0xfffffffe);
                            }
                            if ((uVar18 & 1) != 0) {
                              FUN_0c688864(iStack_2b4,uStack_2bc & 0xfffffffe);
                            }
                            if ((bVar3 & 1) == 0) {
                              return (undefined4 *)0x0;
                            }
                            FUN_0c688864(puStack_2c0,
                                         CONCAT13((undefined1)iStack_2c5,
                                                  CONCAT21(uStack_2c7,bStack_2c8)) & 0xfffffffe);
                            return (undefined4 *)0x0;
                          }
                          uVar4 = CONCAT13(uStack_2c1,iStack_2c5._1_3_);
                          if (uVar4 < 0xb) {
                            uStack_290 = CONCAT31(uStack_290._1_3_,
                                                  (char)((uint)iStack_2c5 >> 8) << 1);
                            puVar9 = (undefined2 *)((int)&uStack_290 + 1);
LAB_0c88dd66:
                            puVar10 = (undefined2 *)(uVar4 + 1);
                            func_0x0c4c7d80(puVar9,puVar8,puVar10);
                            goto LAB_0c88dc2a;
                          }
                          if (uVar4 < 0xfffffff0) {
                            uVar14 = uVar4 + 0x10 & 0xfffffff0;
                            puVar9 = (undefined2 *)FUN_0c689664(uVar14);
                            uStack_290 = uVar14 | 1;
                            uStack_28c = uVar4;
                            puStack_288 = puVar9;
                            goto LAB_0c88dd66;
                          }
LAB_0c88ddfa:
                          uVar19 = 0xc88ddff;
                          heapcheck();
                          iStack_2d8 = iVar17;
                          uStack_2f4 = uVar4;
                          uStack_2f0 = uVar15 & 1;
                          uStack_2ec = uVar14;
                          puStack_2e8 = auStack_2d0;
                          uStack_2e4 = uVar13;
                          puStack_2e0 = puVar8;
                          iStack_2dc = iVar11;
                          uStack_2d4 = uVar19;
                          uVar4 = func_0x0c4c85b0(extraout_r1_03);
                          if (uVar4 < 0xb) {
                            uStack_348 = CONCAT31(uStack_348._1_3_,(char)(uVar4 << 1));
                            iVar17 = (int)&uStack_348 + 1;
                            if (uVar4 != 0) goto LAB_0c88dffe;
                          }
                          else {
                            uVar13 = uVar4 + 0x10 & 0xfffffff0;
                            iVar17 = FUN_0c689664(uVar13);
                            uStack_348 = uVar13 | 1;
                            uStack_344 = uVar4;
                            iStack_340 = iVar17;
LAB_0c88dffe:
                            iVar17 = func_0x0c4c8db0(iVar17,extraout_r1_03,uVar4);
                          }
                          *(undefined1 *)(iVar17 + uVar4) = 0;
                          uVar4 = func_0x0c4c85b0(puVar10);
                          if (uVar4 < 0xb) {
                            auStack_33c[0] = (char)(uVar4 << 1);
                            puVar5 = (undefined4 *)(auStack_33c + 1);
                            if (uVar4 != 0) goto LAB_0c88dfd6;
                          }
                          else {
                            uVar13 = uVar4 + 0x10 & 0xfffffff0;
                            puVar5 = (undefined4 *)FUN_0c689664(uVar13);
                            auStack_33c = (undefined1  [4])(uVar13 | 1);
                            uStack_338 = uVar4;
                            puStack_334 = puVar5;
LAB_0c88dfd6:
                            puVar5 = (undefined4 *)func_0x0c4c8db0(puVar5,puVar10,uVar4);
                          }
                          iVar17 = iStack_340;
                          uVar14 = uStack_344;
                          uVar13 = uStack_348;
                          iStack_314 = CONCAT31(puStack_6c._0_3_,uStack_70._3_1_);
                          iVar11 = iStack_2c5 + 0x4c;
                          *(undefined1 *)((int)puVar5 + uVar4) = 0;
                          if ((uStack_348 & 1) == 0) {
                            puVar5 = &uStack_310;
                            uStack_310 = uStack_348;
                            uStack_30c = uStack_344;
                            iStack_308 = iStack_340;
                          }
                          else {
                            if (uStack_344 < 0xb) {
                              puVar5 = (undefined4 *)(uStack_344 << 1);
                              uStack_310 = CONCAT31(uStack_310._1_3_,(char)puVar5);
                              iVar6 = (int)&uStack_310 + 1;
                            }
                            else {
                              if (0xffffffef < uStack_344) goto LAB_0c88e046;
                              uVar4 = uStack_344 + 0x10 & 0xfffffff0;
                              iVar6 = FUN_0c689664(uVar4);
                              uStack_310 = uVar4 | 1;
                              uStack_30c = uVar14;
                              iStack_308 = iVar6;
                            }
                            func_0x0c4c7d80(iVar6,iVar17,uVar14 + 1);
                          }
                          puVar2 = puStack_334;
                          uVar4 = uStack_338;
                          auVar1 = auStack_33c;
                          if (((uint)auStack_33c & 1) == 0) {
                            puStack_2fc = puStack_334;
                            uStack_300 = uStack_338;
                            auStack_304 = auStack_33c;
                          }
                          else {
                            if (uStack_338 < 0xb) {
                              auStack_304[0] = (char)(uStack_338 << 1);
                              puVar5 = (undefined4 *)(auStack_304 + 1);
                            }
                            else {
                              if (0xffffffef < uStack_338) {
LAB_0c88e046:
                                heapcheck();
                                return puVar5 + -1;
                              }
                              uVar14 = uStack_338 + 0x10 & 0xfffffff0;
                              puVar5 = (undefined4 *)FUN_0c689664(uVar14);
                              auStack_304 = (undefined1  [4])(uVar14 | 1);
                              uStack_300 = uVar4;
                              puStack_2fc = puVar5;
                            }
                            func_0x0c4c7d80(puVar5,puVar2,uVar4 + 1);
                          }
                          piStack_320 = (int *)0x0;
                          piStack_320 = (int *)FUN_0c689664(0x20);
                          iVar17 = iStack_308;
                          uVar14 = uStack_30c;
                          uVar4 = uStack_310;
                          if (piStack_320 == (int *)0x0) {
                            uVar18 = (uint)auStack_304 & 1;
                            uVar15 = uStack_310 & 1;
                          }
                          else {
                            uVar15 = 0;
                            uVar18 = 0;
                            *piStack_320 = 0x2cdb1f18;
                            piStack_320[1] = iStack_314;
                            uStack_310 = 0;
                            uStack_30c = 0;
                            iStack_308 = 0;
                            piStack_320[2] = uVar4;
                            piStack_320[3] = uVar14;
                            piStack_320[4] = iVar17;
                            piStack_320[5] = (int)auStack_304;
                            piStack_320[6] = uStack_300;
                            piStack_320[7] = (int)puStack_2fc;
                            auStack_304 = (undefined1  [4])0x0;
                            uStack_300 = 0;
                            puStack_2fc = (undefined4 *)0x0;
                          }
                          FUN_0c88e374(iVar11,aiStack_330);
                          if (piStack_320 == aiStack_330) {
                            (**(code **)(aiStack_330[0] + 0x10))();
                          }
                          else if (piStack_320 != (int *)0x0) {
                            (**(code **)(*piStack_320 + 0x14))();
                          }
                          if (uVar18 != 0) {
                            FUN_0c688864(puStack_2fc,(uint)auStack_304 & 0xfffffffe);
                          }
                          if (uVar15 != 0) {
                            FUN_0c688864(iStack_308,uStack_310 & 0xfffffffe);
                          }
                          if (((uint)auVar1 & 1) != 0) {
                            FUN_0c688864(puStack_334,(uint)auStack_33c & 0xfffffffe);
                          }
                          if ((uVar13 & 1) == 0) {
                            return (undefined4 *)0x0;
                          }
                          FUN_0c688864(iStack_340,uStack_348 & 0xfffffffe);
                          return (undefined4 *)0x0;
                        }
                        uStack_24c = uStack_240 + 0x10 & 0xfffffff0;
                        iVar12 = FUN_0c689664(uStack_24c);
                        uStack_218 = uStack_24c | 1;
                        uStack_214 = uVar13;
                        iStack_210 = iVar12;
                      }
                      func_0x0c4c7d80(iVar12,iVar17,uVar13 + 1);
LAB_0c88daa0:
                      uStack_204 = uStack_1d8;
                      piStack_228 = (int *)0x0;
                      puStack_20c = puVar9;
                      iStack_208 = iVar6;
                      piStack_228 = (int *)FUN_0c689664(0x20);
                      uVar13 = uStack_218;
                      if (piStack_228 == (int *)0x0) {
                        uVar14 = uStack_218 & 1;
                      }
                      else {
                        uVar14 = 0;
                        *piStack_228 = 0x2cdb20ec;
                        piStack_228[1] = iStack_21c;
                        uStack_218 = 0;
                        piStack_228[2] = uVar13;
                        piStack_228[3] = uStack_214;
                        piStack_228[4] = iStack_210;
                        uStack_214 = 0;
                        iStack_210 = 0;
                        piStack_228[5] = (int)puVar9;
                        piStack_228[6] = iVar6;
                        piStack_228[7] = uStack_1d8;
                      }
                      FUN_0c88e374(iVar11,aiStack_238);
                      if (piStack_228 == aiStack_238) {
                        (**(code **)(aiStack_238[0] + 0x10))();
                      }
                      else if (piStack_228 != (int *)0x0) {
                        (**(code **)(*piStack_228 + 0x14))();
                      }
                      if (uVar14 != 0) {
                        FUN_0c688864(iStack_210,uStack_218 & 0xfffffffe);
                      }
                      puVar5 = (undefined4 *)FUN_0c8a9cf8(iRam000000cc);
                      if (uVar4 != 0) {
                        puVar5 = (undefined4 *)FUN_0c688864(iStack_23c,uStack_244 & 0xfffffffe);
                        return puVar5;
                      }
                      return puVar5;
                    }
                    uVar14 = uStack_1d4 + 0x10 & 0xfffffff0;
                    iVar17 = FUN_0c689664(uVar14);
                    uStack_1c8 = uVar14 | 1;
                    uStack_1c4 = uVar13;
                    iStack_1c0 = iVar17;
                  }
                  func_0x0c4c7d80(iVar17,iVar12,uVar13 + 1);
LAB_0c88d940:
                  piStack_1a8 = (int *)0x0;
                  iStack_1bc = iVar11;
                  piStack_1a8 = (int *)FUN_0c689664(0x18);
                  iVar17 = iStack_1c0;
                  uVar14 = uStack_1c4;
                  uVar13 = uStack_1c8;
                  if (piStack_1a8 == (int *)0x0) {
                    uVar15 = uStack_1c8 & 1;
                  }
                  else {
                    uVar15 = 0;
                    *piStack_1a8 = 0x2cdb20c8;
                    piStack_1a8[1] = iStack_1cc;
                    uStack_1c8 = 0;
                    uStack_1c4 = 0;
                    iStack_1c0 = 0;
                    piStack_1a8[2] = uVar13;
                    piStack_1a8[3] = uVar14;
                    piStack_1a8[4] = iVar17;
                    piStack_1a8[5] = iVar11;
                  }
                  FUN_0c88e374(iVar16,aiStack_1b8);
                  if (piStack_1a8 == aiStack_1b8) {
                    (**(code **)(aiStack_1b8[0] + 0x10))();
                  }
                  else if (piStack_1a8 != (int *)0x0) {
                    (**(code **)(*piStack_1a8 + 0x14))();
                  }
                  if (uVar15 != 0) {
                    FUN_0c688864(iStack_1c0,uStack_1c8 & 0xfffffffe);
                  }
                  puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar11 + 1));
                  if (uVar4 != 0) {
                    FUN_0c688864(iStack_1d0,uStack_1d8 & 0xfffffffe);
                    return puVar5;
                  }
                  return puVar5;
                }
                uVar4 = uStack_16c + 0x10 & 0xfffffff0;
                iVar11 = FUN_0c689664(uVar4);
                uStack_160 = uVar4 | 1;
                uStack_15c = uVar14;
                iStack_158 = iVar11;
              }
              func_0x0c4c7d80(iVar11,iVar17,uVar14 + 1);
LAB_0c88d7ea:
              puStack_154 = &uStack_174;
              piStack_140 = (int *)0x0;
              piStack_140 = (int *)FUN_0c689664(0x18);
              iVar17 = iStack_158;
              uVar14 = uStack_15c;
              uVar4 = uStack_160;
              if (piStack_140 == (int *)0x0) {
                uVar15 = uStack_160 & 1;
              }
              else {
                uVar15 = 0;
                *piStack_140 = 0x2cdb1ed0;
                piStack_140[1] = iStack_164;
                uStack_160 = 0;
                uStack_15c = 0;
                iStack_158 = 0;
                piStack_140[2] = uVar4;
                piStack_140[3] = uVar14;
                piStack_140[4] = iVar17;
                piStack_140[5] = (int)&uStack_174;
              }
              FUN_0c88e374(iVar12,aiStack_150);
              if (piStack_140 == aiStack_150) {
                (**(code **)(aiStack_150[0] + 0x10))();
              }
              else if (piStack_140 != (int *)0x0) {
                (**(code **)(*piStack_140 + 0x14))();
              }
              if (uVar15 != 0) {
                FUN_0c688864(iStack_158,uStack_160 & 0xfffffffe);
              }
              puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar7 + 4));
              if (uVar13 != 0) {
                FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
                return puVar5;
              }
              return puVar5;
            }
            uVar14 = uStack_114 + 0x10 & 0xfffffff0;
            iVar17 = FUN_0c689664(uVar14);
            uStack_108 = uVar14 | 1;
            uStack_104 = uVar13;
            iStack_100 = iVar17;
          }
          func_0x0c4c7d80(iVar17,iVar6,uVar13 + 1);
LAB_0c88d696:
          piStack_e8 = (int *)0x0;
          iStack_fc = iVar11;
          piStack_e8 = (int *)FUN_0c689664(0x18);
          iVar17 = iStack_100;
          uVar14 = uStack_104;
          uVar13 = uStack_108;
          if (piStack_e8 == (int *)0x0) {
            uVar15 = uStack_108 & 1;
          }
          else {
            uVar15 = 0;
            *piStack_e8 = 0x2cdb2134;
            piStack_e8[1] = iStack_10c;
            uStack_108 = 0;
            uStack_104 = 0;
            iStack_100 = 0;
            piStack_e8[2] = uVar13;
            piStack_e8[3] = uVar14;
            piStack_e8[4] = iVar17;
            piStack_e8[5] = iVar11;
          }
          FUN_0c88e374(iVar16,aiStack_f8);
          if (piStack_e8 == aiStack_f8) {
            (**(code **)(aiStack_f8[0] + 0x10))();
          }
          else if (piStack_e8 != (int *)0x0) {
            (**(code **)(*piStack_e8 + 0x14))();
          }
          if (uVar15 != 0) {
            FUN_0c688864(iStack_100,uStack_108 & 0xfffffffe);
          }
          puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar12 + 4));
          if (uVar4 != 0) {
            puVar5 = (undefined4 *)FUN_0c688864(iStack_110,uStack_118 & 0xfffffffe);
            return puVar5;
          }
          return puVar5;
        }
        uVar4 = uStack_ac + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar4);
        uStack_a0 = uVar4 | 1;
        uStack_9c = uVar14;
        iStack_98 = iVar11;
      }
      func_0x0c4c7d80(iVar11,iVar17,uVar14 + 1);
LAB_0c88d53e:
      puStack_94 = &uStack_b4;
      piStack_80 = (int *)0x0;
      piStack_80 = (int *)FUN_0c689664(0x18);
      iVar17 = iStack_98;
      uVar14 = uStack_9c;
      uVar4 = uStack_a0;
      if (piStack_80 == (int *)0x0) {
        uVar15 = uStack_a0 & 1;
      }
      else {
        uVar15 = 0;
        *piStack_80 = 0x2cdb1fcc;
        piStack_80[1] = iStack_a4;
        uStack_a0 = 0;
        uStack_9c = 0;
        iStack_98 = 0;
        piStack_80[2] = uVar4;
        piStack_80[3] = uVar14;
        piStack_80[4] = iVar17;
        piStack_80[5] = (int)&uStack_b4;
      }
      FUN_0c88e374(iVar6,aiStack_90);
      if (piStack_80 == aiStack_90) {
        (**(code **)(aiStack_90[0] + 0x10))();
      }
      else if (piStack_80 != (int *)0x0) {
        (**(code **)(*piStack_80 + 0x14))();
      }
      if (uVar15 != 0) {
        FUN_0c688864(iStack_98,uStack_a0 & 0xfffffffe);
      }
      puVar5 = (undefined4 *)FUN_0c8a9cf8(iRam000000a8);
      if (uVar13 != 0) {
        FUN_0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
        return puVar5;
      }
      return puVar5;
    }
    uVar14 = uStack_50 + 0x10 & 0xfffffff0;
    iVar6 = FUN_0c689664(uVar14);
    uStack_44 = uVar14 | 1;
    uStack_40 = uVar13;
    iStack_3c = iVar6;
  }
  func_0x0c4c7d80(iVar6,iVar17,uVar13 + 1);
LAB_0c88d3ee:
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c689664(0x14);
  if (piStack_28 == (int *)0x0) {
    uVar13 = uStack_44 & 1;
  }
  else {
    uVar13 = 0;
    *piStack_28 = 0x2cdb20a4;
    piStack_28[1] = iStack_48;
    piStack_28[2] = uStack_44;
    piStack_28[3] = uStack_40;
    piStack_28[4] = iStack_3c;
    uStack_44 = 0;
    uStack_40 = 0;
    iStack_3c = 0;
  }
  FUN_0c88e374(iVar11,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar13 != 0) {
    FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
  }
  puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar4 != 0) {
    FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
}


