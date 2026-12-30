// FUN_0c28892c @ 0xc28892c  (thumb)

void FUN_0c28892c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uVar1,0x2c6bbd04);
  FUN_0c1bafe2(uVar1,2,0,0x82);
  uVar2 = FUN_0c1debbc(param_2);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  get_connect_state(uVar2,0);
  FUN_0c1b913a(uVar2,0x150);
  FUN_0c1c308a(uVar2,2,0);
  uVar3 = FUN_0c0645e0(0x2c6c2b43);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
  uVar1 = lv_led(param_2);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1bafe2(uVar1,2,0,0x18c);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(uVar1,0x28,0);
  close_sync_timer(uVar1,&UNK_0c301f29,7,0);
  uVar1 = FUN_0c3bda80(uVar1);
  FUN_0c1efff6();
  uVar2 = FUN_0c0645e0(0x2c69c89f);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  return;
}


