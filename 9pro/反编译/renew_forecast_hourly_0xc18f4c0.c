// renew_forecast_hourly @ 0xc18f4c0  (thumb)

void renew_forecast_hourly(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x61f) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder();
  return;
}


