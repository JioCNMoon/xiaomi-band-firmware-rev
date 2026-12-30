// FUN_0c8c7ecc @ 0xc8c7ecc  (thumb)

void FUN_0c8c7ecc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar1 = FUN_0c862400();
  if (*(code **)(*param_1 + 0xb4) == (code *)&UNK_0c9845b5) {
    lVar3 = *(longlong *)(param_1 + 0x8e);
  }
  else {
    lVar3 = (**(code **)(*param_1 + 0xb4))(param_1);
  }
  if (lVar3 != -1) {
    miwear_gatt_char_notify_with_cb
              (uVar1,(int)((ulonglong)lVar3 >> 0x20),param_1[0x8e],param_1[0x8f]);
  }
  uVar2 = service_init_success(uVar1,param_1 + 0x8e,param_2);
  if ((int)uVar2 == 0) {
    heartrate_heart_health_enable
              (uVar1,(int)((ulonglong)uVar2 >> 0x20),param_1[0x8e],param_1[0x8f],param_3,param_4,
               param_5);
    miwear_spp_service_update_connect_status
              (uVar1,extraout_r1,param_1[0x8e],param_1[0x8f],param_1,0);
    return;
  }
  FUN_0c9089b4(2,0x2cca6e64,0x2cca7238,0x2cca6e64,(int)uVar2);
  return;
}


