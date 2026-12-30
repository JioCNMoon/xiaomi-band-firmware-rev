// mifind_bluetooth_state_subscribe @ 0xc7ef40c  (thumb)

undefined4 * mifind_bluetooth_state_subscribe(undefined4 *param_1)

{
  int *piVar1;
  
  param_1[10] = 0;
  *param_1 = 0x2cda6dbc;
  param_1[2] = 0x2cda6e0c;
  FUN_0c7f8890();
  piVar1 = (int *)param_1[0xf];
  param_1[0xf] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  Aug(param_1);
  return param_1;
}


