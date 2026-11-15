// FUN_0c8f9c84 @ 0xc8f9c84  (FUN_0c3a2658)

void FUN_0c8f9c84(void)

{
  if (iRam2013d4b4 != 0) {
    func_0x0c2e1180();
    iRam2013d4b4 = 0;
  }
  if (iRam2013d4b0 != 0) {
    func_0x0c2e13c4();
    iRam2013d4b0 = 0;
  }
  show_no_value_measuring_view(0x2013d51c);
  tv_bad_active(0x2013d508);
  topic_sleep_cb(0x2013d4f4);
  hr_wacklock_manager(0x2013d4e0);
  create_rest_view(0x2013d4cc);
  onSizeChanged(0x2013d4b8);
  return;
}


