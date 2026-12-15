// car_view_stack_top_id @ 0xc3b8399  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_stack_top_id(int param_1,int param_2,undefined4 *param_3)

{
  *param_3 = _DAT_0c3b83bc;
  if (param_2 == 0) {
    param_3[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
  param_3[10] = *(undefined4 *)(param_1 + 8);
  return;
}


