// FUN_0c0dc360 @ 0xc0dc360  (thumb)

void FUN_0c0dc360(int param_1)

{
  uint uVar1;
  
  if (0xf < param_1) {
    uVar1 = param_1 - 0x10;
    if ((int)uVar1 < 0x20) {
      iRame000e280 = 1 << (uVar1 & 0xff);
    }
    else {
      if ((int)uVar1 < 0x40) {
        iRame000e284 = 1 << (param_1 - 0x30U & 0xff);
        return;
      }
      if ((int)uVar1 < 0x60) {
        iRame000e288 = 1 << (param_1 - 0x50U & 0xff);
      }
      else if ((int)uVar1 < 0x80) {
        iRame000e28c = 1 << (param_1 - 0x70U & 0xff);
      }
    }
  }
  return;
}


