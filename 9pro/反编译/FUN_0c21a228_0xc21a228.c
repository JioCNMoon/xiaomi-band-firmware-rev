// FUN_0c21a228 @ 0xc21a228  (thumb)

void FUN_0c21a228(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a99e,0x2c6ea7f5,0x2c69bc86);
  }
  else {
    uVar1 = FUN_0c1f1d6c();
    uRam200cade4 = uVar1;
    uVar2 = FUN_0c1deba0();
    ingore_call_or_msg(uVar2,0x2c699b6b);
    FUN_0c1bafe2(uVar2,2,0,0x14);
    uVar3 = FUN_0c1debbc(uVar1);
    FUN_0c1b913a(uVar3,0x150);
    FUN_0c1c308a(uVar3,1,0);
    FUN_0c2eee14(uVar3,0x200c90a8,0xff,0);
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0x10);
    get_connect_state(uVar3,0);
    uVar2 = FUN_0c0645e0(0x2c69a9b5);
    vibrate_custom_timer_cb(uVar3,uVar2);
    uVar2 = lv_led(uVar1);
    uVar4 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar2,uVar4);
    FUN_0c3bdaba(uVar2,0xff222222);
    uVar4 = FUN_0c0645e0(0x2c69a9c5);
    FUN_0c3bdb78(uVar2,uVar4);
    FUN_0c1baf58(uVar2,0x144,0x50);
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,0x26);
    close_sync_timer(uVar2,&UNK_0c29a38d,7,2);
    uVar1 = lv_led(uVar1);
    uVar3 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c3bdb54(uVar1,uVar3);
    FUN_0c3bdaba(uVar1,0xff222222);
    uVar3 = FUN_0c0645e0(0x2c699b5b);
    FUN_0c3bdb78(uVar1,uVar3);
    FUN_0c1baf58(uVar1,0x144,0x50);
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,8);
    close_sync_timer(uVar1,&UNK_0c29a38d,7,3);
  }
  return;
}


