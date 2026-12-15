// FUN_0ca3ff24 @ 0xca3ff24  (thumb)

int FUN_0ca3ff24(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  
  if (((param_1 == 0) || (unaff_r5 = param_2, param_2 < 0)) ||
     (unaff_r4 = param_1, *(int *)(param_1 + 0x420) <= param_2)) {
    FUN_0ca3dfe4(0x2ccfc758,0x3c,0);
  }
  else {
    iVar2 = FUN_0ca57f88(*(undefined4 *)(*(int *)(param_1 + 0x418) + param_2 * 4));
    iVar5 = *(int *)(param_1 + 0x420) + -1;
    iVar4 = *(int *)(param_1 + 0x418);
    *(int *)(param_1 + 0x420) = iVar5;
    if (iVar5 == param_2) {
      *(undefined4 *)(iVar4 + iVar5 * 4) = 0;
      unaff_r5 = *(int *)(param_1 + 0x420);
    }
    else {
      *(undefined4 *)(iVar4 + param_2 * 4) = *(undefined4 *)(iVar4 + iVar5 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x418) + *(int *)(param_1 + 0x420) * 4) = 0;
      unaff_r5 = *(int *)(param_1 + 0x420);
    }
    if (unaff_r5 == 0) {
      iVar2 = FUN_0ca57f88(*(undefined4 *)(param_1 + 0x418));
      *(undefined4 *)(param_1 + 0x418) = 0;
      *(undefined4 *)(param_1 + 0x41c) = 0;
      return iVar2;
    }
    if (*(int *)(param_1 + 0x41c) + -7 <= unaff_r5) {
      return iVar2;
    }
  }
  *(int *)(unaff_r4 + 0x41c) = unaff_r5 + 5;
  iVar2 = norflash_calib_magic_word_valid_3(*(undefined4 *)(unaff_r4 + 0x418),(unaff_r5 + 5) * 4);
  *(int *)(unaff_r4 + 0x418) = iVar2;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0ca3dfe4(0x2ccfc758,0x60,0);
  if (((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
      (iVar4 = **(int **)(iRam200b8060 + 0x74), iVar2 != 0)) && (iVar4 != 0)) {
    uVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getCurrentExceptionNumber();
      uVar6 = uVar6 & 0x1f;
    }
    if ((uVar6 == 0) && (iVar5 = FUN_0ca6711c(), iVar5 == 0)) {
      iVar5 = iVar4 + 0x1c;
      FUN_0ca42594(iVar5);
      iVar2 = FUN_0ca3fed0(iVar4,iVar2);
      if (iVar2 < 0) {
        FUN_0ca42720(iVar5);
        iVar2 = -iVar2;
        goto LAB_0ca4002c;
      }
      iVar2 = FUN_0ca4edf8(*(undefined4 *)(*(int *)(iVar4 + 0x418) + iVar2 * 4),0x3d);
      if (iVar2 != 0) {
        FUN_0ca42720(iVar5);
        return iVar2 + 1;
      }
      FUN_0ca42720(iVar5);
    }
  }
  iVar2 = 0x16;
LAB_0ca4002c:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar2;
  return 0;
}


