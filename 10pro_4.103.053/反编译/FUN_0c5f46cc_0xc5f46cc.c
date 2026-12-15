// FUN_0c5f46cc @ 0xc5f46cc  (thumb)

void FUN_0c5f46cc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar1 = FUN_0c8f3078();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc44474,0);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc534f8);
      if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
        FUN_0c1feff0(iVar1);
      }
      else {
        iVar2 = FUN_0c200248(iVar2);
        FUN_0c1feff0(iVar1);
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x29) = 1;
          goto LAB_0c5f46e2;
        }
      }
    }
    iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc44474,0);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc534f8);
      if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
        FUN_0c1feff0(iVar1);
      }
      else {
        iVar2 = FUN_0c200248(iVar2);
        FUN_0c1feff0(iVar1);
        if (iVar2 != 0) goto LAB_0c5f46e2;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x29) = 0;
LAB_0c5f46e2:
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc444a4,0);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x78) = 0;
    return;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc444a8);
  if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0c200248(iVar2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    uVar4 = (undefined1)iVar2;
  }
  FUN_0c1feff0(iVar1);
  *(undefined1 *)(param_1 + 0x78) = uVar4;
  return;
}


