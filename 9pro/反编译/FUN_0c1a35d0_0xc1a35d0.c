// FUN_0c1a35d0 @ 0xc1a35d0  (thumb)

undefined4 FUN_0c1a35d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  
  if (param_3 < *(int *)(unaff_r4 + 0x20)) {
    FUN_0c06b0e8(6,0x2c6775ea,0x2c6764e7);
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
  FUN_0c06b0e8(6,0x2c6775ff,0x2c6764e7);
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


