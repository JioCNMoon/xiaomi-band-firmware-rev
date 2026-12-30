// FUN_0c66ebc8 @ 0xc66ebc8  (thumb)

uint FUN_0c66ebc8(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0xfe) {
    if (cRam20128647 == -2) {
      iVar2 = 0;
    }
    else if (cRam2012866b == -2) {
      iVar2 = 1;
    }
    else if (cRam2012868f == -2) {
      iVar2 = 2;
    }
    else {
      if (cRam201286b3 != -2) {
        return 0;
      }
      iVar2 = 3;
    }
    uVar1 = iVar2 * 0x24 + 0x20128628;
  }
  else {
    if ((param_1 & 0xf) == 0xf) {
      return 0;
    }
    uVar1 = (uint)*(byte *)((param_1 & 0xf) + 0x201286b8);
    if (uVar1 != 0) {
      uVar1 = (uVar1 - 1) * 0x24 + 0x20128628;
    }
  }
  return uVar1;
}


