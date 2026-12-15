// car_view_switch_to @ 0xc3b82a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  *param_2 = _DAT_0c3b82cc;
  *(undefined4 *)(param_2[4] + (*(int *)(param_1 + 8) + -1) * 0xc) = param_2[2];
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


