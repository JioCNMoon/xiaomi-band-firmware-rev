// FUN_0c111900 @ 0xc111900  (thumb)

void FUN_0c111900(void)

{
  bool bVar1;
  int iVar2;
  
  if (iRam20121998 != 0) {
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
        FUN_0c9cb632(iRam20121998,0xffffffff);
        return;
      }
    }
  }
  return;
}


