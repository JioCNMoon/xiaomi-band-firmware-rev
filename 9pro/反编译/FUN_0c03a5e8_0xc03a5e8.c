// FUN_0c03a5e8 @ 0xc03a5e8  (thumb)

ulonglong FUN_0c03a5e8(int param_1)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  uint uVar5;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  uVar1 = *(ushort *)(param_1 + 0x1e);
  uVar5 = uVar1 & 4;
  if ((uVar1 & 4) == 0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar3);
    }
  }
  else {
    *(ushort *)(param_1 + 0x1e) = uVar1 | 0x10;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar3);
    }
    uVar5 = 1;
  }
  return (ulonglong)CONCAT14(bVar3,uVar5);
}


