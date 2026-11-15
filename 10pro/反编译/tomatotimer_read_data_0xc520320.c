// tomatotimer_read_data @ 0xc520320  (FUN_0c3a2658)

void tomatotimer_read_data(void)

{
  undefined4 in_r3;
  
  func_0x0c130d20(6,0x2cbc694c,0x2cbc5fe8,0x2cd2db4c,in_r3);
  tomatotimer_write_data(1);
  if (iRam20118cb0 == 0) {
    func_0x0c130d20(6,0x2cbc6970,0x2cbc5fe8,0x2cd2da30,in_r3);
  }
  func_0x0c9e5108(iRam20118cb0);
  iRam20118cb0 = 0;
  func_0x0c2239dc(0x20118a90);
  func_0x0c2239dc(0x20118c28);
  func_0x0c2239dc(0x20118a00);
  return;
}


