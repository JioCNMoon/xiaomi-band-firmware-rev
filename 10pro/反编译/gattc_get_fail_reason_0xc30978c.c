// gattc_get_fail_reason @ 0xc30978c  (FUN_0c3a2658)

undefined4 * gattc_get_fail_reason(undefined4 *param_1)

{
  *param_1 = 0x2cd00710;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  func_0x0c688864(param_1,0xc);
  return param_1;
}


