// FUN_0cb541a0 @ 0xcb541a0  (thumb)

void FUN_0cb541a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6)

{
  *param_1 = param_2;
  param_1[99] = param_3;
  FUN_0cb54108(param_1,param_5,param_6,1,param_4);
  *(short *)((int)param_1 + 0x18a) = (short)param_4;
  *(undefined2 *)(param_1 + 0x62) = 0;
  param_1[0x7c] = 0;
  return;
}


