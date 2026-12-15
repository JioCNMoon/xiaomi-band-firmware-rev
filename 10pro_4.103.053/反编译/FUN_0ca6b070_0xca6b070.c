// FUN_0ca6b070 @ 0xca6b070  (thumb)

byte FUN_0ca6b070(int param_1)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_0ca671dc();
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (-1 < *(int *)(param_1 + 0x4c) << 0x14) {
    bVar1 = *(byte *)(iVar4 + 0x35);
    bVar3 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      bVar3 = 1;
      *(byte *)(iVar4 + 0x35) = bVar1 | 4;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar5 & 0xff);
    }
    return bVar3;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar5 & 0xff);
  }
  return 0;
}


