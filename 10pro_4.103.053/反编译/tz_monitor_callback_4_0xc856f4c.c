// tz_monitor_callback_4 @ 0xc856f4c  (thumb)

undefined4 * tz_monitor_callback_4(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf5f54,0x2cbf13a8);
  }
  else if ((*param_2 != 0) && (iVar1 = *(int *)(*param_2 + 8), iVar1 != 0)) {
    (**(code **)(iVar1 + 8))();
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}


