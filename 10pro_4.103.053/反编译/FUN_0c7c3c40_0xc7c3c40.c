// FUN_0c7c3c40 @ 0xc7c3c40  (thumb)

void FUN_0c7c3c40(undefined4 param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  uint uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined *puStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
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
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = FUN_0c76e3d8();
  if ((iVar3 == 0) || (*param_2 != 0x48)) {
    iVar3 = FUN_0c76e3d8();
    sVar1 = *param_2;
    if ((iVar3 == 0) || (sVar1 != 0x47)) {
      if (sVar1 == 0x26) {
        *(byte *)(param_2 + 0xea) = *(byte *)(param_2 + 0xea) | 4;
        uVar4 = FUN_0c795de4(param_1,0,0,param_2);
        func_0x0c5964a8(uVar4,&UNK_0c7942e1);
        func_0x0c596cf0(uVar4,0x10);
        sVar1 = param_2[0xc2];
        uVar5 = FUN_0c796138(uVar4,0,0x18);
        if (sVar1 == 1) {
          uVar7 = 0x98;
        }
        else {
          uVar7 = 0xf4;
        }
        func_0x0c596730(uVar5,uVar7,0);
        uVar7 = func_0x0c5965a8(uVar5);
        func_0x0c5963e8(uVar7,0x2cc9dba4);
        func_0x0c596e18(&puStack_d0,0,0x40);
        uVar7 = FUN_0ca41974(0x2cc9dbdc);
        FUN_0ca46938(&puStack_d0,0x40,0x2cbe8de4,uVar7);
        iVar3 = FUN_0c795e44(uVar5,&puStack_d0,0);
        if (iVar3 != 0) {
          uVar7 = FUN_0c909348(0x2011a0e8);
          func_0x0c595d58(iVar3,uVar7,0);
        }
        iVar3 = FUN_0c795f48(uVar4,uVar5,param_2);
        if (iVar3 == 0) {
          return;
        }
        if (sVar1 == 1) {
          iVar3 = func_0x0c597210(uVar4,0xfffffffd);
          if (iVar3 != 0) {
            func_0x0c5964d0(iVar3,0xffe61b,0);
            uVar5 = FUN_0c909348(0x2011a0d0);
            FUN_0c87559c(iVar3,uVar5);
            uStack_1b8 = uStack_1b8 & 0xff000000;
            FUN_0c875540(iVar3,uStack_1b8);
          }
          iVar3 = func_0x0c597210(uVar4,0xfffffffe);
          if (iVar3 != 0) {
            puStack_180 = (undefined *)CONCAT13(puStack_180._3_1_,0xffe61b);
            FUN_0c875540(iVar3,puStack_180);
          }
        }
        else {
          iVar3 = func_0x0c597210(uVar4,0xfffffffe);
          if (iVar3 != 0) {
            puStack_148 = (undefined *)CONCAT13(puStack_148._3_1_,0xff0000);
            puStack_148 = (undefined *)CONCAT22(puStack_148._2_2_,0xe61b);
            func_0x0c5964d0(iVar3,puStack_148,0);
            uVar4 = FUN_0c909348(0x2011a0d0);
            FUN_0c87559c(iVar3,uVar4);
            uStack_110 = (undefined *)((uint)uStack_110._3_1_ << 0x18);
            FUN_0c875540(iVar3,uStack_110);
          }
        }
        FUN_0c76bbf8(1,param_2[0xc2],1,0,0);
      }
      else {
        uVar4 = FUN_0c795de4(param_1,0,0,param_2);
        func_0x0c5964a8(uVar4,&UNK_0c7942e1);
        func_0x0c596cf0(uVar4,0x10);
        FUN_0c76ba24(8);
        uVar5 = func_0x0c5965a8(uVar4);
        func_0x0c5963e8(uVar5,0x2cc9dba4);
        func_0x0c597290(uVar5,2,0,0x18);
        func_0x0c596e18(&puStack_d0,0,0x40);
        if (sVar1 == 0x47) {
          uVar5 = FUN_0ca41974(0x2cc9dbf4);
          FUN_0ca46938(&puStack_d0,0x40,0x2cbe8de4,uVar5);
          iVar3 = FUN_0c795e44(uVar4,&puStack_d0,0);
          if (iVar3 == 0) {
            func_0x0c597290(0,2,0,0x80);
          }
          else {
            uVar5 = FUN_0c909348(0x2011a0e8);
            func_0x0c595d58(iVar3,uVar5,0);
            func_0x0c597290(iVar3,2,0,0x80);
          }
          uVar5 = FUN_0ca41974(0x2cc9dc0c);
          FUN_0ca46938(&puStack_d0,0x40,0x2cbe8de4,uVar5);
        }
        else {
          uVar5 = FUN_0ca41974(0x2cc9dc0c);
          FUN_0ca46938(&puStack_d0,0x40,0x2cbe8de4,uVar5);
          iVar3 = FUN_0c795e44(uVar4,&puStack_d0,0);
          if (iVar3 == 0) {
            func_0x0c597290(0,2,0,0x80);
          }
          else {
            uVar5 = FUN_0c909348(0x2011a0e8);
            func_0x0c595d58(iVar3,uVar5,0);
            func_0x0c597290(iVar3,2,0,0x80);
          }
          iVar6 = FUN_0c7972f8();
          FUN_0ca4ef40(6,0,0x2cc9da6c,0x2cca1904,0x2cde5ed0,iVar6);
          if ((iVar6 - 1U & 0xff) < 3) {
            uVar8 = iVar6 * 0xf6 + 0x28U & 0xff;
          }
          else {
            uVar8 = 0x1e;
          }
          uVar5 = FUN_0ca41990(0x2cc9dae8,0x2cc9dabc,uVar8);
          FUN_0ca46938(&puStack_d0,0x40,uVar5,uVar8);
        }
        uVar5 = FUN_0c795e44(uVar4,&puStack_d0,1);
        uVar7 = FUN_0c909348(0x20119f80);
        func_0x0c595d58(uVar5,uVar7,0);
        uStack_1c0 = CONCAT13(uStack_1c0._3_1_,0xf20000);
        uStack_1c0 = CONCAT22(uStack_1c0._2_2_,0xf2f2);
        func_0x0c5966a0(uVar5,uStack_1c0,0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596ac8(uVar5,iVar3,0xe,0,4);
        FUN_0c79601c(uVar4,uVar5,param_2);
        FUN_0c874a3c(uVar4,0xf0008,&UNK_0c795c51,param_2);
      }
      func_0x0c595d88(param_1,4,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc9db48,0x2cca1904,0x2cde5e8c);
    uVar4 = FUN_0c795de4(param_1,0,0,param_2);
    func_0x0c5964a8(uVar4,&UNK_0c7942e1);
    FUN_0c795ee4(uVar4,*param_2,0x2cc9da8c);
    uVar5 = FUN_0ca41974(0x2cc9db70);
    uVar7 = FUN_0ca41974(0x2cc9db14);
    uStack_1c4 = FUN_0c7c3a0c(uVar4,uVar5,uVar7,*param_2);
    func_0x0c596e18(&uStack_17c,0,0x34);
    uVar5 = FUN_0ca41974(0x2cc9db8c);
    func_0x0c596e18(&uStack_144,0,0x34);
    uVar7 = FUN_0ca41974(uRam2cdc3e40);
    func_0x0c596e18(&uStack_10c,0,0x34);
    uStack_108 = FUN_0ca41974(uRam2cdc3e10);
    puStack_180 = &UNK_0c7950f5;
    uStack_170 = CONCAT31(uStack_170._1_3_,1);
    puStack_d0 = &UNK_0c7950f5;
    uStack_cc = uStack_17c;
    uStack_c4 = uStack_174;
    uStack_c0 = uStack_170;
    uStack_bc = uStack_16c;
    uStack_b8 = uStack_168;
    uStack_b4 = uStack_164;
    uStack_b0 = uStack_160;
    uStack_ac = uStack_15c;
    uStack_a8 = uStack_158;
    uStack_a4 = uStack_154;
    puStack_148 = &UNK_0c7950f5;
    uStack_a0 = uStack_150;
    uStack_9c = uStack_14c;
    uStack_13c = 1;
    uStack_104 = 2;
    puStack_98 = &UNK_0c7950f5;
    uStack_94 = uStack_144;
    uStack_88 = uStack_138;
    uStack_84 = uStack_134;
    uStack_80 = uStack_130;
    uStack_7c = uStack_12c;
    uStack_78 = uStack_128;
    uStack_74 = uStack_124;
    uStack_70 = uStack_120;
    uStack_6c = uStack_11c;
    uStack_110 = &UNK_0c7950f5;
    uStack_68 = uStack_118;
    uStack_64 = uStack_114;
    puStack_60 = &UNK_0c7950f5;
    uStack_5c = uStack_10c;
    uStack_50 = uStack_100;
    uStack_4c = uStack_fc;
    uStack_48 = uStack_f8;
    uStack_44 = uStack_f4;
    uStack_40 = uStack_f0;
    uStack_3c = uStack_ec;
    uStack_38 = uStack_e8;
    uStack_34 = uStack_e4;
    uStack_30 = uStack_e0;
    uStack_2c = uStack_dc;
    uStack_178 = uVar5;
    uStack_140 = uVar7;
    uStack_c8 = uVar5;
    uStack_90 = uVar7;
    uStack_58 = uStack_108;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc9da48,0x2cca1904,0x2cde5eb0);
    uVar4 = FUN_0c795de4(param_1,0,0,param_2);
    func_0x0c5964a8(uVar4,&UNK_0c7942e1);
    uVar5 = FUN_0c7972f8();
    FUN_0ca4ef40(6,0,0x2cc9da6c,0x2cca1904,0x2cde5eb0,uVar5);
    FUN_0c795ee4(uVar4,*param_2,0x2cc9da8c);
    cVar2 = FUN_0c7972f8();
    if ((byte)(cVar2 - 1U) < 3) {
      cVar2 = cVar2 * -10 + '(';
    }
    else {
      cVar2 = '\x1e';
    }
    uVar5 = FUN_0ca41990(0x2cc9dae8,0x2cc9dabc,cVar2);
    func_0x0c596e18(&uStack_110,0,0x40);
    FUN_0ca46938(&uStack_110,0x40,uVar5,cVar2);
    uVar5 = FUN_0ca41974(0x2cc9db14);
    uStack_1c4 = FUN_0c7c3a0c(uVar4,uVar5,&uStack_110,*param_2);
    func_0x0c596e18(&uStack_1b4,0,0x34);
    uVar5 = FUN_0ca41974(0x2cc95ae8);
    func_0x0c596e18(&uStack_17c,0,0x34);
    uVar7 = FUN_0ca41974(0x2cc9db2c);
    func_0x0c596e18(&uStack_144,0,0x34);
    uStack_140 = FUN_0ca41974(uRam2cdc3e10);
    uStack_1a8 = CONCAT31(uStack_1a8._1_3_,1);
    puStack_d0 = &UNK_0c7952e9;
    uStack_cc = uStack_1b4;
    uStack_c4 = uStack_1ac;
    uStack_c0 = uStack_1a8;
    uStack_bc = uStack_1a4;
    uStack_b8 = uStack_1a0;
    uStack_b4 = uStack_19c;
    uStack_b0 = uStack_198;
    uStack_ac = uStack_194;
    uStack_a8 = uStack_190;
    uStack_a4 = uStack_18c;
    uStack_a0 = uStack_188;
    uStack_9c = uStack_184;
    puStack_180 = &UNK_0c7952e9;
    uStack_174 = 1;
    uStack_13c = 2;
    puStack_98 = &UNK_0c7952e9;
    uStack_94 = uStack_17c;
    uStack_88 = uStack_170;
    uStack_84 = uStack_16c;
    uStack_80 = uStack_168;
    uStack_7c = uStack_164;
    uStack_78 = uStack_160;
    uStack_74 = uStack_15c;
    uStack_70 = uStack_158;
    uStack_6c = uStack_154;
    puStack_148 = &UNK_0c7952e9;
    uStack_68 = uStack_150;
    uStack_64 = uStack_14c;
    puStack_60 = &UNK_0c7952e9;
    uStack_5c = uStack_144;
    uStack_50 = uStack_138;
    uStack_4c = uStack_134;
    uStack_48 = uStack_130;
    uStack_44 = uStack_12c;
    uStack_40 = uStack_128;
    uStack_3c = uStack_124;
    uStack_38 = uStack_120;
    uStack_34 = uStack_11c;
    uStack_30 = uStack_118;
    uStack_2c = uStack_114;
    uStack_1b0 = uVar5;
    uStack_178 = uVar7;
    uStack_c8 = uVar5;
    uStack_90 = uVar7;
    uStack_58 = uStack_140;
  }
  uStack_54 = 2;
  uStack_8c = 1;
  FUN_0c794a5c(uVar4,uStack_1c4,0x18,3,&puStack_d0);
  FUN_0c874a3c(uVar4,0xf0008,&UNK_0c795c51,param_2);
  return;
}


