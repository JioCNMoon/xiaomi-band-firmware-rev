// FUN_0c4accec @ 0xc4accec  (thumb)

undefined1 * FUN_0c4accec(undefined1 *param_1,uint param_2)

{
  *param_1 = 2;
  param_1[1] = 0x23;
  param_1[2] = 0;
  FUN_0c9c2adc(param_1,*(undefined1 *)(((param_2 << 8) >> 0x1c) + 0x2cbe2884));
  FUN_0c9c2adc(param_1,*(undefined1 *)(((param_2 << 8) >> 0x18 & 0xf) + 0x2cbe2884));
  FUN_0c9c2adc(param_1,*(undefined1 *)(((param_2 << 0x10) >> 0x1c) + 0x2cbe2884));
  FUN_0c9c2adc(param_1,*(undefined1 *)(((param_2 << 0x10) >> 0x18 & 0xf) + 0x2cbe2884));
  FUN_0c9c2adc(param_1,*(undefined1 *)(((param_2 & 0xff) >> 4) + 0x2cbe2884));
  FUN_0c9c2adc(param_1,*(undefined1 *)((param_2 & 0xf) + 0x2cbe2884));
  return param_1;
}


