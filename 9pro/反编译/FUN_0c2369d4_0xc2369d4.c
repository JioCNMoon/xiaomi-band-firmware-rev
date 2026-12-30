// FUN_0c2369d4 @ 0xc2369d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2369d4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1c073c(param_1,0);
  FUN_0c1bba44(uVar1,1);
  uVar1 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(uVar1,_FUN_0c236b14);
  FUN_0c1bafe2(uVar1,2,0,0x5d);
  uVar1 = FUN_0c1debbc(param_1);
  close_audio_opus();
  get_connect_state(uVar1,0);
  FUN_0c1b913a(uVar1,0x150);
  uVar2 = FUN_0c0645e0(0x2c69ae70);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0xd1);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c44f064();
  get_connect_state(uVar2,0);
  FUN_0c1b913a(uVar2,0x150);
  uVar3 = FUN_0c0645e0(0x2c69ae82);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c1c303a(uVar2,0xff999999,0);
  FUN_0c1c304a(uVar2,0xff,0);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0);
  uVar1 = lv_led(param_1);
  uVar2 = FUN_0c0645e0(0x2c69ac30);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54(uVar1,uVar2);
  FUN_0c3bdaba(uVar1,0xff222222);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  close_sync_timer(uVar1,&UNK_0c2b9c81,7,0);
  return;
}


