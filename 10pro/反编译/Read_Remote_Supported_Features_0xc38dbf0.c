// Read_Remote_Supported_Features @ 0xc38dbf0  (FUN_0c3a2658)

undefined4 *
Read_Remote_Supported_Features
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c38fd8c(param_1 + 0x62,0x2cb7f8f8,param_2,param_4,param_4);
  *param_1 = 0x2cd12108;
  param_1[0x62] = 0x2cd121b4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  func_0x0c4c8980(param_1 + 9,0,0x7f);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined4 *)((int)param_1 + 0xa3) = 0;
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  func_0x0c4c8980(param_1 + 0x2e,0,0xc0);
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  func_0x0c38dac8(param_1,param_2);
  return param_1;
}


