// FUN_0c22c208 @ 0xc22c208  (thumb)

void FUN_0c22c208(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c2eee14();
  FUN_0c1baf58();
  get_connect_state();
  FUN_0c1bafe2();
  if (*(int *)(unaff_r9 + 0x28) != 0) {
    unaff_r5 = FUN_0c1debbc();
    FUN_0c1c2eca(unaff_r5,0x120,0);
    vibrate_custom_timer_cb(unaff_r5,*(undefined4 *)(unaff_r9 + 0x28));
    FUN_0c1c303a(unaff_r5,0xff404040,0);
    FUN_0c2eee14(unaff_r5,0x200ba28c,0xff,0);
    get_connect_state(unaff_r5,0);
    watch_sport_swim_outdoor(unaff_r5);
  }
  if (*(int *)(unaff_r9 + 0x60) != 0) {
    uVar1 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar1,0x120,1);
    FUN_0c1c2faa(uVar1,0);
    FUN_0c1f0074(uVar1,0);
    FUN_0c1c2f3a(uVar1,0xffe5e5e5,0);
    watch_sport_swim_outdoor(uVar1,unaff_r5,0xd,0);
    uVar2 = FUN_0c1debbc();
    FUN_0c1c2eca(uVar2,0x120,0);
    vibrate_custom_timer_cb(uVar2,*(undefined4 *)(unaff_r9 + 0x60));
    FUN_0c1c303a(uVar2,0xff212121,0);
    FUN_0c2eee14(uVar2,0x200ca500,0xff,0);
    get_connect_state(uVar2,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0xd,0);
  }
  close_sync_timer();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1bea14();
  *(undefined4 *)(unaff_r6 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  FUN_0c1efff6();
  FUN_0c1bc880();
  FUN_0c1bc880();
  FUN_0c1b916c();
  return;
}


