// FUN_0c288cd8 @ 0xc288cd8  (thumb)

void FUN_0c288cd8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r6;
  
  FUN_0c1ba638();
  FUN_0c1baf58();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c6c2b7d);
  FUN_0c1bafe2(uVar1,2,0,0x6d);
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1c308a(uVar2,2,0);
  if (cRam200c9008 == '\v') {
    uVar3 = 0x118;
  }
  else {
    uVar3 = 0x104;
  }
  FUN_0c1baf58(uVar2,uVar3,0x27d1);
  uVar3 = FUN_0c0645e0(0x2c6c2ba2);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c1debbc();
  uRam200ce728 = uVar1;
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  FUN_0c1baf58(uVar1,0x104,0x27d1);
  FUN_0c282014();
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  uVar1 = FUN_0c1deba0(*unaff_r6);
  FUN_0c1bafe2(uVar1,5,0,0xfffffffc);
  ingore_call_or_msg(uVar1,0x2c6ad2b3);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c308c81,7,0);
  return;
}


