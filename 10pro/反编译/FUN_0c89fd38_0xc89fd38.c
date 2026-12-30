// FUN_0c89fd38 @ 0xc89fd38  (thumb)

void FUN_0c89fd38(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  uint unaff_r4;
  int unaff_r5;
  byte *pbVar11;
  int *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  int unaff_r9;
  byte *in_r12;
  uint uVar12;
  char in_CY;
  ulonglong uVar13;
  
  if (in_CY == '\0') {
    unaff_r5 = param_2;
  }
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  if (unaff_r5 == 0) {
    aod_alarm_cb();
    iVar9 = *(int *)(unaff_r7 + 4);
    iVar4 = 0;
  }
  else {
    iVar4 = power_event_report_callback(param_1,unaff_r5);
    iVar9 = *(int *)(unaff_r7 + 4);
  }
  pbVar11 = (byte *)(unaff_r5 + iVar4);
  *(int *)(iVar9 + 0xc) = iVar4 + unaff_r9;
  *(byte **)(iVar9 + 0x10) = pbVar11;
  *(int *)(iVar9 + 8) = iVar4;
  iVar4 = *unaff_r6;
  pbVar10 = *(byte **)(iVar4 + 0xc);
  if (*(byte **)(iVar4 + 0x10) < pbVar10 + 1) goto LAB_0c89fca0;
  *(byte **)(iVar4 + 0xc) = pbVar10 + 1;
  *pbVar10 = 0x22;
  if (unaff_r4 == 0) goto LAB_0c89fc86;
  unaff_r9 = 0x2cda2dc4;
  pbVar7 = unaff_r8;
  do {
    pbVar10 = (byte *)*unaff_r6;
    in_r12 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar12 = (uint)bVar1;
    pbVar7 = *(byte **)(pbVar10 + 0xc);
    uVar13 = (ulonglong)CONCAT14(*(char *)(unaff_r9 + uVar12),*(byte **)(pbVar10 + 0x10));
    pbVar11 = pbVar7 + 1;
    if (*(char *)(unaff_r9 + uVar12) != '\0') goto LAB_0c89fcaa;
    if (*(byte **)(pbVar10 + 0x10) < pbVar11) goto LAB_0c89fca0;
    *(byte **)(pbVar10 + 0xc) = pbVar11;
    *pbVar7 = bVar1;
    pbVar7 = in_r12;
LAB_0c89fc7e:
    in_r12 = pbVar7;
  } while ((uint)((int)pbVar7 - (int)unaff_r8) < unaff_r4);
LAB_0c89fc86:
  pbVar10 = (byte *)*unaff_r6;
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
              pbVar7 = (byte *)0x0;
              uVar12 = 0xc89fcab;
              uVar13 = FUN_0c124180(0x2cc8eb74,0x81);
LAB_0c89fcaa:
            } while ((byte *)uVar13 < pbVar11);
            *(byte **)(pbVar10 + 0xc) = pbVar11;
            *pbVar7 = 0x5c;
            iVar4 = *unaff_r6;
            puVar5 = *(undefined1 **)(iVar4 + 0xc);
            pbVar10 = *(byte **)(iVar4 + 0x10);
            pbVar11 = puVar5 + 1;
          } while (pbVar10 < pbVar11);
          *(byte **)(iVar4 + 0xc) = pbVar11;
          *puVar5 = (char)(uVar13 >> 0x20);
          pbVar7 = in_r12;
          if ((int)(uVar13 >> 0x20) != 0x75) goto LAB_0c89fc7e;
          iVar4 = *unaff_r6;
          puVar5 = *(undefined1 **)(iVar4 + 0xc);
          pbVar10 = *(byte **)(iVar4 + 0x10);
          pbVar3 = puVar5 + 1;
        } while (pbVar10 < pbVar3);
        *(byte **)(iVar4 + 0xc) = pbVar3;
        *puVar5 = 0x30;
        iVar4 = *unaff_r6;
        puVar5 = *(undefined1 **)(iVar4 + 0xc);
        pbVar10 = *(byte **)(iVar4 + 0x10);
        pbVar11 = puVar5 + 1;
      } while (pbVar10 < pbVar11);
      *(byte **)(iVar4 + 0xc) = pbVar11;
      *puVar5 = 0x30;
      iVar4 = *unaff_r6;
      puVar5 = *(undefined1 **)(iVar4 + 0xc);
      pbVar10 = *(byte **)(iVar4 + 0x10);
      uVar2 = *(undefined1 *)((uVar12 >> 4) + 0x2cda2ec4);
      pbVar11 = puVar5 + 1;
    } while (pbVar10 < pbVar11);
    *(byte **)(iVar4 + 0xc) = pbVar11;
    *puVar5 = uVar2;
    pbVar10 = (byte *)*unaff_r6;
    bVar1 = *(byte *)((uVar12 & 0xf) + 0x2cda2ec4);
    pbVar11 = (byte *)(uint)bVar1;
    pbVar6 = *(byte **)(pbVar10 + 0xc);
    pbVar3 = pbVar6 + 1;
  } while (*(byte **)(pbVar10 + 0x10) < pbVar3);
  *(byte **)(pbVar10 + 0xc) = pbVar3;
  *pbVar6 = bVar1;
  goto LAB_0c89fc7e;
}


