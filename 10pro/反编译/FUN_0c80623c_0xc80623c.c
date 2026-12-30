// FUN_0c80623c @ 0xc80623c  (thumb)

undefined4 *
FUN_0c80623c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  
  *param_1 = 0x2cda7988;
  if (0xfffffff4 < (uint)param_1[0x13]) {
    FUN_0c7d63f8(param_1[0x14],param_2,param_1[0x12],param_1[0x13],param_4);
    param_2 = extraout_r1;
  }
  *param_1 = 0x2cda7958;
  if (0xfffffff4 < (uint)param_1[0xd]) {
    FUN_0c7d63f8(param_1[0xe],param_2,param_1[0xc],param_1[0xd],param_4);
    param_2 = extraout_r1_00;
  }
  *param_1 = 0x2cda7928;
  if ((uint)param_1[5] < 0xfffffff5) {
    FUN_0c688864(param_1,0x60);
    return param_1;
  }
  FUN_0c7d63f8(param_1[6],param_2,param_1[4],param_1[5],param_4);
  FUN_0c688864(param_1,0x60);
  return param_1;
}


