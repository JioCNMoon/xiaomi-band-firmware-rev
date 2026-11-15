// FUN_0c0e4f08 @ 0xc0e4f08  (FUN_0c3a2658)

undefined4 FUN_0c0e4f08(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (cRam200c81b4 != '\0') {
    return 0x200c8194;
  }
  uVar1 = func_0x0c0de70c(0);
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
    uVar1 = func_0x0c0de730(0);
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
      cRam200c81b4 = 1;
      uRam200c81b5 = (char)uVar3;
      uRam200c81b6 = (char)uVar2;
      return 0x200c8194;
    }
  }
  return 0;
}


