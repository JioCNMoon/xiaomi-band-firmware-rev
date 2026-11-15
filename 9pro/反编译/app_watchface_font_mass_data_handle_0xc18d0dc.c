// app_watchface_font_mass_data_handle @ 0xc18d0dc  (thumb)

void app_watchface_font_mass_data_handle(int param_1,int param_2)

{
  if (*(char *)(param_2 + 0x70) == '\x01') {
    widget_12_draw_daily(param_1 + 0x18);
  }
  return;
}


