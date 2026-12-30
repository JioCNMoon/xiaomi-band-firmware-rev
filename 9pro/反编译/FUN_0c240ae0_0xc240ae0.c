// FUN_0c240ae0 @ 0xc240ae0  (thumb)

void FUN_0c240ae0(int param_1)

{
  if (cRam200cc038 == '\x02') {
    if (param_1 == 100) {
      return;
    }
  }
  else if (cRam200cc038 == '\x01') {
    if (param_1 < 0) {
      cRam200cc038 = 0;
      FUN_0c2408ac(0x200cbff8);
      return;
    }
    if (param_1 < 100) {
      iRam200cc03c = param_1;
      return;
    }
    cRam200cc038 = 2;
    iRam200cc03c = param_1;
    return;
  }
  FUN_0c06b0e8(3,0x2c6a8fa2,0x2c6a600e,0x2c6abd8f,cRam200cc038,param_1);
  return;
}


