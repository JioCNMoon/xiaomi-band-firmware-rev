// FUN_0c2abd88 @ 0xc2abd88  (thumb)

undefined4 FUN_0c2abd88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1baf58(uVar1,0x140,0x27d1);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1f0074(uVar1,0);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar1,uVar2,0);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,param_2);
  watch_sport_swim_outdoor(uVar2,uVar1,7,0,0);
  uVar3 = FUN_0c1debbc(uVar1);
  uVar4 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar3,uVar4,0);
  get_connect_state(uVar3,3);
  FUN_0c1f0074(uVar3,0,0);
  FUN_0c1b913a(uVar3,0x100);
  vibrate_custom_timer_cb(uVar3,param_3);
  watch_sport_swim_outdoor(uVar3,uVar2,0x14,8,0);
  return uVar1;
}


