// LE_Encrypt @ 0xc39c8d8  (FUN_0c3a2658)

undefined4 *
LE_Encrypt(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = 0;
  param_1[2] = 0x2cb77e40;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = 0x2cd12dc0;
  *(undefined1 *)(param_1 + 6) = 0;
  func_0x0c366d84(param_1 + 7,0x10,0x2010a784,0xffffffff,param_4);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[7] = 0x2cd11464;
  param_1[0x10] = 0;
  func_0x0c4c8980(param_1 + 0x11,0,0x80);
  *(undefined2 *)(param_1 + 0x31) = 0;
  return param_1;
}


