// app_pre_pause_sport @ 0xc5a79b4  (thumb)

void app_pre_pause_sport(void)

{
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cbe692c,0x2cb8d474,0x2cd3e0f4,in_r3);
  if (iRam2011f9a0 != 0) {
    aod_alarm_cb();
  }
  iRam2011f9a0 = 0;
  return;
}


