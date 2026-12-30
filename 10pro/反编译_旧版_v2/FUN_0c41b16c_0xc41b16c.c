// FUN_0c41b16c @ 0xc41b16c  (FUN_0c3a2658)

void FUN_0c41b16c(void)

{
  if (iRam2010e678 != 0) {
    func_0x0c4c8a30();
    func_0x0c4c8960(iRam2010e678,1);
  }
  if (iRam2010e6ec != 0) {
    func_0x0c9b2c70(iRam2010e6ec,60000);
    func_0x0c9b2e74(iRam2010e6ec,1);
    func_0x0c9b2cbc(iRam2010e6ec,2);
    func_0x0c9b2b6c(iRam2010e6ec,0);
  }
  func_0x0c130d20(4,0x2cb90c48,0x2cb8e884,0x2cd1cc48,cRam2010e731);
  if (cRam2010e731 == '\0') {
    cRam2010e731 = '\x01';
    func_0x0c5bda48();
  }
  if (iRam2010e708 != 0) {
    func_0x0c4c8c08();
    iRam2010e708 = 0;
  }
  iRam2010e708 = func_0x0c4c7ed0(&UNK_0c4db29d,8000,0);
  return;
}


