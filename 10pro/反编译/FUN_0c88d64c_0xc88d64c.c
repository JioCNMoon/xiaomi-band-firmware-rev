// FUN_0c88d64c @ 0xc88d64c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_0c88d64c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auVar2 [4];
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined8 in_stack_00000048;
  undefined4 uStack_290;
  uint uStack_28c;
  int iStack_288;
  undefined1 auStack_284 [4];
  uint uStack_280;
  undefined4 *puStack_27c;
  int aiStack_278 [4];
  int *piStack_268;
  int iStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  int iStack_250;
  undefined1 auStack_24c [4];
  uint uStack_248;
  undefined4 *puStack_244;
  uint uStack_23c;
  uint uStack_238;
  uint uStack_234;
  undefined1 *puStack_230;
  uint uStack_22c;
  undefined2 *puStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_218 [4];
  int iStack_214;
  byte bStack_210;
  undefined2 uStack_20f;
  int iStack_20d;
  undefined1 uStack_209;
  undefined2 *puStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  int iStack_1fc;
  int aiStack_1f8 [4];
  int *piStack_1e8;
  int iStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined2 *puStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  int iStack_1c4;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined1 *puStack_1b0;
  int iStack_1ac;
  undefined2 *puStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [4];
  uint uStack_194;
  undefined4 uStack_18c;
  uint uStack_188;
  int iStack_184;
  int aiStack_180 [4];
  int *piStack_170;
  int iStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  int iStack_158;
  undefined2 *puStack_154;
  int iStack_150;
  uint uStack_14c;
  uint uStack_144;
  int iStack_140;
  uint uStack_13c;
  undefined1 *puStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  int iStack_108;
  int iStack_104;
  int aiStack_100 [4];
  int *piStack_f0;
  int iStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  int iStack_d4;
  uint uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int iStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  int aiStack_98 [4];
  int *piStack_88;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  uVar5 = func_0x0c4c85b0(param_2);
  iVar15 = *(int *)(param_1 + 0x25c);
  if (uVar5 < 0xb) {
    uStack_60 = CONCAT31(uStack_60._1_3_,(char)(uVar5 << 1));
    iVar8 = (int)&uStack_60 + 1;
    if (uVar5 != 0) goto LAB_0c88d74a;
  }
  else {
    uVar14 = uVar5 + 0x10 & 0xfffffff0;
    iVar8 = FUN_0c689664(uVar14);
    uStack_60 = uVar14 | 1;
    uStack_5c = uVar5;
    iStack_58 = iVar8;
LAB_0c88d74a:
    iVar8 = func_0x0c4c8db0(iVar8,param_2,uVar5);
  }
  uStack_bc = 0;
  *(undefined1 *)(iVar8 + uVar5) = 0;
  iVar8 = iStack_58;
  uVar14 = uStack_5c;
  uVar5 = uStack_60 & 1;
  uStack_78 = uStack_60 & 1;
  iVar13 = *(int *)(param_1 + 4) + 0x4c;
  iStack_54 = iVar15;
  if ((uStack_60 & 1) == 0) {
    uStack_50 = uStack_60;
    uStack_4c = uStack_5c;
    iStack_48 = iStack_58;
    goto LAB_0c88d696;
  }
  if (uStack_5c < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uStack_5c << 1));
    iVar15 = (int)&uStack_50 + 1;
  }
  else {
    if (0xffffffef < uStack_5c) {
      uVar19 = 0xc88d79b;
      iVar7 = heapcheck();
      uStack_80 = uVar14;
      iStack_7c = param_1;
      puStack_74 = (undefined1 *)&uStack_60;
      iStack_70 = param_3;
      iStack_6c = iVar13;
      iStack_68 = iVar15;
      uStack_64 = uVar19;
      uVar5 = func_0x0c4c85b0(0x34);
      if (uVar5 < 0xb) {
        uStack_b8 = CONCAT31(uStack_b8._1_3_,(char)(uVar5 << 1));
        iVar15 = (int)&uStack_b8 + 1;
        if (uVar5 != 0) goto LAB_0c88d8a2;
      }
      else {
        uVar14 = uVar5 + 0x10 & 0xfffffff0;
        iVar15 = FUN_0c689664(uVar14);
        uStack_b8 = uVar14 | 1;
        uStack_b4 = uVar5;
        iStack_b0 = iVar15;
LAB_0c88d8a2:
        iVar15 = func_0x0c4c8db0(iVar15,0x34,uVar5);
      }
      iVar13 = 0;
      *(undefined1 *)(iVar15 + uVar5) = 0;
      iVar15 = iStack_b0;
      uVar17 = uStack_b4;
      uVar14 = uStack_b8 & 1;
      uStack_dc = uStack_b8 & 1;
      iVar12 = *(int *)(iVar7 + 4) + 0x4c;
      iStack_ac = iVar7;
      if ((uStack_b8 & 1) == 0) {
        uStack_a8 = uStack_b8;
        uStack_a4 = uStack_b4;
        iStack_a0 = iStack_b0;
        goto LAB_0c88d7ea;
      }
      if (uStack_b4 < 0xb) {
        uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uStack_b4 << 1));
        iVar8 = (int)&uStack_a8 + 1;
      }
      else {
        if (0xffffffef < uStack_b4) {
          uVar19 = 0xc88d8f5;
          heapcheck();
          iStack_c8 = iVar8;
          iStack_cc = iVar15;
          uStack_e0 = uVar17;
          iStack_e4 = iVar7;
          puStack_d8 = auStack_c0;
          iStack_d4 = iVar12;
          uStack_d0 = uVar5;
          uStack_c4 = uVar19;
          uVar5 = func_0x0c4c85b0(extraout_r1);
          if (uVar5 < 0xb) {
            uStack_120 = CONCAT31(uStack_120._1_3_,(char)(uVar5 << 1));
            iVar8 = (int)&uStack_120 + 1;
            if (uVar5 != 0) goto LAB_0c88d9f8;
          }
          else {
            uVar14 = uVar5 + 0x10 & 0xfffffff0;
            iVar8 = FUN_0c689664(uVar14);
            uStack_120 = uVar14 | 1;
            uStack_11c = uVar5;
            iStack_118 = iVar8;
LAB_0c88d9f8:
            iVar8 = func_0x0c4c8db0(iVar8,extraout_r1,uVar5);
          }
          puVar10 = (undefined2 *)0x0;
          iVar12 = *(int *)(iVar13 + 1);
          *(undefined1 *)(iVar8 + uVar5) = 0;
          iVar7 = iStack_118;
          uVar14 = uStack_11c;
          iVar12 = iVar12 + 0x4c;
          iStack_114 = *(int *)(iVar13 + 0x259);
          uVar5 = uStack_120 & 1;
          uStack_13c = uStack_120 & 1;
          if ((uStack_120 & 1) == 0) {
            uStack_110 = uStack_120;
            uStack_10c = uStack_11c;
            iStack_108 = iStack_118;
            goto LAB_0c88d940;
          }
          if (uStack_11c < 0xb) {
            uStack_110 = CONCAT31(uStack_110._1_3_,(char)(uStack_11c << 1));
            iVar15 = (int)&uStack_110 + 1;
          }
          else {
            if (0xffffffef < uStack_11c) {
              uVar19 = 0xc88da4b;
              heapcheck();
              iVar1 = iRam00000324;
              iStack_128 = iVar7;
              iStack_12c = iVar15;
              uStack_144 = uVar14;
              iStack_140 = iVar13 + -3;
              puStack_138 = (undefined1 *)&uStack_120;
              iStack_134 = iVar13;
              iStack_130 = iVar12;
              uStack_124 = uVar19;
              uVar5 = func_0x0c4c85b0(extraout_r1_00);
              if (uVar5 < 0xb) {
                uStack_18c = CONCAT31(uStack_18c._1_3_,(char)(uVar5 << 1));
                iVar15 = (int)&uStack_18c + 1;
                if (uVar5 != 0) goto LAB_0c88db62;
              }
              else {
                uVar14 = uVar5 + 0x10 & 0xfffffff0;
                iVar15 = FUN_0c689664(uVar14);
                uStack_18c = uVar14 | 1;
                uStack_188 = uVar5;
                iStack_184 = iVar15;
LAB_0c88db62:
                iVar15 = func_0x0c4c8db0(iVar15,extraout_r1_00,uVar5);
              }
              uVar17 = 0;
              *(undefined1 *)(iVar15 + uVar5) = 0;
              iVar15 = iStack_184;
              uVar14 = uStack_188;
              uVar5 = uStack_18c & 1;
              uStack_1b4 = uStack_18c & 1;
              iStack_164 = iVar1;
              iVar13 = iRam000000cc + 0x4c;
              if ((uStack_18c & 1) == 0) {
                uStack_160 = uStack_18c;
                uStack_15c = uStack_188;
                iStack_158 = iStack_184;
                goto LAB_0c88daa0;
              }
              if (uStack_188 < 0xb) {
                uStack_160 = CONCAT31(uStack_160._1_3_,(char)(uStack_188 << 1));
                iVar7 = (int)&uStack_160 + 1;
              }
              else {
                if (0xffffffef < uStack_188) {
                  uVar19 = 0xc88dbb5;
                  heapcheck();
                  iStack_1a0 = iVar15;
                  uStack_1b8 = 200;
                  uStack_1bc = uVar14;
                  puStack_1b0 = auStack_198;
                  iStack_1ac = iVar8;
                  puStack_1a8 = puVar10;
                  iStack_1a4 = iVar13;
                  uStack_19c = uVar19;
                  uVar5 = func_0x0c4c85b0(extraout_r1_01);
                  if (uVar5 < 0xb) {
                    bStack_210 = (byte)(uVar5 << 1);
                    puVar9 = &uStack_20f;
                    if (uVar5 != 0) goto LAB_0c88ddb2;
                  }
                  else {
                    puVar10 = (undefined2 *)(uVar5 + 0x10 & 0xfffffff0);
                    puVar9 = (undefined2 *)FUN_0c689664(puVar10);
                    bStack_210 = (byte)puVar10 | 1;
                    uStack_20f = (undefined2)((uint)puVar10 >> 8);
                    iStack_20d._1_3_ = (undefined3)uVar5;
                    iStack_20d = CONCAT31(iStack_20d._1_3_,(char)((uint)puVar10 >> 0x18));
                    uStack_209 = (undefined1)(uVar5 >> 0x18);
                    puStack_208 = puVar9;
LAB_0c88ddb2:
                    puVar9 = (undefined2 *)func_0x0c4c8db0(puVar9,extraout_r1_01,uVar5);
                  }
                  *(undefined1 *)((int)puVar9 + uVar5) = 0;
                  uVar5 = func_0x0c4c85b0(uVar17);
                  if (uVar5 < 0xb) {
                    uStack_204 = CONCAT31(uStack_204._1_3_,(char)(uVar5 << 1));
                    iVar8 = (int)&uStack_204 + 1;
                    uVar14 = extraout_r1_01;
                    if (uVar5 != 0) goto LAB_0c88dd8a;
                  }
                  else {
                    uVar14 = uVar5 + 0x10 & 0xfffffff0;
                    iVar8 = FUN_0c689664(uVar14);
                    uStack_204 = uVar14 | 1;
                    uStack_200 = uVar5;
                    iStack_1fc = iVar8;
LAB_0c88dd8a:
                    iVar8 = func_0x0c4c8db0(iVar8,uVar17,uVar5);
                  }
                  puVar9 = puStack_208;
                  bVar4 = bStack_210;
                  puVar11 = (undefined2 *)0x0;
                  uVar16 = (uint)bStack_210;
                  iStack_214 = iRam000000f0 + 0x4c;
                  iStack_1dc = iRam00000348;
                  *(undefined1 *)(iVar8 + uVar5) = 0;
                  if ((bStack_210 & 1) == 0) {
                    uStack_1d8 = CONCAT13((undefined1)iStack_20d,CONCAT21(uStack_20f,bStack_210));
                    uStack_1d4 = CONCAT13(uStack_209,iStack_20d._1_3_);
                    puStack_1d0 = puStack_208;
                    puVar11 = puStack_208;
                    puVar9 = puVar10;
LAB_0c88dc2a:
                    iVar8 = iStack_1fc;
                    uVar5 = uStack_200;
                    uVar18 = uStack_204;
                    uVar17 = uStack_204 & 1;
                    if ((uStack_204 & 1) == 0) {
                      iStack_1c4 = iStack_1fc;
                      uStack_1c8 = uStack_200;
                      uStack_1cc = uStack_204;
                      goto LAB_0c88dc42;
                    }
                    if (uStack_200 < 0xb) {
                      uStack_1cc = CONCAT31(uStack_1cc._1_3_,(char)(uStack_200 << 1));
                      iVar15 = (int)&uStack_1cc + 1;
                    }
                    else {
                      iVar13 = iStack_1fc;
                      if (0xffffffef < uStack_200) goto LAB_0c88ddfa;
                      uVar14 = uStack_200 + 0x10 & 0xfffffff0;
                      iVar15 = FUN_0c689664(uVar14);
                      uStack_1cc = uVar14 | 1;
                      uStack_1c8 = uVar5;
                      iStack_1c4 = iVar15;
                    }
                    func_0x0c4c7d80(iVar15,iVar8,uVar5 + 1);
LAB_0c88dc42:
                    piStack_1e8 = (int *)0x0;
                    piStack_1e8 = (int *)FUN_0c689664(0x20);
                    puVar10 = puStack_1d0;
                    uVar14 = uStack_1d4;
                    uVar5 = uStack_1d8;
                    if (piStack_1e8 == (int *)0x0) {
                      uVar16 = uStack_1cc & 1;
                      uVar17 = uStack_1d8 & 1;
                    }
                    else {
                      uVar17 = 0;
                      uVar16 = 0;
                      *piStack_1e8 = 0x2cdb1df8;
                      piStack_1e8[1] = iStack_1dc;
                      uStack_1d8 = 0;
                      uStack_1d4 = 0;
                      puStack_1d0 = (undefined2 *)0x0;
                      piStack_1e8[2] = uVar5;
                      piStack_1e8[3] = uVar14;
                      piStack_1e8[4] = (int)puVar10;
                      piStack_1e8[5] = uStack_1cc;
                      piStack_1e8[6] = uStack_1c8;
                      piStack_1e8[7] = iStack_1c4;
                      uStack_1cc = 0;
                      uStack_1c8 = 0;
                      iStack_1c4 = 0;
                    }
                    FUN_0c88e374(iStack_214,aiStack_1f8);
                    if (piStack_1e8 == aiStack_1f8) {
                      (**(code **)(aiStack_1f8[0] + 0x10))();
                    }
                    else if (piStack_1e8 != (int *)0x0) {
                      (**(code **)(*piStack_1e8 + 0x14))();
                    }
                    if (uVar16 != 0) {
                      FUN_0c688864(iStack_1c4,uStack_1cc & 0xfffffffe);
                    }
                    if (uVar17 != 0) {
                      FUN_0c688864(puStack_1d0,uStack_1d8 & 0xfffffffe);
                    }
                    if ((uVar18 & 1) != 0) {
                      FUN_0c688864(iStack_1fc,uStack_204 & 0xfffffffe);
                    }
                    if ((bVar4 & 1) == 0) {
                      return (undefined4 *)0x0;
                    }
                    FUN_0c688864(puStack_208,
                                 CONCAT13((undefined1)iStack_20d,CONCAT21(uStack_20f,bStack_210)) &
                                 0xfffffffe);
                    return (undefined4 *)0x0;
                  }
                  uVar5 = CONCAT13(uStack_209,iStack_20d._1_3_);
                  if (uVar5 < 0xb) {
                    uStack_1d8 = CONCAT31(uStack_1d8._1_3_,(char)((uint)iStack_20d >> 8) << 1);
                    puVar10 = (undefined2 *)((int)&uStack_1d8 + 1);
LAB_0c88dd66:
                    puVar11 = (undefined2 *)(uVar5 + 1);
                    func_0x0c4c7d80(puVar10,puVar9,puVar11);
                    goto LAB_0c88dc2a;
                  }
                  if (uVar5 < 0xfffffff0) {
                    uVar17 = uVar5 + 0x10 & 0xfffffff0;
                    puVar10 = (undefined2 *)FUN_0c689664(uVar17);
                    uStack_1d8 = uVar17 | 1;
                    uStack_1d4 = uVar5;
                    puStack_1d0 = puVar10;
                    goto LAB_0c88dd66;
                  }
LAB_0c88ddfa:
                  uVar19 = 0xc88ddff;
                  heapcheck();
                  iStack_220 = iVar15;
                  uStack_23c = uVar5;
                  uStack_238 = uVar16 & 1;
                  uStack_234 = uVar17;
                  puStack_230 = auStack_218;
                  uStack_22c = uVar14;
                  puStack_228 = puVar9;
                  iStack_224 = iVar13;
                  uStack_21c = uVar19;
                  uVar5 = func_0x0c4c85b0(extraout_r1_02);
                  if (uVar5 < 0xb) {
                    uStack_290 = CONCAT31(uStack_290._1_3_,(char)(uVar5 << 1));
                    iVar15 = (int)&uStack_290 + 1;
                    if (uVar5 != 0) goto LAB_0c88dffe;
                  }
                  else {
                    uVar14 = uVar5 + 0x10 & 0xfffffff0;
                    iVar15 = FUN_0c689664(uVar14);
                    uStack_290 = uVar14 | 1;
                    uStack_28c = uVar5;
                    iStack_288 = iVar15;
LAB_0c88dffe:
                    iVar15 = func_0x0c4c8db0(iVar15,extraout_r1_02,uVar5);
                  }
                  *(undefined1 *)(iVar15 + uVar5) = 0;
                  uVar5 = func_0x0c4c85b0(puVar11);
                  if (uVar5 < 0xb) {
                    auStack_284[0] = (char)(uVar5 << 1);
                    puVar6 = (undefined4 *)(auStack_284 + 1);
                    if (uVar5 != 0) goto LAB_0c88dfd6;
                  }
                  else {
                    uVar14 = uVar5 + 0x10 & 0xfffffff0;
                    puVar6 = (undefined4 *)FUN_0c689664(uVar14);
                    auStack_284 = (undefined1  [4])(uVar14 | 1);
                    uStack_280 = uVar5;
                    puStack_27c = puVar6;
LAB_0c88dfd6:
                    puVar6 = (undefined4 *)func_0x0c4c8db0(puVar6,puVar11,uVar5);
                  }
                  iVar15 = iStack_288;
                  uVar17 = uStack_28c;
                  uVar14 = uStack_290;
                  iVar8 = iStack_20d + 0x4c;
                  iStack_25c = in_stack_00000048._3_4_;
                  *(undefined1 *)((int)puVar6 + uVar5) = 0;
                  if ((uStack_290 & 1) == 0) {
                    puVar6 = &uStack_258;
                    uStack_258 = uStack_290;
                    uStack_254 = uStack_28c;
                    iStack_250 = iStack_288;
                  }
                  else {
                    if (uStack_28c < 0xb) {
                      puVar6 = (undefined4 *)(uStack_28c << 1);
                      uStack_258 = CONCAT31(uStack_258._1_3_,(char)puVar6);
                      iVar13 = (int)&uStack_258 + 1;
                    }
                    else {
                      if (0xffffffef < uStack_28c) goto LAB_0c88e046;
                      uVar5 = uStack_28c + 0x10 & 0xfffffff0;
                      iVar13 = FUN_0c689664(uVar5);
                      uStack_258 = uVar5 | 1;
                      uStack_254 = uVar17;
                      iStack_250 = iVar13;
                    }
                    func_0x0c4c7d80(iVar13,iVar15,uVar17 + 1);
                  }
                  puVar3 = puStack_27c;
                  uVar5 = uStack_280;
                  auVar2 = auStack_284;
                  if (((uint)auStack_284 & 1) == 0) {
                    puStack_244 = puStack_27c;
                    uStack_248 = uStack_280;
                    auStack_24c = auStack_284;
                  }
                  else {
                    if (uStack_280 < 0xb) {
                      auStack_24c[0] = (char)(uStack_280 << 1);
                      puVar6 = (undefined4 *)(auStack_24c + 1);
                    }
                    else {
                      if (0xffffffef < uStack_280) {
LAB_0c88e046:
                        heapcheck();
                        return puVar6 + -1;
                      }
                      uVar17 = uStack_280 + 0x10 & 0xfffffff0;
                      puVar6 = (undefined4 *)FUN_0c689664(uVar17);
                      auStack_24c = (undefined1  [4])(uVar17 | 1);
                      uStack_248 = uVar5;
                      puStack_244 = puVar6;
                    }
                    func_0x0c4c7d80(puVar6,puVar3,uVar5 + 1);
                  }
                  piStack_268 = (int *)0x0;
                  piStack_268 = (int *)FUN_0c689664(0x20);
                  iVar15 = iStack_250;
                  uVar17 = uStack_254;
                  uVar5 = uStack_258;
                  if (piStack_268 == (int *)0x0) {
                    uVar18 = (uint)auStack_24c & 1;
                    uVar16 = uStack_258 & 1;
                  }
                  else {
                    uVar16 = 0;
                    uVar18 = 0;
                    *piStack_268 = 0x2cdb1f18;
                    piStack_268[1] = iStack_25c;
                    uStack_258 = 0;
                    uStack_254 = 0;
                    iStack_250 = 0;
                    piStack_268[2] = uVar5;
                    piStack_268[3] = uVar17;
                    piStack_268[4] = iVar15;
                    piStack_268[5] = (int)auStack_24c;
                    piStack_268[6] = uStack_248;
                    piStack_268[7] = (int)puStack_244;
                    auStack_24c = (undefined1  [4])0x0;
                    uStack_248 = 0;
                    puStack_244 = (undefined4 *)0x0;
                  }
                  FUN_0c88e374(iVar8,aiStack_278);
                  if (piStack_268 == aiStack_278) {
                    (**(code **)(aiStack_278[0] + 0x10))();
                  }
                  else if (piStack_268 != (int *)0x0) {
                    (**(code **)(*piStack_268 + 0x14))();
                  }
                  if (uVar18 != 0) {
                    FUN_0c688864(puStack_244,(uint)auStack_24c & 0xfffffffe);
                  }
                  if (uVar16 != 0) {
                    FUN_0c688864(iStack_250,uStack_258 & 0xfffffffe);
                  }
                  if (((uint)auVar2 & 1) != 0) {
                    FUN_0c688864(puStack_27c,(uint)auStack_284 & 0xfffffffe);
                  }
                  if ((uVar14 & 1) == 0) {
                    return (undefined4 *)0x0;
                  }
                  FUN_0c688864(iStack_288,uStack_290 & 0xfffffffe);
                  return (undefined4 *)0x0;
                }
                uStack_194 = uStack_188 + 0x10 & 0xfffffff0;
                iVar7 = FUN_0c689664(uStack_194);
                uStack_160 = uStack_194 | 1;
                uStack_15c = uVar14;
                iStack_158 = iVar7;
              }
              func_0x0c4c7d80(iVar7,iVar15,uVar14 + 1);
LAB_0c88daa0:
              uStack_14c = uStack_120;
              piStack_170 = (int *)0x0;
              puStack_154 = puVar10;
              iStack_150 = iVar8;
              piStack_170 = (int *)FUN_0c689664(0x20);
              uVar14 = uStack_160;
              if (piStack_170 == (int *)0x0) {
                uVar17 = uStack_160 & 1;
              }
              else {
                uVar17 = 0;
                *piStack_170 = 0x2cdb20ec;
                piStack_170[1] = iStack_164;
                uStack_160 = 0;
                piStack_170[2] = uVar14;
                piStack_170[3] = uStack_15c;
                piStack_170[4] = iStack_158;
                uStack_15c = 0;
                iStack_158 = 0;
                piStack_170[5] = (int)puVar10;
                piStack_170[6] = iVar8;
                piStack_170[7] = uStack_120;
              }
              FUN_0c88e374(iVar13,aiStack_180);
              if (piStack_170 == aiStack_180) {
                (**(code **)(aiStack_180[0] + 0x10))();
              }
              else if (piStack_170 != (int *)0x0) {
                (**(code **)(*piStack_170 + 0x14))();
              }
              if (uVar17 != 0) {
                FUN_0c688864(iStack_158,uStack_160 & 0xfffffffe);
              }
              puVar6 = (undefined4 *)FUN_0c8a9cf8(iRam000000cc);
              if (uVar5 != 0) {
                puVar6 = (undefined4 *)FUN_0c688864(iStack_184,uStack_18c & 0xfffffffe);
                return puVar6;
              }
              return puVar6;
            }
            uVar17 = uStack_11c + 0x10 & 0xfffffff0;
            iVar15 = FUN_0c689664(uVar17);
            uStack_110 = uVar17 | 1;
            uStack_10c = uVar14;
            iStack_108 = iVar15;
          }
          func_0x0c4c7d80(iVar15,iVar7,uVar14 + 1);
LAB_0c88d940:
          piStack_f0 = (int *)0x0;
          iStack_104 = iVar13;
          piStack_f0 = (int *)FUN_0c689664(0x18);
          iVar15 = iStack_108;
          uVar17 = uStack_10c;
          uVar14 = uStack_110;
          if (piStack_f0 == (int *)0x0) {
            uVar16 = uStack_110 & 1;
          }
          else {
            uVar16 = 0;
            *piStack_f0 = 0x2cdb20c8;
            piStack_f0[1] = iStack_114;
            uStack_110 = 0;
            uStack_10c = 0;
            iStack_108 = 0;
            piStack_f0[2] = uVar14;
            piStack_f0[3] = uVar17;
            piStack_f0[4] = iVar15;
            piStack_f0[5] = iVar13;
          }
          FUN_0c88e374(iVar12,aiStack_100);
          if (piStack_f0 == aiStack_100) {
            (**(code **)(aiStack_100[0] + 0x10))();
          }
          else if (piStack_f0 != (int *)0x0) {
            (**(code **)(*piStack_f0 + 0x14))();
          }
          if (uVar16 != 0) {
            FUN_0c688864(iStack_108,uStack_110 & 0xfffffffe);
          }
          puVar6 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar13 + 1));
          if (uVar5 != 0) {
            FUN_0c688864(iStack_118,uStack_120 & 0xfffffffe);
            return puVar6;
          }
          return puVar6;
        }
        uVar5 = uStack_b4 + 0x10 & 0xfffffff0;
        iVar8 = FUN_0c689664(uVar5);
        uStack_a8 = uVar5 | 1;
        uStack_a4 = uVar17;
        iStack_a0 = iVar8;
      }
      func_0x0c4c7d80(iVar8,iVar15,uVar17 + 1);
LAB_0c88d7ea:
      puStack_9c = &uStack_bc;
      piStack_88 = (int *)0x0;
      piStack_88 = (int *)FUN_0c689664(0x18);
      iVar15 = iStack_a0;
      uVar17 = uStack_a4;
      uVar5 = uStack_a8;
      if (piStack_88 == (int *)0x0) {
        uVar16 = uStack_a8 & 1;
      }
      else {
        uVar16 = 0;
        *piStack_88 = 0x2cdb1ed0;
        piStack_88[1] = iStack_ac;
        uStack_a8 = 0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        piStack_88[2] = uVar5;
        piStack_88[3] = uVar17;
        piStack_88[4] = iVar15;
        piStack_88[5] = (int)&uStack_bc;
      }
      FUN_0c88e374(iVar12,aiStack_98);
      if (piStack_88 == aiStack_98) {
        (**(code **)(aiStack_98[0] + 0x10))();
      }
      else if (piStack_88 != (int *)0x0) {
        (**(code **)(*piStack_88 + 0x14))();
      }
      if (uVar16 != 0) {
        FUN_0c688864(iStack_a0,uStack_a8 & 0xfffffffe);
      }
      puVar6 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(iVar7 + 4));
      if (uVar14 != 0) {
        FUN_0c688864(iStack_b0,uStack_b8 & 0xfffffffe);
        return puVar6;
      }
      return puVar6;
    }
    uVar17 = uStack_5c + 0x10 & 0xfffffff0;
    iVar15 = FUN_0c689664(uVar17);
    uStack_50 = uVar17 | 1;
    uStack_4c = uVar14;
    iStack_48 = iVar15;
  }
  func_0x0c4c7d80(iVar15,iVar8,uVar14 + 1);
LAB_0c88d696:
  piStack_30 = (int *)0x0;
  iStack_44 = param_3;
  piStack_30 = (int *)FUN_0c689664(0x18);
  iVar15 = iStack_48;
  uVar17 = uStack_4c;
  uVar14 = uStack_50;
  if (piStack_30 == (int *)0x0) {
    uVar16 = uStack_50 & 1;
  }
  else {
    uVar16 = 0;
    *piStack_30 = 0x2cdb2134;
    piStack_30[1] = iStack_54;
    uStack_50 = 0;
    uStack_4c = 0;
    iStack_48 = 0;
    piStack_30[2] = uVar14;
    piStack_30[3] = uVar17;
    piStack_30[4] = iVar15;
    piStack_30[5] = param_3;
  }
  FUN_0c88e374(iVar13,aiStack_40);
  if (piStack_30 == aiStack_40) {
    (**(code **)(aiStack_40[0] + 0x10))();
  }
  else if (piStack_30 != (int *)0x0) {
    (**(code **)(*piStack_30 + 0x14))();
  }
  if (uVar16 != 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  puVar6 = (undefined4 *)FUN_0c8a9cf8(*(undefined4 *)(param_1 + 4));
  if (uVar5 != 0) {
    puVar6 = (undefined4 *)FUN_0c688864(iStack_58,uStack_60 & 0xfffffffe);
    return puVar6;
  }
  return puVar6;
}


