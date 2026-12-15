// FUN_0c977b24 @ 0xc977b24  (thumb)

undefined4 FUN_0c977b24(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_230;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_224;
  uint uStack_220;
  uint uStack_21c;
  uint uStack_218;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  uint uStack_208;
  uint uStack_204;
  uint uStack_200;
  uint uStack_1fc;
  uint uStack_1f8;
  uint uStack_1f4;
  uint uStack_1f0;
  uint uStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  uint uStack_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  uint uStack_1d4;
  uint uStack_1d0;
  uint uStack_1cc;
  uint uStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  uint uStack_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  uint uStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_3c [4];
  undefined1 uStack_38;
  undefined2 uStack_37;
  char cStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char cStack_2c;
  
  if (param_2 == 0) {
    return 5;
  }
  if (param_3 == (byte *)0x0) {
    return 5;
  }
  uVar2 = *(undefined4 *)param_3;
  FUN_0ca4ef40(0,0,0x2ccee92c,0x2ce0ef74,uVar2);
  if (*(code **)(param_2 + 4) != (code *)0x0) {
    auStack_3c[0] = 0;
    (**(code **)(param_2 + 4))(auStack_3c);
  }
  uStack_140 = *param_3 & 1;
  if ((*param_3 & 1) == 0) {
    FUN_0ca4ef40(0,0,0x2ccee964,0x2ce0ef74,uVar2);
    uStack_44 = 0xfe;
    uStack_50 = 0xbe;
    uStack_48 = 0x7e;
    uStack_60 = 0xde;
    uStack_5c = 0x9e;
    uStack_58 = 0x5e;
    uStack_4c = 0x3e;
    uStack_80 = 0xee;
    uStack_7c = 0xae;
    uStack_78 = 0x6e;
    uStack_74 = 0xce;
    uStack_70 = 0x8e;
    uStack_6c = 0x4e;
    uStack_68 = 0x2e;
    uStack_54 = 0x1e;
    uStack_c0 = 0xf6;
    uStack_bc = 0xb6;
    uStack_b8 = 0x76;
    uStack_b4 = 0xd6;
    uStack_b0 = 0x96;
    uStack_ac = 0x56;
    uStack_a8 = 0x36;
    uStack_a4 = 0xe6;
    uStack_a0 = 0xa6;
    uStack_9c = 0x66;
    uStack_98 = 0xc6;
    uStack_94 = 0x86;
    uStack_90 = 0x46;
    uStack_8c = 0x26;
    uStack_88 = 0x16;
    uStack_64 = 0xe;
    uStack_13c = 0xfa;
    uStack_138 = 0xba;
    uStack_134 = 0x7a;
    uStack_130 = 0xda;
    uStack_12c = 0x9a;
    uStack_128 = 0x5a;
    uStack_124 = 0x3a;
    uStack_120 = 0xea;
    uStack_11c = 0xaa;
    uStack_118 = 0x6a;
    uStack_114 = 0xca;
    uStack_110 = 0x8a;
    uStack_10c = 0x4a;
    uStack_108 = 0x2a;
    uStack_104 = 0x1a;
    uStack_100 = 0xf2;
    uStack_fc = 0xb2;
    uStack_f8 = 0x72;
    uStack_f4 = 0xd2;
    uStack_f0 = 0x92;
    uStack_ec = 0x52;
    uStack_e8 = 0x32;
    uStack_e4 = 0xe2;
    uStack_e0 = 0xa2;
    uStack_dc = 0x62;
    uStack_d8 = 0xc2;
    uStack_d4 = 0x82;
    uStack_d0 = 0x42;
    uStack_cc = 0x22;
    uStack_c8 = 0x12;
    uStack_c4 = 10;
    uStack_84 = 6;
    uStack_230 = 0xfc;
    uStack_22c = 0xbc;
    uStack_228 = 0x7c;
    uStack_224 = 0xdc;
    uStack_220 = 0x9c;
    uStack_21c = 0x5c;
    uStack_218 = 0x3c;
    uStack_214 = 0xec;
    uStack_210 = 0xac;
    uStack_20c = 0x6c;
    uStack_208 = 0xcc;
    uStack_204 = 0x8c;
    uStack_200 = 0x4c;
    uStack_1fc = 0x2c;
    uStack_1f8 = 0x1c;
    uStack_1f4 = 0xf4;
    uStack_1f0 = 0xb4;
    uStack_1ec = 0x74;
    uStack_1e8 = 0xd4;
    uStack_1e4 = 0x94;
    uStack_1e0 = 0x54;
    uStack_1dc = 0x34;
    uStack_1d8 = 0xe4;
    uStack_1d4 = 0xa4;
    uStack_1d0 = 100;
    uStack_1cc = 0xc4;
    uStack_1c8 = 0x84;
    uStack_1c4 = 0x44;
    uStack_1c0 = 0x24;
    uStack_1bc = 0x14;
    uStack_1b8 = 0xc;
    uStack_1b4 = 0xf8;
    uStack_1b0 = 0xb8;
    uStack_1ac = 0x78;
    uStack_1a8 = 0xd8;
    uStack_1a4 = 0x98;
    uStack_1a0 = 0x58;
    uStack_19c = 0x38;
    uStack_198 = 0xe8;
    uStack_194 = 0xa8;
    uStack_190 = 0x68;
    uStack_18c = 200;
    uStack_188 = 0x88;
    uStack_184 = 0x48;
    uStack_180 = 0x28;
    uStack_17c = 0x18;
    uStack_178 = 0xf0;
    uStack_174 = 0xb0;
    uStack_170 = 0x70;
    uStack_16c = 0xd0;
    uStack_168 = 0x90;
    uStack_164 = 0x50;
    uStack_160 = 0x30;
    uStack_15c = 0xe0;
    uStack_158 = 0xa0;
    uStack_154 = 0xc0;
    uStack_150 = 0x80;
    uStack_14c = 0x40;
    uStack_148 = 0x20;
    uStack_144 = 0x10;
    bVar1 = *param_3;
    uVar14 = 0x60;
    uVar13 = 8;
    uVar11 = 4;
    uVar9 = 2;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x7a0);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x798);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2ccee948,0x2ce0ef74,uVar2);
    uStack_44 = 0xff;
    uStack_50 = 0xbf;
    uStack_48 = 0x7f;
    uStack_60 = 0xdf;
    uStack_5c = 0x9f;
    uStack_58 = 0x5f;
    uStack_4c = 0x3f;
    uStack_80 = 0xef;
    uStack_7c = 0xaf;
    uStack_78 = 0x6f;
    uStack_74 = 0xcf;
    uStack_70 = 0x8f;
    uStack_6c = 0x4f;
    uStack_68 = 0x2f;
    uStack_54 = 0x1f;
    uStack_c0 = 0xf7;
    uStack_bc = 0xb7;
    uStack_b8 = 0x77;
    uStack_b4 = 0xd7;
    uStack_b0 = 0x97;
    uStack_ac = 0x57;
    uStack_a8 = 0x37;
    uStack_a4 = 0xe7;
    uStack_a0 = 0xa7;
    uStack_9c = 0x67;
    uStack_98 = 199;
    uStack_94 = 0x87;
    uStack_90 = 0x47;
    uStack_8c = 0x27;
    uStack_88 = 0x17;
    uStack_64 = 0xf;
    uStack_13c = 0xfb;
    uStack_138 = 0xbb;
    uStack_134 = 0x7b;
    uStack_130 = 0xdb;
    uStack_12c = 0x9b;
    uStack_128 = 0x5b;
    uStack_124 = 0x3b;
    uStack_120 = 0xeb;
    uStack_11c = 0xab;
    uStack_118 = 0x6b;
    uStack_114 = 0xcb;
    uStack_110 = 0x8b;
    uStack_10c = 0x4b;
    uStack_108 = 0x2b;
    uStack_104 = 0x1b;
    uStack_100 = 0xf3;
    uStack_fc = 0xb3;
    uStack_f8 = 0x73;
    uStack_f4 = 0xd3;
    uStack_f0 = 0x93;
    uStack_ec = 0x53;
    uStack_e8 = 0x33;
    uStack_e4 = 0xe3;
    uStack_e0 = 0xa3;
    uStack_dc = 99;
    uStack_d8 = 0xc3;
    uStack_d4 = 0x83;
    uStack_d0 = 0x43;
    uStack_cc = 0x23;
    uStack_c8 = 0x13;
    uStack_c4 = 0xb;
    uStack_84 = 7;
    uStack_230 = 0xfd;
    uStack_22c = 0xbd;
    uStack_228 = 0x7d;
    uStack_224 = 0xdd;
    uStack_220 = 0x9d;
    uStack_21c = 0x5d;
    uStack_218 = 0x3d;
    uStack_214 = 0xed;
    uStack_210 = 0xad;
    uStack_20c = 0x6d;
    uStack_208 = 0xcd;
    uStack_204 = 0x8d;
    uStack_200 = 0x4d;
    uStack_1fc = 0x2d;
    uStack_1f8 = 0x1d;
    uStack_1f4 = 0xf5;
    uStack_1f0 = 0xb5;
    uStack_1ec = 0x75;
    uStack_1e8 = 0xd5;
    uStack_1e4 = 0x95;
    uStack_1e0 = 0x55;
    uStack_1dc = 0x35;
    uStack_1d8 = 0xe5;
    uStack_1d4 = 0xa5;
    uStack_1d0 = 0x65;
    uStack_1cc = 0xc5;
    uStack_1c8 = 0x85;
    uStack_1c4 = 0x45;
    uStack_1c0 = 0x25;
    uStack_1bc = 0x15;
    uStack_1b8 = 0xd;
    uStack_1b4 = 0xf9;
    uStack_1b0 = 0xb9;
    uStack_1ac = 0x79;
    uStack_1a8 = 0xd9;
    uStack_1a4 = 0x99;
    uStack_1a0 = 0x59;
    uStack_19c = 0x39;
    uStack_198 = 0xe9;
    uStack_194 = 0xa9;
    uStack_190 = 0x69;
    uStack_18c = 0xc9;
    uStack_188 = 0x89;
    uStack_184 = 0x49;
    uStack_180 = 0x29;
    uStack_17c = 0x19;
    uStack_178 = 0xf1;
    uStack_174 = 0xb1;
    uStack_170 = 0x71;
    uStack_16c = 0xd1;
    uStack_168 = 0x91;
    uStack_164 = 0x51;
    uStack_160 = 0x31;
    uStack_15c = 0xe1;
    uStack_158 = 0xa1;
    uStack_154 = 0xc1;
    uStack_150 = 0x81;
    uStack_14c = 0x41;
    uStack_148 = 0x21;
    uStack_144 = 0x11;
    uStack_140 = 1;
    bVar1 = *param_3;
    uVar14 = 0x61;
    uVar13 = 9;
    uVar11 = 5;
    uVar9 = 3;
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    bVar1 = *(byte *)(param_1 + 2000);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x7c8);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2ccee984,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2ccee9a0,0x2ce0ef74,uVar2);
    bVar1 = *param_3;
    uStack_44 = uStack_230;
    uStack_50 = uStack_22c;
    uStack_48 = uStack_228;
    uStack_60 = uStack_224;
    uStack_5c = uStack_220;
    uStack_58 = uStack_21c;
    uStack_4c = uStack_218;
    uStack_80 = uStack_214;
    uStack_7c = uStack_210;
    uStack_78 = uStack_20c;
    uStack_74 = uStack_208;
    uStack_70 = uStack_204;
    uStack_6c = uStack_200;
    uStack_68 = uStack_1fc;
    uStack_54 = uStack_1f8;
    uStack_c0 = uStack_1f4;
    uStack_bc = uStack_1f0;
    uStack_b8 = uStack_1ec;
    uStack_b4 = uStack_1e8;
    uStack_b0 = uStack_1e4;
    uStack_ac = uStack_1e0;
    uStack_a8 = uStack_1dc;
    uStack_a4 = uStack_1d8;
    uStack_a0 = uStack_1d4;
    uStack_9c = uStack_1d0;
    uStack_98 = uStack_1cc;
    uStack_94 = uStack_1c8;
    uStack_90 = uStack_1c4;
    uStack_8c = uStack_1c0;
    uStack_88 = uStack_1bc;
    uStack_64 = uStack_1b8;
    uStack_84 = uVar11;
    uStack_c4 = uVar13;
    uStack_dc = uVar14;
    uStack_13c = uStack_1b4;
    uStack_138 = uStack_1b0;
    uStack_134 = uStack_1ac;
    uStack_130 = uStack_1a8;
    uStack_12c = uStack_1a4;
    uStack_128 = uStack_1a0;
    uStack_124 = uStack_19c;
    uStack_120 = uStack_198;
    uStack_11c = uStack_194;
    uStack_118 = uStack_190;
    uStack_114 = uStack_18c;
    uStack_110 = uStack_188;
    uStack_10c = uStack_184;
    uStack_108 = uStack_180;
    uStack_104 = uStack_17c;
    uStack_100 = uStack_178;
    uStack_fc = uStack_174;
    uStack_f8 = uStack_170;
    uStack_f4 = uStack_16c;
    uStack_f0 = uStack_168;
    uStack_ec = uStack_164;
    uStack_e8 = uStack_160;
    uStack_e4 = uStack_15c;
    uStack_e0 = uStack_158;
    uStack_d8 = uStack_154;
    uStack_d4 = uStack_150;
    uStack_d0 = uStack_14c;
    uStack_cc = uStack_148;
    uStack_c8 = uStack_144;
    uVar9 = uStack_140;
  }
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    bVar1 = *(byte *)(param_1 + 0x800);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x7f8);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2ccee9bc,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2ccee9dc,0x2ce0ef74);
    bVar1 = *param_3;
    uStack_44 = uStack_13c;
    uStack_50 = uStack_138;
    uStack_48 = uStack_134;
    uStack_60 = uStack_130;
    uStack_5c = uStack_12c;
    uStack_58 = uStack_128;
    uStack_4c = uStack_124;
    uStack_80 = uStack_120;
    uStack_7c = uStack_11c;
    uStack_78 = uStack_118;
    uStack_74 = uStack_114;
    uStack_70 = uStack_110;
    uStack_6c = uStack_10c;
    uStack_68 = uStack_108;
    uStack_54 = uStack_104;
    uStack_64 = uStack_c4;
    uStack_84 = uVar9;
    uStack_c0 = uStack_100;
    uStack_bc = uStack_fc;
    uStack_b8 = uStack_f8;
    uStack_b4 = uStack_f4;
    uStack_b0 = uStack_f0;
    uStack_ac = uStack_ec;
    uStack_a8 = uStack_e8;
    uStack_a4 = uStack_e4;
    uStack_a0 = uStack_e0;
    uStack_9c = uStack_dc;
    uStack_98 = uStack_d8;
    uStack_94 = uStack_d4;
    uStack_90 = uStack_d0;
    uStack_8c = uStack_cc;
    uStack_88 = uStack_c8;
  }
  if ((int)((uint)bVar1 << 0x1c) < 0) {
    bVar1 = *(byte *)(param_1 + 0x830);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x828);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2ccee9fc,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2cceea18,0x2ce0ef74);
    bVar1 = *param_3;
    uStack_44 = uStack_c0;
    uStack_50 = uStack_bc;
    uStack_48 = uStack_b8;
    uStack_60 = uStack_b4;
    uStack_5c = uStack_b0;
    uStack_58 = uStack_ac;
    uStack_4c = uStack_a8;
    uStack_54 = uStack_88;
    uStack_80 = uStack_a4;
    uStack_7c = uStack_a0;
    uStack_78 = uStack_9c;
    uStack_74 = uStack_98;
    uStack_70 = uStack_94;
    uStack_6c = uStack_90;
    uStack_68 = uStack_8c;
    uStack_64 = uStack_84;
  }
  if ((int)((uint)bVar1 << 0x1b) < 0) {
    bVar1 = *(byte *)(param_1 + 0x860);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x858);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2cceea38,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2cceea58,0x2ce0ef74);
    bVar1 = *param_3;
    uStack_44 = uStack_80;
    uStack_50 = uStack_7c;
    uStack_48 = uStack_78;
    uStack_4c = uStack_68;
    uStack_60 = uStack_74;
    uStack_5c = uStack_70;
    uStack_58 = uStack_6c;
    uStack_54 = uStack_64;
  }
  if ((int)((uint)bVar1 << 0x1a) < 0) {
    bVar1 = *(byte *)(param_1 + 0x890);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x888);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2cceea78,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2cceea98,0x2ce0ef74);
    bVar1 = *param_3;
    uStack_44 = uStack_60;
    uStack_48 = uStack_58;
    uStack_50 = uStack_5c;
    uStack_4c = uStack_54;
  }
  if ((int)((uint)bVar1 << 0x19) < 0) {
    bVar1 = *(byte *)(param_1 + 0x8c0);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x8b8);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2cceeab8,0x2ce0ef74);
    bVar1 = *param_3;
  }
  else {
    FUN_0ca4ef40(0,0,0x2cceead8,0x2ce0ef74);
    bVar1 = *param_3;
    uStack_44 = uStack_50;
    uStack_48 = uStack_4c;
  }
  if ((char)bVar1 < '\0') {
    bVar1 = *(byte *)(param_1 + 0x8f0);
    if (bVar1 != 0) {
      puVar7 = *(undefined2 **)(param_1 + 0x8e8);
      puVar6 = puVar7;
      do {
        if (*(code **)(param_2 + 4) == (code *)0x0) break;
        puVar8 = puVar6 + 1;
        uStack_34._0_3_ = CONCAT21(*puVar6,2);
        (**(code **)(param_2 + 4))(&uStack_34);
        puVar6 = puVar8;
      } while (puVar8 != puVar7 + bVar1);
    }
    FUN_0ca4ef40(0,0,0x2cceeaf8,0x2ce0ef74);
    bVar1 = param_3[1];
  }
  else {
    FUN_0ca4ef40(0,0,0x2cceeb18,0x2ce0ef74);
    bVar1 = param_3[1];
    uStack_44 = uStack_48;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uStack_34 = 0;
    uStack_30 = 0;
    cStack_2c = '\0';
    FUN_0c979118(param_1,&uStack_34);
    pcVar12 = &cStack_35;
    iVar4 = 0;
    iVar10 = param_1;
    do {
      while (pcVar12 = pcVar12 + 1, *pcVar12 != '\x01') {
        iVar4 = iVar4 + 1;
        iVar10 = iVar10 + 0x30;
        if (iVar4 == 8) goto LAB_0c978766;
      }
      uStack_44 = uStack_44 | 1 << (iVar4 + 8U & 0xff);
      bVar1 = *(byte *)(iVar10 + 0x920);
      if (bVar1 != 0) {
        puVar7 = *(undefined2 **)(iVar10 + 0x918);
        pcVar3 = *(code **)(param_2 + 4);
        puVar6 = puVar7;
        while (pcVar3 != (code *)0x0) {
          uStack_38 = 2;
          uStack_37 = *puVar6;
          (*pcVar3)(&uStack_38);
          if (puVar6 + 1 == puVar7 + bVar1) break;
          puVar6 = puVar6 + 1;
          pcVar3 = *(code **)(param_2 + 4);
        }
      }
      iVar5 = iVar4 + 1;
      FUN_0ca4ef40(0,0,0x2cceeb38,0x2ce0ef74,iVar4);
      iVar10 = iVar10 + 0x30;
      iVar4 = iVar5;
    } while (iVar5 != 8);
LAB_0c978766:
    if (cStack_2c == '\x01') {
      bVar1 = *(byte *)(param_1 + 0xaa0);
      uStack_44 = uStack_44 | 0x10000;
      if (bVar1 != 0) {
        puVar7 = *(undefined2 **)(param_1 + 0xa98);
        puVar6 = puVar7;
        do {
          if (*(code **)(param_2 + 4) == (code *)0x0) break;
          uStack_38 = 2;
          puVar8 = puVar6 + 1;
          uStack_37 = *puVar6;
          (**(code **)(param_2 + 4))(&uStack_38);
          puVar6 = puVar8;
        } while (puVar8 != puVar7 + bVar1);
      }
      FUN_0ca4ef40(0,0,0x2cceeb58,0x2ce0ef74,0);
    }
  }
  FUN_0c9791ac(param_1,uStack_44);
  if (*(code **)(param_2 + 4) != (code *)0x0) {
    uStack_34 = CONCAT31(uStack_34._1_3_,1);
    (**(code **)(param_2 + 4))(&uStack_34);
  }
  return 0;
}


