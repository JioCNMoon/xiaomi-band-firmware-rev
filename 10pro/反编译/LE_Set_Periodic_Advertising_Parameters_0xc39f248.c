// LE_Set_Periodic_Advertising_Parameters @ 0xc39f248  (FUN_0c3a2658)

undefined4 *
LE_Set_Periodic_Advertising_Parameters
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2cd12ed4;
  param_1[1] = 0;
  param_1[2] = 0x2cb78308;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[4] = param_1 + 5;
  *(undefined1 *)(param_1 + 7) = 9;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  func_0x0c4c8980(param_1 + 0x18,0,200,0x2cb78308,param_4);
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x4d] = param_1;
  param_1[0x52] = 0;
  return param_1;
}


