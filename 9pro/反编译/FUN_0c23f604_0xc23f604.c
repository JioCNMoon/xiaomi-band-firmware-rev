// FUN_0c23f604 @ 0xc23f604  (thumb)

undefined4 FUN_0c23f604(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c3be6a0();
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar2,0x130);
  osMessageGet(uVar2);
  vibrate_custom_timer_cb(uVar2,param_2);
  FUN_0c1bafe2(uVar2,2,0);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c1b913a(uVar3,0x130);
  osMessageGet(uVar3);
  FUN_0c1c303a(uVar3,0xffaaaaaa,0);
  vibrate_custom_timer_cb(uVar3,param_3);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,4);
  return uVar1;
}


