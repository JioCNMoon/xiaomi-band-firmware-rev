// __load_after_work_cb @ 0xc3bfa24  (FUN_0c3a2658)

undefined4 *
__load_after_work_cb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[4] = param_1 + 5;
  *param_1 = 0x2cd138d4;
  param_1[1] = 0;
  param_1[2] = 0x2cb7b3b4;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[8] = 0;
  func_0x0c4c8980(param_1 + 10,0,0x20,0x2cd138d4,param_4);
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x12] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x4e) = 0;
  param_1[0x14] = 0;
  return param_1;
}


