// lazy_loading_sports_realtime_view @ 0xc89fb9c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lazy_loading_sports_realtime_view(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int unaff_r8;
  int unaff_r9;
  byte *pbVar16;
  undefined1 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  
  uVar11 = param_1[3];
  uVar14 = param_1[4];
  uVar17 = uVar11 <= uVar14;
  if (uVar14 == uVar11) {
    if (*(char *)(param_1 + 8) == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      return;
    }
  }
  else {
    uVar17 = 6 < uVar14 - uVar11;
    if (7 < uVar14 - uVar11) {
      if (*(uint *)(uVar14 - 8) == 0) {
        iVar12 = 0;
        if (*(char *)(uVar14 - 4) == '\0') goto LAB_0c89fbe8;
      }
      else {
        uVar2 = *param_1;
        if (*(char *)(uVar14 - 4) != '\0') goto LAB_0c89fbf4;
        if ((*(uint *)(uVar14 - 8) & 1) == 0) {
          uVar17 = 0x2c;
        }
        else {
          uVar17 = 0x3a;
        }
        puVar3 = (undefined1 *)render_sport_end_anim_view(uVar2);
        *puVar3 = uVar17;
        while ((iVar12 = *(int *)(uVar14 - 8), *(char *)(uVar14 - 4) == '\0' &&
               (-1 < iVar12 << 0x1f))) {
LAB_0c89fbe8:
          uVar2 = FUN_0c124180(0x2cc8ebc0,0x1c0,0);
LAB_0c89fbf4:
          puVar3 = (undefined1 *)render_sport_end_anim_view(uVar2);
          *puVar3 = 0x2c;
        }
      }
      *(int *)(uVar14 - 8) = iVar12 + 1;
      return;
    }
    FUN_0c124180(_FUN_0c89fc28,0x90,0);
  }
  uVar11 = 0;
  uVar18 = FUN_0c124180(0x2cc8ebc0,0x1c4);
  pbVar6 = (byte *)((ulonglong)uVar18 >> 0x20);
  piVar4 = (int *)uVar18;
  pbVar16 = (byte *)((uVar14 + unaff_r8 * -0x800) - (uint)!(bool)uVar17);
  piVar9 = (int *)*piVar4;
  pbVar13 = (byte *)piVar9[3];
  pbVar15 = (byte *)(uVar11 * 6 + 2);
  pbVar7 = (byte *)piVar9[4];
  if (pbVar7 < pbVar13 + (int)pbVar15) {
    iVar12 = piVar9[2];
    if (iVar12 == 0) {
      if (*piVar9 == 0) {
        iVar12 = FUN_0c689664(1);
        *piVar9 = iVar12;
        piVar9[1] = iVar12;
        iVar12 = piVar9[2];
        pbVar13 = (byte *)piVar9[3];
      }
      pbVar7 = (byte *)piVar9[5];
    }
    else {
      pbVar16 = pbVar7 + (1 - iVar12);
      pbVar7 = pbVar7 + (((uint)pbVar16 >> 1) - iVar12);
    }
    unaff_r9 = (int)pbVar13 - iVar12;
    pbVar13 = pbVar15 + unaff_r9;
    if (pbVar15 + unaff_r9 < pbVar7) {
      pbVar13 = pbVar7;
    }
    if (pbVar13 == (byte *)0x0) {
      aod_alarm_cb();
      iVar12 = 0;
    }
    else {
      iVar12 = power_event_report_callback(iVar12,pbVar13);
    }
    pbVar15 = pbVar13 + iVar12;
    piVar9[3] = iVar12 + unaff_r9;
    piVar9[4] = (int)pbVar15;
    piVar9[2] = iVar12;
    piVar9 = (int *)*piVar4;
    pbVar13 = (byte *)piVar9[3];
    pbVar7 = (byte *)piVar9[4];
  }
  if (pbVar7 < pbVar13 + 1) goto LAB_0c89fca0;
  piVar9[3] = (int)(pbVar13 + 1);
  *pbVar13 = 0x22;
  if (uVar11 == 0) goto LAB_0c89fc86;
  unaff_r9 = 0x2cda2dc4;
  pbVar7 = pbVar6;
  do {
    pbVar13 = (byte *)*piVar4;
    pbVar16 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar14 = (uint)bVar1;
    pbVar7 = *(byte **)(pbVar13 + 0xc);
    uVar19 = (ulonglong)CONCAT14(*(char *)(unaff_r9 + uVar14),*(byte **)(pbVar13 + 0x10));
    pbVar15 = pbVar7 + 1;
    if (*(char *)(unaff_r9 + uVar14) != '\0') goto LAB_0c89fcaa;
    if (*(byte **)(pbVar13 + 0x10) < pbVar15) goto LAB_0c89fca0;
    *(byte **)(pbVar13 + 0xc) = pbVar15;
    *pbVar7 = bVar1;
    pbVar7 = pbVar16;
LAB_0c89fc7e:
    pbVar16 = pbVar7;
  } while ((uint)((int)pbVar7 - (int)pbVar6) < uVar11);
LAB_0c89fc86:
  pbVar13 = (byte *)*piVar4;
  puVar10 = *(undefined1 **)(pbVar13 + 0xc);
  puVar3 = puVar10 + 1;
  if (puVar3 <= *(undefined1 **)(pbVar13 + 0x10)) {
    *(undefined1 **)(pbVar13 + 0xc) = puVar3;
    *puVar10 = 0x22;
    return;
  }
LAB_0c89fca0:
  do {
    do {
      do {
        do {
          do {
            do {
              pbVar7 = (byte *)0x0;
              uVar14 = 0xc89fcab;
              uVar19 = FUN_0c124180(0x2cc8eb74,0x81);
LAB_0c89fcaa:
            } while ((byte *)uVar19 < pbVar15);
            *(byte **)(pbVar13 + 0xc) = pbVar15;
            *pbVar7 = 0x5c;
            iVar12 = *piVar4;
            puVar3 = *(undefined1 **)(iVar12 + 0xc);
            pbVar13 = *(byte **)(iVar12 + 0x10);
            pbVar15 = puVar3 + 1;
          } while (pbVar13 < pbVar15);
          *(byte **)(iVar12 + 0xc) = pbVar15;
          *puVar3 = (char)(uVar19 >> 0x20);
          pbVar7 = pbVar16;
          if ((int)(uVar19 >> 0x20) != 0x75) goto LAB_0c89fc7e;
          iVar12 = *piVar4;
          puVar3 = *(undefined1 **)(iVar12 + 0xc);
          pbVar13 = *(byte **)(iVar12 + 0x10);
          pbVar5 = puVar3 + 1;
        } while (pbVar13 < pbVar5);
        *(byte **)(iVar12 + 0xc) = pbVar5;
        *puVar3 = 0x30;
        iVar12 = *piVar4;
        puVar3 = *(undefined1 **)(iVar12 + 0xc);
        pbVar13 = *(byte **)(iVar12 + 0x10);
        pbVar15 = puVar3 + 1;
      } while (pbVar13 < pbVar15);
      *(byte **)(iVar12 + 0xc) = pbVar15;
      *puVar3 = 0x30;
      iVar12 = *piVar4;
      puVar3 = *(undefined1 **)(iVar12 + 0xc);
      pbVar13 = *(byte **)(iVar12 + 0x10);
      uVar17 = *(undefined1 *)((uVar14 >> 4) + 0x2cda2ec4);
      pbVar15 = puVar3 + 1;
    } while (pbVar13 < pbVar15);
    *(byte **)(iVar12 + 0xc) = pbVar15;
    *puVar3 = uVar17;
    pbVar13 = (byte *)*piVar4;
    bVar1 = *(byte *)((uVar14 & 0xf) + 0x2cda2ec4);
    pbVar15 = (byte *)(uint)bVar1;
    pbVar8 = *(byte **)(pbVar13 + 0xc);
    pbVar5 = pbVar8 + 1;
  } while (*(byte **)(pbVar13 + 0x10) < pbVar5);
  *(byte **)(pbVar13 + 0xc) = pbVar5;
  *pbVar8 = bVar1;
  goto LAB_0c89fc7e;
}


