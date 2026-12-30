// FUN_0c4e5148 @ 0xc4e5148  (thumb)

int FUN_0c4e5148(char param_1)

{
  if (iRam200efb3c == 0) {
    if ((param_1 == '\f') || (param_1 == '\x0e')) {
      FUN_0c4e4dc0(0x2c7be454,0x2c7be44c,0x2c7be440,0x2c7be650,0x25);
      iRam200efb3c = FUN_0c200df8(0x1800);
      if (iRam200efb3c != 0) {
        FUN_0c4e4dc0(0x2c7be484,0x2c7be44c,0x2c7be440,0x2c7be650,0x28);
        func_0x0c4349c0(iRam200efb3c,0,0x1800);
        uRam200efb40 = 0x1800;
      }
    }
    else {
      FUN_0c4e4dc0(0x2c7be4c0,0x2c7be44c,0x2c7be440,0x2c7be650,0x2e);
      iRam200efb3c = FUN_0c200df8(0x400);
      if (iRam200efb3c != 0) {
        func_0x0c4349c0(iRam200efb3c,0,0x400);
        uRam200efb40 = 0x400;
      }
    }
  }
  return iRam200efb3c;
}


