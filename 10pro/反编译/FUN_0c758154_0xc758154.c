// FUN_0c758154 @ 0xc758154  (thumb)

void FUN_0c758154(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    if (-1 < (int)(uRam200e1c0c << 0x1f)) {
      uVar1 = uRam200e1c0c;
      if ((int)uRam200e1c0c < 0) {
        FUN_0c75d124();
        uVar1 = uRam200e1c0c;
      }
      uRam200e1c0c = 1;
      uRam2013c30c = uVar1;
    }
  }
  else if (param_1 < 0x20) {
    uVar1 = ~(1 << (param_1 & 0xff));
    if (-1 < (int)(uRam200e1c0c << 0x1f)) {
      if ((int)uRam200e1c0c < 0) {
        FUN_0c75d124();
      }
      uRam200e1c0c = uRam200e1c0c & uVar1;
      return;
    }
    uRam2013c30c = uRam2013c30c & uVar1;
    return;
  }
  return;
}


