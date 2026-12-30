// FUN_0c7c94a4 @ 0xc7c94a4  (thumb)

void FUN_0c7c94a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c7a2a80(param_2,0,param_3,param_4,param_4);
  iVar1 = app_weather_get_local_weather_des(param_2);
  if (iVar1 != 0) {
    aod_alarm_cb();
  }
  FUN_0c7a1eac(param_2,0);
  return;
}


