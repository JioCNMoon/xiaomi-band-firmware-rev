// FUN_0ca6682c @ 0xca6682c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca668b0) */

int FUN_0ca6682c(uint param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar5;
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
  iVar2 = iRam200b9264;
  if (iRam200b9264 == 0) goto LAB_0ca66882;
  if (-1 < (int)param_1) {
    iVar2 = *(int *)(iRam200b9264 + (iRam200b9260 - 1U & param_1) * 4);
    if (iVar2 == 0) goto LAB_0ca66882;
    if (*(uint *)(iVar2 + 0x34) == param_1) {
      uVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar5 = getCurrentExceptionNumber();
        uVar5 = uVar5 & 0x1f;
      }
      iVar6 = iRam200b9284;
      if (uVar5 == 0) {
        iVar6 = iRam200b8060;
      }
      if (iVar2 != iVar6) {
        uVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getCurrentExceptionNumber();
          uVar5 = uVar5 & 0x1f;
        }
        if (uVar5 == 0) {
          *(int *)(iRam200b8060 + 0xf0) = *(int *)(iRam200b8060 + 0xf0) + 1;
        }
        *(int *)(iVar2 + 0xf0) = *(int *)(iVar2 + 0xf0) + 1;
      }
      goto LAB_0ca66882;
    }
  }
  iVar2 = 0;
LAB_0ca66882:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return iVar2;
}


