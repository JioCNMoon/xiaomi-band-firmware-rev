/* ajkj @ 0xc0dde2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ajkj(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = _DAT_0c0dde54;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = *(int *)(_DAT_0c0dde54 + 0xc);
  *(int *)(_DAT_0c0dde54 + 0xc) = iVar3 + 1;
  if (iVar3 == 0) {
    func_0x0c12a2b0(iVar2 + 0x10,0,1);
    *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = uRam0c0dde3c;
    iVar3 = func_0x0c0ddbac(iVar2);
    if (iVar3 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4 & 0xff);
      }
      func_0x0c130d74(3,uRam0c0dde40);
      return;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar4 & 0xff);
    }
  }
  iVar3 = func_0x0c0e1e3c(iVar2);
  if (-1 < iVar3) {
    return;
  }
  func_0x0c130d74(3,uRam0c0dde48);
  func_0x0c0ddd24(iVar2);
  return;
}

