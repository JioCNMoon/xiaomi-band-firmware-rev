// FUN_0c8e7d64 @ 0xc8e7d64  (thumb)

undefined4 *
FUN_0c8e7d64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cdb3c98;
  if (param_1[1] != 0) {
    func_0x0ca008e8();
    param_1[1] = 0;
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
    param_1[2] = 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[5],param_1[3] & 0xfffffffe,param_3,(uint)*(byte *)(param_1 + 3) << 0x1f,
               param_4);
  return param_1;
}


