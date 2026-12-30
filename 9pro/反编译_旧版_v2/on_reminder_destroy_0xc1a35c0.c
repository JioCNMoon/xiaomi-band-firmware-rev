// on_reminder_destroy @ 0xc1a35c0  (thumb)

undefined4 on_reminder_destroy(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c06b0e8(6,0x2c6775d5,0x2c6764e7);
    tv_setting_create();
    return 0;
  }
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  uVar2 = *(int *)(unaff_r4 + 0x3c) + 1;
  *(uint *)(unaff_r4 + 0x3c) = uVar2;
  if (uVar2 < *(uint *)(unaff_r4 + 0x28)) {
    return 0;
  }
  func_0x0c06b0e8(6,0x2c6775ff,0x2c6764e7);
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
    uVar1 = func_0x0c187a54(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  }
  return 0;
}


