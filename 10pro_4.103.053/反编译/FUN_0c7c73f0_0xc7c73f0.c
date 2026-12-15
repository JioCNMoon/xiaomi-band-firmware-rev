// FUN_0c7c73f0 @ 0xc7c73f0  (thumb)

void FUN_0c7c73f0(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined8 uVar9;
  undefined *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined2 *puStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 *puStack_114;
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
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [132];
  
  iVar1 = (**(code **)(iRam200eade4 + 0x20))(0x200e55d8);
  if (iVar1 != 0) {
    (**(code **)(iRam200eade4 + 0x70))(0x200e55d8,param_1);
  }
  uVar2 = FUN_0c795de4(param_1,0,0,param_2);
  func_0x0c5964a8(uVar2,&UNK_0c7942e1);
  FUN_0c795ee4(param_1,*param_2,0x2cc9e570);
  iVar1 = FUN_0c795e44(uVar2,0);
  if (iVar1 != 0) {
    uVar3 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar1,uVar3,0);
  }
  func_0x0c596e18(auStack_b0,0,0x80);
  uVar6 = *(uint *)(param_2 + 0x9c);
  if (uVar6 < 1000) {
    uVar3 = FUN_0ca41990(uRam2cddd2e4,uRam2cddd2e8,uVar6);
    FUN_0ca46938(auStack_b0,0x80,uVar3,uVar6);
  }
  else {
    fVar8 = (float)FUN_0c77d6d0(uVar6,2);
    uVar3 = FUN_0ca41990(uRam2cddd2ec,uRam2cddd2f0,(uint)(0.0 < fVar8) * (int)fVar8);
    uVar9 = FUN_0ca9d35c(fVar8);
    FUN_0ca46938(auStack_b0,0x80,uVar3,2,uVar9);
  }
  func_0x0c595c20(iVar1,auStack_b0);
  func_0x0c596e18(&puStack_190,0,0x38);
  uVar3 = FUN_0ca41974(0x2cca4618);
  func_0x0c596e18(&puStack_158,0);
  uVar4 = FUN_0ca41974(0x2cc9e5a0);
  uVar7 = *(undefined4 *)(param_2 + 0x9c);
  iVar5 = FUN_0c76e3d8();
  if (iVar5 == 0) {
    puStack_158 = (undefined *)0xc7c57dd;
    puStack_190 = (undefined *)0xc7c58f9;
  }
  else {
    uVar3 = FUN_0ca41974(0x2cc9db2c);
    uVar4 = FUN_0ca41974(0x2cc9ddd0);
    puStack_158 = &UNK_0c795495;
    puStack_190 = &UNK_0c795581;
  }
  uStack_11c = uStack_18c;
  uStack_110 = uStack_180;
  uStack_10c = uStack_17c;
  uStack_108 = uStack_178;
  uStack_104 = uStack_174;
  uStack_100 = uStack_170;
  uStack_fc = uStack_16c;
  uStack_f8 = uStack_168;
  uStack_f4 = uStack_164;
  uStack_f0 = uStack_160;
  uStack_ec = uStack_15c;
  uStack_e4 = uStack_154;
  uStack_d8 = uStack_148;
  uStack_d4 = uStack_144;
  uStack_d0 = uStack_140;
  uStack_cc = uStack_13c;
  uStack_c8 = uStack_138;
  uStack_c4 = uStack_134;
  uStack_c0 = uStack_130;
  uStack_bc = uStack_12c;
  uStack_b8 = uStack_128;
  uStack_b4 = uStack_124;
  uStack_188 = uVar3;
  puStack_184 = param_2;
  uStack_150 = uVar4;
  uStack_14c = uVar7;
  puStack_120 = puStack_190;
  uStack_118 = uVar3;
  puStack_114 = param_2;
  puStack_e8 = puStack_158;
  uStack_e0 = uVar4;
  uStack_dc = uVar7;
  FUN_0c794a5c(uVar2,iVar1,0x18,2,&puStack_120);
  return;
}


