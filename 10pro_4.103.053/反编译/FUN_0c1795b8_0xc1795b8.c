// FUN_0c1795b8 @ 0xc1795b8  (thumb)

void FUN_0c1795b8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  FUN_0c17a1f8(param_1,0,0x20,param_4,param_4);
  FUN_0c17a238(param_2,param_5,param_4);
  if (param_3 != 0) {
    FUN_0c17a238(param_3,param_5,param_4);
  }
  param_1[3] = param_4 << 4 | 6;
  param_1[4] = param_2;
  param_1[5] = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0x14;
  return;
}


