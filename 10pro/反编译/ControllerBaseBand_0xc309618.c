// ControllerBaseBand @ 0xc309618  (thumb)

undefined4 * ControllerBaseBand(undefined4 *param_1)

{
  *param_1 = 0x2cd00890;
  FUN_0c150fa0(param_1 + 2);
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  FUN_0c688864(param_1,0x18);
  return param_1;
}


