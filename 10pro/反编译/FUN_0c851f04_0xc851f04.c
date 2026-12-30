// FUN_0c851f04 @ 0xc851f04  (thumb)

undefined8 FUN_0c851f04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c7d6ac4(param_3,param_4,param_3,param_4,param_4);
  if ((int)uVar2 == 0) {
    FUN_0c7d6ab8(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
    iVar1 = FUN_0c7d6290();
    if (iVar1 == 0) {
      FUN_0c85475c(1,0x2cca4efc,0x2cca4f64,0x3c2);
      uVar2 = FUN_0c82a854();
      return uVar2;
    }
    goto_sport_waiting_page(param_1);
  }
  else {
    uVar2 = ox_set_daily_measure_state(param_1);
    if ((int)uVar2 < 0) {
      FUN_0c7d63f8(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
      goto_sport_waiting_page(param_1);
      return 0x600000000;
    }
    FUN_0c7d6ab8();
    iVar1 = FUN_0c7d6290();
    if (iVar1 == 0) {
      iVar1 = _timer_refresh(param_1,param_3);
      if (0 < iVar1) {
        uVar2 = app_flashlight_turn_on_red(param_1,param_3,0);
        return uVar2;
      }
      FUN_0c85475c(3,0x2cca4f70,0x2cca4f64,0x3ba);
    }
  }
  return 0x300000000;
}


