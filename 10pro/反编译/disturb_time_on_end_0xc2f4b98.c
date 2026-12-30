// disturb_time_on_end @ 0xc2f4b98  (thumb)

void disturb_time_on_end(undefined1 param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)report_screen_on_count_power_event(1);
  *puVar1 = param_1;
  FUN_0c2f2a00(&UNK_0c3b33a9);
  return;
}


