// car_view_stack_push @ 0xc3b8931  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
car_view_stack_push(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 uVar1;
  
  *param_1 = _LAB_0c3b8960;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
    param_3 = extraout_r2;
  }
  uVar1 = _LAB_0c3b8964;
  *param_1 = _LAB_0c3b8964;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    uVar1 = extraout_r3;
    param_3 = extraout_r2_00;
  }
  func_0x0c9c1eac(param_1,0xc,param_3,uVar1,param_4);
  return param_1;
}


