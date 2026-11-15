// nuttx_hal_rtc_set @ 0xc511d32  (FUN_0c3a2658)

void nuttx_hal_rtc_set(void)

{
  undefined4 in_r3;
  
  if (iRam20117900 != 0) {
    func_0x0c4c8a30();
    uRam20117918 = 0;
    uRam20117908 = 0;
    uRam2011791c = 0;
    uRam20117914 = 0;
    uRam20117904 = 0;
    func_0x0c511650(iRam20117900,uRam201178fc);
    return;
  }
  func_0x0c130d20(3,0x2cbc34d0,0x2cbc34c8,0x2cd2c994,in_r3);
  return;
}


