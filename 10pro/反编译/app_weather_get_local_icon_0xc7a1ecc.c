// app_weather_get_local_icon @ 0xc7a1ecc  (FUN_0c3a2658)

undefined4
app_weather_get_local_icon(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) + 8);
  }
  func_0x0c7a1978(3,0x2cc885e4,0x2cc88660,0xce,param_4);
  return 0;
}


