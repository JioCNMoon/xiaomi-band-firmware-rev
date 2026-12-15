// FUN_0c50e3b8 @ 0xc50e3b8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c50e3b8(uint param_1,uint *param_2)

{
  code cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  code *pcVar15;
  code *pcVar16;
  code *pcVar17;
  int *piVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  int iVar30;
  bool bVar31;
  int iStackY_1d0;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_160;
  uint uStack_15c;
  code *pcStack_158;
  uint uStack_154;
  uint uStack_150;
  code *pcStack_14c;
  uint uStack_148;
  uint uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  code *pcStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char cStack_120;
  undefined2 uStack_11f;
  undefined1 uStack_11d;
  code *pcStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  code *pcStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  code *pcStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  undefined2 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  code *pcStack_e8;
  uint uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  code *pcStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  code *pcStack_cc;
  undefined4 uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  undefined1 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  code *pcStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  code *pcStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  code *pcStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined2 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  code *pcStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  code *pcStack_58;
  uint uStack_54;
  uint uStack_50;
  code *pcStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  int iStack_34;
  code *pcStack_30;
  uint uStack_2c;
  
  uStack_11f = uRam2cc275f4;
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar19 = param_2[1];
  }
  else {
    uVar19 = (uint)(byte)((byte)*param_2 >> 1);
  }
  uStack_11d = 0;
  uStack_128 = CONCAT31((int3)uRam2cc275ec,0x14);
  uStack_124._1_3_ = (undefined3)uRam2cc275f0;
  uStack_124 = CONCAT31(uStack_124._1_3_,(char)((uint)uRam2cc275ec >> 0x18));
  cStack_120 = (char)((uint)uRam2cc275f0 >> 0x18);
  if (uVar19 != 0) {
    FUN_0c9c32e4(&uStack_a8,0x2cc275f8,param_2);
    uVar19 = uStack_a0;
    if (-1 < (int)uStack_a8 << 0x1f) {
      uVar19 = (int)&uStack_a8 + 1;
    }
    FUN_0c9c25bc(&uStack_128,uVar19);
    if ((int)uStack_a8 << 0x1f < 0) {
      FUN_0c9c1eac(uStack_a0,(uint)uStack_a8 & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)param_2[3] << 0x1f) < 0) {
    uVar19 = param_2[4];
  }
  else {
    uVar19 = (uint)(byte)((byte)param_2[3] >> 1);
  }
  if (uVar19 != 0) {
    FUN_0c9c32e4(&uStack_a8,0x2cc27604,param_2 + 3);
    uVar19 = uStack_a0;
    if (-1 < (int)uStack_a8 << 0x1f) {
      uVar19 = (int)&uStack_a8 + 1;
    }
    FUN_0c9c25bc(&uStack_128,uVar19);
    if ((int)uStack_a8 << 0x1f < 0) {
      FUN_0c9c1eac(uStack_a0,(uint)uStack_a8 & 0xfffffffe);
    }
  }
  if ((int)((uint)(byte)param_2[6] << 0x1f) < 0) {
    uVar19 = param_2[7];
  }
  else {
    uVar19 = (uint)(byte)((byte)param_2[6] >> 1);
  }
  if (uVar19 != 0) {
    FUN_0c9c32e4(&uStack_a8,0x2cc269c0,param_2 + 6);
    uVar19 = uStack_a0;
    if (-1 < (int)uStack_a8 << 0x1f) {
      uVar19 = (int)&uStack_a8 + 1;
    }
    FUN_0c9c25bc(&uStack_128,uVar19);
    if ((int)uStack_a8 << 0x1f < 0) {
      FUN_0c9c1eac(uStack_a0,(uint)uStack_a8 & 0xfffffffe);
    }
  }
  if ((int)(uStack_128 << 0x1f) < 0) {
    iVar10 = CONCAT13(uStack_11d,CONCAT21(uStack_11f,cStack_120));
  }
  else {
    iVar10 = (int)&uStack_128 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc27660,0x2cbe493c,0x41,iVar10);
  if ((int)(uStack_128 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_11d,CONCAT21(uStack_11f,cStack_120)),uStack_128 & 0xfffffffe);
  }
  uStack_160 = 0;
  uStack_15c = 0;
  pcStack_158 = (code *)0x0;
  pcStack_14c = (code *)0x0;
  uStack_154 = 0;
  uStack_150 = 0;
  iStack_140 = 0;
  uStack_148 = 0;
  uStack_144 = 0;
  iStack_134 = 2;
  pcStack_130 = (code *)0x2;
  uStack_13c = 0;
  iStack_138 = 2;
  uStack_12c = 2;
  iVar7 = FUN_0c50d658(param_1,&uStack_160,param_2);
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2763c,0x2cbe493c,0x45,iVar10);
    piVar8 = (int *)0xffffffff;
    goto LAB_0c50e794;
  }
  puVar20 = *(undefined4 **)(param_1 + 0x1c);
  pcVar15 = *(code **)*puVar20;
  uVar19 = (uint)(byte)*param_2 << 0x1f;
  uStack_128 = param_1;
  if ((int)uVar19 < 0) {
    uVar21 = param_2[1];
    uVar27 = param_2[2];
    if (uVar21 < 0xb) {
      uStack_124 = CONCAT31(uStack_124._1_3_,(char)(uVar21 << 1));
      pcVar17 = (code *)((int)&uStack_124 + 1);
    }
    else {
      pcVar16 = pcVar15;
      if (0xffffffef < uVar21) goto LAB_0c50ee3a;
      uVar19 = uVar21 + 0x10 & 0xfffffff0;
      pcVar17 = (code *)FUN_0c9c1e5c(uVar19);
      uStack_124 = uVar19 | 1;
      cStack_120 = (char)uVar21;
      uStack_11f = (undefined2)(uVar21 >> 8);
      uStack_11d = (undefined1)(uVar21 >> 0x18);
      pcStack_11c = pcVar17;
    }
    pcVar16 = (code *)(uVar21 + 1);
    func_0x0c595c58(pcVar17,uVar27);
  }
  else {
    uStack_124 = *param_2;
    uVar19 = param_2[1];
    pcVar16 = (code *)param_2[2];
    cStack_120 = (char)uVar19;
    uStack_11f = (undefined2)(uVar19 >> 8);
    uStack_11d = (undefined1)(uVar19 >> 0x18);
    pcStack_11c = pcVar16;
  }
  uVar19 = (uint)(byte)param_2[3];
  if ((int)(uVar19 << 0x1f) < 0) {
    uVar21 = param_2[4];
    uVar27 = param_2[5];
    if (uVar21 < 0xb) {
      uStack_118 = CONCAT31(uStack_118._1_3_,(char)(uVar21 << 1));
      pcVar17 = (code *)((int)&uStack_118 + 1);
    }
    else {
      if (0xffffffef < uVar21) goto LAB_0c50ee3a;
      uVar19 = uVar21 + 0x10 & 0xfffffff0;
      pcVar17 = (code *)FUN_0c9c1e5c(uVar19);
      uStack_118 = uVar19 | 1;
      uStack_114 = uVar21;
      pcStack_110 = pcVar17;
    }
    pcVar16 = (code *)(uVar21 + 1);
    func_0x0c595c58(pcVar17,uVar27);
  }
  else {
    uStack_118 = param_2[3];
    uStack_114 = param_2[4];
    pcVar16 = (code *)param_2[5];
    pcStack_110 = pcVar16;
  }
  uVar19 = (uint)(byte)param_2[6];
  if ((int)(uVar19 << 0x1f) < 0) {
    uVar21 = param_2[7];
    uVar27 = param_2[8];
    if (uVar21 < 0xb) {
      uStack_10c = CONCAT31(uStack_10c._1_3_,(char)(uVar21 << 1));
      pcVar17 = (code *)((int)&uStack_10c + 1);
    }
    else {
      if (0xffffffef < uVar21) goto LAB_0c50ee3a;
      uVar19 = uVar21 + 0x10 & 0xfffffff0;
      pcVar17 = (code *)FUN_0c9c1e5c(uVar19);
      uStack_10c = uVar19 | 1;
      uStack_108 = uVar21;
      pcStack_104 = pcVar17;
    }
    func_0x0c595c58(pcVar17,uVar27,uVar21 + 1);
  }
  else {
    uStack_10c = param_2[6];
    uStack_108 = param_2[7];
    pcStack_104 = (code *)param_2[8];
  }
  uVar19 = (uint)(byte)param_2[9];
  if ((int)(uVar19 << 0x1f) < 0) {
    uVar21 = param_2[10];
    uVar27 = param_2[0xb];
    if (uVar21 < 0xb) {
      uStack_100 = CONCAT31(uStack_100._1_3_,(char)(uVar21 << 1));
      uVar19 = (int)&uStack_100 + 1;
    }
    else {
      pcVar16 = (code *)(uVar19 << 0x1f);
      if (0xffffffef < uVar21) goto LAB_0c50ee3a;
      uVar29 = uVar21 + 0x10 & 0xfffffff0;
      uVar19 = FUN_0c9c1e5c(uVar29);
      uStack_100 = uVar29 | 1;
      uStack_fc = uVar21;
      uStack_f8 = uVar19;
    }
    func_0x0c595c58(uVar19,uVar27,uVar21 + 1);
  }
  else {
    uStack_100 = param_2[9];
    uStack_fc = param_2[10];
    uStack_f8 = param_2[0xb];
  }
  pcVar17 = pcStack_158;
  uVar21 = uStack_15c;
  uStack_f4 = (undefined2)param_2[0xc];
  uStack_f0 = param_2[0xd];
  uStack_ec = param_2[0xe];
  pcStack_e8 = (code *)param_2[0xf];
  uVar19 = param_2[0x10];
  uStack_e4 = uVar19;
  if ((uStack_160 & 1) == 0) {
    uStack_e0 = uStack_160;
    uStack_dc = uStack_15c;
    pcStack_d8 = pcStack_158;
    pcVar16 = pcStack_158;
  }
  else {
    if (uStack_15c < 0xb) {
      uStack_e0 = CONCAT31(uStack_e0._1_3_,(char)(uStack_15c << 1));
      pcVar9 = (code *)((int)&uStack_e0 + 1);
    }
    else {
      pcVar16 = pcStack_e8;
      if (0xffffffef < uStack_15c) goto LAB_0c50ee3a;
      uVar19 = uStack_15c + 0x10 & 0xfffffff0;
      pcVar9 = (code *)FUN_0c9c1e5c(uVar19);
      uStack_e0 = uVar19 | 1;
      uStack_dc = uVar21;
      pcStack_d8 = pcVar9;
    }
    pcVar16 = (code *)(uVar21 + 1);
    func_0x0c595c58(pcVar9,pcVar17);
  }
  pcVar17 = pcStack_14c;
  uVar21 = uStack_150;
  uVar19 = uStack_154 << 0x1f;
  if ((int)uVar19 < 0) {
    if (uStack_150 < 0xb) {
      uStack_d4 = CONCAT31(uStack_d4._1_3_,(char)(uStack_150 << 1));
      pcVar9 = (code *)((int)&uStack_d4 + 1);
    }
    else {
      if (0xffffffef < uStack_150) goto LAB_0c50ee3a;
      uVar19 = uStack_150 + 0x10 & 0xfffffff0;
      pcVar9 = (code *)FUN_0c9c1e5c(uVar19);
      uStack_d4 = uVar19 | 1;
      uStack_d0 = uVar21;
      pcStack_cc = pcVar9;
    }
    pcVar16 = (code *)(uVar21 + 1);
    func_0x0c595c58(pcVar9,pcVar17);
  }
  else {
    uStack_d4 = uStack_154;
    uStack_d0 = uStack_150;
    pcStack_cc = pcStack_14c;
    pcVar16 = pcStack_14c;
  }
  iVar10 = iStack_140;
  uVar21 = uStack_144;
  uVar19 = uStack_148 & 0xff;
  if ((int)(uVar19 << 0x1f) < 0) {
    if (uStack_144 < 0xb) {
      uStack_c8 = CONCAT31(uStack_c8._1_3_,(char)(uStack_144 << 1));
      iVar7 = (int)&uStack_c8 + 1;
    }
    else {
      if (0xffffffef < uStack_144) goto LAB_0c50ee3a;
      uVar19 = uStack_144 + 0x10 & 0xfffffff0;
      iVar7 = FUN_0c9c1e5c(uVar19);
      uStack_c8 = uVar19 | 1;
      uStack_c4 = uVar21;
      iStack_c0 = iVar7;
    }
    func_0x0c595c58(iVar7,iVar10,uVar21 + 1);
  }
  else {
    uStack_c8 = uStack_148;
    uStack_c4 = uStack_144;
    iStack_c0 = iStack_140;
  }
  uVar3 = (undefined1)uStack_13c;
  uStack_bc = (undefined1)uStack_13c;
  iStack_b8 = iStack_138;
  iStack_b4 = iStack_134;
  pcStack_b0 = pcStack_130;
  uStack_ac = uStack_12c;
  pcVar16 = pcStack_130;
  piVar8 = (int *)FUN_0c9c1e5c(0x84);
  pcVar17 = pcStack_11c;
  uVar21 = uStack_124 & 1;
  if (piVar8 == (int *)0x0) {
    uStack_16c = uStack_118 & 1;
    uStack_170 = uStack_10c & 1;
    uStack_174 = uStack_100 & 1;
    uVar29 = uStack_c8 & 1;
    uVar27 = uStack_d4 & 1;
    uVar19 = uStack_e0 & 1;
  }
  else {
    uStack_a8 = (int *)uStack_128;
    if (uVar21 == 0) {
      uStack_a0 = CONCAT13(uStack_11d,CONCAT21(uStack_11f,cStack_120));
      uStack_a4 = uStack_124;
      pcStack_9c = pcStack_11c;
      pcVar16 = pcStack_11c;
    }
    else {
      uVar27 = CONCAT13(uStack_11d,CONCAT21(uStack_11f,cStack_120));
      if (uVar27 < 0xb) {
        uStack_a4 = CONCAT31(uStack_a4._1_3_,cStack_120 << 1);
        pcVar9 = (code *)((int)&uStack_a4 + 1);
      }
      else {
        uVar19 = uVar21;
        if (0xffffffef < uVar27) goto LAB_0c50ee3a;
        uVar19 = uVar27 + 0x10 & 0xfffffff0;
        pcVar9 = (code *)FUN_0c9c1e5c(uVar19);
        uStack_a4 = uVar19 | 1;
        uStack_a0 = uVar27;
        pcStack_9c = pcVar9;
      }
      pcVar16 = (code *)(uVar27 + 1);
      func_0x0c595c58(pcVar9,pcVar17);
    }
    pcVar17 = pcStack_110;
    uVar27 = uStack_114;
    uStack_16c = uStack_118 & 1;
    if ((uStack_118 & 1) == 0) {
      uStack_98 = uStack_118;
      uStack_94 = uStack_114;
      pcStack_90 = pcStack_110;
      pcVar16 = pcStack_110;
    }
    else {
      if (uStack_114 < 0xb) {
        uStack_98 = CONCAT31(uStack_98._1_3_,(char)(uStack_114 << 1));
        pcVar9 = (code *)((int)&uStack_98 + 1);
      }
      else {
        uVar19 = uStack_16c;
        if (0xffffffef < uStack_114) goto LAB_0c50ee3a;
        uVar19 = uStack_114 + 0x10 & 0xfffffff0;
        pcVar9 = (code *)FUN_0c9c1e5c(uVar19);
        uStack_98 = uVar19 | 1;
        uStack_94 = uVar27;
        pcStack_90 = pcVar9;
      }
      pcVar16 = (code *)(uVar27 + 1);
      func_0x0c595c58(pcVar9,pcVar17);
    }
    pcVar17 = pcStack_104;
    uVar27 = uStack_108;
    uStack_170 = uStack_10c & 1;
    if ((uStack_10c & 1) == 0) {
      uStack_8c = uStack_10c;
      uStack_88 = uStack_108;
      pcStack_84 = pcStack_104;
      uStack_174 = uStack_100 & 1;
      pcVar16 = pcStack_104;
      if ((uStack_100 & 1) != 0) goto LAB_0c50e9bc;
LAB_0c50e5d0:
      uStack_80 = uStack_100;
      uStack_7c = uStack_fc;
      uStack_78 = uStack_f8;
    }
    else {
      if (uStack_108 < 0xb) {
        uStack_8c = CONCAT31(uStack_8c._1_3_,(char)(uStack_108 << 1));
        pcVar9 = (code *)((int)&uStack_8c + 1);
      }
      else {
        uVar19 = uStack_170;
        if (0xffffffef < uStack_108) goto LAB_0c50ee3a;
        uVar19 = uStack_108 + 0x10 & 0xfffffff0;
        pcVar9 = (code *)FUN_0c9c1e5c(uVar19);
        uStack_8c = uVar19 | 1;
        uStack_88 = uVar27;
        pcStack_84 = pcVar9;
      }
      pcVar16 = (code *)(uVar27 + 1);
      func_0x0c595c58(pcVar9,pcVar17);
      uStack_174 = uStack_100 & 1;
      if ((uStack_100 & 1) == 0) goto LAB_0c50e5d0;
LAB_0c50e9bc:
      uVar29 = uStack_f8;
      uVar27 = uStack_fc;
      if (uStack_fc < 0xb) {
        uStack_80 = CONCAT31(uStack_80._1_3_,(char)(uStack_fc << 1));
        uVar19 = (int)&uStack_80 + 1;
      }
      else {
        uVar19 = uStack_174;
        if (0xffffffef < uStack_fc) goto LAB_0c50ee3a;
        uVar22 = uStack_fc + 0x10 & 0xfffffff0;
        uVar19 = FUN_0c9c1e5c(uVar22);
        uStack_80 = uVar22 | 1;
        uStack_7c = uVar27;
        uStack_78 = uVar19;
      }
      func_0x0c595c58(uVar19,uVar29,uVar27 + 1);
    }
    pcVar17 = pcStack_9c;
    uVar29 = uStack_a0;
    uVar27 = uStack_a4;
    pcStack_4c = pcStack_cc;
    uStack_50 = uStack_d0;
    uStack_54 = uStack_d4;
    pcStack_58 = pcStack_d8;
    uStack_5c = uStack_dc;
    uStack_60 = uStack_e0;
    uVar4 = uStack_f4;
    uStack_74 = uStack_f4;
    uStack_70 = uStack_f0;
    uStack_6c = uStack_ec;
    pcStack_68 = pcStack_e8;
    uStack_64 = uStack_e4;
    uStack_e0 = 0;
    uStack_dc = 0;
    pcStack_d8 = (code *)0x0;
    uStack_d4 = 0;
    uStack_d0 = 0;
    pcStack_cc = (code *)0x0;
    uStack_48 = uStack_c8;
    uStack_44 = uStack_c4;
    iStack_40 = iStack_c0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    iStack_c0 = 0;
    piVar8[1] = (int)uStack_a8;
    *piVar8 = 0x2cdba09c;
    iStack_38 = iStack_b8;
    iStack_34 = iStack_b4;
    pcStack_30 = pcStack_b0;
    uStack_2c = uStack_ac;
    uStack_3c = uVar3;
    if ((uStack_a4 & 1) == 0) {
      piVar8[2] = uStack_a4;
      piVar8[3] = uStack_a0;
      piVar8[4] = (int)pcStack_9c;
      pcVar16 = pcStack_9c;
    }
    else {
      if (uStack_a0 < 0xb) {
        *(char *)(piVar8 + 2) = (char)(uStack_a0 << 1);
        iVar10 = (int)piVar8 + 9;
      }
      else {
        pcVar16 = pcStack_b0;
        uVar19 = uStack_ac;
        if (0xffffffef < uStack_a0) goto LAB_0c50ee3a;
        uVar19 = uStack_a0 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c9c1e5c(uVar19);
        piVar8[2] = uVar19 | 1;
        piVar8[3] = uVar29;
        piVar8[4] = iVar10;
      }
      pcVar16 = (code *)(uVar29 + 1);
      func_0x0c595c58(iVar10,pcVar17);
    }
    pcVar17 = pcStack_90;
    uVar29 = uStack_94;
    uVar22 = uStack_98 & 1;
    if ((uStack_98 & 1) == 0) {
      piVar8[5] = uStack_98;
      piVar8[6] = uStack_94;
      piVar8[7] = (int)pcStack_90;
      pcVar16 = pcStack_90;
    }
    else {
      if (uStack_94 < 0xb) {
        *(char *)(piVar8 + 5) = (char)(uStack_94 << 1);
        iVar10 = (int)piVar8 + 0x15;
      }
      else {
        uVar19 = uVar22;
        if (0xffffffef < uStack_94) goto LAB_0c50ee3a;
        uVar19 = uStack_94 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c9c1e5c(uVar19);
        piVar8[5] = uVar19 | 1;
        piVar8[6] = uVar29;
        piVar8[7] = iVar10;
      }
      pcVar16 = (code *)(uVar29 + 1);
      func_0x0c595c58(iVar10,pcVar17);
    }
    pcVar17 = pcStack_84;
    uVar5 = uStack_88;
    uVar29 = uStack_8c & 1;
    if ((uStack_8c & 1) == 0) {
      piVar8[8] = uStack_8c;
      piVar8[9] = uStack_88;
      piVar8[10] = (int)pcStack_84;
      pcVar16 = pcStack_84;
    }
    else {
      if (uStack_88 < 0xb) {
        *(char *)(piVar8 + 8) = (char)(uStack_88 << 1);
        iVar10 = (int)piVar8 + 0x21;
      }
      else {
        uVar19 = uStack_8c & 0xff;
        if (0xffffffef < uStack_88) goto LAB_0c50ee3a;
        uVar19 = uStack_88 + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c9c1e5c(uVar19);
        piVar8[8] = uVar19 | 1;
        piVar8[9] = uVar5;
        piVar8[10] = iVar10;
      }
      pcVar16 = (code *)(uVar5 + 1);
      func_0x0c595c58(iVar10,pcVar17);
    }
    uVar6 = uStack_78;
    uVar5 = uStack_7c;
    if ((int)((uStack_80 & 0xff) << 0x1f) < 0) {
      if (uStack_7c < 0xb) {
        *(char *)(piVar8 + 0xb) = (char)(uStack_7c << 1);
        iVar10 = (int)piVar8 + 0x2d;
      }
      else {
        uVar19 = uStack_80 & 0xff;
        if (0xffffffef < uStack_7c) {
LAB_0c50ee3a:
          piVar8 = (int *)FUN_0ca47fd4();
          puVar20 = puRamb176a22e;
          puVar23 = puRamb176a22a;
          iStackY_1d0 = (int)puRamb176a22e - (int)puRamb176a22a;
          uVar21 = iStackY_1d0 >> 3;
          if (-1 < (int)(uVar21 - 1)) {
            cVar1 = *pcVar16;
            uVar27 = uVar21 - 1;
            do {
              iVar10 = puVar23[uVar27 * 2];
              if ((int)((uint)*(byte *)(iVar10 + 0x84) << 0x1f) < 0) {
                if (((byte)cVar1 & 1) == 0) {
                  if (*(uint *)(iVar10 + 0x88) == (uint)((byte)*pcVar16 >> 1)) {
                    uVar11 = *(undefined4 *)(iVar10 + 0x8c);
                    pcVar15 = pcVar16 + 1;
LAB_0c50ee94:
                    iVar7 = FUN_0ca4ed90(uVar11,pcVar15);
                    if (iVar7 == 0) goto LAB_0c50ee9a;
                  }
                }
                else if (*(uint *)(iVar10 + 0x88) == *(uint *)(pcVar16 + 4)) {
                  pcVar15 = *(code **)(pcVar16 + 8);
                  uVar11 = *(undefined4 *)(iVar10 + 0x8c);
                  goto LAB_0c50ee94;
                }
              }
              else {
                uVar29 = (uint)(*(byte *)(iVar10 + 0x84) >> 1);
                if (((byte)cVar1 & 1) == 0) {
                  pcVar15 = pcVar16 + 1;
                  if (uVar29 == (byte)*pcVar16 >> 1) {
LAB_0c50eece:
                    if (uVar29 != 0) {
                      pcVar15 = pcVar15 + -1;
                      pcVar17 = (code *)(iVar10 + 0x84);
                      do {
                        pcVar17 = pcVar17 + 1;
                        pcVar15 = pcVar15 + 1;
                        if (*pcVar17 != *pcVar15) goto joined_r0x0c50eef4;
                      } while (iVar10 + (uVar29 - (int)pcVar17) + 0x84 != 0);
                    }
LAB_0c50ee9a:
                    if ((uVar19 != 0) || (*(char *)(iVar10 + 0x90) != '\0')) {
                      iVar7 = puVar23[uVar27 * 2 + 1];
                      if (iVar7 != 0) {
                        piVar18 = (int *)(iVar7 + 4);
                        do {
                          ExclusiveAccess(piVar18);
                          bVar31 = (bool)hasExclusiveAccess(piVar18);
                        } while (!bVar31);
                        *piVar18 = *piVar18 + 1;
                        iStackY_1d0 = (int)puRamb176a22e - (int)puRamb176a22a;
                        uVar21 = iStackY_1d0 >> 3;
                        puVar23 = puRamb176a22a;
                        puVar20 = puRamb176a22e;
                      }
                      if (uVar27 <= uVar21) {
                        puVar13 = puRamb176a22e;
                        if (uVar27 < uVar21) {
                          while (puVar13 = puVar23 + uVar27 * 2, puVar20 != puVar23 + uVar27 * 2) {
                            piVar18 = (int *)puVar20[-1];
                            puVar20 = puVar20 + -2;
                            if ((piVar18 != (int *)0x0) &&
                               (iVar12 = piVar18[1], piVar18[1] = iVar12 + -1, iVar12 == 0)) {
                              (**(code **)(*piVar18 + 8))(piVar18);
                              FUN_0c9c1c5c(piVar18);
                            }
                          }
                        }
                        goto LAB_0c50efd0;
                      }
                      uVar21 = uVar27 - uVar21;
                      if (uVar21 <= (uint)(iRamb176a232 - (int)puVar20 >> 3)) {
                        puVar13 = puVar20 + uVar21 * 2;
                        if (puVar20 == (undefined4 *)0x0) {
                          if (puVar13 == (undefined4 *)0x8) goto LAB_0c50efd0;
                          puVar20 = (undefined4 *)0x8;
                        }
                        do {
                          *puVar20 = 0;
                          puVar20[1] = 0;
                          puVar20 = puVar20 + 2;
                        } while (puVar13 != puVar20);
                        goto LAB_0c50efd0;
                      }
                      if ((uint)(iRamb176a232 - (int)puVar23) < 0x7ffffff1) {
                        uVar19 = (iRamb176a232 - (int)puVar23 >> 3) << 1;
                        if (uVar27 < uVar19) {
                          uVar27 = uVar19;
                        }
                        iVar12 = uVar27 << 3;
                      }
                      else {
                        iVar12 = -8;
                      }
                      iVar14 = FUN_0c9c1e5c(iVar12);
                      puVar23 = (undefined4 *)(iStackY_1d0 + iVar14);
                      iVar14 = iVar14 + iVar12;
                      puVar13 = puVar23 + uVar21 * 2;
                      puVar20 = puVar23;
                      do {
                        if (puVar20 != (undefined4 *)0x0) {
                          *puVar20 = 0;
                          puVar20[1] = 0;
                        }
                        puVar2 = puRamb176a22e;
                        puVar26 = puRamb176a22a;
                        puVar20 = puVar20 + 2;
                      } while (puVar20 != puVar13);
                      puVar28 = puRamb176a22a;
                      if (puRamb176a22e == puRamb176a22a) {
LAB_0c50f0f0:
                        puRamb176a22e = puVar20;
                        puRamb176a22a = puVar23;
                        iVar30 = iRamb176a232;
                        puVar13 = puRamb176a22e;
                        iRamb176a232 = iVar14;
                        if (puVar28 == (undefined4 *)0x0) goto LAB_0c50efd0;
                      }
                      else {
                        iVar12 = (int)puRamb176a22a - (int)puRamb176a22e;
                        puVar20 = puRamb176a22e;
                        puVar24 = puVar23;
                        do {
                          puVar25 = puVar24 + -2;
                          puVar24[-1] = puVar20[-1];
                          puVar20[-1] = 0;
                          *puVar25 = puVar20[-2];
                          puVar20[-2] = 0;
                          iVar30 = iRamb176a232;
                          puVar28 = puRamb176a22a;
                          puVar20 = puVar20 + -2;
                          puVar24 = puVar25;
                        } while (puVar25 != (undefined4 *)(iVar12 + (int)puVar23));
                        puVar23 = (undefined4 *)
                                  (~((int)puVar2 + (-8 - (int)puVar26) & 0xfffffff8U ^ 7) +
                                  (int)puVar23);
                        bVar31 = puRamb176a22a == puRamb176a22e;
                        puVar26 = puRamb176a22e;
                        puRamb176a22a = puVar23;
                        puRamb176a22e = puVar13;
                        puVar20 = puVar13;
                        if (bVar31) goto LAB_0c50f0f0;
                        do {
                          iRamb176a232 = iVar14;
                          piVar18 = (int *)puVar26[-1];
                          puVar26 = puVar26 + -2;
                          if ((piVar18 != (int *)0x0) &&
                             (iVar12 = piVar18[1], piVar18[1] = iVar12 + -1, iVar12 == 0)) {
                            (**(code **)(*piVar18 + 8))(piVar18);
                            FUN_0c9c1c5c(piVar18);
                          }
                          iVar14 = iRamb176a232;
                        } while (puVar26 != puVar28);
                      }
                      FUN_0c9c1eac(puVar28,iVar30 - (int)puVar28);
                      puVar13 = puRamb176a22e;
LAB_0c50efd0:
                      puRamb176a22e = puVar13;
                      *piVar8 = iVar10;
                      piVar8[1] = iVar7;
                      return piVar8;
                    }
                  }
                }
                else if (uVar29 == *(uint *)(pcVar16 + 4)) {
                  pcVar15 = *(code **)(pcVar16 + 8);
                  goto LAB_0c50eece;
                }
              }
joined_r0x0c50eef4:
              bVar31 = uVar27 != 0;
              uVar27 = uVar27 - 1;
            } while (bVar31);
          }
          *piVar8 = 0;
          piVar8[1] = 0;
          return piVar8;
        }
        uVar19 = uStack_7c + 0x10 & 0xfffffff0;
        iVar10 = FUN_0c9c1e5c(uVar19);
        piVar8[0xb] = uVar19 | 1;
        piVar8[0xc] = uVar5;
        piVar8[0xd] = iVar10;
      }
      func_0x0c595c58(iVar10,uVar6,uVar5 + 1);
      *(undefined2 *)(piVar8 + 0xe) = uVar4;
      piVar8[0xf] = uStack_70;
      piVar8[0x10] = uStack_6c;
      piVar8[0x11] = (int)pcStack_68;
      piVar8[0x12] = uStack_64;
      piVar8[0x13] = uStack_60;
      piVar8[0x14] = uStack_5c;
      piVar8[0x15] = (int)pcStack_58;
      piVar8[0x16] = uStack_54;
      piVar8[0x17] = uStack_50;
      piVar8[0x18] = (int)pcStack_4c;
      piVar8[0x19] = uStack_48;
      piVar8[0x1a] = uStack_44;
      piVar8[0x1b] = iStack_40;
      *(undefined1 *)(piVar8 + 0x1c) = uVar3;
      piVar8[0x1d] = iStack_38;
      piVar8[0x1e] = iStack_34;
      piVar8[0x1f] = (int)pcStack_30;
      piVar8[0x20] = uStack_2c;
      FUN_0c9c1eac(uVar6,uStack_80 & 0xfffffffe);
    }
    else {
      piVar8[0xb] = uStack_80;
      piVar8[0xc] = uStack_7c;
      piVar8[0xd] = uStack_78;
      *(undefined2 *)(piVar8 + 0xe) = uVar4;
      piVar8[0xf] = uStack_70;
      piVar8[0x10] = uStack_6c;
      piVar8[0x11] = (int)pcStack_68;
      piVar8[0x12] = uStack_64;
      piVar8[0x13] = uStack_60;
      piVar8[0x14] = uStack_5c;
      piVar8[0x15] = (int)pcStack_58;
      piVar8[0x16] = uStack_54;
      piVar8[0x17] = uStack_50;
      piVar8[0x18] = (int)pcStack_4c;
      piVar8[0x19] = uStack_48;
      piVar8[0x1a] = uStack_44;
      piVar8[0x1b] = iStack_40;
      *(undefined1 *)(piVar8 + 0x1c) = uVar3;
      piVar8[0x1d] = iStack_38;
      piVar8[0x1e] = iStack_34;
      piVar8[0x1f] = (int)pcStack_30;
      piVar8[0x20] = uStack_2c;
    }
    if (uVar29 != 0) {
      FUN_0c9c1eac(pcStack_84,uStack_8c & 0xfffffffe);
    }
    if (uVar22 != 0) {
      FUN_0c9c1eac(pcStack_90,uStack_98 & 0xfffffffe);
    }
    if ((uVar27 & 1) != 0) {
      FUN_0c9c1eac(pcStack_9c,uStack_a4 & 0xfffffffe);
    }
    uVar19 = 0;
    uVar27 = 0;
    uVar29 = 0;
  }
  uStack_a8 = piVar8;
  (*pcVar15)(puVar20,&uStack_a8);
  piVar8 = uStack_a8;
  uStack_a8 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))();
  }
  if (uVar29 != 0) {
    FUN_0c9c1eac(iStack_c0,uStack_c8 & 0xfffffffe);
  }
  if (uVar27 != 0) {
    FUN_0c9c1eac(pcStack_cc,uStack_d4 & 0xfffffffe);
  }
  if (uVar19 != 0) {
    FUN_0c9c1eac(pcStack_d8,uStack_e0 & 0xfffffffe);
  }
  if (uStack_174 != 0) {
    FUN_0c9c1eac(uStack_f8,uStack_100 & 0xfffffffe);
  }
  if (uStack_170 != 0) {
    FUN_0c9c1eac(pcStack_104,uStack_10c & 0xfffffffe);
  }
  if (uStack_16c != 0) {
    FUN_0c9c1eac(pcStack_110,uStack_118 & 0xfffffffe);
  }
  if (uVar21 != 0) {
    FUN_0c9c1eac(pcStack_11c,uStack_124 & 0xfffffffe);
  }
  piVar8 = (int *)0x0;
LAB_0c50e794:
  if ((int)(uStack_148 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_140,uStack_148 & 0xfffffffe);
  }
  if ((int)(uStack_154 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_14c,uStack_154 & 0xfffffffe);
  }
  if ((int)(uStack_160 << 0x1f) < 0) {
    FUN_0c9c1eac(pcStack_158,uStack_160 & 0xfffffffe);
    return piVar8;
  }
  return piVar8;
}


