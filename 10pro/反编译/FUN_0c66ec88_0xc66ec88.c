// FUN_0c66ec88 @ 0xc66ec88  (thumb)

void FUN_0c66ec88(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0xfe) {
    if (cRam20128647 == -2) {
      iVar3 = 0;
    }
    else if (cRam2012866b == -2) {
      iVar3 = 1;
    }
    else if (cRam2012868f == -2) {
      iVar3 = 2;
    }
    else {
      if (cRam201286b3 != -2) {
        return;
      }
      iVar3 = 3;
    }
  }
  else {
    if ((param_1 & 0xf) == 0xf) {
      return;
    }
    uVar2 = (uint)*(byte *)((param_1 & 0xf) + 0x201286b8);
    if (uVar2 == 0) {
      return;
    }
    iVar3 = uVar2 - 1;
  }
  while (iVar1 = FUN_0c660abc(iVar3 * 0x24 + 0x20128638), iVar1 != 0) {
    FUN_0c6608d8();
  }
  while (iVar1 = FUN_0c660abc(iVar3 * 0x24 + 0x2012862c), iVar1 != 0) {
    FUN_0c6608d8();
  }
  return;
}


