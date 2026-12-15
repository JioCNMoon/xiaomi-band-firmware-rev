// FUN_0cb8c5b8 @ 0xcb8c5b8  (thumb)

void FUN_0cb8c5b8(uint param_1)

{
  uint uVar1;
  
  uVar1 = uRam200f7ee8;
  if (param_1 == 0) {
    if (((int)(uRam200f7ee8 << 0x1f) < 0) && (uVar1 = uRam2014f9b4, (int)uRam2014f9b4 < 0)) {
      FUN_0cb917d8();
      uVar1 = uRam2014f9b4;
    }
  }
  else if (param_1 < 0x20) {
    uVar1 = 1 << (param_1 & 0xff);
    if ((int)(uRam200f7ee8 << 0x1f) < 0) {
      uRam2014f9b4 = uRam2014f9b4 | uVar1;
      return;
    }
    if ((param_1 == 0x1f) && (-1 < (int)uRam200f7ee8)) {
      FUN_0cb917d8();
    }
    uVar1 = uRam200f7ee8 | uVar1;
  }
  uRam200f7ee8 = uVar1;
  return;
}


