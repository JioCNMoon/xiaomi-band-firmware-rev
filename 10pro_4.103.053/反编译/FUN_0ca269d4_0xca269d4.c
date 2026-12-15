// FUN_0ca269d4 @ 0xca269d4  (thumb)

void FUN_0ca269d4(int param_1,undefined4 param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar7;
  undefined4 uVar6;
  
  bVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar6 = getBasePriority();
    bVar5 = (byte)uVar6;
  }
  iVar4 = 0x80;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if ((iRam200b8060 == 0) || (iVar4 = (int)*(short *)(iRam200b8060 + 0x50), 0x7e < iVar4)) {
    FUN_0ca3dfe4(0x2ccf6e50,0x21b,0,iVar4);
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    FUN_0ca28594(param_1 + 0x54,2,param_2);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar5);
    }
    if ((iRam200b8060 != 0) && (sVar1 = *(short *)(iRam200b8060 + 0x50), 0 < sVar1)) {
      iVar4 = iRam200b8060;
      if (sVar1 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        return;
      }
      goto LAB_0ca26a36;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2ccf9df8,0x10d,0);
LAB_0ca26a36:
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getBasePriority();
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
      setBasePriority(uVar7 & 0xff);
    }
    return;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar7 & 0xff);
  }
  return;
}


