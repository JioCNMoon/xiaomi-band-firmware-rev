// FUN_0c00d040 @ 0xc00d040  (thumb)

void FUN_0c00d040(void)

{
  bool bVar1;
  int iVar2;
  
  if (iRam200e4914 != 0) {
    iVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar2 = isIRQinterruptsEnabled();
    }
    if (-1 < iVar2 << 0x1f) {
      iVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        iVar2 = getBasePriority();
      }
      if (iVar2 != 0x40) {
        (*(code *)&UNK_0c51875f)(iRam200e4914,0xffffffff);
        return;
      }
    }
  }
  return;
}


