// car_view_stack_top_id @ 0xc3b8398  (thumb)

void car_view_stack_top_id(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 0xfffffc1e;
  if (param_2 != 0) {
    param_3[10] = *(undefined4 *)(param_1 + 8);
    return;
  }
  param_3[10] = *(undefined4 *)(param_1 + 4);
  return;
}


