// FUN_0c97e7a4 @ 0xc97e7a4  (thumb)

void FUN_0c97e7a4(undefined4 param_1,uint *param_2)

{
  uint uStack_38;
  undefined2 uStack_34;
  uint uStack_30;
  undefined2 uStack_2c;
  uint uStack_28;
  undefined2 uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  FUN_0c97ce78(param_1,3,&uStack_38,6);
  FUN_0c97ce78(param_1,9,&uStack_30,6);
  FUN_0c97ce78(param_1,0xf,&uStack_28,6);
  FUN_0c97ce78(param_1,0x15,&uStack_20,6);
  *param_2 = (uStack_38 >> 0x10 & 0xff) << 0x10 | (uStack_38 >> 8 & 0xff) << 8 | uStack_38 & 0xff;
  param_2[1] = (uint)uStack_34._1_1_ << 0x10 | (uint)(byte)uStack_34 << 8 | uStack_38 >> 0x18;
  param_2[2] = (uStack_30 >> 0x10 & 0xff) << 0x10 | (uStack_30 >> 8 & 0xff) << 8 | uStack_30 & 0xff;
  param_2[3] = (uint)uStack_2c._1_1_ << 0x10 | (uint)(byte)uStack_2c << 8 | uStack_30 >> 0x18;
  param_2[4] = (uStack_28 >> 0x10 & 0xff) << 0x10 | (uStack_28 >> 8 & 0xff) << 8 | uStack_28 & 0xff;
  param_2[6] = (uStack_20 >> 0x10 & 0xff) << 0x10 | (uStack_20 >> 8 & 0xff) << 8 | uStack_20 & 0xff;
  param_2[7] = (uint)uStack_1c._1_1_ << 0x10 | (uint)(byte)uStack_1c << 8 | uStack_20 >> 0x18;
  param_2[5] = (uint)uStack_24._1_1_ << 0x10 | (uint)(byte)uStack_24 << 8 | uStack_28 >> 0x18;
  return;
}


