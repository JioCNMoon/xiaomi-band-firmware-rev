// after_reminder_remove @ 0xc4214ec  (FUN_0c3a2658)

void after_reminder_remove(undefined4 param_1,int param_2)

{
  func_0x0c130d20(4,0x2cb92474,0x2cb91c34,0x2cd1d584);
  if (param_2 != 0) {
    iRam2010e9b4 = param_2;
    (*(code *)*puRam200eb688)(param_1,0);
    uRam2010e9b0 = func_0x0c9b2a54(0x2cb924c8);
    func_0x0c9b2b6c(uRam2010e9b0,0);
    func_0x0c9b2cbc(uRam2010e9b0,1);
    func_0x0c9b2d10(uRam2010e9b0,1);
    reminder_pop_from_tray(param_2);
    func_0x0c4211a0();
    return;
  }
  func_0x0c130d20(3,0x2cb92494,0x2cb91c34,0x2cd1d584);
  return;
}


