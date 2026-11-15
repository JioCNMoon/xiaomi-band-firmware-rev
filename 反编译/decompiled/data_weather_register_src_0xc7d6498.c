/* data_weather_register_src @ 0xc7d6498 */

void data_weather_register_src(void)

{
  undefined4 in_r3;
  undefined4 *unaff_r5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  *unaff_r5 = in_r3;
  if (!in_ZR && in_NG == in_OV) {
    return;
  }
  func_0x0c1b8234();
  return;
}

