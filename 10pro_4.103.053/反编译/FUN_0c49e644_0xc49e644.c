// FUN_0c49e644 @ 0xc49e644  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c49e644(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 in_r3;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int *piVar23;
  uint uVar24;
  undefined4 *puVar25;
  int *piVar26;
  uint uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined4 *puStack_27c;
  undefined1 auStack_274 [4];
  undefined4 uStack_270;
  undefined4 uStack_260;
  uint uStack_244;
  uint uStack_240;
  int iStack_23c;
  uint uStack_238;
  uint uStack_234;
  int iStack_230;
  uint uStack_22c;
  uint uStack_228;
  int iStack_224;
  uint uStack_220;
  uint uStack_21c;
  int iStack_218;
  uint uStack_214;
  uint uStack_210;
  int iStack_20c;
  uint uStack_208;
  uint uStack_204;
  int iStack_200;
  uint uStack_1fc;
  uint uStack_1f8;
  int iStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  uint uStack_1e4;
  int iStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  undefined1 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  uint uStack_1c0;
  int iStack_1bc;
  undefined1 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  int iStack_1a4;
  undefined1 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  int iStack_18c;
  undefined1 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  int iStack_174;
  undefined1 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  int iStack_15c;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  int iStack_144;
  undefined1 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint auStack_118 [2];
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  int iStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  int iStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int iStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  
  auStack_274[2] = (char)in_r3;
  auStack_274._0_2_ = in_r3;
  FUN_0c4ad338(auStack_274._0_3_);
  FUN_0c4accec(&uStack_244);
  iVar21 = iStack_23c;
  uStack_1e4 = 0xc49cde1;
  iStack_1e0 = 0xc49d485;
  if ((int)(uStack_244 << 0x1f) < 0) {
    if (uStack_240 < 0xb) {
      uStack_1dc = CONCAT31(uStack_1dc._1_3_,(char)(uStack_240 << 1));
      iVar4 = (int)&uStack_1dc + 1;
    }
    else {
      if (0xffffffef < uStack_240) goto LAB_0c4a0ae8;
      uVar3 = uStack_240 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_1dc = uVar3 | 1;
      uStack_1d8 = uStack_240;
      iStack_1d4 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_240 + 1);
  }
  else {
    uStack_1dc = uStack_244;
    uStack_1d8 = uStack_240;
    iStack_1d4 = iStack_23c;
  }
  iVar21 = iStack_1d4;
  uVar3 = uStack_1d8;
  uVar10 = uStack_1dc & 1;
  uStack_1d0 = 2;
  uStack_108 = 0xa4;
  uStack_104 = uStack_1e4;
  iStack_100 = iStack_1e0;
  if ((uStack_1dc & 1) == 0) {
    uStack_fc = uStack_1dc;
    uStack_f8 = uStack_1d8;
    iStack_f4 = iStack_1d4;
  }
  else {
    if (uStack_1d8 < 0xb) {
      uStack_fc = CONCAT31(uStack_fc._1_3_,(char)(uStack_1d8 << 1));
      iVar4 = (int)&uStack_fc + 1;
    }
    else {
      if (0xffffffef < uStack_1d8) goto LAB_0c4a0ae8;
      uVar11 = uStack_1d8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar11);
      uStack_fc = uVar11 | 1;
      uStack_f8 = uVar3;
      iStack_f4 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_270 = CONCAT13(uStack_270._3_1_,0xd0000);
  uStack_270 = CONCAT22(uStack_270._2_2_,0x84ff);
  uStack_f0 = 2;
  FUN_0c4ad338(uStack_270);
  FUN_0c4accec(&uStack_238);
  iVar21 = iStack_230;
  uStack_1cc = 0xc49cd89;
  uStack_1c8 = 0xc49d2bd;
  if ((int)(uStack_238 << 0x1f) < 0) {
    if (uStack_234 < 0xb) {
      uStack_1c4 = CONCAT31(uStack_1c4._1_3_,(char)(uStack_234 << 1));
      iVar4 = (int)&uStack_1c4 + 1;
    }
    else {
      if (0xffffffef < uStack_234) goto LAB_0c4a0ae8;
      uVar3 = uStack_234 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_1c4 = uVar3 | 1;
      uStack_1c0 = uStack_234;
      iStack_1bc = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_234 + 1);
  }
  else {
    uStack_1c4 = uStack_238;
    uStack_1c0 = uStack_234;
    iStack_1bc = iStack_230;
  }
  iVar21 = iStack_1bc;
  uVar3 = uStack_1c0;
  uStack_1b8 = 2;
  uStack_ec = 0xa7;
  uVar11 = uStack_1c4 & 1;
  uStack_e8 = uStack_1cc;
  uStack_e4 = uStack_1c8;
  if ((uStack_1c4 & 1) == 0) {
    uStack_e0 = uStack_1c4;
    uStack_dc = uStack_1c0;
    iStack_d8 = iStack_1bc;
  }
  else {
    if (uStack_1c0 < 0xb) {
      uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)(uStack_1c0 << 1));
      iVar4 = (int)&uStack_e0 + 1;
    }
    else {
      if (0xffffffef < uStack_1c0) goto LAB_0c4a0ae8;
      uVar12 = uStack_1c0 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar12);
      uStack_e0 = uVar12 | 1;
      uStack_dc = uVar3;
      iStack_d8 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_d4 = 2;
  uVar2 = FUN_0c4ad338(0xffffff);
  FUN_0c4accec(&uStack_22c,uVar2);
  iVar21 = iStack_224;
  uStack_1b4 = 0xc49cd35;
  uStack_1b0 = 0xc49d3d5;
  if ((int)(uStack_22c << 0x1f) < 0) {
    if (uStack_228 < 0xb) {
      uStack_1ac = CONCAT31(uStack_1ac._1_3_,(char)(uStack_228 << 1));
      iVar4 = (int)&uStack_1ac + 1;
    }
    else {
      if (0xffffffef < uStack_228) goto LAB_0c4a0ae8;
      uVar3 = uStack_228 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_1ac = uVar3 | 1;
      uStack_1a8 = uStack_228;
      iStack_1a4 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_228 + 1);
  }
  else {
    uStack_1ac = uStack_22c;
    uStack_1a8 = uStack_228;
    iStack_1a4 = iStack_224;
  }
  iVar21 = iStack_1a4;
  uVar3 = uStack_1a8;
  uStack_1a0 = 2;
  uStack_d0 = 0x2c;
  uVar12 = uStack_1ac & 1;
  uStack_cc = uStack_1b4;
  uStack_c8 = uStack_1b0;
  if ((uStack_1ac & 1) == 0) {
    uStack_c4 = uStack_1ac;
    uStack_c0 = uStack_1a8;
    iStack_bc = iStack_1a4;
  }
  else {
    if (uStack_1a8 < 0xb) {
      uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)(uStack_1a8 << 1));
      iVar4 = (int)&uStack_c4 + 1;
    }
    else {
      if (0xffffffef < uStack_1a8) goto LAB_0c4a0ae8;
      uVar13 = uStack_1a8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar13);
      uStack_c4 = uVar13 | 1;
      uStack_c0 = uVar3;
      iStack_bc = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_b8 = 2;
  uVar2 = FUN_0c4ad338(0xd84ff);
  FUN_0c4accec(&uStack_220,uVar2);
  iVar21 = iStack_218;
  uStack_19c = 0xc49cce1;
  uStack_198 = 0xc49d2bd;
  if ((int)(uStack_220 << 0x1f) < 0) {
    if (uStack_21c < 0xb) {
      uStack_194 = CONCAT31(uStack_194._1_3_,(char)(uStack_21c << 1));
      iVar4 = (int)&uStack_194 + 1;
    }
    else {
      if (0xffffffef < uStack_21c) goto LAB_0c4a0ae8;
      uVar3 = uStack_21c + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_194 = uVar3 | 1;
      uStack_190 = uStack_21c;
      iStack_18c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_21c + 1);
  }
  else {
    uStack_194 = uStack_220;
    uStack_190 = uStack_21c;
    iStack_18c = iStack_218;
  }
  iVar21 = iStack_18c;
  uVar3 = uStack_190;
  uStack_188 = 2;
  uStack_b4 = 0x2d;
  uVar13 = uStack_194 & 1;
  uStack_b0 = uStack_19c;
  uStack_ac = uStack_198;
  if ((uStack_194 & 1) == 0) {
    uStack_a8 = uStack_194;
    uStack_a4 = uStack_190;
    iStack_a0 = iStack_18c;
  }
  else {
    if (uStack_190 < 0xb) {
      uStack_a8 = CONCAT31(uStack_a8._1_3_,(char)(uStack_190 << 1));
      iVar4 = (int)&uStack_a8 + 1;
    }
    else {
      if (0xffffffef < uStack_190) goto LAB_0c4a0ae8;
      uVar14 = uStack_190 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar14);
      uStack_a8 = uVar14 | 1;
      uStack_a4 = uVar3;
      iStack_a0 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_9c = 2;
  uVar2 = FUN_0c4ad338(0xffffff);
  FUN_0c4accec(&uStack_214,uVar2);
  iVar21 = iStack_20c;
  uStack_184 = 0xc49cc8d;
  uStack_180 = 0xc49d36d;
  if ((int)(uStack_214 << 0x1f) < 0) {
    if (uStack_210 < 0xb) {
      uStack_17c = CONCAT31(uStack_17c._1_3_,(char)(uStack_210 << 1));
      iVar4 = (int)&uStack_17c + 1;
    }
    else {
      if (0xffffffef < uStack_210) goto LAB_0c4a0ae8;
      uVar3 = uStack_210 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_17c = uVar3 | 1;
      uStack_178 = uStack_210;
      iStack_174 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_210 + 1);
  }
  else {
    uStack_17c = uStack_214;
    uStack_178 = uStack_210;
    iStack_174 = iStack_20c;
  }
  iVar21 = iStack_174;
  uVar3 = uStack_178;
  uStack_170 = 2;
  uStack_98 = 0xb0;
  uVar14 = uStack_17c & 1;
  uStack_94 = uStack_184;
  uStack_90 = uStack_180;
  if ((uStack_17c & 1) == 0) {
    uStack_8c = uStack_17c;
    uStack_88 = uStack_178;
    iStack_84 = iStack_174;
  }
  else {
    if (uStack_178 < 0xb) {
      uStack_8c = CONCAT31(uStack_8c._1_3_,(char)(uStack_178 << 1));
      iVar4 = (int)&uStack_8c + 1;
    }
    else {
      if (0xffffffef < uStack_178) goto LAB_0c4a0ae8;
      uVar15 = uStack_178 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar15);
      uStack_8c = uVar15 | 1;
      uStack_88 = uVar3;
      iStack_84 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_260 = CONCAT13(uStack_260._3_1_,0x330000);
  uStack_260 = CONCAT22(uStack_260._2_2_,0x3333);
  uStack_80 = 2;
  uVar2 = FUN_0c4ad338(uStack_260);
  FUN_0c4accec(&uStack_208,uVar2);
  iVar21 = iStack_200;
  uStack_16c = 0xc49cc3d;
  uStack_168 = 0xc49d255;
  if ((int)(uStack_208 << 0x1f) < 0) {
    if (uStack_204 < 0xb) {
      uStack_164 = CONCAT31(uStack_164._1_3_,(char)(uStack_204 << 1));
      iVar4 = (int)&uStack_164 + 1;
    }
    else {
      if (0xffffffef < uStack_204) goto LAB_0c4a0ae8;
      uVar3 = uStack_204 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_164 = uVar3 | 1;
      uStack_160 = uStack_204;
      iStack_15c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_204 + 1);
  }
  else {
    uStack_164 = uStack_208;
    uStack_160 = uStack_204;
    iStack_15c = iStack_200;
  }
  iVar21 = iStack_15c;
  uVar3 = uStack_160;
  uStack_158 = 2;
  uStack_7c = 0xb1;
  uVar15 = uStack_164 & 1;
  uStack_78 = uStack_16c;
  uStack_74 = uStack_168;
  if ((uStack_164 & 1) == 0) {
    uStack_70 = uStack_164;
    uStack_6c = uStack_160;
    iStack_68 = iStack_15c;
  }
  else {
    if (uStack_160 < 0xb) {
      uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uStack_160 << 1));
      iVar4 = (int)&uStack_70 + 1;
    }
    else {
      if (0xffffffef < uStack_160) goto LAB_0c4a0ae8;
      uVar24 = uStack_160 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar24);
      uStack_70 = uVar24 | 1;
      uStack_6c = uVar3;
      iStack_68 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_64 = 2;
  FUN_0c9c352c(&uStack_1fc,0x50);
  iVar21 = iStack_1f4;
  uStack_154 = 0xc49cbed;
  uStack_150 = 0xc49cb05;
  if ((int)(uStack_1fc << 0x1f) < 0) {
    if (uStack_1f8 < 0xb) {
      uStack_14c = CONCAT31(uStack_14c._1_3_,(char)(uStack_1f8 << 1));
      iVar4 = (int)&uStack_14c + 1;
    }
    else {
      if (0xffffffef < uStack_1f8) goto LAB_0c4a0ae8;
      uVar3 = uStack_1f8 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_14c = uVar3 | 1;
      uStack_148 = uStack_1f8;
      iStack_144 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_1f8 + 1);
  }
  else {
    uStack_14c = uStack_1fc;
    uStack_148 = uStack_1f8;
    iStack_144 = iStack_1f4;
  }
  iVar21 = iStack_144;
  uVar3 = uStack_148;
  uStack_140 = 2;
  uStack_60 = 0x6c;
  uVar24 = uStack_14c & 1;
  uStack_5c = uStack_154;
  uStack_58 = uStack_150;
  if ((uStack_14c & 1) == 0) {
    uStack_54 = uStack_14c;
    uStack_50 = uStack_148;
    iStack_4c = iStack_144;
  }
  else {
    if (uStack_148 < 0xb) {
      uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uStack_148 << 1));
      iVar4 = (int)&uStack_54 + 1;
    }
    else {
      if (0xffffffef < uStack_148) goto LAB_0c4a0ae8;
      uVar22 = uStack_148 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar22);
      uStack_54 = uVar22 | 1;
      uStack_50 = uVar3;
      iStack_4c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  uStack_48 = 2;
  FUN_0c9c352c(&uStack_1f0,0x30);
  iVar21 = iStack_1e8;
  uStack_13c = 0xc49cb9d;
  uStack_138 = 0xc49cb15;
  if ((int)(uStack_1f0 << 0x1f) < 0) {
    if (uStack_1ec < 0xb) {
      uStack_134 = CONCAT31(uStack_134._1_3_,(char)(uStack_1ec << 1));
      iVar4 = (int)&uStack_134 + 1;
    }
    else {
      if (0xffffffef < uStack_1ec) goto LAB_0c4a0ae8;
      uVar3 = uStack_1ec + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar3);
      uStack_134 = uVar3 | 1;
      uStack_130 = uStack_1ec;
      iStack_12c = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uStack_1ec + 1);
  }
  else {
    uStack_134 = uStack_1f0;
    uStack_130 = uStack_1ec;
    iStack_12c = iStack_1e8;
  }
  iVar21 = iStack_12c;
  uVar3 = uStack_130;
  uStack_40 = uStack_13c;
  uStack_3c = uStack_138;
  uStack_128 = 2;
  uStack_44 = 0x4a;
  uVar22 = uStack_134 & 1;
  if ((uStack_134 & 1) == 0) {
    uStack_38 = uStack_134;
    uStack_34 = uStack_130;
    iStack_30 = iStack_12c;
  }
  else {
    if (uStack_130 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uStack_130 << 1));
      iVar4 = (int)&uStack_38 + 1;
    }
    else {
      if (0xffffffef < uStack_130) goto LAB_0c4a0ae8;
      uVar27 = uStack_130 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uVar27);
      uStack_38 = uVar27 | 1;
      uStack_34 = uVar3;
      iStack_30 = iVar4;
    }
    func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
  }
  puVar6 = puRam20103d9c;
  uStack_2c = 2;
  if (puRam20103d9c != (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0x0;
    do {
      puRam20103d98[(int)puVar16] = 0;
      piVar19 = piRam20103da0;
      puVar16 = (undefined4 *)((int)puVar16 + 1);
    } while (puVar6 != puVar16);
    uRam20103da4 = 0;
    piRam20103da0 = (int *)0x0;
    if (piVar19 != (int *)0x0) {
      puVar6 = &uStack_ec;
      do {
        puStack_27c = puVar6;
        piVar19[2] = puStack_27c[-7];
        piVar19[3] = puStack_27c[-6];
        piVar18 = piVar19 + 2;
        piVar19[4] = puStack_27c[-5];
        FUN_0c9c2ef4(piVar19 + 5,puStack_27c + -4);
        puVar6 = (undefined4 *)*piVar18;
        *(undefined1 *)(piVar19 + 8) = *(undefined1 *)(puStack_27c + -1);
        piVar26 = (int *)*piVar19;
        piVar19[1] = (int)puVar6;
        if (puRam20103d9c == (undefined4 *)0x0) {
          fVar29 = (float)FPRoundInt((float)(uRam20103da4 + 1) / fRam20103da8,0x20,1,0);
          puVar16 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (puVar16 < (undefined4 *)0x2) {
            puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam20103d98 != (undefined4 *)0x0) {
              puVar16 = (undefined4 *)0x2;
              puVar5 = puRam20103d98;
              puRam20103d98 = puVar6;
              goto LAB_0c49ff0a;
            }
            puVar16 = (undefined4 *)0x2;
            puRam20103d98 = puVar6;
            *puVar6 = 0;
            puRam20103d9c = (undefined4 *)0x2;
LAB_0c49ff20:
            iVar21 = 4;
            do {
              *(undefined4 *)((int)puRam20103d98 + iVar21) = 0;
              piVar18 = piRam20103da0;
              iVar21 = iVar21 + 4;
            } while (iVar21 != (int)puVar16 * 4);
            if (piRam20103da0 != (int *)0x0) {
              uVar3 = (int)puVar16 - 1;
              puVar6 = (undefined4 *)piRam20103da0[1];
              if ((uVar3 & (uint)puVar16) != 0) {
                if (puVar16 <= puVar6) {
                  puVar6 = (undefined4 *)
                           ((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                }
                puRam20103d98[(int)puVar6] = 0x20103da0;
                piVar17 = (int *)*piVar18;
joined_r0x0c49ff58:
                if (piVar17 != (int *)0x0) {
                  do {
                    puVar5 = (undefined4 *)piVar17[1];
                    if (puVar16 <= puVar5) {
                      puVar5 = (undefined4 *)
                               ((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
                    }
                    if (puVar5 != puVar6) {
                      if (puRam20103d98[(int)puVar5] != 0) goto code_r0x0c49ff68;
                      puRam20103d98[(int)puVar5] = piVar18;
                    }
                    piVar23 = (int *)*piVar17;
                    piVar18 = piVar17;
                    piVar17 = piVar23;
                    puVar6 = puVar5;
                    if (piVar23 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c49ffa0;
              }
              goto LAB_0c4a027e;
            }
          }
          else {
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)0x1;
            }
            if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c4a017c;
LAB_0c49fef4:
            if ((undefined4 *)0x3fffffff < puVar16) goto LAB_0c4a0ae8;
            puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar16 << 2);
            bVar28 = puRam20103d98 != (undefined4 *)0x0;
            puVar5 = puRam20103d98;
            puRam20103d98 = puVar6;
            if (bVar28) {
LAB_0c49ff0a:
              FUN_0c9c1eac(puVar5,(int)puRam20103d9c << 2);
            }
            puRam20103d9c = puVar16;
            *puRam20103d98 = 0;
            if (puVar16 != (undefined4 *)0x1) goto LAB_0c49ff20;
            if (piRam20103da0 == (int *)0x0) goto LAB_0c49ffa0;
            uVar3 = 0;
            puVar6 = (undefined4 *)piRam20103da0[1];
LAB_0c4a027e:
            piVar18 = piRam20103da0;
            puRam20103d98[(uint)puVar6 & uVar3] = 0x20103da0;
            uVar27 = (uint)puVar6 & uVar3;
            piVar17 = (int *)*piVar18;
            while (piVar23 = piVar17, piVar23 != (int *)0x0) {
              uVar20 = piVar23[1] & uVar3;
              if (uVar27 != uVar20) {
                if (puRam20103d98[uVar20] == 0) {
                  puRam20103d98[uVar20] = piVar18;
                }
                else {
                  *piVar18 = *piVar23;
                  *piVar23 = *(int *)puRam20103d98[uVar20];
                  *(int **)puRam20103d98[uVar20] = piVar23;
                  piVar23 = piVar18;
                  uVar20 = uVar27;
                }
              }
              uVar27 = uVar20;
              piVar18 = piVar23;
              piVar17 = (int *)*piVar23;
            }
          }
LAB_0c49ffa0:
          uVar27 = (int)puRam20103d9c - 1;
          puVar6 = (undefined4 *)piVar19[1];
          uVar3 = (uint)puRam20103d9c & uVar27;
LAB_0c49ffae:
          puVar25 = puRam20103d9c;
          puVar5 = puRam20103d98;
          if (uVar3 == 0) goto LAB_0c4a00c6;
          if (puRam20103d9c <= puVar6) {
            puVar6 = (undefined4 *)
                     ((int)puVar6 - (int)puRam20103d9c * ((uint)puVar6 / (uint)puRam20103d9c));
          }
          piVar18 = (int *)puRam20103d98[(int)puVar6];
          if (piVar18 != (int *)0x0) goto LAB_0c49ffca;
LAB_0c4a00d4:
          *piVar19 = (int)piRam20103da0;
          piRam20103da0 = piVar19;
          puRam20103d98[(int)puVar6] = 0x20103da0;
          if (*piVar19 != 0) {
            puVar6 = *(undefined4 **)(*piVar19 + 4);
            if (uVar3 == 0) {
              puVar6 = (undefined4 *)((uint)puVar6 & uVar27);
            }
            else if (puVar25 <= puVar6) {
              puVar6 = (undefined4 *)((int)puVar6 - (int)puVar25 * ((uint)puVar6 / (uint)puVar25));
            }
            puRam20103d98[(int)puVar6] = piVar19;
          }
        }
        else {
          uVar27 = (int)puRam20103d9c - 1;
          uVar3 = (uint)puRam20103d9c & uVar27;
          if (uVar3 == 0) {
            puVar16 = (undefined4 *)((uint)puVar6 & uVar27);
            piVar17 = (int *)puRam20103d98[(int)puVar16];
            if (piVar17 == (int *)0x0) goto LAB_0c4a011e;
LAB_0c49ea7e:
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) goto LAB_0c4a011e;
            if (uVar3 == 0) {
              do {
                while (puVar6 != (undefined4 *)piVar17[1]) {
                  if ((puVar16 != (undefined4 *)(uVar27 & (uint)piVar17[1])) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c49fffe;
                }
                if (piVar17[2] == *piVar18) goto joined_r0x0c49eabe;
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
            else {
              do {
                puVar5 = (undefined4 *)piVar17[1];
                if (puVar6 == puVar5) {
                  if (*piVar18 == piVar17[2]) goto joined_r0x0c49eabe;
                }
                else {
                  if (puRam20103d9c <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 -
                             (int)puRam20103d9c * ((uint)puVar5 / (uint)puRam20103d9c));
                  }
                  if (puVar16 != puVar5) break;
                }
                piVar17 = (int *)*piVar17;
              } while (piVar17 != (int *)0x0);
            }
LAB_0c49fffe:
            fVar31 = (float)(uRam20103da4 + 1);
            fVar29 = (float)puRam20103d9c * fRam20103da8;
            if (fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29)))
            goto LAB_0c4a0026;
            uVar3 = (uint)puRam20103d9c & uVar27;
            goto LAB_0c49ffae;
          }
          puVar16 = puVar6;
          if (puRam20103d9c <= puVar6) {
            puVar16 = (undefined4 *)
                      ((int)puVar6 - (int)puRam20103d9c * ((uint)puVar6 / (uint)puRam20103d9c));
          }
          piVar17 = (int *)puRam20103d98[(int)puVar16];
          if (piVar17 != (int *)0x0) goto LAB_0c49ea7e;
LAB_0c4a011e:
          fVar31 = (float)(uRam20103da4 + 1);
          fVar29 = (float)puRam20103d9c * fRam20103da8;
          if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29)))
          goto LAB_0c49ffae;
LAB_0c4a0026:
          puVar6 = (undefined4 *)((int)puRam20103d9c * 2);
          if (puRam20103d9c < (undefined4 *)0x3) {
            fVar29 = (float)FPRoundInt(fVar31 / fRam20103da8,0x20,1,0);
            puVar16 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
            if (puVar16 < (undefined4 *)((int)puVar6 + 1)) {
              puVar16 = (undefined4 *)((int)puVar6 + 1);
            }
            if (((int)puVar16 - 1U & (uint)puVar16) == 0) goto LAB_0c49fef4;
LAB_0c4a017c:
            puVar16 = (undefined4 *)FUN_0c9b1a94(puVar16);
LAB_0c4a005a:
            if (puRam20103d9c < puVar16) goto LAB_0c49fef4;
            if (puVar16 < puRam20103d9c) goto LAB_0c4a0062;
            goto LAB_0c49ffa0;
          }
          fVar29 = (float)FPRoundInt(fVar31 / fRam20103da8,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (uVar3 != 0) {
            puVar6 = (undefined4 *)((int)puVar6 + 1);
          }
          puVar16 = puVar6;
          if (puVar6 < puVar5) {
            puVar16 = puVar5;
          }
          if (puVar16 != (undefined4 *)0x1) {
            if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c4a017c;
            goto LAB_0c4a005a;
          }
          puVar16 = (undefined4 *)0x2;
LAB_0c4a0062:
          puVar6 = puRam20103d9c;
          fVar29 = (float)FPRoundInt((float)uRam20103da4 / fRam20103da8,0x20,1,0);
          puVar5 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (((undefined4 *)0x2 < puRam20103d9c) &&
             (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) == 0)) {
            if ((undefined4 *)0x1 < puVar5) {
              puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
              if (puVar16 < puVar5) goto LAB_0c4a01be;
              goto LAB_0c4a01c4;
            }
            if (puVar5 <= puVar16) goto LAB_0c4a0098;
            puVar16 = (undefined4 *)0x1;
LAB_0c4a01cc:
            puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar16 * 4);
            puVar6 = puRam20103d98;
            bVar28 = puRam20103d98 != (undefined4 *)0x0;
            puRam20103d98 = puVar5;
            if (bVar28) {
              FUN_0c9c1eac(puVar6,(int)puRam20103d9c << 2);
            }
            uVar3 = 0;
            puRam20103d9c = puVar16;
            *puRam20103d98 = 0;
            if (puVar16 == (undefined4 *)0x1) {
              if (piRam20103da0 != (int *)0x0) {
                puVar6 = (undefined4 *)piRam20103da0[1];
LAB_0c4a09de:
                piVar18 = piRam20103da0;
                puRam20103d98[(uint)puVar6 & uVar3] = 0x20103da0;
                uVar27 = (uint)puVar6 & uVar3;
                piVar17 = (int *)*piVar18;
                while (piVar23 = piVar17, piVar23 != (int *)0x0) {
                  uVar20 = piVar23[1] & uVar3;
                  if (uVar20 != uVar27) {
                    if (puRam20103d98[uVar20] == 0) {
                      puRam20103d98[uVar20] = piVar18;
                    }
                    else {
                      *piVar18 = *piVar23;
                      *piVar23 = *(int *)puRam20103d98[uVar20];
                      *(int **)puRam20103d98[uVar20] = piVar23;
                      piVar23 = piVar18;
                      uVar20 = uVar27;
                    }
                  }
                  uVar27 = uVar20;
                  piVar18 = piVar23;
                  piVar17 = (int *)*piVar23;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)((int)puRam20103d98 + iVar21) = 0;
                piVar18 = piRam20103da0;
                iVar21 = iVar21 + 4;
              } while ((int)puVar16 * 4 != iVar21);
              if (piRam20103da0 != (int *)0x0) {
                uVar3 = (int)puVar16 - 1;
                puVar6 = (undefined4 *)piRam20103da0[1];
                if ((uVar3 & (uint)puVar16) == 0) goto LAB_0c4a09de;
                if (puVar16 <= puVar6) {
                  puVar6 = (undefined4 *)
                           ((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                }
                puRam20103d98[(int)puVar6] = 0x20103da0;
LAB_0c4a022c:
                puVar5 = puVar6;
                piVar17 = piVar18;
                piVar18 = (int *)*piVar17;
                if (piVar18 != (int *)0x0) {
                  while( true ) {
                    puVar6 = (undefined4 *)piVar18[1];
                    if (puVar16 <= puVar6) {
                      puVar6 = (undefined4 *)
                               ((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                    }
                    if (puVar6 == puVar5) goto LAB_0c4a022c;
                    if (puRam20103d98[(int)puVar6] == 0) break;
                    *piVar17 = *piVar18;
                    *piVar18 = *(int *)puRam20103d98[(int)puVar6];
                    *(int **)puRam20103d98[(int)puVar6] = piVar18;
                    piVar18 = (int *)*piVar17;
                    if (piVar18 == (int *)0x0) goto LAB_0c49ffa0;
                  }
                  puRam20103d98[(int)puVar6] = piVar17;
                  goto LAB_0c4a022c;
                }
              }
            }
            goto LAB_0c49ffa0;
          }
          puVar5 = (undefined4 *)FUN_0c9b1a94();
          if (puVar16 < puVar5) {
LAB_0c4a01be:
            puVar16 = puVar5;
            if (puVar6 <= puVar5) goto LAB_0c49ffa0;
LAB_0c4a01c4:
            if (puVar16 < (undefined4 *)0x40000000) goto LAB_0c4a01cc;
            goto LAB_0c4a0ae8;
          }
LAB_0c4a0098:
          puVar6 = puRam20103d98;
          if (puVar16 != (undefined4 *)0x0) goto LAB_0c4a01c4;
          if (puRam20103d98 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x0;
            puRam20103d98 = puVar16;
          }
          else {
            puRam20103d98 = puVar16;
            FUN_0c9c1eac(puVar6,(int)puRam20103d9c << 2);
            puVar5 = puRam20103d98;
          }
          uVar27 = 0xffffffff;
          puVar6 = (undefined4 *)piVar19[1];
          puVar25 = (undefined4 *)0x0;
          puRam20103d9c = puVar16;
LAB_0c4a00c6:
          puVar6 = (undefined4 *)((uint)puVar6 & uVar27);
          piVar18 = (int *)puVar5[(int)puVar6];
          uVar3 = 0;
          if (piVar18 == (int *)0x0) goto LAB_0c4a00d4;
LAB_0c49ffca:
          *piVar19 = *piVar18;
          *piVar18 = (int)piVar19;
        }
        uRam20103da4 = uRam20103da4 + 1;
joined_r0x0c49eabe:
        if (piVar26 == (int *)0x0) goto joined_r0x0c49ffee;
        puVar6 = puStack_27c + 7;
        piVar19 = piVar26;
      } while ((undefined4 *)&stack0xfffffff4 != puStack_27c + 7);
      bVar1 = *(byte *)(piVar26 + 5);
      piVar19 = (int *)*piVar26;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar26[7],piVar26[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar26,0x24);
        }
        else {
          FUN_0c9c1eac(piVar26,0x24);
        }
        if (piVar19 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar19 + 5);
        piVar26 = piVar19;
        piVar19 = (int *)*piVar19;
      }
joined_r0x0c49ffee:
      if (puStack_27c != &uStack_28) goto LAB_0c49edf6;
joined_r0x0c49eb20:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_bc,uStack_c4 & 0xfffffffe);
      }
      if ((int)(uStack_e0 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_d8,uStack_e0 & 0xfffffffe);
      }
      if ((int)(uStack_fc << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_f4,uStack_fc & 0xfffffffe);
      }
      if (uVar22 != 0) {
        FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
      }
      if ((int)(uStack_1f0 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1e8,uStack_1f0 & 0xfffffffe);
      }
      if (uVar24 != 0) {
        FUN_0c9c1eac(iStack_144,uStack_14c & 0xfffffffe);
      }
      if ((int)(uStack_1fc << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1f4,uStack_1fc & 0xfffffffe);
      }
      if (uVar15 != 0) {
        FUN_0c9c1eac(iStack_15c,uStack_164 & 0xfffffffe);
      }
      if ((int)(uStack_208 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_200,uStack_208 & 0xfffffffe);
      }
      if (uVar14 != 0) {
        FUN_0c9c1eac(iStack_174,uStack_17c & 0xfffffffe);
      }
      if ((int)(uStack_214 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_20c,uStack_214 & 0xfffffffe);
      }
      if (uVar13 != 0) {
        FUN_0c9c1eac(iStack_18c,uStack_194 & 0xfffffffe);
      }
      if ((int)(uStack_220 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_218,uStack_220 & 0xfffffffe);
      }
      if (uVar12 != 0) {
        FUN_0c9c1eac(iStack_1a4,uStack_1ac & 0xfffffffe);
      }
      if ((int)(uStack_22c << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_224,uStack_22c & 0xfffffffe);
      }
      if (uVar11 != 0) {
        FUN_0c9c1eac(iStack_1bc,uStack_1c4 & 0xfffffffe);
      }
      if ((int)(uStack_238 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_230,uStack_238 & 0xfffffffe);
      }
      if (uVar10 != 0) {
        FUN_0c9c1eac(iStack_1d4,uStack_1dc & 0xfffffffe);
      }
      if ((int)(uStack_244 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_23c,uStack_244 & 0xfffffffe);
      }
      puVar6 = puRam20103d88;
      puVar16 = (undefined4 *)0x0;
      uStack_124 = 200;
      uStack_120 = 0xc49cb71;
      uStack_11c = 0xc49cb25;
      auStack_118[0] = 0;
      uStack_10c = 2;
      if (puRam20103d88 == (undefined4 *)0x0) {
LAB_0c49f13c:
        puVar16 = (undefined4 *)0xc8;
        puVar6 = &uStack_108;
        puVar5 = puRam20103d88;
joined_r0x0c49f14e:
        puVar25 = puVar5;
        puRam20103d88 = puVar5;
        if (puVar5 != (undefined4 *)0x0) {
          uVar3 = (int)puVar5 - 1;
          if (((uint)puVar5 & uVar3) == 0) {
            puVar7 = (undefined4 *)((uint)puVar16 & uVar3);
          }
          else {
            puVar7 = puVar16;
            if (puVar5 <= puVar16) {
              puVar7 = (undefined4 *)((int)puVar16 - (int)puVar5 * ((uint)puVar16 / (uint)puVar5));
            }
          }
          puVar25 = (undefined4 *)((int)puVar7 << 2);
          if (((int *)puRam20103d84[(int)puVar7] != (int *)0x0) &&
             (piVar19 = *(int **)puRam20103d84[(int)puVar7], piVar19 != (int *)0x0)) {
            if (((uint)puVar5 & uVar3) == 0) {
              do {
                if (puVar16 == (undefined4 *)piVar19[1]) {
                  if (puVar16 == (undefined4 *)piVar19[2]) goto joined_r0x0c49f26e;
                }
                else if (puVar7 != (undefined4 *)((uint)piVar19[1] & uVar3)) break;
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                puVar9 = (undefined4 *)piVar19[1];
                if (puVar16 == puVar9) {
                  if (puVar16 == (undefined4 *)piVar19[2]) goto joined_r0x0c49f26e;
                }
                else {
                  if (puVar5 <= puVar9) {
                    puVar9 = (undefined4 *)
                             ((int)puVar9 - (int)puVar5 * ((uint)puVar9 / (uint)puVar5));
                  }
                  if (puVar7 != puVar9) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        piVar19 = (int *)FUN_0c9c1e5c(0x24);
        if (piVar19 != (int *)0xfffffff8) {
          iVar21 = puVar6[-6];
          piVar19[2] = puVar6[-7];
          iVar4 = puVar6[-5];
          piVar19[3] = iVar21;
          piVar19[4] = iVar4;
          if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
            uVar3 = puVar6[-3];
            uVar2 = puVar6[-2];
            if (uVar3 < 0xb) {
              *(char *)(piVar19 + 5) = (char)(uVar3 << 1);
              iVar21 = (int)piVar19 + 0x15;
            }
            else {
              if (0xffffffef < uVar3) goto LAB_0c4a0ae8;
              uVar10 = uVar3 + 0x10 & 0xfffffff0;
              iVar21 = FUN_0c9c1e5c(uVar10);
              piVar19[6] = uVar3;
              piVar19[7] = iVar21;
              piVar19[5] = uVar10 | 1;
            }
            func_0x0c595c58(iVar21,uVar2,uVar3 + 1);
          }
          else {
            iVar21 = puVar6[-3];
            iVar4 = puVar6[-2];
            piVar19[5] = puVar6[-4];
            piVar19[6] = iVar21;
            piVar19[7] = iVar4;
          }
          *(undefined1 *)(piVar19 + 8) = *(undefined1 *)(puVar6 + -1);
        }
        fVar29 = fRam20103d94;
        fVar30 = (float)(uRam20103d90 + 1);
        fVar31 = (float)puVar5 * fRam20103d94;
        piVar19[1] = (int)puVar16;
        *piVar19 = 0;
        if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
          puVar7 = puRam20103d84;
          if (puVar5 == (undefined4 *)0x0) {
            puVar25 = (undefined4 *)0x1;
            goto LAB_0c49f28e;
          }
LAB_0c49f228:
          piVar26 = *(int **)((int)puVar7 + (int)puVar25);
          if (piVar26 != (int *)0x0) goto LAB_0c49f232;
LAB_0c49f3b2:
          piVar26 = piVar19;
          *piVar19 = (int)piRam20103d8c;
          piRam20103d8c = piVar26;
          *(undefined4 *)((int)puVar7 + (int)puVar25) = 0x20103d8c;
          if (*piVar19 != 0) {
            puVar16 = *(undefined4 **)(*piVar19 + 4);
            if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
              puVar16 = (undefined4 *)((uint)puVar16 & (int)puVar5 - 1U);
            }
            else if (puVar5 <= puVar16) {
              puVar16 = (undefined4 *)((int)puVar16 - (int)puVar5 * ((uint)puVar16 / (uint)puVar5));
            }
            puRam20103d84[(int)puVar16] = piVar19;
          }
        }
        else {
          puVar25 = (undefined4 *)((int)puVar5 * 2);
          if (puVar5 < (undefined4 *)0x3) {
            puVar25 = (undefined4 *)((int)puVar25 + 1);
          }
          else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
            puVar25 = (undefined4 *)((int)puVar25 + 1);
          }
LAB_0c49f28e:
          fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
          puVar9 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (puVar9 < puVar25) {
            puVar9 = puVar25;
          }
          if (puVar9 == (undefined4 *)0x1) {
            if ((undefined4 *)0x1 < puRam20103d88) {
              puVar9 = (undefined4 *)0x2;
              goto LAB_0c49f666;
            }
            puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam20103d84 != (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x2;
              puVar25 = puRam20103d84;
              puRam20103d84 = puVar5;
              goto LAB_0c49f2dc;
            }
            puRam20103d84 = puVar5;
            *puVar5 = 0;
            puVar9 = (undefined4 *)0x2;
            puRam20103d88 = (undefined4 *)0x2;
LAB_0c49f2fa:
            iVar21 = 4;
            do {
              *(undefined4 *)((int)puRam20103d84 + iVar21) = 0;
              piVar26 = piRam20103d8c;
              iVar21 = iVar21 + 4;
            } while ((int)puVar9 * 4 != iVar21);
            if (piRam20103d8c != (int *)0x0) {
              uVar3 = (int)puVar9 - 1;
              puVar5 = (undefined4 *)piRam20103d8c[1];
              if ((uVar3 & (uint)puVar9) != 0) {
                if (puVar9 <= puVar5) {
                  puVar5 = (undefined4 *)((int)puVar5 - (int)puVar9 * ((uint)puVar5 / (uint)puVar9))
                  ;
                }
                puRam20103d84[(int)puVar5] = 0x20103d8c;
                piVar18 = (int *)*piVar26;
joined_r0x0c49f338:
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar17 = piVar18;
                    puVar25 = (undefined4 *)piVar17[1];
                    if (puVar9 <= puVar25) {
                      puVar25 = (undefined4 *)
                                ((int)puVar25 - (int)puVar9 * ((uint)puVar25 / (uint)puVar9));
                    }
                    if (puVar25 != puVar5) {
                      if (puRam20103d84[(int)puVar25] != 0) goto code_r0x0c49f34a;
                      puRam20103d84[(int)puVar25] = piVar26;
                    }
                    piVar18 = (int *)*piVar17;
                    piVar26 = piVar17;
                    puVar5 = puVar25;
                    if ((int *)*piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c49f38a;
              }
LAB_0c49fb6a:
              piVar26 = piRam20103d8c;
              puRam20103d84[(uint)puVar5 & uVar3] = 0x20103d8c;
              uVar10 = (uint)puVar5 & uVar3;
              piVar18 = (int *)*piVar26;
              while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                uVar11 = piVar17[1] & uVar3;
                if (uVar11 != uVar10) {
                  if (puRam20103d84[uVar11] == 0) {
                    puRam20103d84[uVar11] = piVar26;
                  }
                  else {
                    *piVar26 = *piVar17;
                    *piVar17 = *(int *)puRam20103d84[uVar11];
                    *(int **)puRam20103d84[uVar11] = piVar17;
                    piVar17 = piVar26;
                    uVar11 = uVar10;
                  }
                }
                uVar10 = uVar11;
                piVar26 = piVar17;
                piVar18 = (int *)*piVar17;
              }
            }
          }
          else {
            if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
              puVar9 = (undefined4 *)FUN_0c9b1a94(puVar9);
            }
            if (puRam20103d88 < puVar9) {
              if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c4a0ae8;
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 << 2);
              bVar28 = puRam20103d84 != (undefined4 *)0x0;
              puVar25 = puRam20103d84;
              puRam20103d84 = puVar5;
              if (bVar28) {
LAB_0c49f2dc:
                FUN_0c9c1eac(puVar25,(int)puRam20103d88 << 2);
              }
              puRam20103d88 = puVar9;
              *puRam20103d84 = 0;
              if (puVar9 != (undefined4 *)0x1) goto LAB_0c49f2fa;
              if (piRam20103d8c != (int *)0x0) {
                uVar3 = 0;
                puVar5 = (undefined4 *)piRam20103d8c[1];
                goto LAB_0c49fb6a;
              }
            }
            else {
LAB_0c49f666:
              puVar5 = puRam20103d88;
              if (puVar9 < puRam20103d88) {
                fVar29 = (float)FPRoundInt((float)uRam20103d90 / fRam20103d94,0x20,1,0);
                puVar25 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
                if ((puRam20103d88 < (undefined4 *)0x3) ||
                   (((int)puRam20103d88 - 1U & (uint)puRam20103d88) != 0)) {
                  puVar25 = (undefined4 *)FUN_0c9b1a94();
                  if (puVar9 < puVar25) {
LAB_0c49f794:
                    puVar9 = puVar25;
                    if (puVar5 <= puVar25) goto LAB_0c49f38a;
                  }
                  else {
LAB_0c49fcb4:
                    puVar5 = puRam20103d84;
                    if (puVar9 == (undefined4 *)0x0) {
                      if (puRam20103d84 == (undefined4 *)0x0) {
                        puVar7 = (undefined4 *)0x0;
                        puRam20103d84 = puVar9;
                      }
                      else {
                        puRam20103d84 = puVar9;
                        FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
                        puVar7 = puRam20103d84;
                      }
                      puVar5 = (undefined4 *)0x0;
                      puVar25 = (undefined4 *)((int)puVar16 << 2);
                      puRam20103d88 = puVar9;
                      goto LAB_0c49f228;
                    }
                  }
LAB_0c49f6ac:
                  if ((undefined4 *)0x3fffffff < puVar9) goto LAB_0c4a0ae8;
                }
                else {
                  if ((undefined4 *)0x1 < puVar25) {
                    puVar25 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar25 + -1) & 0xff));
                    if (puVar9 < puVar25) goto LAB_0c49f794;
                    goto LAB_0c49f6ac;
                  }
                  if (puVar25 <= puVar9) goto LAB_0c49fcb4;
                  puVar9 = (undefined4 *)0x1;
                }
                puVar25 = (undefined4 *)FUN_0c9c1e5c((int)puVar9 * 4);
                puVar5 = puRam20103d84;
                bVar28 = puRam20103d84 != (undefined4 *)0x0;
                puRam20103d84 = puVar25;
                if (bVar28) {
                  FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
                }
                uVar3 = 0;
                puRam20103d88 = puVar9;
                *puRam20103d84 = 0;
                if (puVar9 == (undefined4 *)0x1) {
                  if (piRam20103d8c != (int *)0x0) {
                    puVar5 = (undefined4 *)piRam20103d8c[1];
                    goto LAB_0c4a08f6;
                  }
                }
                else {
                  iVar21 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103d84 + iVar21) = 0;
                    piVar26 = piRam20103d8c;
                    iVar21 = iVar21 + 4;
                  } while ((int)puVar9 * 4 - iVar21 != 0);
                  if (piRam20103d8c != (int *)0x0) {
                    uVar3 = (int)puVar9 - 1;
                    puVar5 = (undefined4 *)piRam20103d8c[1];
                    if ((uVar3 & (uint)puVar9) != 0) {
                      if (puVar9 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar9 * ((uint)puVar5 / (uint)puVar9));
                      }
                      puRam20103d84[(int)puVar5] = 0x20103d8c;
                      piVar18 = (int *)*piVar26;
joined_r0x0c49f730:
                      if (piVar18 != (int *)0x0) {
                        do {
                          piVar17 = piVar18;
                          puVar25 = (undefined4 *)piVar17[1];
                          if (puVar9 <= puVar25) {
                            puVar25 = (undefined4 *)
                                      ((int)puVar25 - (int)puVar9 * ((uint)puVar25 / (uint)puVar9));
                          }
                          if (puVar25 != puVar5) {
                            if (puRam20103d84[(int)puVar25] != 0) goto code_r0x0c49f748;
                            puRam20103d84[(int)puVar25] = piVar26;
                          }
                          piVar18 = (int *)*piVar17;
                          piVar26 = piVar17;
                          puVar5 = puVar25;
                          if ((int *)*piVar17 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c49f38a;
                    }
LAB_0c4a08f6:
                    piVar26 = piRam20103d8c;
                    puRam20103d84[(uint)puVar5 & uVar3] = 0x20103d8c;
                    uVar10 = (uint)puVar5 & uVar3;
                    piVar18 = (int *)*piVar26;
                    while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                      uVar11 = piVar17[1] & uVar3;
                      if (uVar11 != uVar10) {
                        if (puRam20103d84[uVar11] == 0) {
                          puRam20103d84[uVar11] = piVar26;
                        }
                        else {
                          *piVar26 = *piVar17;
                          *piVar17 = *(int *)puRam20103d84[uVar11];
                          *(int **)puRam20103d84[uVar11] = piVar17;
                          piVar17 = piVar26;
                          uVar11 = uVar10;
                        }
                      }
                      uVar10 = uVar11;
                      piVar26 = piVar17;
                      piVar18 = (int *)*piVar17;
                    }
                  }
                }
              }
            }
          }
LAB_0c49f38a:
          puVar7 = puRam20103d84;
          puVar5 = puRam20103d88;
          if (((int)puRam20103d88 - 1U & (uint)puRam20103d88) == 0) {
            puVar16 = (undefined4 *)((uint)puVar16 & (int)puRam20103d88 - 1U);
LAB_0c49f524:
            puVar25 = (undefined4 *)((int)puVar16 << 2);
            goto LAB_0c49f228;
          }
          if (puVar16 < puRam20103d88) goto LAB_0c49f524;
          iVar21 = (int)puVar16 - (int)puRam20103d88 * ((uint)puVar16 / (uint)puRam20103d88);
          puVar25 = (undefined4 *)(iVar21 * 4);
          piVar26 = (int *)puRam20103d84[iVar21];
          if (piVar26 == (int *)0x0) goto LAB_0c49f3b2;
LAB_0c49f232:
          *piVar19 = *piVar26;
          *piVar26 = (int)piVar19;
        }
        uRam20103d90 = uRam20103d90 + 1;
        if (puVar6 != &uStack_108) goto LAB_0c49f1a2;
        goto LAB_0c49ed82;
      }
      do {
        puRam20103d84[(int)puVar16] = 0;
        piVar19 = piRam20103d8c;
        puVar16 = (undefined4 *)((int)puVar16 + 1);
      } while (puVar6 != puVar16);
      piRam20103d8c = (int *)0x0;
      uRam20103d90 = 0;
      if (piVar19 == (int *)0x0) goto LAB_0c49f13c;
      piVar19[2] = 200;
      piVar19[3] = 0xc49cb71;
      piVar19[4] = 0xc49cb25;
      FUN_0c9c2ef4(piVar19 + 5,auStack_118);
      *(undefined1 *)(piVar19 + 8) = uStack_10c;
      puVar6 = (undefined4 *)piVar19[2];
      piVar26 = (int *)*piVar19;
      piVar19[1] = (int)puVar6;
      if (puRam20103d88 == (undefined4 *)0x0) {
        fVar29 = (float)FPRoundInt((float)(uRam20103d90 + 1) / fRam20103d94,0x20,1,0);
        puVar16 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (puVar16 < (undefined4 *)0x2) {
          puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103d84 != (undefined4 *)0x0) {
            puVar16 = (undefined4 *)0x2;
            puVar5 = puRam20103d84;
            puRam20103d84 = puVar6;
LAB_0c49f810:
            FUN_0c9c1eac(puVar5,(int)puRam20103d88 << 2);
            goto LAB_0c49f81e;
          }
          puVar16 = (undefined4 *)0x2;
          puRam20103d84 = puVar6;
          *puVar6 = 0;
          puRam20103d88 = (undefined4 *)0x2;
LAB_0c49f82c:
          iVar21 = 4;
          do {
            *(undefined4 *)((int)puRam20103d84 + iVar21) = 0;
            piVar18 = piRam20103d8c;
            iVar21 = iVar21 + 4;
          } while ((int)puVar16 * 4 - iVar21 != 0);
          if (piRam20103d8c != (int *)0x0) {
            uVar3 = (int)puVar16 - 1;
            puVar6 = (undefined4 *)piRam20103d8c[1];
            if ((uVar3 & (uint)puVar16) != 0) {
              if (puVar16 <= puVar6) {
                puVar6 = (undefined4 *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16))
                ;
              }
              puRam20103d84[(int)puVar6] = 0x20103d8c;
              piVar17 = (int *)*piVar18;
joined_r0x0c49f866:
              if (piVar17 != (int *)0x0) {
                do {
                  piVar23 = piVar17;
                  puVar5 = (undefined4 *)piVar23[1];
                  if (puVar16 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
                  }
                  if (puVar5 != puVar6) {
                    if (puRam20103d84[(int)puVar5] != 0) goto code_r0x0c49f878;
                    puRam20103d84[(int)puVar5] = piVar18;
                  }
                  piVar17 = (int *)*piVar23;
                  piVar18 = piVar23;
                  puVar6 = puVar5;
                  if ((int *)*piVar23 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c49f8b8;
            }
LAB_0c49fd20:
            piVar18 = piRam20103d8c;
            puRam20103d84[(uint)puVar6 & uVar3] = 0x20103d8c;
            uVar10 = (uint)puVar6 & uVar3;
            piVar17 = (int *)*piVar18;
            while (piVar23 = piVar17, piVar23 != (int *)0x0) {
              uVar11 = piVar23[1] & uVar3;
              if (uVar10 != uVar11) {
                if (puRam20103d84[uVar11] == 0) {
                  puRam20103d84[uVar11] = piVar18;
                }
                else {
                  *piVar18 = *piVar23;
                  *piVar23 = *(int *)puRam20103d84[uVar11];
                  *(int **)puRam20103d84[uVar11] = piVar23;
                  piVar23 = piVar18;
                  uVar11 = uVar10;
                }
              }
              uVar10 = uVar11;
              piVar18 = piVar23;
              piVar17 = (int *)*piVar23;
            }
          }
        }
        else {
          if (puVar16 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)0x1;
          }
          if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c49f94e;
LAB_0c49f7f6:
          if ((undefined4 *)0x3fffffff < puVar16) goto LAB_0c4a0ae8;
          puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar16 << 2);
          bVar28 = puRam20103d84 != (undefined4 *)0x0;
          puVar5 = puRam20103d84;
          puRam20103d84 = puVar6;
          if (bVar28) goto LAB_0c49f810;
LAB_0c49f81e:
          uVar3 = 0;
          puRam20103d88 = puVar16;
          *puRam20103d84 = 0;
          if (puVar16 != (undefined4 *)0x1) goto LAB_0c49f82c;
          if (piRam20103d8c != (int *)0x0) {
            puVar6 = (undefined4 *)piRam20103d8c[1];
            goto LAB_0c49fd20;
          }
        }
LAB_0c49f8b8:
        uVar10 = (int)puRam20103d88 - 1;
        puVar6 = (undefined4 *)piVar19[1];
        uVar3 = (uint)puRam20103d88 & uVar10;
LAB_0c49f8c6:
        puVar5 = puRam20103d88;
        puVar25 = puRam20103d84;
        if (uVar3 == 0) goto LAB_0c49f9c4;
        if (puRam20103d88 <= puVar6) {
          puVar6 = (undefined4 *)
                   ((int)puVar6 - (int)puRam20103d88 * ((uint)puVar6 / (uint)puRam20103d88));
        }
        piVar18 = (int *)puRam20103d84[(int)puVar6];
        if (piVar18 == (int *)0x0) goto LAB_0c49f9d0;
LAB_0c49f8de:
        *piVar19 = *piVar18;
        *piVar18 = (int)piVar19;
      }
      else {
        uVar10 = (int)puRam20103d88 - 1;
        uVar3 = (uint)puRam20103d88 & uVar10;
        if (uVar3 == 0) {
          puVar16 = (undefined4 *)((uint)puVar6 & uVar10);
        }
        else {
          puVar16 = puVar6;
          if (puRam20103d88 <= puVar6) {
            puVar16 = (undefined4 *)
                      ((int)puVar6 - (int)puRam20103d88 * ((uint)puVar6 / (uint)puRam20103d88));
          }
        }
        if (((int *)puRam20103d84[(int)puVar16] == (int *)0x0) ||
           (piVar18 = *(int **)puRam20103d84[(int)puVar16], piVar18 == (int *)0x0)) {
          fVar31 = (float)(uRam20103d90 + 1);
          fVar29 = (float)puRam20103d88 * fRam20103d94;
          if (fVar31 != fVar29 && fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29)))
          goto LAB_0c49f91a;
          goto LAB_0c49f8c6;
        }
        if (uVar3 == 0) {
          do {
            while (puVar6 != (undefined4 *)piVar18[1]) {
              if ((puVar16 != (undefined4 *)(uVar10 & (uint)piVar18[1])) ||
                 (piVar18 = (int *)*piVar18, piVar18 == (int *)0x0)) goto LAB_0c49fa3e;
            }
            if (piVar18[2] == piVar19[2]) goto LAB_0c49ed44;
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
        else {
          do {
            puVar5 = (undefined4 *)piVar18[1];
            if (puVar6 == puVar5) {
              if (piVar19[2] == piVar18[2]) goto LAB_0c49ed44;
            }
            else {
              if (puRam20103d88 <= puVar5) {
                puVar5 = (undefined4 *)
                         ((int)puVar5 - (int)puRam20103d88 * ((uint)puVar5 / (uint)puRam20103d88));
              }
              if (puVar16 != puVar5) break;
            }
            piVar18 = (int *)*piVar18;
          } while (piVar18 != (int *)0x0);
        }
LAB_0c49fa3e:
        fVar31 = (float)(uRam20103d90 + 1);
        fVar29 = (float)puRam20103d88 * fRam20103d94;
        if (fVar31 == fVar29 || fVar31 < fVar29 != (NAN(fVar31) || NAN(fVar29))) {
          uVar3 = (uint)puRam20103d88 & uVar10;
          goto LAB_0c49f8c6;
        }
LAB_0c49f91a:
        puVar6 = (undefined4 *)((int)puRam20103d88 * 2);
        if (puRam20103d88 < (undefined4 *)0x3) {
          fVar29 = (float)FPRoundInt(fVar31 / fRam20103d94,0x20,1,0);
          puVar16 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
          if (puVar16 < (undefined4 *)((int)puVar6 + 1)) {
            puVar16 = (undefined4 *)((int)puVar6 + 1);
          }
          if (((int)puVar16 - 1U & (uint)puVar16) == 0) goto LAB_0c49f7f6;
LAB_0c49f94e:
          puVar16 = (undefined4 *)FUN_0c9b1a94(puVar16);
LAB_0c49f95a:
          if (puRam20103d88 < puVar16) goto LAB_0c49f7f6;
          if (puVar16 < puRam20103d88) goto LAB_0c49f962;
          goto LAB_0c49f8b8;
        }
        fVar29 = (float)FPRoundInt(fVar31 / fRam20103d94,0x20,1,0);
        puVar5 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (uVar3 != 0) {
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        puVar16 = puVar6;
        if (puVar6 < puVar5) {
          puVar16 = puVar5;
        }
        if (puVar16 != (undefined4 *)0x1) {
          if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c49f94e;
          goto LAB_0c49f95a;
        }
        puVar16 = (undefined4 *)0x2;
LAB_0c49f962:
        puVar6 = puRam20103d88;
        fVar29 = (float)FPRoundInt((float)uRam20103d90 / fRam20103d94,0x20,1,0);
        puVar5 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (((undefined4 *)0x2 < puRam20103d88) &&
           (((int)puRam20103d88 - 1U & (uint)puRam20103d88) == 0)) {
          if ((undefined4 *)0x1 < puVar5) {
            puVar5 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
            if (puVar16 < puVar5) goto LAB_0c49fdde;
            goto LAB_0c49fde4;
          }
          if (puVar5 <= puVar16) goto LAB_0c49f992;
          puVar16 = (undefined4 *)0x1;
LAB_0c49fdec:
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar16 * 4);
          puVar6 = puRam20103d84;
          bVar28 = puRam20103d84 != (undefined4 *)0x0;
          puRam20103d84 = puVar5;
          if (bVar28) {
            FUN_0c9c1eac(puVar6,(int)puRam20103d88 << 2);
          }
          uVar3 = 0;
          puRam20103d88 = puVar16;
          *puRam20103d84 = 0;
          if (puVar16 == (undefined4 *)0x1) {
            if (piRam20103d8c != (int *)0x0) {
              puVar6 = (undefined4 *)piRam20103d8c[1];
LAB_0c4a0a3e:
              piVar18 = piRam20103d8c;
              puRam20103d84[(uint)puVar6 & uVar3] = 0x20103d8c;
              uVar10 = (uint)puVar6 & uVar3;
              piVar17 = (int *)*piVar18;
              while (piVar23 = piVar17, piVar23 != (int *)0x0) {
                uVar11 = piVar23[1] & uVar3;
                if (uVar10 != uVar11) {
                  if (puRam20103d84[uVar11] == 0) {
                    puRam20103d84[uVar11] = piVar18;
                  }
                  else {
                    *piVar18 = *piVar23;
                    *piVar23 = *(int *)puRam20103d84[uVar11];
                    *(int **)puRam20103d84[uVar11] = piVar23;
                    piVar23 = piVar18;
                    uVar11 = uVar10;
                  }
                }
                uVar10 = uVar11;
                piVar18 = piVar23;
                piVar17 = (int *)*piVar23;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)((int)puRam20103d84 + iVar21) = 0;
              piVar18 = piRam20103d8c;
              iVar21 = iVar21 + 4;
            } while ((int)puVar16 * 4 != iVar21);
            if (piRam20103d8c != (int *)0x0) {
              uVar3 = (int)puVar16 - 1;
              puVar6 = (undefined4 *)piRam20103d8c[1];
              if ((uVar3 & (uint)puVar16) == 0) goto LAB_0c4a0a3e;
              if (puVar16 <= puVar6) {
                puVar6 = (undefined4 *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16))
                ;
              }
              puRam20103d84[(int)puVar6] = 0x20103d8c;
              piVar17 = (int *)*piVar18;
              while (piVar23 = piVar17, piVar23 != (int *)0x0) {
                puVar5 = (undefined4 *)piVar23[1];
                if (puVar16 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
                }
                if (puVar5 != puVar6) {
                  if (puRam20103d84[(int)puVar5] == 0) {
                    puRam20103d84[(int)puVar5] = piVar18;
                  }
                  else {
                    *piVar18 = *piVar23;
                    *piVar23 = *(int *)puRam20103d84[(int)puVar5];
                    *(int **)puRam20103d84[(int)puVar5] = piVar23;
                    piVar23 = piVar18;
                    puVar5 = puVar6;
                  }
                }
                puVar6 = puVar5;
                piVar18 = piVar23;
                piVar17 = (int *)*piVar23;
              }
            }
          }
          goto LAB_0c49f8b8;
        }
        puVar5 = (undefined4 *)FUN_0c9b1a94();
        if (puVar16 < puVar5) {
LAB_0c49fdde:
          puVar16 = puVar5;
          if (puVar6 <= puVar5) goto LAB_0c49f8b8;
LAB_0c49fde4:
          if ((undefined4 *)0x3fffffff < puVar16) goto LAB_0c4a0ae8;
          goto LAB_0c49fdec;
        }
LAB_0c49f992:
        puVar6 = puRam20103d84;
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c49fde4;
        bVar28 = puRam20103d84 != (undefined4 *)0x0;
        puVar25 = puRam20103d84;
        puRam20103d84 = puVar16;
        if (bVar28) {
          FUN_0c9c1eac(puVar6,(int)puRam20103d88 << 2);
          puVar25 = puRam20103d84;
        }
        puVar5 = (undefined4 *)0x0;
        uVar10 = 0xffffffff;
        puVar6 = (undefined4 *)piVar19[1];
        puRam20103d88 = puVar16;
LAB_0c49f9c4:
        puVar6 = (undefined4 *)((uint)puVar6 & uVar10);
        piVar18 = (int *)puVar25[(int)puVar6];
        uVar3 = 0;
        if (piVar18 != (int *)0x0) goto LAB_0c49f8de;
LAB_0c49f9d0:
        *piVar19 = (int)piRam20103d8c;
        piRam20103d8c = piVar19;
        puRam20103d84[(int)puVar6] = 0x20103d8c;
        if (*piVar19 != 0) {
          puVar6 = *(undefined4 **)(*piVar19 + 4);
          if (uVar3 == 0) {
            puVar6 = (undefined4 *)((uint)puVar6 & uVar10);
          }
          else if (puVar5 <= puVar6) {
            puVar6 = (undefined4 *)((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
          }
          puRam20103d84[(int)puVar6] = piVar19;
        }
      }
      uRam20103d90 = uRam20103d90 + 1;
LAB_0c49ed44:
      if (piVar26 != (int *)0x0) {
        bVar1 = *(byte *)(piVar26 + 5);
        piVar19 = (int *)*piVar26;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar26[7],piVar26[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar26,0x24);
          }
          else {
            FUN_0c9c1eac(piVar26,0x24);
          }
          if (piVar19 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar19 + 5);
          piVar26 = piVar19;
          piVar19 = (int *)*piVar19;
        }
      }
LAB_0c49ed82:
      if ((int)(auStack_118[0] << 0x1f) < 0) {
        FUN_0c9c1eac(uStack_110,auStack_118[0] & 0xfffffffe);
      }
      iVar21 = iRam20103d80;
      uVar3 = uRam20103d7c;
      if ((int)(uRam20103d78 << 0x1f) < 0) {
        if (uRam20103d7c < 0xb) {
          uStack_108 = CONCAT31(uStack_108._1_3_,(char)(uRam20103d7c << 1));
          iVar4 = (int)&uStack_108 + 1;
        }
        else {
          if (0xffffffef < uRam20103d7c) goto LAB_0c4a0ae8;
          uVar10 = uRam20103d7c + 0x10 & 0xfffffff0;
          iVar4 = FUN_0c9c1e5c(uVar10);
          uStack_108 = uVar10 | 1;
          uStack_104 = uVar3;
          iStack_100 = iVar4;
        }
        func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
      }
      else {
        uStack_108 = uRam20103d78;
        uStack_104 = uRam20103d7c;
        iStack_100 = iRam20103d80;
      }
      puStack_27c = &uStack_108;
      uVar2 = FUN_0c439b3c();
      FUN_0c49d558(puStack_27c,0x20103d98,uVar2);
      if ((int)(uStack_108 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_100,uStack_108 & 0xfffffffe);
      }
      iVar21 = iRam20103d80;
      uVar3 = uRam20103d7c;
      if ((int)(uRam20103d78 << 0x1f) < 0) {
        if (uRam20103d7c < 0xb) {
          uStack_108 = CONCAT31(uStack_108._1_3_,(char)(uRam20103d7c << 1));
          iVar4 = (int)&uStack_108 + 1;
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
            return 0;
          }
          uVar10 = uRam20103d7c + 0x10 & 0xfffffff0;
          iVar4 = FUN_0c9c1e5c(uVar10);
          uStack_108 = uVar10 | 1;
          uStack_104 = uVar3;
          iStack_100 = iVar4;
        }
        func_0x0c595c58(iVar4,iVar21,uVar3 + 1);
      }
      else {
        uStack_108 = uRam20103d78;
        uStack_104 = uRam20103d7c;
        iStack_100 = iRam20103d80;
      }
      uVar2 = FUN_0c439b3c();
      uVar2 = FUN_0c49ddcc(puStack_27c,0x20103d84,uVar2);
      if (-1 < (int)(uStack_108 << 0x1f)) {
        return uVar2;
      }
      uVar2 = FUN_0c9c1e9c(iStack_100,uStack_108 & 0xfffffffe);
      return uVar2;
    }
  }
  puStack_27c = &uStack_108;
LAB_0c49edf6:
  puVar6 = puStack_27c + 7;
LAB_0c49ee00:
  do {
    puVar16 = puRam20103d9c;
    puVar5 = (undefined4 *)puVar6[-7];
    if (puRam20103d9c == (undefined4 *)0x0) {
      iVar21 = 0;
    }
    else {
      uVar3 = (int)puRam20103d9c - 1;
      if (((uint)puRam20103d9c & uVar3) == 0) {
        puVar25 = (undefined4 *)((uint)puVar5 & uVar3);
      }
      else {
        puVar25 = puVar5;
        if (puRam20103d9c <= puVar5) {
          puVar25 = (undefined4 *)
                    ((int)puVar5 - (int)puRam20103d9c * ((uint)puVar5 / (uint)puRam20103d9c));
        }
      }
      iVar21 = (int)puVar25 << 2;
      if (((int *)puRam20103d98[(int)puVar25] != (int *)0x0) &&
         (piVar19 = *(int **)puRam20103d98[(int)puVar25], piVar19 != (int *)0x0)) {
        if (((uint)puRam20103d9c & uVar3) == 0) {
          do {
            while (puVar5 != (undefined4 *)piVar19[1]) {
              if ((puVar25 != (undefined4 *)((uint)piVar19[1] & uVar3)) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c49f092;
            }
            if (puVar5 == (undefined4 *)piVar19[2]) goto LAB_0c49ee7c;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            puVar7 = (undefined4 *)piVar19[1];
            if (puVar5 == puVar7) {
              if (puVar5 == (undefined4 *)piVar19[2]) goto LAB_0c49ee7c;
            }
            else {
              if (puRam20103d9c <= puVar7) {
                puVar7 = (undefined4 *)
                         ((int)puVar7 - (int)puRam20103d9c * ((uint)puVar7 / (uint)puRam20103d9c));
              }
              if (puVar25 != puVar7) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
LAB_0c49f092:
    piVar19 = (int *)FUN_0c9c1e5c(0x24);
    if (piVar19 != (int *)0xfffffff8) {
      piVar19[2] = puVar6[-7];
      piVar19[4] = puVar6[-5];
      piVar19[3] = puVar6[-6];
      if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
        uVar3 = puVar6[-3];
        uVar2 = puVar6[-2];
        if (uVar3 < 0xb) {
          *(char *)(piVar19 + 5) = (char)(uVar3 << 1);
          iVar4 = (int)piVar19 + 0x15;
        }
        else {
          if (0xffffffef < uVar3) goto LAB_0c4a0ae8;
          uVar27 = uVar3 + 0x10 & 0xfffffff0;
          iVar4 = FUN_0c9c1e5c(uVar27);
          piVar19[6] = uVar3;
          piVar19[7] = iVar4;
          piVar19[5] = uVar27 | 1;
        }
        func_0x0c595c58(iVar4,uVar2,uVar3 + 1);
      }
      else {
        iVar4 = puVar6[-3];
        iVar8 = puVar6[-2];
        piVar19[5] = puVar6[-4];
        piVar19[6] = iVar4;
        piVar19[7] = iVar8;
      }
      *(undefined1 *)(piVar19 + 8) = *(undefined1 *)(puVar6 + -1);
    }
    *piVar19 = 0;
    fVar29 = fRam20103da8;
    fVar30 = (float)(uRam20103da4 + 1);
    fVar31 = (float)puVar16 * fRam20103da8;
    piVar19[1] = (int)puVar5;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      puVar25 = puRam20103d98;
      if (puVar16 == (undefined4 *)0x0) {
        puVar25 = (undefined4 *)0x1;
        goto LAB_0c49f3ee;
      }
LAB_0c49f110:
      piVar26 = *(int **)((int)puVar25 + iVar21);
      if (piVar26 != (int *)0x0) goto LAB_0c49f11a;
LAB_0c49f4f4:
      piVar26 = piVar19;
      *piVar19 = (int)piRam20103da0;
      piRam20103da0 = piVar26;
      *(undefined4 *)((int)puVar25 + iVar21) = 0x20103da0;
      if (*piVar19 != 0) {
        puVar5 = *(undefined4 **)(*piVar19 + 4);
        if (((uint)puVar16 & (int)puVar16 - 1U) == 0) {
          puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar16 - 1U);
        }
        else if (puVar16 <= puVar5) {
          puVar5 = (undefined4 *)((int)puVar5 - (int)puVar16 * ((uint)puVar5 / (uint)puVar16));
        }
        puRam20103d98[(int)puVar5] = piVar19;
      }
    }
    else {
      puVar25 = (undefined4 *)((int)puVar16 * 2);
      if (puVar16 < (undefined4 *)0x3) {
        puVar25 = (undefined4 *)((int)puVar25 + 1);
      }
      else if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
        puVar25 = (undefined4 *)((int)puVar25 + 1);
      }
LAB_0c49f3ee:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      puVar7 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (puVar7 < puVar25) {
        puVar7 = puVar25;
      }
      if (puVar7 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam20103d9c) {
          puVar7 = (undefined4 *)0x2;
          goto LAB_0c49f53e;
        }
        puVar16 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103d98 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x2;
          puVar25 = puRam20103d98;
          puRam20103d98 = puVar16;
          goto LAB_0c49f436;
        }
        puRam20103d98 = puVar16;
        *puVar16 = 0;
        puVar7 = (undefined4 *)0x2;
        puRam20103d9c = (undefined4 *)0x2;
LAB_0c49f450:
        iVar21 = 4;
        do {
          *(undefined4 *)((int)puRam20103d98 + iVar21) = 0;
          piVar26 = piRam20103da0;
          iVar21 = iVar21 + 4;
        } while ((int)puVar7 * 4 != iVar21);
        if (piRam20103da0 != (int *)0x0) {
          uVar3 = (int)puVar7 - 1;
          puVar16 = (undefined4 *)piRam20103da0[1];
          if ((uVar3 & (uint)puVar7) != 0) {
            if (puVar7 <= puVar16) {
              puVar16 = (undefined4 *)((int)puVar16 - (int)puVar7 * ((uint)puVar16 / (uint)puVar7));
            }
            puRam20103d98[(int)puVar16] = 0x20103da0;
            piVar18 = (int *)*piVar26;
joined_r0x0c49f488:
            if (piVar18 != (int *)0x0) {
              do {
                piVar17 = piVar18;
                puVar25 = (undefined4 *)piVar17[1];
                if (puVar7 <= puVar25) {
                  puVar25 = (undefined4 *)
                            ((int)puVar25 - (int)puVar7 * ((uint)puVar25 / (uint)puVar7));
                }
                if (puVar25 != puVar16) {
                  if (puRam20103d98[(int)puVar25] != 0) goto code_r0x0c49f498;
                  puRam20103d98[(int)puVar25] = piVar26;
                }
                piVar18 = (int *)*piVar17;
                piVar26 = piVar17;
                puVar16 = puVar25;
                if ((int *)*piVar17 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c49f4d2;
          }
LAB_0c49fafa:
          piVar26 = piRam20103da0;
          puRam20103d98[(uint)puVar16 & uVar3] = 0x20103da0;
          uVar27 = (uint)puVar16 & uVar3;
          piVar18 = (int *)*piVar26;
          while (piVar17 = piVar18, piVar17 != (int *)0x0) {
            while (uVar20 = piVar17[1] & uVar3, uVar20 != uVar27) {
              if (puRam20103d98[uVar20] == 0) {
                puRam20103d98[uVar20] = piVar26;
                break;
              }
              *piVar26 = *piVar17;
              *piVar17 = *(int *)puRam20103d98[uVar20];
              *(int **)puRam20103d98[uVar20] = piVar17;
              piVar17 = (int *)*piVar26;
              if (piVar17 == (int *)0x0) goto LAB_0c49f4d2;
            }
            uVar27 = uVar20;
            piVar26 = piVar17;
            piVar18 = (int *)*piVar17;
          }
        }
      }
      else {
        if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
          puVar7 = (undefined4 *)FUN_0c9b1a94(puVar7);
        }
        if (puRam20103d9c < puVar7) {
          if ((undefined4 *)0x3fffffff < puVar7) goto LAB_0c4a0ae8;
          puVar16 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 << 2);
          bVar28 = puRam20103d98 != (undefined4 *)0x0;
          puVar25 = puRam20103d98;
          puRam20103d98 = puVar16;
          if (bVar28) {
LAB_0c49f436:
            FUN_0c9c1eac(puVar25,(int)puRam20103d9c << 2);
          }
          puRam20103d9c = puVar7;
          *puRam20103d98 = 0;
          if (puVar7 != (undefined4 *)0x1) goto LAB_0c49f450;
          if (piRam20103da0 != (int *)0x0) {
            uVar3 = 0;
            puVar16 = (undefined4 *)piRam20103da0[1];
            goto LAB_0c49fafa;
          }
        }
        else {
LAB_0c49f53e:
          puVar16 = puRam20103d9c;
          if (puVar7 < puRam20103d9c) {
            fVar29 = (float)FPRoundInt((float)uRam20103da4 / fRam20103da8,0x20,1,0);
            puVar25 = (undefined4 *)((uint)(0.0 < fVar29) * (int)fVar29);
            if ((puRam20103d9c < (undefined4 *)0x3) ||
               (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) != 0)) {
              puVar25 = (undefined4 *)FUN_0c9b1a94();
              if (puVar7 < puVar25) {
LAB_0c49f652:
                puVar7 = puVar25;
                if (puVar16 <= puVar25) goto LAB_0c49f4d2;
              }
              else {
LAB_0c49fce6:
                puVar16 = puRam20103d98;
                if (puVar7 == (undefined4 *)0x0) {
                  if (puRam20103d98 == (undefined4 *)0x0) {
                    puVar25 = (undefined4 *)0x0;
                    puRam20103d98 = puVar7;
                  }
                  else {
                    puRam20103d98 = puVar7;
                    FUN_0c9c1eac(puVar16,(int)puRam20103d9c << 2);
                    puVar25 = puRam20103d98;
                  }
                  puVar16 = (undefined4 *)0x0;
                  iVar21 = (int)puVar5 << 2;
                  puRam20103d9c = puVar7;
                  goto LAB_0c49f110;
                }
              }
LAB_0c49f586:
              if ((undefined4 *)0x3fffffff < puVar7) goto LAB_0c4a0ae8;
            }
            else {
              if ((undefined4 *)0x1 < puVar25) {
                puVar25 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar25 + -1) & 0xff));
                if (puVar7 < puVar25) goto LAB_0c49f652;
                goto LAB_0c49f586;
              }
              if (puVar25 <= puVar7) goto LAB_0c49fce6;
              puVar7 = (undefined4 *)0x1;
            }
            puVar25 = (undefined4 *)FUN_0c9c1e5c((int)puVar7 * 4);
            puVar16 = puRam20103d98;
            bVar28 = puRam20103d98 != (undefined4 *)0x0;
            puRam20103d98 = puVar25;
            if (bVar28) {
              FUN_0c9c1eac(puVar16,(int)puRam20103d9c << 2);
            }
            uVar3 = 0;
            puRam20103d9c = puVar7;
            *puRam20103d98 = 0;
            if (puVar7 == (undefined4 *)0x1) {
              if (piRam20103da0 != (int *)0x0) {
                puVar16 = (undefined4 *)piRam20103da0[1];
LAB_0c4a0964:
                piVar26 = piRam20103da0;
                puRam20103d98[(uint)puVar16 & uVar3] = 0x20103da0;
                uVar27 = (uint)puVar16 & uVar3;
                piVar18 = (int *)*piVar26;
                while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                  uVar20 = piVar17[1] & uVar3;
                  if (uVar20 != uVar27) {
                    if (puRam20103d98[uVar20] == 0) {
                      puRam20103d98[uVar20] = piVar26;
                    }
                    else {
                      *piVar26 = *piVar17;
                      *piVar17 = *(int *)puRam20103d98[uVar20];
                      *(int **)puRam20103d98[uVar20] = piVar17;
                      piVar17 = piVar26;
                      uVar20 = uVar27;
                    }
                  }
                  uVar27 = uVar20;
                  piVar26 = piVar17;
                  piVar18 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)((int)puRam20103d98 + iVar21) = 0;
                piVar26 = piRam20103da0;
                iVar21 = iVar21 + 4;
              } while ((int)puVar7 * 4 != iVar21);
              if (piRam20103da0 != (int *)0x0) {
                uVar3 = (int)puVar7 - 1;
                puVar16 = (undefined4 *)piRam20103da0[1];
                if ((uVar3 & (uint)puVar7) == 0) goto LAB_0c4a0964;
                if (puVar7 <= puVar16) {
                  puVar16 = (undefined4 *)
                            ((int)puVar16 - (int)puVar7 * ((uint)puVar16 / (uint)puVar7));
                }
                puRam20103d98[(int)puVar16] = 0x20103da0;
                piVar18 = (int *)*piVar26;
                while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                  puVar25 = (undefined4 *)piVar17[1];
                  if (puVar7 <= puVar25) {
                    puVar25 = (undefined4 *)
                              ((int)puVar25 - (int)puVar7 * ((uint)puVar25 / (uint)puVar7));
                  }
                  if (puVar25 != puVar16) {
                    if (puRam20103d98[(int)puVar25] == 0) {
                      puRam20103d98[(int)puVar25] = piVar26;
                    }
                    else {
                      *piVar26 = *piVar17;
                      *piVar17 = *(int *)puRam20103d98[(int)puVar25];
                      *(int **)puRam20103d98[(int)puVar25] = piVar17;
                      piVar17 = piVar26;
                      puVar25 = puVar16;
                    }
                  }
                  puVar16 = puVar25;
                  piVar26 = piVar17;
                  piVar18 = (int *)*piVar17;
                }
              }
            }
          }
        }
      }
LAB_0c49f4d2:
      puVar16 = puRam20103d9c;
      puVar25 = puRam20103d98;
      if (((int)puRam20103d9c - 1U & (uint)puRam20103d9c) == 0) {
        puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam20103d9c - 1U);
LAB_0c49f52c:
        iVar21 = (int)puVar5 << 2;
        goto LAB_0c49f110;
      }
      if (puVar5 < puRam20103d9c) goto LAB_0c49f52c;
      iVar4 = (int)puVar5 - (int)puRam20103d9c * ((uint)puVar5 / (uint)puRam20103d9c);
      iVar21 = iVar4 * 4;
      piVar26 = (int *)puRam20103d98[iVar4];
      if (piVar26 == (int *)0x0) goto LAB_0c49f4f4;
LAB_0c49f11a:
      *piVar19 = *piVar26;
      *piVar26 = (int)piVar19;
    }
    uRam20103da4 = uRam20103da4 + 1;
    bVar28 = puVar6 != &uStack_28;
    puVar6 = puVar6 + 7;
  } while (bVar28);
  goto joined_r0x0c49eb20;
code_r0x0c49ff68:
  *piVar18 = *piVar17;
  *piVar17 = *(int *)puRam20103d98[(int)puVar5];
  *(int **)puRam20103d98[(int)puVar5] = piVar17;
  piVar17 = (int *)*piVar18;
  goto joined_r0x0c49ff58;
LAB_0c49ee7c:
  bVar28 = puVar6 == &uStack_28;
  puVar6 = puVar6 + 7;
  if (bVar28) goto joined_r0x0c49eb20;
  goto LAB_0c49ee00;
code_r0x0c49f498:
  *piVar26 = *piVar17;
  *piVar17 = *(int *)puRam20103d98[(int)puVar25];
  *(int **)puRam20103d98[(int)puVar25] = piVar17;
  piVar18 = (int *)*piVar26;
  goto joined_r0x0c49f488;
joined_r0x0c49f26e:
  if (puVar6 == &uStack_108) goto LAB_0c49ed82;
LAB_0c49f1a2:
  puVar6 = puVar6 + 7;
  puVar16 = (undefined4 *)puVar6[-7];
  puVar5 = puRam20103d88;
  goto joined_r0x0c49f14e;
code_r0x0c49f748:
  *piVar26 = *piVar17;
  *piVar17 = *(int *)puRam20103d84[(int)puVar25];
  *(int **)puRam20103d84[(int)puVar25] = piVar17;
  piVar18 = (int *)*piVar26;
  goto joined_r0x0c49f730;
code_r0x0c49f34a:
  *piVar26 = *piVar17;
  *piVar17 = *(int *)puRam20103d84[(int)puVar25];
  *(int **)puRam20103d84[(int)puVar25] = piVar17;
  piVar18 = (int *)*piVar26;
  goto joined_r0x0c49f338;
code_r0x0c49f878:
  *piVar18 = *piVar23;
  *piVar23 = *(int *)puRam20103d84[(int)puVar5];
  *(int **)puRam20103d84[(int)puVar5] = piVar23;
  piVar17 = (int *)*piVar18;
  goto joined_r0x0c49f866;
}


