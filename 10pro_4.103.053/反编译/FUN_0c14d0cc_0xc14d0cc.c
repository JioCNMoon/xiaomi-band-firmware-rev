// FUN_0c14d0cc @ 0xc14d0cc  (thumb)

undefined4 FUN_0c14d0cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float extraout_s13;
  float extraout_s13_00;
  undefined2 uStack_134;
  undefined1 uStack_132;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [20];
  undefined1 auStack_f4 [20];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined1 uStack_ba;
  int iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [20];
  undefined1 auStack_7c [20];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 0x39c;
  }
  else {
    if (0.0 < *(float *)(param_2 + 8)) {
      FUN_0c17a1f8(&uStack_134,0,0x28,param_4,param_4,param_3);
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_124 = 0x1c037d75;
      uStack_120 = 0x1c0378e9;
      uStack_11c = 0x1c0381fd;
      uStack_118 = 0x1c038bc9;
      uStack_134 = 0;
      uStack_132 = 0;
      iStack_128 = param_2;
      FUN_0c1738d8(auStack_108,0x10,0xc);
      uVar2 = 8;
      FUN_0c1738d8(auStack_f4,0x10);
      fStack_d4 = *(float *)(param_2 + 8) * 0.5;
      iVar1 = (uint)(fStack_d4 < 0.0) << 0x1f;
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      if (-1 < iVar1) {
        uVar2 = 1;
      }
      fStack_d0 = extraout_s13;
      if (iVar1 < 0) {
        fStack_d0 = -fStack_d4;
      }
      if (-1 < iVar1) {
        fStack_d0 = fStack_d4;
      }
      uVar3 = 0;
      fStack_cc = fStack_d4 * 0.0009765625;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_10c = 0;
      uStack_d8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_114 = param_3;
      uStack_110 = param_4;
      uStack_c8 = uVar2;
      if (*(int *)(param_2 + 0x10) == 0) {
        uVar2 = FUN_0c14bb5c(param_1,0x1c037901,&uStack_134);
      }
      else {
        FUN_0c17a1f8(&uStack_bc,0,0x28);
        uStack_9c = 0;
        puStack_98 = (undefined2 *)0x0;
        uStack_bc = 0;
        uStack_ba = 0;
        uStack_ac = 0x1c037d75;
        uStack_a8 = 0x1c0378e9;
        uStack_a4 = 0x1c0381fd;
        uStack_a0 = 0x1c038bc9;
        iStack_b0 = param_2;
        FUN_0c1738d8(auStack_90,0x10,0xc);
        FUN_0c1738d8(auStack_7c,0x10,8);
        fStack_5c = *(float *)(param_2 + 8) * 0.5;
        iVar1 = (uint)(fStack_5c < 0.0) << 0x1f;
        if (iVar1 < 0) {
          uVar3 = 0xffffffff;
        }
        if (-1 < iVar1) {
          uVar3 = 1;
        }
        puStack_98 = &uStack_134;
        fStack_58 = extraout_s13_00;
        if (iVar1 < 0) {
          fStack_58 = -fStack_5c;
        }
        if (-1 < iVar1) {
          fStack_58 = fStack_5c;
        }
        uStack_68 = 0;
        uStack_64 = 0;
        fStack_54 = fStack_5c * 0.0009765625;
        uStack_94 = 0;
        uStack_60 = 0;
        iStack_44 = param_2 + 0xc;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_40 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_9c = 0x1c037901;
        uStack_2c = 0;
        uStack_a0 = 0x1c0379c5;
        uStack_ac = 0x1c037da1;
        uStack_50 = uVar3;
        uVar2 = FUN_0c14bb5c(param_1,0x1c037901,&uStack_bc);
        FUN_0c1738f8(auStack_90);
        FUN_0c1738f8(auStack_7c);
      }
      FUN_0c1738f8(auStack_108);
      FUN_0c1738f8(auStack_f4);
      return uVar2;
    }
    uVar2 = 0x3a1;
  }
  FUN_0c175ce8(3,0x2cbdb1f4,uVar2,0x2cd81610);
  return 0;
}


