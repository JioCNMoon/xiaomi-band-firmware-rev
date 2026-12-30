// FUN_0c2acdc8 @ 0xc2acdc8  (thumb)

void FUN_0c2acdc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0c06b0e8(6,0x2c6d2e6b,0x2c6923b3,0x2c6d4a2d);
  uRam200cf3b4 = param_2;
  FUN_0c3be6bc(param_2,1);
  iRam200cf3b0 = param_3;
  if (param_3 == 2) {
    FUN_0c2abe40(param_2);
  }
  else if (param_3 == 3) {
    uVar1 = FUN_0c0645e0(0x2c6d2e97);
    FUN_0c4340b0(param_2,uVar1,1,0);
    uVar1 = FUN_0c2a5834(param_2);
    FUN_0c1b916c(uVar1,0x27d1);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c6d0179);
    FUN_0c1bafe2(uVar2,2,0);
    uVar3 = FUN_0c1debbc(uVar1);
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar3,uVar4,0);
    FUN_0c1c303a(uVar3,0xffe5e5e5,0);
    get_connect_state(uVar3,0);
    FUN_0c1b913a(uVar3,0x130);
    uVar4 = FUN_0c0645e0(0x2c6d2ea6);
    vibrate_custom_timer_cb(uVar3,uVar4);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
    uVar2 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar2,0x2c6d2cfc);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,8);
    uVar3 = FUN_0c1debbc(uVar1);
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar3,uVar4,0);
    FUN_0c1c303a(uVar3,0xffe5e5e5,0);
    get_connect_state(uVar3,0);
    FUN_0c1b913a(uVar3,0x130);
    uVar4 = FUN_0c0645e0(0x2c6d2eb6);
    vibrate_custom_timer_cb(uVar3,uVar4);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,8);
    uVar2 = FUN_0c1debbc(uVar1);
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar2,uVar4,0);
    FUN_0c1c303a(uVar2,0xffe5e5e5,0);
    get_connect_state(uVar2,0);
    FUN_0c1b913a(uVar2,0x130);
    uVar4 = FUN_0c0645e0(0x2c6d2ec6);
    vibrate_custom_timer_cb(uVar2,uVar4);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,0x14);
    uVar1 = FUN_0c1debbc(uVar1);
    uVar3 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar3,0);
    FUN_0c1c303a(uVar1,0xffe5e5e5,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    uVar3 = FUN_0c0645e0(0x2c6d2ed6);
    vibrate_custom_timer_cb(uVar1,uVar3);
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,0x14);
  }
  return;
}


