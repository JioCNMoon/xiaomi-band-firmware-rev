// create_fixed_status_bar_2 @ 0xc4d66c8  (thumb)

undefined4 * create_fixed_status_bar_2(undefined4 *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  param_1[-2] = 0x2cdb45dc;
  *param_1 = 0x2cdb462c;
  puVar2 = param_1 + -2;
  if ((int)((uint)*(byte *)(param_1 + 0x17) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x19],param_1[0x17] & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0x16],param_1[0x14] & 0xfffffffe);
  }
  param_1[-2] = 0x2cdb4574;
  *param_1 = 0x2cdb45c4;
  FUN_0c4cabdc(puVar2);
  FUN_0c4cab98(puVar2);
  FUN_0c9c1eac(puVar2,0x70);
  return puVar2;
}


