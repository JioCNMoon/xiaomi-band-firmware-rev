// widget_recent_watchface_update @ 0xc7fa364  (FUN_0c3a2658)

undefined4 * widget_recent_watchface_update(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cda7434;
  *param_1 = 0x2cda7484;
  puVar2 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x15],param_1[0x13] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x10);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0x12],param_1[0x10] & 0xfffffffe);
  }
  param_1[-2] = 0x2cda73cc;
  *param_1 = 0x2cda741c;
  get_obj_count(puVar2);
  get_focused(puVar2);
  func_0x0c688864(puVar2,0x60);
  return puVar2;
}


