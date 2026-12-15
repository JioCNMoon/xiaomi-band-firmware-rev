// FUN_0c9ab3c4 @ 0xc9ab3c4  (thumb)

uint FUN_0c9ab3c4(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0xfe) {
    if (cRam2011f1af == -2) {
      iVar2 = 0;
    }
    else if (cRam2011f1d3 == -2) {
      iVar2 = 1;
    }
    else if (cRam2011f1f7 == -2) {
      iVar2 = 2;
    }
    else {
      if (cRam2011f21b != -2) {
        return 0;
      }
      iVar2 = 3;
    }
    uVar1 = iVar2 * 0x24 + 0x2011f190;
  }
  else {
    if ((param_1 & 0xf) == 0xf) {
      return 0;
    }
    uVar1 = (uint)*(byte *)((param_1 & 0xf) + 0x2011f220);
    if (uVar1 != 0) {
      uVar1 = (uVar1 - 1) * 0x24 + 0x2011f190;
    }
  }
  return uVar1;
}


