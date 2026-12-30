// Idieresis @ 0xc7b7e54  (thumb)

void Idieresis(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 in_stack_00000000;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = app_weather_get_local_weather_des();
  if (iVar1 == 0) {
    FUN_0c7b6028(3,0x2cc8d930,0x2cc8e700,0x45e);
    return;
  }
  charger_chg_proc_algostop(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38));
  *(undefined4 *)(iVar1 + 0x38) = in_stack_00000000;
  if (*(char *)(iVar1 + 0x15) == '\0') {
    return;
  }
  FUN_0c7b6004(1,0x2cc8dc38,0x2cc8dc28,0x2b0);
  if (*(int *)(iVar1 + 0x38) != 0) {
    if (*(int *)(iVar1 + 0x30) == 0) {
      FUN_0c7b6028(3,0x2cc8dc6c,0x2cc8dc28,0x2b6);
    }
    else {
      uVar2 = app_weather_get_local_icon();
      BLE_DISABLE_TIMEOUT(&uStack_18,uVar2);
      BREDR_ENABLED(auStack_20,uVar2,1);
      BLE_DISABLE_PROFILE_TIMEOUT(uVar2,0x2cc8dca4,uStack_18,uStack_14,0x2cc8dca4);
      FUN_0c7a20a0(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38),&uStack_18);
      BleTurningOff(uVar2,extraout_r1,uStack_18,uStack_14);
    }
  }
  *(undefined1 *)(iVar1 + 0x15) = 0;
  return;
}


