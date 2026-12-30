// FUN_0c6a2c6a @ 0xc6a2c6a  (thumb)

void FUN_0c6a2c6a(void)

{
  int iVar1;
  
  iVar1 = report_screen_on_count_power_event(0xb70);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c124180(0x2cb71944,0x29,0);
  iVar1 = async_complete_screen_state_change();
  if (iVar1 != 0) {
    return;
  }
  FUN_0c124180(0x2cb71944,0x33,0);
  iVar1 = power_event_report_callback();
  if (iVar1 != 0) {
    return;
  }
  FUN_0c124180(0x2cb71944,0x40,0);
  func_0x0c4c8db0();
  return;
}


