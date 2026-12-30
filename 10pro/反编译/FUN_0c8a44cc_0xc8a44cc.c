// FUN_0c8a44cc @ 0xc8a44cc  (thumb)

void FUN_0c8a44cc(uint param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  byte *pbVar15;
  char *pcVar16;
  int iVar17;
  byte *pbVar18;
  byte *unaff_r8;
  undefined1 *puVar19;
  byte *unaff_r9;
  int iVar20;
  int iVar21;
  byte *unaff_r10;
  byte *pbVar22;
  uint uVar23;
  char cVar24;
  uint uVar25;
  undefined8 uVar26;
  byte *pbStack_98;
  uint uStack_94;
  byte *pbStack_90;
  byte *pbStack_8c;
  undefined4 uStack_80;
  byte *pbStack_78;
  undefined4 uStack_74;
  byte *pbStack_6c;
  byte abStack_68 [4];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  byte *pbStack_50;
  int iStack_4c;
  int iStack_48;
  byte *pbStack_44;
  byte *pbStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  undefined4 uStack_34;
  char cStack_30;
  
  pbStack_50 = abStack_68;
  abStack_68[0] = 0;
  abStack_68[1] = 0;
  abStack_68[2] = 0;
  abStack_68[3] = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x100;
  iStack_4c = 0;
  iStack_48 = 0;
  pbStack_44 = (byte *)0x0;
  pbStack_40 = (byte *)0x0;
  pbStack_3c = (byte *)0x0;
  pbStack_38 = (byte *)0x100;
  uStack_34 = 0x144;
  cStack_30 = '\0';
  FUN_0c7ba088(&pbStack_50,4);
  pbVar7 = pbStack_40;
  pbVar18 = pbStack_44;
  pbVar14 = pbStack_40 + 8;
  if (pbStack_3c < pbVar14) {
    if (pbStack_44 == (byte *)0x0) {
      pbVar14 = pbStack_38;
      if (iStack_4c == 0) {
        iStack_4c = FUN_0c689664(1);
        pbVar14 = pbStack_38;
        iStack_48 = iStack_4c;
      }
    }
    else {
      pbVar14 = pbStack_3c + (((uint)(pbStack_3c + (1 - (int)pbStack_44)) >> 1) - (int)pbStack_44);
    }
    pbVar15 = (byte *)(((int)pbVar7 - (int)pbVar18) + 8);
    if (pbVar15 < pbVar14) {
      pbVar15 = pbVar14;
    }
    if (pbVar15 == (byte *)0x0) {
LAB_0c8a4e54:
      aod_alarm_cb(pbVar18);
      goto LAB_0c8a4628;
    }
    pbStack_44 = (byte *)power_event_report_callback(pbVar18,pbVar15);
    pbStack_40 = pbStack_44 + ((int)pbVar7 - (int)pbVar18);
    pbStack_3c = pbStack_44 + (int)pbVar15;
    pbVar14 = pbStack_40 + 8;
    if (pbStack_3c < pbVar14) goto LAB_0c8a4628;
  }
  pbVar7 = pbStack_50;
  if (pbStack_40 != (byte *)0x0) {
    pbStack_40[0] = 0;
    pbStack_40[1] = 0;
    pbStack_40[2] = 0;
    pbStack_40[3] = 0;
    pbStack_40[4] = 1;
  }
  pbStack_40 = pbVar14;
  puVar3 = (undefined1 *)render_sport_end_anim_view(pbStack_50);
  *puVar3 = 0x5b;
  if (*(int *)(param_1 + 0x2a4) == *(int *)(param_1 + 0x2a0)) goto LAB_0c8a49ac;
  unaff_r10 = (byte *)0x0;
  pbStack_8c = (byte *)0x0;
LAB_0c8a4544:
  FUN_0c7ba088(&pbStack_50,3);
  pbVar7 = pbStack_40;
  pbVar18 = pbStack_44;
  pbVar14 = pbStack_40 + 8;
  if (pbStack_3c < pbVar14) {
    if (pbStack_44 == (byte *)0x0) {
      pbVar14 = pbStack_38;
      if (iStack_4c == 0) {
        iStack_4c = FUN_0c689664(1);
        pbVar14 = pbStack_38;
        iStack_48 = iStack_4c;
      }
    }
    else {
      pbVar14 = pbStack_3c + (((uint)(pbStack_3c + (1 - (int)pbStack_44)) >> 1) - (int)pbStack_44);
    }
    pbVar15 = (byte *)(((int)pbVar7 - (int)pbVar18) + 8);
    if (pbVar15 < pbVar14) {
      pbVar15 = pbVar14;
    }
    if (pbVar15 == (byte *)0x0) goto LAB_0c8a4e54;
    pbStack_44 = (byte *)power_event_report_callback(pbVar18,pbVar15);
    pbStack_40 = pbStack_44 + ((int)pbVar7 - (int)pbVar18);
    pbStack_3c = pbStack_44 + (int)pbVar15;
    pbVar14 = pbStack_40 + 8;
    if (pbStack_3c < pbVar14) goto LAB_0c8a4628;
  }
  if (pbStack_40 != (byte *)0x0) {
    pbStack_40[0] = 0;
    pbStack_40[1] = 0;
    pbStack_40[2] = 0;
    pbStack_40[3] = 0;
    pbStack_40[4] = 0;
  }
  pbStack_40 = pbVar14;
  puVar3 = (undefined1 *)render_sport_end_anim_view(pbStack_50);
  *puVar3 = 0x7b;
  pcVar9 = (char *)0x2cca6b78;
  do {
    pcVar16 = pcVar9;
    pcVar9 = pcVar16 + 1;
  } while (*pcVar9 != '\0');
  pbVar15 = (byte *)(pcVar16 + -0x2cca6b77);
  FUN_0c7ba088(&pbStack_50,5);
  pbVar18 = pbStack_50;
  iVar20 = (int)pbVar15 * 6 + 2;
  pbVar7 = *(byte **)(pbStack_50 + 0xc);
  pbVar14 = *(byte **)(pbStack_50 + 0x10);
  if (pbVar14 < pbVar7 + iVar20) {
    iVar17 = *(int *)(pbStack_50 + 8);
    if (iVar17 == 0) {
      if (*(int *)pbStack_50 == 0) {
        uVar4 = FUN_0c689664(1);
        iVar17 = *(int *)(pbVar18 + 8);
        pbVar7 = *(byte **)(pbVar18 + 0xc);
        *(undefined4 *)pbVar18 = uVar4;
        *(undefined4 *)(pbVar18 + 4) = uVar4;
      }
      pbVar14 = *(byte **)(pbVar18 + 0x14);
    }
    else {
      pbVar14 = pbVar14 + (((uint)(pbVar14 + (1 - iVar17)) >> 1) - iVar17);
    }
    pbStack_90 = pbVar7 + -iVar17;
    pbVar12 = pbStack_90 + iVar20;
    if (pbStack_90 + iVar20 < pbVar14) {
      pbVar12 = pbVar14;
    }
    if (pbVar12 == (byte *)0x0) {
      aod_alarm_cb();
      iVar20 = 0;
    }
    else {
      iVar20 = power_event_report_callback(iVar17,pbVar12);
    }
    pbVar7 = pbStack_90 + iVar20;
    pbVar14 = pbVar12 + iVar20;
    *(int *)(pbVar18 + 8) = iVar20;
    *(byte **)(pbVar18 + 0xc) = pbVar7;
    *(byte **)(pbVar18 + 0x10) = pbVar14;
  }
  if (pbVar14 < pbVar7 + 1) goto LAB_0c8a4628;
  *(byte **)(pbVar18 + 0xc) = pbVar7 + 1;
  *pbVar7 = 0x22;
  if (pbVar15 != (byte *)0x0) {
    cVar24 = '\0';
    pbVar7 = (byte *)0x2cca6b78;
    while( true ) {
      pbVar14 = *(byte **)(pbVar18 + 0xc);
      bVar1 = *pbVar7;
      pbVar12 = pbVar14 + 1;
      if (cVar24 == '\0') {
        if (*(byte **)(pbVar18 + 0x10) < pbVar12) goto LAB_0c8a4628;
        *(byte **)(pbVar18 + 0xc) = pbVar12;
        *pbVar14 = bVar1;
      }
      else {
        if (*(byte **)(pbVar18 + 0x10) < pbVar12) goto LAB_0c8a4628;
        *(byte **)(pbVar18 + 0xc) = pbVar12;
        *pbVar14 = 0x5c;
        pcVar16 = *(char **)(pbVar18 + 0xc);
        pcVar9 = pcVar16 + 1;
        if (*(char **)(pbVar18 + 0x10) < pcVar9) goto LAB_0c8a4628;
        *(char **)(pbVar18 + 0xc) = pcVar9;
        *pcVar16 = cVar24;
        if (cVar24 == 'u') {
          puVar10 = *(undefined1 **)(pbVar18 + 0xc);
          puVar3 = puVar10 + 1;
          if (*(undefined1 **)(pbVar18 + 0x10) < puVar3) goto LAB_0c8a4628;
          *(undefined1 **)(pbVar18 + 0xc) = puVar3;
          *puVar10 = 0x30;
          puVar10 = *(undefined1 **)(pbVar18 + 0xc);
          puVar3 = puVar10 + 1;
          if (*(undefined1 **)(pbVar18 + 0x10) < puVar3) goto LAB_0c8a4628;
          *(undefined1 **)(pbVar18 + 0xc) = puVar3;
          *puVar10 = 0x30;
          puVar3 = *(undefined1 **)(pbVar18 + 0xc);
          uVar6 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
          puVar10 = puVar3 + 1;
          if (*(undefined1 **)(pbVar18 + 0x10) < puVar10) goto LAB_0c8a4628;
          *(undefined1 **)(pbVar18 + 0xc) = puVar10;
          *puVar3 = uVar6;
          uVar6 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
          puVar3 = *(undefined1 **)(pbVar18 + 0xc);
          puVar10 = puVar3 + 1;
          if (*(undefined1 **)(pbVar18 + 0x10) < puVar10) goto LAB_0c8a4628;
          *(undefined1 **)(pbVar18 + 0xc) = puVar10;
          *puVar3 = uVar6;
        }
      }
      if (pbVar15 <= pbVar7 + -0x2cca6b77) break;
      cVar24 = *(char *)(pbVar7[1] + 0x2cda2dc4);
      pbVar7 = pbVar7 + 1;
    }
  }
  do {
    puVar10 = *(undefined1 **)(pbVar18 + 0xc);
    puVar3 = puVar10 + 1;
    if (puVar3 <= *(undefined1 **)(pbVar18 + 0x10)) {
      *(undefined1 **)(pbVar18 + 0xc) = puVar3;
      *puVar10 = 0x22;
      func_0x0c4c8a58((uint)*(uint3 *)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 7),0xff);
      FUN_0c971258(&uStack_80);
      pbVar18 = pbStack_78;
      if (-1 < (int)(uStack_80 << 0x1f)) {
        pbVar18 = (byte *)((int)&uStack_80 + 1);
      }
      pbVar7 = pbVar18;
      if (*pbVar18 == 0) {
        iVar20 = 2;
        uVar13 = 0;
      }
      else {
        do {
          pbVar7 = pbVar7 + 1;
        } while (*pbVar7 != 0);
        uVar13 = (int)pbVar7 - (int)pbVar18;
        iVar20 = uVar13 * 6 + 2;
      }
      FUN_0c7ba088(&pbStack_50,5);
      pbVar7 = pbStack_50;
      puVar10 = *(undefined1 **)(pbStack_50 + 0xc);
      puVar3 = *(undefined1 **)(pbStack_50 + 0x10);
      if (puVar3 < puVar10 + iVar20) {
        iVar17 = *(int *)(pbStack_50 + 8);
        if (iVar17 == 0) {
          if (*(int *)pbStack_50 == 0) {
            uVar4 = FUN_0c689664(1);
            iVar17 = *(int *)(pbVar7 + 8);
            puVar10 = *(undefined1 **)(pbVar7 + 0xc);
            *(undefined4 *)pbVar7 = uVar4;
            *(undefined4 *)(pbVar7 + 4) = uVar4;
          }
          puVar3 = *(undefined1 **)(pbVar7 + 0x14);
        }
        else {
          puVar3 = puVar3 + (((uint)(puVar3 + (1 - iVar17)) >> 1) - iVar17);
        }
        puVar19 = puVar10 + (iVar20 - iVar17);
        if (puVar10 + (iVar20 - iVar17) < puVar3) {
          puVar19 = puVar3;
        }
        if (puVar19 == (undefined1 *)0x0) {
          aod_alarm_cb();
          iVar20 = 0;
        }
        else {
          iVar20 = power_event_report_callback(iVar17,puVar19);
        }
        puVar10 = puVar10 + (iVar20 - iVar17);
        puVar3 = puVar19 + iVar20;
        *(int *)(pbVar7 + 8) = iVar20;
        *(undefined1 **)(pbVar7 + 0xc) = puVar10;
        *(undefined1 **)(pbVar7 + 0x10) = puVar3;
      }
      if (puVar10 + 1 <= puVar3) {
        *(undefined1 **)(pbVar7 + 0xc) = puVar10 + 1;
        *puVar10 = 0x22;
        pbVar14 = pbVar18;
        if (uVar13 != 0) {
          do {
            pbVar15 = pbVar14 + 1;
            bVar1 = *pbVar14;
            pbVar14 = *(byte **)(pbVar7 + 0xc);
            cVar24 = *(char *)(bVar1 + 0x2cda2dc4);
            pbVar12 = pbVar14 + 1;
            if (cVar24 == '\0') {
              if (*(byte **)(pbVar7 + 0x10) < pbVar12) goto LAB_0c8a4628;
              *(byte **)(pbVar7 + 0xc) = pbVar12;
              *pbVar14 = bVar1;
            }
            else {
              if (*(byte **)(pbVar7 + 0x10) < pbVar12) goto LAB_0c8a4628;
              *(byte **)(pbVar7 + 0xc) = pbVar12;
              *pbVar14 = 0x5c;
              pcVar16 = *(char **)(pbVar7 + 0xc);
              pcVar9 = pcVar16 + 1;
              if (*(char **)(pbVar7 + 0x10) < pcVar9) goto LAB_0c8a4628;
              *(char **)(pbVar7 + 0xc) = pcVar9;
              *pcVar16 = cVar24;
              if (cVar24 == 'u') {
                puVar3 = *(undefined1 **)(pbVar7 + 0xc);
                puVar10 = puVar3 + 1;
                if (*(undefined1 **)(pbVar7 + 0x10) < puVar10) goto LAB_0c8a4628;
                *(undefined1 **)(pbVar7 + 0xc) = puVar10;
                *puVar3 = 0x30;
                puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                puVar3 = puVar10 + 1;
                if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                *puVar10 = 0x30;
                puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                uVar6 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                puVar3 = puVar10 + 1;
                if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                *puVar10 = uVar6;
                uVar6 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                puVar3 = puVar10 + 1;
                if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                *puVar10 = uVar6;
              }
            }
            pbVar14 = pbVar15;
          } while ((uint)((int)pbVar15 - (int)pbVar18) < uVar13);
        }
        puVar10 = *(undefined1 **)(pbVar7 + 0xc);
        puVar3 = puVar10 + 1;
        if (puVar3 <= *(undefined1 **)(pbVar7 + 0x10)) {
          *(undefined1 **)(pbVar7 + 0xc) = puVar3;
          *puVar10 = 0x22;
          uVar13 = param_1;
          if ((int)(uStack_80 << 0x1f) < 0) goto LAB_0c8a4ce8;
          while( true ) {
            pcVar9 = (char *)0x2cca6ba0;
            do {
              pcVar16 = pcVar9;
              pcVar9 = pcVar16 + 1;
            } while (*pcVar9 != '\0');
            pbVar15 = (byte *)(pcVar16 + -0x2cca6b9f);
            FUN_0c7ba088(&pbStack_50,5);
            pbVar18 = pbStack_50;
            iVar20 = (int)pbVar15 * 6 + 2;
            pbVar7 = *(byte **)(pbStack_50 + 0xc);
            pbVar14 = *(byte **)(pbStack_50 + 0x10);
            if (pbVar14 < pbVar7 + iVar20) {
              iVar17 = *(int *)(pbStack_50 + 8);
              if (iVar17 == 0) {
                if (*(int *)pbStack_50 == 0) {
                  uVar4 = FUN_0c689664(1);
                  iVar17 = *(int *)(pbVar18 + 8);
                  pbVar7 = *(byte **)(pbVar18 + 0xc);
                  *(undefined4 *)pbVar18 = uVar4;
                  *(undefined4 *)(pbVar18 + 4) = uVar4;
                }
                pbVar14 = *(byte **)(pbVar18 + 0x14);
              }
              else {
                pbVar14 = pbVar14 + (((uint)(pbVar14 + (1 - iVar17)) >> 1) - iVar17);
              }
              pbStack_90 = pbVar7 + -iVar17;
              pbVar12 = pbStack_90 + iVar20;
              if (pbStack_90 + iVar20 < pbVar14) {
                pbVar12 = pbVar14;
              }
              if (pbVar12 == (byte *)0x0) {
                aod_alarm_cb();
                iVar20 = 0;
              }
              else {
                iVar20 = power_event_report_callback(iVar17,pbVar12);
              }
              pbVar7 = pbStack_90 + iVar20;
              pbVar14 = pbVar12 + iVar20;
              *(int *)(pbVar18 + 8) = iVar20;
              *(byte **)(pbVar18 + 0xc) = pbVar7;
              *(byte **)(pbVar18 + 0x10) = pbVar14;
            }
            if (pbVar14 < pbVar7 + 1) break;
            *(byte **)(pbVar18 + 0xc) = pbVar7 + 1;
            *pbVar7 = 0x22;
            if (pbVar15 != (byte *)0x0) {
              cVar24 = '\0';
              pbVar7 = (byte *)0x2cca6ba0;
              while( true ) {
                pbVar14 = *(byte **)(pbVar18 + 0xc);
                bVar1 = *pbVar7;
                pbVar12 = pbVar14 + 1;
                if (cVar24 == '\0') {
                  if (*(byte **)(pbVar18 + 0x10) < pbVar12) goto LAB_0c8a4628;
                  *(byte **)(pbVar18 + 0xc) = pbVar12;
                  *pbVar14 = bVar1;
                }
                else {
                  if (*(byte **)(pbVar18 + 0x10) < pbVar12) goto LAB_0c8a4628;
                  *(byte **)(pbVar18 + 0xc) = pbVar12;
                  *pbVar14 = 0x5c;
                  pcVar16 = *(char **)(pbVar18 + 0xc);
                  pcVar9 = pcVar16 + 1;
                  if (*(char **)(pbVar18 + 0x10) < pcVar9) goto LAB_0c8a4628;
                  *(char **)(pbVar18 + 0xc) = pcVar9;
                  *pcVar16 = cVar24;
                  if (cVar24 == 'u') {
                    puVar10 = *(undefined1 **)(pbVar18 + 0xc);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar18 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar18 + 0xc) = puVar3;
                    *puVar10 = 0x30;
                    puVar10 = *(undefined1 **)(pbVar18 + 0xc);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar18 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar18 + 0xc) = puVar3;
                    *puVar10 = 0x30;
                    puVar3 = *(undefined1 **)(pbVar18 + 0xc);
                    uVar6 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                    puVar10 = puVar3 + 1;
                    if (*(undefined1 **)(pbVar18 + 0x10) < puVar10) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar18 + 0xc) = puVar10;
                    *puVar3 = uVar6;
                    uVar6 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                    puVar3 = *(undefined1 **)(pbVar18 + 0xc);
                    puVar10 = puVar3 + 1;
                    if (*(undefined1 **)(pbVar18 + 0x10) < puVar10) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar18 + 0xc) = puVar10;
                    *puVar3 = uVar6;
                  }
                }
                if (pbVar15 <= pbVar7 + -0x2cca6b9f) break;
                cVar24 = *(char *)(pbVar7[1] + 0x2cda2dc4);
                pbVar7 = pbVar7 + 1;
              }
            }
            puVar10 = *(undefined1 **)(pbVar18 + 0xc);
            puVar3 = puVar10 + 1;
            if (*(undefined1 **)(pbVar18 + 0x10) < puVar3) break;
            *(undefined1 **)(pbVar18 + 0xc) = puVar3;
            *puVar10 = 0x22;
            func_0x0c4c8a58(*(undefined4 *)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 4),0xff);
            FUN_0c971258(&uStack_74);
            pbVar18 = pbStack_6c;
            if (-1 < (int)(uStack_74 << 0x1f)) {
              pbVar18 = (byte *)((int)&uStack_74 + 1);
            }
            pbVar7 = (byte *)(uint)*pbVar18;
            pbVar14 = pbVar18;
            if (pbVar7 == (byte *)0x0) goto LAB_0c8a519e;
            do {
              pbVar14 = pbVar14 + 1;
            } while (*pbVar14 != 0);
            pbVar7 = pbVar14 + -(int)pbVar18;
            iVar20 = (int)pbVar7 * 6 + 2;
LAB_0c8a4af2:
            FUN_0c7ba088(&pbStack_50,5);
            pbVar14 = pbStack_50;
            puVar10 = *(undefined1 **)(pbStack_50 + 0xc);
            puVar3 = *(undefined1 **)(pbStack_50 + 0x10);
            if (puVar3 < puVar10 + iVar20) {
              iVar17 = *(int *)(pbStack_50 + 8);
              if (iVar17 == 0) {
                if (*(int *)pbStack_50 == 0) {
                  uVar4 = FUN_0c689664(1);
                  iVar17 = *(int *)(pbVar14 + 8);
                  puVar10 = *(undefined1 **)(pbVar14 + 0xc);
                  *(undefined4 *)pbVar14 = uVar4;
                  *(undefined4 *)(pbVar14 + 4) = uVar4;
                }
                puVar3 = *(undefined1 **)(pbVar14 + 0x14);
              }
              else {
                puVar3 = puVar3 + (((uint)(puVar3 + (1 - iVar17)) >> 1) - iVar17);
              }
              iVar21 = (int)puVar10 - iVar17;
              puVar19 = (undefined1 *)(iVar20 + iVar21);
              if ((undefined1 *)(iVar20 + iVar21) < puVar3) {
                puVar19 = puVar3;
              }
              if (puVar19 == (undefined1 *)0x0) {
                aod_alarm_cb();
                pbVar14[8] = 0;
                pbVar14[9] = 0;
                pbVar14[10] = 0;
                pbVar14[0xb] = 0;
                *(int *)(pbVar14 + 0xc) = iVar21;
                pbVar14[0x10] = 0;
                pbVar14[0x11] = 0;
                pbVar14[0x12] = 0;
                pbVar14[0x13] = 0;
                break;
              }
              iVar20 = power_event_report_callback(iVar17,puVar19);
              puVar10 = (undefined1 *)(iVar20 + iVar21);
              puVar3 = puVar19 + iVar20;
              *(int *)(pbVar14 + 8) = iVar20;
              *(undefined1 **)(pbVar14 + 0xc) = puVar10;
              *(undefined1 **)(pbVar14 + 0x10) = puVar3;
            }
            if (puVar3 < puVar10 + 1) break;
            *(undefined1 **)(pbVar14 + 0xc) = puVar10 + 1;
            *puVar10 = 0x22;
            pbVar15 = pbVar18;
            if (pbVar7 != (byte *)0x0) {
              do {
                pbVar12 = pbVar15 + 1;
                bVar1 = *pbVar15;
                pbVar15 = *(byte **)(pbVar14 + 0xc);
                cVar24 = *(char *)(bVar1 + 0x2cda2dc4);
                pbVar22 = pbVar15 + 1;
                if (cVar24 == '\0') {
                  if (*(byte **)(pbVar14 + 0x10) < pbVar22) goto LAB_0c8a4628;
                  *(byte **)(pbVar14 + 0xc) = pbVar22;
                  *pbVar15 = bVar1;
                }
                else {
                  if (*(byte **)(pbVar14 + 0x10) < pbVar22) goto LAB_0c8a4628;
                  *(byte **)(pbVar14 + 0xc) = pbVar22;
                  *pbVar15 = 0x5c;
                  pcVar16 = *(char **)(pbVar14 + 0xc);
                  pcVar9 = pcVar16 + 1;
                  if (*(char **)(pbVar14 + 0x10) < pcVar9) goto LAB_0c8a4628;
                  *(char **)(pbVar14 + 0xc) = pcVar9;
                  *pcVar16 = cVar24;
                  if (cVar24 == 'u') {
                    puVar3 = *(undefined1 **)(pbVar14 + 0xc);
                    puVar10 = puVar3 + 1;
                    if (*(undefined1 **)(pbVar14 + 0x10) < puVar10) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar14 + 0xc) = puVar10;
                    *puVar3 = 0x30;
                    puVar10 = *(undefined1 **)(pbVar14 + 0xc);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar14 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar14 + 0xc) = puVar3;
                    *puVar10 = 0x30;
                    puVar10 = *(undefined1 **)(pbVar14 + 0xc);
                    uVar6 = *(undefined1 *)((bVar1 >> 4) + 0x2cda2ec4);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar14 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar14 + 0xc) = puVar3;
                    *puVar10 = uVar6;
                    uVar6 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                    puVar10 = *(undefined1 **)(pbVar14 + 0xc);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar14 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar14 + 0xc) = puVar3;
                    *puVar10 = uVar6;
                  }
                }
                pbVar15 = pbVar12;
              } while (pbVar12 + -(int)pbVar18 < pbVar7);
            }
            puVar10 = *(undefined1 **)(pbVar14 + 0xc);
            puVar3 = puVar10 + 1;
            if (*(undefined1 **)(pbVar14 + 0x10) < puVar3) break;
            *(undefined1 **)(pbVar14 + 0xc) = puVar3;
            *puVar10 = 0x22;
            if ((int)(uStack_74 << 0x1f) < 0) {
              FUN_0c688864(pbStack_6c,uStack_74 & 0xfffffffe);
            }
            pbVar7 = (byte *)0x2cb47da8;
            do {
              pbVar14 = pbVar7;
              pbVar7 = pbVar14 + 1;
            } while (*pbVar7 != 0);
            FUN_0c7ba088(&pbStack_50,5);
            FUN_0c89fc2c(&pbStack_50,0x2cb47da8,pbVar14 + -0x2cb47da7);
            FUN_0c7ba088(&pbStack_50,4);
            pbVar14 = pbStack_40;
            pbVar15 = pbStack_44;
            unaff_r8 = pbStack_40 + 8;
            if (pbStack_3c < unaff_r8) {
              if (pbStack_44 == (byte *)0x0) {
                pbVar18 = pbStack_38;
                if (iStack_4c == 0) {
                  iStack_4c = FUN_0c689664(1);
                  pbVar18 = pbStack_38;
                  iStack_48 = iStack_4c;
                }
              }
              else {
                pbVar18 = pbStack_3c +
                          (((uint)(pbStack_3c + (1 - (int)pbStack_44)) >> 1) - (int)pbStack_44);
              }
              pbVar7 = (byte *)(((int)pbVar14 - (int)pbVar15) + 8);
              if (pbVar7 < pbVar18) {
                pbVar7 = pbVar18;
              }
              pbVar18 = pbVar15;
              if (pbVar7 == (byte *)0x0) {
                aod_alarm_cb(pbVar15);
                break;
              }
              pbStack_44 = (byte *)power_event_report_callback(pbVar15,pbVar7);
              pbVar14 = pbStack_44 + ((int)pbVar14 - (int)pbVar15);
              pbVar7 = pbStack_44 + (int)pbVar7;
              unaff_r8 = pbVar14 + 8;
              pbStack_40 = pbVar14;
              pbStack_3c = pbVar7;
              if (pbVar7 < unaff_r8) break;
            }
            unaff_r9 = pbStack_50;
            if (pbVar14 != (byte *)0x0) {
              pbVar14[0] = 0;
              pbVar14[1] = 0;
              pbVar14[2] = 0;
              pbVar14[3] = 0;
              pbVar14[4] = 1;
            }
            pbStack_40 = unaff_r8;
            puVar3 = (undefined1 *)render_sport_end_anim_view(pbStack_50);
            *puVar3 = 0x5b;
            puVar8 = *(undefined4 **)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 0xc);
            if (*(undefined4 **)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 0x10) == puVar8) {
              pbVar15 = unaff_r10;
              if (7 < (uint)((int)unaff_r8 - (int)pbStack_44)) goto LAB_0c8a525e;
LAB_0c8a5194:
              FUN_0c124180(0x2cc8ebc0,0xe4,0);
LAB_0c8a519e:
              iVar20 = 2;
              goto LAB_0c8a4af2;
            }
            if (unaff_r8 == pbStack_44) {
              pbStack_8c = (byte *)0x0;
              do {
                pbVar15 = (byte *)puVar8[(int)pbStack_8c];
                if (cStack_30 != '\0') {
                  FUN_0c124180(0x2cc8ebc0,0x1c4,0);
LAB_0c8a56c8:
                  aod_alarm_cb();
                  *(byte **)(unaff_r9 + 8) = pbVar18;
                  *(byte **)(unaff_r9 + 0xc) = pbVar15;
                  *(byte **)(unaff_r9 + 0x10) = pbVar18;
                  pbStack_8c = pbVar15;
                  goto LAB_0c8a4628;
                }
                cStack_30 = '\x01';
                pbVar7 = *(byte **)(unaff_r9 + 0xc);
                pbVar12 = *(byte **)(unaff_r9 + 0x10);
                pbVar14 = pbVar7 + 0xb;
                if (pbVar12 < pbVar14) {
                  iVar20 = *(int *)(unaff_r9 + 8);
                  if (iVar20 == 0) {
                    if (*(int *)unaff_r9 == 0) {
                      uVar4 = FUN_0c689664(1);
                      iVar20 = *(int *)(unaff_r9 + 8);
                      pbVar7 = *(byte **)(unaff_r9 + 0xc);
                      *(undefined4 *)unaff_r9 = uVar4;
                      *(undefined4 *)(unaff_r9 + 4) = uVar4;
                    }
                    pbVar12 = *(byte **)(unaff_r9 + 0x14);
                  }
                  else {
                    pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - iVar20)) >> 1) - iVar20);
                  }
                  iVar17 = (int)pbVar7 - iVar20;
                  pbVar18 = (byte *)(iVar17 + 0xb);
                  if ((byte *)(iVar17 + 0xb) < pbVar12) {
                    pbVar18 = pbVar12;
                  }
                  if (pbVar18 == (byte *)0x0) {
                    aod_alarm_cb();
                    unaff_r9[8] = 0;
                    unaff_r9[9] = 0;
                    unaff_r9[10] = 0;
                    unaff_r9[0xb] = 0;
                    *(int *)(unaff_r9 + 0xc) = iVar17;
                    unaff_r9[0x10] = 0;
                    unaff_r9[0x11] = 0;
                    unaff_r9[0x12] = 0;
                    unaff_r9[0x13] = 0;
                    pbVar18 = (byte *)0x0;
                    goto LAB_0c8a4628;
                  }
                  iVar20 = power_event_report_callback(iVar20,pbVar18);
                  pbVar7 = (byte *)(iVar17 + iVar20);
                  pbVar18 = pbVar18 + iVar20;
                  pbVar14 = pbVar7 + 0xb;
                  *(int *)(unaff_r9 + 8) = iVar20;
                  *(byte **)(unaff_r9 + 0xc) = pbVar7;
                  *(byte **)(unaff_r9 + 0x10) = pbVar18;
                  if (pbVar18 < pbVar14) goto LAB_0c8a4628;
                }
                *(byte **)(unaff_r9 + 0xc) = pbVar14;
                pbVar12 = pbVar7;
                if ((int)pbVar15 < 0) {
                  pbVar15 = (byte *)-(int)pbVar15;
                  *pbVar7 = 0x2d;
                  pbVar12 = pbVar7 + 1;
                }
                if (pbVar15 < (byte *)0x2710) {
                  pbVar14 = (byte *)((uint)pbVar15 % 100);
                  if (pbVar15 < (byte *)0x3e8) {
                    if ((byte *)0x63 < pbVar15) goto LAB_0c8a53cc;
                    pbVar22 = pbVar12;
                    if ((byte *)0x9 < pbVar15) goto LAB_0c8a53d6;
                  }
                  else {
                    *pbVar12 = *(byte *)(((uint)pbVar15 / 100) * 2 + 0x2cda2f10);
                    pbVar12 = pbVar12 + 1;
LAB_0c8a53cc:
                    *pbVar12 = *(byte *)(((uint)pbVar15 / 100) * 2 + 0x2cda2f11);
                    pbVar22 = pbVar12 + 1;
LAB_0c8a53d6:
                    pbVar12 = pbVar22 + 1;
                    *pbVar22 = *(byte *)((int)pbVar14 * 2 + 0x2cda2f10);
                  }
                  pbVar15 = pbVar12 + 1;
                  *pbVar12 = *(byte *)((int)pbVar14 * 2 + 0x2cda2f11);
                }
                else if (pbVar15 < (byte *)0x5f5e100) {
                  unaff_r8 = (byte *)0x64;
                  uVar23 = ((uint)pbVar15 / 10000) / 100;
                  uVar11 = ((uint)pbVar15 / 10000) % 100;
                  uVar13 = ((uint)pbVar15 % 10000) / 100;
                  pbVar18 = (byte *)(((uint)pbVar15 % 10000) % 100);
                  if (pbVar15 < (byte *)0x989680) {
                    if ((byte *)0xf423f < pbVar15) goto LAB_0c8a558c;
                    pbVar14 = pbVar12;
                    if ((byte *)0x1869f < pbVar15) goto LAB_0c8a5596;
                  }
                  else {
                    *pbVar12 = *(byte *)(uVar23 * 2 + 0x2cda2f10);
                    pbVar12 = pbVar12 + 1;
LAB_0c8a558c:
                    *pbVar12 = *(byte *)(uVar23 * 2 + 0x2cda2f11);
                    pbVar14 = pbVar12 + 1;
LAB_0c8a5596:
                    pbVar12 = pbVar14 + 1;
                    *pbVar14 = *(byte *)(uVar11 * 2 + 0x2cda2f10);
                  }
                  pbVar15 = pbVar12 + 5;
                  *pbVar12 = *(byte *)(uVar11 * 2 + 0x2cda2f11);
                  bVar1 = *(byte *)(uVar13 * 2 + 0x2cda2f10);
                  pbVar14 = (byte *)(uint)bVar1;
                  pbVar12[1] = bVar1;
                  pbVar12[2] = *(byte *)(uVar13 * 2 + 0x2cda2f11);
                  pbVar12[3] = *(byte *)((int)pbVar18 * 2 + 0x2cda2f10);
                  pbVar12[4] = *(byte *)((int)pbVar18 * 2 + 0x2cda2f11);
                }
                else {
                  if (pbVar15 < (byte *)0x3b9aca00) {
                    pbVar22 = pbVar12 + 1;
                    *pbVar12 = (char)((uint)pbVar15 / 100000000) + 0x30;
                  }
                  else {
                    pbVar22 = pbVar12 + 2;
                    *pbVar12 = *(byte *)(((uint)pbVar15 / 100000000) * 2 + 0x2cda2f10);
                    pbVar12[1] = *(byte *)(((uint)pbVar15 / 100000000) * 2 + 0x2cda2f11);
                  }
                  uVar11 = ((uint)pbVar15 % 100000000) / 10000;
                  uVar13 = ((uint)pbVar15 % 100000000) % 10000;
                  pbVar15 = pbVar22 + 8;
                  uVar25 = uVar11 / 100;
                  uVar23 = uVar13 / 100;
                  uVar11 = uVar11 % 100;
                  pbVar14 = (byte *)(uVar13 % 100);
                  bVar1 = *(byte *)(uVar25 * 2 + 0x2cda2f10);
                  unaff_r8 = (byte *)(uint)bVar1;
                  *pbVar22 = bVar1;
                  pbVar22[1] = *(byte *)(uVar25 * 2 + 0x2cda2f11);
                  pbVar22[2] = *(byte *)(uVar11 * 2 + 0x2cda2f10);
                  pbVar22[3] = *(byte *)(uVar11 * 2 + 0x2cda2f11);
                  pbVar22[4] = *(byte *)(uVar23 * 2 + 0x2cda2f10);
                  bVar1 = *(byte *)(uVar23 * 2 + 0x2cda2f11);
                  pbVar18 = (byte *)(uint)bVar1;
                  pbVar22[5] = bVar1;
                  pbVar22[6] = *(byte *)((int)pbVar14 * 2 + 0x2cda2f10);
                  pbVar22[7] = *(byte *)((int)pbVar14 * 2 + 0x2cda2f11);
                }
                uVar13 = 0xb - ((int)pbVar15 - (int)pbVar7);
                if ((uint)(*(int *)(unaff_r9 + 0xc) - *(int *)(unaff_r9 + 8)) < uVar13)
                goto LAB_0c8a5054;
                *(uint *)(unaff_r9 + 0xc) = *(int *)(unaff_r9 + 0xc) - uVar13;
                pbStack_8c = (byte *)((uint)(pbStack_8c + 1) & 0xffff);
                puVar8 = *(undefined4 **)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 0xc);
              } while (pbStack_8c <
                       (byte *)(*(int *)(unaff_r10 + *(int *)(param_1 + 0x2a0) + 0x10) - (int)puVar8
                               >> 2));
              goto LAB_0c8a5194;
            }
            pbVar12 = (byte *)*puVar8;
            if ((uint)((int)unaff_r8 - (int)pbStack_44) < 8) goto LAB_0c8a51e8;
            uVar13 = 0;
            uVar11 = *(uint *)(unaff_r8 + -8);
            pbVar18 = (byte *)(uint)unaff_r8[-4];
            pbStack_98 = pbVar14;
            uStack_94 = param_1;
            pbStack_90 = unaff_r10;
            if (uVar11 == 0) goto LAB_0c8a4cd8;
LAB_0c8a4bf8:
            pbVar15 = *(byte **)(unaff_r9 + 0xc);
            pbVar5 = *(byte **)(unaff_r9 + 0x10);
            pbVar22 = pbVar15 + 1;
            uVar26 = CONCAT44(pbVar5,pbVar22);
            pbVar7 = pbVar12;
            pbVar14 = pbVar15;
            param_1 = uVar13;
            if (pbVar18 != (byte *)0x0) goto LAB_0c8a505e;
            if ((uVar11 & 1) == 0) {
              pbVar18 = (byte *)0x2c;
            }
            else {
              pbVar18 = (byte *)0x3a;
            }
            if (pbVar5 < pbVar22) {
              iVar20 = *(int *)(unaff_r9 + 8);
              if (iVar20 == 0) {
                if (*(int *)unaff_r9 == 0) {
                  uVar4 = FUN_0c689664(1);
                  iVar20 = *(int *)(unaff_r9 + 8);
                  pbVar15 = *(byte **)(unaff_r9 + 0xc);
                  *(undefined4 *)unaff_r9 = uVar4;
                  *(undefined4 *)(unaff_r9 + 4) = uVar4;
                }
                pbVar5 = *(byte **)(unaff_r9 + 0x14);
              }
              else {
                pbVar5 = pbVar5 + (((uint)(pbVar5 + (1 - iVar20)) >> 1) - iVar20);
              }
              pbVar15 = pbVar15 + -iVar20;
              unaff_r10 = pbVar15 + 1;
              if (pbVar15 + 1 < pbVar5) {
                unaff_r10 = pbVar5;
              }
              if (unaff_r10 == (byte *)0x0) {
LAB_0c8a5752:
                aod_alarm_cb();
                *(byte **)(unaff_r9 + 0xc) = pbVar15;
                *(byte **)(unaff_r9 + 0x10) = unaff_r10;
                *(byte **)(unaff_r9 + 8) = unaff_r10;
                param_1 = uVar13;
                pbStack_8c = unaff_r10;
                break;
              }
              iVar20 = power_event_report_callback(iVar20,unaff_r10);
              pbVar15 = pbVar15 + iVar20;
              *(int *)(unaff_r9 + 8) = iVar20;
              *(byte **)(unaff_r9 + 0xc) = pbVar15;
              pbVar22 = pbVar15 + 1;
              *(byte **)(unaff_r9 + 0x10) = unaff_r10 + iVar20;
              if (unaff_r10 + iVar20 < pbVar22) break;
            }
            *(byte **)(unaff_r9 + 0xc) = pbVar22;
            *pbVar15 = (byte)pbVar18;
LAB_0c8a4c1c:
            uVar11 = *(uint *)(unaff_r8 + -8);
            pbVar22 = pbVar7;
            uVar13 = param_1;
            if ((unaff_r8[-4] != 0) || ((int)(uVar11 << 0x1f) < 0)) {
              do {
                *(uint *)(unaff_r8 + -8) = uVar11 + 1;
                pbVar15 = *(byte **)(unaff_r9 + 0xc);
                pbVar7 = *(byte **)(unaff_r9 + 0x10);
                pbVar14 = pbVar15 + 0xb;
                param_1 = uVar13;
                if (pbVar7 < pbVar14) {
                  iVar20 = *(int *)(unaff_r9 + 8);
                  if (iVar20 == 0) {
                    if (*(int *)unaff_r9 == 0) {
                      uVar4 = FUN_0c689664(1);
                      iVar20 = *(int *)(unaff_r9 + 8);
                      pbVar15 = *(byte **)(unaff_r9 + 0xc);
                      *(undefined4 *)unaff_r9 = uVar4;
                      *(undefined4 *)(unaff_r9 + 4) = uVar4;
                    }
                    pbVar7 = *(byte **)(unaff_r9 + 0x14);
                  }
                  else {
                    pbVar7 = pbVar7 + (((uint)(pbVar7 + (1 - iVar20)) >> 1) - iVar20);
                  }
                  pbVar15 = pbVar15 + -iVar20;
                  pbVar18 = pbVar15 + 0xb;
                  if (pbVar15 + 0xb < pbVar7) {
                    pbVar18 = pbVar7;
                  }
                  if (pbVar18 == (byte *)0x0) goto LAB_0c8a56c8;
                  iVar20 = power_event_report_callback(iVar20,pbVar18);
                  pbVar15 = pbVar15 + iVar20;
                  pbVar18 = pbVar18 + iVar20;
                  pbVar14 = pbVar15 + 0xb;
                  *(int *)(unaff_r9 + 8) = iVar20;
                  *(byte **)(unaff_r9 + 0xc) = pbVar15;
                  *(byte **)(unaff_r9 + 0x10) = pbVar18;
                  if (pbVar18 < pbVar14) goto LAB_0c8a4628;
                }
                *(byte **)(unaff_r9 + 0xc) = pbVar14;
                pbVar12 = pbVar15;
                if ((int)pbVar22 < 0) {
                  pbVar22 = (byte *)-(int)pbVar22;
                  *pbVar15 = 0x2d;
                  pbVar12 = pbVar15 + 1;
                }
                if (pbVar22 < (byte *)0x2710) {
                  pbVar7 = (byte *)((uint)pbVar22 / 100);
                  pbVar14 = (byte *)((uint)pbVar22 % 100);
                  if (pbVar22 < (byte *)0x3e8) {
                    if ((byte *)0x63 < pbVar22) goto LAB_0c8a4c76;
                    pbVar5 = pbVar12;
                    if ((byte *)0x9 < pbVar22) goto LAB_0c8a4c80;
                  }
                  else {
                    *pbVar12 = *(byte *)((int)pbVar7 * 2 + 0x2cda2f10);
                    pbVar12 = pbVar12 + 1;
LAB_0c8a4c76:
                    bVar1 = *(byte *)((int)pbVar7 * 2 + 0x2cda2f11);
                    pbVar7 = (byte *)(uint)bVar1;
                    *pbVar12 = bVar1;
                    pbVar5 = pbVar12 + 1;
LAB_0c8a4c80:
                    pbVar12 = pbVar5 + 1;
                    *pbVar5 = *(byte *)((int)pbVar14 * 2 + 0x2cda2f10);
                  }
                  pbVar22 = pbVar12 + 1;
                  *pbVar12 = *(byte *)((int)pbVar14 * 2 + 0x2cda2f11);
                }
                else {
                  if ((byte *)0x5f5e0ff < pbVar22) {
                    pbVar18 = (byte *)((uint)pbVar22 / 100000000);
                    pbVar14 = (byte *)((uint)pbVar22 % 100000000);
                    if (pbVar22 < (byte *)0x3b9aca00) goto LAB_0c8a51f2;
                    pbVar7 = pbVar12 + 2;
                    *pbVar12 = *(byte *)((int)pbVar18 * 2 + 0x2cda2f10);
                    pbVar12[1] = *(byte *)((int)pbVar18 * 2 + 0x2cda2f11);
                    goto LAB_0c8a4fd8;
                  }
                  uVar11 = ((uint)pbVar22 / 10000) / 100;
                  unaff_r10 = (byte *)(((uint)pbVar22 / 10000) % 100);
                  uVar13 = ((uint)pbVar22 % 10000) / 100;
                  pbVar18 = (byte *)(((uint)pbVar22 % 10000) % 100);
                  if (pbVar22 < (byte *)0x989680) {
                    if ((byte *)0xf423f < pbVar22) goto LAB_0c8a4e16;
                    pbVar7 = pbVar12;
                    if ((byte *)0x1869f < pbVar22) goto LAB_0c8a4e20;
                  }
                  else {
                    *pbVar12 = *(byte *)(uVar11 * 2 + 0x2cda2f10);
                    pbVar12 = pbVar12 + 1;
LAB_0c8a4e16:
                    *pbVar12 = *(byte *)(uVar11 * 2 + 0x2cda2f11);
                    pbVar7 = pbVar12 + 1;
LAB_0c8a4e20:
                    pbVar12 = pbVar7 + 1;
                    *pbVar7 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f10);
                  }
                  pbVar22 = pbVar12 + 5;
                  *pbVar12 = *(byte *)((int)unaff_r10 * 2 + 0x2cda2f11);
                  bVar1 = *(byte *)(uVar13 * 2 + 0x2cda2f10);
                  pbVar14 = (byte *)(uint)bVar1;
                  pbVar12[1] = bVar1;
                  bVar1 = *(byte *)(uVar13 * 2 + 0x2cda2f11);
                  pbVar7 = (byte *)(uint)bVar1;
                  pbVar12[2] = bVar1;
                  pbVar12[3] = *(byte *)((int)pbVar18 * 2 + 0x2cda2f10);
                  pbVar12[4] = *(byte *)((int)pbVar18 * 2 + 0x2cda2f11);
                }
                while( true ) {
                  uVar11 = 0xb - ((int)pbVar22 - (int)pbVar15);
                  if ((uint)(*(int *)(unaff_r9 + 0xc) - *(int *)(unaff_r9 + 8)) < uVar11)
                  goto LAB_0c8a5054;
                  uVar13 = param_1 + 1 & 0xffff;
                  *(uint *)(unaff_r9 + 0xc) = *(int *)(unaff_r9 + 0xc) - uVar11;
                  pbVar14 = pbStack_98;
                  pbVar15 = pbStack_90;
                  param_1 = uStack_94;
                  if (uVar13 < (uint)(*(int *)(pbStack_90 + *(int *)(uStack_94 + 0x2a0) + 0x10) -
                                      *(int *)(pbStack_90 + *(int *)(uStack_94 + 0x2a0) + 0xc) >> 2)
                     ) break;
LAB_0c8a525e:
                  unaff_r10 = pbVar15;
                  pbVar12 = pbVar7;
                  if (unaff_r8[-4] != 0) {
                    pbStack_40 = pbVar14;
                    puVar3 = (undefined1 *)render_sport_end_anim_view(unaff_r9);
                    unaff_r8 = (byte *)0x2cb35684;
                    *puVar3 = 0x5d;
                    pcVar9 = (char *)0x2cb35684;
                    do {
                      pcVar16 = pcVar9;
                      pcVar9 = pcVar16 + 1;
                    } while (*pcVar9 != '\0');
                    pbVar18 = (byte *)(pcVar16 + -0x2cb35683);
                    FUN_0c7ba088(&pbStack_50,5);
                    pbVar7 = pbStack_50;
                    unaff_r9 = (byte *)((int)pbVar18 * 6 + 2);
                    pbVar14 = *(byte **)(pbStack_50 + 0xc);
                    pbVar15 = *(byte **)(pbStack_50 + 0x10);
                    if (pbVar15 < pbVar14 + (int)unaff_r9) {
                      iVar20 = *(int *)(pbStack_50 + 8);
                      if (iVar20 == 0) {
                        if (*(int *)pbStack_50 == 0) {
                          uVar4 = FUN_0c689664(1);
                          iVar20 = *(int *)(pbVar7 + 8);
                          pbVar14 = *(byte **)(pbVar7 + 0xc);
                          *(undefined4 *)pbVar7 = uVar4;
                          *(undefined4 *)(pbVar7 + 4) = uVar4;
                        }
                        pbVar15 = *(byte **)(pbVar7 + 0x14);
                      }
                      else {
                        pbVar15 = pbVar15 + (((uint)(pbVar15 + (1 - iVar20)) >> 1) - iVar20);
                      }
                      pbStack_90 = pbVar14 + -iVar20;
                      unaff_r9 = pbStack_90 + (int)unaff_r9;
                      if (unaff_r9 < pbVar15) {
                        unaff_r9 = pbVar15;
                      }
                      if (unaff_r9 == (byte *)0x0) {
                        aod_alarm_cb();
                        iVar20 = 0;
                      }
                      else {
                        iVar20 = power_event_report_callback(iVar20,unaff_r9);
                      }
                      pbVar15 = unaff_r9 + iVar20;
                      pbVar14 = pbStack_90 + iVar20;
                      *(int *)(pbVar7 + 8) = iVar20;
                      *(byte **)(pbVar7 + 0xc) = pbVar14;
                      *(byte **)(pbVar7 + 0x10) = pbVar15;
                    }
                    if (pbVar15 < pbVar14 + 1) goto LAB_0c8a4628;
                    *(byte **)(pbVar7 + 0xc) = pbVar14 + 1;
                    *pbVar14 = 0x22;
                    if (pbVar18 != (byte *)0x0) {
                      cVar24 = '\0';
                      pbVar14 = (byte *)0x2cb35684;
                      while( true ) {
                        pbVar12 = *(byte **)(pbVar7 + 0xc);
                        bVar1 = *pbVar14;
                        pbVar15 = pbVar12 + 1;
                        if (cVar24 == '\0') {
                          if (*(byte **)(pbVar7 + 0x10) < pbVar15) goto LAB_0c8a4628;
                          *(byte **)(pbVar7 + 0xc) = pbVar15;
                          *pbVar12 = bVar1;
                        }
                        else {
                          if (*(byte **)(pbVar7 + 0x10) < pbVar15) goto LAB_0c8a4628;
                          *(byte **)(pbVar7 + 0xc) = pbVar15;
                          *pbVar12 = 0x5c;
                          pcVar16 = *(char **)(pbVar7 + 0xc);
                          pcVar9 = pcVar16 + 1;
                          if (*(char **)(pbVar7 + 0x10) < pcVar9) goto LAB_0c8a4628;
                          *(char **)(pbVar7 + 0xc) = pcVar9;
                          *pcVar16 = cVar24;
                          if (cVar24 == 'u') {
                            puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                            puVar3 = puVar10 + 1;
                            if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                            *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                            *puVar10 = 0x30;
                            puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                            puVar3 = puVar10 + 1;
                            if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                            *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                            *puVar10 = 0x30;
                            pbVar15 = *(byte **)(pbVar7 + 0xc);
                            bVar2 = *(byte *)((bVar1 >> 4) + 0x2cda2ec4);
                            unaff_r9 = (byte *)(uint)bVar2;
                            pbVar12 = pbVar15 + 1;
                            if (*(byte **)(pbVar7 + 0x10) < pbVar12) goto LAB_0c8a4628;
                            *(byte **)(pbVar7 + 0xc) = pbVar12;
                            *pbVar15 = bVar2;
                            uVar6 = *(undefined1 *)((bVar1 & 0xf) + 0x2cda2ec4);
                            puVar3 = *(undefined1 **)(pbVar7 + 0xc);
                            puVar10 = puVar3 + 1;
                            if (*(undefined1 **)(pbVar7 + 0x10) < puVar10) goto LAB_0c8a4628;
                            *(undefined1 **)(pbVar7 + 0xc) = puVar10;
                            *puVar3 = uVar6;
                          }
                        }
                        if (pbVar18 <= pbVar14 + -0x2cb35683) break;
                        cVar24 = *(char *)(pbVar14[1] + 0x2cda2dc4);
                        pbVar14 = pbVar14 + 1;
                      }
                    }
                    puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                    puVar3 = puVar10 + 1;
                    if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                    *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                    *puVar10 = 0x22;
                    if (unaff_r10[*(int *)(param_1 + 0x2a0) + 0x18] != 0) {
                      FUN_0c7ba088(&pbStack_50,2);
                      pbVar7 = pbStack_50;
                      puVar10 = *(undefined1 **)(pbStack_50 + 0xc);
                      puVar3 = *(undefined1 **)(pbStack_50 + 0x10);
                      if (puVar3 < puVar10 + 4) {
                        sport_stop_cb(pbStack_50,4);
                        puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                        puVar3 = *(undefined1 **)(pbVar7 + 0x10);
                      }
                      if (puVar10 + 1 <= puVar3) {
                        *(undefined1 **)(pbVar7 + 0xc) = puVar10 + 1;
                        *puVar10 = 0x74;
                        puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                        puVar3 = puVar10 + 1;
                        if (puVar3 <= *(undefined1 **)(pbVar7 + 0x10)) {
                          *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                          *puVar10 = 0x72;
                          puVar3 = *(undefined1 **)(pbVar7 + 0xc);
                          if (puVar3 + 1 <= *(undefined1 **)(pbVar7 + 0x10)) {
                            *(undefined1 **)(pbVar7 + 0xc) = puVar3 + 1;
                            uVar6 = 0x75;
                            goto LAB_0c8a4956;
                          }
                        }
                      }
                      goto LAB_0c8a4628;
                    }
                    FUN_0c7ba088(&pbStack_50,1);
                    puVar10 = *(undefined1 **)(pbStack_50 + 0xc);
                    puVar3 = *(undefined1 **)(pbStack_50 + 0x10);
                    pbVar7 = pbStack_50;
                    if (puVar3 < puVar10 + 5) goto LAB_0c8a57f0;
                    while( true ) {
                      if (puVar3 < puVar10 + 1) goto LAB_0c8a4628;
                      *(undefined1 **)(pbVar7 + 0xc) = puVar10 + 1;
                      *puVar10 = 0x66;
                      puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                      puVar3 = puVar10 + 1;
                      if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                      *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                      *puVar10 = 0x61;
                      puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                      puVar3 = puVar10 + 1;
                      if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                      *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                      *puVar10 = 0x6c;
                      puVar3 = *(undefined1 **)(pbVar7 + 0xc);
                      if (*(undefined1 **)(pbVar7 + 0x10) < puVar3 + 1) goto LAB_0c8a4628;
                      *(undefined1 **)(pbVar7 + 0xc) = puVar3 + 1;
                      uVar6 = 0x73;
LAB_0c8a4956:
                      pbVar15 = pbStack_40;
                      *puVar3 = uVar6;
                      puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                      puVar3 = puVar10 + 1;
                      if (*(undefined1 **)(pbVar7 + 0x10) < puVar3) goto LAB_0c8a4628;
                      *(undefined1 **)(pbVar7 + 0xc) = puVar3;
                      *puVar10 = 0x65;
                      if ((uint)((int)pbStack_40 - (int)pbStack_44) < 8) {
                        FUN_0c124180(0x2cc8ebc0,0xd6,0);
                        uVar13 = param_1;
                        goto LAB_0c8a5752;
                      }
                      if (pbStack_40[-4] == 0) break;
                      FUN_0c124180(0x2cc8ebc0,0xd7,0);
LAB_0c8a57f0:
                      sport_stop_cb(pbVar7,5);
                      puVar10 = *(undefined1 **)(pbVar7 + 0xc);
                      puVar3 = *(undefined1 **)(pbVar7 + 0x10);
                    }
                    pbVar14 = pbStack_40 + -8;
                    pbStack_40 = pbVar14;
                    puVar3 = (undefined1 *)render_sport_end_anim_view(pbVar7);
                    *puVar3 = 0x7d;
                    unaff_r10 = unaff_r10 + 0x1c;
                    pbStack_8c = pbStack_8c + 1;
                    if (pbStack_8c <
                        (byte *)((*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0) >> 2) *
                                -0x49249249)) goto LAB_0c8a4544;
LAB_0c8a49ac:
                    pbVar18 = pbStack_44;
                    if ((uint)((int)pbVar14 - (int)pbStack_44) < 8) goto LAB_0c8a5194;
                    pbVar12 = pbVar7;
                    if (pbVar14[-4] != 0) {
                      pbVar14 = pbVar14 + -8;
                      pbStack_40 = pbVar14;
                      puVar3 = (undefined1 *)render_sport_end_anim_view(pbVar7);
                      *puVar3 = 0x5d;
                      puVar3 = (undefined1 *)render_sport_end_anim_view(abStack_68);
                      *puVar3 = 0;
                      if (iStack_5c != iStack_60) {
                        iStack_5c = iStack_5c + -1;
                        FUN_0c15d974(param_1 + 0xd0);
                        aod_alarm_cb(pbVar18);
                        if (iStack_48 != 0) {
                          FUN_0c688864(iStack_48,1);
                        }
                        aod_alarm_cb(iStack_60);
                        if (iStack_64 != 0) {
                          FUN_0c688864(iStack_64,1);
                        }
                        return;
                      }
                      goto LAB_0c8a5054;
                    }
                  }
                  FUN_0c124180(0x2cc8ebc0,0xe5,0);
LAB_0c8a51e8:
                  pbVar15 = (byte *)0x0;
                  FUN_0c124180(0x2cc8eb74,0x90);
                  uVar13 = param_1;
LAB_0c8a51f2:
                  pbVar7 = pbVar12 + 1;
                  *pbVar12 = (char)pbVar18 + 0x30;
LAB_0c8a4fd8:
                  pbVar22 = pbVar7 + 8;
                  uVar25 = ((uint)pbVar14 / 10000) / 100;
                  uVar11 = ((uint)pbVar14 % 10000) / 100;
                  uVar23 = ((uint)pbVar14 / 10000) % 100;
                  pbVar14 = (byte *)(((uint)pbVar14 % 10000) % 100);
                  bVar1 = *(byte *)(uVar25 * 2 + 0x2cda2f10);
                  unaff_r10 = (byte *)(uint)bVar1;
                  *pbVar7 = bVar1;
                  pbVar7[1] = *(byte *)(uVar25 * 2 + 0x2cda2f11);
                  pbVar7[2] = *(byte *)(uVar23 * 2 + 0x2cda2f10);
                  pbVar7[3] = *(byte *)(uVar23 * 2 + 0x2cda2f11);
                  pbVar7[4] = *(byte *)(uVar11 * 2 + 0x2cda2f10);
                  bVar1 = *(byte *)(uVar11 * 2 + 0x2cda2f11);
                  pbVar18 = (byte *)(uint)bVar1;
                  pbVar7[5] = bVar1;
                  pbVar7[6] = *(byte *)((int)pbVar14 * 2 + 0x2cda2f10);
                  pbVar7[7] = *(byte *)((int)pbVar14 * 2 + 0x2cda2f11);
                  param_1 = uVar13;
                }
                uVar11 = *(uint *)(unaff_r8 + -8);
                pbVar12 = *(byte **)(*(int *)(pbStack_90 + *(int *)(uStack_94 + 0x2a0) + 0xc) +
                                    uVar13 * 4);
                pbVar18 = (byte *)(uint)unaff_r8[-4];
                if (uVar11 != 0) goto LAB_0c8a4bf8;
LAB_0c8a4cd8:
                pbVar22 = pbVar12;
              } while (pbVar18 != (byte *)0x0);
            }
            FUN_0c124180(0x2cc8ebc0,0x1c0,0);
LAB_0c8a4ce8:
            FUN_0c688864(pbStack_78,uStack_80 & 0xfffffffe);
            param_1 = uVar13;
          }
        }
      }
    }
LAB_0c8a4628:
    FUN_0c124180(0x2cc8eb74,0x81,0);
  } while( true );
LAB_0c8a5054:
  pbVar15 = (byte *)0x0;
  uVar26 = FUN_0c124180(0x2cc8eb74,0x89);
LAB_0c8a505e:
  pbVar22 = (byte *)((ulonglong)uVar26 >> 0x20);
  pbVar12 = (byte *)uVar26;
  if (pbVar22 < pbVar12) {
    iVar20 = *(int *)(unaff_r9 + 8);
    if (iVar20 == 0) {
      if (*(int *)unaff_r9 == 0) {
        uVar4 = FUN_0c689664(1);
        iVar20 = *(int *)(unaff_r9 + 8);
        pbVar15 = *(byte **)(unaff_r9 + 0xc);
        *(undefined4 *)unaff_r9 = uVar4;
        *(undefined4 *)(unaff_r9 + 4) = uVar4;
      }
      pbVar22 = *(byte **)(unaff_r9 + 0x14);
    }
    else {
      pbVar22 = pbVar22 + (((uint)(pbVar22 + (1 - iVar20)) >> 1) - iVar20);
    }
    iVar17 = (int)pbVar15 - iVar20;
    pbVar18 = (byte *)(iVar17 + 1);
    if ((byte *)(iVar17 + 1) < pbVar22) {
      pbVar18 = pbVar22;
    }
    if (pbVar18 == (byte *)0x0) {
      aod_alarm_cb();
      *(int *)(unaff_r9 + 0xc) = iVar17;
      unaff_r9[0x10] = 0;
      unaff_r9[0x11] = 0;
      unaff_r9[0x12] = 0;
      unaff_r9[0x13] = 0;
      unaff_r9[8] = 0;
      unaff_r9[9] = 0;
      unaff_r9[10] = 0;
      unaff_r9[0xb] = 0;
      pbVar18 = (byte *)0x0;
      goto LAB_0c8a4628;
    }
    iVar20 = power_event_report_callback(iVar20,pbVar18);
    pbVar14 = (byte *)(iVar17 + iVar20);
    pbVar18 = pbVar18 + iVar20;
    *(int *)(unaff_r9 + 8) = iVar20;
    *(byte **)(unaff_r9 + 0xc) = pbVar14;
    pbVar12 = pbVar14 + 1;
    *(byte **)(unaff_r9 + 0x10) = pbVar18;
    if (pbVar18 < pbVar12) goto LAB_0c8a4628;
  }
  *(byte **)(unaff_r9 + 0xc) = pbVar12;
  *pbVar14 = 0x2c;
  goto LAB_0c8a4c1c;
}


