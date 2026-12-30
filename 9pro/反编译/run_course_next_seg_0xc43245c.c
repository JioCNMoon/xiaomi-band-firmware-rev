// run_course_next_seg @ 0xc43245c  (thumb)

void run_course_next_seg(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  close_audio_opus();
  FUN_0c0645e0(0x2c6cb8d2);
  vibrate_custom_timer_cb();
  FUN_0c1b913a();
  FUN_0c1c308a();
  get_connect_state();
  FUN_0c1bafe2();
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x138);
  FUN_0c2eee14(uVar1,0x200ca520,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6c7156);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  FUN_0c45c938();
  vibrate_custom_timer_cb(uVar1);
  get_connect_state(uVar1,3);
  watch_sport_swim_outdoor(uVar1);
  uVar2 = lv_led();
  FUN_0c1baf58(uVar2,0xf0,0x60);
  FUN_0c3bdaba(uVar2,0xff222222);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar1 = FUN_0c0645e0(0x2c689911);
  FUN_0c3bdb78(uVar2,uVar1);
  FUN_0c1c309a(uVar2,0x32,0);
  uVar1 = async_cb();
  FUN_0c3bdb30(uVar2,uVar1);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c31aaa9,7,0);
  return;
}


