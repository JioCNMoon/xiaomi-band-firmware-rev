// reminder_start_vibrator @ 0xc420cd0  (FUN_0c3a2658)

void reminder_start_vibrator(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cb92294,0x2cb9227c,0x2cd1d444,in_r3);
  if (iRam2010e990 != 0) {
    func_0x0c130d20(6,0x2cb922c0,0x2cb9227c,0x2cd1d444,in_r3);
    func_0x0c9b2acc(iRam2010e990);
    iRam2010e990 = 0;
  }
  return;
}


