// watchface_config_init @ 0xc41e760  (FUN_0c3a2658)

void watchface_config_init(void)

{
  func_0x0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1cf60);
  func_0x0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1cf60,cRam2010e571);
  if (cRam2010e571 != '\0') {
    cRam2010e571 = '\0';
  }
  func_0x0c130d20(4,0x2cb90d34,0x2cb8e884,0x2cd1cf60,cRam2010e731);
  if (cRam2010e731 != '\0') {
    func_0x0c675220();
    cRam2010e731 = '\0';
  }
  func_0x0c67d070();
  if (iRam2010e76c != 0) {
    func_0x0c4c8c08();
    iRam2010e76c = 0;
  }
  if (iRam2010e79c != 0) {
    func_0x0c4c8c08();
    iRam2010e79c = 0;
  }
  if (iRam2010e77c != 0) {
    func_0x0c4c8c08();
    iRam2010e77c = 0;
  }
  if (iRam2010e774 != 0) {
    func_0x0c4c8a30();
    iRam2010e774 = 0;
  }
  func_0x0c981584(0x1e0006,0,1);
  func_0x0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1cf60);
  return;
}


