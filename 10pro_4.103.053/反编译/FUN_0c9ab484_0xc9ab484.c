// FUN_0c9ab484 @ 0xc9ab484  (thumb)

void FUN_0c9ab484(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0xfe) {
    if (cRam2011f1af == -2) {
      iVar3 = 0;
    }
    else if (cRam2011f1d3 == -2) {
      iVar3 = 1;
    }
    else if (cRam2011f1f7 == -2) {
      iVar3 = 2;
    }
    else {
      if (cRam2011f21b != -2) {
        return;
      }
      iVar3 = 3;
    }
  }
  else {
    if ((param_1 & 0xf) == 0xf) {
      return;
    }
    uVar2 = (uint)*(byte *)((param_1 & 0xf) + 0x2011f220);
    if (uVar2 == 0) {
      return;
    }
    iVar3 = uVar2 - 1;
  }
  while (iVar1 = FUN_0c99ce64(iVar3 * 0x24 + 0x2011f1a0), iVar1 != 0) {
    FUN_0c99cc54();
  }
  while (iVar1 = FUN_0c99ce64(iVar3 * 0x24 + 0x2011f194), iVar1 != 0) {
    FUN_0c99cc54();
  }
  return;
}


