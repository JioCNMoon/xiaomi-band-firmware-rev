// app_gap_set_remote_name @ 0xc051340  (thumb)

void app_gap_set_remote_name(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  start_state_handle_event(0x2a,32000 / param_1 & 0xff,param_3,param_4,param_4);
  start_state_handle_event(0x2b,32000 / param_1 >> 8);
  start_state_handle_event(0x2c,0);
  start_state_handle_event(0x5c,2);
  func_0x0c06e82c(1000);
  start_state_handle_event(0x5c,0);
  return;
}


