// FUN_0c03b900 @ 0xc03b900  (thumb)

undefined4 FUN_0c03b900(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  
  iVar2 = iRam200b11d0;
  if ((iRam200b11d0 != 0) && (iRam200afb14 == 0)) {
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((((*(short *)(iRam200b11d0 + 0x20) < 1) ||
         (uVar4 = (int)*(short *)(iRam200b11d0 + 0x20) - 1,
         *(short *)(iRam200b11d0 + 0x20) = (short)uVar4, (uVar4 & 0xffff) == 0)) &&
        (*(undefined2 *)(iVar2 + 0x20) = 0, iRam200b0e74 != 0)) &&
       (iVar3 = FUN_0c03b6f4(), iVar3 != 0)) {
      FUN_0c06ec7c(iRam200b11d0,iVar2);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
  }
  return 0;
}


