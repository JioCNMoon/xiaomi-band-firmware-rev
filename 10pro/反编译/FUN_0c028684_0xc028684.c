// FUN_0c028684 @ 0xc028684  (thumb)

uint FUN_0c028684(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0c023edc(0x30fd,(int)&uStack_14 + 2,param_3,param_4,param_1);
  uStack_14 = uStack_14 | 0x80000000;
  FUN_0c023f8c(0x30fd);
  FUN_0c023edc(0x30f7,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 | 0x2fff0000;
  FUN_0c023f8c(0x30f7);
  FUN_0c023edc(0x30f8,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xc00fffff | 0x1ff00000;
  FUN_0c023f8c(0x30f8);
  FUN_0c023edc(0x30fe,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 | 0x300000;
  FUN_0c023f8c(0x30fe);
  FUN_0c023edc(0x30fa,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 | 0x80000000;
  FUN_0c023f8c(0x30fa);
  FUN_0c023edc(0x30f8,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 | 0x40080000;
  FUN_0c023f8c(0x30f8);
  if (param_1 < 0xfa00000) {
    uVar2 = func_0x0c029344(param_1 << 0xe,param_1 >> 0x12,1000,0);
  }
  else {
    uVar2 = 0xffffffff;
  }
  FUN_0c0291dc(uVar2);
  FUN_0c023edc(0x30fc,(int)&uStack_14 + 2);
  uVar1 = uStack_14 >> 0x10;
  FUN_0c023edc(0x30fe,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xffcfffff;
  FUN_0c023f8c(0x30fe);
  FUN_0c023edc(0x30fa,(int)&uStack_14 + 2);
  uStack_14 = CONCAT22((ushort)(((uStack_14 >> 0x10) << 0x11) >> 0x11),(undefined2)uStack_14);
  FUN_0c023f8c(0x30fa);
  return ((uVar1 ^ 0x800) << 0x14) >> 0x1f;
}


