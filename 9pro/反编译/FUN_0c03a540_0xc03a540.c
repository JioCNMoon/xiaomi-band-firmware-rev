// FUN_0c03a540 @ 0xc03a540  (thumb)

void FUN_0c03a540(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iVar5;
  int iVar6;
  undefined4 uVar4;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *(int *)(iRam200b11d0 + 0x80) = *(int *)(iRam200b11d0 + 0x80) + param_1;
  iVar2 = iRam200b0e7c;
  uRam200afb10 = param_1 + uRam200afb10;
  if (2000 < uRam200afb10) {
    uRam200afb10 = 0;
    for (iVar5 = 0; iVar5 < iRam200b0e68; iVar5 = iVar5 + 1) {
      iVar6 = *(int *)(iVar2 + iVar5 * 4);
      if (iVar6 != 0) {
        *(uint *)(iVar6 + 0x80) = *(uint *)(iVar6 + 0x80) >> 1;
        uRam200afb10 = uRam200afb10 + *(int *)(*(int *)(iVar2 + iVar5 * 4) + 0x80);
      }
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


