// AUTHORIZATION_ABORT @ 0xc30940c  (thumb)

undefined4 * AUTHORIZATION_ABORT(undefined4 *param_1)

{
  *param_1 = 0x2cd008a8;
  FUN_0c150fa0(param_1 + 2);
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  return param_1;
}


