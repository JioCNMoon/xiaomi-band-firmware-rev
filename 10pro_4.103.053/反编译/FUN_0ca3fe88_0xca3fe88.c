// FUN_0ca3fe88 @ 0xca3fe88  (thumb)

int FUN_0ca3fe88(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  int unaff_r4;
  int iVar13;
  int iVar14;
  char *pcVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  if (param_1 != 0) {
    piVar8 = *(int **)(param_1 + 0x418);
    iVar13 = param_1;
    if (piVar8 != (int *)0x0) {
      if (*piVar8 != 0) {
        iVar13 = 4;
        do {
          FUN_0ca57f88();
          piVar8 = *(int **)(param_1 + 0x418);
          piVar1 = (int *)((int)piVar8 + iVar13);
          iVar13 = iVar13 + 4;
        } while (*piVar1 != 0);
      }
      iVar13 = FUN_0ca57f88(piVar8);
    }
    *(undefined4 *)(param_1 + 0x418) = 0;
    *(undefined4 *)(param_1 + 0x41c) = 0;
    *(undefined4 *)(param_1 + 0x420) = 0;
    return iVar13;
  }
  uVar16 = FUN_0ca3dfe4(0x2ccfc700,0x3e,0);
  pcVar5 = (char *)((ulonglong)uVar16 >> 0x20);
  if (((int)uVar16 != 0) && (pcVar5 != (char *)0x0)) {
    puVar7 = *(undefined4 **)((int)uVar16 + 0x418);
    if ((puVar7 != (undefined4 *)0x0) && (pcVar9 = (char *)*puVar7, pcVar9 != (char *)0x0)) {
      iVar13 = 0;
      do {
        cVar6 = *pcVar9;
        pcVar15 = pcVar5;
        cVar12 = *pcVar5;
        if (*pcVar5 == cVar6) {
          do {
            cVar12 = pcVar15[1];
            pcVar9 = pcVar9 + 1;
            cVar6 = *pcVar9;
            pcVar15 = pcVar15 + 1;
          } while (cVar12 == cVar6);
        }
        if ((cVar12 == '\0') && (cVar6 == '=')) {
          return iVar13;
        }
        puVar7 = puVar7 + 1;
        pcVar9 = (char *)*puVar7;
        iVar13 = iVar13 + 1;
      } while (pcVar9 != (char *)0x0);
    }
    return -2;
  }
  lVar17 = FUN_0ca3dfe4(0x2ccfc72c,0x5a);
  iVar4 = (int)((ulonglong)lVar17 >> 0x20);
  iVar14 = (int)lVar17;
  iVar13 = 0;
  if (((iVar14 == 0) || (iVar13 = iVar4, lVar17 < 0)) ||
     (unaff_r4 = iVar14, *(int *)(iVar14 + 0x420) <= iVar4)) {
    FUN_0ca3dfe4(0x2ccfc758,0x3c,0);
  }
  else {
    iVar3 = FUN_0ca57f88(*(undefined4 *)(*(int *)(iVar14 + 0x418) + iVar4 * 4));
    iVar10 = *(int *)(iVar14 + 0x420) + -1;
    iVar13 = *(int *)(iVar14 + 0x418);
    *(int *)(iVar14 + 0x420) = iVar10;
    if (iVar10 == iVar4) {
      *(undefined4 *)(iVar13 + iVar10 * 4) = 0;
      iVar13 = *(int *)(iVar14 + 0x420);
    }
    else {
      *(undefined4 *)(iVar13 + iVar4 * 4) = *(undefined4 *)(iVar13 + iVar10 * 4);
      *(undefined4 *)(*(int *)(iVar14 + 0x418) + *(int *)(iVar14 + 0x420) * 4) = 0;
      iVar13 = *(int *)(iVar14 + 0x420);
    }
    if (iVar13 == 0) {
      iVar13 = FUN_0ca57f88(*(undefined4 *)(iVar14 + 0x418));
      *(undefined4 *)(iVar14 + 0x418) = 0;
      *(undefined4 *)(iVar14 + 0x41c) = 0;
      return iVar13;
    }
    if (*(int *)(iVar14 + 0x41c) + -7 <= iVar13) {
      return iVar3;
    }
  }
  *(int *)(unaff_r4 + 0x41c) = iVar13 + 5;
  iVar13 = norflash_calib_magic_word_valid_3(*(undefined4 *)(unaff_r4 + 0x418),(iVar13 + 5) * 4);
  *(int *)(unaff_r4 + 0x418) = iVar13;
  if (iVar13 != 0) {
    return iVar13;
  }
  iVar13 = FUN_0ca3dfe4(0x2ccfc758,0x60,0);
  if (((*(int **)(iRam200b8060 + 0x74) != (int *)0x0) &&
      (iVar14 = **(int **)(iRam200b8060 + 0x74), iVar13 != 0)) && (iVar14 != 0)) {
    uVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar11 = getCurrentExceptionNumber();
      uVar11 = uVar11 & 0x1f;
    }
    if ((uVar11 == 0) && (iVar4 = FUN_0ca6711c(), iVar4 == 0)) {
      iVar4 = iVar14 + 0x1c;
      FUN_0ca42594(iVar4);
      iVar13 = FUN_0ca3fed0(iVar14,iVar13);
      if (iVar13 < 0) {
        FUN_0ca42720(iVar4);
        iVar13 = -iVar13;
        goto LAB_0ca4002c;
      }
      iVar13 = FUN_0ca4edf8(*(undefined4 *)(*(int *)(iVar14 + 0x418) + iVar13 * 4),0x3d);
      if (iVar13 != 0) {
        FUN_0ca42720(iVar4);
        return iVar13 + 1;
      }
      FUN_0ca42720(iVar4);
    }
  }
  iVar13 = 0x16;
LAB_0ca4002c:
  piVar8 = (int *)FUN_0ca40254();
  *piVar8 = iVar13;
  return 0;
}


