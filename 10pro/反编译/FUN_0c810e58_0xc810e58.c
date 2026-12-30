// FUN_0c810e58 @ 0xc810e58  (thumb)

void FUN_0c810e58(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  uint uVar16;
  undefined8 uVar17;
  uint uStack_2c;
  
  pbVar14 = *(byte **)param_2;
  pbVar10 = *(byte **)pbVar14;
  if (*(byte **)(pbVar14 + 8) == pbVar10) goto LAB_0c810ea8;
LAB_0c810e70:
  bVar1 = *pbVar10;
  if (bVar1 == 0x5c) {
    iVar11 = (int)pbVar10 - *(int *)(pbVar14 + 4);
    *(byte **)pbVar14 = pbVar10 + 1;
    puVar8 = *(undefined4 **)param_2;
    pbVar10 = (byte *)*puVar8;
    if ((byte *)puVar8[2] != pbVar10) {
      pbVar14 = (byte *)0x2cda7a98;
      bVar1 = *(byte *)(*pbVar10 + 0x2cda7a98);
      unaff_r9 = (byte *)(uint)bVar1;
      if (unaff_r9 != (byte *)0x0) {
        *puVar8 = pbVar10 + 1;
        pbVar14 = (byte *)*param_3;
        pbVar5 = *(byte **)(pbVar14 + 0xc);
        pbVar7 = *(byte **)(pbVar14 + 0x10);
        pbVar10 = pbVar5 + 1;
        if (pbVar7 < pbVar10) {
          iVar11 = *(int *)(pbVar14 + 8);
          if (iVar11 == 0) {
            pbVar10 = *(byte **)pbVar14;
            if (pbVar10 == (byte *)0x0) {
              pbVar10 = (byte *)FUN_0c689664(1);
              iVar11 = *(int *)(pbVar14 + 8);
              pbVar5 = *(byte **)(pbVar14 + 0xc);
              *(byte **)pbVar14 = pbVar10;
              *(byte **)(pbVar14 + 4) = pbVar10;
            }
            pbVar7 = *(byte **)(pbVar14 + 0x14);
          }
          else {
            pbVar10 = pbVar7 + (1 - iVar11);
            pbVar7 = pbVar7 + (((uint)pbVar10 >> 1) - iVar11);
          }
          unaff_r10 = pbVar5 + -iVar11;
          unaff_r11 = unaff_r10 + 1;
          if (unaff_r10 + 1 < pbVar7) {
            unaff_r11 = pbVar7;
          }
          if (unaff_r11 == (byte *)0x0) {
            aod_alarm_cb();
            pbVar14[8] = 0;
            pbVar14[9] = 0;
            pbVar14[10] = 0;
            pbVar14[0xb] = 0;
            *(byte **)(pbVar14 + 0xc) = unaff_r10;
            pbVar14[0x10] = 0;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
            goto LAB_0c810f68;
          }
          iVar11 = power_event_report_callback(iVar11,unaff_r11);
          pbVar5 = unaff_r10 + iVar11;
          pbVar10 = pbVar5 + 1;
          *(int *)(pbVar14 + 8) = iVar11;
          *(byte **)(pbVar14 + 0xc) = pbVar5;
          *(byte **)(pbVar14 + 0x10) = unaff_r11 + iVar11;
          if (unaff_r11 + iVar11 < pbVar10) goto LAB_0c810f68;
        }
        *(byte **)(pbVar14 + 0xc) = pbVar10;
        *pbVar5 = bVar1;
        iVar11 = param_3[1] + 1;
        goto LAB_0c810e9c;
      }
      if (*pbVar10 == 0x75) {
        *puVar8 = pbVar10 + 1;
        puVar8 = *(undefined4 **)param_2;
        pbVar10 = (byte *)*puVar8;
        if (pbVar10 == (byte *)puVar8[2]) goto LAB_0c8111e6;
        pbVar14 = (byte *)(uint)*pbVar10;
        pbVar5 = pbVar14 + -0x30;
        if (9 < ((uint)pbVar5 & 0xff)) {
          if (pbVar14 + -0x41 < (byte *)0x6) {
            pbVar5 = pbVar14 + -0x37;
          }
          else {
            if ((byte *)0x5 < pbVar14 + -0x61) goto LAB_0c8111e6;
            pbVar5 = pbVar14 + -0x57;
          }
        }
        *puVar8 = pbVar10 + 1;
        pbVar14 = *(byte **)param_2;
        pbVar10 = *(byte **)pbVar14;
        if (pbVar10 == *(byte **)(pbVar14 + 8)) goto LAB_0c8111e6;
        uVar6 = (uint)*pbVar10;
        iVar12 = uVar6 + (int)pbVar5 * 0x10;
        if (uVar6 - 0x30 < 10) {
          iVar12 = iVar12 + -0x30;
        }
        else if (uVar6 - 0x41 < 6) {
          iVar12 = iVar12 + -0x37;
        }
        else {
          if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
          iVar12 = iVar12 + -0x57;
        }
        *(byte **)pbVar14 = pbVar10 + 1;
        pbVar14 = *(byte **)param_2;
        pbVar10 = *(byte **)pbVar14;
        if (pbVar10 == *(byte **)(pbVar14 + 8)) goto LAB_0c8111e6;
        uVar6 = (uint)*pbVar10;
        iVar12 = uVar6 + iVar12 * 0x10;
        if (uVar6 - 0x30 < 10) {
          iVar12 = iVar12 + -0x30;
        }
        else if (uVar6 - 0x41 < 6) {
          iVar12 = iVar12 + -0x37;
        }
        else {
          if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
          iVar12 = iVar12 + -0x57;
        }
        *(byte **)pbVar14 = pbVar10 + 1;
        puVar8 = *(undefined4 **)param_2;
        pbVar10 = (byte *)*puVar8;
        if (pbVar10 == (byte *)puVar8[2]) goto LAB_0c8111e6;
        uVar6 = (uint)*pbVar10;
        iVar12 = uVar6 + iVar12 * 0x10;
        if (uVar6 - 0x30 < 10) {
          pbVar14 = (byte *)(iVar12 + -0x30);
        }
        else {
          pbVar14 = (byte *)(uVar6 - 0x41);
          if (pbVar14 < (byte *)0x6) {
            pbVar14 = (byte *)(iVar12 + -0x37);
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
            pbVar14 = (byte *)(iVar12 + -0x57);
          }
        }
        *puVar8 = pbVar10 + 1;
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        pbVar10 = pbVar14 + -0xd800;
        uVar2 = CONCAT44(pbVar10,iVar11);
        uVar17 = CONCAT44(pbVar10,iVar11);
        if ((byte *)0x3ff < pbVar10) {
          if (pbVar14 < (byte *)0x80) {
            unaff_r9 = (byte *)*param_3;
            unaff_r10 = (byte *)((uint)pbVar14 & 0xff);
            pbVar5 = *(byte **)(unaff_r9 + 0xc);
            pbVar7 = *(byte **)(unaff_r9 + 0x10);
            pbVar10 = pbVar5 + 1;
            if (pbVar10 <= pbVar7) goto LAB_0c811248;
            iVar11 = *(int *)(unaff_r9 + 8);
            uVar17 = CONCAT44(pbVar5,iVar11);
            if (iVar11 == 0) goto LAB_0c81158c;
            pbVar10 = pbVar7 + (1 - iVar11);
            pbVar7 = pbVar7 + (((uint)pbVar10 >> 1) - iVar11);
          }
          else {
            if (pbVar14 < (byte *)0x800) {
              pbVar10 = (byte *)FUN_0c80b70c(*param_3);
              *pbVar10 = (byte)((uint)pbVar14 >> 6) | 0xc0;
              goto LAB_0c811126;
            }
            if (pbVar14 < (byte *)0x10000) {
              pbVar10 = (byte *)FUN_0c80b70c(*param_3);
              *pbVar10 = (byte)((uint)pbVar14 >> 0xc) | 0xe0;
              param_3[1] = param_3[1] + 1;
              pbVar10 = (byte *)FUN_0c80b70c(*param_3);
              *pbVar10 = (byte)((uint)((int)pbVar14 << 0x14) >> 0x1a) | 0x80;
              goto LAB_0c811126;
            }
            if (pbVar14 < (byte *)0x110000) goto LAB_0c8110b2;
            uVar17 = FUN_0c124180(0x2cc873b0,0x73);
LAB_0c81158c:
            pbVar10 = *(byte **)unaff_r9;
            if (pbVar10 == (byte *)0x0) {
              pbVar10 = (byte *)FUN_0c689664(1);
              uVar17 = *(undefined8 *)(unaff_r9 + 8);
              *(byte **)unaff_r9 = pbVar10;
              *(byte **)(unaff_r9 + 4) = pbVar10;
            }
            pbVar7 = *(byte **)(unaff_r9 + 0x14);
          }
          unaff_r11 = (byte *)((int)((ulonglong)uVar17 >> 0x20) - (int)uVar17);
          pbVar14 = unaff_r11 + 1;
          if (unaff_r11 + 1 < pbVar7) {
            pbVar14 = pbVar7;
          }
          if (pbVar14 == (byte *)0x0) {
            aod_alarm_cb();
            unaff_r9[8] = 0;
            unaff_r9[9] = 0;
            unaff_r9[10] = 0;
            unaff_r9[0xb] = 0;
            *(byte **)(unaff_r9 + 0xc) = unaff_r11;
            unaff_r9[0x10] = 0;
            unaff_r9[0x11] = 0;
            unaff_r9[0x12] = 0;
            unaff_r9[0x13] = 0;
            pbVar14 = (byte *)0x0;
            goto LAB_0c810f68;
          }
          iVar11 = power_event_report_callback((int)uVar17,pbVar14);
          pbVar5 = unaff_r11 + iVar11;
          pbVar14 = pbVar14 + iVar11;
          *(int *)(unaff_r9 + 8) = iVar11;
          *(byte **)(unaff_r9 + 0xc) = pbVar5;
          pbVar10 = pbVar5 + 1;
          *(byte **)(unaff_r9 + 0x10) = pbVar14;
          if (pbVar14 < pbVar10) goto LAB_0c810f68;
LAB_0c811248:
          *(byte **)(unaff_r9 + 0xc) = pbVar10;
          *pbVar5 = (byte)unaff_r10;
          iVar11 = param_3[1] + 1;
          goto LAB_0c810e9c;
        }
        puVar15 = *(undefined4 **)param_2;
        pcVar13 = (char *)*puVar15;
        if ((pcVar13 == (char *)puVar15[2]) || (*pcVar13 != '\\')) goto LAB_0c811482;
        *puVar15 = pcVar13 + 1;
        pbVar14 = *(byte **)param_2;
        pcVar13 = *(char **)pbVar14;
        if ((pcVar13 == *(char **)(pbVar14 + 8)) || (*pcVar13 != 'u')) {
          uVar6 = (uint)*(byte *)(param_1 + 0x18);
          if (uVar6 == 0) goto LAB_0c811482;
          uVar16 = 0;
          uVar17 = FUN_0c124180(0x2cc87374,0x36a);
LAB_0c8115b0:
          iVar11 = (int)uVar17;
          if (5 < uVar16 - 0x61) goto LAB_0c8111e6;
          iVar12 = uVar6 - 0x57;
          uVar2 = uVar17;
        }
        else {
          *(char **)pbVar14 = pcVar13 + 1;
          pbVar14 = *(byte **)param_2;
          pbVar5 = *(byte **)pbVar14;
          if (pbVar5 == *(byte **)(pbVar14 + 8)) goto LAB_0c8111e6;
          uVar6 = (uint)*pbVar5;
          uVar16 = uVar6 - 0x30;
          if (9 < (uVar16 & 0xff)) {
            if (uVar6 - 0x41 < 6) {
              uVar16 = uVar6 - 0x37;
            }
            else {
              if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
              uVar16 = uVar6 - 0x57;
            }
          }
          *(byte **)pbVar14 = pbVar5 + 1;
          puVar8 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*puVar8;
          if (pbVar14 == (byte *)puVar8[2]) goto LAB_0c8111e6;
          uVar6 = (uint)*pbVar14;
          iVar12 = uVar6 + uVar16 * 0x10;
          if (uVar6 - 0x30 < 10) {
            iVar12 = iVar12 + -0x30;
          }
          else if (uVar6 - 0x41 < 6) {
            iVar12 = iVar12 + -0x37;
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
            iVar12 = iVar12 + -0x57;
          }
          *puVar8 = pbVar14 + 1;
          puVar8 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*puVar8;
          if (pbVar14 == (byte *)puVar8[2]) goto LAB_0c8111e6;
          uVar6 = (uint)*pbVar14;
          iVar12 = uVar6 + iVar12 * 0x10;
          if (uVar6 - 0x30 < 10) {
            iVar12 = iVar12 + -0x30;
          }
          else if (uVar6 - 0x41 < 6) {
            iVar12 = iVar12 + -0x37;
          }
          else {
            if (5 < uVar6 - 0x61) goto LAB_0c8111e6;
            iVar12 = iVar12 + -0x57;
          }
          *puVar8 = pbVar14 + 1;
          puVar8 = *(undefined4 **)param_2;
          pbVar14 = (byte *)*puVar8;
          if (pbVar14 == (byte *)puVar8[2]) goto LAB_0c8111e6;
          uVar16 = (uint)*pbVar14;
          uVar6 = uVar16 + iVar12 * 0x10;
          if (uVar16 - 0x30 < 10) {
            iVar12 = uVar6 - 0x30;
          }
          else {
            if (5 < uVar16 - 0x41) goto LAB_0c8115b0;
            iVar12 = uVar6 - 0x37;
            uVar2 = CONCAT44(pbVar10,iVar11);
          }
        }
        iVar11 = (int)uVar2;
        *puVar8 = pbVar14 + 1;
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        if (0x3ff < iVar12 - 0xdc00U) {
LAB_0c811482:
          *(int *)(param_1 + 0x1c) = iVar11;
          *(undefined1 *)(param_1 + 0x18) = 9;
          return;
        }
        pbVar14 = (byte *)((iVar12 - 0xdc00U | (int)((ulonglong)uVar2 >> 0x20) << 10) + 0x10000);
LAB_0c8110b2:
        unaff_r9 = (byte *)*param_3;
        uStack_2c = (uint)((int)pbVar14 << 6) >> 0x18 | 0xf0;
        pbVar5 = *(byte **)(unaff_r9 + 0xc);
        pbVar10 = *(byte **)(unaff_r9 + 0x10);
        pbVar7 = pbVar5 + 1;
        if (pbVar7 <= pbVar10) {
LAB_0c8110ce:
          *(byte **)(unaff_r9 + 0xc) = pbVar7;
          *pbVar5 = (byte)uStack_2c;
          unaff_r9 = (byte *)*param_3;
          param_3[1] = param_3[1] + 1;
          pbVar10 = *(byte **)(unaff_r9 + 0xc);
          pbVar7 = *(byte **)(unaff_r9 + 0x10);
          pbVar5 = pbVar10 + 1;
          uStack_2c = (uint)((int)pbVar14 << 0xe) >> 0x1a | 0x80;
          if (pbVar5 <= pbVar7) goto LAB_0c8110f6;
          iVar11 = *(int *)(unaff_r9 + 8);
          uVar17 = CONCAT44(pbVar10,iVar11);
          if (iVar11 == 0) goto LAB_0c8115ee;
          pbVar10 = pbVar7 + (1 - iVar11);
          pbVar7 = pbVar7 + (((uint)pbVar10 >> 1) - iVar11);
          goto LAB_0c811500;
        }
        iVar11 = *(int *)(unaff_r9 + 8);
        if (iVar11 == 0) {
          if (*(int *)unaff_r9 == 0) {
            uVar3 = FUN_0c689664(1);
            iVar11 = *(int *)(unaff_r9 + 8);
            pbVar5 = *(byte **)(unaff_r9 + 0xc);
            *(undefined4 *)unaff_r9 = uVar3;
            *(undefined4 *)(unaff_r9 + 4) = uVar3;
          }
          pbVar10 = *(byte **)(unaff_r9 + 0x14);
        }
        else {
          pbVar10 = pbVar10 + (((uint)(pbVar10 + (1 - iVar11)) >> 1) - iVar11);
        }
        unaff_r11 = pbVar5 + -iVar11;
        unaff_r10 = unaff_r11 + 1;
        if (unaff_r11 + 1 < pbVar10) {
          unaff_r10 = pbVar10;
        }
        if (unaff_r10 != (byte *)0x0) {
          pbVar10 = (byte *)power_event_report_callback(iVar11,unaff_r10);
          pbVar5 = pbVar10 + (int)unaff_r11;
          pbVar7 = pbVar5 + 1;
          *(byte **)(unaff_r9 + 8) = pbVar10;
          *(byte **)(unaff_r9 + 0xc) = pbVar5;
          *(byte **)(unaff_r9 + 0x10) = pbVar10 + (int)unaff_r10;
          if (pbVar10 + (int)unaff_r10 < pbVar7) goto LAB_0c810f68;
          goto LAB_0c8110ce;
        }
        goto LAB_0c8115c8;
      }
    }
    pbVar10 = (byte *)(uint)*(byte *)(param_1 + 0x18);
    if (pbVar10 != (byte *)0x0) {
      FUN_0c124180(0x2cc87374,0x374,0);
LAB_0c8115c8:
      aod_alarm_cb();
      *(byte **)(unaff_r9 + 8) = unaff_r10;
      *(byte **)(unaff_r9 + 0xc) = unaff_r11;
      *(byte **)(unaff_r9 + 0x10) = unaff_r10;
LAB_0c810f68:
      do {
        do {
          while( true ) {
            iVar11 = FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c810f72:
            if (*(int *)pbVar14 == 0) {
              uVar3 = FUN_0c689664(1);
              iVar11 = *(int *)(pbVar14 + 8);
              pbVar10 = *(byte **)(pbVar14 + 0xc);
              *(undefined4 *)pbVar14 = uVar3;
              *(undefined4 *)(pbVar14 + 4) = uVar3;
            }
            pbVar5 = *(byte **)(pbVar14 + 0x14);
LAB_0c810f3a:
            unaff_r9 = pbVar10 + -iVar11;
            unaff_r11 = unaff_r9 + 1;
            if (unaff_r9 + 1 < pbVar5) {
              unaff_r11 = pbVar5;
            }
            if (unaff_r11 != (byte *)0x0) break;
            aod_alarm_cb();
            pbVar14[8] = 0;
            pbVar14[9] = 0;
            pbVar14[10] = 0;
            pbVar14[0xb] = 0;
            *(byte **)(pbVar14 + 0xc) = unaff_r9;
            pbVar14[0x10] = 0;
            pbVar14[0x11] = 0;
            pbVar14[0x12] = 0;
            pbVar14[0x13] = 0;
          }
          iVar11 = power_event_report_callback(iVar11,unaff_r11);
          pbVar10 = unaff_r9 + iVar11;
          pbVar7 = pbVar10 + 1;
          *(int *)(pbVar14 + 8) = iVar11;
          *(byte **)(pbVar14 + 0xc) = pbVar10;
          *(byte **)(pbVar14 + 0x10) = unaff_r11 + iVar11;
        } while (unaff_r11 + iVar11 < pbVar7);
LAB_0c810e92:
        *(byte **)(pbVar14 + 0xc) = pbVar7;
        *pbVar10 = (byte)unaff_r10;
        iVar11 = param_3[1] + 1;
LAB_0c810e9c:
        while( true ) {
          param_3[1] = iVar11;
          pbVar14 = *(byte **)param_2;
          pbVar10 = *(byte **)pbVar14;
          if (*(byte **)(pbVar14 + 8) != pbVar10) goto LAB_0c810e70;
LAB_0c810ea8:
          cVar4 = *(char *)(param_1 + 0x18);
LAB_0c810eac:
          if (cVar4 == '\0') {
            *(int *)(param_1 + 0x1c) = (int)pbVar10 - *(int *)(pbVar14 + 4);
            *(undefined1 *)(param_1 + 0x18) = 0xb;
            return;
          }
          FUN_0c124180(0x2cc87374,0x37d,0);
LAB_0c8111da:
          iVar11 = FUN_0c124180(0x2cc87374,0x37f,0);
LAB_0c8111e6:
          if (*(char *)(param_1 + 0x18) == '\0') {
            *(int *)(param_1 + 0x1c) = iVar11;
            *(undefined1 *)(param_1 + 0x18) = 8;
            return;
          }
          uVar17 = FUN_0c124180(0x2cc87374,0x300,0);
LAB_0c8115ee:
          pbVar10 = *(byte **)unaff_r9;
          if (pbVar10 == (byte *)0x0) {
            pbVar10 = (byte *)FUN_0c689664(1);
            uVar17 = *(undefined8 *)(unaff_r9 + 8);
            *(byte **)unaff_r9 = pbVar10;
            *(byte **)(unaff_r9 + 4) = pbVar10;
          }
          pbVar7 = *(byte **)(unaff_r9 + 0x14);
LAB_0c811500:
          unaff_r11 = (byte *)((int)((ulonglong)uVar17 >> 0x20) - (int)uVar17);
          unaff_r10 = unaff_r11 + 1;
          if (unaff_r11 + 1 < pbVar7) {
            unaff_r10 = pbVar7;
          }
          if (unaff_r10 == (byte *)0x0) goto LAB_0c8115c8;
          iVar11 = power_event_report_callback((int)uVar17,unaff_r10);
          pbVar10 = unaff_r11 + iVar11;
          *(int *)(unaff_r9 + 8) = iVar11;
          *(byte **)(unaff_r9 + 0xc) = pbVar10;
          pbVar5 = pbVar10 + 1;
          *(byte **)(unaff_r9 + 0x10) = unaff_r10 + iVar11;
          if (unaff_r10 + iVar11 < pbVar5) break;
LAB_0c8110f6:
          *(byte **)(unaff_r9 + 0xc) = pbVar5;
          *pbVar10 = (byte)uStack_2c;
          unaff_r9 = (byte *)*param_3;
          param_3[1] = param_3[1] + 1;
          pbVar7 = *(byte **)(unaff_r9 + 0xc);
          pbVar9 = *(byte **)(unaff_r9 + 0x10);
          unaff_r11 = (byte *)((uint)((int)pbVar14 << 0x14) >> 0x1a);
          pbVar5 = pbVar7 + 1;
          uStack_2c = (uint)unaff_r11 | 0x80;
          pbVar10 = pbVar7;
          if (pbVar9 < pbVar5) {
            iVar11 = *(int *)(unaff_r9 + 8);
            if (iVar11 == 0) {
              pbVar10 = *(byte **)unaff_r9;
              if (pbVar10 == (byte *)0x0) {
                pbVar10 = (byte *)FUN_0c689664(1);
                iVar11 = *(int *)(unaff_r9 + 8);
                pbVar7 = *(byte **)(unaff_r9 + 0xc);
                *(byte **)unaff_r9 = pbVar10;
                *(byte **)(unaff_r9 + 4) = pbVar10;
              }
              pbVar9 = *(byte **)(unaff_r9 + 0x14);
            }
            else {
              pbVar10 = pbVar9 + (1 - iVar11);
              pbVar9 = pbVar9 + (((uint)pbVar10 >> 1) - iVar11);
            }
            unaff_r11 = pbVar7 + -iVar11;
            unaff_r10 = unaff_r11 + 1;
            if (unaff_r11 + 1 < pbVar9) {
              unaff_r10 = pbVar9;
            }
            if (unaff_r10 == (byte *)0x0) goto LAB_0c8115c8;
            iVar11 = power_event_report_callback(iVar11,unaff_r10);
            pbVar10 = unaff_r11 + iVar11;
            *(int *)(unaff_r9 + 8) = iVar11;
            *(byte **)(unaff_r9 + 0xc) = pbVar10;
            pbVar5 = pbVar10 + 1;
            *(byte **)(unaff_r9 + 0x10) = unaff_r10 + iVar11;
            if (unaff_r10 + iVar11 < pbVar5) break;
          }
          *(byte **)(unaff_r9 + 0xc) = pbVar5;
          *pbVar10 = (byte)uStack_2c;
LAB_0c811126:
          param_3[1] = param_3[1] + 1;
          pbVar10 = (byte *)FUN_0c80b70c(*param_3);
          *pbVar10 = (byte)pbVar14 & 0x3f | 0x80;
          iVar11 = param_3[1] + 1;
        }
      } while( true );
    }
    *(int *)(param_1 + 0x1c) = iVar11;
    *(undefined1 *)(param_1 + 0x18) = 10;
  }
  else {
    if (bVar1 != 0x22) {
      if (bVar1 < 0x20) {
        cVar4 = *(char *)(param_1 + 0x18);
        if (bVar1 == 0) goto LAB_0c810eac;
        if (cVar4 != '\0') goto LAB_0c8111da;
        *(int *)(param_1 + 0x1c) = (int)pbVar10 - *(int *)(pbVar14 + 4);
        *(undefined1 *)(param_1 + 0x18) = 10;
        return;
      }
      *(byte **)pbVar14 = pbVar10 + 1;
      pbVar14 = (byte *)*param_3;
      unaff_r10 = (byte *)(uint)*pbVar10;
      pbVar10 = *(byte **)(pbVar14 + 0xc);
      pbVar5 = *(byte **)(pbVar14 + 0x10);
      pbVar7 = pbVar10 + 1;
      if (pbVar7 <= pbVar5) goto LAB_0c810e92;
      iVar11 = *(int *)(pbVar14 + 8);
      if (iVar11 == 0) goto LAB_0c810f72;
      pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar11)) >> 1) - iVar11);
      goto LAB_0c810f3a;
    }
    *(byte **)pbVar14 = pbVar10 + 1;
    pbVar14 = (byte *)*param_3;
    pbVar10 = *(byte **)(pbVar14 + 0xc);
    pbVar5 = *(byte **)(pbVar14 + 0x10);
    pbVar7 = pbVar10 + 1;
    if (pbVar5 < pbVar7) {
      iVar11 = *(int *)(pbVar14 + 8);
      if (iVar11 == 0) {
        if (*(int *)pbVar14 == 0) {
          uVar3 = FUN_0c689664(1);
          pbVar10 = *(byte **)(pbVar14 + 0xc);
          *(undefined4 *)pbVar14 = uVar3;
          *(undefined4 *)(pbVar14 + 4) = uVar3;
          iVar11 = *(int *)(pbVar14 + 8);
        }
        pbVar5 = *(byte **)(pbVar14 + 0x14);
      }
      else {
        pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar11)) >> 1) - iVar11);
      }
      param_1 = (int)pbVar10 - iVar11;
      param_2 = (byte *)(param_1 + 1);
      if ((byte *)(param_1 + 1) < pbVar5) {
        param_2 = pbVar5;
      }
      if (param_2 == (byte *)0x0) {
        aod_alarm_cb();
        pbVar14[8] = 0;
        pbVar14[9] = 0;
        pbVar14[10] = 0;
        pbVar14[0xb] = 0;
        *(int *)(pbVar14 + 0xc) = param_1;
        pbVar14[0x10] = 0;
        pbVar14[0x11] = 0;
        pbVar14[0x12] = 0;
        pbVar14[0x13] = 0;
        param_2 = (byte *)0x0;
        goto LAB_0c810f68;
      }
      iVar11 = power_event_report_callback(iVar11,param_2);
      pbVar10 = (byte *)(iVar11 + param_1);
      param_2 = param_2 + iVar11;
      pbVar7 = pbVar10 + 1;
      *(int *)(pbVar14 + 8) = iVar11;
      *(byte **)(pbVar14 + 0xc) = pbVar10;
      *(byte **)(pbVar14 + 0x10) = param_2;
      if (param_2 < pbVar7) goto LAB_0c810f68;
    }
    *(byte **)(pbVar14 + 0xc) = pbVar7;
    *pbVar10 = 0;
    param_3[1] = param_3[1] + 1;
  }
  return;
}


