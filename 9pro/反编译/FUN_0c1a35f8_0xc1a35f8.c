// FUN_0c1a35f8 @ 0xc1a35f8  (thumb)

undefined4 FUN_0c1a35f8(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  if (*(char *)(unaff_r4 + 0x40) == '\x01') {
    topic_screen_off_handler();
  }
  else {
    if (*(char *)(unaff_r4 + 0x40) != '\x02') goto LAB_0c1a3630;
    topic_screen_off_handler();
  }
  heartrate_event_track_active_stop();
LAB_0c1a3630:
  tv_setting_create();
  if (*(int *)(unaff_r4 + 0x4c) == 0) {
    uVar1 = FUN_0c187a54(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  }
  return 0;
}


