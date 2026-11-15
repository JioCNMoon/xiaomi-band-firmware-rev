// fill_event_forecast_data @ 0xc18f4d0  (thumb)

void fill_event_forecast_data(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x635) = *(undefined4 *)(param_2 + 0x18);
  *(undefined1 *)(param_1 + 0x667) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder();
  return;
}


