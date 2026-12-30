// Read_Flow_Control_Mode @ 0xc3935d8  (thumb)

undefined4 *
Read_Flow_Control_Mode(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c38fd8c(param_1 + 0x174,0x2cb76694,0x11,param_4,param_4);
  Write_Link_Supervision_Timeout(param_1,0x2cd12b58);
  func_0x0c4c8980(param_1 + 0x60,0,200);
  func_0x0c4c8980(param_1 + 0x92,0,0x34c);
  func_0x0c4c8980((int)param_1 + 0x37a,0,0x103);
  func_0x0c4c8980((int)param_1 + 0x47d,0,0x106);
  *param_1 = 0x2cd12b88;
  param_1[0x92] = 0x2cd12c08;
  param_1[0x174] = 0x2cd12c98;
  param_1[0x60] = 0x2cd12bd8;
  func_0x0c4c8980(param_1 + 0x165,0,0x26);
  *(undefined4 *)((int)param_1 + 0x5ba) = 0;
  *(undefined1 *)((int)param_1 + 0x5be) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  param_1[0x172] = 3;
  *(undefined1 *)(param_1 + 0x173) = 0;
  FUN_0c3934d4(param_1);
  return param_1;
}


