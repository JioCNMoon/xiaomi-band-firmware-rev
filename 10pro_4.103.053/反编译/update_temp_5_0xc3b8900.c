// update_temp_5 @ 0xc3b8900  (thumb)

undefined4 * update_temp_5(undefined4 *param_1)

{
  *param_1 = 0x2cda4ac8;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = 0x2cda4a4c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


