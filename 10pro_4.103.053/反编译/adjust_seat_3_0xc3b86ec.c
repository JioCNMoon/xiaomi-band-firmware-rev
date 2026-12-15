// adjust_seat_3 @ 0xc3b86ec  (thumb)

undefined4 * adjust_seat_3(undefined4 *param_1)

{
  *param_1 = 0x2cda4c60;
  FUN_0c9b60ec(param_1 + 2);
  *param_1 = 0x2cda4a4c;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


