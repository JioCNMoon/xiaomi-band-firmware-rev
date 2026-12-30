// Ecircumflex @ 0xc7b73e0  (thumb)

void Ecircumflex(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 != 0) {
    FUN_0c7a1eac(param_1,0);
    return;
  }
  FUN_0c7b6028(3,0x2cc8d930,0x2cc8e224,900,param_4);
  return;
}


