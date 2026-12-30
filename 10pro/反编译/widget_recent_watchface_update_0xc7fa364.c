// widget_recent_watchface_update @ 0xc7fa364  (thumb)

undefined4 * widget_recent_watchface_update(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cda7434;
  *param_1 = 0x2cda7484;
  puVar2 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1f) < 0) {
    FUN_0c688864(param_1[0x15],param_1[0x13] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(param_1[0x12],param_1[0x10] & 0xfffffffe);
  }
  param_1[-2] = 0x2cda73cc;
  *param_1 = 0x2cda741c;
  FUN_0c7ef400(puVar2);
  mifind_bluetooth_state_subscribe(puVar2);
  FUN_0c688864(puVar2,0x60);
  return puVar2;
}


