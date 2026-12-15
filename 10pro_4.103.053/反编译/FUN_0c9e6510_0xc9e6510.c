// FUN_0c9e6510 @ 0xc9e6510  (thumb)

void FUN_0c9e6510(int param_1)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) {
    FUN_0ca3dfe4(0x2ccf6668,0xb6,0);
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0c9e1194();
    if (param_1 == 0) {
      func_0x0cbbb0e8();
      iVar3 = func_0x0cbbb4f8();
    }
    else {
      func_0x0cbbb468();
      iVar3 = func_0x0cbbb4f8();
    }
    if (iVar3 == 0) {
      func_0x0cbbaf70();
    }
    FUN_0c9e11ac();
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar3 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9e657c;
    }
  }
  iVar3 = FUN_0ca3dfe4(0x2ccf6668,0xc5,0);
LAB_0c9e657c:
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar3 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar4 = FUN_0ca673d0(), iVar4 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar3);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar5 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5 & 0xff);
  }
  return;
}


