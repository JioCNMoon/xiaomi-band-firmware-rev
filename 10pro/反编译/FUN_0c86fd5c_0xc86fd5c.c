// FUN_0c86fd5c @ 0xc86fd5c  (thumb)

undefined4 *
FUN_0c86fd5c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb18fc;
  func_0x0c4c9310(param_1 + 9);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
    FUN_0c861078(param_1 + 1);
    return param_1;
  }
  FUN_0c688864(param_1[0xe],param_1[0xc] & 0xfffffffe,param_3,(uint)*(byte *)(param_1 + 0xc) << 0x1f
               ,param_4);
  FUN_0c861078(param_1 + 1);
  return param_1;
}


