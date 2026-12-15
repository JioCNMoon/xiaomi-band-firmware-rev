// car_view_switch_to @ 0xc3b8269  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  *param_2 = _DAT_0c3b82a4;
  *(undefined4 *)(param_2[4] + (*(int *)(param_1 + 8) + -1) * 0xc + 4) = param_2[2];
  *(undefined1 *)(param_2[4] + (*(int *)(param_1 + 8) + -1) * 0xc + 8) = 1;
  param_2[10] = *(undefined4 *)(param_1 + 4);
  return;
}


