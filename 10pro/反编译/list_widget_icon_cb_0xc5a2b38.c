// list_widget_icon_cb @ 0xc5a2b38  (thumb)

void list_widget_icon_cb(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbe5cac,0x2cb8d474,0x2cd3ddf8,in_r3);
  if (iRam2011f8e8 != 0) {
    aod_alarm_cb();
    iRam2011f8e8 = 0;
  }
  FUN_0c5fcef4(uRam2011f8f0);
  uRam2011f8f0 = 0;
  uRam2011f8ec = 0;
  return;
}


