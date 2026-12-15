// FUN_0c4d665c @ 0xc4d665c  (thumb)

undefined4 *
FUN_0c4d665c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cdb4714;
  param_1[2] = 0x2cdb4764;
  if ((int)((uint)*(byte *)(param_1 + 0x16) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x18],param_1[0x16] & 0xfffffffe,(uint)*(byte *)(param_1 + 0x16) << 0x1f,
                 0x2cdb4714,param_4);
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x13);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x15],param_1[0x13] & 0xfffffffe);
  }
  *param_1 = 0x2cdb4574;
  param_1[2] = 0x2cdb45c4;
  FUN_0c4cabdc(param_1);
  FUN_0c4cab98(param_1);
  FUN_0c9c1eac(param_1,0x68);
  return param_1;
}


