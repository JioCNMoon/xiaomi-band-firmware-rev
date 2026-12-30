// FUN_0c1424b8 @ 0xc1424b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1424b8(int param_1,char *param_2)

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
  char cVar10;
  int unaff_r4;
  int iVar11;
  int unaff_r5;
  uint uVar12;
  char *pcVar13;
  longlong lVar14;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    puVar6 = *(undefined4 **)(param_1 + 700);
    if ((puVar6 != (undefined4 *)0x0) && (pcVar8 = (char *)*puVar6, pcVar8 != (char *)0x0)) {
      iVar2 = 0;
      do {
        cVar5 = *pcVar8;
        pcVar13 = param_2;
        cVar10 = *param_2;
        if (*param_2 == cVar5) {
          do {
            cVar10 = pcVar13[1];
            pcVar8 = pcVar8 + 1;
            cVar5 = *pcVar8;
            pcVar13 = pcVar13 + 1;
          } while (cVar10 == cVar5);
        }
        if ((cVar10 == '\0') && (cVar5 == '=')) {
          return iVar2;
        }
        puVar6 = puVar6 + 1;
        pcVar8 = (char *)*puVar6;
        iVar2 = iVar2 + 1;
      } while (pcVar8 != (char *)0x0);
    }
    return -2;
  }
  lVar14 = FUN_0c124180(_FUN_0c142508,0x5e,0);
  iVar11 = (int)((ulonglong)lVar14 >> 0x20);
  iVar2 = (int)lVar14;
  if (((iVar2 == 0) || (unaff_r5 = iVar11, lVar14 < 0)) ||
     (unaff_r4 = iVar2, *(int *)(iVar2 + 0x2c4) <= iVar11)) {
    FUN_0c124180(_F9L,0x42,0);
  }
  else {
    iVar3 = aod_alarm_cb(*(undefined4 *)(*(int *)(iVar2 + 700) + iVar11 * 4));
    iVar9 = *(int *)(iVar2 + 0x2c4) + -1;
    iVar7 = *(int *)(iVar2 + 700);
    *(int *)(iVar2 + 0x2c4) = iVar9;
    if (iVar9 == iVar11) {
      *(undefined4 *)(iVar7 + iVar9 * 4) = 0;
      unaff_r5 = *(int *)(iVar2 + 0x2c4);
    }
    else {
      *(undefined4 *)(iVar7 + iVar11 * 4) = *(undefined4 *)(iVar7 + iVar9 * 4);
      *(undefined4 *)(*(int *)(iVar2 + 700) + *(int *)(iVar2 + 0x2c4) * 4) = 0;
      unaff_r5 = *(int *)(iVar2 + 0x2c4);
    }
    if (unaff_r5 == 0) {
      iVar11 = aod_alarm_cb(*(undefined4 *)(iVar2 + 700));
      *(undefined4 *)(iVar2 + 700) = 0;
      *(undefined4 *)(iVar2 + 0x2c0) = 0;
      return iVar11;
    }
    if (*(int *)(iVar2 + 0x2c0) + -7 <= unaff_r5) {
      return iVar3;
    }
  }
  *(int *)(unaff_r4 + 0x2c0) = unaff_r5 + 5;
  iVar2 = power_event_report_callback(*(undefined4 *)(unaff_r4 + 700),(unaff_r5 + 5) * 4);
  *(int *)(unaff_r4 + 700) = iVar2;
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c124180(_F9L,0x66,0);
  uVar12 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (iVar2 != 0) {
    iVar11 = *(int *)(iRam200b24d4 + 8);
    if (iVar11 == 0) goto LAB_0c1425f4;
    iVar2 = FUN_0c1424b8(iVar11,iVar2);
    if (iVar2 < 0) {
      iVar11 = -iVar2;
      goto LAB_0c1425f4;
    }
    iVar2 = FUN_0c130bb0(*(undefined4 *)(*(int *)(iVar11 + 700) + iVar2 * 4),0x3d);
    if (iVar2 != 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar12 & 0xff);
      }
      return iVar2 + 1;
    }
  }
  iVar11 = 0x16;
LAB_0c1425f4:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar12 & 0xff);
  }
  piVar4 = (int *)FUN_0c1245bc();
  *piVar4 = iVar11;
  return 0;
}


