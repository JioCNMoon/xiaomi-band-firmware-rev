// check_update @ 0xc7ff0e0  (thumb)

void check_update(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x18);
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  *puVar1 = param_1;
  return;
}


