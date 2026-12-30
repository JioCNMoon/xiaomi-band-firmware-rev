// FUN_0c142470 @ 0xc142470  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c142470(int param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  char cVar11;
  int unaff_r4;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined8 uVar16;
  longlong lVar17;
  
  if (param_1 != 0) {
    piVar8 = *(int **)(param_1 + 700);
    if (piVar8 != (int *)0x0) {
      if (*piVar8 != 0) {
        iVar12 = 4;
        do {
          aod_alarm_cb();
          piVar8 = *(int **)(param_1 + 700);
          piVar1 = (int *)((int)piVar8 + iVar12);
          iVar12 = iVar12 + 4;
        } while (*piVar1 != 0);
      }
      aod_alarm_cb(piVar8);
    }
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    *(undefined4 *)(param_1 + 0x2c4) = 0;
    *(undefined4 *)(param_1 + 700) = 0;
    return 0;
  }
  uVar16 = FUN_0c124180(_FUN_0c1424b4,0x44,0);
  pcVar4 = (char *)((ulonglong)uVar16 >> 0x20);
  if (((int)uVar16 != 0) && (pcVar4 != (char *)0x0)) {
    puVar7 = *(undefined4 **)((int)uVar16 + 700);
    if ((puVar7 != (undefined4 *)0x0) && (pcVar9 = (char *)*puVar7, pcVar9 != (char *)0x0)) {
      iVar12 = 0;
      do {
        cVar6 = *pcVar9;
        pcVar15 = pcVar4;
        cVar11 = *pcVar4;
        if (*pcVar4 == cVar6) {
          do {
            cVar11 = pcVar15[1];
            pcVar9 = pcVar9 + 1;
            cVar6 = *pcVar9;
            pcVar15 = pcVar15 + 1;
          } while (cVar11 == cVar6);
        }
        if ((cVar11 == '\0') && (cVar6 == '=')) {
          return iVar12;
        }
        puVar7 = puVar7 + 1;
        pcVar9 = (char *)*puVar7;
        iVar12 = iVar12 + 1;
      } while (pcVar9 != (char *)0x0);
    }
    return -2;
  }
  lVar17 = FUN_0c124180(_FUN_0c142508,0x5e,0);
  iVar5 = (int)((ulonglong)lVar17 >> 0x20);
  iVar13 = (int)lVar17;
  iVar12 = 0;
  if (((iVar13 == 0) || (iVar12 = iVar5, lVar17 < 0)) ||
     (unaff_r4 = iVar13, *(int *)(iVar13 + 0x2c4) <= iVar5)) {
    FUN_0c124180(_F9L,0x42,0);
  }
  else {
    iVar3 = aod_alarm_cb(*(undefined4 *)(*(int *)(iVar13 + 700) + iVar5 * 4));
    iVar10 = *(int *)(iVar13 + 0x2c4) + -1;
    iVar12 = *(int *)(iVar13 + 700);
    *(int *)(iVar13 + 0x2c4) = iVar10;
    if (iVar10 == iVar5) {
      *(undefined4 *)(iVar12 + iVar10 * 4) = 0;
      iVar12 = *(int *)(iVar13 + 0x2c4);
    }
    else {
      *(undefined4 *)(iVar12 + iVar5 * 4) = *(undefined4 *)(iVar12 + iVar10 * 4);
      *(undefined4 *)(*(int *)(iVar13 + 700) + *(int *)(iVar13 + 0x2c4) * 4) = 0;
      iVar12 = *(int *)(iVar13 + 0x2c4);
    }
    if (iVar12 == 0) {
      iVar12 = aod_alarm_cb(*(undefined4 *)(iVar13 + 700));
      *(undefined4 *)(iVar13 + 700) = 0;
      *(undefined4 *)(iVar13 + 0x2c0) = 0;
      return iVar12;
    }
    if (*(int *)(iVar13 + 0x2c0) + -7 <= iVar12) {
      return iVar3;
    }
  }
  *(int *)(unaff_r4 + 0x2c0) = iVar12 + 5;
  iVar12 = power_event_report_callback(*(undefined4 *)(unaff_r4 + 700),(iVar12 + 5) * 4);
  *(int *)(unaff_r4 + 700) = iVar12;
  if (iVar12 != 0) {
    return iVar12;
  }
  iVar12 = FUN_0c124180(_F9L,0x66,0);
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (iVar12 != 0) {
    iVar13 = *(int *)(iRam200b24d4 + 8);
    if (iVar13 == 0) goto LAB_0c1425f4;
    iVar12 = FUN_0c1424b8(iVar13,iVar12);
    if (iVar12 < 0) {
      iVar13 = -iVar12;
      goto LAB_0c1425f4;
    }
    iVar12 = FUN_0c130bb0(*(undefined4 *)(*(int *)(iVar13 + 700) + iVar12 * 4),0x3d);
    if (iVar12 != 0) {
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar14 & 0xff);
      }
      return iVar12 + 1;
    }
  }
  iVar13 = 0x16;
LAB_0c1425f4:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(uVar14 & 0xff);
  }
  piVar8 = (int *)FUN_0c1245bc();
  *piVar8 = iVar13;
  return 0;
}


