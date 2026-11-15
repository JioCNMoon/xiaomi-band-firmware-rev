// FUN_0c7b73e0 @ 0xc7b73e0  (FUN_0c3a2658)

void FUN_0c7b73e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    func_0x0c7a1eac(param_1,0);
    return;
  }
  func_0x0c7b6028(3,0x2cc8d930,0x2cc8e224,900,param_4);
  return;
}


