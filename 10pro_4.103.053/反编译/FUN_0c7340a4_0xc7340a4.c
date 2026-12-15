// FUN_0c7340a4 @ 0xc7340a4  (thumb)

void FUN_0c7340a4(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c8d8cd0();
  *(undefined1 *)(param_1 + 0x118) = uVar1;
  uVar1 = FUN_0c8d8f18();
  *(undefined1 *)(param_1 + 0x119) = uVar1;
  uVar2 = FUN_0c8d8c0c();
  *(undefined4 *)(param_1 + 0x11c) = uVar2;
  iVar3 = FUN_0c8fb660();
  iVar4 = iRam200eb21c;
  *(bool *)(param_1 + 0x120) = iVar3 == 9;
  iVar4 = (**(code **)(iVar4 + 0xb4))(0x2cc44488,0x2cc44474,0);
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = FUN_0c1ff808(iVar4,0x2cc534f8);
    if ((iVar3 == 0) || (iVar5 = FUN_0c200264(), iVar5 == 0)) {
      uVar1 = 0;
    }
    else {
      iVar3 = FUN_0c200248(iVar3);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar1 = (undefined1)iVar3;
    }
    FUN_0c1feff0(iVar4);
  }
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x121) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc444e0,0x2cc5cc84,0);
  uVar6 = FUN_0c1ff808(uVar2,0x2cc5cc94);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x122) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc444e0,0x2cc5cce4,0);
  uVar6 = FUN_0c1ff808(uVar2,0x2cc5ccf4);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x123) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc42bf0,0x2cc5b3d4,0);
  uVar6 = FUN_0c1ff808(uVar2,0x2cc5b3e4);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x124) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc445c8,0x2cc648ac,0);
  uVar6 = FUN_0c1ff808(uVar2,0x2cc648c8);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar6);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x125) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc42b7c,0x2cc5a294,0);
  uVar6 = FUN_0c1ff808(uVar2,0x2cc5a2a4);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    FUN_0c1feff0(uVar2);
    *(undefined1 *)(param_1 + 0x126) = 0;
    return;
  }
  iVar4 = FUN_0c200248(uVar6);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  FUN_0c1feff0(uVar2);
  *(char *)(param_1 + 0x126) = (char)iVar4;
  return;
}


