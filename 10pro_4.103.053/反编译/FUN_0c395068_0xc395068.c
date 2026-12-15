// FUN_0c395068 @ 0xc395068  (thumb)

undefined4 *
FUN_0c395068(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cda430c;
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    FUN_0c9b240c(param_1);
    return param_1;
  }
  FUN_0c9c1eac(param_1[10],param_1[8] & 0xfffffffe,0x2cda430c,(uint)*(byte *)(param_1 + 8) << 0x1f,
               param_4);
  FUN_0c9b240c(param_1);
  return param_1;
}


