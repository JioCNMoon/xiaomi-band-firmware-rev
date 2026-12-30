// FUN_0c24febe @ 0xc24febe  (thumb)

void FUN_0c24febe(void)

{
  int unaff_r4;
  
  vibrate_custom_timer_cb();
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r4 + 0x34),0xd,0);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x44));
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x44),*(undefined4 *)(unaff_r4 + 0x40),0xd,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r4 + 0x44),0xe,0);
  is_group_def(*(undefined4 *)(unaff_r4 + 0x48));
  return;
}


