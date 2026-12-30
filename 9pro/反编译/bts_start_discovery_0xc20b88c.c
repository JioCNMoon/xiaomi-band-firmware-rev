// bts_start_discovery @ 0xc20b88c  (thumb)

void bts_start_discovery(void)

{
  int unaff_r4;
  undefined4 *unaff_r5;
  
  FUN_0c1baf58();
  FUN_0c1c308a();
  FUN_0c0645e0(0x2c695756);
  vibrate_custom_timer_cb();
  watch_sport_swim_outdoor();
  close_sync_timer(*unaff_r5,&UNK_0c288119,7);
  uRam200ca818 = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200ca818,0x150,0x1e0);
  FUN_0c1c309a(uRam200ca818);
  FUN_0c1c2f3a(uRam200ca818,0xff000000);
  FUN_0c1c2faa(uRam200ca818);
  FUN_0c1f0074(uRam200ca818);
  nuttx_audio_decode_open(uRam200ca818);
  FUN_0c1bba44(uRam200ca818,0x10);
  render_categories_list_item(uRam200ca818);
  FUN_0c1bafe2(uRam200ca818,2);
  btm_ble_get_whitelist_devices();
  uRam200ca80c = FUN_0c1bf09c();
  FUN_0c1baf58(uRam200ca80c,0x150,0x1e0);
  FUN_0c1c309a(uRam200ca80c);
  FUN_0c1c2f3a(uRam200ca80c,0xff000000);
  FUN_0c1c2faa(uRam200ca80c);
  FUN_0c1f0074(uRam200ca80c);
  nuttx_audio_decode_open(uRam200ca80c);
  FUN_0c1bafe2(uRam200ca80c,2);
  FUN_0c1bba44(uRam200ca80c);
  uRam200ca9ec = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c288251,0x1b0000);
  if (iRam200ca78c != 0) {
    FUN_0c1d8698();
    iRam200ca78c = unaff_r4;
  }
  iRam200ca78c = FUN_0c1da288(&UNK_0c288225,0x514,0);
  return;
}


