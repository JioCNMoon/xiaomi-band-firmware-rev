// car_view_stack_dump_3 @ 0xc3b73b8  (thumb)

undefined4 * car_view_stack_dump_3(undefined4 *param_1)

{
  *param_1 = 0x2cda4a4c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


