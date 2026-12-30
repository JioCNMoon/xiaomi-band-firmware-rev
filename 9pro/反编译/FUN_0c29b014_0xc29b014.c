// FUN_0c29b014 @ 0xc29b014  (thumb)

void FUN_0c29b014(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0c0645e0(0x2c6cba7f);
  FUN_0c4340b0(param_1,uVar1,1,0);
  uVar1 = FUN_0c1bf09c(param_1);
  uVar2 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar1,uVar2,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1c309a(uVar1,0);
  FUN_0c1baf58(uVar1,0x150,0x27d1);
  render_categories_list_item(uVar1,0);
  FUN_0c1bea14(uVar1,0xc);
  FUN_0c1f0074(uVar1,0);
  FUN_0c1c2efa(uVar1,4,0);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar2,0x200c90a8,0x99,0);
  FUN_0c1bafe2(uVar2,2,0,0x44);
  FUN_0c1b913a(uVar2,0x130);
  get_connect_state(uVar2,3);
  uVar3 = FUN_0c0645e0(0x2c6cba89);
  vibrate_custom_timer_cb(uVar2,uVar3);
  FUN_0c29af60(uVar1,0);
  FUN_0c29af60(uVar1,1);
  FUN_0c29af60(uVar1,2);
  FUN_0c29af60(uVar1,3);
  uVar2 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar2,0x200c90a8,0x99,0);
  FUN_0c1bafe2(uVar2,2,0,0x170);
  FUN_0c1b913a(uVar2,0x130);
  get_connect_state(uVar2,0);
  uVar3 = FUN_0c0645e0(0x2c6cba96);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = FUN_0c1debbc(uVar1);
  FUN_0c2eee14(uVar3,0x200c90b8,0xff,0);
  FUN_0c1b913a(uVar3,0x130);
  get_connect_state(uVar3,0);
  uVar4 = FUN_0c0645e0(0x2c6cbaa7);
  vibrate_custom_timer_cb(uVar3,uVar4);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,0xc);
  uVar1 = lv_led(uVar1);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(uVar1,0x28,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1baf58(uVar1,0x144,0x50);
  uVar2 = FUN_0c0645e0(0x2c6cbabe);
  FUN_0c3bdb78(uVar1,0x2c64bb12,uVar2);
  close_sync_timer(uVar1,&UNK_0c31a771,7,0);
  watch_sport_swim_outdoor(uVar1,uVar3,0xe,0,0x10);
  return;
}


