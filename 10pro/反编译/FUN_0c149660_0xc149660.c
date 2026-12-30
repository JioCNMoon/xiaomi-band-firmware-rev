// FUN_0c149660 @ 0xc149660  (thumb)

undefined4 FUN_0c149660(void)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iVar3 = FUN_0c145910();
  if (iVar3 != 0) {
    if ((*(uint *)(iVar3 + 0x40) & 0x100) == 0) {
      uVar1 = *(undefined1 *)(iVar3 + 0x3c);
      *(uint *)(iVar3 + 0x40) = *(uint *)(iVar3 + 0x40) | 0x100;
      Brightness();
      *(undefined1 *)(iVar3 + 0x3c) = uVar1;
      FUN_0c1492d4(iVar3,0);
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar5 & 0xff);
      }
      uVar4 = FUN_0c14595c(iVar3,*(uint *)(iVar3 + 0x40) & 3);
      return uVar4;
    }
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5 & 0xff);
  }
  return 0xfffffffd;
}


