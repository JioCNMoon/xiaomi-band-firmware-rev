// FUN_0cb29b18 @ 0xcb29b18  (thumb)

int FUN_0cb29b18(int param_1)

{
  if (iRam2014b180 == 0) {
    if ((param_1 == 0xc) || (param_1 == 0xe)) {
      FUN_0cb2a138(0x2cd17010,0x2cbbff2c,0x2cd17004,0x2ce93638,0x25);
      iRam2014b180 = FUN_0c61c1d8(0x1800);
      if (iRam2014b180 != 0) {
        FUN_0cb2a138(0x2cd17040,0x2cbbff2c,0x2cd17004,0x2ce93638,0x28);
        func_0x0cbbb510(iRam2014b180,0,0x1800);
        uRam2014b17c = 0x1800;
      }
    }
    else {
      FUN_0cb2a138(0x2cd1707c,0x2cbbff2c,0x2cd17004,0x2ce93638,0x2e);
      iRam2014b180 = FUN_0c61c1d8(0x400);
      if (iRam2014b180 != 0) {
        func_0x0cbbb510(iRam2014b180,0,0x400);
        uRam2014b17c = 0x400;
      }
    }
    return iRam2014b180;
  }
  return iRam2014b180;
}


