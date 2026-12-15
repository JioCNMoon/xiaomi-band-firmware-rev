// FUN_0c5e3560 @ 0xc5e3560  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c5e3560(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  undefined2 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auStack_238 [88];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  int iStack_188;
  uint uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined4 uStack_148;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  undefined4 *puStack_134;
  undefined4 *puStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  byte bStack_3b;
  float fStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  
  if (param_2 == 0x2cd80e58) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      uVar6 = *(undefined4 *)(param_4 + 8);
      uVar11 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = uVar6;
      *(short *)(param_1 + 0x34) = ((short)uVar6 - (short)uVar11) + *(short *)(param_1 + 0x34);
      return;
    }
  }
  else if (param_2 == 0x2cd80e48) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(param_4 + 8);
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + 1;
  }
  else if (param_2 == 0x2ce0a7e0) {
    if (param_4[8] == '\x02') {
      if (*(char *)(param_1 + 0x45) != '\x01') {
        FUN_0c5e2bb0(param_1,1,0);
      }
      if (*(short *)(param_4 + 10) == 0x5a0) {
        if (*(char *)(param_1 + 0x45) == '\x01') {
          FUN_0ca4ef40(6,0,0x2cc3e2c0,0x2cc3e0b0);
          FUN_0c5e2bb0(param_1,1,1);
          *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x40);
        }
        iStack_12c = param_1 + 0x58;
        uStack_148 = 2;
        *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x124);
        func_0x0c595e30(auStack_238,iStack_12c,0xf0);
        FUN_0c5e2964(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
        func_0x0c596e18(&uStack_110,0,0xe8);
        uStack_128 = *(undefined4 *)(param_1 + 0x4c);
        uStack_124 = *(undefined4 *)(param_1 + 0x50);
        uStack_120 = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x124);
        uStack_11c = *(undefined4 *)(param_1 + 0x58);
        puStack_130 = &uStack_128;
        uStack_118 = *(undefined4 *)(param_1 + 0x5c);
        uStack_114 = *(undefined4 *)(param_1 + 0x60);
        uStack_104 = *(undefined4 *)(param_1 + 0x70);
        uStack_100 = *(undefined4 *)(param_1 + 0x74);
        uStack_10c = *(undefined4 *)(param_1 + 0x68);
        uStack_108 = *(undefined4 *)(param_1 + 0x6c);
        puStack_134 = &uStack_10c;
        uStack_fc = *(undefined4 *)(param_1 + 0x78);
        uStack_f8 = *(undefined4 *)(param_1 + 0x7c);
        puStack_138 = &uStack_f0;
        puStack_13c = &uStack_d4;
        iStack_e8 = *(int *)(param_1 + 0x8c);
        uStack_f0 = *(undefined4 *)(param_1 + 0x84);
        uStack_ec = *(undefined4 *)(param_1 + 0x88);
        uStack_e4 = *(undefined4 *)(param_1 + 0x90);
        uStack_e0 = *(undefined4 *)(param_1 + 0x94);
        uStack_dc = *(undefined4 *)(param_1 + 0x98);
        uStack_cc = *(undefined4 *)(param_1 + 0xa8);
        uStack_c8 = *(undefined4 *)(param_1 + 0xac);
        uStack_d4 = *(undefined4 *)(param_1 + 0xa0);
        uStack_d0 = *(undefined4 *)(param_1 + 0xa4);
        iStack_c4 = *(undefined4 *)(param_1 + 0xb0);
        uStack_c0 = *(undefined4 *)(param_1 + 0xb4);
        uStack_140 = *(undefined4 *)(param_1 + 0xb9);
        iStack_ac = *(undefined4 *)(param_1 + 200);
        iStack_a8 = *(undefined4 *)(param_1 + 0xcc);
        uStack_a4 = *(undefined4 *)(param_1 + 0xd0);
        uStack_b0 = *(uint *)(param_1 + 0xc4);
        uStack_b4 = CONCAT22(uStack_b4._2_2_,*(undefined2 *)(param_1 + 0xbd));
        uVar6 = uStack_b4;
        uStack_a0 = *(undefined4 *)(param_1 + 0xd4);
        uStack_9c = *(undefined4 *)(param_1 + 0xd8);
        fStack_8c = *(float *)(param_1 + 0xe8);
        uStack_88 = *(uint *)(param_1 + 0xec);
        uStack_94 = *(undefined4 *)(param_1 + 0xe0);
        uStack_90 = *(undefined4 *)(param_1 + 0xe4);
        uStack_84 = *(undefined4 *)(param_1 + 0xf0);
        uStack_80 = *(undefined4 *)(param_1 + 0xf4);
        uStack_70 = *(undefined4 *)(param_1 + 0x104);
        uStack_6c = *(undefined4 *)(param_1 + 0x108);
        uStack_78 = *(uint *)(param_1 + 0xfc);
        uStack_74 = *(undefined4 *)(param_1 + 0x100);
        uStack_68._0_4_ = *(undefined4 *)(param_1 + 0x10c);
        uStack_68._4_4_ = *(undefined4 *)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x48) = uStack_128;
        *(undefined4 *)(param_1 + 0x4c) = uStack_124;
        *(undefined4 *)(param_1 + 0x50) = uStack_120;
        *(undefined4 *)(param_1 + 0x54) = uStack_11c;
        *(undefined4 *)(param_1 + 0x58) = uStack_118;
        *(undefined4 *)(param_1 + 0x5c) = uStack_114;
        *(undefined4 *)(param_1 + 0x60) = uStack_110;
        *(undefined4 *)(param_1 + 100) = uStack_10c;
        *(undefined4 *)(param_1 + 0x68) = uStack_108;
        *(undefined4 *)(param_1 + 0x6c) = uStack_104;
        *(undefined4 *)(param_1 + 0x70) = uStack_100;
        *(undefined4 *)(param_1 + 0x74) = uStack_fc;
        *(undefined4 *)(param_1 + 0x78) = uStack_f8;
        *(undefined4 *)(param_1 + 0x7c) = uStack_f4;
        *(uint *)(param_1 + 0x8c) = uStack_e4;
        *(undefined4 *)(param_1 + 0x80) = uStack_f0;
        *(undefined4 *)(param_1 + 0xb8) = uStack_140;
        *(undefined4 *)(param_1 + 0x84) = uStack_ec;
        *(int *)(param_1 + 0x88) = iStack_e8;
        *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(param_1 + 0xbd);
        *(uint *)(param_1 + 0x90) = uStack_e0;
        *(undefined4 *)(param_1 + 0x94) = uStack_dc;
        *(undefined4 *)(param_1 + 0x98) = uStack_d8;
        *(undefined1 *)(param_1 + 0xbe) = uStack_b4._2_1_;
        *(undefined4 *)(param_1 + 0x9c) = uStack_d4;
        *(undefined4 *)(param_1 + 0xa0) = uStack_d0;
        *(uint *)(param_1 + 0xa4) = uStack_cc;
        *(undefined4 *)(param_1 + 0xa8) = uStack_c8;
        *(int *)(param_1 + 0xac) = iStack_c4;
        *(undefined4 *)(param_1 + 0xb0) = uStack_c0;
        *(int *)(param_1 + 0xb4) = iStack_bc;
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        *(uint *)(param_1 + 0xc0) = uStack_b0;
        *(int *)(param_1 + 0xc4) = iStack_ac;
        *(int *)(param_1 + 200) = iStack_a8;
        *(undefined4 *)(param_1 + 0xcc) = uStack_a4;
        *(undefined4 *)(param_1 + 0xd0) = uStack_a0;
        *(undefined4 *)(param_1 + 0xd4) = uStack_9c;
        *(undefined4 *)(param_1 + 0xd8) = uStack_98;
        *(undefined4 *)(param_1 + 0xdc) = uStack_94;
        *(undefined4 *)(param_1 + 0xe0) = uStack_90;
        *(float *)(param_1 + 0xe4) = fStack_8c;
        *(uint *)(param_1 + 0xe8) = uStack_88;
        *(undefined4 *)(param_1 + 0xec) = uStack_84;
        *(undefined4 *)(param_1 + 0xf0) = uStack_80;
        *(int *)(param_1 + 0xf4) = iStack_7c;
        *(uint *)(param_1 + 0xf8) = uStack_78;
        *(undefined4 *)(param_1 + 0xfc) = uStack_74;
        *(undefined4 *)(param_1 + 0x100) = uStack_70;
        *(undefined4 *)(param_1 + 0x124) = 0;
        *(undefined4 *)(param_1 + 0x120) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        *(undefined4 *)(param_1 + 0x130) = 0;
        *(undefined4 *)(param_1 + 0x134) = 0;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        *(undefined4 *)(param_1 + 0x140) = 0;
        *(undefined4 *)(param_1 + 0x144) = 0;
        *(undefined4 *)(param_1 + 0x104) = uStack_6c;
        *(undefined4 *)(param_1 + 0x110) = uStack_60;
        *(undefined4 *)(param_1 + 0x108) = (undefined4)uStack_68;
        *(undefined4 *)(param_1 + 0x10c) = uStack_68._4_4_;
        *(undefined1 *)(param_1 + 0x138) = 1;
        iStack_b8 = uStack_140;
        uStack_b4 = uVar6;
        cVar5 = FUN_0c54c948(0x2cbcfa74,0);
        uVar15 = FUN_0ca4fa14(0);
        uVar6 = FUN_0c915104((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar5);
        *(undefined4 *)(param_1 + 0x150) = uVar6;
        iVar10 = *piRam20104194;
        *(undefined1 *)(piRam20104194 + 4) = 1;
        (**(code **)(iVar10 + 4))();
        uStack_148 = 1;
        func_0x0c595e30(auStack_238,iStack_12c,0xf0);
        FUN_0c5e2964(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
        if (*(char *)(param_1 + 0x45) == '\x01') {
          return;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x148);
        puVar13 = (undefined4 *)(param_1 + 0x48);
        func_0x0c595e30(&uStack_1e0,param_1 + 0x54,0xf4);
        FUN_0cafb9f0(uVar6,*puVar13,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50))
        ;
        if (*(char *)(param_1 + 0x45) == '\x01') {
          uStack_1d8._0_4_ = *(int *)(param_1 + 0x3c);
          uStack_1e0._4_4_ = *(int *)(param_1 + 0x40);
          uVar7 = uStack_1e0._4_4_ - (uint)uStack_1d8;
          iVar10 = -(((int)((ulonglong)uVar7 * 0x88888889 >> 0x20) << 0x1a) >> 0x1f);
          uStack_1e0._0_4_ = uVar7 / 0x3c;
          uStack_1d8._4_4_ = iVar10;
          FUN_0ca4ef40(6,0,0x2cc3e198,0x2cc3e0b0);
          FUN_0cafbbe4(*(undefined4 *)(param_1 + 0x148),0,iVar10 + uVar7 / 0x78,uVar7 / 0x78);
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x38);
          if (*(ushort *)(param_1 + 0x36) != 0) {
            uVar7 = uVar7 / *(ushort *)(param_1 + 0x36);
          }
          FUN_0cafbb18(*(undefined4 *)(param_1 + 0x148),uVar7 & 0xff,*(undefined2 *)(param_1 + 0x34)
                      );
        }
        FUN_0cafbc70(&uStack_9c,*(undefined4 *)(param_1 + 0x148));
        uVar6 = uStack_6c;
        fVar3 = fStack_8c;
        uStack_c8 = uStack_9c;
        iStack_bc = uStack_98;
        uStack_d0 = uStack_94;
        uStack_c0 = uStack_90;
        uStack_b4 = uStack_84;
        uStack_d4 = uStack_80;
        iStack_b8 = iStack_7c;
        uStack_dc = uStack_74;
        iStack_c4 = (int)(char)uStack_78;
        uStack_cc = uStack_88 >> 0x10 & 0xff;
        uStack_e0 = uStack_78 >> 8 & 0xff;
        uStack_d8 = uStack_70;
        uVar4 = (undefined2)uStack_88;
        uVar7 = uStack_88 & 0xffff;
        func_0x0c596e18(&uStack_68,0,0x38);
        FUN_0c56197c();
        uStack_68 = FUN_0c561990();
        uStack_60 = uStack_c8;
        uStack_5c = iStack_bc;
        uStack_58 = uStack_d0;
        uStack_54 = uStack_c0;
        uStack_48 = uStack_b4;
        fStack_38 = *(float *)(param_1 + 0x2c) + fVar3;
        uStack_44 = uStack_d4;
        bStack_3b = 1;
        uStack_4a = (undefined1)uStack_cc;
        iStack_40 = iStack_b8;
        uStack_3c = (undefined1)iStack_c4;
        fStack_50 = fVar3;
        uStack_33 = 1;
        uStack_4c = uVar4;
        uStack_34 = 0;
        *(undefined4 *)(param_1 + 0x114) = uStack_9c;
        *(undefined4 *)(param_1 + 0x118) = uStack_98;
        *(undefined4 *)(param_1 + 0x11c) = uStack_94;
        *(undefined4 *)(param_1 + 0x120) = uStack_90;
        *(float *)(param_1 + 0x124) = fStack_8c;
        *(uint *)(param_1 + 0x128) = uStack_88;
        *(undefined4 *)(param_1 + 300) = uStack_84;
        *(undefined4 *)(param_1 + 0x130) = uStack_80;
        *(int *)(param_1 + 0x134) = iStack_7c;
        *(uint *)(param_1 + 0x138) = uStack_78;
        *(undefined4 *)(param_1 + 0x13c) = uStack_74;
        *(undefined4 *)(param_1 + 0x140) = uStack_70;
        *(undefined4 *)(param_1 + 0x144) = uStack_6c;
        FUN_0cafbfac(*(undefined4 *)(param_1 + 0x148),puVar13);
        uStack_b0 = 0;
        iStack_ac = 0;
        iStack_a8 = 0;
        uStack_a4 = 0;
        uStack_1a8._0_4_ = uVar7;
        if (*(char *)(param_1 + 0x45) == '\x01') {
          uVar8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c);
          FUN_0ca61a5c(1,&uStack_b0);
          uVar1 = iStack_a8 / 1000000;
          uVar7 = uStack_b0 * 0x7d;
          iVar10 = iStack_ac +
                   ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
                    (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
          uVar12 = uStack_b0 * 1000;
          iStack_e8 = uVar12 + uVar1;
          uStack_e4 = uVar8 / 0x78;
          uStack_170 = FUN_0ca9d35c(uVar6);
          uStack_178 = FUN_0ca9d35c(uStack_d8);
          uStack_180 = FUN_0ca9d35c(uStack_dc);
          uStack_184 = uStack_e0;
          iStack_188 = iStack_c4;
          uStack_190 = FUN_0ca9d35c(iStack_b8);
          uStack_198 = FUN_0ca9d35c(uStack_d4);
          uStack_1a0 = FUN_0ca9d35c(uStack_b4);
          uStack_1a8._4_4_ = uStack_cc;
          uStack_1b0 = FUN_0ca9d35c(fVar3);
          uStack_1b8 = FUN_0ca9d35c(uStack_c0);
          uStack_1c0 = FUN_0ca9d35c(uStack_d0);
          uStack_1c8 = FUN_0ca9d35c(iStack_bc);
          uStack_1d0 = FUN_0ca9d35c(uStack_c8);
          uStack_1e0._0_4_ = iStack_e8;
          uStack_1d8._0_4_ = uVar8 / 0x3c - uStack_e4;
          uStack_1d8._4_4_ = uStack_e4;
          uStack_1e0._4_4_ =
               (iVar10 * 8 | uVar7 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar12,uVar1);
          FUN_0c5a24ac(param_1,0,0x2cc3e1bc);
        }
        else {
          FUN_0ca61a5c(1,&uStack_b0);
          uVar1 = iStack_a8 / 1000000;
          uVar7 = uStack_b0 * 0x7d;
          iVar10 = iStack_ac +
                   ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
                    (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
          uVar12 = uStack_b0 * 1000;
          if (*(ushort *)(param_1 + 0x36) == 0) {
            uStack_e4 = (uint)*(byte *)(param_1 + 0x38);
          }
          else {
            uStack_e4 = *(uint *)(param_1 + 0x38) / (uint)*(ushort *)(param_1 + 0x36) & 0xff;
          }
          uStack_170 = FUN_0ca9d35c(uVar6);
          uStack_178 = FUN_0ca9d35c(uStack_d8);
          uStack_180 = FUN_0ca9d35c(uStack_dc);
          uStack_184 = uStack_e0;
          iStack_188 = iStack_c4;
          uStack_190 = FUN_0ca9d35c(iStack_b8);
          uStack_198 = FUN_0ca9d35c(uStack_d4);
          uStack_1a0 = FUN_0ca9d35c(uStack_b4);
          uStack_1a8._4_4_ = uStack_cc;
          uStack_1b0 = FUN_0ca9d35c(fVar3);
          uStack_1b8 = FUN_0ca9d35c(uStack_c0);
          uStack_1c0 = FUN_0ca9d35c(uStack_d0);
          uStack_1c8 = FUN_0ca9d35c(iStack_bc);
          uStack_1d0 = FUN_0ca9d35c(uStack_c8);
          uStack_1d8._0_4_ = uStack_e4;
          uStack_1d8._4_4_ = (uint)*(ushort *)(param_1 + 0x34);
          uStack_1e0._0_4_ = uVar12 + uVar1;
          uStack_1e0._4_4_ =
               (iVar10 * 8 | uVar7 >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar12,uVar1);
          FUN_0c5a24ac(param_1,0,0x2cc3e208);
        }
        pbVar9 = (byte *)(param_1 + 0xb7);
        uVar7 = 0;
        iStack_bc = param_1;
        do {
          uStack_b0 = 0;
          iStack_ac = 0;
          iStack_a8 = 0;
          uStack_a4 = 0;
          FUN_0ca61a5c(1,&uStack_b0);
          uStack_b4 = *puVar13;
          uVar1 = uStack_b0 * 0x7d;
          iVar10 = iStack_ac +
                   ((((iStack_ac << 5 | uStack_b0 >> 0x1b) - iStack_ac) -
                    (uint)(uStack_b0 * 0x20 < uStack_b0)) * 4 | uStack_b0 * 0x1f >> 0x1e) +
                   (uint)CARRY4(uStack_b0 * 0x7c,uStack_b0);
          uVar12 = iStack_a8 / 1000000;
          uVar8 = uStack_b0 * 1000;
          iStack_b8 = uVar8 + uVar12;
          uVar15 = FUN_0ca9d35c(puVar13[0x2c]);
          uStack_198 = uVar15;
          uVar15 = FUN_0ca9d35c(puVar13[0x25]);
          uStack_1a0 = uVar15;
          uVar15 = FUN_0ca9d35c(puVar13[0x1e]);
          pbVar9 = pbVar9 + 1;
          uStack_1b0._0_4_ = (uint)*pbVar9;
          uStack_1a8 = uVar15;
          uVar15 = FUN_0ca9d35c(puVar13[0x15]);
          uStack_1b8 = uVar15;
          uVar15 = FUN_0ca9d35c(puVar13[0xe]);
          uStack_1c0 = uVar15;
          uVar15 = FUN_0ca9d35c(puVar13[7]);
          uStack_1c8 = uVar15;
          uVar15 = FUN_0ca9d35c(uStack_b4);
          uStack_1e0._0_4_ = iStack_b8;
          uVar14 = uVar7 + 1;
          uStack_1e0._4_4_ =
               (iVar10 * 8 | uVar1 >> 0x1d) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar8,uVar12);
          uStack_1d8._0_4_ = uVar7;
          uStack_1d0 = uVar15;
          FUN_0c5a24ac(iStack_bc,(uVar7 & 0xff) == 6,0x2cc3e254);
          piVar2 = piRam20104194;
          puVar13 = puVar13 + 1;
          uVar7 = uVar14;
        } while (uVar14 != 7);
        *(undefined4 *)(iStack_bc + 0x34) = 0;
        *(undefined4 *)(iStack_bc + 0x38) = 0;
        *(undefined1 *)(piVar2 + 4) = 1;
        FUN_0c287554(*(undefined4 *)(iStack_bc + 0x28),&uStack_68,uRam2ce0a78c);
        uVar15 = FUN_0ca9d35c(iStack_40);
        uStack_1a0 = uVar15;
        uVar15 = FUN_0ca9d35c(uStack_44);
        uStack_1a8 = uVar15;
        uStack_1b0 = FUN_0ca9d35c(uStack_48);
        uStack_1b8._0_4_ = (uint)bStack_3b;
        uVar15 = FUN_0ca9d35c(fStack_50);
        uStack_1c0 = uVar15;
        uVar15 = FUN_0ca9d35c(uStack_54);
        uStack_1c8 = uVar15;
        uVar15 = FUN_0ca9d35c(uStack_58);
        uStack_1d0 = uVar15;
        uStack_1d8 = FUN_0ca9d35c(uStack_5c);
        uStack_1e0 = FUN_0ca9d35c(uStack_60);
        FUN_0ca4ef40(6,0,0x2cc3e27c,0x2cc3e0b0);
        return;
      }
    }
  }
  else {
    if (param_2 == 0x2ce0a828) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_4 + 0xc);
      return;
    }
    if (param_2 == 0x2ce0a778) {
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x44) = 1;
      }
      else if (*param_4 == '\x05') {
        *(undefined1 *)(param_1 + 0x44) = 0;
      }
    }
  }
  return;
}


