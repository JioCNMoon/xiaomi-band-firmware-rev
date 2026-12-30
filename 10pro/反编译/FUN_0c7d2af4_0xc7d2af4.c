// FUN_0c7d2af4 @ 0xc7d2af4  (thumb)

undefined4 FUN_0c7d2af4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) == *(int *)(param_3 + 0x10))) {
    return 0;
  }
  uVar2 = FUN_0c67ddd8();
  uVar2 = _fusion_center_update_image((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x40590000);
  uVar1 = app_weather_get_local_icon(param_1);
  BLE_DISABLE_TIMEOUT(&uStack_28,uVar1);
  SYSTEM_OPRATION((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),&uStack_28,uVar1);
  BLE_DISABLE_PROFILE_TIMEOUT(uVar1,0x2cb57e0c,uStack_28,uStack_24,0x2cb57e0c);
  *param_4 = uStack_28;
  param_4[1] = uStack_24;
  return 1;
}


