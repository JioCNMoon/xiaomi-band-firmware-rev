// FUN_0c73d790 @ 0xc73d790  (thumb)

void FUN_0c73d790(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc444e0,0x2cc5cc84,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5cc94);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar3);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  *(undefined1 *)(param_1 + 0x40) = uVar1;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x38) + 0x60))();
    *(undefined1 *)(param_1 + 0x41) = uVar1;
  }
  uVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42bf0,0x2cc5b3d4,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5b3e4);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar3);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x42) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc445c8,0x2cc648ac,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc648c8);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar3);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x43) = uVar1;
  uVar2 = (**(code **)(iVar4 + 0xb4))(0x2cc42b7c,0x2cc5a294,0);
  uVar3 = FUN_0c1ff808(uVar2,0x2cc5a2a4);
  iVar4 = FUN_0c200264();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = FUN_0c200248(uVar3);
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    uVar1 = (undefined1)iVar4;
  }
  FUN_0c1feff0(uVar2);
  iVar4 = iRam200eb21c;
  *(undefined1 *)(param_1 + 0x44) = uVar1;
  iVar4 = (**(code **)(iVar4 + 0xb4))(0x2cc44488,0x2cc44474,0);
  if (iVar4 != 0) {
    iVar5 = FUN_0c1ff808(iVar4,0x2cc534f8);
    if ((iVar5 == 0) || (iVar6 = FUN_0c200264(), iVar6 == 0)) {
      uVar1 = 0;
    }
    else {
      iVar5 = FUN_0c200248(iVar5);
      if (iVar5 != 0) {
        iVar5 = 1;
      }
      uVar1 = (undefined1)iVar5;
    }
    FUN_0c1feff0(iVar4);
    *(undefined1 *)(param_1 + 0x45) = uVar1;
    return;
  }
  *(undefined1 *)(param_1 + 0x45) = 0;
  return;
}


