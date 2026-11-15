// get_weather_data_by_wcn @ 0xc7a2164  (FUN_0c3a2658)

undefined4 get_weather_data_by_wcn(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c7a1978(3,0x2cc885e4,0x2cc88724,0x111);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      uVar1 = (**(code **)(*param_1 + 8))();
      return uVar1;
    }
    func_0x0c7a1978(3,0x2cc8868c,0x2cc88724,0x111);
  }
  return 0;
}


