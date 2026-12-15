// FUN_0ca3fed0 @ 0xca3fed0  (thumb)

int FUN_0ca3fed0(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  int unaff_r4;
  int unaff_r5;
  int iVar12;
  char *pcVar13;
  longlong lVar14;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    puVar6 = *(undefined4 **)(param_1 + 0x418);
    if ((puVar6 != (undefined4 *)0x0) && (pcVar8 = (char *)*puVar6, pcVar8 != (char *)0x0)) {
      iVar2 = 0;
      do {
        cVar5 = *pcVar8;
        pcVar13 = param_2;
        cVar11 = *param_2;
        if (*param_2 == cVar5) {
          do {
            cVar11 = pcVar13[1];
            pcVar8 = pcVar8 + 1;
            cVar5 = *pcVar8;
            pcVar13 = pcVar13 + 1;
          } while (cVar11 == cVar5);
        }
        if ((cVar11 == '\0') && (cVar5 == '=')) {
          return iVar2;
        }
        puVar6 = puVar6 + 1;
        pcVar8 = (char *)*puVar6;
        iVar2 = iVar2 + 1;
      } while (pcVar8 != (char *)0x0);
    }
    return -2;
  }
  lVar14 = FUN_0ca3dfe4(0x2ccfc72c,0x5a);
  iVar12 = (int)((ulonglong)lVar14 >> 0x20);
  iVar2 = (int)lVar14;
  if (((iVar2 == 0) || (unaff_r5 = iVar12, lVar14 < 0)) ||
     (unaff_r4 = iVar2, *(int *)(iVar2 + 0x420) <= iVar12)) {
    FUN_0ca3dfe4(0x2ccfc758,0x3c,0);
  }
  else {
    iVar3 = FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar2 + 0x418) + iVar12 * 4));
    iVar9 = *(int *)(iVar2 + 0x420) + -1;
    iVar7 = *(int *)(iVar2 + 0x418);
    *(int *)(iVar2 + 0x420) = iVar9;
    if (iVar9 == iVar12) {
      *(undefined4 *)(iVar7 + iVar9 * 4) = 0;
      unaff_r5 = *(int *)(iVar2 + 0x420);
    }
    else {
      *(undefined4 *)(iVar7 + iVar12 * 4) = *(undefined4 *)(iVar7 + iVar9 * 4);
      *(undefined4 *)(*(int *)(iVar2 + 0x418) + *(int *)(iVar2 + 0x420) * 4) = 0;
      unaff_r5 = *(int *)(iVar2 + 0x420);
    }
    if (unaff_r5 == 0) {
      iVar12 = FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x418));
      *(undefined4 *)(iVar2 + 0x418) = 0;
      *(undefined4 *)(iVar2 + 0x41c) = 0;
      return iVar12;
    }
    if (*(int *)(iVar2 + 0x41c) + -7 <= unaff_r5) {
      return iVar3;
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
      (iVar12 = **(int **)(iRam200b8060 + 0x74), iVar2 != 0)) && (iVar12 != 0)) {
    uVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getCurrentExceptionNumber();
      uVar10 = uVar10 & 0x1f;
    }
    if ((uVar10 == 0) && (iVar3 = FUN_0ca6711c(), iVar3 == 0)) {
      iVar3 = iVar12 + 0x1c;
      FUN_0ca42594(iVar3);
      iVar2 = FUN_0ca3fed0(iVar12,iVar2);
      if (iVar2 < 0) {
        FUN_0ca42720(iVar3);
        iVar2 = -iVar2;
        goto LAB_0ca4002c;
      }
      iVar2 = FUN_0ca4edf8(*(undefined4 *)(*(int *)(iVar12 + 0x418) + iVar2 * 4),0x3d);
      if (iVar2 != 0) {
        FUN_0ca42720(iVar3);
        return iVar2 + 1;
      }
      FUN_0ca42720(iVar3);
    }
  }
  iVar2 = 0x16;
LAB_0ca4002c:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar2;
  return 0;
}


