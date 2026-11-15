// get_focused @ 0xc7ef40c  (FUN_0c3a2658)

undefined4 * get_focused(undefined4 *param_1)

{
  int *piVar1;
  
  param_1[10] = 0;
  *param_1 = 0x2cda6dbc;
  param_1[2] = 0x2cda6e0c;
  func_0x0c7f8890();
  piVar1 = (int *)param_1[0xf];
  param_1[0xf] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c7f82bc(param_1);
  return param_1;
}


