// FUN_0c49ddcc @ 0xc49ddcc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c49ddcc(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  byte bVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint *puVar30;
  int *piVar31;
  uint uVar32;
  uint uVar33;
  undefined4 uVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  uint *puStack_2bc;
  undefined4 uStack_2b0;
  undefined4 uStack_2a0;
  uint uStack_284;
  uint uStack_280;
  int iStack_27c;
  uint uStack_278;
  uint uStack_274;
  int iStack_270;
  uint uStack_26c;
  uint uStack_268;
  int iStack_264;
  uint uStack_260;
  uint uStack_25c;
  int iStack_258;
  uint uStack_254;
  uint uStack_250;
  int iStack_24c;
  uint uStack_248;
  uint uStack_244;
  int iStack_240;
  uint uStack_23c;
  uint uStack_238;
  int iStack_234;
  uint uStack_230;
  uint uStack_22c;
  int iStack_228;
  uint uStack_224;
  int iStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  int iStack_214;
  undefined1 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  uint uStack_200;
  int iStack_1fc;
  undefined1 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  int iStack_1e4;
  undefined1 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  int iStack_1cc;
  undefined1 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  int iStack_1b4;
  undefined1 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  int iStack_19c;
  undefined1 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  int iStack_184;
  undefined1 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  int iStack_16c;
  undefined1 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint auStack_158 [2];
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  uint uStack_138;
  int iStack_134;
  undefined1 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  int iStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  int iStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  int iStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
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
  bVar35 = (bVar13 & 1) == 0;
  if (bVar35) {
    bVar13 = bVar13 >> 1;
  }
  uVar29 = (uint)bVar13;
  if (bVar35) {
    puVar30 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar29 = param_1[1];
    puVar30 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar6 = uVar29;
  uVar22 = uVar29;
  puVar21 = puVar30;
  if (3 < uVar29) {
    puVar21 = (uint *)((uVar29 - 4 & 0xfffffffc) + 4 + (int)puVar30);
    puVar24 = puVar30;
    do {
      puVar1 = puVar24 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar24 = puVar1;
    } while (puVar1 != puVar21);
    uVar22 = uVar29 & 3;
  }
  if (uVar22 == 2) {
LAB_0c49de3e:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c49de44:
    uVar6 = ((byte)*puVar21 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
      goto LAB_0c49de3e;
    }
    if (uVar22 == 1) goto LAB_0c49de44;
  }
  uVar22 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = param_3[1];
  uVar22 = uVar22 ^ uVar22 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar6 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar33 = uVar6 - 1;
    uStack_30 = uVar6 & uVar33;
    if (uStack_30 == 0) {
      uVar7 = uVar22 & uVar33;
    }
    else {
      uVar7 = uVar22;
      if (uVar6 <= uVar22) {
        uVar7 = uVar22 - uVar6 * (uVar22 / uVar6);
      }
    }
    iStack_2c = uVar7 << 2;
    piVar14 = *(int **)(*param_3 + uVar7 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar15 = piVar14[1];
        piStack_3c = param_3;
        if (uVar22 == uVar15) {
LAB_0c49deca:
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar21 = (uint *)(piVar14 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c49ded6;
LAB_0c49e0c4:
          if (uVar29 == uVar15 >> 1) {
            if (uVar29 == 0) goto LAB_0c49df76;
            pbVar9 = (byte *)((int)puVar30 + -1);
            puVar24 = puVar21;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              pbVar9 = pbVar9 + 1;
              puVar1 = (uint *)(uint)*pbVar9;
              if ((uint *)(uint)*(byte *)puVar24 != puVar1) break;
              puVar1 = (uint *)((int)puVar21 - (int)puVar24);
              if ((byte *)((int)puVar1 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c49df76;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar6 <= uVar15) {
                uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
              }
              if ((uVar7 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c49def6;
              uVar15 = piVar14[1];
            } while (uVar22 != uVar15);
            goto LAB_0c49deca;
          }
          do {
            if ((uVar7 != (uVar33 & uVar15)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c49def6;
            uVar15 = piVar14[1];
          } while (uVar22 != uVar15);
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar21 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c49e0c4;
LAB_0c49ded6:
          if ((puVar21[1] == uVar29) &&
             (puStack_40 = puVar30, puVar1 = (uint *)FUN_0ca4ed90(puVar21[2],puVar30,uVar29),
             puVar30 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c49df76;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c49def6:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar21 = (uint *)(piVar14 + 2);
  if (puVar21 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar33 = puStack_34[1];
      uVar7 = puStack_34[2];
      *puVar21 = *puStack_34;
      piVar14[3] = uVar33;
      piVar14[4] = uVar7;
LAB_0c49df14:
      piVar14[5] = (int)(piVar14 + 6);
      piVar14[6] = 0;
      piVar14[7] = 0;
      goto LAB_0c49df20;
    }
    uVar29 = puStack_34[1];
    uVar33 = puStack_34[2];
    if (uVar29 < 0xb) {
      *(byte *)puVar21 = (byte)(uVar29 << 1);
      iVar11 = (int)piVar14 + 9;
LAB_0c49e490:
      func_0x0c595c58(iVar11,uVar33,uVar29 + 1);
      goto LAB_0c49df14;
    }
    if (uVar29 < 0xfffffff0) {
      uStack_30 = uVar29 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uStack_30);
      piVar14[4] = iVar11;
      *puVar21 = uStack_30 | 1;
      piVar14[3] = uVar29;
      goto LAB_0c49e490;
    }
LAB_0c49e63c:
    uVar34 = 0xc49e641;
    FUN_0ca47fd4();
    uStack_64 = uVar22;
    piStack_60 = piVar14;
    puStack_5c = puVar21;
    puStack_58 = (undefined1 *)&puStack_40;
    piStack_54 = param_3;
    uStack_50 = uVar6;
    uStack_4c = uVar33;
    puStack_48 = (undefined1 *)uVar29;
    uStack_44 = uVar34;
    FUN_0c4ad338(0xffffff);
    FUN_0c4accec(&uStack_284);
    iVar11 = iStack_27c;
    uStack_224 = 0xc49cde1;
    iStack_220 = 0xc49d485;
    if ((int)(uStack_284 << 0x1f) < 0) {
      if (uStack_280 < 0xb) {
        uStack_21c = CONCAT31(uStack_21c._1_3_,(char)(uStack_280 << 1));
        iVar3 = (int)&uStack_21c + 1;
      }
      else {
        if (0xffffffef < uStack_280) goto LAB_0c4a0ae8;
        uVar29 = uStack_280 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_21c = uVar29 | 1;
        uStack_218 = uStack_280;
        iStack_214 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_280 + 1);
    }
    else {
      uStack_21c = uStack_284;
      uStack_218 = uStack_280;
      iStack_214 = iStack_27c;
    }
    iVar11 = iStack_214;
    uVar29 = uStack_218;
    uVar6 = uStack_21c & 1;
    uStack_210 = 2;
    uStack_148 = 0xa4;
    uStack_144 = uStack_224;
    iStack_140 = iStack_220;
    if ((uStack_21c & 1) == 0) {
      uStack_13c = uStack_21c;
      uStack_138 = uStack_218;
      iStack_134 = iStack_214;
    }
    else {
      if (uStack_218 < 0xb) {
        uStack_13c = CONCAT31(uStack_13c._1_3_,(char)(uStack_218 << 1));
        iVar3 = (int)&uStack_13c + 1;
      }
      else {
        if (0xffffffef < uStack_218) goto LAB_0c4a0ae8;
        uVar22 = uStack_218 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar22);
        uStack_13c = uVar22 | 1;
        uStack_138 = uVar29;
        iStack_134 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_2b0 = CONCAT13(uStack_2b0._3_1_,0xd0000);
    uStack_2b0 = CONCAT22(uStack_2b0._2_2_,0x84ff);
    uStack_130 = 2;
    FUN_0c4ad338(uStack_2b0);
    FUN_0c4accec(&uStack_278);
    iVar11 = iStack_270;
    uStack_20c = 0xc49cd89;
    uStack_208 = 0xc49d2bd;
    if ((int)(uStack_278 << 0x1f) < 0) {
      if (uStack_274 < 0xb) {
        uStack_204 = CONCAT31(uStack_204._1_3_,(char)(uStack_274 << 1));
        iVar3 = (int)&uStack_204 + 1;
      }
      else {
        if (0xffffffef < uStack_274) goto LAB_0c4a0ae8;
        uVar29 = uStack_274 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_204 = uVar29 | 1;
        uStack_200 = uStack_274;
        iStack_1fc = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_274 + 1);
    }
    else {
      uStack_204 = uStack_278;
      uStack_200 = uStack_274;
      iStack_1fc = iStack_270;
    }
    iVar11 = iStack_1fc;
    uVar29 = uStack_200;
    uStack_1f8 = 2;
    uStack_12c = 0xa7;
    uVar22 = uStack_204 & 1;
    uStack_128 = uStack_20c;
    uStack_124 = uStack_208;
    if ((uStack_204 & 1) == 0) {
      uStack_120 = uStack_204;
      uStack_11c = uStack_200;
      iStack_118 = iStack_1fc;
    }
    else {
      if (uStack_200 < 0xb) {
        uStack_120 = CONCAT31(uStack_120._1_3_,(char)(uStack_200 << 1));
        iVar3 = (int)&uStack_120 + 1;
      }
      else {
        if (0xffffffef < uStack_200) goto LAB_0c4a0ae8;
        uVar33 = uStack_200 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar33);
        uStack_120 = uVar33 | 1;
        uStack_11c = uVar29;
        iStack_118 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_114 = 2;
    uVar34 = FUN_0c4ad338(0xffffff);
    FUN_0c4accec(&uStack_26c,uVar34);
    iVar11 = iStack_264;
    uStack_1f4 = 0xc49cd35;
    uStack_1f0 = 0xc49d3d5;
    if ((int)(uStack_26c << 0x1f) < 0) {
      if (uStack_268 < 0xb) {
        uStack_1ec = CONCAT31(uStack_1ec._1_3_,(char)(uStack_268 << 1));
        iVar3 = (int)&uStack_1ec + 1;
      }
      else {
        if (0xffffffef < uStack_268) goto LAB_0c4a0ae8;
        uVar29 = uStack_268 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_1ec = uVar29 | 1;
        uStack_1e8 = uStack_268;
        iStack_1e4 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_268 + 1);
    }
    else {
      uStack_1ec = uStack_26c;
      uStack_1e8 = uStack_268;
      iStack_1e4 = iStack_264;
    }
    iVar11 = iStack_1e4;
    uVar29 = uStack_1e8;
    uStack_1e0 = 2;
    uStack_110 = 0x2c;
    uVar33 = uStack_1ec & 1;
    uStack_10c = uStack_1f4;
    uStack_108 = uStack_1f0;
    if ((uStack_1ec & 1) == 0) {
      uStack_104 = uStack_1ec;
      uStack_100 = uStack_1e8;
      iStack_fc = iStack_1e4;
    }
    else {
      if (uStack_1e8 < 0xb) {
        uStack_104 = CONCAT31(uStack_104._1_3_,(char)(uStack_1e8 << 1));
        iVar3 = (int)&uStack_104 + 1;
      }
      else {
        if (0xffffffef < uStack_1e8) goto LAB_0c4a0ae8;
        uVar7 = uStack_1e8 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar7);
        uStack_104 = uVar7 | 1;
        uStack_100 = uVar29;
        iStack_fc = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_f8 = 2;
    uVar34 = FUN_0c4ad338(0xd84ff);
    FUN_0c4accec(&uStack_260,uVar34);
    iVar11 = iStack_258;
    uStack_1dc = 0xc49cce1;
    uStack_1d8 = 0xc49d2bd;
    if ((int)(uStack_260 << 0x1f) < 0) {
      if (uStack_25c < 0xb) {
        uStack_1d4 = CONCAT31(uStack_1d4._1_3_,(char)(uStack_25c << 1));
        iVar3 = (int)&uStack_1d4 + 1;
      }
      else {
        if (0xffffffef < uStack_25c) goto LAB_0c4a0ae8;
        uVar29 = uStack_25c + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_1d4 = uVar29 | 1;
        uStack_1d0 = uStack_25c;
        iStack_1cc = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_25c + 1);
    }
    else {
      uStack_1d4 = uStack_260;
      uStack_1d0 = uStack_25c;
      iStack_1cc = iStack_258;
    }
    iVar11 = iStack_1cc;
    uVar29 = uStack_1d0;
    uStack_1c8 = 2;
    uStack_f4 = 0x2d;
    uVar7 = uStack_1d4 & 1;
    uStack_f0 = uStack_1dc;
    uStack_ec = uStack_1d8;
    if ((uStack_1d4 & 1) == 0) {
      uStack_e8 = uStack_1d4;
      uStack_e4 = uStack_1d0;
      iStack_e0 = iStack_1cc;
    }
    else {
      if (uStack_1d0 < 0xb) {
        uStack_e8 = CONCAT31(uStack_e8._1_3_,(char)(uStack_1d0 << 1));
        iVar3 = (int)&uStack_e8 + 1;
      }
      else {
        if (0xffffffef < uStack_1d0) goto LAB_0c4a0ae8;
        uVar15 = uStack_1d0 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar15);
        uStack_e8 = uVar15 | 1;
        uStack_e4 = uVar29;
        iStack_e0 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_dc = 2;
    uVar34 = FUN_0c4ad338(0xffffff);
    FUN_0c4accec(&uStack_254,uVar34);
    iVar11 = iStack_24c;
    uStack_1c4 = 0xc49cc8d;
    uStack_1c0 = 0xc49d36d;
    if ((int)(uStack_254 << 0x1f) < 0) {
      if (uStack_250 < 0xb) {
        uStack_1bc = CONCAT31(uStack_1bc._1_3_,(char)(uStack_250 << 1));
        iVar3 = (int)&uStack_1bc + 1;
      }
      else {
        if (0xffffffef < uStack_250) goto LAB_0c4a0ae8;
        uVar29 = uStack_250 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_1bc = uVar29 | 1;
        uStack_1b8 = uStack_250;
        iStack_1b4 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_250 + 1);
    }
    else {
      uStack_1bc = uStack_254;
      uStack_1b8 = uStack_250;
      iStack_1b4 = iStack_24c;
    }
    iVar11 = iStack_1b4;
    uVar29 = uStack_1b8;
    uStack_1b0 = 2;
    uStack_d8 = 0xb0;
    uVar15 = uStack_1bc & 1;
    uStack_d4 = uStack_1c4;
    uStack_d0 = uStack_1c0;
    if ((uStack_1bc & 1) == 0) {
      uStack_cc = uStack_1bc;
      uStack_c8 = uStack_1b8;
      iStack_c4 = iStack_1b4;
    }
    else {
      if (uStack_1b8 < 0xb) {
        uStack_cc = CONCAT31(uStack_cc._1_3_,(char)(uStack_1b8 << 1));
        iVar3 = (int)&uStack_cc + 1;
      }
      else {
        if (0xffffffef < uStack_1b8) goto LAB_0c4a0ae8;
        uVar18 = uStack_1b8 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar18);
        uStack_cc = uVar18 | 1;
        uStack_c8 = uVar29;
        iStack_c4 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_2a0 = CONCAT13(uStack_2a0._3_1_,0x330000);
    uStack_2a0 = CONCAT22(uStack_2a0._2_2_,0x3333);
    uStack_c0 = 2;
    uVar34 = FUN_0c4ad338(uStack_2a0);
    FUN_0c4accec(&uStack_248,uVar34);
    iVar11 = iStack_240;
    uStack_1ac = 0xc49cc3d;
    uStack_1a8 = 0xc49d255;
    if ((int)(uStack_248 << 0x1f) < 0) {
      if (uStack_244 < 0xb) {
        uStack_1a4 = CONCAT31(uStack_1a4._1_3_,(char)(uStack_244 << 1));
        iVar3 = (int)&uStack_1a4 + 1;
      }
      else {
        if (0xffffffef < uStack_244) goto LAB_0c4a0ae8;
        uVar29 = uStack_244 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_1a4 = uVar29 | 1;
        uStack_1a0 = uStack_244;
        iStack_19c = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_244 + 1);
    }
    else {
      uStack_1a4 = uStack_248;
      uStack_1a0 = uStack_244;
      iStack_19c = iStack_240;
    }
    iVar11 = iStack_19c;
    uVar29 = uStack_1a0;
    uStack_198 = 2;
    uStack_bc = 0xb1;
    uVar18 = uStack_1a4 & 1;
    uStack_b8 = uStack_1ac;
    uStack_b4 = uStack_1a8;
    if ((uStack_1a4 & 1) == 0) {
      uStack_b0 = uStack_1a4;
      uStack_ac = uStack_1a0;
      iStack_a8 = iStack_19c;
    }
    else {
      if (uStack_1a0 < 0xb) {
        uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uStack_1a0 << 1));
        iVar3 = (int)&uStack_b0 + 1;
      }
      else {
        if (0xffffffef < uStack_1a0) goto LAB_0c4a0ae8;
        uVar27 = uStack_1a0 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar27);
        uStack_b0 = uVar27 | 1;
        uStack_ac = uVar29;
        iStack_a8 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_a4 = 2;
    FUN_0c9c352c(&uStack_23c,0x50);
    iVar11 = iStack_234;
    uStack_194 = 0xc49cbed;
    uStack_190 = 0xc49cb05;
    if ((int)(uStack_23c << 0x1f) < 0) {
      if (uStack_238 < 0xb) {
        uStack_18c = CONCAT31(uStack_18c._1_3_,(char)(uStack_238 << 1));
        iVar3 = (int)&uStack_18c + 1;
      }
      else {
        if (0xffffffef < uStack_238) goto LAB_0c4a0ae8;
        uVar29 = uStack_238 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_18c = uVar29 | 1;
        uStack_188 = uStack_238;
        iStack_184 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_238 + 1);
    }
    else {
      uStack_18c = uStack_23c;
      uStack_188 = uStack_238;
      iStack_184 = iStack_234;
    }
    iVar11 = iStack_184;
    uVar29 = uStack_188;
    uStack_180 = 2;
    uStack_a0 = 0x6c;
    uVar27 = uStack_18c & 1;
    uStack_9c = uStack_194;
    uStack_98 = uStack_190;
    if ((uStack_18c & 1) == 0) {
      uStack_94 = uStack_18c;
      uStack_90 = uStack_188;
      iStack_8c = iStack_184;
    }
    else {
      if (uStack_188 < 0xb) {
        uStack_94 = CONCAT31(uStack_94._1_3_,(char)(uStack_188 << 1));
        iVar3 = (int)&uStack_94 + 1;
      }
      else {
        if (0xffffffef < uStack_188) goto LAB_0c4a0ae8;
        uVar25 = uStack_188 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar25);
        uStack_94 = uVar25 | 1;
        uStack_90 = uVar29;
        iStack_8c = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    uStack_88 = 2;
    FUN_0c9c352c(&uStack_230,0x30);
    iVar11 = iStack_228;
    uStack_17c = 0xc49cb9d;
    uStack_178 = 0xc49cb15;
    if ((int)(uStack_230 << 0x1f) < 0) {
      if (uStack_22c < 0xb) {
        uStack_174 = CONCAT31(uStack_174._1_3_,(char)(uStack_22c << 1));
        iVar3 = (int)&uStack_174 + 1;
      }
      else {
        if (0xffffffef < uStack_22c) goto LAB_0c4a0ae8;
        uVar29 = uStack_22c + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar29);
        uStack_174 = uVar29 | 1;
        uStack_170 = uStack_22c;
        iStack_16c = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uStack_22c + 1);
    }
    else {
      uStack_174 = uStack_230;
      uStack_170 = uStack_22c;
      iStack_16c = iStack_228;
    }
    iVar11 = iStack_16c;
    uVar29 = uStack_170;
    uStack_80 = uStack_17c;
    uStack_7c = uStack_178;
    uStack_168 = 2;
    uStack_84 = 0x4a;
    uVar25 = uStack_174 & 1;
    if ((uStack_174 & 1) == 0) {
      uStack_78 = uStack_174;
      uStack_74 = uStack_170;
      iStack_70 = iStack_16c;
    }
    else {
      if (uStack_170 < 0xb) {
        uStack_78 = CONCAT31(uStack_78._1_3_,(char)(uStack_170 << 1));
        iVar3 = (int)&uStack_78 + 1;
      }
      else {
        if (0xffffffef < uStack_170) goto LAB_0c4a0ae8;
        uVar32 = uStack_170 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar32);
        uStack_78 = uVar32 | 1;
        uStack_74 = uVar29;
        iStack_70 = iVar3;
      }
      func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
    }
    puVar4 = puRam20103d9c;
    uStack_6c = 2;
    if (puRam20103d9c != (undefined4 *)0x0) {
      puVar19 = (undefined4 *)0x0;
      do {
        puRam20103d98[(int)puVar19] = 0;
        piVar14 = piRam20103da0;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
      } while (puVar4 != puVar19);
      uRam20103da4 = 0;
      piRam20103da0 = (int *)0x0;
      if (piVar14 != (int *)0x0) {
        puVar30 = &uStack_12c;
        do {
          puStack_2bc = puVar30;
          piVar14[2] = puStack_2bc[-7];
          piVar14[3] = puStack_2bc[-6];
          piVar31 = piVar14 + 2;
          piVar14[4] = puStack_2bc[-5];
          FUN_0c9c2ef4(piVar14 + 5,puStack_2bc + -4);
          puVar4 = (undefined4 *)*piVar31;
          *(char *)(piVar14 + 8) = (char)puStack_2bc[-1];
          piVar16 = (int *)*piVar14;
          piVar14[1] = (int)puVar4;
          if (puRam20103d9c == (undefined4 *)0x0) {
            fVar36 = (float)FPRoundInt((float)(uRam20103da4 + 1) / fRam20103da8,0x20,1,0);
            puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar19 < (undefined4 *)0x2) {
              puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103d98 != (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x2;
                puVar5 = puRam20103d98;
                puRam20103d98 = puVar4;
                goto LAB_0c49ff0a;
              }
              puVar19 = (undefined4 *)0x2;
              puRam20103d98 = puVar4;
              *puVar4 = 0;
              puRam20103d9c = (undefined4 *)0x2;
LAB_0c49ff20:
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103d98 + iVar11) = 0;
                piVar31 = piRam20103da0;
                iVar11 = iVar11 + 4;
              } while (iVar11 != (int)puVar19 * 4);
              if (piRam20103da0 != (int *)0x0) {
                uVar29 = (int)puVar19 - 1;
                puVar4 = (undefined4 *)piRam20103da0[1];
                if ((uVar29 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                  }
                  puRam20103d98[(int)puVar4] = 0x20103da0;
                  piVar10 = (int *)*piVar31;
joined_r0x0c49ff58:
                  if (piVar10 != (int *)0x0) {
                    do {
                      puVar5 = (undefined4 *)piVar10[1];
                      if (puVar19 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                      }
                      if (puVar5 != puVar4) {
                        if (puRam20103d98[(int)puVar5] != 0) goto code_r0x0c49ff68;
                        puRam20103d98[(int)puVar5] = piVar31;
                      }
                      piVar26 = (int *)*piVar10;
                      piVar31 = piVar10;
                      piVar10 = piVar26;
                      puVar4 = puVar5;
                      if (piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c49ffa0;
                }
                goto LAB_0c4a027e;
              }
            }
            else {
              if (puVar19 == (undefined4 *)0x0) {
                puVar19 = (undefined4 *)0x1;
              }
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c4a017c;
LAB_0c49fef4:
              if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c4a0ae8;
              puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
              bVar35 = puRam20103d98 != (undefined4 *)0x0;
              puVar5 = puRam20103d98;
              puRam20103d98 = puVar4;
              if (bVar35) {
LAB_0c49ff0a:
                FUN_0c9c1eac(puVar5,(int)puRam20103d9c << 2);
              }
              puRam20103d9c = puVar19;
              *puRam20103d98 = 0;
              if (puVar19 != (undefined4 *)0x1) goto LAB_0c49ff20;
              if (piRam20103da0 == (int *)0x0) goto LAB_0c49ffa0;
              uVar29 = 0;
              puVar4 = (undefined4 *)piRam20103da0[1];
LAB_0c4a027e:
              piVar31 = piRam20103da0;
              puRam20103d98[(uint)puVar4 & uVar29] = 0x20103da0;
              uVar32 = (uint)puVar4 & uVar29;
              piVar10 = (int *)*piVar31;
              while (piVar26 = piVar10, piVar26 != (int *)0x0) {
                uVar20 = piVar26[1] & uVar29;
                if (uVar32 != uVar20) {
                  if (puRam20103d98[uVar20] == 0) {
                    puRam20103d98[uVar20] = piVar31;
                  }
                  else {
                    *piVar31 = *piVar26;
                    *piVar26 = *(int *)puRam20103d98[uVar20];
                    *(int **)puRam20103d98[uVar20] = piVar26;
                    piVar26 = piVar31;
                    uVar20 = uVar32;
                  }
                }
                uVar32 = uVar20;
                piVar31 = piVar26;
                piVar10 = (int *)*piVar26;
              }
            }
LAB_0c49ffa0:
            uVar32 = (int)puRam20103d9c - 1;
            puVar4 = (undefined4 *)piVar14[1];
            uVar29 = (uint)puRam20103d9c & uVar32;
LAB_0c49ffae:
            puVar28 = puRam20103d9c;
            puVar5 = puRam20103d98;
            if (uVar29 == 0) goto LAB_0c4a00c6;
            if (puRam20103d9c <= puVar4) {
              puVar4 = (undefined4 *)
                       ((int)puVar4 - (int)puRam20103d9c * ((uint)puVar4 / (uint)puRam20103d9c));
            }
            piVar31 = (int *)puRam20103d98[(int)puVar4];
            if (piVar31 == (int *)0x0) goto LAB_0c4a00d4;
LAB_0c49ffca:
            *piVar14 = *piVar31;
            *piVar31 = (int)piVar14;
          }
          else {
            uVar32 = (int)puRam20103d9c - 1;
            uVar29 = (uint)puRam20103d9c & uVar32;
            if (uVar29 != 0) {
              puVar19 = puVar4;
              if (puRam20103d9c <= puVar4) {
                puVar19 = (undefined4 *)
                          ((int)puVar4 - (int)puRam20103d9c * ((uint)puVar4 / (uint)puRam20103d9c));
              }
              piVar10 = (int *)puRam20103d98[(int)puVar19];
              if (piVar10 == (int *)0x0) goto LAB_0c4a011e;
LAB_0c49ea7e:
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) goto LAB_0c4a011e;
              if (uVar29 == 0) {
                do {
                  while (puVar4 != (undefined4 *)piVar10[1]) {
                    if ((puVar19 != (undefined4 *)(uVar32 & (uint)piVar10[1])) ||
                       (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c49fffe;
                  }
                  if (piVar10[2] == *piVar31) goto joined_r0x0c49eabe;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar5 = (undefined4 *)piVar10[1];
                  if (puVar4 == puVar5) {
                    if (*piVar31 == piVar10[2]) goto joined_r0x0c49eabe;
                  }
                  else {
                    if (puRam20103d9c <= puVar5) {
                      puVar5 = (undefined4 *)
                               ((int)puVar5 -
                               (int)puRam20103d9c * ((uint)puVar5 / (uint)puRam20103d9c));
                    }
                    if (puVar19 != puVar5) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
LAB_0c49fffe:
              fVar37 = (float)(uRam20103da4 + 1);
              fVar36 = (float)puRam20103d9c * fRam20103da8;
              if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
              goto LAB_0c4a0026;
              uVar29 = (uint)puRam20103d9c & uVar32;
              goto LAB_0c49ffae;
            }
            puVar19 = (undefined4 *)((uint)puVar4 & uVar32);
            piVar10 = (int *)puRam20103d98[(int)puVar19];
            if (piVar10 != (int *)0x0) goto LAB_0c49ea7e;
LAB_0c4a011e:
            fVar37 = (float)(uRam20103da4 + 1);
            fVar36 = (float)puRam20103d9c * fRam20103da8;
            if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c49ffae;
LAB_0c4a0026:
            puVar4 = (undefined4 *)((int)puRam20103d9c * 2);
            if (puRam20103d9c < (undefined4 *)0x3) {
              fVar36 = (float)FPRoundInt(fVar37 / fRam20103da8,0x20,1,0);
              puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if (puVar19 < (undefined4 *)((int)puVar4 + 1)) {
                puVar19 = (undefined4 *)((int)puVar4 + 1);
              }
              if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c49fef4;
LAB_0c4a017c:
              puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c4a005a:
              if (puRam20103d9c < puVar19) goto LAB_0c49fef4;
              if (puVar19 < puRam20103d9c) goto LAB_0c4a0062;
              goto LAB_0c49ffa0;
            }
            fVar36 = (float)FPRoundInt(fVar37 / fRam20103da8,0x20,1,0);
            puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (uVar29 != 0) {
              puVar4 = (undefined4 *)((int)puVar4 + 1);
            }
            puVar19 = puVar4;
            if (puVar4 < puVar5) {
              puVar19 = puVar5;
            }
            if (puVar19 != (undefined4 *)0x1) {
              if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c4a017c;
              goto LAB_0c4a005a;
            }
            puVar19 = (undefined4 *)0x2;
LAB_0c4a0062:
            puVar4 = puRam20103d9c;
            fVar36 = (float)FPRoundInt((float)uRam20103da4 / fRam20103da8,0x20,1,0);
            puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (((undefined4 *)0x2 < puRam20103d9c) &&
               (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) == 0)) {
              if ((undefined4 *)0x1 < puVar5) {
                puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                if (puVar19 < puVar5) goto LAB_0c4a01be;
                goto LAB_0c4a01c4;
              }
              if (puVar5 <= puVar19) goto LAB_0c4a0098;
              puVar19 = (undefined4 *)0x1;
LAB_0c4a01cc:
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
              puVar4 = puRam20103d98;
              bVar35 = puRam20103d98 != (undefined4 *)0x0;
              puRam20103d98 = puVar5;
              if (bVar35) {
                FUN_0c9c1eac(puVar4,(int)puRam20103d9c << 2);
              }
              uVar29 = 0;
              puRam20103d9c = puVar19;
              *puRam20103d98 = 0;
              if (puVar19 == (undefined4 *)0x1) {
                if (piRam20103da0 != (int *)0x0) {
                  puVar4 = (undefined4 *)piRam20103da0[1];
LAB_0c4a09de:
                  piVar31 = piRam20103da0;
                  puRam20103d98[(uint)puVar4 & uVar29] = 0x20103da0;
                  uVar32 = (uint)puVar4 & uVar29;
                  piVar10 = (int *)*piVar31;
                  while (piVar26 = piVar10, piVar26 != (int *)0x0) {
                    uVar20 = piVar26[1] & uVar29;
                    if (uVar20 != uVar32) {
                      if (puRam20103d98[uVar20] == 0) {
                        puRam20103d98[uVar20] = piVar31;
                      }
                      else {
                        *piVar31 = *piVar26;
                        *piVar26 = *(int *)puRam20103d98[uVar20];
                        *(int **)puRam20103d98[uVar20] = piVar26;
                        piVar26 = piVar31;
                        uVar20 = uVar32;
                      }
                    }
                    uVar32 = uVar20;
                    piVar31 = piVar26;
                    piVar10 = (int *)*piVar26;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d98 + iVar11) = 0;
                  piVar31 = piRam20103da0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar19 * 4 != iVar11);
                if (piRam20103da0 != (int *)0x0) {
                  uVar29 = (int)puVar19 - 1;
                  puVar4 = (undefined4 *)piRam20103da0[1];
                  if ((uVar29 & (uint)puVar19) == 0) goto LAB_0c4a09de;
                  if (puVar19 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                  }
                  puRam20103d98[(int)puVar4] = 0x20103da0;
LAB_0c4a022c:
                  puVar5 = puVar4;
                  piVar10 = piVar31;
                  piVar31 = (int *)*piVar10;
                  if (piVar31 != (int *)0x0) {
                    while( true ) {
                      puVar4 = (undefined4 *)piVar31[1];
                      if (puVar19 <= puVar4) {
                        puVar4 = (undefined4 *)
                                 ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                      }
                      if (puVar4 == puVar5) goto LAB_0c4a022c;
                      if (puRam20103d98[(int)puVar4] == 0) break;
                      *piVar10 = *piVar31;
                      *piVar31 = *(int *)puRam20103d98[(int)puVar4];
                      *(int **)puRam20103d98[(int)puVar4] = piVar31;
                      piVar31 = (int *)*piVar10;
                      if (piVar31 == (int *)0x0) goto LAB_0c49ffa0;
                    }
                    puRam20103d98[(int)puVar4] = piVar10;
                    goto LAB_0c4a022c;
                  }
                }
              }
              goto LAB_0c49ffa0;
            }
            puVar5 = (undefined4 *)FUN_0c9b1a94();
            if (puVar19 < puVar5) {
LAB_0c4a01be:
              puVar19 = puVar5;
              if (puVar4 <= puVar5) goto LAB_0c49ffa0;
LAB_0c4a01c4:
              if (puVar19 < (undefined4 *)0x40000000) goto LAB_0c4a01cc;
              goto LAB_0c4a0ae8;
            }
LAB_0c4a0098:
            puVar4 = puRam20103d98;
            if (puVar19 != (undefined4 *)0x0) goto LAB_0c4a01c4;
            if (puRam20103d98 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
              puRam20103d98 = puVar19;
            }
            else {
              puRam20103d98 = puVar19;
              FUN_0c9c1eac(puVar4,(int)puRam20103d9c << 2);
              puVar5 = puRam20103d98;
            }
            uVar32 = 0xffffffff;
            puVar4 = (undefined4 *)piVar14[1];
            puVar28 = (undefined4 *)0x0;
            puRam20103d9c = puVar19;
LAB_0c4a00c6:
            puVar4 = (undefined4 *)((uint)puVar4 & uVar32);
            piVar31 = (int *)puVar5[(int)puVar4];
            uVar29 = 0;
            if (piVar31 != (int *)0x0) goto LAB_0c49ffca;
LAB_0c4a00d4:
            *piVar14 = (int)piRam20103da0;
            piRam20103da0 = piVar14;
            puRam20103d98[(int)puVar4] = 0x20103da0;
            if (*piVar14 != 0) {
              puVar4 = *(undefined4 **)(*piVar14 + 4);
              if (uVar29 == 0) {
                puVar4 = (undefined4 *)((uint)puVar4 & uVar32);
              }
              else if (puVar28 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28))
                ;
              }
              puRam20103d98[(int)puVar4] = piVar14;
            }
          }
          uRam20103da4 = uRam20103da4 + 1;
joined_r0x0c49eabe:
          if (piVar16 == (int *)0x0) goto joined_r0x0c49ffee;
          puVar30 = puStack_2bc + 7;
          piVar14 = piVar16;
        } while (&uStack_4c != puStack_2bc + 7);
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
joined_r0x0c49ffee:
        if (puStack_2bc != &uStack_68) goto LAB_0c49edf6;
joined_r0x0c49eb20:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_e0,uStack_e8 & 0xfffffffe);
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_fc,uStack_104 & 0xfffffffe);
        }
        if ((int)(uStack_120 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_118,uStack_120 & 0xfffffffe);
        }
        if ((int)(uStack_13c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_134,uStack_13c & 0xfffffffe);
        }
        if (uVar25 != 0) {
          FUN_0c9c1eac(iStack_16c,uStack_174 & 0xfffffffe);
        }
        if ((int)(uStack_230 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_228,uStack_230 & 0xfffffffe);
        }
        if (uVar27 != 0) {
          FUN_0c9c1eac(iStack_184,uStack_18c & 0xfffffffe);
        }
        if ((int)(uStack_23c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_234,uStack_23c & 0xfffffffe);
        }
        if (uVar18 != 0) {
          FUN_0c9c1eac(iStack_19c,uStack_1a4 & 0xfffffffe);
        }
        if ((int)(uStack_248 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_240,uStack_248 & 0xfffffffe);
        }
        if (uVar15 != 0) {
          FUN_0c9c1eac(iStack_1b4,uStack_1bc & 0xfffffffe);
        }
        if ((int)(uStack_254 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_24c,uStack_254 & 0xfffffffe);
        }
        if (uVar7 != 0) {
          FUN_0c9c1eac(iStack_1cc,uStack_1d4 & 0xfffffffe);
        }
        if ((int)(uStack_260 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_258,uStack_260 & 0xfffffffe);
        }
        if (uVar33 != 0) {
          FUN_0c9c1eac(iStack_1e4,uStack_1ec & 0xfffffffe);
        }
        if ((int)(uStack_26c << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_264,uStack_26c & 0xfffffffe);
        }
        if (uVar22 != 0) {
          FUN_0c9c1eac(iStack_1fc,uStack_204 & 0xfffffffe);
        }
        if ((int)(uStack_278 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_270,uStack_278 & 0xfffffffe);
        }
        if (uVar6 != 0) {
          FUN_0c9c1eac(iStack_214,uStack_21c & 0xfffffffe);
        }
        if ((int)(uStack_284 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_27c,uStack_284 & 0xfffffffe);
        }
        puVar4 = puRam20103d88;
        puVar19 = (undefined4 *)0x0;
        uStack_164 = 200;
        uStack_160 = 0xc49cb71;
        uStack_15c = 0xc49cb25;
        auStack_158[0] = 0;
        uStack_14c = 2;
        if (puRam20103d88 == (undefined4 *)0x0) {
LAB_0c49f13c:
          puVar19 = (undefined4 *)0xc8;
          puVar4 = &uStack_148;
          puVar5 = puRam20103d88;
joined_r0x0c49f14e:
          puVar28 = puVar5;
          puRam20103d88 = puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            uVar29 = (int)puVar5 - 1;
            if (((uint)puVar5 & uVar29) == 0) {
              puVar2 = (undefined4 *)((uint)puVar19 & uVar29);
            }
            else {
              puVar2 = puVar19;
              if (puVar5 <= puVar19) {
                puVar2 = (undefined4 *)((int)puVar19 - (int)puVar5 * ((uint)puVar19 / (uint)puVar5))
                ;
              }
            }
            puVar28 = (undefined4 *)((int)puVar2 << 2);
            if (((int *)puRam20103d84[(int)puVar2] != (int *)0x0) &&
               (piVar14 = *(int **)puRam20103d84[(int)puVar2], piVar14 != (int *)0x0)) {
              if (((uint)puVar5 & uVar29) == 0) {
                do {
                  if (puVar19 == (undefined4 *)piVar14[1]) {
                    if (puVar19 == (undefined4 *)piVar14[2]) goto joined_r0x0c49f26e;
                  }
                  else if (puVar2 != (undefined4 *)((uint)piVar14[1] & uVar29)) break;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              else {
                do {
                  puVar12 = (undefined4 *)piVar14[1];
                  if (puVar19 == puVar12) {
                    if (puVar19 == (undefined4 *)piVar14[2]) goto joined_r0x0c49f26e;
                  }
                  else {
                    if (puVar5 <= puVar12) {
                      puVar12 = (undefined4 *)
                                ((int)puVar12 - (int)puVar5 * ((uint)puVar12 / (uint)puVar5));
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
            iVar11 = puVar4[-6];
            piVar14[2] = puVar4[-7];
            iVar3 = puVar4[-5];
            piVar14[3] = iVar11;
            piVar14[4] = iVar3;
            if ((int)((uint)*(byte *)(puVar4 + -4) << 0x1f) < 0) {
              uVar29 = puVar4[-3];
              uVar34 = puVar4[-2];
              if (uVar29 < 0xb) {
                *(char *)(piVar14 + 5) = (char)(uVar29 << 1);
                iVar11 = (int)piVar14 + 0x15;
              }
              else {
                if (0xffffffef < uVar29) goto LAB_0c4a0ae8;
                uVar6 = uVar29 + 0x10 & 0xfffffff0;
                iVar11 = FUN_0c9c1e5c(uVar6);
                piVar14[6] = uVar29;
                piVar14[7] = iVar11;
                piVar14[5] = uVar6 | 1;
              }
              func_0x0c595c58(iVar11,uVar34,uVar29 + 1);
            }
            else {
              iVar11 = puVar4[-3];
              iVar3 = puVar4[-2];
              piVar14[5] = puVar4[-4];
              piVar14[6] = iVar11;
              piVar14[7] = iVar3;
            }
            *(undefined1 *)(piVar14 + 8) = *(undefined1 *)(puVar4 + -1);
          }
          fVar36 = fRam20103d94;
          fVar38 = (float)(uRam20103d90 + 1);
          fVar37 = (float)puVar5 * fRam20103d94;
          piVar14[1] = (int)puVar19;
          *piVar14 = 0;
          if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
            puVar2 = puRam20103d84;
            if (puVar5 == (undefined4 *)0x0) {
              puVar28 = (undefined4 *)0x1;
              goto LAB_0c49f28e;
            }
LAB_0c49f228:
            piVar16 = *(int **)((int)puVar2 + (int)puVar28);
            if (piVar16 == (int *)0x0) goto LAB_0c49f3b2;
LAB_0c49f232:
            *piVar14 = *piVar16;
            *piVar16 = (int)piVar14;
          }
          else {
            puVar28 = (undefined4 *)((int)puVar5 * 2);
            if (puVar5 < (undefined4 *)0x3) {
              puVar28 = (undefined4 *)((int)puVar28 + 1);
            }
            else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
              puVar28 = (undefined4 *)((int)puVar28 + 1);
            }
LAB_0c49f28e:
            fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
            puVar12 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar12 < puVar28) {
              puVar12 = puVar28;
            }
            if (puVar12 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam20103d88) {
                puVar12 = (undefined4 *)0x2;
                goto LAB_0c49f666;
              }
              puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103d84 != (undefined4 *)0x0) {
                puVar12 = (undefined4 *)0x2;
                puVar28 = puRam20103d84;
                puRam20103d84 = puVar5;
                goto LAB_0c49f2dc;
              }
              puRam20103d84 = puVar5;
              *puVar5 = 0;
              puVar12 = (undefined4 *)0x2;
              puRam20103d88 = (undefined4 *)0x2;
LAB_0c49f2fa:
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103d84 + iVar11) = 0;
                piVar16 = piRam20103d8c;
                iVar11 = iVar11 + 4;
              } while ((int)puVar12 * 4 != iVar11);
              if (piRam20103d8c != (int *)0x0) {
                uVar29 = (int)puVar12 - 1;
                puVar5 = (undefined4 *)piRam20103d8c[1];
                if ((uVar29 & (uint)puVar12) != 0) {
                  if (puVar12 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
                  }
                  puRam20103d84[(int)puVar5] = 0x20103d8c;
                  piVar31 = (int *)*piVar16;
joined_r0x0c49f338:
                  if (piVar31 != (int *)0x0) {
                    do {
                      piVar10 = piVar31;
                      puVar28 = (undefined4 *)piVar10[1];
                      if (puVar12 <= puVar28) {
                        puVar28 = (undefined4 *)
                                  ((int)puVar28 - (int)puVar12 * ((uint)puVar28 / (uint)puVar12));
                      }
                      if (puVar28 != puVar5) {
                        if (puRam20103d84[(int)puVar28] != 0) goto code_r0x0c49f34a;
                        puRam20103d84[(int)puVar28] = piVar16;
                      }
                      piVar31 = (int *)*piVar10;
                      piVar16 = piVar10;
                      puVar5 = puVar28;
                      if ((int *)*piVar10 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c49f38a;
                }
LAB_0c49fb6a:
                piVar16 = piRam20103d8c;
                puRam20103d84[(uint)puVar5 & uVar29] = 0x20103d8c;
                uVar6 = (uint)puVar5 & uVar29;
                piVar31 = (int *)*piVar16;
                while (piVar10 = piVar31, piVar10 != (int *)0x0) {
                  uVar22 = piVar10[1] & uVar29;
                  if (uVar22 != uVar6) {
                    if (puRam20103d84[uVar22] == 0) {
                      puRam20103d84[uVar22] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar10;
                      *piVar10 = *(int *)puRam20103d84[uVar22];
                      *(int **)puRam20103d84[uVar22] = piVar10;
                      piVar10 = piVar16;
                      uVar22 = uVar6;
                    }
                  }
                  uVar6 = uVar22;
                  piVar16 = piVar10;
                  piVar31 = (int *)*piVar10;
                }
              }
            }
            else {
              if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
                puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
              }
              if (puRam20103d88 < puVar12) {
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c4a0ae8;
                puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
                bVar35 = puRam20103d84 != (undefined4 *)0x0;
                puVar28 = puRam20103d84;
                puRam20103d84 = puVar5;
                if (bVar35) {
LAB_0c49f2dc:
                  FUN_0c9c1eac(puVar28,(int)puRam20103d88 << 2);
                }
                puRam20103d88 = puVar12;
                *puRam20103d84 = 0;
                if (puVar12 != (undefined4 *)0x1) goto LAB_0c49f2fa;
                if (piRam20103d8c != (int *)0x0) {
                  uVar29 = 0;
                  puVar5 = (undefined4 *)piRam20103d8c[1];
                  goto LAB_0c49fb6a;
                }
              }
              else {
LAB_0c49f666:
                puVar5 = puRam20103d88;
                if (puVar12 < puRam20103d88) {
                  fVar36 = (float)FPRoundInt((float)uRam20103d90 / fRam20103d94,0x20,1,0);
                  puVar28 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
                  if ((puRam20103d88 < (undefined4 *)0x3) ||
                     (((int)puRam20103d88 - 1U & (uint)puRam20103d88) != 0)) {
                    puVar28 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar12 < puVar28) {
LAB_0c49f794:
                      puVar12 = puVar28;
                      if (puVar5 <= puVar28) goto LAB_0c49f38a;
                    }
                    else {
LAB_0c49fcb4:
                      puVar5 = puRam20103d84;
                      if (puVar12 == (undefined4 *)0x0) {
                        if (puRam20103d84 == (undefined4 *)0x0) {
                          puVar2 = (undefined4 *)0x0;
                          puRam20103d84 = puVar12;
                        }
                        else {
                          puRam20103d84 = puVar12;
                          FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
                          puVar2 = puRam20103d84;
                        }
                        puVar5 = (undefined4 *)0x0;
                        puVar28 = (undefined4 *)((int)puVar19 << 2);
                        puRam20103d88 = puVar12;
                        goto LAB_0c49f228;
                      }
                    }
LAB_0c49f6ac:
                    if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c4a0ae8;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar28) {
                      puVar28 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar28 + -1) & 0xff));
                      if (puVar12 < puVar28) goto LAB_0c49f794;
                      goto LAB_0c49f6ac;
                    }
                    if (puVar28 <= puVar12) goto LAB_0c49fcb4;
                    puVar12 = (undefined4 *)0x1;
                  }
                  puVar28 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar5 = puRam20103d84;
                  bVar35 = puRam20103d84 != (undefined4 *)0x0;
                  puRam20103d84 = puVar28;
                  if (bVar35) {
                    FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
                  }
                  uVar29 = 0;
                  puRam20103d88 = puVar12;
                  *puRam20103d84 = 0;
                  if (puVar12 == (undefined4 *)0x1) {
                    if (piRam20103d8c != (int *)0x0) {
                      puVar5 = (undefined4 *)piRam20103d8c[1];
                      goto LAB_0c4a08f6;
                    }
                  }
                  else {
                    iVar11 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103d84 + iVar11) = 0;
                      piVar16 = piRam20103d8c;
                      iVar11 = iVar11 + 4;
                    } while ((int)puVar12 * 4 - iVar11 != 0);
                    if (piRam20103d8c != (int *)0x0) {
                      uVar29 = (int)puVar12 - 1;
                      puVar5 = (undefined4 *)piRam20103d8c[1];
                      if ((uVar29 & (uint)puVar12) != 0) {
                        if (puVar12 <= puVar5) {
                          puVar5 = (undefined4 *)
                                   ((int)puVar5 - (int)puVar12 * ((uint)puVar5 / (uint)puVar12));
                        }
                        puRam20103d84[(int)puVar5] = 0x20103d8c;
                        piVar31 = (int *)*piVar16;
joined_r0x0c49f730:
                        if (piVar31 != (int *)0x0) {
                          do {
                            piVar10 = piVar31;
                            puVar28 = (undefined4 *)piVar10[1];
                            if (puVar12 <= puVar28) {
                              puVar28 = (undefined4 *)
                                        ((int)puVar28 -
                                        (int)puVar12 * ((uint)puVar28 / (uint)puVar12));
                            }
                            if (puVar28 != puVar5) {
                              if (puRam20103d84[(int)puVar28] != 0) goto code_r0x0c49f748;
                              puRam20103d84[(int)puVar28] = piVar16;
                            }
                            piVar31 = (int *)*piVar10;
                            piVar16 = piVar10;
                            puVar5 = puVar28;
                            if ((int *)*piVar10 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c49f38a;
                      }
LAB_0c4a08f6:
                      piVar16 = piRam20103d8c;
                      puRam20103d84[(uint)puVar5 & uVar29] = 0x20103d8c;
                      uVar6 = (uint)puVar5 & uVar29;
                      piVar31 = (int *)*piVar16;
                      while (piVar10 = piVar31, piVar10 != (int *)0x0) {
                        uVar22 = piVar10[1] & uVar29;
                        if (uVar22 != uVar6) {
                          if (puRam20103d84[uVar22] == 0) {
                            puRam20103d84[uVar22] = piVar16;
                          }
                          else {
                            *piVar16 = *piVar10;
                            *piVar10 = *(int *)puRam20103d84[uVar22];
                            *(int **)puRam20103d84[uVar22] = piVar10;
                            piVar10 = piVar16;
                            uVar22 = uVar6;
                          }
                        }
                        uVar6 = uVar22;
                        piVar16 = piVar10;
                        piVar31 = (int *)*piVar10;
                      }
                    }
                  }
                }
              }
            }
LAB_0c49f38a:
            puVar2 = puRam20103d84;
            puVar5 = puRam20103d88;
            if (((int)puRam20103d88 - 1U & (uint)puRam20103d88) == 0) {
              puVar19 = (undefined4 *)((uint)puVar19 & (int)puRam20103d88 - 1U);
LAB_0c49f524:
              puVar28 = (undefined4 *)((int)puVar19 << 2);
              goto LAB_0c49f228;
            }
            if (puVar19 < puRam20103d88) goto LAB_0c49f524;
            iVar11 = (int)puVar19 - (int)puRam20103d88 * ((uint)puVar19 / (uint)puRam20103d88);
            puVar28 = (undefined4 *)(iVar11 * 4);
            piVar16 = (int *)puRam20103d84[iVar11];
            if (piVar16 != (int *)0x0) goto LAB_0c49f232;
LAB_0c49f3b2:
            piVar16 = piVar14;
            *piVar14 = (int)piRam20103d8c;
            piRam20103d8c = piVar16;
            *(undefined4 *)((int)puVar2 + (int)puVar28) = 0x20103d8c;
            if (*piVar14 != 0) {
              puVar19 = *(undefined4 **)(*piVar14 + 4);
              if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
                puVar19 = (undefined4 *)((uint)puVar19 & (int)puVar5 - 1U);
              }
              else if (puVar5 <= puVar19) {
                puVar19 = (undefined4 *)
                          ((int)puVar19 - (int)puVar5 * ((uint)puVar19 / (uint)puVar5));
              }
              puRam20103d84[(int)puVar19] = piVar14;
            }
          }
          uRam20103d90 = uRam20103d90 + 1;
          if (puVar4 != &uStack_148) goto LAB_0c49f1a2;
          goto LAB_0c49ed82;
        }
        do {
          puRam20103d84[(int)puVar19] = 0;
          piVar14 = piRam20103d8c;
          puVar19 = (undefined4 *)((int)puVar19 + 1);
        } while (puVar4 != puVar19);
        piRam20103d8c = (int *)0x0;
        uRam20103d90 = 0;
        if (piVar14 == (int *)0x0) goto LAB_0c49f13c;
        piVar14[2] = 200;
        piVar14[3] = 0xc49cb71;
        piVar14[4] = 0xc49cb25;
        FUN_0c9c2ef4(piVar14 + 5,auStack_158);
        *(undefined1 *)(piVar14 + 8) = uStack_14c;
        puVar4 = (undefined4 *)piVar14[2];
        piVar16 = (int *)*piVar14;
        piVar14[1] = (int)puVar4;
        if (puRam20103d88 == (undefined4 *)0x0) {
          fVar36 = (float)FPRoundInt((float)(uRam20103d90 + 1) / fRam20103d94,0x20,1,0);
          puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (puVar19 < (undefined4 *)0x2) {
            puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam20103d84 != (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x2;
              puVar5 = puRam20103d84;
              puRam20103d84 = puVar4;
LAB_0c49f810:
              FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
              goto LAB_0c49f81e;
            }
            puVar19 = (undefined4 *)0x2;
            puRam20103d84 = puVar4;
            *puVar4 = 0;
            puRam20103d88 = (undefined4 *)0x2;
LAB_0c49f82c:
            iVar11 = 4;
            do {
              *(undefined4 *)((int)puRam20103d84 + iVar11) = 0;
              piVar31 = piRam20103d8c;
              iVar11 = iVar11 + 4;
            } while ((int)puVar19 * 4 - iVar11 != 0);
            if (piRam20103d8c != (int *)0x0) {
              uVar29 = (int)puVar19 - 1;
              puVar4 = (undefined4 *)piRam20103d8c[1];
              if ((uVar29 & (uint)puVar19) != 0) {
                if (puVar19 <= puVar4) {
                  puVar4 = (undefined4 *)
                           ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                }
                puRam20103d84[(int)puVar4] = 0x20103d8c;
                piVar10 = (int *)*piVar31;
joined_r0x0c49f866:
                if (piVar10 != (int *)0x0) {
                  do {
                    piVar26 = piVar10;
                    puVar5 = (undefined4 *)piVar26[1];
                    if (puVar19 <= puVar5) {
                      puVar5 = (undefined4 *)
                               ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                    }
                    if (puVar5 != puVar4) {
                      if (puRam20103d84[(int)puVar5] != 0) goto code_r0x0c49f878;
                      puRam20103d84[(int)puVar5] = piVar31;
                    }
                    piVar10 = (int *)*piVar26;
                    piVar31 = piVar26;
                    puVar4 = puVar5;
                    if ((int *)*piVar26 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c49f8b8;
              }
LAB_0c49fd20:
              piVar31 = piRam20103d8c;
              puRam20103d84[(uint)puVar4 & uVar29] = 0x20103d8c;
              uVar6 = (uint)puVar4 & uVar29;
              piVar10 = (int *)*piVar31;
              while (piVar26 = piVar10, piVar26 != (int *)0x0) {
                uVar22 = piVar26[1] & uVar29;
                if (uVar6 != uVar22) {
                  if (puRam20103d84[uVar22] == 0) {
                    puRam20103d84[uVar22] = piVar31;
                  }
                  else {
                    *piVar31 = *piVar26;
                    *piVar26 = *(int *)puRam20103d84[uVar22];
                    *(int **)puRam20103d84[uVar22] = piVar26;
                    piVar26 = piVar31;
                    uVar22 = uVar6;
                  }
                }
                uVar6 = uVar22;
                piVar31 = piVar26;
                piVar10 = (int *)*piVar26;
              }
            }
          }
          else {
            if (puVar19 == (undefined4 *)0x0) {
              puVar19 = (undefined4 *)0x1;
            }
            if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c49f94e;
LAB_0c49f7f6:
            if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c4a0ae8;
            puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
            bVar35 = puRam20103d84 != (undefined4 *)0x0;
            puVar5 = puRam20103d84;
            puRam20103d84 = puVar4;
            if (bVar35) goto LAB_0c49f810;
LAB_0c49f81e:
            uVar29 = 0;
            puRam20103d88 = puVar19;
            *puRam20103d84 = 0;
            if (puVar19 != (undefined4 *)0x1) goto LAB_0c49f82c;
            if (piRam20103d8c != (int *)0x0) {
              puVar4 = (undefined4 *)piRam20103d8c[1];
              goto LAB_0c49fd20;
            }
          }
LAB_0c49f8b8:
          uVar6 = (int)puRam20103d88 - 1;
          puVar4 = (undefined4 *)piVar14[1];
          uVar29 = (uint)puRam20103d88 & uVar6;
LAB_0c49f8c6:
          puVar5 = puRam20103d88;
          puVar28 = puRam20103d84;
          if (uVar29 == 0) goto LAB_0c49f9c4;
          if (puRam20103d88 <= puVar4) {
            puVar4 = (undefined4 *)
                     ((int)puVar4 - (int)puRam20103d88 * ((uint)puVar4 / (uint)puRam20103d88));
          }
          piVar31 = (int *)puRam20103d84[(int)puVar4];
          if (piVar31 != (int *)0x0) goto LAB_0c49f8de;
LAB_0c49f9d0:
          *piVar14 = (int)piRam20103d8c;
          piRam20103d8c = piVar14;
          puRam20103d84[(int)puVar4] = 0x20103d8c;
          if (*piVar14 != 0) {
            puVar4 = *(undefined4 **)(*piVar14 + 4);
            if (uVar29 == 0) {
              puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
            }
            else if (puVar5 <= puVar4) {
              puVar4 = (undefined4 *)((int)puVar4 - (int)puVar5 * ((uint)puVar4 / (uint)puVar5));
            }
            puRam20103d84[(int)puVar4] = piVar14;
          }
        }
        else {
          uVar6 = (int)puRam20103d88 - 1;
          uVar29 = (uint)puRam20103d88 & uVar6;
          if (uVar29 == 0) {
            puVar19 = (undefined4 *)((uint)puVar4 & uVar6);
          }
          else {
            puVar19 = puVar4;
            if (puRam20103d88 <= puVar4) {
              puVar19 = (undefined4 *)
                        ((int)puVar4 - (int)puRam20103d88 * ((uint)puVar4 / (uint)puRam20103d88));
            }
          }
          if (((int *)puRam20103d84[(int)puVar19] == (int *)0x0) ||
             (piVar31 = *(int **)puRam20103d84[(int)puVar19], piVar31 == (int *)0x0)) {
            fVar37 = (float)(uRam20103d90 + 1);
            fVar36 = (float)puRam20103d88 * fRam20103d94;
            if (fVar37 != fVar36 && fVar37 < fVar36 == (NAN(fVar37) || NAN(fVar36)))
            goto LAB_0c49f91a;
            goto LAB_0c49f8c6;
          }
          if (uVar29 == 0) {
            do {
              while (puVar4 != (undefined4 *)piVar31[1]) {
                if ((puVar19 != (undefined4 *)(uVar6 & (uint)piVar31[1])) ||
                   (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c49fa3e;
              }
              if (piVar31[2] == piVar14[2]) goto LAB_0c49ed44;
              piVar31 = (int *)*piVar31;
            } while (piVar31 != (int *)0x0);
          }
          else {
            do {
              puVar5 = (undefined4 *)piVar31[1];
              if (puVar4 == puVar5) {
                if (piVar14[2] == piVar31[2]) goto LAB_0c49ed44;
              }
              else {
                if (puRam20103d88 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puRam20103d88 * ((uint)puVar5 / (uint)puRam20103d88))
                  ;
                }
                if (puVar19 != puVar5) break;
              }
              piVar31 = (int *)*piVar31;
            } while (piVar31 != (int *)0x0);
          }
LAB_0c49fa3e:
          fVar37 = (float)(uRam20103d90 + 1);
          fVar36 = (float)puRam20103d88 * fRam20103d94;
          if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
            uVar29 = (uint)puRam20103d88 & uVar6;
            goto LAB_0c49f8c6;
          }
LAB_0c49f91a:
          puVar4 = (undefined4 *)((int)puRam20103d88 * 2);
          if (puRam20103d88 < (undefined4 *)0x3) {
            fVar36 = (float)FPRoundInt(fVar37 / fRam20103d94,0x20,1,0);
            puVar19 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
            if (puVar19 < (undefined4 *)((int)puVar4 + 1)) {
              puVar19 = (undefined4 *)((int)puVar4 + 1);
            }
            if (((int)puVar19 - 1U & (uint)puVar19) == 0) goto LAB_0c49f7f6;
LAB_0c49f94e:
            puVar19 = (undefined4 *)FUN_0c9b1a94(puVar19);
LAB_0c49f95a:
            if (puRam20103d88 < puVar19) goto LAB_0c49f7f6;
            if (puVar19 < puRam20103d88) goto LAB_0c49f962;
            goto LAB_0c49f8b8;
          }
          fVar36 = (float)FPRoundInt(fVar37 / fRam20103d94,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (uVar29 != 0) {
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          puVar19 = puVar4;
          if (puVar4 < puVar5) {
            puVar19 = puVar5;
          }
          if (puVar19 != (undefined4 *)0x1) {
            if (((int)puVar19 - 1U & (uint)puVar19) != 0) goto LAB_0c49f94e;
            goto LAB_0c49f95a;
          }
          puVar19 = (undefined4 *)0x2;
LAB_0c49f962:
          puVar4 = puRam20103d88;
          fVar36 = (float)FPRoundInt((float)uRam20103d90 / fRam20103d94,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
          if (((undefined4 *)0x2 < puRam20103d88) &&
             (((int)puRam20103d88 - 1U & (uint)puRam20103d88) == 0)) {
            if ((undefined4 *)0x1 < puVar5) {
              puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
              if (puVar19 < puVar5) goto LAB_0c49fdde;
              goto LAB_0c49fde4;
            }
            if (puVar5 <= puVar19) goto LAB_0c49f992;
            puVar19 = (undefined4 *)0x1;
LAB_0c49fdec:
            puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 * 4);
            puVar4 = puRam20103d84;
            bVar35 = puRam20103d84 != (undefined4 *)0x0;
            puRam20103d84 = puVar5;
            if (bVar35) {
              FUN_0c9c1eac(puVar4,(int)puRam20103d88 << 2);
            }
            uVar29 = 0;
            puRam20103d88 = puVar19;
            *puRam20103d84 = 0;
            if (puVar19 == (undefined4 *)0x1) {
              if (piRam20103d8c != (int *)0x0) {
                puVar4 = (undefined4 *)piRam20103d8c[1];
LAB_0c4a0a3e:
                piVar31 = piRam20103d8c;
                puRam20103d84[(uint)puVar4 & uVar29] = 0x20103d8c;
                uVar6 = (uint)puVar4 & uVar29;
                piVar10 = (int *)*piVar31;
                while (piVar26 = piVar10, piVar26 != (int *)0x0) {
                  uVar22 = piVar26[1] & uVar29;
                  if (uVar6 != uVar22) {
                    if (puRam20103d84[uVar22] == 0) {
                      puRam20103d84[uVar22] = piVar31;
                    }
                    else {
                      *piVar31 = *piVar26;
                      *piVar26 = *(int *)puRam20103d84[uVar22];
                      *(int **)puRam20103d84[uVar22] = piVar26;
                      piVar26 = piVar31;
                      uVar22 = uVar6;
                    }
                  }
                  uVar6 = uVar22;
                  piVar31 = piVar26;
                  piVar10 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103d84 + iVar11) = 0;
                piVar31 = piRam20103d8c;
                iVar11 = iVar11 + 4;
              } while ((int)puVar19 * 4 != iVar11);
              if (piRam20103d8c != (int *)0x0) {
                uVar29 = (int)puVar19 - 1;
                puVar4 = (undefined4 *)piRam20103d8c[1];
                if ((uVar29 & (uint)puVar19) == 0) goto LAB_0c4a0a3e;
                if (puVar19 <= puVar4) {
                  puVar4 = (undefined4 *)
                           ((int)puVar4 - (int)puVar19 * ((uint)puVar4 / (uint)puVar19));
                }
                puRam20103d84[(int)puVar4] = 0x20103d8c;
                piVar10 = (int *)*piVar31;
                while (piVar26 = piVar10, piVar26 != (int *)0x0) {
                  puVar5 = (undefined4 *)piVar26[1];
                  if (puVar19 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar19 * ((uint)puVar5 / (uint)puVar19));
                  }
                  if (puVar5 != puVar4) {
                    if (puRam20103d84[(int)puVar5] == 0) {
                      puRam20103d84[(int)puVar5] = piVar31;
                    }
                    else {
                      *piVar31 = *piVar26;
                      *piVar26 = *(int *)puRam20103d84[(int)puVar5];
                      *(int **)puRam20103d84[(int)puVar5] = piVar26;
                      piVar26 = piVar31;
                      puVar5 = puVar4;
                    }
                  }
                  puVar4 = puVar5;
                  piVar31 = piVar26;
                  piVar10 = (int *)*piVar26;
                }
              }
            }
            goto LAB_0c49f8b8;
          }
          puVar5 = (undefined4 *)FUN_0c9b1a94();
          if (puVar19 < puVar5) {
LAB_0c49fdde:
            puVar19 = puVar5;
            if (puVar4 <= puVar5) goto LAB_0c49f8b8;
LAB_0c49fde4:
            if ((undefined4 *)0x3fffffff < puVar19) goto LAB_0c4a0ae8;
            goto LAB_0c49fdec;
          }
LAB_0c49f992:
          puVar4 = puRam20103d84;
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c49fde4;
          bVar35 = puRam20103d84 != (undefined4 *)0x0;
          puVar28 = puRam20103d84;
          puRam20103d84 = puVar19;
          if (bVar35) {
            FUN_0c9c1eac(puVar4,(int)puRam20103d88 << 2);
            puVar28 = puRam20103d84;
          }
          puVar5 = (undefined4 *)0x0;
          uVar6 = 0xffffffff;
          puVar4 = (undefined4 *)piVar14[1];
          puRam20103d88 = puVar19;
LAB_0c49f9c4:
          puVar4 = (undefined4 *)((uint)puVar4 & uVar6);
          piVar31 = (int *)puVar28[(int)puVar4];
          uVar29 = 0;
          if (piVar31 == (int *)0x0) goto LAB_0c49f9d0;
LAB_0c49f8de:
          *piVar14 = *piVar31;
          *piVar31 = (int)piVar14;
        }
        uRam20103d90 = uRam20103d90 + 1;
LAB_0c49ed44:
        if (piVar16 != (int *)0x0) {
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
        }
LAB_0c49ed82:
        if ((int)(auStack_158[0] << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_150,auStack_158[0] & 0xfffffffe);
        }
        iVar11 = iRam20103d80;
        uVar29 = uRam20103d7c;
        if ((int)(uRam20103d78 << 0x1f) < 0) {
          if (uRam20103d7c < 0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)(uRam20103d7c << 1));
            iVar3 = (int)&uStack_148 + 1;
          }
          else {
            if (0xffffffef < uRam20103d7c) goto LAB_0c4a0ae8;
            uVar6 = uRam20103d7c + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar6);
            uStack_148 = uVar6 | 1;
            uStack_144 = uVar29;
            iStack_140 = iVar3;
          }
          func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
        }
        else {
          uStack_148 = uRam20103d78;
          uStack_144 = uRam20103d7c;
          iStack_140 = iRam20103d80;
        }
        puStack_2bc = &uStack_148;
        uVar34 = FUN_0c439b3c();
        FUN_0c49d558(puStack_2bc,0x20103d98,uVar34);
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_140,uStack_148 & 0xfffffffe);
        }
        iVar11 = iRam20103d80;
        uVar29 = uRam20103d7c;
        if ((int)(uRam20103d78 << 0x1f) < 0) {
          if (uRam20103d7c < 0xb) {
            uStack_148 = CONCAT31(uStack_148._1_3_,(char)(uRam20103d7c << 1));
            iVar3 = (int)&uStack_148 + 1;
          }
          else {
            if (0xffffffef < uRam20103d7c) {
LAB_0c4a0ae8:
              FUN_0ca47fd4();
              puRam20103d9c = (undefined4 *)0x0;
              piRam20103da0 = (int *)0x0;
              puRam20103d98 = (undefined4 *)0x0;
              fRam20103da8 = 1.0;
              uRam20103da4 = 0;
              FUN_0ca41f00(0x20103d98,0xc49c8ed,0x200ee6fc);
              puRam20103d84 = (undefined4 *)0x0;
              puRam20103d88 = (undefined4 *)0x0;
              piRam20103d8c = (int *)0x0;
              uRam20103d90 = 0;
              fRam20103d94 = 1.0;
              FUN_0ca41f00(0x20103d84,0xc49c949,0x200ee6fc);
              FUN_0c9c21e8(0x20103d78,0x2cc4a3a0,6);
              return (uint *)0x0;
            }
            uVar6 = uRam20103d7c + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar6);
            uStack_148 = uVar6 | 1;
            uStack_144 = uVar29;
            iStack_140 = iVar3;
          }
          func_0x0c595c58(iVar3,iVar11,uVar29 + 1);
        }
        else {
          uStack_148 = uRam20103d78;
          uStack_144 = uRam20103d7c;
          iStack_140 = iRam20103d80;
        }
        uVar34 = FUN_0c439b3c();
        puVar30 = (uint *)FUN_0c49ddcc(puStack_2bc,0x20103d84,uVar34);
        if ((int)(uStack_148 << 0x1f) < 0) {
          puStack_48 = puStack_58;
          puVar30 = (uint *)FUN_0c9c1e9c(iStack_140,uStack_148 & 0xfffffffe);
          return puVar30;
        }
        return puVar30;
      }
    }
    puStack_2bc = &uStack_148;
LAB_0c49edf6:
    puVar30 = puStack_2bc + 7;
LAB_0c49ee00:
    do {
      puVar4 = puRam20103d9c;
      puVar19 = (undefined4 *)puVar30[-7];
      if (puRam20103d9c == (undefined4 *)0x0) {
        iVar11 = 0;
      }
      else {
        uVar29 = (int)puRam20103d9c - 1;
        if (((uint)puRam20103d9c & uVar29) == 0) {
          puVar5 = (undefined4 *)((uint)puVar19 & uVar29);
        }
        else {
          puVar5 = puVar19;
          if (puRam20103d9c <= puVar19) {
            puVar5 = (undefined4 *)
                     ((int)puVar19 - (int)puRam20103d9c * ((uint)puVar19 / (uint)puRam20103d9c));
          }
        }
        iVar11 = (int)puVar5 << 2;
        if (((int *)puRam20103d98[(int)puVar5] != (int *)0x0) &&
           (piVar14 = *(int **)puRam20103d98[(int)puVar5], piVar14 != (int *)0x0)) {
          if (((uint)puRam20103d9c & uVar29) == 0) {
            do {
              while (puVar19 != (undefined4 *)piVar14[1]) {
                if ((puVar5 != (undefined4 *)((uint)piVar14[1] & uVar29)) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c49f092;
              }
              if (puVar19 == (undefined4 *)piVar14[2]) goto LAB_0c49ee7c;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              puVar28 = (undefined4 *)piVar14[1];
              if (puVar19 == puVar28) {
                if (puVar19 == (undefined4 *)piVar14[2]) goto LAB_0c49ee7c;
              }
              else {
                if (puRam20103d9c <= puVar28) {
                  puVar28 = (undefined4 *)
                            ((int)puVar28 -
                            (int)puRam20103d9c * ((uint)puVar28 / (uint)puRam20103d9c));
                }
                if (puVar5 != puVar28) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
        }
      }
LAB_0c49f092:
      piVar14 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar14 != (int *)0xfffffff8) {
        piVar14[2] = puVar30[-7];
        piVar14[4] = puVar30[-5];
        piVar14[3] = puVar30[-6];
        if ((int)((uint)(byte)puVar30[-4] << 0x1f) < 0) {
          uVar32 = puVar30[-3];
          uVar29 = puVar30[-2];
          if (uVar32 < 0xb) {
            *(char *)(piVar14 + 5) = (char)(uVar32 << 1);
            iVar3 = (int)piVar14 + 0x15;
          }
          else {
            if (0xffffffef < uVar32) goto LAB_0c4a0ae8;
            uVar20 = uVar32 + 0x10 & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar20);
            piVar14[6] = uVar32;
            piVar14[7] = iVar3;
            piVar14[5] = uVar20 | 1;
          }
          func_0x0c595c58(iVar3,uVar29,uVar32 + 1);
        }
        else {
          uVar29 = puVar30[-3];
          uVar32 = puVar30[-2];
          piVar14[5] = puVar30[-4];
          piVar14[6] = uVar29;
          piVar14[7] = uVar32;
        }
        *(char *)(piVar14 + 8) = (char)puVar30[-1];
      }
      *piVar14 = 0;
      fVar36 = fRam20103da8;
      fVar38 = (float)(uRam20103da4 + 1);
      fVar37 = (float)puVar4 * fRam20103da8;
      piVar14[1] = (int)puVar19;
      if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
        puVar5 = puRam20103d98;
        if (puVar4 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x1;
          goto LAB_0c49f3ee;
        }
LAB_0c49f110:
        piVar16 = *(int **)((int)puVar5 + iVar11);
        if (piVar16 == (int *)0x0) goto LAB_0c49f4f4;
LAB_0c49f11a:
        *piVar14 = *piVar16;
        *piVar16 = (int)piVar14;
      }
      else {
        puVar5 = (undefined4 *)((int)puVar4 * 2);
        if (puVar4 < (undefined4 *)0x3) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        else if (((int)puVar4 - 1U & (uint)puVar4) != 0) {
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
LAB_0c49f3ee:
        fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
        puVar28 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
        if (puVar28 < puVar5) {
          puVar28 = puVar5;
        }
        if (puVar28 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103d9c) {
            puVar28 = (undefined4 *)0x2;
            goto LAB_0c49f53e;
          }
          puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103d98 != (undefined4 *)0x0) {
            puVar28 = (undefined4 *)0x2;
            puVar5 = puRam20103d98;
            puRam20103d98 = puVar4;
            goto LAB_0c49f436;
          }
          puRam20103d98 = puVar4;
          *puVar4 = 0;
          puVar28 = (undefined4 *)0x2;
          puRam20103d9c = (undefined4 *)0x2;
LAB_0c49f450:
          iVar11 = 4;
          do {
            *(undefined4 *)((int)puRam20103d98 + iVar11) = 0;
            piVar16 = piRam20103da0;
            iVar11 = iVar11 + 4;
          } while ((int)puVar28 * 4 != iVar11);
          if (piRam20103da0 != (int *)0x0) {
            uVar29 = (int)puVar28 - 1;
            puVar4 = (undefined4 *)piRam20103da0[1];
            if ((uVar29 & (uint)puVar28) != 0) {
              if (puVar28 <= puVar4) {
                puVar4 = (undefined4 *)((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28))
                ;
              }
              puRam20103d98[(int)puVar4] = 0x20103da0;
              piVar31 = (int *)*piVar16;
joined_r0x0c49f488:
              if (piVar31 != (int *)0x0) {
                do {
                  piVar10 = piVar31;
                  puVar5 = (undefined4 *)piVar10[1];
                  if (puVar28 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar28 * ((uint)puVar5 / (uint)puVar28));
                  }
                  if (puVar5 != puVar4) {
                    if (puRam20103d98[(int)puVar5] != 0) goto code_r0x0c49f498;
                    puRam20103d98[(int)puVar5] = piVar16;
                  }
                  piVar31 = (int *)*piVar10;
                  piVar16 = piVar10;
                  puVar4 = puVar5;
                  if ((int *)*piVar10 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c49f4d2;
            }
LAB_0c49fafa:
            piVar31 = piRam20103da0;
            uVar32 = (uint)puVar4 & uVar29;
            puRam20103d98[uVar32] = 0x20103da0;
            piVar16 = (int *)*piVar31;
joined_r0x0c49fb0c:
            if (piVar16 != (int *)0x0) {
              do {
                piVar10 = piVar16;
                uVar20 = piVar10[1] & uVar29;
                if (uVar20 != uVar32) {
                  if (puRam20103d98[uVar20] != 0) goto code_r0x0c49fb20;
                  puRam20103d98[uVar20] = piVar31;
                }
                piVar16 = (int *)*piVar10;
                piVar31 = piVar10;
                uVar32 = uVar20;
                if ((int *)*piVar10 == (int *)0x0) break;
              } while( true );
            }
          }
        }
        else {
          if (((int)puVar28 - 1U & (uint)puVar28) != 0) {
            puVar28 = (undefined4 *)FUN_0c9b1a94(puVar28);
          }
          if (puRam20103d9c < puVar28) {
            if ((undefined4 *)0x3fffffff < puVar28) goto LAB_0c4a0ae8;
            puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar28 << 2);
            bVar35 = puRam20103d98 != (undefined4 *)0x0;
            puVar5 = puRam20103d98;
            puRam20103d98 = puVar4;
            if (bVar35) {
LAB_0c49f436:
              FUN_0c9c1eac(puVar5,(int)puRam20103d9c << 2);
            }
            puRam20103d9c = puVar28;
            *puRam20103d98 = 0;
            if (puVar28 != (undefined4 *)0x1) goto LAB_0c49f450;
            if (piRam20103da0 != (int *)0x0) {
              uVar29 = 0;
              puVar4 = (undefined4 *)piRam20103da0[1];
              goto LAB_0c49fafa;
            }
          }
          else {
LAB_0c49f53e:
            puVar4 = puRam20103d9c;
            if (puVar28 < puRam20103d9c) {
              fVar36 = (float)FPRoundInt((float)uRam20103da4 / fRam20103da8,0x20,1,0);
              puVar5 = (undefined4 *)((uint)(0.0 < fVar36) * (int)fVar36);
              if ((puRam20103d9c < (undefined4 *)0x3) ||
                 (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) != 0)) {
                puVar5 = (undefined4 *)FUN_0c9b1a94();
                if (puVar28 < puVar5) {
LAB_0c49f652:
                  puVar28 = puVar5;
                  if (puVar4 <= puVar5) goto LAB_0c49f4d2;
                }
                else {
LAB_0c49fce6:
                  puVar4 = puRam20103d98;
                  if (puVar28 == (undefined4 *)0x0) {
                    if (puRam20103d98 == (undefined4 *)0x0) {
                      puVar5 = (undefined4 *)0x0;
                      puRam20103d98 = puVar28;
                    }
                    else {
                      puRam20103d98 = puVar28;
                      FUN_0c9c1eac(puVar4,(int)puRam20103d9c << 2);
                      puVar5 = puRam20103d98;
                    }
                    puVar4 = (undefined4 *)0x0;
                    iVar11 = (int)puVar19 << 2;
                    puRam20103d9c = puVar28;
                    goto LAB_0c49f110;
                  }
                }
LAB_0c49f586:
                if ((undefined4 *)0x3fffffff < puVar28) goto LAB_0c4a0ae8;
              }
              else {
                if ((undefined4 *)0x1 < puVar5) {
                  puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                  if (puVar28 < puVar5) goto LAB_0c49f652;
                  goto LAB_0c49f586;
                }
                if (puVar5 <= puVar28) goto LAB_0c49fce6;
                puVar28 = (undefined4 *)0x1;
              }
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar28 * 4);
              puVar4 = puRam20103d98;
              bVar35 = puRam20103d98 != (undefined4 *)0x0;
              puRam20103d98 = puVar5;
              if (bVar35) {
                FUN_0c9c1eac(puVar4,(int)puRam20103d9c << 2);
              }
              uVar29 = 0;
              puRam20103d9c = puVar28;
              *puRam20103d98 = 0;
              if (puVar28 == (undefined4 *)0x1) {
                if (piRam20103da0 != (int *)0x0) {
                  puVar4 = (undefined4 *)piRam20103da0[1];
LAB_0c4a0964:
                  piVar16 = piRam20103da0;
                  puRam20103d98[(uint)puVar4 & uVar29] = 0x20103da0;
                  uVar32 = (uint)puVar4 & uVar29;
                  piVar31 = (int *)*piVar16;
                  while (piVar10 = piVar31, piVar10 != (int *)0x0) {
                    uVar20 = piVar10[1] & uVar29;
                    if (uVar20 != uVar32) {
                      if (puRam20103d98[uVar20] == 0) {
                        puRam20103d98[uVar20] = piVar16;
                      }
                      else {
                        *piVar16 = *piVar10;
                        *piVar10 = *(int *)puRam20103d98[uVar20];
                        *(int **)puRam20103d98[uVar20] = piVar10;
                        piVar10 = piVar16;
                        uVar20 = uVar32;
                      }
                    }
                    uVar32 = uVar20;
                    piVar16 = piVar10;
                    piVar31 = (int *)*piVar10;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d98 + iVar11) = 0;
                  piVar16 = piRam20103da0;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar28 * 4 != iVar11);
                if (piRam20103da0 != (int *)0x0) {
                  uVar29 = (int)puVar28 - 1;
                  puVar4 = (undefined4 *)piRam20103da0[1];
                  if ((uVar29 & (uint)puVar28) == 0) goto LAB_0c4a0964;
                  if (puVar28 <= puVar4) {
                    puVar4 = (undefined4 *)
                             ((int)puVar4 - (int)puVar28 * ((uint)puVar4 / (uint)puVar28));
                  }
                  puRam20103d98[(int)puVar4] = 0x20103da0;
                  piVar31 = (int *)*piVar16;
                  while (piVar10 = piVar31, piVar10 != (int *)0x0) {
                    puVar5 = (undefined4 *)piVar10[1];
                    if (puVar28 <= puVar5) {
                      puVar5 = (undefined4 *)
                               ((int)puVar5 - (int)puVar28 * ((uint)puVar5 / (uint)puVar28));
                    }
                    if (puVar5 != puVar4) {
                      if (puRam20103d98[(int)puVar5] == 0) {
                        puRam20103d98[(int)puVar5] = piVar16;
                      }
                      else {
                        *piVar16 = *piVar10;
                        *piVar10 = *(int *)puRam20103d98[(int)puVar5];
                        *(int **)puRam20103d98[(int)puVar5] = piVar10;
                        piVar10 = piVar16;
                        puVar5 = puVar4;
                      }
                    }
                    puVar4 = puVar5;
                    piVar16 = piVar10;
                    piVar31 = (int *)*piVar10;
                  }
                }
              }
            }
          }
        }
LAB_0c49f4d2:
        puVar4 = puRam20103d9c;
        puVar5 = puRam20103d98;
        if (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) == 0) {
          puVar19 = (undefined4 *)((uint)puVar19 & (int)puRam20103d9c - 1U);
LAB_0c49f52c:
          iVar11 = (int)puVar19 << 2;
          goto LAB_0c49f110;
        }
        if (puVar19 < puRam20103d9c) goto LAB_0c49f52c;
        iVar3 = (int)puVar19 - (int)puRam20103d9c * ((uint)puVar19 / (uint)puRam20103d9c);
        iVar11 = iVar3 * 4;
        piVar16 = (int *)puRam20103d98[iVar3];
        if (piVar16 != (int *)0x0) goto LAB_0c49f11a;
LAB_0c49f4f4:
        piVar16 = piVar14;
        *piVar14 = (int)piRam20103da0;
        piRam20103da0 = piVar16;
        *(undefined4 *)((int)puVar5 + iVar11) = 0x20103da0;
        if (*piVar14 != 0) {
          puVar19 = *(undefined4 **)(*piVar14 + 4);
          if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
            puVar19 = (undefined4 *)((uint)puVar19 & (int)puVar4 - 1U);
          }
          else if (puVar4 <= puVar19) {
            puVar19 = (undefined4 *)((int)puVar19 - (int)puVar4 * ((uint)puVar19 / (uint)puVar4));
          }
          puRam20103d98[(int)puVar19] = piVar14;
        }
      }
      uRam20103da4 = uRam20103da4 + 1;
      bVar35 = puVar30 != &uStack_68;
      puVar30 = puVar30 + 7;
    } while (bVar35);
    goto joined_r0x0c49eb20;
  }
LAB_0c49df20:
  fVar36 = (float)param_3[4];
  fVar38 = (float)(param_3[3] + 1);
  fVar37 = (float)uVar6 * fVar36;
  piVar14[1] = uVar22;
  *piVar14 = 0;
  if (fVar38 == fVar37 || fVar38 < fVar37 != (NAN(fVar38) || NAN(fVar37))) {
    if (uVar6 == 0) {
      uVar7 = 1;
      goto LAB_0c49e160;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar7 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar7 = uVar7 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar7 = uVar7 + 1;
    }
LAB_0c49e160:
    fVar36 = (float)FPRoundInt(fVar38 / fVar36,0x20,1,0);
    uVar33 = (uint)(0.0 < fVar36) * (int)fVar36;
    if (uVar33 < uVar7) {
      uVar33 = uVar7;
    }
    if (uVar33 == 1) {
      uVar6 = param_3[1];
      if (1 < uVar6) {
        uVar33 = 2;
        goto LAB_0c49e2f0;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *param_3;
      *param_3 = (int)puVar4;
      if (iVar11 != 0) {
        uVar33 = 2;
LAB_0c49e1ae:
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar4 = (undefined4 *)*param_3;
        goto LAB_0c49e1bc;
      }
      uVar33 = 2;
      *puVar4 = 0;
      param_3[1] = 2;
LAB_0c49e1d0:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar33 * 4 == iVar11) break;
        puVar4 = (undefined4 *)*param_3;
      }
      piVar16 = (int *)param_3[2];
      if (piVar16 != (int *)0x0) {
        uVar29 = uVar33 - 1;
        uVar6 = piVar16[1];
        if ((uVar29 & uVar33) != 0) {
          if (uVar33 <= uVar6) {
            uVar6 = uVar6 - uVar33 * (uVar6 / uVar33);
          }
          *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
          piVar31 = (int *)*piVar16;
joined_r0x0c49e21c:
          if (piVar31 != (int *)0x0) {
            do {
              uVar29 = piVar31[1];
              if (uVar33 <= uVar29) {
                uVar29 = uVar29 - uVar33 * (uVar29 / uVar33);
              }
              if (uVar29 != uVar6) {
                if (*(int *)(*param_3 + uVar29 * 4) != 0) goto code_r0x0c49e232;
                *(int **)(*param_3 + uVar29 * 4) = piVar16;
              }
              piVar10 = (int *)*piVar31;
              uVar6 = uVar29;
              piVar16 = piVar31;
              piVar31 = piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c49e270;
        }
LAB_0c49e4d6:
        uVar6 = uVar6 & uVar29;
        *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
        piVar31 = (int *)*piVar16;
joined_r0x0c49e4e8:
        if (piVar31 != (int *)0x0) {
          do {
            uVar33 = uVar29 & piVar31[1];
            if (uVar33 != uVar6) {
              if (*(int *)(*param_3 + uVar33 * 4) != 0) goto code_r0x0c49e500;
              *(int **)(*param_3 + uVar33 * 4) = piVar16;
            }
            piVar10 = (int *)*piVar31;
            uVar6 = uVar33;
            piVar16 = piVar31;
            piVar31 = piVar10;
            if (piVar10 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c49e270:
      uVar6 = param_3[1];
LAB_0c49e274:
      puVar1 = (uint *)*param_3;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar22 = uVar22 & uVar6 - 1;
      }
      else if (uVar6 <= uVar22) {
        iVar11 = uVar22 - uVar6 * (uVar22 / uVar6);
        iStack_2c = iVar11 * 4;
        piVar16 = (int *)puVar1[iVar11];
        goto joined_r0x0c49e298;
      }
    }
    else {
      if ((uVar33 - 1 & uVar33) != 0) {
        uVar33 = FUN_0c9b1a94(uVar33);
      }
      uVar6 = param_3[1];
      if (uVar6 < uVar33) {
        if (0x3fffffff < uVar33) goto LAB_0c49e63c;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar33 << 2);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 != 0) goto LAB_0c49e1ae;
LAB_0c49e1bc:
        uVar29 = 0;
        param_3[1] = uVar33;
        *puVar4 = 0;
        if (uVar33 != 1) {
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c49e1d0;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          uVar6 = piVar16[1];
          goto LAB_0c49e4d6;
        }
        goto LAB_0c49e270;
      }
LAB_0c49e2f0:
      if (uVar6 <= uVar33) goto LAB_0c49e274;
      fVar36 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar36) * (int)fVar36;
      uVar29 = uVar33;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar33 < uVar7) goto LAB_0c49e46c;
          goto LAB_0c49e344;
        }
        if (uVar7 <= uVar33) goto LAB_0c49e56e;
        uVar29 = 1;
LAB_0c49e34c:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar29 * 4);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 == 0) {
          param_3[1] = uVar29;
        }
        else {
          FUN_0c9c1eac(iVar11,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          param_3[1] = uVar29;
        }
        *puVar4 = 0;
        if (uVar29 == 1) {
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar33 = 0;
            uVar6 = piVar16[1];
LAB_0c49e5bc:
            *(int **)(*param_3 + (uVar6 & uVar33) * 4) = param_3 + 2;
            uVar29 = uVar6 & uVar33;
            piVar31 = (int *)*piVar16;
            while (piVar10 = piVar31, piVar10 != (int *)0x0) {
              uVar6 = piVar10[1] & uVar33;
              if (uVar6 != uVar29) {
                if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                  *(int **)(*param_3 + uVar6 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = **(undefined4 **)(*param_3 + uVar6 * 4);
                  **(int **)(*param_3 + uVar6 * 4) = (int)piVar10;
                  uVar6 = uVar29;
                  piVar10 = piVar16;
                }
              }
              uVar29 = uVar6;
              piVar16 = piVar10;
              piVar31 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar29 * 4 != iVar11);
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar33 = uVar29 - 1;
            uVar6 = piVar16[1];
            if ((uVar33 & uVar29) == 0) goto LAB_0c49e5bc;
            if (uVar29 <= uVar6) {
              uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
            }
            *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
            for (piVar31 = (int *)*piVar16; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
              uVar33 = piVar31[1];
              if (uVar29 <= uVar33) {
                uVar33 = uVar33 - uVar29 * (uVar33 / uVar29);
              }
              if (uVar33 != uVar6) {
                if (*(int *)(*param_3 + uVar33 * 4) == 0) {
                  *(int **)(*param_3 + uVar33 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar31;
                  *piVar31 = **(int **)(*param_3 + uVar33 * 4);
                  **(undefined4 **)(*param_3 + uVar33 * 4) = piVar31;
                  uVar33 = uVar6;
                  piVar31 = piVar16;
                }
              }
              piVar16 = piVar31;
              uVar6 = uVar33;
            }
          }
        }
        goto LAB_0c49e270;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar33 < uVar7) {
LAB_0c49e46c:
        uVar29 = uVar7;
        if (uVar6 <= uVar7) goto LAB_0c49e270;
LAB_0c49e344:
        if (0x3fffffff < uVar29) goto LAB_0c49e63c;
        goto LAB_0c49e34c;
      }
LAB_0c49e56e:
      if (uVar33 != 0) goto LAB_0c49e344;
      iVar11 = *param_3;
      *param_3 = 0;
      if (iVar11 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_2c = uVar22 << 2;
  }
  piVar16 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c49e298:
  if (piVar16 == (int *)0x0) {
    iVar11 = param_3[2];
    param_3[2] = (int)piVar14;
    *piVar14 = iVar11;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar14 != 0) {
      uVar29 = *(uint *)(*piVar14 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar29 = uVar29 & uVar6 - 1;
      }
      else if (uVar6 <= uVar29) {
        uVar29 = uVar29 - uVar6 * (uVar29 / uVar6);
      }
      *(int **)(*param_3 + uVar29 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar16;
    *piVar16 = (int)piVar14;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c49df76:
  piVar14 = *(int **)(iStack_38 + 8);
  if (piVar14 != (int *)0x0) {
    puVar30 = puVar21 + 4;
LAB_0c49df8c:
    do {
      puVar23 = (uint *)puVar21[4];
      puVar8 = puVar30;
      puVar24 = puVar30;
      if (puVar23 != (uint *)0x0) {
        uVar29 = puVar23[4];
        do {
          puVar8 = puVar23;
          if (piVar14[2] < (int)uVar29) {
            puVar17 = (uint *)*puVar23;
            puVar24 = puVar23;
          }
          else {
            if (piVar14[2] <= (int)uVar29) {
              if (*puVar24 != 0) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c49df8c;
              }
              break;
            }
            puVar17 = (uint *)puVar23[1];
            puVar24 = puVar23 + 1;
          }
          if (puVar17 == (uint *)0x0) break;
          uVar29 = puVar17[4];
          puVar23 = puVar17;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar29 = piVar14[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar29;
      puVar1[2] = (uint)puVar8;
      *puVar24 = (uint)puVar1;
      uVar29 = *(uint *)puVar21[3];
      if (uVar29 != 0) {
        puVar21[3] = uVar29;
        puVar1 = (uint *)*puVar24;
      }
      puVar24 = (uint *)puVar21[4];
      bVar35 = puVar24 == puVar1;
      if (bVar35) {
        uVar29 = 1;
      }
      bVar13 = (byte)uVar29;
      if (!bVar35) {
        bVar13 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar13;
      puVar23 = puVar1;
      if (!bVar35) {
        do {
          puVar1 = puVar23;
          puVar8 = (uint *)puVar1[2];
          if ((byte)puVar8[3] != 0) break;
          puVar23 = (uint *)puVar8[2];
          puVar17 = (uint *)*puVar23;
          if (puVar8 == puVar17) {
            puVar17 = (uint *)puVar23[1];
            if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
              if ((uint *)*puVar8 != puVar1) {
                puVar1 = (uint *)puVar8[1];
                uVar29 = *puVar1;
                puVar8[1] = uVar29;
                if (uVar29 != 0) {
                  *(uint **)(uVar29 + 8) = puVar8;
                  puVar23 = (uint *)puVar8[2];
                }
                puVar1[2] = (uint)puVar23;
                puVar24 = (uint *)*puVar23;
                if (puVar8 == puVar24) {
                  *puVar23 = (uint)puVar1;
                }
                if (puVar8 != puVar24) {
                  puVar23[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar8;
                puVar8[2] = (uint)puVar1;
                puVar23 = (uint *)puVar1[2];
                puVar8 = puVar1;
              }
              *(byte *)(puVar8 + 3) = 1;
              uVar6 = *puVar23;
              *(byte *)(puVar23 + 3) = 0;
              uVar29 = *(uint *)(uVar6 + 4);
              *puVar23 = uVar29;
              if (uVar29 != 0) {
                *(uint **)(uVar29 + 8) = puVar23;
              }
              puVar24 = (uint *)puVar23[2];
              *(uint **)(uVar6 + 8) = puVar24;
              puVar1 = (uint *)*puVar24;
              if (puVar1 == puVar23) {
                *puVar24 = uVar6;
              }
              if (puVar1 != puVar23) {
                puVar24[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar23;
              puVar23[2] = uVar6;
              break;
            }
          }
          else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
            if ((uint *)*puVar8 == puVar1) {
              uVar29 = puVar1[1];
              *puVar8 = uVar29;
              if (uVar29 != 0) {
                *(uint **)(uVar29 + 8) = puVar8;
                puVar23 = (uint *)puVar8[2];
              }
              puVar1[2] = (uint)puVar23;
              puVar24 = (uint *)*puVar23;
              if (puVar8 == puVar24) {
                *puVar23 = (uint)puVar1;
              }
              if (puVar8 != puVar24) {
                puVar23[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar8;
              puVar8[2] = (uint)puVar1;
              puVar23 = (uint *)puVar1[2];
              puVar8 = puVar1;
            }
            *(byte *)(puVar8 + 3) = 1;
            puVar24 = (uint *)puVar23[1];
            *(byte *)(puVar23 + 3) = 0;
            uVar29 = *puVar24;
            puVar23[1] = uVar29;
            if (uVar29 != 0) {
              *(uint **)(uVar29 + 8) = puVar23;
            }
            puVar4 = (undefined4 *)puVar23[2];
            puVar24[2] = (uint)puVar4;
            puVar1 = (uint *)*puVar4;
            if (puVar1 == puVar23) {
              *puVar4 = puVar24;
            }
            if (puVar1 != puVar23) {
              puVar4[1] = puVar24;
            }
            *puVar24 = (uint)puVar23;
            puVar23[2] = (uint)puVar24;
            puVar21[5] = puVar21[5] + 1;
            goto LAB_0c49e08a;
          }
          puVar1 = (uint *)(uint)(puVar24 == puVar23);
          *(byte *)(puVar8 + 3) = 1;
          *(bool *)(puVar23 + 3) = puVar24 == puVar23;
          *(byte *)(puVar17 + 3) = 1;
        } while (puVar24 != puVar23);
      }
      puVar21[5] = puVar21[5] + 1;
LAB_0c49e08a:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  return puVar1;
code_r0x0c49e232:
  *piVar16 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar29 * 4);
  **(undefined4 **)(*param_3 + uVar29 * 4) = piVar31;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c49e21c;
code_r0x0c49e500:
  *piVar16 = *piVar31;
  *piVar31 = **(int **)(*param_3 + uVar33 * 4);
  **(undefined4 **)(*param_3 + uVar33 * 4) = piVar31;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c49e4e8;
code_r0x0c49ff68:
  *piVar31 = *piVar10;
  *piVar10 = *(int *)puRam20103d98[(int)puVar5];
  *(int **)puRam20103d98[(int)puVar5] = piVar10;
  piVar10 = (int *)*piVar31;
  goto joined_r0x0c49ff58;
LAB_0c49ee7c:
  bVar35 = puVar30 == &uStack_68;
  puVar30 = puVar30 + 7;
  if (bVar35) goto joined_r0x0c49eb20;
  goto LAB_0c49ee00;
code_r0x0c49f498:
  *piVar16 = *piVar10;
  *piVar10 = *(int *)puRam20103d98[(int)puVar5];
  *(int **)puRam20103d98[(int)puVar5] = piVar10;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c49f488;
code_r0x0c49fb20:
  *piVar31 = *piVar10;
  *piVar10 = *(int *)puRam20103d98[uVar20];
  *(int **)puRam20103d98[uVar20] = piVar10;
  piVar16 = (int *)*piVar31;
  goto joined_r0x0c49fb0c;
joined_r0x0c49f26e:
  if (puVar4 == &uStack_148) goto LAB_0c49ed82;
LAB_0c49f1a2:
  puVar4 = puVar4 + 7;
  puVar19 = (undefined4 *)puVar4[-7];
  puVar5 = puRam20103d88;
  goto joined_r0x0c49f14e;
code_r0x0c49f748:
  *piVar16 = *piVar10;
  *piVar10 = *(int *)puRam20103d84[(int)puVar28];
  *(int **)puRam20103d84[(int)puVar28] = piVar10;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c49f730;
code_r0x0c49f34a:
  *piVar16 = *piVar10;
  *piVar10 = *(int *)puRam20103d84[(int)puVar28];
  *(int **)puRam20103d84[(int)puVar28] = piVar10;
  piVar31 = (int *)*piVar16;
  goto joined_r0x0c49f338;
code_r0x0c49f878:
  *piVar31 = *piVar26;
  *piVar26 = *(int *)puRam20103d84[(int)puVar5];
  *(int **)puRam20103d84[(int)puVar5] = piVar26;
  piVar10 = (int *)*piVar31;
  goto joined_r0x0c49f866;
}


