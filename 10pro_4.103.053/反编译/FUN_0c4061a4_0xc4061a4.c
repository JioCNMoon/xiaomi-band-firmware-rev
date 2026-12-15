// FUN_0c4061a4 @ 0xc4061a4  (thumb)

void FUN_0c4061a4(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [8];
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [18];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c43ede8(param_1,*(undefined4 *)(param_1 + 0xcc),0);
  auStack_70[0] = 0x2cda9d54;
  uStack_b0 = 0x2cda9d40;
  uStack_ac = 0;
  FUN_0c9b2158(auStack_70,auStack_a4);
  uStack_28 = 0;
  uStack_24 = 0xffffffff;
  uStack_b0 = 0x2cda9dcc;
  auStack_70[0] = 0x2cda9df4;
  uStack_a8 = 0x2cda9de0;
  FUN_0c9b2530(auStack_a4);
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_78 = 0;
  uStack_74 = 0x18;
  auStack_a4[0] = 0x2cda430c;
  FUN_0c9b2a98(&uStack_a8,uVar1);
  FUN_0c3b0f18(&uStack_bc,auStack_a4);
  uStack_a8 = 0x2cda9de0;
  auStack_a4[0] = 0x2cda430c;
  uStack_b0 = 0x2cda9dcc;
  auStack_70[0] = 0x2cda9df4;
  if ((int)(uStack_84 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_7c,uStack_84 & 0xfffffffe);
  }
  FUN_0c9b240c(auStack_a4);
  FUN_0c9b30c8(&uStack_b0,0x2cda9d9c);
  FUN_0c9b2284(auStack_70);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_bc;
  param_2[1] = uStack_b8;
  param_2[2] = uStack_b4;
  return;
}


