// FUN_0c7c70bc @ 0xc7c70bc  (thumb)

void FUN_0c7c70bc(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  ushort *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  ushort *puStack_c4;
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
  ushort *puStack_8c;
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
  ushort *puStack_54;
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
  
  iVar2 = FUN_0c76e3d8();
  uVar3 = FUN_0c795de4(param_1,0,0,param_2);
  func_0x0c5964a8(uVar3,&UNK_0c7942e1);
  uVar4 = FUN_0c76ba24(0xd);
  uVar7 = uRam2cdc3e18;
  if (uVar4 == 0) {
    FUN_0c795ee4(uVar3,*param_2,0x2cc9dc74);
    uVar7 = uRam2cdc3e18;
    uVar1 = *param_2;
    if (iVar2 == 0) goto LAB_0c7c70fe;
    uVar5 = FUN_0ca41974(0x2cc9e548);
    uVar6 = func_0x0c597170(uVar3);
    func_0x0c595c20(uVar6,uVar5);
    FUN_0c909364(uVar6,0x2011a0e8,0xff,0);
    func_0x0c5964c0(uVar6,0x144);
    func_0x0c597290(uVar6,2,0,0xa0);
    func_0x0c595b38(uVar6,2,0);
    func_0x0c596e18(&uStack_104,0,0x34);
    FUN_0ca41974(uVar7);
    func_0x0c596e18(&uStack_cc,0,0x34);
    uVar7 = FUN_0ca41974(0x2cc9db2c);
    uStack_58 = FUN_0ca41974(0x2cc9db8c);
    puStack_d0 = &UNK_0c795581;
    puStack_98 = &UNK_0c795581;
    uStack_94 = uStack_cc;
    uStack_84 = uStack_bc;
    uStack_80 = uStack_b8;
    uStack_7c = uStack_b4;
    uStack_78 = uStack_b0;
    uStack_74 = uStack_ac;
    uStack_70 = uStack_a8;
    uStack_6c = uStack_a4;
    uStack_68 = uStack_a0;
    uStack_64 = uStack_9c;
    uStack_5c = uStack_104;
    puStack_54 = puStack_fc;
    uStack_50 = uStack_f8;
    uStack_4c = uStack_f4;
    uStack_48 = uStack_f0;
    uStack_44 = uStack_ec;
    uStack_40 = uStack_e8;
    uStack_3c = uStack_e4;
    uStack_38 = uStack_e0;
    uStack_34 = uStack_dc;
    uStack_30 = uStack_d8;
    uStack_2c = uStack_d4;
    uStack_90 = uVar7;
LAB_0c7c71f0:
    uStack_c0 = CONCAT31(uStack_c0._1_3_,1);
    puStack_60 = &UNK_0c794d41;
    puStack_108 = &UNK_0c794d41;
    uStack_100 = uStack_58;
    uStack_c8 = uStack_90;
    puStack_c4 = param_2;
    puStack_8c = param_2;
    uStack_88 = uStack_c0;
    FUN_0c794a5c(uVar3,uVar6,0x18,2,&puStack_98);
  }
  else {
    uVar1 = *param_2;
    if (iVar2 == 0) {
LAB_0c7c70fe:
      uVar7 = uRam2cdc3e18;
      uVar8 = uVar4 | (uint)uVar1 << 0x10;
      if (uVar8 == 0x1d0000) {
        uVar5 = FUN_0ca41974(0x2cc9e4f8);
      }
      else if (uVar8 == 0x1d0001) {
        uVar5 = FUN_0ca41974(0x2cc9e530);
      }
      else if (uVar8 == 0x1c0001) {
        uVar5 = FUN_0ca41974(0x2cc9e514);
      }
      else {
        uVar5 = FUN_0ca41974(0x2cc9e4d8);
      }
      uVar6 = func_0x0c597170(uVar3);
      func_0x0c595c20(uVar6,uVar5);
      FUN_0c909364(uVar6,0x2011a0e8,0xff,0);
      func_0x0c5964c0(uVar6,0x144);
      func_0x0c597290(uVar6,2,0,0xa0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596e18(&puStack_108,0,0x38);
      FUN_0ca41974(uVar7);
      if (uVar4 == 0) {
        func_0x0c596e18(&uStack_cc,0,0x34);
        uVar7 = FUN_0ca41974(0x2cc95b00);
        uStack_58 = FUN_0ca41974(0x2cca4618);
        puStack_d0 = (undefined *)0xc794da9;
        puStack_98 = (undefined *)0xc794da9;
        uStack_94 = uStack_cc;
        uStack_84 = uStack_bc;
        uStack_80 = uStack_b8;
        uStack_7c = uStack_b4;
        uStack_78 = uStack_b0;
        uStack_74 = uStack_ac;
        uStack_70 = uStack_a8;
        uStack_6c = uStack_a4;
        uStack_68 = uStack_a0;
        uStack_64 = uStack_9c;
        uStack_5c = uStack_104;
        puStack_54 = puStack_fc;
        uStack_50 = uStack_f8;
        uStack_4c = uStack_f4;
        uStack_48 = uStack_f0;
        uStack_44 = uStack_ec;
        uStack_40 = uStack_e8;
        uStack_3c = uStack_e4;
        uStack_38 = uStack_e0;
        uStack_34 = uStack_dc;
        uStack_30 = uStack_d8;
        uStack_2c = uStack_d4;
        uStack_90 = uVar7;
        goto LAB_0c7c71f0;
      }
    }
    else {
      uVar5 = FUN_0ca41974(0x2cc9e548);
      uVar6 = func_0x0c597170(uVar3);
      func_0x0c595c20(uVar6,uVar5);
      FUN_0c909364(uVar6,0x2011a0e8,0xff,0);
      func_0x0c5964c0(uVar6,0x144);
      func_0x0c597290(uVar6,2,0,0xa0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596e18(&uStack_104,0,0x34);
      FUN_0ca41974(uVar7);
    }
    uStack_100 = FUN_0ca41974(uVar7);
    puStack_108 = &UNK_0c794d41;
    puStack_98 = &UNK_0c794d41;
    uStack_94 = uStack_104;
    puStack_8c = puStack_fc;
    uStack_88 = uStack_f8;
    uStack_84 = uStack_f4;
    uStack_80 = uStack_f0;
    uStack_7c = uStack_ec;
    uStack_78 = uStack_e8;
    uStack_74 = uStack_e4;
    uStack_70 = uStack_e0;
    uStack_6c = uStack_dc;
    uStack_68 = uStack_d8;
    uStack_64 = uStack_d4;
    uStack_90 = uStack_100;
    FUN_0c794a5c(uVar3,uVar6,0x18,1,&puStack_98);
  }
  uVar7 = FUN_0c8f7330(0xf0008,&UNK_0c795c51,uVar3,param_2);
  (*(code *)0x2c6c0d)(uVar3,&UNK_0c8749f9,0x27,uVar7);
  return;
}


