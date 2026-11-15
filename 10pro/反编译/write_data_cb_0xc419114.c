// write_data_cb @ 0xc419114  (FUN_0c3a2658)

void write_data_cb(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1c9a8,in_r3);
  if (iRam2010e6e4 != 0) {
    func_0x0c130d20(4,0x2cb903d0,0x2cb8e884,0x2cd1c9a8,in_r3);
    func_0x0c9b2bfc(iRam2010e6e4);
    func_0x0c9b2acc(iRam2010e6e4);
    iRam2010e6e4 = 0;
  }
  if (iRam2010e738 != 0) {
    iRam2010e738 = 0;
  }
  return;
}


