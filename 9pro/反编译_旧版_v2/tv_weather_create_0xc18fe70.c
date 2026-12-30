// tv_weather_create @ 0xc18fe70  (thumb)

undefined4 * tv_weather_create(undefined4 *param_1)

{
  *param_1 = 0x2c674758;
  param_1[0x38] = 0x2c6747dc;
  if (0 < (int)param_1[0x36]) {
    load_pointer_slot_from_file();
    param_1[0x36] = 0xffffffff;
  }
  FUN_0c18fb84(param_1 + 0x38);
  return param_1;
}


