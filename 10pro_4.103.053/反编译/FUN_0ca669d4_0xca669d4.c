// FUN_0ca669d4 @ 0xca669d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca66a3e) */

void FUN_0ca669d4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  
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
  iVar2 = *(int *)(iRam200b9264 + param_1 * 4);
  if (iVar2 != 0) {
    uVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getCurrentExceptionNumber();
      uVar3 = uVar3 & 0x1f;
    }
    iVar4 = iRam200b9284;
    if (uVar3 == 0) {
      iVar4 = iRam200b8060;
    }
    if (iVar4 != iVar2) {
      uVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getCurrentExceptionNumber();
        uVar3 = uVar3 & 0x1f;
      }
      if (uVar3 == 0) {
        *(int *)(iRam200b8060 + 0xf0) = *(int *)(iRam200b8060 + 0xf0) + 1;
      }
      *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) + 1;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar5);
  }
  return;
}


