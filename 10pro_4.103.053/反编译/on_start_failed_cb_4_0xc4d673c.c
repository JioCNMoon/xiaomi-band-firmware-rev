// on_start_failed_cb_4 @ 0xc4d673c  (thumb)

undefined4 * on_start_failed_cb_4(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cdb4714;
  *param_1 = 0x2cdb4764;
  puVar2 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x16],param_1[0x14] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x11);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x11);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x13],param_1[0x11] & 0xfffffffe);
  }
  param_1[-2] = 0x2cdb4574;
  *param_1 = 0x2cdb45c4;
  FUN_0c4cabdc(puVar2);
  FUN_0c4cab98(puVar2);
  FUN_0c9c1eac(puVar2,0x68);
  return puVar2;
}


