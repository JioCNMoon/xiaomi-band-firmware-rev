// FUN_0c7580f8 @ 0xc7580f8  (thumb)

void FUN_0c7580f8(uint param_1)

{
  uint uVar1;
  
  uVar1 = uRam200e1c0c;
  if (param_1 == 0) {
    if (((int)(uRam200e1c0c << 0x1f) < 0) && (uVar1 = uRam2013c30c, (int)uRam2013c30c < 0)) {
      FUN_0c75cfe8();
      uVar1 = uRam2013c30c;
    }
  }
  else if (param_1 < 0x20) {
    uVar1 = 1 << (param_1 & 0xff);
    if ((int)(uRam200e1c0c << 0x1f) < 0) {
      uRam2013c30c = uRam2013c30c | uVar1;
      return;
    }
    if ((param_1 == 0x1f) && (-1 < (int)uRam200e1c0c)) {
      FUN_0c75cfe8();
    }
    uVar1 = uRam200e1c0c | uVar1;
  }
  uRam200e1c0c = uVar1;
  return;
}


