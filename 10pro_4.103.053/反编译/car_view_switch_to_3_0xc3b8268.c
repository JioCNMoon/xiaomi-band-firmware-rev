// car_view_switch_to_3 @ 0xc3b8268  (thumb)

void car_view_switch_to_3(int param_1,undefined4 *param_2)

{
  *param_2 = 0xfffffc1e;
  *(undefined4 *)(param_2[4] + (*(int *)(param_1 + 8) + -1) * 0xc + 4) = param_2[2];
  *(undefined1 *)(param_2[4] + (*(int *)(param_1 + 8) + -1) * 0xc + 8) = 1;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


