// reminder_start_bell @ 0xc420c64  (FUN_0c3a2658)

void reminder_start_bell(void)

{
  undefined4 in_r3;
  
  if (iRam2010e990 != 0) {
    func_0x0c130d20(6,0x2cb90f58,0x2cb92288,0x2cd1d468,in_r3);
    return;
  }
  func_0x0c130d20(6,0x2cb90f38,0x2cb9227c,0x2cd1d468,in_r3);
  iRam2010e990 = func_0x0c9b2a54(0x2cb92288);
  func_0x0c9b2db8(iRam2010e990,2);
  func_0x0c9b2c70(iRam2010e990,30000);
  func_0x0c9b2cbc(iRam2010e990,2);
  func_0x0c9b2d10(iRam2010e990,2);
  func_0x0c9b2e1c(iRam2010e990,0xcc);
  return;
}


