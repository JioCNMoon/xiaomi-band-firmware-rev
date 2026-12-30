// FUN_0c049ca8 @ 0xc049ca8  (thumb)

void FUN_0c049ca8(void)

{
  bool bVar1;
  int iVar2;
  
  if (iRam200f8a4c != 0) {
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
        FUN_0c21ffce(iRam200f8a4c,0xffffffff);
        return;
      }
    }
  }
  return;
}


