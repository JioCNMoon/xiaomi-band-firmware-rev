// FUN_0c4d65f0 @ 0xc4d65f0  (thumb)

undefined4 *
FUN_0c4d65f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cdb45dc;
  param_1[2] = 0x2cdb462c;
  if ((int)((uint)*(byte *)(param_1 + 0x19) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x1b],param_1[0x19] & 0xfffffffe,(uint)*(byte *)(param_1 + 0x19) << 0x1f,
                 0x2cdb45dc,param_4);
    bVar1 = *(byte *)(param_1 + 0x16);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x16);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x18],param_1[0x16] & 0xfffffffe);
  }
  *param_1 = 0x2cdb4574;
  param_1[2] = 0x2cdb45c4;
  FUN_0c4cabdc(param_1);
  FUN_0c4cab98(param_1);
  FUN_0c9c1eac(param_1,0x70);
  return param_1;
}


