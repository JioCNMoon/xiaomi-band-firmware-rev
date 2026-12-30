// Boolean @ 0xc3081cc  (thumb)

undefined4 * Boolean(undefined4 *param_1)

{
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


