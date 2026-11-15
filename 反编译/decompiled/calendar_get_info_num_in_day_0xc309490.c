/* calendar_get_info_num_in_day @ 0xc309490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void calendar_get_info_num_in_day(undefined4 *param_1)

{
  undefined4 *unaff_r4;
  
  *param_1 = _DAT_0c3094b0;
  func_0x0c150ff4(param_1 + 2);
  *unaff_r4 = _DAT_0c3094b4;
  if ((int *)unaff_r4[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_r4[1] + 4))();
  }
  return;
}

