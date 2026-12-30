// FUN_0c89fc28 @ 0xc89fc28  (thumb)

void FUN_0c89fc28(int *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  int unaff_r4;
  byte *pbVar11;
  int unaff_r8;
  int unaff_r9;
  byte *pbVar12;
  uint uVar13;
  bool in_CY;
  ulonglong uVar14;
  
  pbVar12 = (byte *)((unaff_r4 + unaff_r8 * -0x800) - (uint)!in_CY);
  piVar7 = (int *)*param_1;
  pbVar10 = (byte *)piVar7[3];
  pbVar11 = (byte *)(param_3 * 6 + 2);
  pbVar4 = (byte *)piVar7[4];
  if (pbVar4 < pbVar10 + (int)pbVar11) {
    iVar9 = piVar7[2];
    if (iVar9 == 0) {
      if (*piVar7 == 0) {
        iVar9 = FUN_0c689664(1);
        *piVar7 = iVar9;
        piVar7[1] = iVar9;
        iVar9 = piVar7[2];
        pbVar10 = (byte *)piVar7[3];
      }
      pbVar4 = (byte *)piVar7[5];
    }
    else {
      pbVar12 = pbVar4 + (1 - iVar9);
      pbVar4 = pbVar4 + (((uint)pbVar12 >> 1) - iVar9);
    }
    unaff_r9 = (int)pbVar10 - iVar9;
    pbVar10 = pbVar11 + unaff_r9;
    if (pbVar11 + unaff_r9 < pbVar4) {
      pbVar10 = pbVar4;
    }
    if (pbVar10 == (byte *)0x0) {
      aod_alarm_cb();
      iVar9 = 0;
    }
    else {
      iVar9 = power_event_report_callback(iVar9,pbVar10);
    }
    pbVar11 = pbVar10 + iVar9;
    piVar7[3] = iVar9 + unaff_r9;
    piVar7[4] = (int)pbVar11;
    piVar7[2] = iVar9;
    piVar7 = (int *)*param_1;
    pbVar10 = (byte *)piVar7[3];
    pbVar4 = (byte *)piVar7[4];
  }
  if (pbVar4 < pbVar10 + 1) goto LAB_0c89fca0;
  piVar7[3] = (int)(pbVar10 + 1);
  *pbVar10 = 0x22;
  if (param_3 == 0) goto LAB_0c89fc86;
  unaff_r9 = 0x2cda2dc4;
  pbVar4 = param_2;
  do {
    pbVar10 = (byte *)*param_1;
    pbVar12 = pbVar4 + 1;
    bVar1 = *pbVar4;
    uVar13 = (uint)bVar1;
    pbVar4 = *(byte **)(pbVar10 + 0xc);
    uVar14 = (ulonglong)CONCAT14(*(char *)(unaff_r9 + uVar13),*(byte **)(pbVar10 + 0x10));
    pbVar11 = pbVar4 + 1;
    if (*(char *)(unaff_r9 + uVar13) != '\0') goto LAB_0c89fcaa;
    if (*(byte **)(pbVar10 + 0x10) < pbVar11) goto LAB_0c89fca0;
    *(byte **)(pbVar10 + 0xc) = pbVar11;
    *pbVar4 = bVar1;
    pbVar4 = pbVar12;
LAB_0c89fc7e:
    pbVar12 = pbVar4;
  } while ((uint)((int)pbVar4 - (int)param_2) < param_3);
LAB_0c89fc86:
  pbVar10 = (byte *)*param_1;
  puVar8 = *(undefined1 **)(pbVar10 + 0xc);
  puVar5 = puVar8 + 1;
  if (puVar5 <= *(undefined1 **)(pbVar10 + 0x10)) {
    *(undefined1 **)(pbVar10 + 0xc) = puVar5;
    *puVar8 = 0x22;
    return;
  }
LAB_0c89fca0:
  do {
    do {
      do {
        do {
          do {
            do {
              pbVar4 = (byte *)0x0;
              uVar13 = 0xc89fcab;
              uVar14 = FUN_0c124180(0x2cc8eb74,0x81);
LAB_0c89fcaa:
            } while ((byte *)uVar14 < pbVar11);
            *(byte **)(pbVar10 + 0xc) = pbVar11;
            *pbVar4 = 0x5c;
            iVar9 = *param_1;
            puVar5 = *(undefined1 **)(iVar9 + 0xc);
            pbVar10 = *(byte **)(iVar9 + 0x10);
            pbVar11 = puVar5 + 1;
          } while (pbVar10 < pbVar11);
          *(byte **)(iVar9 + 0xc) = pbVar11;
          *puVar5 = (char)(uVar14 >> 0x20);
          pbVar4 = pbVar12;
          if ((int)(uVar14 >> 0x20) != 0x75) goto LAB_0c89fc7e;
          iVar9 = *param_1;
          puVar5 = *(undefined1 **)(iVar9 + 0xc);
          pbVar10 = *(byte **)(iVar9 + 0x10);
          pbVar3 = puVar5 + 1;
        } while (pbVar10 < pbVar3);
        *(byte **)(iVar9 + 0xc) = pbVar3;
        *puVar5 = 0x30;
        iVar9 = *param_1;
        puVar5 = *(undefined1 **)(iVar9 + 0xc);
        pbVar10 = *(byte **)(iVar9 + 0x10);
        pbVar11 = puVar5 + 1;
      } while (pbVar10 < pbVar11);
      *(byte **)(iVar9 + 0xc) = pbVar11;
      *puVar5 = 0x30;
      iVar9 = *param_1;
      puVar5 = *(undefined1 **)(iVar9 + 0xc);
      pbVar10 = *(byte **)(iVar9 + 0x10);
      uVar2 = *(undefined1 *)((uVar13 >> 4) + 0x2cda2ec4);
      pbVar11 = puVar5 + 1;
    } while (pbVar10 < pbVar11);
    *(byte **)(iVar9 + 0xc) = pbVar11;
    *puVar5 = uVar2;
    pbVar10 = (byte *)*param_1;
    bVar1 = *(byte *)((uVar13 & 0xf) + 0x2cda2ec4);
    pbVar11 = (byte *)(uint)bVar1;
    pbVar6 = *(byte **)(pbVar10 + 0xc);
    pbVar3 = pbVar6 + 1;
  } while (*(byte **)(pbVar10 + 0x10) < pbVar3);
  *(byte **)(pbVar10 + 0xc) = pbVar3;
  *pbVar6 = bVar1;
  goto LAB_0c89fc7e;
}


