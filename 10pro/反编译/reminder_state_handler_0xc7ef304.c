// reminder_state_handler @ 0xc7ef304  (thumb)

undefined4 * reminder_state_handler(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x60];
  param_1[-2] = 0x2cda6d3c;
  *param_1 = 0x2cda6da4;
  param_1[0x60] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x5f];
  param_1[0x5f] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_0c7e2184(param_1 + -2);
  return param_1 + -2;
}


