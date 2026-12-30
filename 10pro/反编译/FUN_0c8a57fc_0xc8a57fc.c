// FUN_0c8a57fc @ 0xc8a57fc  (thumb)

void FUN_0c8a57fc(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  byte *unaff_r4;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  byte *unaff_r6;
  undefined4 *unaff_r7;
  char *pcVar23;
  byte *unaff_r8;
  int *unaff_r9;
  undefined1 *unaff_r10;
  uint unaff_r11;
  char *pcVar24;
  uint uVar25;
  char cVar26;
  uint uVar27;
  uint uVar28;
  undefined8 uVar29;
  
LAB_0c8a4914:
  do {
    if (param_3 < param_4 + 1) goto LAB_0c8a4628;
    *(undefined1 **)(unaff_r4 + 0xc) = param_4 + 1;
    *param_4 = 0x66;
    puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
    puVar9 = puVar13 + 1;
    if (*(undefined1 **)(unaff_r4 + 0x10) < puVar9) goto LAB_0c8a4628;
    *(undefined1 **)(unaff_r4 + 0xc) = puVar9;
    *puVar13 = 0x61;
    puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
    puVar9 = puVar13 + 1;
    if (*(undefined1 **)(unaff_r4 + 0x10) < puVar9) goto LAB_0c8a4628;
    *(undefined1 **)(unaff_r4 + 0xc) = puVar9;
    *puVar13 = 0x6c;
    puVar9 = *(undefined1 **)(unaff_r4 + 0xc);
    if (*(undefined1 **)(unaff_r4 + 0x10) < puVar9 + 1) goto LAB_0c8a4628;
    *(undefined1 **)(unaff_r4 + 0xc) = puVar9 + 1;
    uVar8 = 0x73;
LAB_0c8a4956:
    *puVar9 = uVar8;
    puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
    puVar9 = puVar13 + 1;
    if (*(undefined1 **)(unaff_r4 + 0x10) < puVar9) goto LAB_0c8a4628;
    *(undefined1 **)(unaff_r4 + 0xc) = puVar9;
    *puVar13 = 0x65;
    iVar20 = unaff_r7[0x16];
    if ((uint)(iVar20 - unaff_r7[0x15]) < 8) {
      FUN_0c124180(0x2cc8ebc0,0xd6,0);
LAB_0c8a5752:
      unaff_r7[3] = unaff_r10;
      aod_alarm_cb();
      iVar5 = unaff_r7[3];
      unaff_r9[3] = iVar20;
      unaff_r9[4] = iVar5;
      unaff_r9[2] = iVar5;
      goto LAB_0c8a4628;
    }
    if (*(char *)(iVar20 + -4) == '\0') {
      puVar21 = (undefined4 *)(iVar20 + -8);
      unaff_r7[0x16] = puVar21;
      puVar9 = (undefined1 *)render_sport_end_anim_view(unaff_r4);
      *puVar9 = 0x7d;
      iVar10 = *(int *)(unaff_r11 + 0x2a0);
      iVar14 = *(int *)(unaff_r11 + 0x2a4);
      iVar5 = unaff_r7[3];
      unaff_r10 = unaff_r10 + 0x1c;
      unaff_r7[3] = iVar5 + 1U;
      if (iVar5 + 1U < (uint)((iVar14 - iVar10 >> 2) * -0x49249249)) {
        FUN_0c7ba088(unaff_r7 + 0x12,3);
        puVar19 = (undefined4 *)unaff_r7[0x16];
        puVar21 = (undefined4 *)unaff_r7[0x17];
        puVar11 = puVar19 + 2;
        if (puVar21 < puVar11) {
          unaff_r6 = (byte *)unaff_r7[0x15];
          if (unaff_r6 == (byte *)0x0) {
            if (unaff_r7[0x13] == 0) {
              uVar3 = FUN_0c689664(1);
              unaff_r7[0x13] = uVar3;
              unaff_r7[0x14] = uVar3;
            }
            uVar17 = unaff_r7[0x18];
          }
          else {
            uVar17 = (int)puVar21 +
                     (((uint)((int)puVar21 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6);
          }
          uVar25 = (int)puVar19 + (8 - (int)unaff_r6);
          if (uVar25 < uVar17) {
            uVar25 = uVar17;
          }
          if (uVar25 == 0) {
            aod_alarm_cb(unaff_r6);
            goto LAB_0c8a4628;
          }
          iVar20 = power_event_report_callback(unaff_r6,uVar25);
          puVar19 = (undefined4 *)((int)puVar19 + (iVar20 - (int)unaff_r6));
          puVar11 = puVar19 + 2;
          unaff_r7[0x15] = iVar20;
          unaff_r7[0x16] = puVar19;
          unaff_r7[0x17] = (undefined4 *)(uVar25 + iVar20);
          if ((undefined4 *)(uVar25 + iVar20) < puVar11) goto LAB_0c8a4628;
        }
        unaff_r7[0x16] = puVar11;
        if (puVar19 != (undefined4 *)0x0) {
          *puVar19 = 0;
          *(undefined1 *)(puVar19 + 1) = 0;
        }
        puVar9 = (undefined1 *)render_sport_end_anim_view(unaff_r7[0x12]);
        *puVar9 = 0x7b;
        pcVar23 = (char *)0x2cca6b78;
        do {
          pcVar24 = pcVar23;
          pcVar23 = pcVar24 + 1;
        } while (*pcVar23 != '\0');
        pbVar7 = (byte *)(pcVar24 + -0x2cca6b77);
        FUN_0c7ba088(unaff_r7 + 0x12,5);
        unaff_r6 = (byte *)unaff_r7[0x12];
        iVar20 = (int)pbVar7 * 6 + 2;
        puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
        puVar13 = *(undefined1 **)(unaff_r6 + 0x10);
        if (puVar13 < puVar9 + iVar20) {
          iVar5 = *(int *)(unaff_r6 + 8);
          if (iVar5 == 0) {
            if (*(int *)unaff_r6 == 0) {
              uVar3 = FUN_0c689664(1);
              iVar5 = *(int *)(unaff_r6 + 8);
              puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
              *(undefined4 *)unaff_r6 = uVar3;
              *(undefined4 *)(unaff_r6 + 4) = uVar3;
            }
            puVar13 = *(undefined1 **)(unaff_r6 + 0x14);
          }
          else {
            puVar13 = puVar13 + (((uint)(puVar13 + (1 - iVar5)) >> 1) - iVar5);
          }
          puVar4 = (undefined1 *)(iVar20 + ((int)puVar9 - iVar5));
          if (puVar4 < puVar13) {
            puVar4 = puVar13;
          }
          unaff_r7[2] = (int)puVar9 - iVar5;
          if (puVar4 == (undefined1 *)0x0) {
            aod_alarm_cb();
            iVar5 = unaff_r7[2];
            iVar20 = 0;
          }
          else {
            iVar20 = power_event_report_callback(iVar5,puVar4);
            iVar5 = unaff_r7[2];
          }
          puVar9 = (undefined1 *)(iVar5 + iVar20);
          puVar13 = puVar4 + iVar20;
          *(int *)(unaff_r6 + 8) = iVar20;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
          *(undefined1 **)(unaff_r6 + 0x10) = puVar13;
        }
        if (puVar13 < puVar9 + 1) goto LAB_0c8a4628;
        *(undefined1 **)(unaff_r6 + 0xc) = puVar9 + 1;
        *puVar9 = 0x22;
        if (pbVar7 == (byte *)0x0) goto LAB_0c8a4632;
        cVar26 = '\0';
        pbVar16 = (byte *)0x2cca6b78;
        do {
          pbVar12 = *(byte **)(unaff_r6 + 0xc);
          bVar1 = *pbVar16;
          pbVar15 = pbVar12 + 1;
          if (cVar26 == '\0') {
            if (*(byte **)(unaff_r6 + 0x10) < pbVar15) goto LAB_0c8a4628;
            *(byte **)(unaff_r6 + 0xc) = pbVar15;
            *pbVar12 = bVar1;
          }
          else {
            if (*(byte **)(unaff_r6 + 0x10) < pbVar15) goto LAB_0c8a4628;
            *(byte **)(unaff_r6 + 0xc) = pbVar15;
            *pbVar12 = 0x5c;
            pcVar24 = *(char **)(unaff_r6 + 0xc);
            pcVar23 = pcVar24 + 1;
            if (*(char **)(unaff_r6 + 0x10) < pcVar23) goto LAB_0c8a4628;
            *(char **)(unaff_r6 + 0xc) = pcVar23;
            *pcVar24 = cVar26;
            if (cVar26 == 'u') {
              puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
              puVar9 = puVar13 + 1;
              if (*(undefined1 **)(unaff_r6 + 0x10) < puVar9) goto LAB_0c8a4628;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
              *puVar13 = 0x30;
              puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
              puVar9 = puVar13 + 1;
              if (*(undefined1 **)(unaff_r6 + 0x10) < puVar9) goto LAB_0c8a4628;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
              *puVar13 = 0x30;
              puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
              uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
              puVar13 = puVar9 + 1;
              if (*(undefined1 **)(unaff_r6 + 0x10) < puVar13) goto LAB_0c8a4628;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar13;
              *puVar9 = uVar8;
              uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
              puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
              puVar13 = puVar9 + 1;
              if (*(undefined1 **)(unaff_r6 + 0x10) < puVar13) goto LAB_0c8a4628;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar13;
              *puVar9 = uVar8;
            }
          }
          if (pbVar7 <= pbVar16 + -0x2cca6b77) goto LAB_0c8a4632;
          cVar26 = *(char *)(pbVar16[1] + 0x2cda2dc4);
          pbVar16 = pbVar16 + 1;
        } while( true );
      }
      unaff_r6 = (byte *)unaff_r7[0x15];
      if ((uint)((int)puVar21 - (int)unaff_r6) < 8) goto LAB_0c8a5194;
      pbVar7 = unaff_r4;
      if (*(char *)(iVar20 + -0xc) == '\0') goto LAB_0c8a51de;
      puVar9 = (undefined1 *)(iVar20 + -0x10);
      unaff_r7[0x16] = puVar9;
      puVar13 = (undefined1 *)render_sport_end_anim_view(unaff_r4);
      *puVar13 = 0x5d;
      puVar13 = (undefined1 *)render_sport_end_anim_view(unaff_r7 + 0xc);
      *puVar13 = 0;
      if (unaff_r7[0xf] != unaff_r7[0xe]) {
        unaff_r7[0xf] = unaff_r7[0xf] + -1;
        FUN_0c15d974(unaff_r11 + 0xd0);
        aod_alarm_cb(unaff_r6);
        if (unaff_r7[0x14] != 0) {
          FUN_0c688864(unaff_r7[0x14],1);
        }
        aod_alarm_cb(unaff_r7[0xe]);
        if (unaff_r7[0xd] != 0) {
          FUN_0c688864(unaff_r7[0xd],1);
        }
        return;
      }
LAB_0c8a5054:
      puVar13 = (undefined1 *)0x0;
      uVar29 = FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c8a505e:
      pbVar16 = (byte *)((ulonglong)uVar29 >> 0x20);
      pbVar7 = (byte *)uVar29;
      if (pbVar16 < pbVar7) {
        iVar20 = unaff_r9[2];
        if (iVar20 == 0) {
          if (*unaff_r9 == 0) {
            iVar5 = FUN_0c689664(1);
            iVar20 = unaff_r9[2];
            puVar13 = (undefined1 *)unaff_r9[3];
            *unaff_r9 = iVar5;
            unaff_r9[1] = iVar5;
          }
          pbVar16 = (byte *)unaff_r9[5];
        }
        else {
          pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - iVar20)) >> 1) - iVar20);
        }
        iVar5 = (int)puVar13 - iVar20;
        pbVar7 = (byte *)(iVar5 + 1);
        if ((byte *)(iVar5 + 1) < pbVar16) {
          pbVar7 = pbVar16;
        }
        if (pbVar7 == (byte *)0x0) {
          aod_alarm_cb();
          unaff_r9[3] = iVar5;
          unaff_r9[4] = 0;
          unaff_r9[2] = 0;
          unaff_r6 = (byte *)0x0;
          goto LAB_0c8a4628;
        }
        iVar20 = power_event_report_callback(iVar20,pbVar7);
        puVar9 = (undefined1 *)(iVar5 + iVar20);
        unaff_r6 = pbVar7 + iVar20;
        unaff_r9[2] = iVar20;
        unaff_r9[3] = (int)puVar9;
        pbVar7 = puVar9 + 1;
        unaff_r9[4] = (int)unaff_r6;
        if (unaff_r6 < pbVar7) goto LAB_0c8a4628;
      }
      unaff_r9[3] = (int)pbVar7;
      *puVar9 = 0x2c;
LAB_0c8a4c1c:
      iVar20 = *(int *)(unaff_r8 + -8);
      pbVar16 = unaff_r4;
      if ((unaff_r8[-4] == 0) && (-1 < iVar20 << 0x1f)) goto LAB_0c8a4cdc;
LAB_0c8a4c2a:
      *(int *)(unaff_r8 + -8) = iVar20 + 1;
      pbVar12 = (byte *)unaff_r9[3];
      pbVar7 = (byte *)unaff_r9[4];
      pbVar15 = pbVar12 + 0xb;
      if (pbVar7 < pbVar15) {
        iVar20 = unaff_r9[2];
        if (iVar20 == 0) {
          if (*unaff_r9 == 0) {
            iVar5 = FUN_0c689664(1);
            iVar20 = unaff_r9[2];
            pbVar12 = (byte *)unaff_r9[3];
            *unaff_r9 = iVar5;
            unaff_r9[1] = iVar5;
          }
          pbVar7 = (byte *)unaff_r9[5];
        }
        else {
          pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - iVar20)) >> 1) - iVar20);
        }
        uVar17 = (int)pbVar12 - iVar20;
        unaff_r6 = (byte *)(uVar17 + 0xb);
        if ((byte *)(uVar17 + 0xb) < pbVar7) {
          unaff_r6 = pbVar7;
        }
        if (unaff_r6 == (byte *)0x0) goto LAB_0c8a56c8;
        iVar20 = power_event_report_callback(iVar20,unaff_r6);
        pbVar12 = (byte *)(iVar20 + uVar17);
        unaff_r6 = unaff_r6 + iVar20;
        pbVar15 = pbVar12 + 0xb;
        unaff_r9[2] = iVar20;
        unaff_r9[3] = (int)pbVar12;
        unaff_r9[4] = (int)unaff_r6;
        if (unaff_r6 < pbVar15) goto LAB_0c8a4628;
      }
      unaff_r9[3] = (int)pbVar15;
      pbVar7 = pbVar12;
      if ((int)pbVar16 < 0) {
        pbVar16 = (byte *)-(int)pbVar16;
        *pbVar12 = 0x2d;
        pbVar7 = pbVar12 + 1;
      }
      if ((byte *)0x270f < pbVar16) {
        if ((byte *)0x5f5e0ff < pbVar16) {
          unaff_r6 = (byte *)((uint)pbVar16 / 100000000);
          puVar21 = (undefined4 *)((uint)pbVar16 % 100000000);
          if (pbVar16 < (byte *)0x3b9aca00) goto LAB_0c8a51f2;
          unaff_r4 = pbVar7 + 2;
          *pbVar7 = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
          pbVar7[1] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
          goto LAB_0c8a4fd8;
        }
        uVar25 = ((uint)pbVar16 / 10000) / 100;
        unaff_r10 = (undefined1 *)(((uint)pbVar16 / 10000) % 100);
        uVar17 = ((uint)pbVar16 % 10000) / 100;
        unaff_r6 = (byte *)(((uint)pbVar16 % 10000) % 100);
        if (pbVar16 < (byte *)0x989680) {
          if ((byte *)0xf423f < pbVar16) goto LAB_0c8a4e16;
          pbVar15 = pbVar7;
          if ((byte *)0x1869f < pbVar16) goto LAB_0c8a4e20;
        }
        else {
          *pbVar7 = *(byte *)(uVar25 * 2 + 0x2cda2f10);
          pbVar7 = pbVar7 + 1;
LAB_0c8a4e16:
          *pbVar7 = *(byte *)(uVar25 * 2 + 0x2cda2f11);
          pbVar15 = pbVar7 + 1;
LAB_0c8a4e20:
          pbVar7 = pbVar15 + 1;
          *pbVar15 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f10);
        }
        pbVar16 = pbVar7 + 5;
        *pbVar7 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f11);
        bVar1 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
        puVar9 = (undefined1 *)(uint)bVar1;
        pbVar7[1] = bVar1;
        bVar1 = *(byte *)(uVar17 * 2 + 0x2cda2f11);
        unaff_r4 = (byte *)(uint)bVar1;
        pbVar7[2] = bVar1;
        pbVar7[3] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
        pbVar7[4] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
        goto LAB_0c8a4c90;
      }
      unaff_r4 = (byte *)((uint)pbVar16 / 100);
      puVar9 = (undefined1 *)((uint)pbVar16 % 100);
      if (pbVar16 < (byte *)0x3e8) {
        if ((byte *)0x63 < pbVar16) goto LAB_0c8a4c76;
        pbVar15 = pbVar7;
        if ((byte *)0x9 < pbVar16) goto LAB_0c8a4c80;
      }
      else {
        *pbVar7 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
        pbVar7 = pbVar7 + 1;
LAB_0c8a4c76:
        bVar1 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f11);
        unaff_r4 = (byte *)(uint)bVar1;
        *pbVar7 = bVar1;
        pbVar15 = pbVar7 + 1;
LAB_0c8a4c80:
        pbVar7 = pbVar15 + 1;
        *pbVar15 = *(byte *)((int)puVar9 * 2 + 0x2cda2f10);
      }
      pbVar16 = pbVar7 + 1;
      *pbVar7 = *(byte *)((int)puVar9 * 2 + 0x2cda2f11);
LAB_0c8a4c90:
      uVar17 = 0xb - ((int)pbVar16 - (int)pbVar12);
      if (uVar17 <= (uint)(unaff_r9[3] - unaff_r9[2])) {
        unaff_r11 = unaff_r11 + 1 & 0xffff;
        iVar20 = unaff_r7[1];
        unaff_r9[3] = unaff_r9[3] - uVar17;
        iVar5 = *(int *)(iVar20 + 0x2a0) + unaff_r7[2];
        iVar20 = *(int *)(iVar5 + 0xc);
        if ((uint)(*(int *)(iVar5 + 0x10) - iVar20 >> 2) <= unaff_r11) {
          puVar21 = (undefined4 *)*unaff_r7;
          unaff_r11 = unaff_r7[1];
          unaff_r10 = (undefined1 *)unaff_r7[2];
          goto LAB_0c8a525e;
        }
        uVar17 = *(uint *)(unaff_r8 + -8);
        bVar1 = unaff_r8[-4];
        unaff_r4 = *(byte **)(iVar20 + unaff_r11 * 4);
joined_r0x0c8a4cd6:
        unaff_r6 = (byte *)(uint)bVar1;
        if (uVar17 == 0) {
          iVar20 = 0;
          pbVar16 = unaff_r4;
          if (unaff_r6 == (byte *)0x0) {
LAB_0c8a4cdc:
            FUN_0c124180(0x2cc8ebc0,0x1c0,0);
LAB_0c8a4ce8:
            FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
LAB_0c8a4702:
            pcVar23 = (char *)0x2cca6ba0;
            do {
              pcVar24 = pcVar23;
              pcVar23 = pcVar24 + 1;
            } while (*pcVar23 != '\0');
            pbVar7 = (byte *)(pcVar24 + -0x2cca6b9f);
            FUN_0c7ba088(unaff_r7 + 0x12,5);
            unaff_r6 = (byte *)unaff_r7[0x12];
            iVar20 = (int)pbVar7 * 6 + 2;
            puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
            puVar13 = *(undefined1 **)(unaff_r6 + 0x10);
            if (puVar13 < puVar9 + iVar20) {
              iVar5 = *(int *)(unaff_r6 + 8);
              if (iVar5 == 0) {
                if (*(int *)unaff_r6 == 0) {
                  uVar3 = FUN_0c689664(1);
                  iVar5 = *(int *)(unaff_r6 + 8);
                  puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
                  *(undefined4 *)unaff_r6 = uVar3;
                  *(undefined4 *)(unaff_r6 + 4) = uVar3;
                }
                puVar13 = *(undefined1 **)(unaff_r6 + 0x14);
              }
              else {
                puVar13 = puVar13 + (((uint)(puVar13 + (1 - iVar5)) >> 1) - iVar5);
              }
              puVar4 = (undefined1 *)(iVar20 + ((int)puVar9 - iVar5));
              if (puVar4 < puVar13) {
                puVar4 = puVar13;
              }
              unaff_r7[2] = (int)puVar9 - iVar5;
              if (puVar4 == (undefined1 *)0x0) {
                aod_alarm_cb();
                iVar5 = unaff_r7[2];
                iVar20 = 0;
              }
              else {
                iVar20 = power_event_report_callback(iVar5,puVar4);
                iVar5 = unaff_r7[2];
              }
              puVar9 = (undefined1 *)(iVar5 + iVar20);
              puVar13 = puVar4 + iVar20;
              *(int *)(unaff_r6 + 8) = iVar20;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
              *(undefined1 **)(unaff_r6 + 0x10) = puVar13;
            }
            if (puVar9 + 1 <= puVar13) {
              *(undefined1 **)(unaff_r6 + 0xc) = puVar9 + 1;
              *puVar9 = 0x22;
              if (pbVar7 != (byte *)0x0) {
                cVar26 = '\0';
                pbVar16 = (byte *)0x2cca6ba0;
                while( true ) {
                  pbVar12 = *(byte **)(unaff_r6 + 0xc);
                  bVar1 = *pbVar16;
                  pbVar15 = pbVar12 + 1;
                  if (cVar26 == '\0') {
                    if (*(byte **)(unaff_r6 + 0x10) < pbVar15) goto LAB_0c8a4628;
                    *(byte **)(unaff_r6 + 0xc) = pbVar15;
                    *pbVar12 = bVar1;
                  }
                  else {
                    if (*(byte **)(unaff_r6 + 0x10) < pbVar15) goto LAB_0c8a4628;
                    *(byte **)(unaff_r6 + 0xc) = pbVar15;
                    *pbVar12 = 0x5c;
                    pcVar24 = *(char **)(unaff_r6 + 0xc);
                    pcVar23 = pcVar24 + 1;
                    if (*(char **)(unaff_r6 + 0x10) < pcVar23) goto LAB_0c8a4628;
                    *(char **)(unaff_r6 + 0xc) = pcVar23;
                    *pcVar24 = cVar26;
                    if (cVar26 == 'u') {
                      puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
                      puVar9 = puVar13 + 1;
                      if (*(undefined1 **)(unaff_r6 + 0x10) < puVar9) goto LAB_0c8a4628;
                      *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
                      *puVar13 = 0x30;
                      puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
                      puVar9 = puVar13 + 1;
                      if (*(undefined1 **)(unaff_r6 + 0x10) < puVar9) goto LAB_0c8a4628;
                      *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
                      *puVar13 = 0x30;
                      puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
                      uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                      puVar13 = puVar9 + 1;
                      if (*(undefined1 **)(unaff_r6 + 0x10) < puVar13) goto LAB_0c8a4628;
                      *(undefined1 **)(unaff_r6 + 0xc) = puVar13;
                      *puVar9 = uVar8;
                      uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                      puVar9 = *(undefined1 **)(unaff_r6 + 0xc);
                      puVar13 = puVar9 + 1;
                      if (*(undefined1 **)(unaff_r6 + 0x10) < puVar13) goto LAB_0c8a4628;
                      *(undefined1 **)(unaff_r6 + 0xc) = puVar13;
                      *puVar9 = uVar8;
                    }
                  }
                  if (pbVar7 <= pbVar16 + -0x2cca6b9f) break;
                  cVar26 = *(char *)(pbVar16[1] + 0x2cda2dc4);
                  pbVar16 = pbVar16 + 1;
                }
              }
              puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
              puVar9 = puVar13 + 1;
              if (puVar9 <= *(undefined1 **)(unaff_r6 + 0x10)) {
                *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
                *puVar13 = 0x22;
                uVar3 = func_0x0c4c8a58(*(undefined4 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 4)
                                        ,0xff);
                unaff_r7[5] = uVar3;
                FUN_0c971258(unaff_r7 + 9);
                if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                  unaff_r6 = (byte *)unaff_r7[0xb];
                }
                else {
                  unaff_r6 = (byte *)((int)unaff_r7 + 0x25);
                }
                unaff_r4 = (byte *)(uint)*unaff_r6;
                pbVar7 = unaff_r6;
                if (unaff_r4 == (byte *)0x0) goto LAB_0c8a519e;
                do {
                  pbVar7 = pbVar7 + 1;
                } while (*pbVar7 != 0);
                unaff_r4 = pbVar7 + -(int)unaff_r6;
                iVar20 = (int)unaff_r4 * 6 + 2;
                do {
                  FUN_0c7ba088(unaff_r7 + 0x12,5);
                  piVar22 = (int *)unaff_r7[0x12];
                  puVar13 = (undefined1 *)piVar22[3];
                  puVar9 = (undefined1 *)piVar22[4];
                  if (puVar9 < puVar13 + iVar20) {
                    iVar5 = piVar22[2];
                    if (iVar5 == 0) {
                      if (*piVar22 == 0) {
                        iVar10 = FUN_0c689664(1);
                        iVar5 = piVar22[2];
                        puVar13 = (undefined1 *)piVar22[3];
                        *piVar22 = iVar10;
                        piVar22[1] = iVar10;
                      }
                      puVar9 = (undefined1 *)piVar22[5];
                    }
                    else {
                      puVar9 = puVar9 + (((uint)(puVar9 + (1 - iVar5)) >> 1) - iVar5);
                    }
                    iVar10 = (int)puVar13 - iVar5;
                    puVar4 = (undefined1 *)(iVar20 + iVar10);
                    if ((undefined1 *)(iVar20 + iVar10) < puVar9) {
                      puVar4 = puVar9;
                    }
                    if (puVar4 == (undefined1 *)0x0) {
                      aod_alarm_cb();
                      piVar22[2] = 0;
                      piVar22[3] = iVar10;
                      piVar22[4] = 0;
                      break;
                    }
                    iVar20 = power_event_report_callback(iVar5,puVar4);
                    puVar13 = (undefined1 *)(iVar20 + iVar10);
                    puVar9 = puVar4 + iVar20;
                    piVar22[2] = iVar20;
                    piVar22[3] = (int)puVar13;
                    piVar22[4] = (int)puVar9;
                  }
                  if (puVar9 < puVar13 + 1) break;
                  piVar22[3] = (int)(puVar13 + 1);
                  *puVar13 = 0x22;
                  pbVar7 = unaff_r6;
                  if (unaff_r4 != (byte *)0x0) {
                    do {
                      pbVar16 = pbVar7 + 1;
                      bVar1 = *pbVar7;
                      pbVar7 = (byte *)piVar22[3];
                      cVar26 = *(char *)(bVar1 + 0x2cda2dc4);
                      pbVar12 = pbVar7 + 1;
                      if (cVar26 == '\0') {
                        if ((byte *)piVar22[4] < pbVar12) goto LAB_0c8a4628;
                        piVar22[3] = (int)pbVar12;
                        *pbVar7 = bVar1;
                      }
                      else {
                        if ((byte *)piVar22[4] < pbVar12) goto LAB_0c8a4628;
                        piVar22[3] = (int)pbVar12;
                        *pbVar7 = 0x5c;
                        pcVar24 = (char *)piVar22[3];
                        pcVar23 = pcVar24 + 1;
                        if ((char *)piVar22[4] < pcVar23) goto LAB_0c8a4628;
                        piVar22[3] = (int)pcVar23;
                        *pcVar24 = cVar26;
                        if (cVar26 == 'u') {
                          puVar9 = (undefined1 *)piVar22[3];
                          puVar13 = puVar9 + 1;
                          if ((undefined1 *)piVar22[4] < puVar13) goto LAB_0c8a4628;
                          piVar22[3] = (int)puVar13;
                          *puVar9 = 0x30;
                          puVar13 = (undefined1 *)piVar22[3];
                          puVar9 = puVar13 + 1;
                          if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
                          piVar22[3] = (int)puVar9;
                          *puVar13 = 0x30;
                          puVar13 = (undefined1 *)piVar22[3];
                          uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                          puVar9 = puVar13 + 1;
                          if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
                          piVar22[3] = (int)puVar9;
                          *puVar13 = uVar8;
                          uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                          puVar13 = (undefined1 *)piVar22[3];
                          puVar9 = puVar13 + 1;
                          if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
                          piVar22[3] = (int)puVar9;
                          *puVar13 = uVar8;
                        }
                      }
                      pbVar7 = pbVar16;
                    } while (pbVar16 + -(int)unaff_r6 < unaff_r4);
                  }
                  puVar13 = (undefined1 *)piVar22[3];
                  puVar9 = puVar13 + 1;
                  if ((undefined1 *)piVar22[4] < puVar9) break;
                  piVar22[3] = (int)puVar9;
                  *puVar13 = 0x22;
                  if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                    FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
                  }
                  unaff_r4 = (byte *)0x2cb47da8;
                  do {
                    pbVar7 = unaff_r4;
                    unaff_r4 = pbVar7 + 1;
                  } while (*unaff_r4 != 0);
                  FUN_0c7ba088(unaff_r7 + 0x12,5);
                  FUN_0c89fc2c(unaff_r7 + 0x12,0x2cb47da8,pbVar7 + -0x2cb47da7);
                  FUN_0c7ba088(unaff_r7 + 0x12,4);
                  puVar21 = (undefined4 *)unaff_r7[0x16];
                  pbVar7 = (byte *)unaff_r7[0x17];
                  unaff_r8 = (byte *)(puVar21 + 2);
                  if (pbVar7 < unaff_r8) {
                    unaff_r6 = (byte *)unaff_r7[0x15];
                    if (unaff_r6 == (byte *)0x0) {
                      if (unaff_r7[0x13] == 0) {
                        uVar3 = FUN_0c689664(1);
                        unaff_r7[0x13] = uVar3;
                        unaff_r7[0x14] = uVar3;
                      }
                      pbVar7 = (byte *)unaff_r7[0x18];
                    }
                    else {
                      pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6
                                        );
                    }
                    pbVar16 = (byte *)((int)puVar21 + (8 - (int)unaff_r6));
                    if (pbVar16 < pbVar7) {
                      pbVar16 = pbVar7;
                    }
                    if (pbVar16 == (byte *)0x0) {
                      aod_alarm_cb(unaff_r6);
                      break;
                    }
                    iVar20 = power_event_report_callback(unaff_r6,pbVar16);
                    puVar21 = (undefined4 *)((int)puVar21 + (iVar20 - (int)unaff_r6));
                    unaff_r4 = pbVar16 + iVar20;
                    unaff_r8 = (byte *)(puVar21 + 2);
                    unaff_r7[0x15] = iVar20;
                    unaff_r7[0x16] = puVar21;
                    unaff_r7[0x17] = unaff_r4;
                    if (unaff_r4 < unaff_r8) break;
                  }
                  unaff_r7[0x16] = unaff_r8;
                  if (puVar21 != (undefined4 *)0x0) {
                    *puVar21 = 0;
                    *(undefined1 *)(puVar21 + 1) = 1;
                  }
                  unaff_r9 = (int *)unaff_r7[0x12];
                  puVar9 = (undefined1 *)render_sport_end_anim_view(unaff_r9);
                  *puVar9 = 0x5b;
                  puVar11 = *(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0xc);
                  uVar17 = (int)unaff_r8 - (int)unaff_r7[0x15];
                  if (*(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0x10) != puVar11) {
                    if (unaff_r8 == (byte *)unaff_r7[0x15]) {
                      uVar17 = 0;
                      unaff_r7[3] = 0;
LAB_0c8a508a:
                      uVar17 = puVar11[uVar17];
                      if (*(char *)(unaff_r7 + 0x1a) != '\0') {
                        FUN_0c124180(0x2cc8ebc0,0x1c4,0);
LAB_0c8a56c8:
                        unaff_r7[3] = uVar17;
                        aod_alarm_cb();
                        iVar20 = unaff_r7[3];
                        unaff_r9[2] = (int)unaff_r6;
                        unaff_r9[3] = iVar20;
                        unaff_r9[4] = (int)unaff_r6;
                        break;
                      }
                      *(undefined1 *)(unaff_r7 + 0x1a) = 1;
                      unaff_r4 = (byte *)unaff_r9[3];
                      pbVar16 = (byte *)unaff_r9[4];
                      pbVar7 = unaff_r4 + 0xb;
                      if (pbVar16 < pbVar7) {
                        iVar20 = unaff_r9[2];
                        if (iVar20 == 0) {
                          if (*unaff_r9 == 0) {
                            iVar5 = FUN_0c689664(1);
                            iVar20 = unaff_r9[2];
                            unaff_r4 = (byte *)unaff_r9[3];
                            *unaff_r9 = iVar5;
                            unaff_r9[1] = iVar5;
                          }
                          pbVar16 = (byte *)unaff_r9[5];
                        }
                        else {
                          pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - iVar20)) >> 1) - iVar20);
                        }
                        iVar5 = (int)unaff_r4 - iVar20;
                        pbVar7 = (byte *)(iVar5 + 0xb);
                        if ((byte *)(iVar5 + 0xb) < pbVar16) {
                          pbVar7 = pbVar16;
                        }
                        if (pbVar7 == (byte *)0x0) {
                          aod_alarm_cb();
                          unaff_r9[2] = 0;
                          unaff_r9[3] = iVar5;
                          unaff_r9[4] = 0;
                          unaff_r6 = (byte *)0x0;
                          break;
                        }
                        iVar20 = power_event_report_callback(iVar20,pbVar7);
                        unaff_r4 = (byte *)(iVar5 + iVar20);
                        unaff_r6 = pbVar7 + iVar20;
                        pbVar7 = unaff_r4 + 0xb;
                        unaff_r9[2] = iVar20;
                        unaff_r9[3] = (int)unaff_r4;
                        unaff_r9[4] = (int)unaff_r6;
                        if (unaff_r6 < pbVar7) break;
                      }
                      unaff_r9[3] = (int)pbVar7;
                      pbVar7 = unaff_r4;
                      if ((int)uVar17 < 0) {
                        uVar17 = -uVar17;
                        *unaff_r4 = 0x2d;
                        pbVar7 = unaff_r4 + 1;
                      }
                      if (uVar17 < 10000) {
                        puVar9 = (undefined1 *)(uVar17 % 100);
                        if (uVar17 < 1000) {
                          if (99 < uVar17) goto LAB_0c8a53cc;
                          pbVar16 = pbVar7;
                          if (9 < uVar17) goto LAB_0c8a53d6;
                        }
                        else {
                          *pbVar7 = *(byte *)((uVar17 / 100) * 2 + 0x2cda2f10);
                          pbVar7 = pbVar7 + 1;
LAB_0c8a53cc:
                          *pbVar7 = *(byte *)((uVar17 / 100) * 2 + 0x2cda2f11);
                          pbVar16 = pbVar7 + 1;
LAB_0c8a53d6:
                          pbVar7 = pbVar16 + 1;
                          *pbVar16 = *(byte *)((int)puVar9 * 2 + 0x2cda2f10);
                        }
                        pbVar16 = pbVar7 + 1;
                        *pbVar7 = *(byte *)((int)puVar9 * 2 + 0x2cda2f11);
                      }
                      else if (uVar17 < 100000000) {
                        unaff_r8 = (byte *)0x64;
                        uVar28 = (uVar17 / 10000) / 100;
                        uVar27 = (uVar17 / 10000) % 100;
                        uVar25 = (uVar17 % 10000) / 100;
                        unaff_r6 = (byte *)((uVar17 % 10000) % 100);
                        if (uVar17 < 10000000) {
                          if (999999 < uVar17) goto LAB_0c8a558c;
                          pbVar16 = pbVar7;
                          if (99999 < uVar17) goto LAB_0c8a5596;
                        }
                        else {
                          *pbVar7 = *(byte *)(uVar28 * 2 + 0x2cda2f10);
                          pbVar7 = pbVar7 + 1;
LAB_0c8a558c:
                          *pbVar7 = *(byte *)(uVar28 * 2 + 0x2cda2f11);
                          pbVar16 = pbVar7 + 1;
LAB_0c8a5596:
                          pbVar7 = pbVar16 + 1;
                          *pbVar16 = *(byte *)(uVar27 * 2 + 0x2cda2f10);
                        }
                        pbVar16 = pbVar7 + 5;
                        *pbVar7 = *(byte *)(uVar27 * 2 + 0x2cda2f11);
                        bVar1 = *(byte *)(uVar25 * 2 + 0x2cda2f10);
                        puVar9 = (undefined1 *)(uint)bVar1;
                        pbVar7[1] = bVar1;
                        pbVar7[2] = *(byte *)(uVar25 * 2 + 0x2cda2f11);
                        pbVar7[3] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
                        pbVar7[4] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
                      }
                      else {
                        if (uVar17 < 1000000000) {
                          pbVar12 = pbVar7 + 1;
                          *pbVar7 = (char)(uVar17 / 100000000) + 0x30;
                        }
                        else {
                          pbVar12 = pbVar7 + 2;
                          *pbVar7 = *(byte *)((uVar17 / 100000000) * 2 + 0x2cda2f10);
                          pbVar7[1] = *(byte *)((uVar17 / 100000000) * 2 + 0x2cda2f11);
                        }
                        uVar25 = (uVar17 % 100000000) / 10000;
                        uVar17 = (uVar17 % 100000000) % 10000;
                        pbVar16 = pbVar12 + 8;
                        uVar28 = uVar25 / 100;
                        uVar27 = uVar17 / 100;
                        uVar25 = uVar25 % 100;
                        puVar9 = (undefined1 *)(uVar17 % 100);
                        bVar1 = *(byte *)(uVar28 * 2 + 0x2cda2f10);
                        unaff_r8 = (byte *)(uint)bVar1;
                        *pbVar12 = bVar1;
                        pbVar12[1] = *(byte *)(uVar28 * 2 + 0x2cda2f11);
                        pbVar12[2] = *(byte *)(uVar25 * 2 + 0x2cda2f10);
                        pbVar12[3] = *(byte *)(uVar25 * 2 + 0x2cda2f11);
                        pbVar12[4] = *(byte *)(uVar27 * 2 + 0x2cda2f10);
                        bVar1 = *(byte *)(uVar27 * 2 + 0x2cda2f11);
                        unaff_r6 = (byte *)(uint)bVar1;
                        pbVar12[5] = bVar1;
                        pbVar12[6] = *(byte *)((int)puVar9 * 2 + 0x2cda2f10);
                        pbVar12[7] = *(byte *)((int)puVar9 * 2 + 0x2cda2f11);
                      }
                      uVar17 = 0xb - ((int)pbVar16 - (int)unaff_r4);
                      if (uVar17 <= (uint)(unaff_r9[3] - unaff_r9[2])) goto code_r0x0c8a5172;
                      goto LAB_0c8a5054;
                    }
                    pbVar7 = (byte *)*puVar11;
                    if (uVar17 < 8) goto LAB_0c8a51e8;
                    unaff_r7[1] = unaff_r11;
                    unaff_r7[2] = unaff_r10;
                    unaff_r11 = 0;
                    uVar17 = *(uint *)(unaff_r8 + -8);
                    bVar1 = unaff_r8[-4];
                    *unaff_r7 = puVar21;
                    unaff_r4 = pbVar7;
                    goto joined_r0x0c8a4cd6;
                  }
                  if (7 < uVar17) goto LAB_0c8a525e;
LAB_0c8a5194:
                  FUN_0c124180(0x2cc8ebc0,0xe4,0);
LAB_0c8a519e:
                  iVar20 = 2;
                } while( true );
              }
            }
            goto LAB_0c8a4628;
          }
          goto LAB_0c8a4c2a;
        }
        puVar13 = (undefined1 *)unaff_r9[3];
        puVar6 = (undefined1 *)unaff_r9[4];
        puVar4 = puVar13 + 1;
        uVar29 = CONCAT44(puVar6,puVar4);
        puVar9 = puVar13;
        if (unaff_r6 != (byte *)0x0) goto LAB_0c8a505e;
        if ((uVar17 & 1) == 0) {
          unaff_r6 = (byte *)0x2c;
        }
        else {
          unaff_r6 = (byte *)0x3a;
        }
        if (puVar6 < puVar4) {
          iVar5 = unaff_r9[2];
          if (iVar5 == 0) {
            if (*unaff_r9 == 0) {
              iVar20 = FUN_0c689664(1);
              iVar5 = unaff_r9[2];
              puVar13 = (undefined1 *)unaff_r9[3];
              *unaff_r9 = iVar20;
              unaff_r9[1] = iVar20;
            }
            puVar6 = (undefined1 *)unaff_r9[5];
          }
          else {
            puVar6 = puVar6 + (((uint)(puVar6 + (1 - iVar5)) >> 1) - iVar5);
          }
          iVar20 = (int)puVar13 - iVar5;
          unaff_r10 = (undefined1 *)(iVar20 + 1);
          if ((undefined1 *)(iVar20 + 1) < puVar6) {
            unaff_r10 = puVar6;
          }
          if (unaff_r10 == (undefined1 *)0x0) goto LAB_0c8a5752;
          iVar5 = power_event_report_callback(iVar5,unaff_r10);
          puVar13 = (undefined1 *)(iVar20 + iVar5);
          unaff_r9[2] = iVar5;
          unaff_r9[3] = (int)puVar13;
          puVar4 = puVar13 + 1;
          unaff_r9[4] = (int)(unaff_r10 + iVar5);
          if (unaff_r10 + iVar5 < puVar4) goto LAB_0c8a4628;
        }
        unaff_r9[3] = (int)puVar4;
        *puVar13 = (char)unaff_r6;
        goto LAB_0c8a4c1c;
      }
      goto LAB_0c8a5054;
    }
    FUN_0c124180(0x2cc8ebc0,0xd7,0);
LAB_0c8a57f0:
    sport_stop_cb(unaff_r4,5);
    param_4 = *(undefined1 **)(unaff_r4 + 0xc);
    param_3 = *(undefined1 **)(unaff_r4 + 0x10);
  } while( true );
code_r0x0c8a5172:
  iVar20 = unaff_r7[3];
  unaff_r9[3] = unaff_r9[3] - uVar17;
  uVar17 = iVar20 + 1U & 0xffff;
  iVar20 = *(int *)(unaff_r11 + 0x2a0);
  unaff_r7[3] = uVar17;
  puVar11 = *(undefined4 **)(unaff_r10 + iVar20 + 0xc);
  if ((uint)(*(int *)(unaff_r10 + iVar20 + 0x10) - (int)puVar11 >> 2) <= uVar17) goto LAB_0c8a5194;
  goto LAB_0c8a508a;
LAB_0c8a525e:
  pbVar7 = unaff_r4;
  if (unaff_r8[-4] == 0) goto LAB_0c8a51de;
  unaff_r7[0x16] = puVar21;
  puVar9 = (undefined1 *)render_sport_end_anim_view(unaff_r9);
  unaff_r8 = (byte *)0x2cb35684;
  *puVar9 = 0x5d;
  pcVar23 = (char *)0x2cb35684;
  do {
    pcVar24 = pcVar23;
    pcVar23 = pcVar24 + 1;
  } while (*pcVar23 != '\0');
  unaff_r6 = (byte *)(pcVar24 + -0x2cb35683);
  FUN_0c7ba088(unaff_r7 + 0x12,5);
  piVar22 = (int *)unaff_r7[0x12];
  unaff_r9 = (int *)((int)unaff_r6 * 6 + 2);
  puVar9 = (undefined1 *)piVar22[3];
  puVar13 = (undefined1 *)piVar22[4];
  if (puVar13 < puVar9 + (int)unaff_r9) {
    iVar20 = piVar22[2];
    if (iVar20 == 0) {
      if (*piVar22 == 0) {
        iVar5 = FUN_0c689664(1);
        iVar20 = piVar22[2];
        puVar9 = (undefined1 *)piVar22[3];
        *piVar22 = iVar5;
        piVar22[1] = iVar5;
      }
      piVar18 = (int *)piVar22[5];
    }
    else {
      piVar18 = (int *)(puVar13 + (((uint)(puVar13 + (1 - iVar20)) >> 1) - iVar20));
    }
    unaff_r7[2] = (int)puVar9 - iVar20;
    unaff_r9 = (int *)(((int)puVar9 - iVar20) + (int)unaff_r9);
    if (unaff_r9 < piVar18) {
      unaff_r9 = piVar18;
    }
    if (unaff_r9 == (int *)0x0) {
      aod_alarm_cb();
      iVar20 = 0;
    }
    else {
      iVar20 = power_event_report_callback(iVar20,unaff_r9);
    }
    puVar13 = (undefined1 *)(iVar20 + (int)unaff_r9);
    puVar9 = (undefined1 *)(unaff_r7[2] + iVar20);
    piVar22[2] = iVar20;
    piVar22[3] = (int)puVar9;
    piVar22[4] = (int)puVar13;
  }
  if (puVar9 + 1 <= puVar13) {
    piVar22[3] = (int)(puVar9 + 1);
    *puVar9 = 0x22;
    if (unaff_r6 != (byte *)0x0) {
      cVar26 = '\0';
      pbVar7 = (byte *)0x2cb35684;
      while( true ) {
        pbVar12 = (byte *)piVar22[3];
        bVar1 = *pbVar7;
        pbVar16 = pbVar12 + 1;
        if (cVar26 == '\0') {
          if ((byte *)piVar22[4] < pbVar16) goto LAB_0c8a4628;
          piVar22[3] = (int)pbVar16;
          *pbVar12 = bVar1;
        }
        else {
          if ((byte *)piVar22[4] < pbVar16) goto LAB_0c8a4628;
          piVar22[3] = (int)pbVar16;
          *pbVar12 = 0x5c;
          pcVar24 = (char *)piVar22[3];
          pcVar23 = pcVar24 + 1;
          if ((char *)piVar22[4] < pcVar23) goto LAB_0c8a4628;
          piVar22[3] = (int)pcVar23;
          *pcVar24 = cVar26;
          if (cVar26 == 'u') {
            puVar13 = (undefined1 *)piVar22[3];
            puVar9 = puVar13 + 1;
            if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar9;
            *puVar13 = 0x30;
            puVar13 = (undefined1 *)piVar22[3];
            puVar9 = puVar13 + 1;
            if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar9;
            *puVar13 = 0x30;
            pbVar16 = (byte *)piVar22[3];
            bVar2 = *(byte *)((bVar1 >> 4) + 0x2cda2ec4);
            unaff_r9 = (int *)(uint)bVar2;
            pbVar12 = pbVar16 + 1;
            if ((byte *)piVar22[4] < pbVar12) goto LAB_0c8a4628;
            piVar22[3] = (int)pbVar12;
            *pbVar16 = bVar2;
            uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
            puVar9 = (undefined1 *)piVar22[3];
            puVar13 = puVar9 + 1;
            if ((undefined1 *)piVar22[4] < puVar13) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar13;
            *puVar9 = uVar8;
          }
        }
        if (unaff_r6 <= pbVar7 + -0x2cb35683) break;
        cVar26 = *(char *)(pbVar7[1] + 0x2cda2dc4);
        pbVar7 = pbVar7 + 1;
      }
    }
    puVar13 = (undefined1 *)piVar22[3];
    puVar9 = puVar13 + 1;
    if (puVar9 <= (undefined1 *)piVar22[4]) {
      piVar22[3] = (int)puVar9;
      *puVar13 = 0x22;
      if (unaff_r10[*(int *)(unaff_r11 + 0x2a0) + 0x18] == '\0') {
        FUN_0c7ba088(unaff_r7 + 0x12,1);
        unaff_r4 = (byte *)unaff_r7[0x12];
        param_4 = *(undefined1 **)(unaff_r4 + 0xc);
        param_3 = *(undefined1 **)(unaff_r4 + 0x10);
        if (param_3 < param_4 + 5) goto LAB_0c8a57f0;
        goto LAB_0c8a4914;
      }
      FUN_0c7ba088(unaff_r7 + 0x12,2);
      unaff_r4 = (byte *)unaff_r7[0x12];
      puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
      puVar9 = *(undefined1 **)(unaff_r4 + 0x10);
      if (puVar9 < puVar13 + 4) {
        sport_stop_cb(unaff_r4,4);
        puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
        puVar9 = *(undefined1 **)(unaff_r4 + 0x10);
      }
      if (puVar13 + 1 <= puVar9) {
        *(undefined1 **)(unaff_r4 + 0xc) = puVar13 + 1;
        *puVar13 = 0x74;
        puVar13 = *(undefined1 **)(unaff_r4 + 0xc);
        puVar9 = puVar13 + 1;
        if (puVar9 <= *(undefined1 **)(unaff_r4 + 0x10)) {
          *(undefined1 **)(unaff_r4 + 0xc) = puVar9;
          *puVar13 = 0x72;
          puVar9 = *(undefined1 **)(unaff_r4 + 0xc);
          if (puVar9 + 1 <= *(undefined1 **)(unaff_r4 + 0x10)) {
            *(undefined1 **)(unaff_r4 + 0xc) = puVar9 + 1;
            uVar8 = 0x75;
            goto LAB_0c8a4956;
          }
        }
      }
    }
  }
LAB_0c8a4628:
  do {
    do {
      do {
        FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8a4632:
        puVar13 = *(undefined1 **)(unaff_r6 + 0xc);
        puVar9 = puVar13 + 1;
      } while (*(undefined1 **)(unaff_r6 + 0x10) < puVar9);
      *(undefined1 **)(unaff_r6 + 0xc) = puVar9;
      *puVar13 = 0x22;
      uVar3 = func_0x0c4c8a58((uint)*(uint3 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 7),0xff);
      unaff_r7[5] = uVar3;
      FUN_0c971258(unaff_r7 + 6);
      if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
        unaff_r6 = (byte *)unaff_r7[8];
      }
      else {
        unaff_r6 = (byte *)((int)unaff_r7 + 0x19);
      }
      pbVar7 = unaff_r6;
      if (*unaff_r6 == 0) {
        iVar20 = 2;
        uVar17 = 0;
      }
      else {
        do {
          pbVar7 = pbVar7 + 1;
        } while (*pbVar7 != 0);
        uVar17 = (int)pbVar7 - (int)unaff_r6;
        iVar20 = uVar17 * 6 + 2;
      }
      FUN_0c7ba088(unaff_r7 + 0x12,5);
      piVar22 = (int *)unaff_r7[0x12];
      puVar13 = (undefined1 *)piVar22[3];
      puVar9 = (undefined1 *)piVar22[4];
      if (puVar9 < puVar13 + iVar20) {
        iVar5 = piVar22[2];
        if (iVar5 == 0) {
          if (*piVar22 == 0) {
            iVar10 = FUN_0c689664(1);
            iVar5 = piVar22[2];
            puVar13 = (undefined1 *)piVar22[3];
            *piVar22 = iVar10;
            piVar22[1] = iVar10;
          }
          puVar9 = (undefined1 *)piVar22[5];
        }
        else {
          puVar9 = puVar9 + (((uint)(puVar9 + (1 - iVar5)) >> 1) - iVar5);
        }
        puVar4 = puVar13 + (iVar20 - iVar5);
        if (puVar13 + (iVar20 - iVar5) < puVar9) {
          puVar4 = puVar9;
        }
        if (puVar4 == (undefined1 *)0x0) {
          aod_alarm_cb();
          iVar20 = 0;
        }
        else {
          iVar20 = power_event_report_callback(iVar5,puVar4);
        }
        puVar13 = puVar13 + (iVar20 - iVar5);
        puVar9 = puVar4 + iVar20;
        piVar22[2] = iVar20;
        piVar22[3] = (int)puVar13;
        piVar22[4] = (int)puVar9;
      }
    } while (puVar9 < puVar13 + 1);
    piVar22[3] = (int)(puVar13 + 1);
    *puVar13 = 0x22;
    pbVar7 = unaff_r6;
    if (uVar17 != 0) {
      do {
        pbVar16 = pbVar7 + 1;
        bVar1 = *pbVar7;
        pbVar7 = (byte *)piVar22[3];
        cVar26 = *(char *)(bVar1 + 0x2cda2dc4);
        pbVar12 = pbVar7 + 1;
        if (cVar26 == '\0') {
          if ((byte *)piVar22[4] < pbVar12) goto LAB_0c8a4628;
          piVar22[3] = (int)pbVar12;
          *pbVar7 = bVar1;
        }
        else {
          if ((byte *)piVar22[4] < pbVar12) goto LAB_0c8a4628;
          piVar22[3] = (int)pbVar12;
          *pbVar7 = 0x5c;
          pcVar24 = (char *)piVar22[3];
          pcVar23 = pcVar24 + 1;
          if ((char *)piVar22[4] < pcVar23) goto LAB_0c8a4628;
          piVar22[3] = (int)pcVar23;
          *pcVar24 = cVar26;
          if (cVar26 == 'u') {
            puVar9 = (undefined1 *)piVar22[3];
            puVar13 = puVar9 + 1;
            if ((undefined1 *)piVar22[4] < puVar13) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar13;
            *puVar9 = 0x30;
            puVar13 = (undefined1 *)piVar22[3];
            puVar9 = puVar13 + 1;
            if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar9;
            *puVar13 = 0x30;
            puVar13 = (undefined1 *)piVar22[3];
            uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
            puVar9 = puVar13 + 1;
            if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar9;
            *puVar13 = uVar8;
            uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
            puVar13 = (undefined1 *)piVar22[3];
            puVar9 = puVar13 + 1;
            if ((undefined1 *)piVar22[4] < puVar9) goto LAB_0c8a4628;
            piVar22[3] = (int)puVar9;
            *puVar13 = uVar8;
          }
        }
        pbVar7 = pbVar16;
      } while ((uint)((int)pbVar16 - (int)unaff_r6) < uVar17);
    }
    puVar13 = (undefined1 *)piVar22[3];
    puVar9 = puVar13 + 1;
  } while ((undefined1 *)piVar22[4] < puVar9);
  piVar22[3] = (int)puVar9;
  *puVar13 = 0x22;
  if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) goto LAB_0c8a4ce8;
  goto LAB_0c8a4702;
LAB_0c8a51de:
  FUN_0c124180(0x2cc8ebc0,0xe5,0);
LAB_0c8a51e8:
  pbVar12 = (byte *)0x0;
  FUN_0c124180(0x2cc8eb74,0x90);
LAB_0c8a51f2:
  unaff_r4 = pbVar7 + 1;
  *pbVar7 = (char)unaff_r6 + 0x30;
LAB_0c8a4fd8:
  pbVar16 = unaff_r4 + 8;
  uVar27 = ((uint)puVar21 / 10000) / 100;
  uVar17 = ((uint)puVar21 % 10000) / 100;
  uVar25 = ((uint)puVar21 / 10000) % 100;
  puVar9 = (undefined1 *)(((uint)puVar21 % 10000) % 100);
  bVar1 = *(byte *)(uVar27 * 2 + 0x2cda2f10);
  unaff_r10 = (undefined1 *)(uint)bVar1;
  *unaff_r4 = bVar1;
  unaff_r4[1] = *(byte *)(uVar27 * 2 + 0x2cda2f11);
  unaff_r4[2] = *(byte *)(uVar25 * 2 + 0x2cda2f10);
  unaff_r4[3] = *(byte *)(uVar25 * 2 + 0x2cda2f11);
  unaff_r4[4] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
  bVar1 = *(byte *)(uVar17 * 2 + 0x2cda2f11);
  unaff_r6 = (byte *)(uint)bVar1;
  unaff_r4[5] = bVar1;
  unaff_r4[6] = *(byte *)((int)puVar9 * 2 + 0x2cda2f10);
  unaff_r4[7] = *(byte *)((int)puVar9 * 2 + 0x2cda2f11);
  goto LAB_0c8a4c90;
}


