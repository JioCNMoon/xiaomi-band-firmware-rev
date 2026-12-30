// find_wear_pb_result_send @ 0xc7ef2b0  (thumb)

undefined4 * find_wear_pb_result_send(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)param_1[0x60];
  puVar2 = param_1 + -2;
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
  FUN_0c7e2184(puVar2);
  FUN_0c688864(puVar2,400);
  return puVar2;
}


