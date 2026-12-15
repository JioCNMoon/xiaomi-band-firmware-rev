// FUN_0c7339e0 @ 0xc7339e0  (thumb)

int FUN_0c7339e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  iVar1 = FUN_0c8d8cd0();
  if ((iVar1 != 0) || (iVar1 = FUN_0c8d8f18(), iVar1 != 0)) {
    return 1;
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc444e0,0x2cc5ccac,0,*(code **)(iRam200eb21c + 0xb4),in_r3);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5ccc4);
  iVar1 = FUN_0c200264();
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
  }
  else {
    iVar1 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc444e0,0x2cc5cc84,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5cc94);
  iVar1 = FUN_0c200264();
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
  }
  else {
    iVar1 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42bf0,0x2cc5b3d4,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5b3e4);
  iVar1 = FUN_0c200264();
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
  }
  else {
    iVar1 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc445c8,0x2cc648ac,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc648c8);
  iVar1 = FUN_0c200264();
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
  }
  else {
    iVar1 = FUN_0c200248(uVar3);
    FUN_0c1feff0(uVar2);
    if (iVar1 != 0) {
      return 1;
    }
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42b7c,0x2cc5a294,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5a2a4);
  iVar1 = FUN_0c200264();
  if (iVar1 == 0) {
    FUN_0c1feff0(uVar2);
    return 0;
  }
  iVar1 = FUN_0c200248(uVar3);
  FUN_0c1feff0(uVar2);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


