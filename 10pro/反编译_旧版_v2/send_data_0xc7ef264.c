// send_data @ 0xc7ef264  (FUN_0c3a2658)

undefined4 * send_data(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x62];
  *param_1 = 0x2cda6d3c;
  param_1[2] = 0x2cda6da4;
  param_1[0x62] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x61];
  param_1[0x61] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  func_0x0c7e2184(param_1);
  func_0x0c688864(param_1,400);
  return param_1;
}


