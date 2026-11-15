// renew_pressure_weather @ 0xc18f4a0  (thumb)

void renew_pressure_weather(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x660) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder();
  return;
}


