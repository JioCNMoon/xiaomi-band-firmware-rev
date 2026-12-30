// battery_reminder @ 0xc314b70  (thumb)

void battery_reminder(int param_1)

{
  report_screen_on_count_power_event(param_1 + 0xc);
  return;
}


