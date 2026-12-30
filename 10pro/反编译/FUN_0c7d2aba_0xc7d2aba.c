// FUN_0c7d2aba @ 0xc7d2aba  (thumb)

undefined4 FUN_0c7d2aba(undefined4 param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
  if (*(int *)(param_3 + 8) == 1) {
    uVar1 = app_weather_get_local_icon(param_1);
    TurningOn(&uStack_18,uVar1);
    *param_4 = uStack_18;
    param_2 = 1;
  }
  return param_2;
}


