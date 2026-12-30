// FUN_0c86feac @ 0xc86feac  (thumb)

undefined4 *
FUN_0c86feac(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb1920;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xa1) << 0x1f)) {
    FUN_0c966554(param_1);
    return param_1;
  }
  FUN_0c688864(param_1[0xa3],param_1[0xa1] & 0xfffffffe,0x2cdb1920,
               (uint)*(byte *)(param_1 + 0xa1) << 0x1f,param_4);
  FUN_0c966554(param_1);
  return param_1;
}


