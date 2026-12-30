// FUN_0c1a3664 @ 0xc1a3664  (thumb)

undefined4 FUN_0c1a3664(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iStack00000004;
  undefined4 uStack0000000c;
  
  uStack0000000c = 0;
  iStack00000004 = 0;
  topic_screen_off_handler();
  iStack00000004 = 0;
  heartrate_event_track_active_stop();
  tv_setting_create();
  iStack00000004 = *(int *)(unaff_r4 + 0x4c);
  if (iStack00000004 == 0) {
    uStack0000000c = 0x15;
    uVar1 = FUN_0c187a54(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  }
  return 0;
}


