// write_data_done @ 0xc41916c  (FUN_0c3a2658)

void write_data_done(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c8c0,in_r3);
  if (iRam2010e6e0 != 0) {
    func_0x0c130d20(4,0x2cb90408,0x2cb8e884,0x2cd1c8c0,in_r3);
    func_0x0c9b2e74(iRam2010e6e0,2);
    func_0x0c9b2bfc(iRam2010e6e0);
    func_0x0c9b2acc(iRam2010e6e0);
    iRam2010e6e0 = 0;
  }
  if (iRam2010e734 != 0) {
    iRam2010e734 = 0;
  }
  return;
}


