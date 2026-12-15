// FUN_0cb8c614 @ 0xcb8c614  (thumb)

void FUN_0cb8c614(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    if (-1 < (int)(uRam200f7ee8 << 0x1f)) {
      uVar1 = uRam200f7ee8;
      if ((int)uRam200f7ee8 < 0) {
        FUN_0cb91918();
        uVar1 = uRam200f7ee8;
      }
      uRam200f7ee8 = 1;
      uRam2014f9b4 = uVar1;
    }
  }
  else if (param_1 < 0x20) {
    uVar1 = ~(1 << (param_1 & 0xff));
    if (-1 < (int)(uRam200f7ee8 << 0x1f)) {
      if ((int)uRam200f7ee8 < 0) {
        FUN_0cb91918();
      }
      uRam200f7ee8 = uRam200f7ee8 & uVar1;
      return;
    }
    uRam2014f9b4 = uRam2014f9b4 & uVar1;
    return;
  }
  return;
}


