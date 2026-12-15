// FUN_0c5e91f8 @ 0xc5e91f8  (thumb)

undefined4 *
FUN_0c5e91f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[1] = 0;
  param_1[2] = 0x2cc3eeac;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = 0x2cdc33c8;
  *(undefined2 *)(param_1 + 3) = 0x3800;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  func_0x0c596e18((int)param_1 + 0x4e,0,0x5a0,0x3800,param_4);
  *(undefined2 *)((int)param_1 + 0x5ee) = 7;
  func_0x0c596e18(param_1 + 0x17c,0,0x708);
  *(undefined1 *)((int)param_1 + 0xcfa) = 0;
  *(undefined2 *)(param_1 + 0x33e) = 1;
  *(undefined2 *)(param_1 + 0x33f) = 0;
  param_1[0x340] = 0;
  puRam20104dbc = param_1;
  return param_1;
}


