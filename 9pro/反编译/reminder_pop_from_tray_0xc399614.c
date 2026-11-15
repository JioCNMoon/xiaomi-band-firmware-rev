// reminder_pop_from_tray @ 0xc399614  (thumb)

void reminder_pop_from_tray(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *(undefined1 *)(param_1 + 0x243) = 0;
  if (*(char *)(param_1 + 0x242) != '\0') {
    append_system_time_to_buffer(param_1,param_2,0x10000,0,param_4);
    param_2 = extraout_r1;
  }
  append_system_time_to_buffer(param_1,param_2,0x100000,0,param_4);
  return;
}


