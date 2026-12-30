// FUN_0c7b7f48 @ 0xc7b7f48  (FUN_0c3a2658)

void FUN_0c7b7f48(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 in_stack_00000000;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    get_weather_data_by_wcn(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x44));
    *(undefined4 *)(iVar1 + 0x44) = in_stack_00000000;
    return;
  }
  func_0x0c7b6028(3,0x2cc8d930,0x2cc8e788,0x477,in_r3);
  return;
}


