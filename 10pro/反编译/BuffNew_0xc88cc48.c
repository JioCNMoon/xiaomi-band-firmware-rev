// BuffNew @ 0xc88cc48  (thumb)

undefined4 * BuffNew(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb2134;
  if (-1 < (int)((uint)*(byte *)(param_1 + 2) << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[4],param_1[2] & 0xfffffffe,0x2cdb2134,(uint)*(byte *)(param_1 + 2) << 0x1f,
               param_4);
  return param_1;
}


