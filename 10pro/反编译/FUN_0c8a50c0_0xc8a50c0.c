// FUN_0c8a50c0 @ 0xc8a50c0  (thumb)

void FUN_0c8a50c0(undefined4 param_1,undefined4 param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  byte *unaff_r4;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined1 *puVar21;
  byte *unaff_r6;
  uint uVar22;
  undefined4 *unaff_r7;
  char *pcVar23;
  byte *unaff_r8;
  int *unaff_r9;
  undefined1 *unaff_r10;
  uint unaff_r11;
  char *pcVar24;
  byte *pbVar25;
  uint uVar26;
  char cVar27;
  uint uVar28;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar29;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      if (param_3 < 100000000) {
        unaff_r8 = (byte *)0x64;
        uVar26 = (param_3 / 10000) / 100;
        uVar22 = (param_3 / 10000) % 100;
        uVar20 = (param_3 % 10000) / 100;
        unaff_r6 = (byte *)((param_3 % 10000) % 100);
        if (param_3 < 10000000) {
          if (999999 < param_3) goto LAB_0c8a558c;
          pbVar5 = param_4;
          if (99999 < param_3) goto LAB_0c8a5596;
        }
        else {
          *param_4 = *(byte *)(uVar26 * 2 + 0x2cda2f10);
          param_4 = param_4 + 1;
LAB_0c8a558c:
          *param_4 = *(byte *)(uVar26 * 2 + 0x2cda2f11);
          pbVar5 = param_4 + 1;
LAB_0c8a5596:
          param_4 = pbVar5 + 1;
          *pbVar5 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
        }
        pbVar14 = param_4 + 5;
        *param_4 = *(byte *)(uVar22 * 2 + 0x2cda2f11);
        bVar1 = *(byte *)(uVar20 * 2 + 0x2cda2f10);
        puVar21 = (undefined1 *)(uint)bVar1;
        param_4[1] = bVar1;
        param_4[2] = *(byte *)(uVar20 * 2 + 0x2cda2f11);
        param_4[3] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
        param_4[4] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
      }
      else {
        if (param_3 < 1000000000) {
          pbVar5 = param_4 + 1;
          *param_4 = (char)(param_3 / 100000000) + 0x30;
        }
        else {
          pbVar5 = param_4 + 2;
          *param_4 = *(byte *)((param_3 / 100000000) * 2 + 0x2cda2f10);
          param_4[1] = *(byte *)((param_3 / 100000000) * 2 + 0x2cda2f11);
        }
        uVar22 = (param_3 % 100000000) / 10000;
        uVar20 = (param_3 % 100000000) % 10000;
        pbVar14 = pbVar5 + 8;
        uVar28 = uVar22 / 100;
        uVar26 = uVar20 / 100;
        uVar22 = uVar22 % 100;
        puVar21 = (undefined1 *)(uVar20 % 100);
        bVar1 = *(byte *)(uVar28 * 2 + 0x2cda2f10);
        unaff_r8 = (byte *)(uint)bVar1;
        *pbVar5 = bVar1;
        pbVar5[1] = *(byte *)(uVar28 * 2 + 0x2cda2f11);
        pbVar5[2] = *(byte *)(uVar22 * 2 + 0x2cda2f10);
        pbVar5[3] = *(byte *)(uVar22 * 2 + 0x2cda2f11);
        pbVar5[4] = *(byte *)(uVar26 * 2 + 0x2cda2f10);
        bVar1 = *(byte *)(uVar26 * 2 + 0x2cda2f11);
        unaff_r6 = (byte *)(uint)bVar1;
        pbVar5[5] = bVar1;
        pbVar5[6] = *(byte *)((int)puVar21 * 2 + 0x2cda2f10);
        pbVar5[7] = *(byte *)((int)puVar21 * 2 + 0x2cda2f11);
      }
    }
    else {
      puVar21 = (undefined1 *)(param_3 % 100);
      if (param_3 < 1000) {
        if (99 < param_3) goto LAB_0c8a53cc;
        pbVar5 = param_4;
        if (9 < param_3) goto LAB_0c8a53d6;
      }
      else {
        *param_4 = *(byte *)((param_3 / 100) * 2 + 0x2cda2f10);
        param_4 = param_4 + 1;
LAB_0c8a53cc:
        *param_4 = *(byte *)((param_3 / 100) * 2 + 0x2cda2f11);
        pbVar5 = param_4 + 1;
LAB_0c8a53d6:
        param_4 = pbVar5 + 1;
        *pbVar5 = *(byte *)((int)puVar21 * 2 + 0x2cda2f10);
      }
      pbVar14 = param_4 + 1;
      *param_4 = *(byte *)((int)puVar21 * 2 + 0x2cda2f11);
    }
    uVar20 = 0xb - ((int)pbVar14 - (int)unaff_r4);
    if ((uint)(unaff_r9[3] - unaff_r9[2]) < uVar20) goto LAB_0c8a5054;
    iVar15 = unaff_r7[3];
    unaff_r9[3] = unaff_r9[3] - uVar20;
    uVar20 = iVar15 + 1U & 0xffff;
    iVar15 = *(int *)(unaff_r11 + 0x2a0);
    unaff_r7[3] = uVar20;
    puVar9 = *(undefined4 **)(unaff_r10 + iVar15 + 0xc);
    if ((uint)(*(int *)(unaff_r10 + iVar15 + 0x10) - (int)puVar9 >> 2) <= uVar20) goto LAB_0c8a5194;
LAB_0c8a508a:
    param_3 = puVar9[uVar20];
    if (*(char *)(unaff_r7 + 0x1a) != '\0') {
      FUN_0c124180(0x2cc8ebc0,0x1c4,0);
      goto LAB_0c8a56c8;
    }
    *(undefined1 *)(unaff_r7 + 0x1a) = 1;
    unaff_r4 = (byte *)unaff_r9[3];
    pbVar14 = (byte *)unaff_r9[4];
    pbVar5 = unaff_r4 + 0xb;
    if (pbVar14 < pbVar5) {
      iVar15 = unaff_r9[2];
      if (iVar15 == 0) {
        if (*unaff_r9 == 0) {
          iVar13 = FUN_0c689664(1);
          iVar15 = unaff_r9[2];
          unaff_r4 = (byte *)unaff_r9[3];
          *unaff_r9 = iVar13;
          unaff_r9[1] = iVar13;
        }
        pbVar14 = (byte *)unaff_r9[5];
      }
      else {
        pbVar14 = pbVar14 + (((uint)(pbVar14 + (1 - iVar15)) >> 1) - iVar15);
      }
      iVar13 = (int)unaff_r4 - iVar15;
      pbVar5 = (byte *)(iVar13 + 0xb);
      if ((byte *)(iVar13 + 0xb) < pbVar14) {
        pbVar5 = pbVar14;
      }
      if (pbVar5 == (byte *)0x0) {
        aod_alarm_cb();
        unaff_r9[2] = 0;
        unaff_r9[3] = iVar13;
        unaff_r9[4] = 0;
        unaff_r6 = (byte *)0x0;
      }
      else {
        iVar15 = power_event_report_callback(iVar15,pbVar5);
        unaff_r4 = (byte *)(iVar13 + iVar15);
        unaff_r6 = pbVar5 + iVar15;
        pbVar5 = unaff_r4 + 0xb;
        unaff_r9[2] = iVar15;
        unaff_r9[3] = (int)unaff_r4;
        unaff_r9[4] = (int)unaff_r6;
        if (pbVar5 <= unaff_r6) goto LAB_0c8a50ae;
      }
LAB_0c8a4628:
      FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8a4632:
      puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
      puVar21 = puVar11 + 1;
      if (puVar21 <= *(undefined1 **)(unaff_r6 + 0x10)) {
        *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
        *puVar11 = 0x22;
        uVar3 = func_0x0c4c8a58((uint)*(uint3 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 7),0xff);
        unaff_r7[5] = uVar3;
        FUN_0c971258(unaff_r7 + 6);
        if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) {
          unaff_r6 = (byte *)unaff_r7[8];
        }
        else {
          unaff_r6 = (byte *)((int)unaff_r7 + 0x19);
        }
        pbVar5 = unaff_r6;
        if (*unaff_r6 == 0) {
          iVar15 = 2;
          uVar20 = 0;
        }
        else {
          do {
            pbVar5 = pbVar5 + 1;
          } while (*pbVar5 != 0);
          uVar20 = (int)pbVar5 - (int)unaff_r6;
          iVar15 = uVar20 * 6 + 2;
        }
        FUN_0c7ba088(unaff_r7 + 0x12,5);
        piVar18 = (int *)unaff_r7[0x12];
        puVar11 = (undefined1 *)piVar18[3];
        puVar21 = (undefined1 *)piVar18[4];
        if (puVar21 < puVar11 + iVar15) {
          iVar13 = piVar18[2];
          if (iVar13 == 0) {
            if (*piVar18 == 0) {
              iVar6 = FUN_0c689664(1);
              iVar13 = piVar18[2];
              puVar11 = (undefined1 *)piVar18[3];
              *piVar18 = iVar6;
              piVar18[1] = iVar6;
            }
            puVar21 = (undefined1 *)piVar18[5];
          }
          else {
            puVar21 = puVar21 + (((uint)(puVar21 + (1 - iVar13)) >> 1) - iVar13);
          }
          puVar4 = puVar11 + (iVar15 - iVar13);
          if (puVar11 + (iVar15 - iVar13) < puVar21) {
            puVar4 = puVar21;
          }
          if (puVar4 == (undefined1 *)0x0) {
            aod_alarm_cb();
            iVar15 = 0;
          }
          else {
            iVar15 = power_event_report_callback(iVar13,puVar4);
          }
          puVar11 = puVar11 + (iVar15 - iVar13);
          puVar21 = puVar4 + iVar15;
          piVar18[2] = iVar15;
          piVar18[3] = (int)puVar11;
          piVar18[4] = (int)puVar21;
        }
        if (puVar11 + 1 <= puVar21) {
          piVar18[3] = (int)(puVar11 + 1);
          *puVar11 = 0x22;
          pbVar5 = unaff_r6;
          if (uVar20 != 0) {
            do {
              pbVar14 = pbVar5 + 1;
              bVar1 = *pbVar5;
              pbVar5 = (byte *)piVar18[3];
              cVar27 = *(char *)(bVar1 + 0x2cda2dc4);
              pbVar25 = pbVar5 + 1;
              if (cVar27 == '\0') {
                if ((byte *)piVar18[4] < pbVar25) goto LAB_0c8a4628;
                piVar18[3] = (int)pbVar25;
                *pbVar5 = bVar1;
              }
              else {
                if ((byte *)piVar18[4] < pbVar25) goto LAB_0c8a4628;
                piVar18[3] = (int)pbVar25;
                *pbVar5 = 0x5c;
                pcVar24 = (char *)piVar18[3];
                pcVar23 = pcVar24 + 1;
                if ((char *)piVar18[4] < pcVar23) goto LAB_0c8a4628;
                piVar18[3] = (int)pcVar23;
                *pcVar24 = cVar27;
                if (cVar27 == 'u') {
                  puVar21 = (undefined1 *)piVar18[3];
                  puVar11 = puVar21 + 1;
                  if ((undefined1 *)piVar18[4] < puVar11) goto LAB_0c8a4628;
                  piVar18[3] = (int)puVar11;
                  *puVar21 = 0x30;
                  puVar11 = (undefined1 *)piVar18[3];
                  puVar21 = puVar11 + 1;
                  if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                  piVar18[3] = (int)puVar21;
                  *puVar11 = 0x30;
                  puVar11 = (undefined1 *)piVar18[3];
                  uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                  puVar21 = puVar11 + 1;
                  if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                  piVar18[3] = (int)puVar21;
                  *puVar11 = uVar8;
                  uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                  puVar11 = (undefined1 *)piVar18[3];
                  puVar21 = puVar11 + 1;
                  if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                  piVar18[3] = (int)puVar21;
                  *puVar11 = uVar8;
                }
              }
              pbVar5 = pbVar14;
            } while ((uint)((int)pbVar14 - (int)unaff_r6) < uVar20);
          }
          puVar11 = (undefined1 *)piVar18[3];
          puVar21 = puVar11 + 1;
          if (puVar21 <= (undefined1 *)piVar18[4]) {
            piVar18[3] = (int)puVar21;
            *puVar11 = 0x22;
            if ((int)((uint)*(byte *)(unaff_r7 + 6) << 0x1f) < 0) goto LAB_0c8a4ce8;
LAB_0c8a4702:
            pcVar23 = (char *)0x2cca6ba0;
            do {
              pcVar24 = pcVar23;
              pcVar23 = pcVar24 + 1;
            } while (*pcVar23 != '\0');
            pbVar5 = (byte *)(pcVar24 + -0x2cca6b9f);
            FUN_0c7ba088(unaff_r7 + 0x12,5);
            unaff_r6 = (byte *)unaff_r7[0x12];
            iVar15 = (int)pbVar5 * 6 + 2;
            puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
            puVar11 = *(undefined1 **)(unaff_r6 + 0x10);
            if (puVar11 < puVar21 + iVar15) {
              iVar13 = *(int *)(unaff_r6 + 8);
              if (iVar13 == 0) {
                if (*(int *)unaff_r6 == 0) {
                  uVar3 = FUN_0c689664(1);
                  iVar13 = *(int *)(unaff_r6 + 8);
                  puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
                  *(undefined4 *)unaff_r6 = uVar3;
                  *(undefined4 *)(unaff_r6 + 4) = uVar3;
                }
                puVar11 = *(undefined1 **)(unaff_r6 + 0x14);
              }
              else {
                puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar13)) >> 1) - iVar13);
              }
              puVar4 = (undefined1 *)(iVar15 + ((int)puVar21 - iVar13));
              if (puVar4 < puVar11) {
                puVar4 = puVar11;
              }
              unaff_r7[2] = (int)puVar21 - iVar13;
              if (puVar4 == (undefined1 *)0x0) {
                aod_alarm_cb();
                iVar13 = unaff_r7[2];
                iVar15 = 0;
              }
              else {
                iVar15 = power_event_report_callback(iVar13,puVar4);
                iVar13 = unaff_r7[2];
              }
              puVar21 = (undefined1 *)(iVar13 + iVar15);
              puVar11 = puVar4 + iVar15;
              *(int *)(unaff_r6 + 8) = iVar15;
              *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
              *(undefined1 **)(unaff_r6 + 0x10) = puVar11;
            }
            if (puVar11 < puVar21 + 1) goto LAB_0c8a4628;
            *(undefined1 **)(unaff_r6 + 0xc) = puVar21 + 1;
            *puVar21 = 0x22;
            if (pbVar5 != (byte *)0x0) {
              cVar27 = '\0';
              pbVar14 = (byte *)0x2cca6ba0;
              while( true ) {
                pbVar25 = *(byte **)(unaff_r6 + 0xc);
                bVar1 = *pbVar14;
                pbVar12 = pbVar25 + 1;
                if (cVar27 == '\0') {
                  if (*(byte **)(unaff_r6 + 0x10) < pbVar12) goto LAB_0c8a4628;
                  *(byte **)(unaff_r6 + 0xc) = pbVar12;
                  *pbVar25 = bVar1;
                }
                else {
                  if (*(byte **)(unaff_r6 + 0x10) < pbVar12) goto LAB_0c8a4628;
                  *(byte **)(unaff_r6 + 0xc) = pbVar12;
                  *pbVar25 = 0x5c;
                  pcVar24 = *(char **)(unaff_r6 + 0xc);
                  pcVar23 = pcVar24 + 1;
                  if (*(char **)(unaff_r6 + 0x10) < pcVar23) goto LAB_0c8a4628;
                  *(char **)(unaff_r6 + 0xc) = pcVar23;
                  *pcVar24 = cVar27;
                  if (cVar27 == 'u') {
                    puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
                    puVar21 = puVar11 + 1;
                    if (*(undefined1 **)(unaff_r6 + 0x10) < puVar21) goto LAB_0c8a4628;
                    *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
                    *puVar11 = 0x30;
                    puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
                    puVar21 = puVar11 + 1;
                    if (*(undefined1 **)(unaff_r6 + 0x10) < puVar21) goto LAB_0c8a4628;
                    *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
                    *puVar11 = 0x30;
                    puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
                    uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                    puVar11 = puVar21 + 1;
                    if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto LAB_0c8a4628;
                    *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
                    *puVar21 = uVar8;
                    uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                    puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
                    puVar11 = puVar21 + 1;
                    if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto LAB_0c8a4628;
                    *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
                    *puVar21 = uVar8;
                  }
                }
                if (pbVar5 <= pbVar14 + -0x2cca6b9f) break;
                cVar27 = *(char *)(pbVar14[1] + 0x2cda2dc4);
                pbVar14 = pbVar14 + 1;
              }
            }
            puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
            puVar21 = puVar11 + 1;
            if (*(undefined1 **)(unaff_r6 + 0x10) < puVar21) goto LAB_0c8a4628;
            *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
            *puVar11 = 0x22;
            uVar3 = func_0x0c4c8a58(*(undefined4 *)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 4),
                                    0xff);
            unaff_r7[5] = uVar3;
            FUN_0c971258(unaff_r7 + 9);
            if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
              unaff_r6 = (byte *)unaff_r7[0xb];
            }
            else {
              unaff_r6 = (byte *)((int)unaff_r7 + 0x25);
            }
            unaff_r4 = (byte *)(uint)*unaff_r6;
            pbVar5 = unaff_r6;
            if (unaff_r4 == (byte *)0x0) goto LAB_0c8a519e;
            do {
              pbVar5 = pbVar5 + 1;
            } while (*pbVar5 != 0);
            unaff_r4 = pbVar5 + -(int)unaff_r6;
            iVar15 = (int)unaff_r4 * 6 + 2;
            while( true ) {
              FUN_0c7ba088(unaff_r7 + 0x12,5);
              piVar18 = (int *)unaff_r7[0x12];
              puVar11 = (undefined1 *)piVar18[3];
              puVar21 = (undefined1 *)piVar18[4];
              if (puVar21 < puVar11 + iVar15) {
                iVar13 = piVar18[2];
                if (iVar13 == 0) {
                  if (*piVar18 == 0) {
                    iVar6 = FUN_0c689664(1);
                    iVar13 = piVar18[2];
                    puVar11 = (undefined1 *)piVar18[3];
                    *piVar18 = iVar6;
                    piVar18[1] = iVar6;
                  }
                  puVar21 = (undefined1 *)piVar18[5];
                }
                else {
                  puVar21 = puVar21 + (((uint)(puVar21 + (1 - iVar13)) >> 1) - iVar13);
                }
                iVar6 = (int)puVar11 - iVar13;
                puVar4 = (undefined1 *)(iVar15 + iVar6);
                if ((undefined1 *)(iVar15 + iVar6) < puVar21) {
                  puVar4 = puVar21;
                }
                if (puVar4 == (undefined1 *)0x0) {
                  aod_alarm_cb();
                  piVar18[2] = 0;
                  piVar18[3] = iVar6;
                  piVar18[4] = 0;
                  goto LAB_0c8a4628;
                }
                iVar15 = power_event_report_callback(iVar13,puVar4);
                puVar11 = (undefined1 *)(iVar15 + iVar6);
                puVar21 = puVar4 + iVar15;
                piVar18[2] = iVar15;
                piVar18[3] = (int)puVar11;
                piVar18[4] = (int)puVar21;
              }
              if (puVar21 < puVar11 + 1) goto LAB_0c8a4628;
              piVar18[3] = (int)(puVar11 + 1);
              *puVar11 = 0x22;
              pbVar5 = unaff_r6;
              if (unaff_r4 != (byte *)0x0) {
                do {
                  pbVar14 = pbVar5 + 1;
                  bVar1 = *pbVar5;
                  pbVar5 = (byte *)piVar18[3];
                  cVar27 = *(char *)(bVar1 + 0x2cda2dc4);
                  pbVar25 = pbVar5 + 1;
                  if (cVar27 == '\0') {
                    if ((byte *)piVar18[4] < pbVar25) goto LAB_0c8a4628;
                    piVar18[3] = (int)pbVar25;
                    *pbVar5 = bVar1;
                  }
                  else {
                    if ((byte *)piVar18[4] < pbVar25) goto LAB_0c8a4628;
                    piVar18[3] = (int)pbVar25;
                    *pbVar5 = 0x5c;
                    pcVar24 = (char *)piVar18[3];
                    pcVar23 = pcVar24 + 1;
                    if ((char *)piVar18[4] < pcVar23) goto LAB_0c8a4628;
                    piVar18[3] = (int)pcVar23;
                    *pcVar24 = cVar27;
                    if (cVar27 == 'u') {
                      puVar21 = (undefined1 *)piVar18[3];
                      puVar11 = puVar21 + 1;
                      if ((undefined1 *)piVar18[4] < puVar11) goto LAB_0c8a4628;
                      piVar18[3] = (int)puVar11;
                      *puVar21 = 0x30;
                      puVar11 = (undefined1 *)piVar18[3];
                      puVar21 = puVar11 + 1;
                      if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                      piVar18[3] = (int)puVar21;
                      *puVar11 = 0x30;
                      puVar11 = (undefined1 *)piVar18[3];
                      uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                      puVar21 = puVar11 + 1;
                      if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                      piVar18[3] = (int)puVar21;
                      *puVar11 = uVar8;
                      uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                      puVar11 = (undefined1 *)piVar18[3];
                      puVar21 = puVar11 + 1;
                      if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                      piVar18[3] = (int)puVar21;
                      *puVar11 = uVar8;
                    }
                  }
                  pbVar5 = pbVar14;
                } while (pbVar14 + -(int)unaff_r6 < unaff_r4);
              }
              puVar11 = (undefined1 *)piVar18[3];
              puVar21 = puVar11 + 1;
              if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
              piVar18[3] = (int)puVar21;
              *puVar11 = 0x22;
              if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
                FUN_0c688864(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
              }
              unaff_r4 = (byte *)0x2cb47da8;
              do {
                pbVar5 = unaff_r4;
                unaff_r4 = pbVar5 + 1;
              } while (*unaff_r4 != 0);
              FUN_0c7ba088(unaff_r7 + 0x12,5);
              FUN_0c89fc2c(unaff_r7 + 0x12,0x2cb47da8,pbVar5 + -0x2cb47da7);
              FUN_0c7ba088(unaff_r7 + 0x12,4);
              puVar19 = (undefined4 *)unaff_r7[0x16];
              pbVar5 = (byte *)unaff_r7[0x17];
              unaff_r8 = (byte *)(puVar19 + 2);
              if (pbVar5 < unaff_r8) {
                unaff_r6 = (byte *)unaff_r7[0x15];
                if (unaff_r6 == (byte *)0x0) {
                  if (unaff_r7[0x13] == 0) {
                    uVar3 = FUN_0c689664(1);
                    unaff_r7[0x13] = uVar3;
                    unaff_r7[0x14] = uVar3;
                  }
                  pbVar5 = (byte *)unaff_r7[0x18];
                }
                else {
                  pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6);
                }
                pbVar14 = (byte *)((int)puVar19 + (8 - (int)unaff_r6));
                if (pbVar14 < pbVar5) {
                  pbVar14 = pbVar5;
                }
                if (pbVar14 == (byte *)0x0) {
                  aod_alarm_cb(unaff_r6);
                  goto LAB_0c8a4628;
                }
                iVar15 = power_event_report_callback(unaff_r6,pbVar14);
                puVar19 = (undefined4 *)((int)puVar19 + (iVar15 - (int)unaff_r6));
                unaff_r4 = pbVar14 + iVar15;
                unaff_r8 = (byte *)(puVar19 + 2);
                unaff_r7[0x15] = iVar15;
                unaff_r7[0x16] = puVar19;
                unaff_r7[0x17] = unaff_r4;
                if (unaff_r4 < unaff_r8) goto LAB_0c8a4628;
              }
              unaff_r7[0x16] = unaff_r8;
              if (puVar19 != (undefined4 *)0x0) {
                *puVar19 = 0;
                *(undefined1 *)(puVar19 + 1) = 1;
              }
              unaff_r9 = (int *)unaff_r7[0x12];
              puVar21 = (undefined1 *)render_sport_end_anim_view(unaff_r9);
              *puVar21 = 0x5b;
              puVar9 = *(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0xc);
              uVar20 = (int)unaff_r8 - (int)unaff_r7[0x15];
              if (*(undefined4 **)(unaff_r10 + *(int *)(unaff_r11 + 0x2a0) + 0x10) != puVar9) break;
              if (7 < uVar20) {
LAB_0c8a525e:
                if (unaff_r8[-4] == 0) goto LAB_0c8a51de;
                unaff_r7[0x16] = puVar19;
                puVar21 = (undefined1 *)render_sport_end_anim_view(unaff_r9);
                unaff_r8 = (byte *)0x2cb35684;
                *puVar21 = 0x5d;
                pcVar23 = (char *)0x2cb35684;
                do {
                  pcVar24 = pcVar23;
                  pcVar23 = pcVar24 + 1;
                } while (*pcVar23 != '\0');
                unaff_r6 = (byte *)(pcVar24 + -0x2cb35683);
                FUN_0c7ba088(unaff_r7 + 0x12,5);
                piVar18 = (int *)unaff_r7[0x12];
                unaff_r9 = (int *)((int)unaff_r6 * 6 + 2);
                puVar21 = (undefined1 *)piVar18[3];
                puVar11 = (undefined1 *)piVar18[4];
                if (puVar11 < puVar21 + (int)unaff_r9) {
                  iVar15 = piVar18[2];
                  if (iVar15 == 0) {
                    if (*piVar18 == 0) {
                      iVar13 = FUN_0c689664(1);
                      iVar15 = piVar18[2];
                      puVar21 = (undefined1 *)piVar18[3];
                      *piVar18 = iVar13;
                      piVar18[1] = iVar13;
                    }
                    piVar16 = (int *)piVar18[5];
                  }
                  else {
                    piVar16 = (int *)(puVar11 + (((uint)(puVar11 + (1 - iVar15)) >> 1) - iVar15));
                  }
                  unaff_r7[2] = (int)puVar21 - iVar15;
                  unaff_r9 = (int *)(((int)puVar21 - iVar15) + (int)unaff_r9);
                  if (unaff_r9 < piVar16) {
                    unaff_r9 = piVar16;
                  }
                  if (unaff_r9 == (int *)0x0) {
                    aod_alarm_cb();
                    iVar15 = 0;
                  }
                  else {
                    iVar15 = power_event_report_callback(iVar15,unaff_r9);
                  }
                  puVar11 = (undefined1 *)(iVar15 + (int)unaff_r9);
                  puVar21 = (undefined1 *)(unaff_r7[2] + iVar15);
                  piVar18[2] = iVar15;
                  piVar18[3] = (int)puVar21;
                  piVar18[4] = (int)puVar11;
                }
                if (puVar21 + 1 <= puVar11) {
                  piVar18[3] = (int)(puVar21 + 1);
                  *puVar21 = 0x22;
                  if (unaff_r6 != (byte *)0x0) {
                    cVar27 = '\0';
                    pbVar5 = (byte *)0x2cb35684;
                    while( true ) {
                      pbVar25 = (byte *)piVar18[3];
                      bVar1 = *pbVar5;
                      pbVar14 = pbVar25 + 1;
                      if (cVar27 == '\0') {
                        if ((byte *)piVar18[4] < pbVar14) goto LAB_0c8a4628;
                        piVar18[3] = (int)pbVar14;
                        *pbVar25 = bVar1;
                      }
                      else {
                        if ((byte *)piVar18[4] < pbVar14) goto LAB_0c8a4628;
                        piVar18[3] = (int)pbVar14;
                        *pbVar25 = 0x5c;
                        pcVar24 = (char *)piVar18[3];
                        pcVar23 = pcVar24 + 1;
                        if ((char *)piVar18[4] < pcVar23) goto LAB_0c8a4628;
                        piVar18[3] = (int)pcVar23;
                        *pcVar24 = cVar27;
                        if (cVar27 == 'u') {
                          puVar11 = (undefined1 *)piVar18[3];
                          puVar21 = puVar11 + 1;
                          if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                          piVar18[3] = (int)puVar21;
                          *puVar11 = 0x30;
                          puVar11 = (undefined1 *)piVar18[3];
                          puVar21 = puVar11 + 1;
                          if ((undefined1 *)piVar18[4] < puVar21) goto LAB_0c8a4628;
                          piVar18[3] = (int)puVar21;
                          *puVar11 = 0x30;
                          pbVar14 = (byte *)piVar18[3];
                          bVar2 = *(byte *)((bVar1 >> 4) + 0x2cda2ec4);
                          unaff_r9 = (int *)(uint)bVar2;
                          pbVar25 = pbVar14 + 1;
                          if ((byte *)piVar18[4] < pbVar25) goto LAB_0c8a4628;
                          piVar18[3] = (int)pbVar25;
                          *pbVar14 = bVar2;
                          uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                          puVar21 = (undefined1 *)piVar18[3];
                          puVar11 = puVar21 + 1;
                          if ((undefined1 *)piVar18[4] < puVar11) goto LAB_0c8a4628;
                          piVar18[3] = (int)puVar11;
                          *puVar21 = uVar8;
                        }
                      }
                      if (unaff_r6 <= pbVar5 + -0x2cb35683) break;
                      cVar27 = *(char *)(pbVar5[1] + 0x2cda2dc4);
                      pbVar5 = pbVar5 + 1;
                    }
                  }
                  puVar11 = (undefined1 *)piVar18[3];
                  puVar21 = puVar11 + 1;
                  if (puVar21 <= (undefined1 *)piVar18[4]) {
                    piVar18[3] = (int)puVar21;
                    *puVar11 = 0x22;
                    if (unaff_r10[*(int *)(unaff_r11 + 0x2a0) + 0x18] == '\0') {
                      FUN_0c7ba088(unaff_r7 + 0x12,1);
                      unaff_r4 = (byte *)unaff_r7[0x12];
                      puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                      puVar21 = *(undefined1 **)(unaff_r4 + 0x10);
                      if (puVar21 < puVar11 + 5) goto LAB_0c8a57f0;
                      while( true ) {
                        if (puVar21 < puVar11 + 1) goto LAB_0c8a4628;
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar11 + 1;
                        *puVar11 = 0x66;
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = puVar11 + 1;
                        if (*(undefined1 **)(unaff_r4 + 0x10) < puVar21) goto LAB_0c8a4628;
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar21;
                        *puVar11 = 0x61;
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = puVar11 + 1;
                        if (*(undefined1 **)(unaff_r4 + 0x10) < puVar21) goto LAB_0c8a4628;
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar21;
                        *puVar11 = 0x6c;
                        puVar21 = *(undefined1 **)(unaff_r4 + 0xc);
                        if (*(undefined1 **)(unaff_r4 + 0x10) < puVar21 + 1) goto LAB_0c8a4628;
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar21 + 1;
                        uVar8 = 0x73;
LAB_0c8a4956:
                        *puVar21 = uVar8;
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = puVar11 + 1;
                        if (*(undefined1 **)(unaff_r4 + 0x10) < puVar21) goto LAB_0c8a4628;
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar21;
                        *puVar11 = 0x65;
                        iVar15 = unaff_r7[0x16];
                        if ((uint)(iVar15 - unaff_r7[0x15]) < 8) break;
                        if (*(char *)(iVar15 + -4) == '\0') goto code_r0x0c8a4980;
                        FUN_0c124180(0x2cc8ebc0,0xd7,0);
LAB_0c8a57f0:
                        sport_stop_cb(unaff_r4,5);
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = *(undefined1 **)(unaff_r4 + 0x10);
                      }
                      FUN_0c124180(0x2cc8ebc0,0xd6,0);
LAB_0c8a5752:
                      unaff_r7[3] = unaff_r10;
                      aod_alarm_cb();
                      iVar13 = unaff_r7[3];
                      unaff_r9[3] = iVar15;
                      unaff_r9[4] = iVar13;
                      unaff_r9[2] = iVar13;
                    }
                    else {
                      FUN_0c7ba088(unaff_r7 + 0x12,2);
                      unaff_r4 = (byte *)unaff_r7[0x12];
                      puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                      puVar21 = *(undefined1 **)(unaff_r4 + 0x10);
                      if (puVar21 < puVar11 + 4) {
                        sport_stop_cb(unaff_r4,4);
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = *(undefined1 **)(unaff_r4 + 0x10);
                      }
                      if (puVar11 + 1 <= puVar21) {
                        *(undefined1 **)(unaff_r4 + 0xc) = puVar11 + 1;
                        *puVar11 = 0x74;
                        puVar11 = *(undefined1 **)(unaff_r4 + 0xc);
                        puVar21 = puVar11 + 1;
                        if (puVar21 <= *(undefined1 **)(unaff_r4 + 0x10)) {
                          *(undefined1 **)(unaff_r4 + 0xc) = puVar21;
                          *puVar11 = 0x72;
                          puVar21 = *(undefined1 **)(unaff_r4 + 0xc);
                          if (puVar21 + 1 <= *(undefined1 **)(unaff_r4 + 0x10)) {
                            *(undefined1 **)(unaff_r4 + 0xc) = puVar21 + 1;
                            uVar8 = 0x75;
                            goto LAB_0c8a4956;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0c8a4628;
              }
LAB_0c8a5194:
              FUN_0c124180(0x2cc8ebc0,0xe4,0);
LAB_0c8a519e:
              iVar15 = 2;
            }
            if (unaff_r8 != (byte *)unaff_r7[0x15]) {
              unaff_r4 = (byte *)*puVar9;
              if (uVar20 < 8) goto LAB_0c8a51e8;
              unaff_r7[1] = unaff_r11;
              unaff_r7[2] = unaff_r10;
              unaff_r11 = 0;
              uVar20 = *(uint *)(unaff_r8 + -8);
              unaff_r6 = (byte *)(uint)unaff_r8[-4];
              *unaff_r7 = puVar19;
              if (uVar20 == 0) goto LAB_0c8a4cd8;
              goto LAB_0c8a4bf8;
            }
            uVar20 = 0;
            unaff_r7[3] = 0;
            goto LAB_0c8a508a;
          }
        }
      }
      goto LAB_0c8a4628;
    }
LAB_0c8a50ae:
    unaff_r9[3] = (int)pbVar5;
    param_4 = unaff_r4;
    if ((int)param_3 < 0) {
      param_3 = -param_3;
      *unaff_r4 = 0x2d;
      param_4 = unaff_r4 + 1;
    }
    in_CY = 0x270e < param_3;
    in_ZR = param_3 == 9999;
  } while( true );
code_r0x0c8a4980:
  puVar19 = (undefined4 *)(iVar15 + -8);
  unaff_r7[0x16] = puVar19;
  puVar21 = (undefined1 *)render_sport_end_anim_view(unaff_r4);
  *puVar21 = 0x7d;
  iVar6 = *(int *)(unaff_r11 + 0x2a0);
  iVar10 = *(int *)(unaff_r11 + 0x2a4);
  iVar13 = unaff_r7[3];
  unaff_r10 = unaff_r10 + 0x1c;
  unaff_r7[3] = iVar13 + 1U;
  if (iVar13 + 1U < (uint)((iVar10 - iVar6 >> 2) * -0x49249249)) goto LAB_0c8a4544;
  unaff_r6 = (byte *)unaff_r7[0x15];
  if ((uint)((int)puVar19 - (int)unaff_r6) < 8) goto LAB_0c8a5194;
  if (*(char *)(iVar15 + -0xc) != '\0') {
    puVar21 = (undefined1 *)(iVar15 + -0x10);
    unaff_r7[0x16] = puVar21;
    puVar11 = (undefined1 *)render_sport_end_anim_view(unaff_r4);
    *puVar11 = 0x5d;
    puVar11 = (undefined1 *)render_sport_end_anim_view(unaff_r7 + 0xc);
    *puVar11 = 0;
    if (unaff_r7[0xf] == unaff_r7[0xe]) goto LAB_0c8a5054;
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
LAB_0c8a51de:
  FUN_0c124180(0x2cc8ebc0,0xe5,0);
LAB_0c8a51e8:
  pbVar14 = (byte *)0x0;
  FUN_0c124180(0x2cc8eb74,0x90);
  pbVar5 = unaff_r4;
LAB_0c8a51f2:
  unaff_r4 = pbVar5 + 1;
  *pbVar5 = (char)unaff_r6 + 0x30;
LAB_0c8a4fd8:
  pbVar25 = unaff_r4 + 8;
  uVar26 = ((uint)puVar19 / 10000) / 100;
  uVar20 = ((uint)puVar19 % 10000) / 100;
  uVar22 = ((uint)puVar19 / 10000) % 100;
  puVar21 = (undefined1 *)(((uint)puVar19 % 10000) % 100);
  bVar1 = *(byte *)(uVar26 * 2 + 0x2cda2f10);
  unaff_r10 = (undefined1 *)(uint)bVar1;
  *unaff_r4 = bVar1;
  unaff_r4[1] = *(byte *)(uVar26 * 2 + 0x2cda2f11);
  unaff_r4[2] = *(byte *)(uVar22 * 2 + 0x2cda2f10);
  unaff_r4[3] = *(byte *)(uVar22 * 2 + 0x2cda2f11);
  unaff_r4[4] = *(byte *)(uVar20 * 2 + 0x2cda2f10);
  bVar1 = *(byte *)(uVar20 * 2 + 0x2cda2f11);
  unaff_r6 = (byte *)(uint)bVar1;
  unaff_r4[5] = bVar1;
  unaff_r4[6] = *(byte *)((int)puVar21 * 2 + 0x2cda2f10);
  unaff_r4[7] = *(byte *)((int)puVar21 * 2 + 0x2cda2f11);
LAB_0c8a4c90:
  uVar20 = 0xb - ((int)pbVar25 - (int)pbVar14);
  if ((uint)(unaff_r9[3] - unaff_r9[2]) < uVar20) {
LAB_0c8a5054:
    puVar11 = (undefined1 *)0x0;
    uVar29 = FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c8a505e:
    pbVar14 = (byte *)((ulonglong)uVar29 >> 0x20);
    pbVar5 = (byte *)uVar29;
    if (pbVar14 < pbVar5) {
      iVar15 = unaff_r9[2];
      if (iVar15 == 0) {
        if (*unaff_r9 == 0) {
          iVar13 = FUN_0c689664(1);
          iVar15 = unaff_r9[2];
          puVar11 = (undefined1 *)unaff_r9[3];
          *unaff_r9 = iVar13;
          unaff_r9[1] = iVar13;
        }
        pbVar14 = (byte *)unaff_r9[5];
      }
      else {
        pbVar14 = pbVar14 + (((uint)(pbVar14 + (1 - iVar15)) >> 1) - iVar15);
      }
      iVar13 = (int)puVar11 - iVar15;
      pbVar5 = (byte *)(iVar13 + 1);
      if ((byte *)(iVar13 + 1) < pbVar14) {
        pbVar5 = pbVar14;
      }
      if (pbVar5 == (byte *)0x0) {
        aod_alarm_cb();
        unaff_r9[3] = iVar13;
        unaff_r9[4] = 0;
        unaff_r9[2] = 0;
        unaff_r6 = (byte *)0x0;
        goto LAB_0c8a4628;
      }
      iVar15 = power_event_report_callback(iVar15,pbVar5);
      puVar21 = (undefined1 *)(iVar13 + iVar15);
      unaff_r6 = pbVar5 + iVar15;
      unaff_r9[2] = iVar15;
      unaff_r9[3] = (int)puVar21;
      pbVar5 = puVar21 + 1;
      unaff_r9[4] = (int)unaff_r6;
      if (unaff_r6 < pbVar5) goto LAB_0c8a4628;
    }
    unaff_r9[3] = (int)pbVar5;
    *puVar21 = 0x2c;
LAB_0c8a4c1c:
    uVar20 = *(uint *)(unaff_r8 + -8);
    pbVar25 = unaff_r4;
    if ((unaff_r8[-4] == 0) && (-1 < (int)(uVar20 << 0x1f))) goto LAB_0c8a4cdc;
LAB_0c8a4c2a:
    *(uint *)(unaff_r8 + -8) = uVar20 + 1;
    pbVar14 = (byte *)unaff_r9[3];
    pbVar5 = (byte *)unaff_r9[4];
    pbVar12 = pbVar14 + 0xb;
    if (pbVar5 < pbVar12) {
      iVar15 = unaff_r9[2];
      if (iVar15 == 0) {
        if (*unaff_r9 == 0) {
          iVar13 = FUN_0c689664(1);
          iVar15 = unaff_r9[2];
          pbVar14 = (byte *)unaff_r9[3];
          *unaff_r9 = iVar13;
          unaff_r9[1] = iVar13;
        }
        pbVar5 = (byte *)unaff_r9[5];
      }
      else {
        pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar15)) >> 1) - iVar15);
      }
      param_3 = (int)pbVar14 - iVar15;
      unaff_r6 = (byte *)(param_3 + 0xb);
      if ((byte *)(param_3 + 0xb) < pbVar5) {
        unaff_r6 = pbVar5;
      }
      if (unaff_r6 == (byte *)0x0) goto LAB_0c8a56c8;
      iVar15 = power_event_report_callback(iVar15,unaff_r6);
      pbVar14 = (byte *)(iVar15 + param_3);
      unaff_r6 = unaff_r6 + iVar15;
      pbVar12 = pbVar14 + 0xb;
      unaff_r9[2] = iVar15;
      unaff_r9[3] = (int)pbVar14;
      unaff_r9[4] = (int)unaff_r6;
      if (unaff_r6 < pbVar12) goto LAB_0c8a4628;
    }
    unaff_r9[3] = (int)pbVar12;
    pbVar5 = pbVar14;
    if ((int)pbVar25 < 0) {
      pbVar25 = (byte *)-(int)pbVar25;
      *pbVar14 = 0x2d;
      pbVar5 = pbVar14 + 1;
    }
    if (pbVar25 < (byte *)0x2710) {
      unaff_r4 = (byte *)((uint)pbVar25 / 100);
      puVar21 = (undefined1 *)((uint)pbVar25 % 100);
      if (pbVar25 < (byte *)0x3e8) {
        if ((byte *)0x63 < pbVar25) goto LAB_0c8a4c76;
        pbVar12 = pbVar5;
        if ((byte *)0x9 < pbVar25) goto LAB_0c8a4c80;
      }
      else {
        *pbVar5 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
        pbVar5 = pbVar5 + 1;
LAB_0c8a4c76:
        bVar1 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f11);
        unaff_r4 = (byte *)(uint)bVar1;
        *pbVar5 = bVar1;
        pbVar12 = pbVar5 + 1;
LAB_0c8a4c80:
        pbVar5 = pbVar12 + 1;
        *pbVar12 = *(byte *)((int)puVar21 * 2 + 0x2cda2f10);
      }
      pbVar25 = pbVar5 + 1;
      *pbVar5 = *(byte *)((int)puVar21 * 2 + 0x2cda2f11);
      goto LAB_0c8a4c90;
    }
    if (pbVar25 < (byte *)0x5f5e100) {
      uVar22 = ((uint)pbVar25 / 10000) / 100;
      unaff_r10 = (undefined1 *)(((uint)pbVar25 / 10000) % 100);
      uVar20 = ((uint)pbVar25 % 10000) / 100;
      unaff_r6 = (byte *)(((uint)pbVar25 % 10000) % 100);
      if (pbVar25 < (byte *)0x989680) {
        if ((byte *)0xf423f < pbVar25) goto LAB_0c8a4e16;
        pbVar12 = pbVar5;
        if ((byte *)0x1869f < pbVar25) goto LAB_0c8a4e20;
      }
      else {
        *pbVar5 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
        pbVar5 = pbVar5 + 1;
LAB_0c8a4e16:
        *pbVar5 = *(byte *)(uVar22 * 2 + 0x2cda2f11);
        pbVar12 = pbVar5 + 1;
LAB_0c8a4e20:
        pbVar5 = pbVar12 + 1;
        *pbVar12 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f10);
      }
      pbVar25 = pbVar5 + 5;
      *pbVar5 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f11);
      bVar1 = *(byte *)(uVar20 * 2 + 0x2cda2f10);
      puVar21 = (undefined1 *)(uint)bVar1;
      pbVar5[1] = bVar1;
      bVar1 = *(byte *)(uVar20 * 2 + 0x2cda2f11);
      unaff_r4 = (byte *)(uint)bVar1;
      pbVar5[2] = bVar1;
      pbVar5[3] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
      pbVar5[4] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
      goto LAB_0c8a4c90;
    }
    unaff_r6 = (byte *)((uint)pbVar25 / 100000000);
    puVar19 = (undefined4 *)((uint)pbVar25 % 100000000);
    if (pbVar25 < (byte *)0x3b9aca00) goto LAB_0c8a51f2;
    unaff_r4 = pbVar5 + 2;
    *pbVar5 = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f10);
    pbVar5[1] = *(byte *)((int)unaff_r6 * 2 + 0x2cda2f11);
    goto LAB_0c8a4fd8;
  }
  unaff_r11 = unaff_r11 + 1 & 0xffff;
  iVar15 = unaff_r7[1];
  unaff_r9[3] = unaff_r9[3] - uVar20;
  iVar13 = *(int *)(iVar15 + 0x2a0) + unaff_r7[2];
  iVar15 = *(int *)(iVar13 + 0xc);
  if ((uint)(*(int *)(iVar13 + 0x10) - iVar15 >> 2) <= unaff_r11) {
    puVar19 = (undefined4 *)*unaff_r7;
    unaff_r11 = unaff_r7[1];
    unaff_r10 = (undefined1 *)unaff_r7[2];
    goto LAB_0c8a525e;
  }
  uVar20 = *(uint *)(unaff_r8 + -8);
  unaff_r4 = *(byte **)(iVar15 + unaff_r11 * 4);
  unaff_r6 = (byte *)(uint)unaff_r8[-4];
  if (uVar20 != 0) {
LAB_0c8a4bf8:
    puVar11 = (undefined1 *)unaff_r9[3];
    puVar7 = (undefined1 *)unaff_r9[4];
    puVar4 = puVar11 + 1;
    uVar29 = CONCAT44(puVar7,puVar4);
    puVar21 = puVar11;
    if (unaff_r6 != (byte *)0x0) goto LAB_0c8a505e;
    if ((uVar20 & 1) == 0) {
      unaff_r6 = (byte *)0x2c;
    }
    else {
      unaff_r6 = (byte *)0x3a;
    }
    if (puVar7 < puVar4) {
      iVar13 = unaff_r9[2];
      if (iVar13 == 0) {
        if (*unaff_r9 == 0) {
          iVar15 = FUN_0c689664(1);
          iVar13 = unaff_r9[2];
          puVar11 = (undefined1 *)unaff_r9[3];
          *unaff_r9 = iVar15;
          unaff_r9[1] = iVar15;
        }
        puVar7 = (undefined1 *)unaff_r9[5];
      }
      else {
        puVar7 = puVar7 + (((uint)(puVar7 + (1 - iVar13)) >> 1) - iVar13);
      }
      iVar15 = (int)puVar11 - iVar13;
      unaff_r10 = (undefined1 *)(iVar15 + 1);
      if ((undefined1 *)(iVar15 + 1) < puVar7) {
        unaff_r10 = puVar7;
      }
      if (unaff_r10 == (undefined1 *)0x0) goto LAB_0c8a5752;
      iVar13 = power_event_report_callback(iVar13,unaff_r10);
      puVar11 = (undefined1 *)(iVar15 + iVar13);
      unaff_r9[2] = iVar13;
      unaff_r9[3] = (int)puVar11;
      puVar4 = puVar11 + 1;
      unaff_r9[4] = (int)(unaff_r10 + iVar13);
      if (unaff_r10 + iVar13 < puVar4) goto LAB_0c8a4628;
    }
    unaff_r9[3] = (int)puVar4;
    *puVar11 = (char)unaff_r6;
    goto LAB_0c8a4c1c;
  }
LAB_0c8a4cd8:
  pbVar25 = unaff_r4;
  if (unaff_r6 != (byte *)0x0) goto LAB_0c8a4c2a;
LAB_0c8a4cdc:
  FUN_0c124180(0x2cc8ebc0,0x1c0,0);
LAB_0c8a4ce8:
  FUN_0c688864(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
  goto LAB_0c8a4702;
LAB_0c8a4544:
  FUN_0c7ba088(unaff_r7 + 0x12,3);
  puVar17 = (undefined4 *)unaff_r7[0x16];
  puVar9 = (undefined4 *)unaff_r7[0x17];
  puVar19 = puVar17 + 2;
  if (puVar9 < puVar19) {
    unaff_r6 = (byte *)unaff_r7[0x15];
    if (unaff_r6 == (byte *)0x0) {
      if (unaff_r7[0x13] == 0) {
        uVar3 = FUN_0c689664(1);
        unaff_r7[0x13] = uVar3;
        unaff_r7[0x14] = uVar3;
      }
      uVar20 = unaff_r7[0x18];
    }
    else {
      uVar20 = (int)puVar9 + (((uint)((int)puVar9 + (1 - (int)unaff_r6)) >> 1) - (int)unaff_r6);
    }
    uVar22 = (int)puVar17 + (8 - (int)unaff_r6);
    if (uVar22 < uVar20) {
      uVar22 = uVar20;
    }
    if (uVar22 == 0) {
      aod_alarm_cb(unaff_r6);
      goto LAB_0c8a4628;
    }
    iVar15 = power_event_report_callback(unaff_r6,uVar22);
    puVar17 = (undefined4 *)((int)puVar17 + (iVar15 - (int)unaff_r6));
    puVar19 = puVar17 + 2;
    unaff_r7[0x15] = iVar15;
    unaff_r7[0x16] = puVar17;
    unaff_r7[0x17] = (undefined4 *)(uVar22 + iVar15);
    if ((undefined4 *)(uVar22 + iVar15) < puVar19) goto LAB_0c8a4628;
  }
  unaff_r7[0x16] = puVar19;
  if (puVar17 != (undefined4 *)0x0) {
    *puVar17 = 0;
    *(undefined1 *)(puVar17 + 1) = 0;
  }
  puVar21 = (undefined1 *)render_sport_end_anim_view(unaff_r7[0x12]);
  *puVar21 = 0x7b;
  pcVar23 = (char *)0x2cca6b78;
  do {
    pcVar24 = pcVar23;
    pcVar23 = pcVar24 + 1;
  } while (*pcVar23 != '\0');
  pbVar5 = (byte *)(pcVar24 + -0x2cca6b77);
  FUN_0c7ba088(unaff_r7 + 0x12,5);
  unaff_r6 = (byte *)unaff_r7[0x12];
  iVar15 = (int)pbVar5 * 6 + 2;
  puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
  puVar11 = *(undefined1 **)(unaff_r6 + 0x10);
  if (puVar11 < puVar21 + iVar15) {
    iVar13 = *(int *)(unaff_r6 + 8);
    if (iVar13 == 0) {
      if (*(int *)unaff_r6 == 0) {
        uVar3 = FUN_0c689664(1);
        iVar13 = *(int *)(unaff_r6 + 8);
        puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
        *(undefined4 *)unaff_r6 = uVar3;
        *(undefined4 *)(unaff_r6 + 4) = uVar3;
      }
      puVar11 = *(undefined1 **)(unaff_r6 + 0x14);
    }
    else {
      puVar11 = puVar11 + (((uint)(puVar11 + (1 - iVar13)) >> 1) - iVar13);
    }
    puVar4 = (undefined1 *)(iVar15 + ((int)puVar21 - iVar13));
    if (puVar4 < puVar11) {
      puVar4 = puVar11;
    }
    unaff_r7[2] = (int)puVar21 - iVar13;
    if (puVar4 == (undefined1 *)0x0) {
      aod_alarm_cb();
      iVar13 = unaff_r7[2];
      iVar15 = 0;
    }
    else {
      iVar15 = power_event_report_callback(iVar13,puVar4);
      iVar13 = unaff_r7[2];
    }
    puVar21 = (undefined1 *)(iVar13 + iVar15);
    puVar11 = puVar4 + iVar15;
    *(int *)(unaff_r6 + 8) = iVar15;
    *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
    *(undefined1 **)(unaff_r6 + 0x10) = puVar11;
  }
  if (puVar11 < puVar21 + 1) goto LAB_0c8a4628;
  *(undefined1 **)(unaff_r6 + 0xc) = puVar21 + 1;
  *puVar21 = 0x22;
  if (pbVar5 != (byte *)0x0) {
    cVar27 = '\0';
    pbVar14 = (byte *)0x2cca6b78;
    while( true ) {
      pbVar25 = *(byte **)(unaff_r6 + 0xc);
      bVar1 = *pbVar14;
      pbVar12 = pbVar25 + 1;
      if (cVar27 == '\0') {
        if (*(byte **)(unaff_r6 + 0x10) < pbVar12) goto LAB_0c8a4628;
        *(byte **)(unaff_r6 + 0xc) = pbVar12;
        *pbVar25 = bVar1;
      }
      else {
        if (*(byte **)(unaff_r6 + 0x10) < pbVar12) goto LAB_0c8a4628;
        *(byte **)(unaff_r6 + 0xc) = pbVar12;
        *pbVar25 = 0x5c;
        pcVar24 = *(char **)(unaff_r6 + 0xc);
        pcVar23 = pcVar24 + 1;
        if (*(char **)(unaff_r6 + 0x10) < pcVar23) goto LAB_0c8a4628;
        *(char **)(unaff_r6 + 0xc) = pcVar23;
        *pcVar24 = cVar27;
        if (cVar27 == 'u') {
          puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar21 = puVar11 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar21) goto LAB_0c8a4628;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
          *puVar11 = 0x30;
          puVar11 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar21 = puVar11 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar21) goto LAB_0c8a4628;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar21;
          *puVar11 = 0x30;
          puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
          uVar8 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
          puVar11 = puVar21 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto LAB_0c8a4628;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
          *puVar21 = uVar8;
          uVar8 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
          puVar21 = *(undefined1 **)(unaff_r6 + 0xc);
          puVar11 = puVar21 + 1;
          if (*(undefined1 **)(unaff_r6 + 0x10) < puVar11) goto LAB_0c8a4628;
          *(undefined1 **)(unaff_r6 + 0xc) = puVar11;
          *puVar21 = uVar8;
        }
      }
      if (pbVar5 <= pbVar14 + -0x2cca6b77) break;
      cVar27 = *(char *)(pbVar14[1] + 0x2cda2dc4);
      pbVar14 = pbVar14 + 1;
    }
  }
  goto LAB_0c8a4632;
LAB_0c8a56c8:
  unaff_r7[3] = param_3;
  aod_alarm_cb();
  iVar15 = unaff_r7[3];
  unaff_r9[2] = (int)unaff_r6;
  unaff_r9[3] = iVar15;
  unaff_r9[4] = (int)unaff_r6;
  goto LAB_0c8a4628;
}


