// system_sensor_wrap_subscribe @ 0xc472248  (FUN_0c3a2658)

void system_sensor_wrap_subscribe(void)

{
  func_0x0c130d20(6,0x2cba0778,0x2cb60da8,0x2cd22510);
  uRam2011101c = 0;
  if (iRam200d11d4 != 0) {
    func_0x0c4c8de8();
    iRam200d11d4 = 0;
  }
  if (iRam200d11e0 != 0) {
    func_0x0c4c8de8();
    iRam200d11e0 = 0;
  }
  if (iRam200d11e4 != 0) {
    func_0x0c4c8de8();
    iRam200d11e4 = 0;
  }
  if (iRam200d11d8 != 0) {
    func_0x0c4c8de8();
    iRam200d11d8 = 0;
  }
  if (iRam200d11dc != 0) {
    func_0x0c4c8de8();
    iRam200d11dc = 0;
  }
  uRam200d11d0 = 0;
  scrollbar_invalidate(0xd,0,0);
  func_0x0c46bc20(0);
  uRam20111080 = 0;
  return;
}


