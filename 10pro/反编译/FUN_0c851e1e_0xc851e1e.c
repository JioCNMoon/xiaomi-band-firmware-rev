// FUN_0c851e1e @ 0xc851e1e  (thumb)

undefined8 FUN_0c851e1e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  int iStack_2c;
  
  FUN_0c852060(&uStack_30,param_3);
  FUN_0c8521fc(&uStack_30);
  iVar1 = FUN_0c851c38(&uStack_30,param_2);
  if (iVar1 == 0) {
    FUN_0c852124(&uStack_30,0);
    uVar4 = show_morning_repot(param_1,uStack_30,iStack_2c + -1,param_2,0x21);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar2 = (undefined4)uVar4;
    uVar4 = FUN_0c7d6ac4();
    if ((int)uVar4 != 0) {
      uVar4 = ox_set_daily_measure_state(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
      if ((int)uVar4 < 0) {
        FUN_0c7d63f8(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
        goto_sport_waiting_page(param_1);
        goto LAB_0c851ed2;
      }
      FUN_0c7d6ab8();
      iVar1 = FUN_0c7d6290();
      if (iVar1 == 0) {
        iVar1 = _timer_refresh(param_1,uVar2);
        if (0 < iVar1) {
          uVar4 = app_flashlight_turn_on_red(param_1,uVar2,0);
          goto LAB_0c851e6c;
        }
        FUN_0c85475c(3,0x2cca4e74,0x2cca4f28,0x39c,param_2);
      }
    }
    uVar4 = 0x300000000;
  }
  else {
    FUN_0c85208c(&uStack_30);
    FUN_0c85475c(3,0x2cca4f3c,0x2cca4f28,0x382,param_2);
LAB_0c851ed2:
    uVar4 = 0x600000000;
  }
LAB_0c851e6c:
  FUN_0c852078(&uStack_30);
  return uVar4;
}


