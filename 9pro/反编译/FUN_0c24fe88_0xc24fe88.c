// FUN_0c24fe88 @ 0xc24fe88  (thumb)

void FUN_0c24fe88(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r8;
  undefined4 uVar2;
  
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x34),unaff_r8 + 0x60);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r4 + 0x30),0xd,0);
  FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c2d34cd,4,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x40);
  uVar1 = FUN_0c0645e0(0x2c6ae0fe);
  vibrate_custom_timer_cb(uVar2,uVar1);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x34),0xd,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x44));
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x40),0xd,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x44),0xe,0);
  is_group_def(*(undefined4 *)(unaff_r4 + 0x48));
  return;
}


