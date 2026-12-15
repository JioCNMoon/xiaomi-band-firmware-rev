// FUN_0c9f93c4 @ 0xc9f93c4  (thumb)

void FUN_0c9f93c4(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(param_1 + 0x4c);
  if (param_2 == 0) {
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x4c) = iVar4 + -1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(param_3);
      }
      return;
    }
LAB_0c9f93fc:
    FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
  }
  else {
    if (iVar4 == 0) goto LAB_0c9f93fc;
    *(int *)(param_1 + 0x4c) = iVar4 + -1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(param_3);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar4 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9f9414;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f9414:
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  *(undefined2 *)(iVar4 + 0x50) = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    getCurrentExceptionNumber();
  }
  if ((iRam200b927c != 0) && (iVar3 = FUN_0ca673d0(), iVar3 != 0)) {
    FUN_0ca67360(iRam200b8060,iVar4);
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


