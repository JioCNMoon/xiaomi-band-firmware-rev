// FUN_0c7ff828 @ 0xc7ff828  (thumb)

undefined4 *
FUN_0c7ff828(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *param_1 = 0x2cda7724;
  if (0xfffffff4 < (uint)param_1[9]) {
    FUN_0c7d63f8(param_1[10],param_2,param_1[8],param_1[9],param_4);
    param_2 = extraout_r1;
  }
  *param_1 = 0x2cda770c;
  if ((uint)param_1[5] < 0xfffffff5) {
    FUN_0c688864(param_1,0x30);
    return param_1;
  }
  FUN_0c7d63f8(param_1[6],param_2,param_1[4],param_1[5],param_4);
  FUN_0c688864(param_1,0x30);
  return param_1;
}


