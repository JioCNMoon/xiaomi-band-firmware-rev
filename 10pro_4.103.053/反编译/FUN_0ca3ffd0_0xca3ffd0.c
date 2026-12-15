// FUN_0ca3ffd0 @ 0xca3ffd0  (thumb)

int FUN_0ca3ffd0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
      (iVar5 = **(int **)(iRam200b8060 + 0x74), param_1 != 0)) && (iVar5 != 0)) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getCurrentExceptionNumber();
      uVar4 = uVar4 & 0x1f;
    }
    if ((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
      iVar6 = iVar5 + 0x1c;
      FUN_0ca42594(iVar6);
      iVar2 = FUN_0ca3fed0(iVar5,param_1);
      if (iVar2 < 0) {
        FUN_0ca42720(iVar6);
        iVar2 = -iVar2;
        goto LAB_0ca4002c;
      }
      iVar5 = FUN_0ca4edf8(*(undefined4 *)(*(int *)(iVar5 + 0x418) + iVar2 * 4),0x3d);
      if (iVar5 != 0) {
        FUN_0ca42720(iVar6);
        return iVar5 + 1;
      }
      FUN_0ca42720(iVar6);
    }
  }
  iVar2 = 0x16;
LAB_0ca4002c:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0;
}


