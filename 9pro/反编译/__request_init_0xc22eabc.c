// __request_init @ 0xc22eabc  (thumb)

void __request_init(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c3be6bc(param_2,1);
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6a1880);
  FUN_0c1def2c(uVar1,0xcc);
  FUN_0c1bafe2(uVar1,2,0,0x18);
  FUN_0c1bc880(uVar1);
  uVar2 = FUN_0c1debbc(param_2);
  uVar3 = FUN_0c0645e0(0x2c6a18a1);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c435086(uVar2,0xff);
  FUN_0c1baf58(uVar2,0x12a,0x27d1);
  get_connect_state(uVar2,0);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0);
  uVar1 = FUN_0c1debbc(param_2);
  if (param_3 == 0) {
    uVar3 = 0x2c6a18ae;
  }
  else {
    uVar3 = 0x2c6a18b8;
  }
  uVar3 = FUN_0c0645e0(uVar3);
  vibrate_custom_timer_cb(uVar1,uVar3);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
  FUN_0c1bc880(uVar2);
  FUN_0c1bc880(uVar1);
  uVar2 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uVar2,0xf0,0x60);
  FUN_0c1c309a(uVar2,0x32,0);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f9a(uVar2,uVar3,0);
  close_sync_timer(uVar2,&UNK_0c2b02bd,7,param_1);
  FUN_0c1c2f3a(uVar2,0xff222222,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x18);
  FUN_0c1bbaba(uVar2,0x10);
  uVar1 = FUN_0c1debbc(uVar2);
  uVar2 = FUN_0c0645e0(0x2c6a18c3);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1bafe2(uVar1,9,0);
  FUN_0c1b913a(uVar1,0xd2);
  get_connect_state(uVar1,3);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  return;
}


