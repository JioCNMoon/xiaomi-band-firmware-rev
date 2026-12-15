// FUN_0c9eea90 @ 0xc9eea90  (thumb)

undefined4 FUN_0c9eea90(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (cRam200ee1f0 != '\0') {
    return 0x200ee1d0;
  }
  uVar1 = FUN_0c9e53a4(0);
  uVar3 = uVar1 & 1;
  if (uVar3 == 0) {
    do {
      uVar3 = uVar3 + 1;
      uVar1 = uVar1 >> 1;
      if (uVar3 == 0x1f) {
        return 0;
      }
    } while (-1 < (int)(uVar1 << 0x1f));
  }
  else {
    uVar3 = 0;
  }
  if (uVar1 == 1) {
    uVar1 = FUN_0c9e53c8(0);
    uVar2 = uVar1 & 1;
    if (uVar2 == 0) {
      do {
        uVar2 = uVar2 + 1;
        uVar1 = uVar1 >> 1;
        if (uVar2 == 0x1f) {
          return 0;
        }
      } while (-1 < (int)(uVar1 << 0x1f));
    }
    else {
      uVar2 = 0;
    }
    if (uVar1 == 1) {
      cRam200ee1f0 = 1;
      uRam200ee1f1 = (char)uVar3;
      uRam200ee1f2 = (char)uVar2;
      return 0x200ee1d0;
    }
  }
  return 0;
}


