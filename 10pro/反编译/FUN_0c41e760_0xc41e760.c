// FUN_0c41e760 @ 0xc41e760  (thumb)

void FUN_0c41e760(void)

{
  FUN_0c130d20(4,0x2cb8e960,0x2cb8e884,0x2cd1cf60);
  FUN_0c130d20(4,0x2cb90264,0x2cb8e884,0x2cd1cf60,cRam2010e571);
  if (cRam2010e571 != '\0') {
    cRam2010e571 = '\0';
  }
  FUN_0c130d20(4,0x2cb90d34,0x2cb8e884,0x2cd1cf60,cRam2010e731);
  if (cRam2010e731 != '\0') {
    FUN_0c675220();
    cRam2010e731 = '\0';
  }
  SA2SCAN();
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
  FUN_0c981584(0x1e0006,0,1);
  FUN_0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1cf60);
  return;
}


