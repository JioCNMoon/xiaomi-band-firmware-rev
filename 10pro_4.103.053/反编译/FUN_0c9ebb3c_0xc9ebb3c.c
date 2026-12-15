// FUN_0c9ebb3c @ 0xc9ebb3c  (thumb)

void FUN_0c9ebb3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  
  bVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  iVar4 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iRam200b8060 == 0) {
LAB_0c9ebbb4:
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar4,param_4);
  }
  else {
    iVar4 = (int)*(short *)(iRam200b8060 + 0x50);
    if (0x7e < iVar4) goto LAB_0c9ebbb4;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    if (*(int *)(param_1 + 0x10) == 0) {
      for (piVar5 = *(int **)(param_1 + 4); (int *)(param_1 + 4) != piVar5; piVar5 = (int *)*piVar5)
      {
        FUN_0c9eb90c(piVar5 + -5,param_2);
      }
    }
    else {
      FUN_0c9eb90c();
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar7);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar4 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0c9ebbcc;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2ccf6e78,0x19f,0);
LAB_0c9ebbcc:
  uVar6 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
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
      setBasePriority(uVar6 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar6 & 0xff);
  }
  return;
}


