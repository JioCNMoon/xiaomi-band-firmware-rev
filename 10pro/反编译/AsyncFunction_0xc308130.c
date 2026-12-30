// AsyncFunction @ 0xc308130  (thumb)

undefined4 * AsyncFunction(undefined4 *param_1)

{
  *param_1 = 0x2cd00710;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


