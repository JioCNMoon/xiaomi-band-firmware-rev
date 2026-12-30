// FUN_0c1b2d38 @ 0xc1b2d38  (thumb)

int FUN_0c1b2d38(int param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0x2cce56cc;
    func_0x0c4c88b8(3,0x2cb391c4,199,0x2cce56cc,0x2cb348d4,0x2cb39250);
    uVar3 = 0xc1b2d95;
    func_0x0c4c8438();
    iVar2 = iRambd8047a8;
    if (iRambd80479c == 0) {
      func_0x0c4c88b8(3,0x2cb391c4,0xde,0x2cce56b0,0x2cb348d4,0x2cb39250,
                      (int)*(char *)(extraout_r1 + iVar1),0x2cb39250,0x2cb3,uVar3);
      func_0x0c4c8438();
      iVar2 = func_0x0c4c7a40(0x40);
      if (iVar2 != 0) {
        func_0x0c4c9520(iVar2,0,0x40);
        return iVar2;
      }
      func_0x0c4c88b8(3,0x2cb391c4,0xb9,0x2cce56c0,0x2cb59ae4);
      return 0;
    }
    if ((iRambd8047a8 != 0) && (iRambd8047b0 != 0)) {
      iVar1 = func_0x0c4c8f00();
      iVar2 = func_0x0c4c7a98(0xbd8047bc,iVar2,iVar1 + 4);
      if (iVar2 != 0) {
        func_0x0c4c7f68(0xbd8047c8,4);
        puRambd8047d4 = &UNK_0c272a71;
        return iVar2;
      }
    }
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar1 = func_0x0c4c8f00();
    iVar2 = func_0x0c4c7a98(param_1 + 0x24,iVar2,iVar1 + 4);
    if (iVar2 != 0) {
      func_0x0c4c7f68(param_1 + 0x30,4);
      *(undefined **)(param_1 + 0x3c) = &UNK_0c272a61;
      return iVar2;
    }
  }
  return 0;
}


