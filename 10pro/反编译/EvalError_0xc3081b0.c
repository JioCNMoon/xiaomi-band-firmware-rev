// EvalError @ 0xc3081b0  (thumb)

undefined4 * EvalError(undefined4 *param_1)

{
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


