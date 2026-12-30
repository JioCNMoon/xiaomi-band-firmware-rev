// FUN_0c4802a4 @ 0xc4802a4  (thumb)

void FUN_0c4802a4(char param_1,char param_2)

{
  start_state_handle_event(0x1c,param_2 + param_1);
  start_state_handle_event(0x5c,2);
  FUN_0c06e82c(1000);
  start_state_handle_event(0x1b,0x10);
  FUN_0c06e82c(1000);
  start_state_handle_event(0x1b,0x91);
  start_state_handle_event(0x5c,0);
  uRam200b488c = 1;
  uRam200b4178 = 0;
  return;
}


