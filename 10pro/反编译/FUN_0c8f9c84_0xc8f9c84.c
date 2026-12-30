// FUN_0c8f9c84 @ 0xc8f9c84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8f9c84(void)

{
  if (iRam2013d4b4 != 0) {
    FUN_0c2e1180();
    iRam2013d4b4 = 0;
  }
  if (iRam2013d4b0 != 0) {
    FUN_0c2e13c4();
    iRam2013d4b0 = 0;
  }
  show_no_value_measuring_view(_FUN_0c8f9ccc);
  tv_bad_active(0x2013d508);
  topic_sleep_cb(0x2013d4f4);
  hr_wacklock_manager(_FUN_0c8f9cd8);
  create_rest_view(0x2013d4cc);
  onSizeChanged(0x2013d4b8);
  return;
}


