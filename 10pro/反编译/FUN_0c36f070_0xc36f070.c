// FUN_0c36f070 @ 0xc36f070  (thumb)

void FUN_0c36f070(void)

{
  int iVar1;
  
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


