// FUN_0c395238 @ 0xc395238  (thumb)

undefined4 *
FUN_0c395238(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[5] = 0x2cda4350;
  param_1[0x13] = 0x2cda4364;
  FUN_0c9b2158(param_1 + 0x13,param_1 + 6,param_3,param_5,param_4);
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x13] = 0x2cda439c;
  param_1[5] = 0x2cda4388;
  FUN_0c9b2530(param_1 + 6);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x10;
  param_1[6] = 0x2cda430c;
  param_1[0xe] = 0;
  return param_1;
}


