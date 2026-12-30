// hw_set_fatigue_drive_vibration_on_1_9_3 @ 0xc9fc14c  (thumb)

undefined4
hw_set_fatigue_drive_vibration_on_1_9_3
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9fb6a8(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(param_1 + 0x48))(param_1,iVar1,param_3,*(code **)(param_1 + 0x48),param_5);
    aod_alarm_cb(iVar1);
  }
  return uVar2;
}


