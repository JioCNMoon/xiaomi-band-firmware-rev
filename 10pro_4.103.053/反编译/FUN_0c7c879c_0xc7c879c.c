// FUN_0c7c879c @ 0xc7c879c  (thumb)

void FUN_0c7c879c(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined2 *puStack_fc;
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
  undefined2 *puStack_c4;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined2 *puStack_8c;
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
  undefined2 *puStack_54;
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
  
  uVar1 = FUN_0c795de4(param_1,0,0,param_2);
  func_0x0c5964a8(uVar1,&UNK_0c7942e1);
  FUN_0c795ee4(uVar1,*param_2,0x2cc9dc74);
  uVar4 = (*(uint *)(param_2 + 0xe4) << 8) >> 0x18;
  if (((uVar4 == 2) || (uVar5 = *(uint *)(param_2 + 0xe4) & 0xff, uVar5 == 6)) ||
     ((uVar4 != 5 && (uVar5 != 9)))) {
    uVar2 = FUN_0ca41974(uRam2cddd2b8);
    uVar4 = *(uint *)(param_2 + 0xe4);
  }
  else {
    uVar2 = FUN_0ca41974(uRam2cddd2b0);
    uVar4 = *(uint *)(param_2 + 0xe4);
  }
  uVar5 = (uVar4 << 8) >> 0x18;
  if ((uVar5 == 2) || ((uVar4 & 0xff) == 6)) {
    uVar3 = FUN_0ca41974(uRam2cddd2a8);
  }
  else if ((uVar5 == 5) || ((uVar4 & 0xff) == 9)) {
    uVar3 = FUN_0ca41974(uRam2cddd2ac);
  }
  else {
    uVar3 = FUN_0ca41974(uRam2cddd2b4);
  }
  uVar2 = FUN_0c7c56d8(uVar1,uVar2,uVar3,*param_2);
  func_0x0c596e18(&uStack_104,0,0x34);
  uVar3 = FUN_0ca41974(uRam2cdc3e14);
  func_0x0c596e18(&uStack_cc,0,0x34);
  uStack_c8 = FUN_0ca41974(uRam2cdc3e1c);
  puStack_d0 = &UNK_0c795389;
  uStack_98 = 0xc7c57ed;
  uStack_94 = uStack_104;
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
  puStack_60 = &UNK_0c795389;
  uStack_5c = uStack_cc;
  uStack_50 = uStack_c0;
  uStack_4c = uStack_bc;
  uStack_48 = uStack_b8;
  uStack_44 = uStack_b4;
  uStack_40 = uStack_b0;
  uStack_3c = uStack_ac;
  uStack_38 = uStack_a8;
  uStack_34 = uStack_a4;
  uStack_30 = uStack_a0;
  uStack_2c = uStack_9c;
  uStack_100 = uVar3;
  puStack_fc = param_2;
  puStack_c4 = param_2;
  uStack_90 = uVar3;
  puStack_8c = param_2;
  uStack_58 = uStack_c8;
  puStack_54 = param_2;
  FUN_0c794a5c(uVar1,uVar2,0x16,2,&uStack_98);
  return;
}


