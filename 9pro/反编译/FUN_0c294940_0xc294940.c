// FUN_0c294940 @ 0xc294940  (thumb)

void FUN_0c294940(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = interconnect_state_clear();
  if (iVar1 != 0) {
    if (iVar1 == 3) goto LAB_0c294966;
    FUN_0c1c2cf2(param_1);
    iVar1 = interconnect_state_clear(param_1);
    if (iVar1 != 0) goto LAB_0c294966;
  }
  FUN_0c1debbc(param_1);
  FUN_0c1deba0(param_1);
  FUN_0c1debbc(param_1);
LAB_0c294966:
  uVar2 = FUN_0c1c073c(param_1,0);
  uVar3 = FUN_0c1c073c(param_1,2);
  uVar4 = FUN_0c1c073c(param_1,1);
  if (param_2 == 0) {
    uVar5 = FUN_0c0645e0(0x2c76cb14);
  }
  else {
    uVar5 = 0x2c65575d;
  }
  vibrate_custom_timer_cb(uVar2,uVar5);
  FUN_0c2eee14(uVar2,0x200ca510,0xff,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1bafe2(uVar2,2,0);
  uVar5 = FUN_0c2947e0(param_2 != 2);
  ingore_call_or_msg(uVar4,uVar5);
  watch_sport_swim_outdoor(uVar4,uVar2,0xe,0,2);
  FUN_0c2eee14(uVar3,0x200cb7a4,0xff,0);
  check_support_language(uVar3,0x2c6e3a04,0x2c62b0ac);
  FUN_0c1c308a(uVar3,2,0);
  watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,2);
  return;
}


