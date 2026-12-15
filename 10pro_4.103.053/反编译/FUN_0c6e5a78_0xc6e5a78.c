// FUN_0c6e5a78 @ 0xc6e5a78  (thumb)

void FUN_0c6e5a78(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_58 [68];
  
  if (iRam201098e0 == 0) {
    return;
  }
  if (*(char *)(iRam201098e0 + 0x39) == '\0') {
    return;
  }
  if (*(int *)(iRam201098e0 + 8) == 0) {
    return;
  }
  iVar1 = FUN_0c895dfc();
  if (iVar1 == 0) {
    return;
  }
  if (iRam201098e0 == 0) {
    return;
  }
  if (*(char *)(iRam201098e0 + 0x39) == '\0') {
    return;
  }
  if (*(int *)(iRam201098e0 + 8) == 0) {
    return;
  }
  iVar2 = FUN_0c895d3c();
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 == 0) {
      return;
    }
    func_0x0c596e18(acStack_58,0,0x40);
    iVar3 = func_0x0c595db0(**(undefined4 **)(iRam201098e0 + 0x28));
    if (iVar3 != 0) {
      FUN_0ca4ecfc(acStack_58,iVar3,0x40);
    }
    if (acStack_58[0] != '\0') {
      iVar3 = func_0x0c597140(acStack_58,iVar2);
      if (iVar3 == 0) {
        func_0x0c5972e8(iVar1);
        FUN_0c6e5748(iVar1,iVar2);
        FUN_0c6e513c();
        return;
      }
      if (acStack_58[0] != '\0') {
        if (iRam201098e0 == 0) {
          return;
        }
        if (*(int *)(iRam201098e0 + 4) == 0) {
          return;
        }
        if (*(int *)(iRam201098e0 + 8) != 0) {
          func_0x0c597748();
          *(undefined4 *)(iRam201098e0 + 8) = 0;
        }
        FUN_0c6e52b4();
        return;
      }
    }
    func_0x0c5972e8(iVar1);
    if (*(char *)(iVar2 + 0x18e) == '\0') {
      FUN_0c6e5034(iVar1,iVar2);
    }
    else {
      FUN_0c6e5748();
    }
    return;
  }
  return;
}


