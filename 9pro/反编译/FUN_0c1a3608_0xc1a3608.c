// FUN_0c1a3608 @ 0xc1a3608  (thumb)

undefined4 FUN_0c1a3608(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  topic_screen_off_handler();
  heartrate_event_track_active_stop();
  tv_setting_create();
  if (*(int *)(unaff_r4 + 0x4c) == 0) {
    uVar1 = FUN_0c187a54(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  }
  return 0;
}


