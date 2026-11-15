// reminder_stop_life_countdown @ 0xc421d46  (FUN_0c3a2658)

void reminder_stop_life_countdown(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = iRam2010e9c8;
  *param_3 = 0;
  if (iVar1 != 0) {
    func_0x0c4c8c08();
    iRam2010e9c8 = 0;
  }
  stop_screen_session(uRam2010e9d4);
  func_0x0c130d20(4,0x2cb92718,0x2cb91c34,0x2cd1d5e4);
  return;
}


