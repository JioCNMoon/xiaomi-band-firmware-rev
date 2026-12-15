// FUN_0c395180 @ 0xc395180  (thumb)

undefined4 * FUN_0c395180(undefined4 *param_1)

{
  *param_1 = 0x2cda4388;
  param_1[0xe] = 0x2cda439c;
  param_1[1] = 0x2cda430c;
  if ((int)((uint)*(byte *)(param_1 + 9) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[0xb],param_1[9] & 0xfffffffe);
  }
  FUN_0c9b240c(param_1 + 1);
  FUN_0c9b2570(param_1,0x2cda4370);
  FUN_0c9b2284(param_1 + 0xe);
  FUN_0c9c1eac(param_1,0x88);
  return param_1;
}


