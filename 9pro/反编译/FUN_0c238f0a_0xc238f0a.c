// FUN_0c238f0a @ 0xc238f0a  (thumb)

void FUN_0c238f0a(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c1c4020(0x2c6a5189,unaff_r7 + 4);
  FUN_0c1baf58();
  ingore_call_or_msg();
  FUN_0c1bafe2();
  platformVersionCode();
  uRam200cbbd4 = FUN_0c1da288(&UNK_0c2b8ed9,3000,0);
  uVar1 = FUN_0c1debbc(*(undefined4 *)(unaff_r5 + 4));
  FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
  FUN_0c1bafe2(uVar1,2,0,0x112);
  uVar2 = FUN_0c0645e0(0x2c6a56d5);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,9,0,0x3a);
  watch_sport_swim_outdoor();
  close_sync_timer(*(undefined4 *)(unaff_r5 + 4),&UNK_0c2b9521,0);
  return;
}


