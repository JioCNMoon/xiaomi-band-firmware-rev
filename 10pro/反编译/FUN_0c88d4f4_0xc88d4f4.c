// FUN_0c88d4f4 @ 0xc88d4f4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88d4f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auVar1 [4];
  undefined4 *puVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 unaff_r6;
  undefined3 unaff_r7;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uStack_2f0;
  uint uStack_2ec;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  uint uStack_2e0;
  undefined4 *puStack_2dc;
  int aiStack_2d8 [4];
  int *piStack_2c8;
  int iStack_2bc;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  int iStack_2b0;
  undefined1 auStack_2ac [4];
  uint uStack_2a8;
  undefined4 *puStack_2a4;
  uint uStack_29c;
  uint uStack_298;
  uint uStack_294;
  undefined1 *puStack_290;
  uint uStack_28c;
  undefined2 *puStack_288;
  int iStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [4];
  int iStack_274;
  byte bStack_270;
  undefined2 uStack_26f;
  int iStack_26d;
  undefined1 uStack_269;
  undefined2 *puStack_268;
  undefined4 uStack_264;
  uint uStack_260;
  int iStack_25c;
  int aiStack_258 [4];
  int *piStack_248;
  int iStack_23c;
  undefined4 uStack_238;
  uint uStack_234;
  undefined2 *puStack_230;
  undefined4 uStack_22c;
  uint uStack_228;
  int iStack_224;
  uint uStack_21c;
  undefined4 uStack_218;
  uint uStack_214;
  undefined1 *puStack_210;
  int iStack_20c;
  undefined2 *puStack_208;
  int iStack_204;
  int iStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [4];
  uint uStack_1f4;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  int aiStack_1e0 [4];
  int *piStack_1d0;
  int iStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1bc;
  int iStack_1b8;
  undefined2 *puStack_1b4;
  int iStack_1b0;
  uint uStack_1ac;
  uint uStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  undefined1 *puStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  int iStack_178;
  int iStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  int iStack_168;
  int iStack_164;
  int aiStack_160 [4];
  int *piStack_150;
  int iStack_144;
  uint uStack_140;
  uint uStack_13c;
  undefined1 *puStack_138;
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  int aiStack_f8 [4];
  int *piStack_e8;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined1 *puStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int aiStack_a0 [4];
  int *piStack_90;
  int iStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 *puStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  int aiStack_38 [4];
  int *piStack_28;
  
  uStack_5c = param_3;
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar4 << 1));
    iVar16 = (int)&uStack_58 + 1;
    if (uVar4 != 0) goto LAB_0c88d5f6;
  }
  else {
    uVar15 = uVar4 + 0x10 & 0xfffffff0;
    iVar16 = FUN_0c689664(uVar15);
    uStack_58 = uVar15 | 1;
    uStack_54 = uVar4;
    iStack_50 = iVar16;
LAB_0c88d5f6:
    iVar16 = func_0x0c4c8db0(iVar16,param_2,uVar4);
  }
  iVar8 = 0;
  *(undefined1 *)(iVar16 + uVar4) = 0;
  iVar16 = iStack_50;
  uVar17 = uStack_54;
  uVar15 = uStack_58 & 1;
  uStack_7c = uStack_58 & 1;
  iVar11 = *(int *)(param_1 + 4) + 0x4c;
  iStack_4c = param_1;
  if ((uStack_58 & 1) == 0) {
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    iStack_40 = iStack_50;
    goto LAB_0c88d53e;
  }
  if (uStack_54 < 0xb) {
    uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uStack_54 << 1));
    iVar8 = (int)&uStack_48 + 1;
  }
  else {
    if (0xffffffef < uStack_54) {
      uVar20 = heapcheck();
      iVar14 = (int)((ulonglong)uVar20 >> 0x20);
      iVar12 = (int)uVar20;
      iStack_84 = iVar14 + -7;
      iStack_6c = iVar16;
      uStack_80 = uVar17;
      puStack_78 = auStack_60;
      iStack_74 = iVar11;
      uStack_70 = uVar4;
      uVar4 = func_0x0c4c85b0(iVar14);
      iVar16 = *(int *)(iVar12 + 0x25c);
      if (uVar4 < 0xb) {
        uStack_c0 = CONCAT31(uStack_c0._1_3_,(char)(uVar4 << 1));
        iVar11 = (int)&uStack_c0 + 1;
        if (uVar4 != 0) goto LAB_0c88d74a;
      }
      else {
        uVar15 = uVar4 + 0x10 & 0xfffffff0;
        iVar11 = FUN_0c689664(uVar15);
        uStack_c0 = uVar15 | 1;
        uStack_bc = uVar4;
        iStack_b8 = iVar11;
LAB_0c88d74a:
        iVar11 = func_0x0c4c8db0(iVar11,iVar14,uVar4);
      }
      uStack_11c = 0;
      *(undefined1 *)(iVar11 + uVar4) = 0;
      iVar11 = iStack_b8;
      uVar15 = uStack_bc;
      uVar4 = uStack_c0 & 1;
      uStack_d8 = uStack_c0 & 1;
      iVar14 = *(int *)(iVar12 + 4) + 0x4c;
      iStack_b4 = iVar16;
      if ((uStack_c0 & 1) == 0) {
        uStack_b0 = uStack_c0;
        uStack_ac = uStack_bc;
        iStack_a8 = iStack_b8;
        goto LAB_0c88d696;
      }
      if (uStack_bc < 0xb) {
        uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_bc << 1));
        iVar16 = (int)&uStack_b0 + 1;
      }
      else {
        if (0xffffffef < uStack_bc) {
          uVar19 = 0xc88d79b;
          iVar6 = heapcheck();
          uStack_e0 = uVar15;
          iStack_dc = iVar12;
          puStack_d4 = (undefined1 *)&uStack_c0;
          iStack_d0 = iVar8;
          iStack_cc = iVar14;
          iStack_c8 = iVar16;
          uStack_c4 = uVar19;
          uVar4 = func_0x0c4c85b0(0x34);
          if (uVar4 < 0xb) {
            uStack_118 = CONCAT31(uStack_118._1_3_,(char)(uVar4 << 1));
            iVar16 = (int)&uStack_118 + 1;
            if (uVar4 != 0) goto LAB_0c88d8a2;
          }
          else {
            uVar15 = uVar4 + 0x10 & 0xfffffff0;
            iVar16 = FUN_0c689664(uVar15);
            uStack_118 = uVar15 | 1;
            uStack_114 = uVar4;
            iStack_110 = iVar16;
LAB_0c88d8a2:
            iVar16 = func_0x0c4c8db0(iVar16,0x34,uVar4);
          }
          iVar8 = 0;
          *(undefined1 *)(iVar16 + uVar4) = 0;
          iVar16 = iStack_110;
          uVar17 = uStack_114;
          uVar15 = uStack_118 & 1;
          uStack_13c = uStack_118 & 1;
          iVar12 = *(int *)(iVar6 + 4) + 0x4c;
          iStack_10c = iVar6;
          if ((uStack_118 & 1) == 0) {
            uStack_108 = uStack_118;
            uStack_104 = uStack_114;
            iStack_100 = iStack_110;
            goto LAB_0c88d7ea;
          }
          if (uStack_114 < 0xb) {
            uStack_108 = CONCAT31(uStack_108._1_3_,(char)(uStack_114 << 1));
            iVar8 = (int)&uStack_108 + 1;
          }
          else {
            if (0xffffffef < uStack_114) {
              uVar19 = 0xc88d8f5;
              heapcheck();
              iStack_128 = iVar11;
              iStack_12c = iVar16;
              uStack_140 = uVar17;
              iStack_144 = iVar6;
              puStack_138 = auStack_120;
              iStack_134 = iVar12;
              uStack_130 = uVar4;
              uStack_124 = uVar19;
              uVar4 = func_0x0c4c85b0(extraout_r1);
              if (uVar4 < 0xb) {
                uStack_180 = CONCAT31(uStack_180._1_3_,(char)(uVar4 << 1));
                iVar11 = (int)&uStack_180 + 1;
                if (uVar4 != 0) goto LAB_0c88d9f8;
              }
              else {
                uVar15 = uVar4 + 0x10 & 0xfffffff0;
                iVar11 = FUN_0c689664(uVar15);
                uStack_180 = uVar15 | 1;
                uStack_17c = uVar4;
                iStack_178 = iVar11;
LAB_0c88d9f8:
                iVar11 = func_0x0c4c8db0(iVar11,extraout_r1,uVar4);
              }
              puVar9 = (undefined2 *)0x0;
              iVar14 = *(int *)(iVar8 + 1);
              *(undefined1 *)(iVar11 + uVar4) = 0;
              iVar12 = iStack_178;
              uVar15 = uStack_17c;
              iVar14 = iVar14 + 0x4c;
              iStack_174 = *(int *)(iVar8 + 0x259);
              uVar4 = uStack_180 & 1;
              uStack_19c = uStack_180 & 1;
              if ((uStack_180 & 1) == 0) {
                uStack_170 = uStack_180;
                uStack_16c = uStack_17c;
                iStack_168 = iStack_178;
                goto LAB_0c88d940;
              }
              if (uStack_17c < 0xb) {
                uStack_170 = CONCAT31(uStack_170._1_3_,(char)(uStack_17c << 1));
                iVar16 = (int)&uStack_170 + 1;
              }
              else {
                if (0xffffffef < uStack_17c) {
                  uVar19 = 0xc88da4b;
                  heapcheck();
                  iVar6 = iRam00000324;
                  iStack_188 = iVar12;
                  iStack_18c = iVar16;
                  uStack_1a4 = uVar15;
                  iStack_1a0 = iVar8 + -3;
                  puStack_198 = (undefined1 *)&uStack_180;
                  iStack_194 = iVar8;
                  iStack_190 = iVar14;
                  uStack_184 = uVar19;
                  uVar4 = func_0x0c4c85b0(extraout_r1_00);
                  if (uVar4 < 0xb) {
                    uStack_1ec = CONCAT31(uStack_1ec._1_3_,(char)(uVar4 << 1));
                    iVar16 = (int)&uStack_1ec + 1;
                    if (uVar4 != 0) goto LAB_0c88db62;
                  }
                  else {
                    uVar15 = uVar4 + 0x10 & 0xfffffff0;
                    iVar16 = FUN_0c689664(uVar15);
                    uStack_1ec = uVar15 | 1;
                    uStack_1e8 = uVar4;
                    iStack_1e4 = iVar16;
LAB_0c88db62:
                    iVar16 = func_0x0c4c8db0(iVar16,extraout_r1_00,uVar4);
                  }
                  uVar17 = 0;
                  *(undefined1 *)(iVar16 + uVar4) = 0;
                  iVar16 = iStack_1e4;
                  uVar15 = uStack_1e8;
                  uVar4 = uStack_1ec & 1;
                  uStack_214 = uStack_1ec & 1;
                  iStack_1c4 = iVar6;
                  iVar8 = iRam000000cc + 0x4c;
                  if ((uStack_1ec & 1) == 0) {
                    uStack_1c0 = uStack_1ec;
                    uStack_1bc = uStack_1e8;
                    iStack_1b8 = iStack_1e4;
                    goto LAB_0c88daa0;
                  }
                  if (uStack_1e8 < 0xb) {
                    uStack_1c0 = CONCAT31(uStack_1c0._1_3_,(char)(uStack_1e8 << 1));
                    iVar12 = (int)&uStack_1c0 + 1;
                  }
                  else {
                    if (0xffffffef < uStack_1e8) {
                      uVar19 = 0xc88dbb5;
                      heapcheck();
                      iStack_200 = iVar16;
                      uStack_218 = 200;
                      uStack_21c = uVar15;
                      puStack_210 = auStack_1f8;
                      iStack_20c = iVar11;
                      puStack_208 = puVar9;
                      iStack_204 = iVar8;
                      uStack_1fc = uVar19;
                      uVar4 = func_0x0c4c85b0(extraout_r1_01);
                      if (uVar4 < 0xb) {
                        bStack_270 = (byte)(uVar4 << 1);
                        puVar7 = &uStack_26f;
                        if (uVar4 != 0) goto LAB_0c88ddb2;
                      }
                      else {
                        puVar9 = (undefined2 *)(uVar4 + 0x10 & 0xfffffff0);
                        puVar7 = (undefined2 *)FUN_0c689664(puVar9);
                        bStack_270 = (byte)puVar9 | 1;
                        uStack_26f = (undefined2)((uint)puVar9 >> 8);
                        iStack_26d._1_3_ = (undefined3)uVar4;
                        iStack_26d = CONCAT31(iStack_26d._1_3_,(char)((uint)puVar9 >> 0x18));
                        uStack_269 = (undefined1)(uVar4 >> 0x18);
                        puStack_268 = puVar7;
LAB_0c88ddb2:
                        puVar7 = (undefined2 *)func_0x0c4c8db0(puVar7,extraout_r1_01,uVar4);
                      }
                      *(undefined1 *)((int)puVar7 + uVar4) = 0;
                      uVar4 = func_0x0c4c85b0(uVar17);
                      if (uVar4 < 0xb) {
                        uStack_264 = CONCAT31(uStack_264._1_3_,(char)(uVar4 << 1));
                        iVar11 = (int)&uStack_264 + 1;
                        uVar15 = extraout_r1_01;
                        if (uVar4 != 0) goto LAB_0c88dd8a;
                      }
                      else {
                        uVar15 = uVar4 + 0x10 & 0xfffffff0;
                        iVar11 = FUN_0c689664(uVar15);
                        uStack_264 = uVar15 | 1;
                        uStack_260 = uVar4;
                        iStack_25c = iVar11;
LAB_0c88dd8a:
                        iVar11 = func_0x0c4c8db0(iVar11,uVar17,uVar4);
                      }
                      puVar7 = puStack_268;
                      bVar3 = bStack_270;
                      puVar10 = (undefined2 *)0x0;
                      uVar13 = (uint)bStack_270;
                      iStack_274 = iRam000000f0 + 0x4c;
                      iStack_23c = iRam00000348;
                      *(undefined1 *)(iVar11 + uVar4) = 0;
                      if ((bStack_270 & 1) == 0) {
                        uStack_238 = CONCAT13((undefined1)iStack_26d,CONCAT21(uStack_26f,bStack_270)
                                             );
                        uStack_234 = CONCAT13(uStack_269,iStack_26d._1_3_);
                        puStack_230 = puStack_268;
                        puVar10 = puStack_268;
                        puVar7 = puVar9;
LAB_0c88dc2a:
                        iVar8 = iStack_25c;
                        uVar4 = uStack_260;
                        uVar18 = uStack_264;
                        uVar17 = uStack_264 & 1;
                        if ((uStack_264 & 1) == 0) {
                          iStack_224 = iStack_25c;
                          uStack_228 = uStack_260;
                          uStack_22c = uStack_264;
                          goto LAB_0c88dc42;
                        }
                        if (uStack_260 < 0xb) {
                          uStack_22c = CONCAT31(uStack_22c._1_3_,(char)(uStack_260 << 1));
                          iVar16 = (int)&uStack_22c + 1;
                        }
                        else {
                          if (0xffffffef < uStack_260) goto LAB_0c88ddfa;
                          uVar15 = uStack_260 + 0x10 & 0xfffffff0;
                          iVar16 = FUN_0c689664(uVar15);
                          uStack_22c = uVar15 | 1;
                          uStack_228 = uVar4;
                          iStack_224 = iVar16;
                        }
                        func_0x0c4c7d80(iVar16,iVar8,uVar4 + 1);
LAB_0c88dc42:
                        piStack_248 = (int *)0x0;
                        piStack_248 = (int *)FUN_0c689664(0x20);
                        puVar9 = puStack_230;
                        uVar15 = uStack_234;
                        uVar4 = uStack_238;
                        if (piStack_248 == (int *)0x0) {
                          uVar13 = uStack_22c & 1;
                          uVar17 = uStack_238 & 1;
                        }
                        else {
                          uVar17 = 0;
                          uVar13 = 0;
                          *piStack_248 = 0x2cdb1df8;
                          piStack_248[1] = iStack_23c;
                          uStack_238 = 0;
                          uStack_234 = 0;
                          puStack_230 = (undefined2 *)0x0;
                          piStack_248[2] = uVar4;
                          piStack_248[3] = uVar15;
                          piStack_248[4] = (int)puVar9;
                          piStack_248[5] = uStack_22c;
                          piStack_248[6] = uStack_228;
                          piStack_248[7] = iStack_224;
                          uStack_22c = 0;
                          uStack_228 = 0;
                          iStack_224 = 0;
                        }
                        FUN_0c88e374(iStack_274,aiStack_258);
                        if (piStack_248 == aiStack_258) {
                          (**(code **)(aiStack_258[0] + 0x10))();
                        }
                        else if (piStack_248 != (int *)0x0) {
                          (**(code **)(*piStack_248 + 0x14))();
                        }
                        if (uVar13 != 0) {
                          FUN_0c688864(iStack_224,uStack_22c & 0xfffffffe);
                        }
                        if (uVar17 != 0) {
                          FUN_0c688864(puStack_230,uStack_238 & 0xfffffffe);
                        }
                        if ((uVar18 & 1) != 0) {
                          FUN_0c688864(iStack_25c,uStack_264 & 0xfffffffe);
                        }
                        if ((bVar3 & 1) == 0) {
                          return (undefined4 *)0x0;
                        }
                        FUN_0c688864(puStack_268,
                                     CONCAT13((undefined1)iStack_26d,CONCAT21(uStack_26f,bStack_270)
                                             ) & 0xfffffffe);
                        return (undefined4 *)0x0;
                      }
                      uVar4 = CONCAT13(uStack_269,iStack_26d._1_3_);
                      if (uVar4 < 0xb) {
                        uStack_238 = CONCAT31(uStack_238._1_3_,(char)((uint)iStack_26d >> 8) << 1);
                        puVar9 = (undefined2 *)((int)&uStack_238 + 1);
LAB_0c88dd66:
                        puVar10 = (undefined2 *)(uVar4 + 1);
                        func_0x0c4c7d80(puVar9,puVar7,puVar10);
                        goto LAB_0c88dc2a;
                      }
                      if (uVar4 < 0xfffffff0) {
                        uVar17 = uVar4 + 0x10 & 0xfffffff0;
                        puVar9 = (undefined2 *)FUN_0c689664(uVar17);
                        uStack_238 = uVar17 | 1;
                        uStack_234 = uVar4;
                        puStack_230 = puVar9;
                        goto LAB_0c88dd66;
                      }
LAB_0c88ddfa:
                      uVar19 = 0xc88ddff;
                      heapcheck();
                      iStack_280 = iVar16;
                      uStack_29c = uVar4;
                      uStack_298 = uVar13 & 1;
                      uStack_294 = uVar17;
                      puStack_290 = auStack_278;
                      uStack_28c = uVar15;
                      puStack_288 = puVar7;
                      iStack_284 = iVar8;
                      uStack_27c = uVar19;
                      uVar4 = func_0x0c4c85b0(extraout_r1_02);
                      if (uVar4 < 0xb) {
                        uStack_2f0 = CONCAT31(uStack_2f0._1_3_,(char)(uVar4 << 1));
                        iVar16 = (int)&uStack_2f0 + 1;
                        if (uVar4 != 0) goto LAB_0c88dffe;
                      }
                      else {
                        uVar15 = uVar4 + 0x10 & 0xfffffff0;
                        iVar16 = FUN_0c689664(uVar15);
                        uStack_2f0 = uVar15 | 1;
                        uStack_2ec = uVar4;
                        iStack_2e8 = iVar16;
LAB_0c88dffe:
                        iVar16 = func_0x0c4c8db0(iVar16,extraout_r1_02,uVar4);
                      }
                      *(undefined1 *)(iVar16 + uVar4) = 0;
                      uVar4 = func_0x0c4c85b0(puVar10);
                      if (uVar4 < 0xb) {
                        auStack_2e4[0] = (char)(uVar4 << 1);
                        puVar5 = (undefined4 *)(auStack_2e4 + 1);
                        if (uVar4 != 0) goto LAB_0c88dfd6;
                      }
                      else {
                        uVar15 = uVar4 + 0x10 & 0xfffffff0;
                        puVar5 = (undefined4 *)FUN_0c689664(uVar15);
                        auStack_2e4 = (undefined1  [4])(uVar15 | 1);
                        uStack_2e0 = uVar4;
                        puStack_2dc = puVar5;
LAB_0c88dfd6:
                        puVar5 = (undefined4 *)func_0x0c4c8db0(puVar5,puVar10,uVar4);
                      }
                      iVar16 = iStack_2e8;
                      uVar17 = uStack_2ec;
                      uVar15 = uStack_2f0;
                      iStack_2bc = CONCAT31(unaff_r7,(char)((uint)unaff_r6 >> 0x18));
                      iVar8 = iStack_26d + 0x4c;
                      *(undefined1 *)((int)puVar5 + uVar4) = 0;
                      if ((uStack_2f0 & 1) == 0) {
                        puVar5 = &uStack_2b8;
                        uStack_2b8 = uStack_2f0;
                        uStack_2b4 = uStack_2ec;
                        iStack_2b0 = iStack_2e8;
                      }
                      else {
                        if (uStack_2ec < 0xb) {
                          puVar5 = (undefined4 *)(uStack_2ec << 1);
                          uStack_2b8 = CONCAT31(uStack_2b8._1_3_,(char)puVar5);
                          iVar11 = (int)&uStack_2b8 + 1;
                        }
                        else {
                          if (0xffffffef < uStack_2ec) goto LAB_0c88e046;
                          uVar4 = uStack_2ec + 0x10 & 0xfffffff0;
                          iVar11 = FUN_0c689664(uVar4);
                          uStack_2b8 = uVar4 | 1;
                          uStack_2b4 = uVar17;
                          iStack_2b0 = iVar11;
                        }
                        func_0x0c4c7d80(iVar11,iVar16,uVar17 + 1);
                      }
                      puVar2 = puStack_2dc;
                      uVar4 = uStack_2e0;
                      auVar1 = auStack_2e4;
                      if (((uint)auStack_2e4 & 1) == 0) {
                        puStack_2a4 = puStack_2dc;
                        uStack_2a8 = uStack_2e0;
                        auStack_2ac = auStack_2e4;
                      }
                      else {
                        if (uStack_2e0 < 0xb) {
                          auStack_2ac[0] = (char)(uStack_2e0 << 1);
                          puVar5 = (undefined4 *)(auStack_2ac + 1);
                        }
                        else {
                          if (0xffffffef < uStack_2e0) {
LAB_0c88e046:
                            heapcheck();
                            return puVar5 + -1;
                          }
                          uVar17 = uStack_2e0 + 0x10 & 0xfffffff0;
                          puVar5 = (undefined4 *)FUN_0c689664(uVar17);
                          auStack_2ac = (undefined1  [4])(uVar17 | 1);
                          uStack_2a8 = uVar4;
                          puStack_2a4 = puVar5;
                        }
                        func_0x0c4c7d80(puVar5,puVar2,uVar4 + 1);
                      }
                      piStack_2c8 = (int *)0x0;
                      piStack_2c8 = (int *)FUN_0c689664(0x20);
                      iVar16 = iStack_2b0;
                      uVar17 = uStack_2b4;
                      uVar4 = uStack_2b8;
                      if (piStack_2c8 == (int *)0x0) {
                        uVar18 = (uint)auStack_2ac & 1;
                        uVar13 = uStack_2b8 & 1;
                      }
                      else {
                        uVar13 = 0;
                        uVar18 = 0;
                        *piStack_2c8 = 0x2cdb1f18;
                        piStack_2c8[1] = iStack_2bc;
                        uStack_2b8 = 0;
                        uStack_2b4 = 0;
                        iStack_2b0 = 0;
                        piStack_2c8[2] = uVar4;
                        piStack_2c8[3] = uVar17;
                        piStack_2c8[4] = iVar16;
                        piStack_2c8[5] = (int)auStack_2ac;
                        piStack_2c8[6] = uStack_2a8;
                        piStack_2c8[7] = (int)puStack_2a4;
                        auStack_2ac = (undefined1  [4])0x0;
                        uStack_2a8 = 0;
                        puStack_2a4 = (undefined4 *)0x0;
                      }
                      FUN_0c88e374(iVar8,aiStack_2d8);
                      if (piStack_2c8 == aiStack_2d8) {
                        (**(code **)(aiStack_2d8[0] + 0x10))();
                      }
                      else if (piStack_2c8 != (int *)0x0) {
                        (**(code **)(*piStack_2c8 + 0x14))();
                      }
                      if (uVar18 != 0) {
                        FUN_0c688864(puStack_2a4,(uint)auStack_2ac & 0xfffffffe);
                      }
                      if (uVar13 != 0) {
                        FUN_0c688864(iStack_2b0,uStack_2b8 & 0xfffffffe);
                      }
                      if (((uint)auVar1 & 1) != 0) {
                        FUN_0c688864(puStack_2dc,(uint)auStack_2e4 & 0xfffffffe);
                      }
                      if ((uVar15 & 1) == 0) {
                        return (undefined4 *)0x0;
                      }
                      FUN_0c688864(iStack_2e8,uStack_2f0 & 0xfffffffe);
                      return (undefined4 *)0x0;
                    }
                    uStack_1f4 = uStack_1e8 + 0x10 & 0xfffffff0;
                    iVar12 = FUN_0c689664(uStack_1f4);
                    uStack_1c0 = uStack_1f4 | 1;
                    uStack_1bc = uVar15;
                    iStack_1b8 = iVar12;
                  }
                  func_0x0c4c7d80(iVar12,iVar16,uVar15 + 1);
LAB_0c88daa0:
                  uStack_1ac = uStack_180;
                  piStack_1d0 = (int *)0x0;
                  puStack_1b4 = puVar9;
                  iStack_1b0 = iVar11;
                  piStack_1d0 = (int *)FUN_0c689664(0x20);
                  uVar15 = uStack_1c0;
                  if (piStack_1d0 == (int *)0x0) {
                    uVar17 = uStack_1c0 & 1;
                  }
                  else {
                    uVar17 = 0;
                    *piStack_1d0 = 0x2cdb20ec;
                    piStack_1d0[1] = iStack_1c4;
                    uStack_1c0 = 0;
                    piStack_1d0[2] = uVar15;
                    piStack_1d0[3] = uStack_1bc;
                    piStack_1d0[4] = iStack_1b8;
                    uStack_1bc = 0;
                    iStack_1b8 = 0;
                    piStack_1d0[5] = (int)puVar9;
                    piStack_1d0[6] = iVar11;
                    piStack_1d0[7] = uStack_180;
                  }
                  FUN_0c88e374(iVar8,aiStack_1e0);
                  if (piStack_1d0 == aiStack_1e0) {
                    (**(code **)(aiStack_1e0[0] + 0x10))();
                  }
                  else if (piStack_1d0 != (int *)0x0) {
                    (**(code **)(*piStack_1d0 + 0x14))();
                  }
                  if (uVar17 != 0) {
                    FUN_0c688864(iStack_1b8,uStack_1c0 & 0xfffffffe);
                  }
                  puVar5 = (undefined4 *)FUN_0c8a9cf8(iRam000000cc);
                  if (uVar4 != 0) {
                    puVar5 = (undefined4 *)FUN_0c688864(iStack_1e4,uStack_1ec & 0xfffffffe);
                    return puVar5;
                  }
                  return puVar5;
                }
                uVar17 = uStack_17c + 0x10 & 0xfffffff0;
                iVar16 = FUN_0c689664(uVar17);
                uStack_170 = uVar17 | 1;
                uStack_16c = uVar15;
                iStack_168 = iVar16;
              }
              func_0x0c4c7d80(iVar16,iVar12,uVar15 + 1);
LAB_0c88d940:
              piStack_150 = (int *)0x0;
              iStack_164 = iVar8;
              piStack_150 = (int *)FUN_0c689664(0x18);
              iVar16 = iStack_168;
              uVar17 = uStack_16c;
              uVar15 = uStack_170;
              if (piStack_150 == (int *)0x0) {
                uVar13 = uStack_170 & 1;
              }
              else {
                uVar13 = 0;
                *piStack_150 = 0x2cdb20c8;
                piStack_150[1] = iStack_174;
                uStack_170 = 0;
                uStack_16c = 0;
                iStack_168 = 0;
                piStack_150[2] = uVar15;
                piStack_150[3] = uVar17;
                piStack_150[4] = iVar16;
                piStack_150[5] = iVar8;
              }
              FUN_0c88e374(iVar14,aiStack_160);
              if (piStack_150 == aiStack_160) {
                (**(code **)(aiStack_160[0] + 0x10))();
              }
              else if (piStack_150 != (int *)0x0) {
                (**(code **)(*piStack_150 + 0x14))();
              }
              if (uVar13 != 0) {
                FUN_0c688864(iStack_168,uStack_170 & 0xfffffffe);
              }
              puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar8 + 1));
              if (uVar4 != 0) {
                FUN_0c688864(iStack_178,uStack_180 & 0xfffffffe);
                return puVar5;
              }
              return puVar5;
            }
            uVar4 = uStack_114 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar4);
            uStack_108 = uVar4 | 1;
            uStack_104 = uVar17;
            iStack_100 = iVar8;
          }
          func_0x0c4c7d80(iVar8,iVar16,uVar17 + 1);
LAB_0c88d7ea:
          puStack_fc = &uStack_11c;
          piStack_e8 = (int *)0x0;
          piStack_e8 = (int *)FUN_0c689664(0x18);
          iVar16 = iStack_100;
          uVar17 = uStack_104;
          uVar4 = uStack_108;
          if (piStack_e8 == (int *)0x0) {
            uVar13 = uStack_108 & 1;
          }
          else {
            uVar13 = 0;
            *piStack_e8 = 0x2cdb1ed0;
            piStack_e8[1] = iStack_10c;
            uStack_108 = 0;
            uStack_104 = 0;
            iStack_100 = 0;
            piStack_e8[2] = uVar4;
            piStack_e8[3] = uVar17;
            piStack_e8[4] = iVar16;
            piStack_e8[5] = (int)&uStack_11c;
          }
          FUN_0c88e374(iVar12,aiStack_f8);
          if (piStack_e8 == aiStack_f8) {
            (**(code **)(aiStack_f8[0] + 0x10))();
          }
          else if (piStack_e8 != (int *)0x0) {
            (**(code **)(*piStack_e8 + 0x14))();
          }
          if (uVar13 != 0) {
            FUN_0c688864(iStack_100,uStack_108 & 0xfffffffe);
          }
          puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar6 + 4));
          if (uVar15 != 0) {
            FUN_0c688864(iStack_110,uStack_118 & 0xfffffffe);
            return puVar5;
          }
          return puVar5;
        }
        uVar17 = uStack_bc + 0x10 & 0xfffffff0;
        iVar16 = FUN_0c689664(uVar17);
        uStack_b0 = uVar17 | 1;
        uStack_ac = uVar15;
        iStack_a8 = iVar16;
      }
      func_0x0c4c7d80(iVar16,iVar11,uVar15 + 1);
LAB_0c88d696:
      piStack_90 = (int *)0x0;
      iStack_a4 = iVar8;
      piStack_90 = (int *)FUN_0c689664(0x18);
      iVar16 = iStack_a8;
      uVar17 = uStack_ac;
      uVar15 = uStack_b0;
      if (piStack_90 == (int *)0x0) {
        uVar13 = uStack_b0 & 1;
      }
      else {
        uVar13 = 0;
        *piStack_90 = 0x2cdb2134;
        piStack_90[1] = iStack_b4;
        uStack_b0 = 0;
        uStack_ac = 0;
        iStack_a8 = 0;
        piStack_90[2] = uVar15;
        piStack_90[3] = uVar17;
        piStack_90[4] = iVar16;
        piStack_90[5] = iVar8;
      }
      FUN_0c88e374(iVar14,aiStack_a0);
      if (piStack_90 == aiStack_a0) {
        (**(code **)(aiStack_a0[0] + 0x10))();
      }
      else if (piStack_90 != (int *)0x0) {
        (**(code **)(*piStack_90 + 0x14))();
      }
      if (uVar13 != 0) {
        FUN_0c688864(iStack_a8,uStack_b0 & 0xfffffffe);
      }
      puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar12 + 4));
      if (uVar4 != 0) {
        puVar5 = (undefined4 *)FUN_0c688864(iStack_b8,uStack_c0 & 0xfffffffe);
        return puVar5;
      }
      return puVar5;
    }
    uVar4 = uStack_54 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar4);
    uStack_48 = uVar4 | 1;
    uStack_44 = uVar17;
    iStack_40 = iVar8;
  }
  func_0x0c4c7d80(iVar8,iVar16,uVar17 + 1);
LAB_0c88d53e:
  puStack_3c = &uStack_5c;
  piStack_28 = (int *)0x0;
  piStack_28 = (int *)FUN_0c689664(0x18);
  iVar16 = iStack_40;
  uVar17 = uStack_44;
  uVar4 = uStack_48;
  if (piStack_28 == (int *)0x0) {
    uVar13 = uStack_48 & 1;
  }
  else {
    uVar13 = 0;
    *piStack_28 = 0x2cdb1fcc;
    piStack_28[1] = iStack_4c;
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    piStack_28[2] = uVar4;
    piStack_28[3] = uVar17;
    piStack_28[4] = iVar16;
    piStack_28[5] = (int)&uStack_5c;
  }
  FUN_0c88e374(iVar11,aiStack_38);
  if (piStack_28 == aiStack_38) {
    (**(code **)(aiStack_38[0] + 0x10))();
  }
  else if (piStack_28 != (int *)0x0) {
    (**(code **)(*piStack_28 + 0x14))();
  }
  if (uVar13 != 0) {
    FUN_0c688864(iStack_40,uStack_48 & 0xfffffffe);
  }
  puVar5 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar15 != 0) {
    FUN_0c688864(iStack_50,uStack_58 & 0xfffffffe);
    return puVar5;
  }
  return puVar5;
}


