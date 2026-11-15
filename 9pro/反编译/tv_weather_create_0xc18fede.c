// tv_weather_create @ 0xc18fede  (thumb)

undefined4 *
tv_weather_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[0x62] = param_4;
  param_1[0x37] = 0x2c6741b0;
  *param_1 = 0x2c6740c8;
  param_1[0xcc] = 0x2c67414c;
  if (0 < (int)param_1[0x36]) {
    load_pointer_slot_from_file();
    param_1[0x36] = 0xffffffff;
  }
  FUN_0c18fb84(param_1 + 0xcc);
  return param_1;
}


