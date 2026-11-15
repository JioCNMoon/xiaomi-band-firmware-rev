// widget_weather_data_watchface_update @ 0xc7fa28c  (FUN_0c3a2658)

undefined4 *
widget_weather_data_watchface_update
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  *param_1 = 0x2cda7434;
  param_1[2] = 0x2cda7484;
  if ((int)((uint)*(byte *)(param_1 + 0x15) << 0x1f) < 0) {
    func_0x0c688864(param_1[0x17],param_1[0x15] & 0xfffffffe,(uint)*(byte *)(param_1 + 0x15) << 0x1f
                    ,0x2cda7434,param_4);
    bVar1 = *(byte *)(param_1 + 0x12);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x12);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    func_0x0c688864(param_1[0x14],param_1[0x12] & 0xfffffffe);
  }
  *param_1 = 0x2cda73cc;
  param_1[2] = 0x2cda741c;
  get_obj_count(param_1);
  get_focused(param_1);
  func_0x0c688864(param_1,0x60);
  return param_1;
}


