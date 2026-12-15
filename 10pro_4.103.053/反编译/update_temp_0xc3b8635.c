// update_temp @ 0xc3b8635  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * update_temp(undefined4 *param_1)

{
  *param_1 = _LAB_0c3b8658;
  func_0x0c9b60ec(param_1 + 2);
  *param_1 = _LAB_0c3b865c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


