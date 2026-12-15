// car_view_stack_dump @ 0xc3b88d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * car_view_stack_dump(undefined4 *param_1)

{
  *param_1 = _LAB_0c3b88f8;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = _LAB_0c3b88fc;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


