// FUN_0c6f1dc0 @ 0xc6f1dc0  (thumb)

int FUN_0c6f1dc0(char param_1)

{
  if (iRam201384a8 == 0) {
    if ((param_1 == '\f') || (param_1 == '\x0e')) {
      FUN_0c6f2da4(0x2cd8b188,0x2cd8b180,0x2cd8b174,0x2cd8b384,0x25);
      iRam201384a8 = FUN_0c4161a0(0x1800);
      if (iRam201384a8 != 0) {
        FUN_0c6f2da4(0x2cd8b1b8,0x2cd8b180,0x2cd8b174,0x2cd8b384,0x28);
        func_0x0c4c8980(iRam201384a8,0,0x1800);
        uRam201384ac = 0x1800;
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8b1f4,0x2cd8b180,0x2cd8b174,0x2cd8b384,0x2e);
      iRam201384a8 = FUN_0c4161a0(0x400);
      if (iRam201384a8 != 0) {
        func_0x0c4c8980(iRam201384a8,0,0x400);
        uRam201384ac = 0x400;
      }
    }
  }
  return iRam201384a8;
}


