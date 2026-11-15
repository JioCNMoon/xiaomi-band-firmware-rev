// watchface_config_set_use_watchface @ 0xc38dcd6  (thumb)

void watchface_config_set_use_watchface(int param_1)

{
  watchface_set_fake_time(param_1 + 8);
  func_0x0c4908d4(param_1,0x38);
  return;
}


