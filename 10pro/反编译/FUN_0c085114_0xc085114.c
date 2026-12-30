// FUN_0c085114 @ 0xc085114  (thumb)

undefined4 FUN_0c085114(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_s13;
  float extraout_s13_00;
  undefined2 uStack_114;
  undefined1 uStack_112;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined1 uStack_aa;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c0ada24(&uStack_114,0,0x28);
    uStack_fc = 0x1c03720d;
    uVar2 = 0x1c037ad1;
    uStack_f8 = 0x1c037ad1;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_104 = 0x1c036f71;
    uStack_100 = 0x1c036b05;
    uStack_114 = 0;
    uStack_112 = 0;
    iStack_108 = param_2;
    FUN_0c0a82bc(auStack_e8,0x10,0xc);
    FUN_0c0a82bc(auStack_d8,0x10,8);
    fStack_bc = *(float *)(param_2 + 8) * 0.5;
    iVar1 = (uint)(fStack_bc < 0.0) << 0x1f;
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    if (-1 < iVar1) {
      uVar2 = 1;
    }
    fStack_b8 = extraout_s13;
    if (iVar1 < 0) {
      fStack_b8 = -fStack_bc;
    }
    if (-1 < iVar1) {
      fStack_b8 = fStack_bc;
    }
    fStack_b4 = fStack_bc * 0.0009765625;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_ec = 0;
    uStack_c0 = 0;
    uStack_f4 = param_3;
    uStack_f0 = param_4;
    uStack_b0 = uVar2;
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar2 = FUN_0c083f0c(param_1,0x1c036b1d,&uStack_114);
    }
    else {
      FUN_0c0ada24(&uStack_ac,0,0x28);
      uStack_94 = 0x1c03720d;
      uVar2 = 0x1c037ad1;
      uStack_90 = 0x1c037ad1;
      uStack_8c = 0;
      puStack_88 = (undefined2 *)0x0;
      uStack_ac = 0;
      uStack_aa = 0;
      uStack_9c = 0x1c036f71;
      uStack_98 = 0x1c036b05;
      iStack_a0 = param_2;
      FUN_0c0a82bc(auStack_80,0x10,0xc);
      FUN_0c0a82bc(auStack_70,0x10,8);
      fStack_54 = *(float *)(param_2 + 8) * 0.5;
      iVar1 = (uint)(fStack_54 < 0.0) << 0x1f;
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      if (-1 < iVar1) {
        uVar2 = 1;
      }
      puStack_88 = &uStack_114;
      iStack_44 = param_2 + 0xc;
      fStack_50 = extraout_s13_00;
      if (iVar1 < 0) {
        fStack_50 = -fStack_54;
      }
      if (-1 < iVar1) {
        fStack_50 = fStack_54;
      }
      fStack_4c = fStack_54 * 0.0009765625;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_84 = 0;
      uStack_58 = 0;
      uStack_40 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_8c = 0x1c036b1d;
      uStack_9c = 0x1c036f9d;
      uStack_90 = 0x1c036bd9;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_2c = 0;
      uStack_48 = uVar2;
      uVar2 = FUN_0c083f0c(param_1,0x1c036b1d,&uStack_ac);
      Fxc(auStack_80);
      Fxc(auStack_70);
    }
    Fxc(auStack_e8);
    Fxc(auStack_d8);
    return uVar2;
  }
  FUN_0c0a9fa0(3,0x2cb35470,0x380,0x2cce0960,0x2cb35460);
  return 0;
}


