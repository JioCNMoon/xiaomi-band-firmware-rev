// FUN_0c5e7970 @ 0xc5e7970  (thumb)

undefined4 *
FUN_0c5e7970(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[1] = 0;
  param_1[2] = 0x2cc3e8fc;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  *(undefined2 *)(param_1 + 3) = 0x3100;
  *param_1 = 0x2cdc3348;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  func_0x0c596e18(param_1 + 0x10,0,0x40,0xffffffff,param_4);
  param_1[0x20] = 0x47c5e680;
  func_0x0c596e18(param_1 + 0x22,0,0x28);
  func_0x0c596e18(param_1 + 0x2c,0,0x24);
  func_0x0c596e18(param_1 + 0x36,0,0x40);
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  func_0x0c596e18(param_1 + 0x4a,0,0x58);
  *(undefined2 *)(param_1 + 0x60) = 0;
  return param_1;
}


