// FUN_0c851cde @ 0xc851cde  (thumb)

undefined8 FUN_0c851cde(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c852060(&uStack_30,param_3);
  FUN_0c8521fc(&uStack_30);
  iVar1 = FUN_0c851c38(&uStack_30,param_2);
  if (iVar1 == 0) {
    uVar4 = unsubscribe_spo2_data(param_1,uStack_30,uStack_2c,1);
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    uVar2 = (undefined4)uVar4;
    uVar4 = FUN_0c7d6ac4();
    if ((int)uVar4 == 0) {
      iVar3 = iVar1;
      if (0x11 < iVar1 + 0xbU) {
        iVar3 = 7;
      }
      uVar5 = param_2;
      FUN_0c85475c(1,0x2cca4e9c,0x2cca4e5c,0x36a,param_2,iVar3);
      FUN_0c7d6ab8(param_1,extraout_r1,uVar2,iVar1);
      iVar1 = FUN_0c7d6290();
      if (iVar1 == 0) {
        FUN_0c85475c(1,0x2cca4efc,0x2cca4e5c,0x370,uVar5,iVar3);
        uVar4 = FUN_0c82a854();
        goto LAB_0c851d16;
      }
      FUN_0c85475c(1,0x2cca4ecc,0x2cca4e5c,0x36d,param_2,iVar3);
      goto_sport_waiting_page(param_1);
    }
    else {
      uVar4 = ox_set_daily_measure_state(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,iVar1);
      if ((int)uVar4 < 0) {
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,iVar1);
        goto_sport_waiting_page(param_1);
        uVar4 = 0x600000000;
        goto LAB_0c851d16;
      }
      FUN_0c7d6ab8();
      iVar1 = FUN_0c7d6290();
      if (iVar1 == 0) {
        iVar1 = _timer_refresh(param_1,uVar2);
        if (0 < iVar1) {
          uVar4 = app_flashlight_turn_on_red(param_1,uVar2,0);
          goto LAB_0c851d16;
        }
        FUN_0c85475c(3,0x2cca4e74,0x2cca4e5c,0x366,param_2);
      }
    }
    uVar4 = 0x300000000;
  }
  else {
    FUN_0c85208c(&uStack_30);
    uVar4 = FUN_0c1cfd50(param_1,0x2cca4e3c,param_2);
  }
LAB_0c851d16:
  FUN_0c852078(&uStack_30);
  return uVar4;
}


