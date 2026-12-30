// FUN_0c7d2b86 @ 0xc7d2b86  (thumb)

undefined4 FUN_0c7d2b86(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
  if ((*(int *)(param_2 + 8) == 1) && (*(int *)(param_3 + 8) == 0)) {
    uVar1 = app_weather_get_local_icon();
    TurningOn(&uStack_18,uVar1);
    *param_4 = uStack_18;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


