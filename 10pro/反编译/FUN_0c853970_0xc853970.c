// FUN_0c853970 @ 0xc853970  (thumb)

undefined4 FUN_0c853970(void)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  uint *puVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  int in_r3;
  byte *unaff_r4;
  undefined1 *puVar17;
  int unaff_r5;
  byte *pbVar18;
  uint uVar19;
  int unaff_r7;
  
  in_r3 = in_r3 - *(int *)(unaff_r5 + 8);
  uVar19 = in_r3 + 4;
  if (uVar19 < *(uint *)(unaff_r5 + 0x14)) {
    uVar19 = *(uint *)(unaff_r5 + 0x14);
  }
  if (uVar19 == 0) {
    aod_alarm_cb();
    iVar8 = 0;
  }
  else {
    iVar8 = power_event_report_callback(*(int *)(unaff_r5 + 8),uVar19);
  }
  *(int *)(unaff_r5 + 0xc) = iVar8 + in_r3;
  *(uint *)(unaff_r5 + 0x10) = uVar19 + iVar8;
  *(int *)(unaff_r5 + 8) = iVar8;
  iVar8 = *(int *)unaff_r4;
  puVar15 = *(undefined1 **)(iVar8 + 0xc);
  puVar11 = puVar15 + 1;
  if (puVar11 <= *(undefined1 **)(iVar8 + 0x10)) {
    *(undefined1 **)(iVar8 + 0xc) = puVar11;
    *puVar15 = 0x6e;
    iVar8 = *(int *)unaff_r4;
    puVar15 = *(undefined1 **)(iVar8 + 0xc);
    puVar11 = puVar15 + 1;
    if (puVar11 <= *(undefined1 **)(iVar8 + 0x10)) {
      *(undefined1 **)(iVar8 + 0xc) = puVar11;
      *puVar15 = 0x75;
      iVar8 = *(int *)unaff_r4;
      puVar15 = *(undefined1 **)(iVar8 + 0xc);
      puVar11 = puVar15 + 1;
      if (puVar11 <= *(undefined1 **)(iVar8 + 0x10)) {
        *(undefined1 **)(iVar8 + 0xc) = puVar11;
        *puVar15 = 0x6c;
        iVar8 = *(int *)unaff_r4;
        puVar11 = *(undefined1 **)(iVar8 + 0xc);
        pbVar12 = puVar11 + 1;
        unaff_r4 = *(byte **)(iVar8 + 0x10);
        if (pbVar12 <= *(byte **)(iVar8 + 0x10)) {
          *(byte **)(iVar8 + 0xc) = pbVar12;
          *puVar11 = 0x6c;
          return 1;
        }
      }
    }
  }
LAB_0c85335c:
  do {
    do {
      pbVar12 = unaff_r4;
      puVar6 = (uint *)FUN_0c124180(0x2cc8eb74,0x81,0);
      pbVar18 = (byte *)puVar6[2];
      uVar19 = *puVar6;
      FUN_0c8529cc(pbVar12,5);
      piVar14 = *(int **)pbVar12;
      puVar15 = (undefined1 *)piVar14[3];
      puVar11 = (undefined1 *)piVar14[4];
      iVar8 = uVar19 * 6 + 2;
      if (puVar11 < puVar15 + iVar8) {
        iVar9 = piVar14[2];
        if (iVar9 == 0) {
          if (*piVar14 == 0) {
            *(int **)(unaff_r7 + 4) = piVar14;
            iVar9 = FUN_0c689664(1);
            piVar14 = *(int **)(unaff_r7 + 4);
            *piVar14 = iVar9;
            piVar14[1] = iVar9;
            iVar9 = piVar14[2];
            puVar15 = (undefined1 *)piVar14[3];
          }
          puVar11 = (undefined1 *)piVar14[5];
        }
        else {
          puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar9)) >> 1) - iVar9);
        }
        puVar17 = puVar15 + (iVar8 - iVar9);
        if (puVar15 + (iVar8 - iVar9) < puVar11) {
          puVar17 = puVar11;
        }
        *(int **)(unaff_r7 + 4) = piVar14;
        if (puVar17 == (undefined1 *)0x0) {
          aod_alarm_cb();
          iVar16 = *(int *)(unaff_r7 + 4);
          iVar8 = 0;
        }
        else {
          iVar8 = power_event_report_callback(iVar9,puVar17);
          iVar16 = *(int *)(unaff_r7 + 4);
        }
        *(undefined1 **)(iVar16 + 0xc) = puVar15 + (iVar8 - iVar9);
        *(undefined1 **)(iVar16 + 0x10) = puVar17 + iVar8;
        *(int *)(iVar16 + 8) = iVar8;
        piVar14 = *(int **)pbVar12;
        puVar15 = (undefined1 *)piVar14[3];
        puVar11 = (undefined1 *)piVar14[4];
      }
      unaff_r4 = pbVar12;
    } while (puVar11 < puVar15 + 1);
    piVar14[3] = (int)(puVar15 + 1);
    *puVar15 = 0x22;
    pbVar5 = pbVar18;
    if (uVar19 != 0) {
      do {
        pbVar13 = pbVar5 + 1;
        bVar2 = *pbVar5;
        iVar8 = *(int *)pbVar12;
        cVar3 = *(char *)(bVar2 + 0x2cda2dc4);
        pbVar10 = *(byte **)(iVar8 + 0xc);
        unaff_r4 = *(byte **)(iVar8 + 0x10);
        pbVar5 = pbVar10 + 1;
        if (cVar3 == '\0') {
          if (unaff_r4 < pbVar5) goto LAB_0c85335c;
          *(byte **)(iVar8 + 0xc) = pbVar5;
          *pbVar10 = bVar2;
        }
        else {
          if (unaff_r4 < pbVar5) goto LAB_0c85335c;
          *(byte **)(iVar8 + 0xc) = pbVar5;
          *pbVar10 = 0x5c;
          iVar8 = *(int *)pbVar12;
          pcVar7 = *(char **)(iVar8 + 0xc);
          unaff_r4 = (byte *)(pcVar7 + 1);
          if (*(byte **)(iVar8 + 0x10) < unaff_r4) goto LAB_0c85335c;
          *(byte **)(iVar8 + 0xc) = unaff_r4;
          *pcVar7 = cVar3;
          if (cVar3 == 'u') {
            iVar8 = *(int *)pbVar12;
            puVar11 = *(undefined1 **)(iVar8 + 0xc);
            unaff_r4 = puVar11 + 1;
            if (*(byte **)(iVar8 + 0x10) < unaff_r4) goto LAB_0c85335c;
            *(byte **)(iVar8 + 0xc) = unaff_r4;
            *puVar11 = 0x30;
            iVar8 = *(int *)pbVar12;
            puVar11 = *(undefined1 **)(iVar8 + 0xc);
            puVar15 = puVar11 + 1;
            unaff_r4 = (byte *)0x30;
            if (*(undefined1 **)(iVar8 + 0x10) < puVar15) goto LAB_0c85335c;
            *(undefined1 **)(iVar8 + 0xc) = puVar15;
            *puVar11 = 0x30;
            iVar8 = *(int *)pbVar12;
            unaff_r4 = *(byte **)(iVar8 + 0xc);
            bVar4 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
            if (*(byte **)(iVar8 + 0x10) < unaff_r4 + 1) goto LAB_0c85335c;
            *(byte **)(iVar8 + 0xc) = unaff_r4 + 1;
            *unaff_r4 = bVar4;
            iVar8 = *(int *)pbVar12;
            uVar1 = *(undefined1 *)((bVar2 & 0xf) + 0x2cda2ec4);
            puVar11 = *(undefined1 **)(iVar8 + 0xc);
            unaff_r4 = puVar11 + 1;
            if (*(byte **)(iVar8 + 0x10) < unaff_r4) goto LAB_0c85335c;
            *(byte **)(iVar8 + 0xc) = unaff_r4;
            *puVar11 = uVar1;
          }
        }
        pbVar5 = pbVar13;
      } while ((uint)((int)pbVar13 - (int)pbVar18) < uVar19);
    }
    iVar8 = *(int *)pbVar12;
    puVar15 = *(undefined1 **)(iVar8 + 0xc);
    puVar11 = puVar15 + 1;
    unaff_r4 = pbVar12;
    if (puVar11 <= *(undefined1 **)(iVar8 + 0x10)) {
      *(undefined1 **)(iVar8 + 0xc) = puVar11;
      *puVar15 = 0x22;
      return 1;
    }
  } while( true );
}


