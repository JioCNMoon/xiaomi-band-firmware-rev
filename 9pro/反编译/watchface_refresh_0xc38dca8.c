// watchface_refresh @ 0xc38dca8  (thumb)

undefined4 * watchface_refresh(undefined4 *param_1)

{
  *param_1 = 0x2c74493c;
  watchface_set_fake_time(param_1 + 2);
  return param_1;
}


