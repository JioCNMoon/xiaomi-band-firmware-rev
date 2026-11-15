// widget_watchface_recent_enable @ 0xc7fa3d8  (FUN_0c3a2658)

undefined4 * widget_watchface_recent_enable(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cda756c;
  *param_1 = 0x2cda75bc;
  puVar2 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x11) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x13],param_1[0x11] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xe);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0x10],param_1[0xe] & 0xfffffffe);
  }
  param_1[-2] = 0x2cda73cc;
  *param_1 = 0x2cda741c;
  get_obj_count(puVar2);
  get_focused(puVar2);
  func_0x0c688864(puVar2,0x58);
  return puVar2;
}


