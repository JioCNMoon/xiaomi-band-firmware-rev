// device_close_wrist @ 0xc1ba584  (thumb)

void device_close_wrist(undefined2 *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  *param_1 = param_4;
  param_1[1] = *(undefined2 *)(param_2 + 2);
  param_1[2] = *(undefined2 *)(param_2 + 4);
  param_1[3] = *(undefined2 *)(param_2 + 6);
  return;
}


