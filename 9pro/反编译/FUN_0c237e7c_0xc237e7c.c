// FUN_0c237e7c @ 0xc237e7c  (thumb)

void FUN_0c237e7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2);
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  vibrate_custom_timer_cb(uVar1);
  get_connect_state(uVar1);
  FUN_0c1c308a(uVar1,2);
  *(undefined4 *)(unaff_r4 + 0x34) = uVar1;
  uVar1 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 0x2c));
  FUN_0c2eee14(uVar1,0x200c9cac,0xff);
  FUN_0c1c303a(uVar1,0xff999999);
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  vibrate_custom_timer_cb(uVar1);
  get_connect_state(uVar1);
  FUN_0c1c308a(uVar1,2);
  *(undefined4 *)(unaff_r4 + 0x38) = uVar1;
  uVar1 = FUN_0c237230();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2b673d,7,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),2,0,0x44);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r4 + 0x30),0xe,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x34),0xe,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x3c),5,0,0xfffffffc);
  FUN_0c06b0e8(6,0x2c6a51c1,0x2c6a5183,0x2c6a8638);
  return;
}


