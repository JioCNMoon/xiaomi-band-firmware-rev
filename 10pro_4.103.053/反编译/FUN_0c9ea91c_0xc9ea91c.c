// FUN_0c9ea91c @ 0xc9ea91c  (thumb)

int FUN_0c9ea91c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = 0;
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    uVar4 = getBasePriority();
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setBasePriority(0x80);
  }
  if (iRam200ee114 == 0x200ee114) {
LAB_0c9ea950:
    bVar5 = (bool)isCurrentModePrivileged();
    if (bVar5) {
      setBasePriority(uVar4 & 0xff);
    }
    return 0;
  }
  iVar2 = iRam200ee114 + -0x60;
  if (param_1 != 0) {
    iVar3 = 1;
    do {
      piVar1 = (int *)(iVar2 + 0x60);
      iVar2 = *piVar1 + -0x60;
      if (*piVar1 == 0x200ee114) goto LAB_0c9ea950;
      bVar5 = param_1 != iVar3;
      iVar3 = iVar3 + 1;
    } while (bVar5);
  }
  bVar5 = (bool)isCurrentModePrivileged();
  if (bVar5) {
    setBasePriority(uVar4 & 0xff);
  }
  return iVar2;
}


