// FUN_0c536758 @ 0xc536758  (thumb)

void FUN_0c536758(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbcc874,0x2cbcc7b4,0x2cd2f3c8);
    return;
  }
  iVar1 = func_0x0c4c86e0(param_1,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbcc7c4,0x2cbcc7b4,0x2cd2f3c8);
    return;
  }
  iVar2 = func_0x0c4c86e0(iVar1,0);
  if (param_3 == 0) {
    iVar3 = func_0x0c4c86e0(iVar1,1);
    if (iVar3 == 0) {
LAB_0c536830:
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f3c8,0x2cb8ba0c);
      return;
    }
    func_0x0c4c91b0(iVar1,0x10);
    func_0x0c4c84e0(iVar1,&UNK_0c5f5b35,0);
    uVar5 = 0x33;
  }
  else {
    iVar3 = func_0x0c4c86e0(iVar1,1);
    if (iVar3 == 0) goto LAB_0c536830;
    func_0x0c4c8960(iVar1,0x10);
    func_0x0c4c84e0(iVar1,&UNK_0c5f5b01,0);
    iVar1 = FUN_0c9d5f28(1);
    iVar4 = FUN_0c9d5f28(0);
    iVar1 = iVar1 + iVar4;
    iVar4 = FUN_0c53e5c8();
    if (iVar4 != 0) {
      iVar1 = iVar1 + -1;
    }
    if (((iRam20119aa4 != 0) && (cRam20119aac == '\0')) && (cRam20119999 == '\0')) {
      iVar4 = FUN_0c53e598(param_2 + 8);
      if ((iVar4 == 0) && (iVar1 == 1)) {
        func_0x0c4c8960(iRam20119aa4,1);
        if ((*(char *)(param_2 + 0x92) != '\0') && (iRam20119aa8 != 0)) {
          func_0x0c4c7c08(iRam20119aa8,0x5f,0x196);
          func_0x0c4c91b0(iRam20119aa8,1);
        }
      }
      else {
        func_0x0c4c91b0(iRam20119aa4,1);
        if ((*(char *)(param_2 + 0x92) == '\0') || (iRam20119aa8 == 0)) {
          func_0x0c4c7c08(iRam20119aa4,0x5f,0x196);
        }
        else {
          func_0x0c4c7c08(iRam20119aa8,0xab,0x196);
          func_0x0c4c7c08(iRam20119aa4,0x13,0x196);
          func_0x0c4c91b0(iRam20119aa8,1);
        }
      }
    }
    uVar5 = 0xff;
  }
  FUN_0c536668(iVar3,param_3);
  if (iVar2 != 0) {
    func_0x0c4c7d88(iVar2,uVar5,0);
  }
  return;
}


