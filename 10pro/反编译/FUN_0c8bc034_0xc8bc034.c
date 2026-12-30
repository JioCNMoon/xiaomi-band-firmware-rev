// FUN_0c8bc034 @ 0xc8bc034  (thumb)

void FUN_0c8bc034(void)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  byte *pbVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  byte *in_r3;
  byte *pbVar12;
  byte *pbVar13;
  byte *unaff_r4;
  char *pcVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int unaff_r7;
  byte *pbVar20;
  uint uVar21;
  byte *unaff_r9;
  byte *unaff_r10;
  byte *unaff_r11;
  uint uVar22;
  undefined8 uVar23;
  
code_r0x0c8bc034:
  pbVar20 = *(byte **)(in_r3 + 0x270);
  pbVar15 = unaff_r11 + -(int)unaff_r10;
  if (unaff_r10 == unaff_r11) {
LAB_0c8bc394:
    FUN_0c124180(0x2cc8ebc0,0x1c4,0);
LAB_0c8bc3a0:
    pbVar16 = (byte *)(uint)unaff_r11[-4];
    if (pbVar16 == (byte *)0x0) {
      FUN_0c124180(0x2cc8ebc0,0xe5);
      goto LAB_0c8bc9e2;
    }
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
    *puVar4 = 0x5d;
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
    pbVar15 = *(byte **)(unaff_r7 + 0x30);
    pbVar12 = *(byte **)(unaff_r7 + 0x34);
    *puVar4 = 0;
    if (pbVar12 == pbVar15) {
LAB_0c8bc72e:
      uVar23 = FUN_0c124180(0x2cc8eb74,0x89,0);
      *(short *)(pbVar12 + 0x28) = (short)unaff_r7;
      *(byte **)(pbVar15 + unaff_r7) = pbVar12;
      *(short *)(pbVar12 + 4) = (short)uVar23;
code_r0x0c8bc950:
      pbVar13 = (byte *)((ulonglong)uVar23 >> 0x20);
      pbVar20 = (undefined1 *)uVar23 + 2;
      *(undefined1 *)uVar23 = *(undefined1 *)((int)pbVar15 * 2 + 0x2cda2f10);
      bVar2 = *(byte *)((int)pbVar15 * 2 + 0x2cda2f11);
      *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
      pbVar12[1] = bVar2;
      do {
        pbVar5 = pbVar20 + 8;
        uVar22 = ((uint)unaff_r4 / 10000) / 100;
        uVar18 = ((uint)unaff_r4 % 10000) / 100;
        uVar21 = ((uint)unaff_r4 % 10000) % 100;
        uVar19 = ((uint)unaff_r4 / 10000) % 100;
        unaff_r4 = *(byte **)(unaff_r7 + 4);
        *pbVar20 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
        pbVar20[1] = unaff_r4[uVar22 * 2];
        pbVar20[2] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
        pbVar20[3] = unaff_r4[uVar19 * 2];
        pbVar20[4] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
        pbVar15 = (byte *)(uint)unaff_r4[uVar18 * 2];
        pbVar20[5] = unaff_r4[uVar18 * 2];
        pbVar20[6] = *(byte *)(uVar21 * 2 + 0x2cda2f10);
        pbVar20[7] = unaff_r4[uVar21 * 2];
LAB_0c8bc514:
        pbVar12 = (byte *)(0xb - ((int)pbVar5 - (int)unaff_r9));
        if (pbVar13 + -*(int *)(unaff_r7 + 8) < pbVar12) goto LAB_0c8bc72e;
        pbVar20 = (byte *)0x2cb397b4;
        *(int *)(unaff_r7 + 0x34) = (int)pbVar13 - (int)pbVar12;
        pcVar1 = (char *)0x2cb397b4;
        do {
          pcVar14 = pcVar1;
          pcVar1 = pcVar14 + 1;
        } while (*pcVar1 != '\0');
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
        puVar10 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar16 = *(byte **)(unaff_r7 + 0x38);
        *puVar4 = 0x2c;
        unaff_r4 = (byte *)(pcVar14 + -0x2cb397b3);
        iVar17 = (int)unaff_r4 * 6 + 2;
        unaff_r11[0] = 5;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        pbVar15 = (byte *)0x0;
        if (pbVar16 < puVar10 + iVar17) {
          pbVar12 = *(byte **)(unaff_r7 + 0x30);
          if (pbVar12 == (byte *)0x0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined4 *)(unaff_r7 + 8) = 0;
              uVar8 = FUN_0c689664(1);
              pbVar12 = *(byte **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
            }
            pbVar16 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - (int)pbVar12)) >> 1) - (int)pbVar12);
          }
          pbVar13 = puVar10 + (iVar17 - (int)pbVar12);
          if (puVar10 + (iVar17 - (int)pbVar12) < pbVar16) {
            pbVar13 = pbVar16;
          }
          if (pbVar13 == (byte *)0x0) goto LAB_0c8bc9d0;
          iVar17 = power_event_report_callback(pbVar12,pbVar13);
          pbVar16 = pbVar13 + iVar17;
          *(int *)(unaff_r7 + 0x30) = iVar17;
          puVar10 = puVar10 + (iVar17 - (int)pbVar12);
          *(byte **)(unaff_r7 + 0x38) = pbVar16;
        }
        pbVar13 = puVar10 + 1;
        pbVar12 = pbVar13;
        if (pbVar13 <= pbVar16) {
          *(byte **)(unaff_r7 + 0x34) = pbVar13;
          *puVar10 = 0x22;
          if (unaff_r4 == (byte *)0x0) {
LAB_0c8bc762:
            pbVar12 = pbVar13 + 1;
            if (pbVar12 <= pbVar16) {
              *(byte **)(unaff_r7 + 0x34) = pbVar12;
              *pbVar13 = 0x22;
              pbVar16 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x10);
              puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
              *puVar4 = 0x3a;
              iVar17 = *(int *)(unaff_r7 + 0x30);
              unaff_r11[0] = 6;
              unaff_r11[1] = 0;
              unaff_r11[2] = 0;
              unaff_r11[3] = 0;
              pbVar20 = *(byte **)(unaff_r7 + 0x34);
              pbVar12 = *(byte **)(unaff_r7 + 0x38);
              unaff_r9 = pbVar20 + 0xb;
              *(int *)(unaff_r7 + 8) = iVar17;
              if (pbVar12 < unaff_r9) {
                if (iVar17 == 0) {
                  if (*(int *)(unaff_r7 + 0x28) == 0) {
                    uVar8 = FUN_0c689664(1);
                    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                    *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
                  }
                  pbVar12 = *(byte **)(unaff_r7 + 0x3c);
                }
                else {
                  pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - *(int *)(unaff_r7 + 8))) >> 1) -
                                      *(int *)(unaff_r7 + 8));
                }
                iVar17 = *(int *)(unaff_r7 + 8);
                pbVar20 = pbVar20 + -iVar17;
                pbVar15 = pbVar20 + 0xb;
                if (pbVar20 + 0xb < pbVar12) {
                  pbVar15 = pbVar12;
                }
                if (pbVar15 == (byte *)0x0) goto LAB_0c8bcf3e;
                iVar17 = power_event_report_callback(iVar17,pbVar15);
                pbVar20 = pbVar20 + iVar17;
                pbVar15 = pbVar15 + iVar17;
                unaff_r9 = pbVar20 + 0xb;
                *(int *)(unaff_r7 + 0x30) = iVar17;
                *(byte **)(unaff_r7 + 0x34) = pbVar20;
                *(byte **)(unaff_r7 + 0x38) = pbVar15;
                unaff_r4 = pbVar16;
                if (pbVar15 < unaff_r9) goto LAB_0c8bc18a;
                *(int *)(unaff_r7 + 8) = iVar17;
              }
              *(byte **)(unaff_r7 + 0x34) = unaff_r9;
              in_r3 = pbVar20;
              if ((int)pbVar16 < 0) {
                pbVar16 = (byte *)-(int)pbVar16;
                *pbVar20 = 0x2d;
                in_r3 = pbVar20 + 1;
              }
              if (pbVar16 < (byte *)0x2710) {
                unaff_r4 = (byte *)((int)pbVar16 * 0x51eb851f);
                if (pbVar16 < (byte *)0x3e8) {
                  if ((byte *)0x63 < pbVar16) goto LAB_0c8bc7d0;
                  pbVar12 = in_r3;
                  if ((byte *)0x9 < pbVar16) goto LAB_0c8bc7da;
                }
                else {
                  *in_r3 = *(byte *)(((uint)pbVar16 / 100) * 2 + 0x2cda2f10);
                  in_r3 = in_r3 + 1;
LAB_0c8bc7d0:
                  unaff_r4 = *(byte **)(unaff_r7 + 4);
                  *in_r3 = unaff_r4[((uint)pbVar16 / 100) * 2];
                  pbVar12 = in_r3 + 1;
LAB_0c8bc7da:
                  in_r3 = pbVar12 + 1;
                  *pbVar12 = *(byte *)(((uint)pbVar16 % 100) * 2 + 0x2cda2f10);
                }
                pbVar13 = in_r3 + 1;
                *in_r3 = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar16 % 100) * 2);
              }
              else {
LAB_0c8bc9e2:
                if (pbVar16 < (byte *)0x5f5e100) {
                  uVar19 = ((uint)pbVar16 / 10000) / 100;
                  uVar21 = ((uint)pbVar16 / 10000) % 100;
                  uVar18 = ((uint)pbVar16 % 10000) / 100;
                  unaff_r4 = (byte *)(((uint)pbVar16 % 10000) % 100);
                  if (pbVar16 < (byte *)0x989680) {
                    if ((byte *)0xf423f < pbVar16) goto LAB_0c8bca28;
                    pbVar15 = in_r3;
                    if ((byte *)0x1869f < pbVar16) goto LAB_0c8bca32;
                  }
                  else {
                    *in_r3 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                    in_r3 = in_r3 + 1;
LAB_0c8bca28:
                    *in_r3 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                    pbVar15 = in_r3 + 1;
LAB_0c8bca32:
                    in_r3 = pbVar15 + 1;
                    *pbVar15 = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                  }
                  pbVar15 = *(byte **)(unaff_r7 + 4);
                  pbVar13 = in_r3 + 5;
                  *in_r3 = pbVar15[uVar21 * 2];
                  in_r3[1] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                  in_r3[2] = pbVar15[uVar18 * 2];
                  in_r3[3] = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
                  in_r3[4] = pbVar15[(int)unaff_r4 * 2];
                }
                else {
                  if (pbVar16 < (byte *)0x3b9aca00) {
                    pbVar12 = in_r3 + 1;
                    *in_r3 = (char)((uint)pbVar16 / 100000000) + 0x30;
                  }
                  else {
                    pbVar12 = in_r3 + 2;
                    *in_r3 = *(byte *)(((uint)pbVar16 / 100000000) * 2 + 0x2cda2f10);
                    in_r3[1] = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar16 / 100000000) * 2);
                  }
                  uVar19 = ((uint)pbVar16 % 100000000) / 10000;
                  uVar22 = ((uint)pbVar16 % 100000000) % 10000;
                  uVar21 = uVar19 / 100;
                  uVar18 = uVar22 / 100;
                  uVar19 = uVar19 % 100;
                  uVar22 = uVar22 % 100;
                  pbVar13 = pbVar12 + 8;
                  *pbVar12 = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                  iVar17 = *(int *)(unaff_r7 + 4);
                  pbVar12[1] = *(byte *)(iVar17 + uVar21 * 2);
                  bVar2 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                  pbVar15 = (byte *)(uint)bVar2;
                  pbVar12[2] = bVar2;
                  pbVar12[3] = *(byte *)(iVar17 + uVar19 * 2);
                  bVar2 = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                  unaff_r4 = (byte *)(uint)bVar2;
                  pbVar12[4] = bVar2;
                  pbVar12[5] = *(byte *)(iVar17 + uVar18 * 2);
                  pbVar12[6] = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                  pbVar12[7] = *(byte *)(iVar17 + uVar22 * 2);
                }
              }
              pbVar12 = (byte *)(0xb - ((int)pbVar13 - (int)pbVar20));
              if (unaff_r9 + -*(int *)(unaff_r7 + 8) < pbVar12) goto LAB_0c8bc72e;
              iVar17 = (int)unaff_r9 - (int)pbVar12;
              unaff_r9 = (byte *)0x2cca5970;
              *(int *)(unaff_r7 + 0x34) = iVar17;
              pcVar1 = (char *)0x2cca5970;
              do {
                pcVar14 = pcVar1;
                pcVar1 = pcVar14 + 1;
              } while (*pcVar1 != '\0');
              puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
              puVar10 = *(undefined1 **)(unaff_r7 + 0x34);
              pbVar16 = *(byte **)(unaff_r7 + 0x38);
              *puVar4 = 0x2c;
              unaff_r4 = (byte *)(pcVar14 + -0x2cca596f);
              unaff_r11[0] = 7;
              unaff_r11[1] = 0;
              unaff_r11[2] = 0;
              unaff_r11[3] = 0;
              iVar17 = (int)unaff_r4 * 6 + 2;
              pbVar15 = (byte *)0x0;
              if (pbVar16 < puVar10 + iVar17) {
                pbVar12 = *(byte **)(unaff_r7 + 0x30);
                if (pbVar12 == (byte *)0x0) {
                  if (*(int *)(unaff_r7 + 0x28) == 0) {
                    *(int *)(unaff_r7 + 8) = iVar17;
                    uVar8 = FUN_0c689664(1);
                    iVar17 = *(int *)(unaff_r7 + 8);
                    *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                    *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
                  }
                  pbVar16 = *(byte **)(unaff_r7 + 0x3c);
                }
                else {
                  pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - (int)pbVar12)) >> 1) - (int)pbVar12);
                }
                pbVar13 = (byte *)(iVar17 + ((int)puVar10 - (int)pbVar12));
                if (pbVar13 < pbVar16) {
                  pbVar13 = pbVar16;
                }
                *(int *)(unaff_r7 + 8) = (int)puVar10 - (int)pbVar12;
                pbVar20 = pbVar12;
                if (pbVar13 == (byte *)0x0) goto LAB_0c8bc9d0;
                iVar17 = power_event_report_callback(pbVar12,pbVar13);
                pbVar16 = pbVar13 + iVar17;
                *(int *)(unaff_r7 + 0x30) = iVar17;
                puVar10 = (undefined1 *)(*(int *)(unaff_r7 + 8) + iVar17);
                *(byte **)(unaff_r7 + 0x38) = pbVar16;
              }
              pbVar13 = puVar10 + 1;
              pbVar12 = pbVar13;
              if (pbVar13 <= pbVar16) {
                *(byte **)(unaff_r7 + 0x34) = pbVar13;
                *puVar10 = 0x22;
                if (unaff_r4 == (byte *)0x0) {
LAB_0c8bcbf4:
                  pbVar12 = pbVar13 + 1;
                  if (pbVar12 <= pbVar16) {
                    *(byte **)(unaff_r7 + 0x34) = pbVar12;
                    *pbVar13 = 0x22;
                    pbVar16 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x14);
                    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                    *puVar4 = 0x3a;
                    iVar17 = *(int *)(unaff_r7 + 0x30);
                    unaff_r11[0] = 8;
                    unaff_r11[1] = 0;
                    unaff_r11[2] = 0;
                    unaff_r11[3] = 0;
                    pbVar20 = *(byte **)(unaff_r7 + 0x34);
                    pbVar12 = *(byte **)(unaff_r7 + 0x38);
                    pbVar13 = pbVar20 + 0xb;
                    *(int *)(unaff_r7 + 8) = iVar17;
                    if (pbVar12 < pbVar13) {
                      if (iVar17 == 0) {
                        if (*(int *)(unaff_r7 + 0x28) == 0) {
                          uVar8 = FUN_0c689664(1);
                          *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                          *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
                        }
                        pbVar12 = *(byte **)(unaff_r7 + 0x3c);
                      }
                      else {
                        pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - *(int *)(unaff_r7 + 8))) >> 1) -
                                            *(int *)(unaff_r7 + 8));
                      }
                      iVar17 = *(int *)(unaff_r7 + 8);
                      pbVar20 = pbVar20 + -iVar17;
                      pbVar15 = pbVar20 + 0xb;
                      if (pbVar20 + 0xb < pbVar12) {
                        pbVar15 = pbVar12;
                      }
                      if (pbVar15 == (byte *)0x0) goto LAB_0c8bcf3e;
                      iVar17 = power_event_report_callback(*(undefined4 *)(unaff_r7 + 8),pbVar15);
                      pbVar20 = pbVar20 + iVar17;
                      pbVar15 = pbVar15 + iVar17;
                      pbVar13 = pbVar20 + 0xb;
                      *(int *)(unaff_r7 + 0x30) = iVar17;
                      *(byte **)(unaff_r7 + 0x34) = pbVar20;
                      *(byte **)(unaff_r7 + 0x38) = pbVar15;
                      unaff_r4 = pbVar16;
                      if (pbVar15 < pbVar13) goto LAB_0c8bc18a;
                      *(int *)(unaff_r7 + 8) = iVar17;
                    }
                    *(byte **)(unaff_r7 + 0x34) = pbVar13;
                    in_r3 = pbVar20;
                    if ((int)pbVar16 < 0) {
                      pbVar16 = (byte *)-(int)pbVar16;
                      *pbVar20 = 0x2d;
                      in_r3 = pbVar20 + 1;
                    }
                    if (pbVar16 < (byte *)0x2710) {
                      unaff_r4 = (byte *)((int)pbVar16 * 0x51eb851f);
                      uVar23 = CONCAT44((uint)pbVar16 % 100,(uint)pbVar16 / 100);
                      if (pbVar16 < (byte *)0x3e8) goto LAB_0c8bd018;
                      *in_r3 = *(byte *)(((uint)pbVar16 / 100) * 2 + 0x2cda2f10);
                      in_r3 = in_r3 + 1;
                      goto LAB_0c8bcc62;
                    }
                    if ((byte *)0x5f5e0ff < pbVar16) {
                      uVar18 = (uint)pbVar16 / 100000000;
                      if (pbVar16 < (byte *)0x3b9aca00) {
                        pbVar12 = in_r3 + 1;
                        *in_r3 = (char)uVar18 + 0x30;
                      }
                      else {
                        pbVar12 = in_r3 + 2;
                        *in_r3 = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                        in_r3[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar18 * 2);
                      }
                      uVar18 = ((uint)pbVar16 % 100000000) / 10000;
                      uVar19 = ((uint)pbVar16 % 100000000) % 10000;
                      uVar22 = uVar18 / 100;
                      uVar21 = uVar19 / 100;
                      uVar18 = uVar18 % 100;
                      pbVar15 = (byte *)(uVar19 % 100);
                      pbVar16 = pbVar12 + 8;
                      *pbVar12 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                      pbVar12[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar22 * 2);
                      pbVar12[2] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                      unaff_r4 = *(byte **)(unaff_r7 + 4);
                      pbVar12[3] = unaff_r4[uVar18 * 2];
                      pbVar12[4] = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                      pbVar12[5] = unaff_r4[uVar21 * 2];
                      pbVar12[6] = *(byte *)((int)pbVar15 * 2 + 0x2cda2f10);
                      pbVar12[7] = unaff_r4[(int)pbVar15 * 2];
                      goto LAB_0c8bcc7e;
                    }
                    uVar19 = ((uint)pbVar16 / 10000) / 100;
                    uVar21 = ((uint)pbVar16 % 10000) / 100;
                    pbVar15 = (byte *)(((uint)pbVar16 / 10000) % 100);
                    uVar18 = ((uint)pbVar16 % 10000) % 100;
                    if (pbVar16 < (byte *)0x989680) {
                      if ((byte *)0xf423f < pbVar16) goto LAB_0c8bcdc2;
                      pbVar12 = in_r3;
                      if ((byte *)0x1869f < pbVar16) goto LAB_0c8bcdcc;
                    }
                    else {
                      *in_r3 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                      in_r3 = in_r3 + 1;
LAB_0c8bcdc2:
                      *in_r3 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                      pbVar12 = in_r3 + 1;
LAB_0c8bcdcc:
                      in_r3 = pbVar12 + 1;
                      *pbVar12 = *(byte *)((int)pbVar15 * 2 + 0x2cda2f10);
                    }
                    unaff_r4 = *(byte **)(unaff_r7 + 4);
                    pbVar16 = in_r3 + 5;
                    *in_r3 = unaff_r4[(int)pbVar15 * 2];
                    in_r3[1] = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                    in_r3[2] = unaff_r4[uVar21 * 2];
                    in_r3[3] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                    in_r3[4] = unaff_r4[uVar18 * 2];
LAB_0c8bcc7e:
                    do {
                      pbVar12 = (byte *)(0xb - ((int)pbVar16 - (int)pbVar20));
                      if (pbVar13 + -*(int *)(unaff_r7 + 8) < pbVar12) goto LAB_0c8bc72e;
                      *(int *)(unaff_r7 + 0x34) = (int)pbVar13 - (int)pbVar12;
                      pcVar1 = (char *)0x2cca599c;
                      do {
                        pcVar14 = pcVar1;
                        pcVar1 = pcVar14 + 1;
                      } while (*pcVar1 != '\0');
                      unaff_r4 = (byte *)(pcVar14 + -0x2cca599b);
                      puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                      *puVar4 = 0x2c;
                      unaff_r11[0] = 9;
                      unaff_r11[1] = 0;
                      unaff_r11[2] = 0;
                      unaff_r11[3] = 0;
                      unaff_r9 = (byte *)((int)unaff_r4 * 6 + 2);
                      puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
                      pbVar12 = *(byte **)(unaff_r7 + 0x38);
                      pbVar15 = (byte *)0x0;
                      if (pbVar12 < puVar4 + (int)unaff_r9) {
                        pbVar20 = *(byte **)(unaff_r7 + 0x30);
                        if (pbVar20 == (byte *)0x0) {
                          if (*(int *)(unaff_r7 + 0x28) == 0) {
                            uVar8 = FUN_0c689664(1);
                            *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                            *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
                          }
                          pbVar12 = *(byte **)(unaff_r7 + 0x3c);
                        }
                        else {
                          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - (int)pbVar20)) >> 1) -
                                              (int)pbVar20);
                        }
                        unaff_r9 = unaff_r9 + ((int)puVar4 - (int)pbVar20);
                        if (unaff_r9 < pbVar12) {
                          unaff_r9 = pbVar12;
                        }
                        if (unaff_r9 == (byte *)0x0) {
                          aod_alarm_cb(pbVar20);
                          break;
                        }
                        iVar17 = power_event_report_callback(pbVar20,unaff_r9);
                        pbVar12 = unaff_r9 + iVar17;
                        *(int *)(unaff_r7 + 0x30) = iVar17;
                        puVar4 = (undefined1 *)(((int)puVar4 - (int)pbVar20) + iVar17);
                        *(byte **)(unaff_r7 + 0x38) = pbVar12;
                      }
                      pbVar16 = puVar4 + 1;
                      if (pbVar12 < pbVar16) break;
                      *(byte **)(unaff_r7 + 0x34) = pbVar16;
                      *puVar4 = 0x22;
                      if (unaff_r4 != (byte *)0x0) {
                        pbVar5 = (byte *)0x2cca599d;
                        uVar18 = (uint)bRam2cca599c;
                        pbVar13 = puVar4 + 2;
                        while (pbVar13 <= pbVar12) {
                          *pbVar16 = (byte)uVar18;
                          pbVar9 = pbVar5;
                          while( true ) {
                            pbVar16 = pbVar13;
                            if (unaff_r4 <= pbVar9 + -0x2cca599c) {
                              *(byte **)(unaff_r7 + 0x34) = pbVar16;
                              goto LAB_0c8bcf4a;
                            }
                            pbVar5 = pbVar9 + 1;
                            bVar2 = *pbVar9;
                            uVar18 = (uint)bVar2;
                            bVar3 = *(byte *)(*pbVar9 + 0x2cda2dc4);
                            pbVar15 = (byte *)(uint)bVar3;
                            pbVar13 = pbVar16 + 1;
                            if (pbVar15 == (byte *)0x0) break;
                            if (pbVar12 < pbVar13) goto LAB_0c8bc18a;
                            *pbVar16 = 0x5c;
                            if (pbVar12 < pbVar16 + 2) goto LAB_0c8bc18a;
                            pbVar16[1] = bVar3;
                            pbVar9 = pbVar5;
                            pbVar13 = pbVar16 + 2;
                            if (pbVar15 == (byte *)0x75) {
                              if (pbVar12 < pbVar16 + 3) goto LAB_0c8bc18a;
                              pbVar15 = (byte *)0x30;
                              pbVar16[2] = 0x30;
                              if (pbVar12 < pbVar16 + 4) goto LAB_0c8bc18a;
                              pbVar16[3] = 0x30;
                              bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                              pbVar15 = (byte *)(uint)bVar2;
                              if (pbVar12 < pbVar16 + 5) goto LAB_0c8bc18a;
                              pbVar16[4] = bVar2;
                              bVar2 = *(byte *)((uVar18 & 0xf) + 0x2cda2ec4);
                              pbVar15 = (byte *)(uint)bVar2;
                              if (pbVar12 < pbVar16 + 6) goto LAB_0c8bc18a;
                              pbVar16[5] = bVar2;
                              pbVar13 = pbVar16 + 6;
                            }
                          }
                        }
                        break;
                      }
LAB_0c8bcf4a:
                      pbVar13 = *(undefined1 **)(unaff_r7 + 0x34) + 1;
                      if (pbVar12 < pbVar13) break;
                      **(undefined1 **)(unaff_r7 + 0x34) = 0x22;
                      pbVar16 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x18);
                      *(byte **)(unaff_r7 + 0x34) = pbVar13;
                      puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                      *puVar4 = 0x3a;
                      iVar17 = *(int *)(unaff_r7 + 0x30);
                      unaff_r11[0] = 10;
                      unaff_r11[1] = 0;
                      unaff_r11[2] = 0;
                      unaff_r11[3] = 0;
                      pbVar20 = *(byte **)(unaff_r7 + 0x34);
                      pbVar12 = *(byte **)(unaff_r7 + 0x38);
                      pbVar13 = pbVar20 + 0xb;
                      *(int *)(unaff_r7 + 8) = iVar17;
                      unaff_r4 = pbVar16;
                      if (pbVar12 < pbVar13) {
                        if (iVar17 == 0) {
                          if (*(int *)(unaff_r7 + 0x28) == 0) {
                            uVar8 = FUN_0c689664(1);
                            *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
                            *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
                          }
                          pbVar12 = *(byte **)(unaff_r7 + 0x3c);
                        }
                        else {
                          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - *(int *)(unaff_r7 + 8))) >> 1)
                                              - *(int *)(unaff_r7 + 8));
                        }
                        iVar17 = *(int *)(unaff_r7 + 8);
                        pbVar20 = pbVar20 + -iVar17;
                        pbVar5 = pbVar20 + 0xb;
                        if (pbVar20 + 0xb < pbVar12) {
                          pbVar5 = pbVar12;
                        }
                        if (pbVar5 == (byte *)0x0) goto LAB_0c8bcf3e;
                        iVar17 = power_event_report_callback(*(undefined4 *)(unaff_r7 + 8),pbVar5);
                        pbVar20 = pbVar20 + iVar17;
                        pbVar13 = pbVar20 + 0xb;
                        *(int *)(unaff_r7 + 0x30) = iVar17;
                        *(byte **)(unaff_r7 + 0x34) = pbVar20;
                        *(byte **)(unaff_r7 + 0x38) = pbVar5 + iVar17;
                        if (pbVar5 + iVar17 < pbVar13) break;
                        *(int *)(unaff_r7 + 8) = iVar17;
                      }
                      *(byte **)(unaff_r7 + 0x34) = pbVar13;
                      pbVar12 = pbVar16;
                      pbVar5 = pbVar20;
                      if ((int)pbVar16 < 0) {
                        *pbVar20 = 0x2d;
                        pbVar12 = (byte *)-(int)pbVar16;
                        pbVar5 = pbVar20 + 1;
                      }
                      if (pbVar12 < (byte *)0x2710) {
                        if (pbVar12 < (byte *)0x3e8) {
                          if ((byte *)0x63 < pbVar12) goto LAB_0c8bcfb4;
                          pbVar9 = pbVar5;
                          if ((byte *)0x9 < pbVar12) goto LAB_0c8bcfbe;
                        }
                        else {
                          *pbVar5 = *(byte *)(((uint)pbVar12 / 100) * 2 + 0x2cda2f10);
                          pbVar5 = pbVar5 + 1;
LAB_0c8bcfb4:
                          pbVar16 = *(byte **)(unaff_r7 + 4);
                          *pbVar5 = pbVar16[((uint)pbVar12 / 100) * 2];
                          pbVar9 = pbVar5 + 1;
LAB_0c8bcfbe:
                          pbVar5 = pbVar9 + 1;
                          *pbVar9 = *(byte *)(((uint)pbVar12 % 100) * 2 + 0x2cda2f10);
                          unaff_r4 = pbVar16;
                        }
                        pbVar9 = pbVar5 + 1;
                        *pbVar5 = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar12 % 100) * 2);
                      }
                      else if (pbVar12 < (byte *)0x5f5e100) {
                        uVar19 = ((uint)pbVar12 / 10000) / 100;
                        uVar21 = ((uint)pbVar12 % 10000) / 100;
                        pbVar15 = (byte *)(((uint)pbVar12 / 10000) % 100);
                        uVar18 = ((uint)pbVar12 % 10000) % 100;
                        if (pbVar12 < (byte *)0x989680) {
                          if ((byte *)0xf423f < pbVar12) goto LAB_0c8bd0de;
                          pbVar16 = pbVar5;
                          if ((byte *)0x1869f < pbVar12) goto LAB_0c8bd0e8;
                        }
                        else {
                          *pbVar5 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                          pbVar5 = pbVar5 + 1;
LAB_0c8bd0de:
                          *pbVar5 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                          pbVar16 = pbVar5 + 1;
LAB_0c8bd0e8:
                          pbVar5 = pbVar16 + 1;
                          *pbVar16 = *(byte *)((int)pbVar15 * 2 + 0x2cda2f10);
                        }
                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                        pbVar9 = pbVar5 + 5;
                        *pbVar5 = unaff_r4[(int)pbVar15 * 2];
                        pbVar5[1] = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                        pbVar5[2] = unaff_r4[uVar21 * 2];
                        pbVar5[3] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                        pbVar5[4] = unaff_r4[uVar18 * 2];
                      }
                      else {
                        uVar18 = (uint)pbVar12 / 100000000;
                        if (pbVar12 < (byte *)0x3b9aca00) {
                          pbVar16 = pbVar5 + 1;
                          *pbVar5 = (char)uVar18 + 0x30;
                        }
                        else {
                          pbVar16 = pbVar5 + 2;
                          *pbVar5 = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                          pbVar5[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar18 * 2);
                        }
                        uVar18 = ((uint)pbVar12 % 100000000) / 10000;
                        uVar19 = ((uint)pbVar12 % 100000000) % 10000;
                        uVar22 = uVar18 / 100;
                        uVar21 = uVar19 / 100;
                        uVar18 = uVar18 % 100;
                        pbVar15 = (byte *)(uVar19 % 100);
                        pbVar9 = pbVar16 + 8;
                        *pbVar16 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                        pbVar16[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar22 * 2);
                        pbVar16[2] = *(byte *)(uVar18 * 2 + 0x2cda2f10);
                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                        pbVar16[3] = unaff_r4[uVar18 * 2];
                        pbVar16[4] = *(byte *)(uVar21 * 2 + 0x2cda2f10);
                        pbVar16[5] = unaff_r4[uVar21 * 2];
                        pbVar16[6] = *(byte *)((int)pbVar15 * 2 + 0x2cda2f10);
                        pbVar16[7] = unaff_r4[(int)pbVar15 * 2];
                      }
                      pbVar12 = (byte *)(0xb - ((int)pbVar9 - (int)pbVar20));
                      if (pbVar13 + -*(int *)(unaff_r7 + 8) < pbVar12) goto LAB_0c8bc72e;
                      *(int *)(unaff_r7 + 0x34) = (int)pbVar13 - (int)pbVar12;
                      puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                      *puVar4 = 0x7d;
                      iVar17 = *(int *)(unaff_r7 + 0x14) + 1;
                      *(int *)(unaff_r7 + 0x14) = iVar17;
                      if (iVar17 < *(int *)(unaff_r7 + 0x10)) {
                        in_r3 = *(byte **)(unaff_r7 + 0x1c);
                        goto code_r0x0c8bc034;
                      }
                      in_r3 = unaff_r11 + -(int)unaff_r10;
                      if ((byte *)0x7 < in_r3) goto LAB_0c8bc3a0;
                      pbVar16 = (byte *)0x0;
                      pbVar13 = (byte *)0xc8bd019;
                      uVar23 = FUN_0c124180(0x2cc8ebc0,0xe4);
LAB_0c8bd018:
                      iVar17 = (int)((ulonglong)uVar23 >> 0x20);
                      if (pbVar16 < (byte *)0x64) {
                        pbVar12 = in_r3;
                        if ((byte *)0x9 < pbVar16) goto LAB_0c8bcc6c;
                      }
                      else {
LAB_0c8bcc62:
                        iVar17 = (int)((ulonglong)uVar23 >> 0x20);
                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                        *in_r3 = unaff_r4[(int)uVar23 * 2];
                        pbVar12 = in_r3 + 1;
LAB_0c8bcc6c:
                        in_r3 = pbVar12 + 1;
                        *pbVar12 = *(byte *)(iVar17 * 2 + 0x2cda2f10);
                      }
                      pbVar16 = in_r3 + 1;
                      *in_r3 = *(byte *)(*(int *)(unaff_r7 + 4) + iVar17 * 2);
                    } while( true );
                  }
                }
                else {
                  pbVar9 = (byte *)0x2cca5971;
                  uVar18 = (uint)bRam2cca5970;
                  pbVar5 = puVar10 + 2;
                  while (pbVar12 = pbVar13, pbVar5 <= pbVar16) {
                    *pbVar13 = (byte)uVar18;
                    pbVar6 = pbVar9;
                    while( true ) {
                      pbVar13 = pbVar5;
                      if (unaff_r4 <= pbVar6 + -0x2cca5970) goto LAB_0c8bcbf4;
                      pbVar9 = pbVar6 + 1;
                      bVar2 = *pbVar6;
                      uVar18 = (uint)bVar2;
                      bVar3 = *(byte *)(*pbVar6 + 0x2cda2dc4);
                      pbVar15 = (byte *)(uint)bVar3;
                      pbVar5 = pbVar13 + 1;
                      if (pbVar15 == (byte *)0x0) break;
                      pbVar12 = pbVar13;
                      if (pbVar16 < pbVar5) goto LAB_0c8bc18a;
                      *pbVar13 = 0x5c;
                      if (pbVar16 < pbVar13 + 2) goto LAB_0c8bc18a;
                      pbVar13[1] = bVar3;
                      pbVar6 = pbVar9;
                      pbVar5 = pbVar13 + 2;
                      if (pbVar15 == (byte *)0x75) {
                        if (pbVar16 < pbVar13 + 3) goto LAB_0c8bc18a;
                        pbVar15 = (byte *)0x30;
                        pbVar13[2] = 0x30;
                        if (pbVar16 < pbVar13 + 4) goto LAB_0c8bc18a;
                        pbVar13[3] = 0x30;
                        bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                        pbVar15 = (byte *)(uint)bVar2;
                        if (pbVar16 < pbVar13 + 5) goto LAB_0c8bc18a;
                        pbVar13[4] = bVar2;
                        bVar2 = *(byte *)((uVar18 & 0xf) + 0x2cda2ec4);
                        pbVar15 = (byte *)(uint)bVar2;
                        if (pbVar16 < pbVar13 + 6) goto LAB_0c8bc18a;
                        pbVar13[5] = bVar2;
                        pbVar5 = pbVar13 + 6;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            pbVar9 = (byte *)0x2cb397b5;
            uVar18 = (uint)bRam2cb397b4;
            pbVar5 = puVar10 + 2;
            while (pbVar12 = pbVar13, pbVar5 <= pbVar16) {
              *pbVar13 = (byte)uVar18;
              pbVar6 = pbVar9;
              while( true ) {
                pbVar13 = pbVar5;
                if (unaff_r4 <= pbVar6 + -0x2cb397b4) goto LAB_0c8bc762;
                pbVar9 = pbVar6 + 1;
                bVar2 = *pbVar6;
                uVar18 = (uint)bVar2;
                bVar3 = *(byte *)(*pbVar6 + 0x2cda2dc4);
                pbVar15 = (byte *)(uint)bVar3;
                pbVar5 = pbVar13 + 1;
                if (pbVar15 == (byte *)0x0) break;
                pbVar12 = pbVar13;
                if (pbVar16 < pbVar5) goto LAB_0c8bc18a;
                *pbVar13 = 0x5c;
                if (pbVar16 < pbVar13 + 2) goto LAB_0c8bc18a;
                pbVar13[1] = bVar3;
                pbVar5 = pbVar13 + 2;
                pbVar6 = pbVar9;
                if (pbVar15 == (byte *)0x75) {
                  if (pbVar16 < pbVar13 + 3) goto LAB_0c8bc18a;
                  pbVar15 = (byte *)0x30;
                  pbVar13[2] = 0x30;
                  if (pbVar16 < pbVar13 + 4) goto LAB_0c8bc18a;
                  pbVar13[3] = 0x30;
                  bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                  pbVar15 = (byte *)(uint)bVar2;
                  if (pbVar16 < pbVar13 + 5) goto LAB_0c8bc18a;
                  pbVar13[4] = bVar2;
                  bVar2 = *(byte *)((uVar18 & 0xf) + 0x2cda2ec4);
                  pbVar15 = (byte *)(uint)bVar2;
                  if (pbVar16 < pbVar13 + 6) goto LAB_0c8bc18a;
                  pbVar13[5] = bVar2;
                  pbVar5 = pbVar13 + 6;
                }
              }
            }
          }
        }
LAB_0c8bc18a:
        FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8bc194:
        iVar17 = unaff_r7 + 0x28;
        if (pbVar12 == (byte *)0x0) {
          if (-1 < (int)unaff_r4 << 0x1f) {
            puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar17);
            *puVar4 = 0x2c;
LAB_0c8bc1b0:
            iVar17 = FUN_0c124180(0x2cc8ebc0,0x1c0,0);
            goto LAB_0c8bc1bc;
          }
          puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar17);
          *puVar4 = 0x3a;
        }
        else {
LAB_0c8bc1bc:
          puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar17);
          *puVar4 = 0x2c;
        }
LAB_0c8bc05c:
        pbVar12 = *(byte **)(unaff_r7 + 0x20);
        pbVar16 = unaff_r11 + 8;
        *(byte **)(unaff_r11 + -8) = unaff_r4 + 1;
        if (pbVar12 < pbVar16) {
          unaff_r4 = pbVar15 + 8;
          if (unaff_r10 == (byte *)0x0) {
            if (unaff_r4 < (byte *)0x100) {
              unaff_r4 = (byte *)0x100;
            }
            if (*(int *)(unaff_r7 + 0x18) == 0) {
              uVar8 = FUN_0c689664(1);
              *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
            }
          }
          else {
            pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - (int)unaff_r10)) >> 1) - (int)unaff_r10);
            if (unaff_r4 < pbVar12) {
              unaff_r4 = pbVar12;
            }
            if (unaff_r4 == (byte *)0x0) {
              aod_alarm_cb(unaff_r10);
              goto LAB_0c8bc18a;
            }
          }
          unaff_r10 = (byte *)power_event_report_callback(unaff_r10,unaff_r4);
          unaff_r11 = unaff_r10 + (int)pbVar15;
          pbVar12 = unaff_r10 + (int)unaff_r4;
          pbVar16 = unaff_r11 + 8;
          *(byte **)(unaff_r7 + 0x20) = pbVar12;
          if (pbVar12 < pbVar16) goto LAB_0c8bc18a;
        }
        unaff_r9 = (byte *)0x2ccbab00;
        unaff_r11[0] = 0;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r11[4] = 0;
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
        *puVar4 = 0x7b;
        pcVar1 = (char *)0x2ccbab00;
        do {
          pcVar14 = pcVar1;
          pcVar1 = pcVar14 + 1;
        } while (*pcVar1 != '\0');
        unaff_r4 = (byte *)(pcVar14 + -0x2ccbaaff);
        in_r3 = pbVar16 + -(int)unaff_r10;
        if (pbVar16 == unaff_r10) goto LAB_0c8bc394;
        if (in_r3 < (byte *)0x8) goto LAB_0c8bc1c6;
        puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar16 = *(byte **)(unaff_r7 + 0x38);
        iVar17 = (int)unaff_r4 * 6 + 2;
        unaff_r11[0] = 1;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        pbVar15 = (byte *)0x0;
        if (pbVar16 < puVar4 + iVar17) {
          pbVar12 = *(byte **)(unaff_r7 + 0x30);
          if (pbVar12 == (byte *)0x0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined4 *)(unaff_r7 + 8) = 0;
              *(undefined1 **)(unaff_r7 + 0xc) = puVar4;
              uVar8 = FUN_0c689664();
              pbVar12 = *(byte **)(unaff_r7 + 8);
              puVar4 = *(undefined1 **)(unaff_r7 + 0xc);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
            }
            pbVar16 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - (int)pbVar12)) >> 1) - (int)pbVar12);
          }
          pbVar13 = (byte *)(iVar17 + ((int)puVar4 - (int)pbVar12));
          if (pbVar13 < pbVar16) {
            pbVar13 = pbVar16;
          }
          if (pbVar13 == (byte *)0x0) {
LAB_0c8bc9d0:
            pbVar15 = (byte *)0x0;
            aod_alarm_cb(pbVar12);
            goto LAB_0c8bc18a;
          }
          *(int *)(unaff_r7 + 0xc) = (int)puVar4 - (int)pbVar12;
          iVar17 = power_event_report_callback(pbVar12,pbVar13);
          pbVar16 = pbVar13 + iVar17;
          *(int *)(unaff_r7 + 0x30) = iVar17;
          puVar4 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar17);
          *(byte **)(unaff_r7 + 0x38) = pbVar16;
        }
        pbVar13 = puVar4 + 1;
        pbVar12 = pbVar13;
        if (pbVar16 < pbVar13) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar13;
        *puVar4 = 0x22;
        if (unaff_r4 != (byte *)0x0) {
          pbVar9 = (byte *)0x2ccbab01;
          uVar18 = (uint)bRam2ccbab00;
          pbVar5 = puVar4 + 2;
          while (pbVar12 = pbVar13, pbVar5 <= pbVar16) {
            *pbVar13 = (byte)uVar18;
            pbVar6 = pbVar9;
            while( true ) {
              pbVar13 = pbVar5;
              if (unaff_r4 <= pbVar6 + -0x2ccbab00) goto LAB_0c8bc212;
              pbVar9 = pbVar6 + 1;
              bVar2 = *pbVar6;
              uVar18 = (uint)bVar2;
              bVar3 = *(byte *)(*pbVar6 + 0x2cda2dc4);
              pbVar15 = (byte *)(uint)bVar3;
              pbVar5 = pbVar13 + 1;
              if (pbVar15 == (byte *)0x0) break;
              pbVar12 = pbVar13;
              if (pbVar16 < pbVar5) goto LAB_0c8bc18a;
              *pbVar13 = 0x5c;
              if (pbVar16 < pbVar13 + 2) goto LAB_0c8bc18a;
              pbVar13[1] = bVar3;
              pbVar5 = pbVar13 + 2;
              pbVar6 = pbVar9;
              if (pbVar15 == (byte *)0x75) {
                if (pbVar16 < pbVar13 + 3) goto LAB_0c8bc18a;
                pbVar15 = (byte *)0x30;
                pbVar13[2] = 0x30;
                if (pbVar16 < pbVar13 + 4) goto LAB_0c8bc18a;
                pbVar13[3] = 0x30;
                pbVar15 = pbVar13 + 5;
                if (pbVar16 < pbVar15) goto LAB_0c8bc18a;
                bVar3 = *(byte *)((uVar18 & 0xf) + 0x2cda2ec4);
                pbVar15 = (byte *)(uint)bVar3;
                pbVar13[4] = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                if (pbVar16 < pbVar13 + 6) goto LAB_0c8bc18a;
                pbVar13[5] = bVar3;
                pbVar5 = pbVar13 + 6;
              }
            }
          }
          goto LAB_0c8bc18a;
        }
LAB_0c8bc212:
        pbVar12 = pbVar13 + 1;
        if (pbVar16 < pbVar12) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar12;
        *pbVar13 = 0x22;
        pbVar12 = pbVar20 + *(int *)(unaff_r7 + 0x14) * 0x1c;
        if ((int)((uint)pbVar20[*(int *)(unaff_r7 + 0x14) * 0x1c] << 0x1f) < 0) {
          pbVar15 = *(byte **)(pbVar12 + 8);
        }
        else {
          pbVar15 = pbVar12 + 1;
        }
        bVar2 = *pbVar15;
        *(byte **)(unaff_r7 + 0xc) = pbVar12;
        pbVar16 = pbVar15;
        if (bVar2 == 0) {
          pbVar20 = (byte *)0x2;
          pbVar16 = (byte *)0x0;
        }
        else {
          do {
            pbVar16 = pbVar16 + 1;
          } while (*pbVar16 != 0);
          pbVar16 = pbVar16 + -(int)pbVar15;
          pbVar20 = (byte *)((int)pbVar16 * 6 + 2);
        }
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
        puVar10 = *(undefined1 **)(unaff_r7 + 0x34);
        pbVar13 = *(byte **)(unaff_r7 + 0x38);
        *puVar4 = 0x3a;
        unaff_r11[0] = 2;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r4 = pbVar16;
        if (pbVar13 < puVar10 + (int)pbVar20) {
          iVar17 = *(int *)(unaff_r7 + 0x30);
          if (iVar17 == 0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(undefined1 **)(unaff_r7 + 8) = puVar10;
              uVar8 = FUN_0c689664(1);
              puVar10 = *(undefined1 **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
            }
            pbVar13 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - iVar17)) >> 1) - iVar17);
          }
          pbVar12 = puVar10 + -iVar17;
          pbVar5 = pbVar12 + (int)pbVar20;
          if (pbVar12 + (int)pbVar20 < pbVar13) {
            pbVar5 = pbVar13;
          }
          if (pbVar5 == (byte *)0x0) {
            aod_alarm_cb(iVar17);
            goto LAB_0c8bc18a;
          }
          *(byte **)(unaff_r7 + 8) = pbVar12;
          iVar17 = power_event_report_callback(iVar17,pbVar5);
          pbVar13 = pbVar5 + iVar17;
          *(int *)(unaff_r7 + 0x30) = iVar17;
          puVar10 = (undefined1 *)(iVar17 + *(int *)(unaff_r7 + 8));
          *(byte **)(unaff_r7 + 0x38) = pbVar13;
        }
        pbVar5 = puVar10 + 1;
        pbVar12 = pbVar5;
        if (pbVar13 < pbVar5) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar5;
        *puVar10 = 0x22;
        pbVar6 = pbVar15;
        pbVar9 = pbVar20;
        if (pbVar16 != (byte *)0x0) {
          do {
            pbVar11 = pbVar6 + 1;
            bVar2 = *pbVar6;
            pbVar5 = pbVar12 + 1;
            bVar3 = *(byte *)(bVar2 + 0x2cda2dc4);
            unaff_r4 = (byte *)(uint)bVar3;
            if (unaff_r4 == (byte *)0x0) {
              if (pbVar13 < pbVar5) goto LAB_0c8bc18a;
              *pbVar12 = bVar2;
              pbVar9 = pbVar20;
            }
            else {
              if (pbVar13 < pbVar5) goto LAB_0c8bc18a;
              pbVar9 = (byte *)0x5c;
              pbVar20 = (byte *)0x5c;
              pbVar5 = pbVar12 + 2;
              *pbVar12 = 0x5c;
              if (pbVar13 < pbVar5) goto LAB_0c8bc18a;
              pbVar12[1] = bVar3;
              if (unaff_r4 == (byte *)0x75) {
                if (pbVar13 < pbVar12 + 3) goto LAB_0c8bc18a;
                pbVar12[2] = 0x30;
                unaff_r4 = (byte *)0x30;
                if (pbVar13 < pbVar12 + 4) goto LAB_0c8bc18a;
                pbVar20 = pbVar12 + 5;
                pbVar12[3] = 0x30;
                bVar3 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                unaff_r4 = (byte *)(uint)bVar3;
                if (pbVar13 < pbVar20) goto LAB_0c8bc18a;
                bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cda2ec4);
                pbVar5 = pbVar12 + 6;
                pbVar12[4] = bVar3;
                if (pbVar13 < pbVar5) goto LAB_0c8bc18a;
                pbVar12[5] = bVar2;
                pbVar9 = pbVar20;
              }
            }
            pbVar6 = pbVar11;
            pbVar12 = pbVar5;
            pbVar20 = pbVar9;
          } while (pbVar11 + -(int)pbVar15 < pbVar16);
        }
        pbVar12 = pbVar5;
        pbVar20 = pbVar9;
        if (pbVar13 < pbVar5 + 1) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar5 + 1;
        *pbVar5 = 0x22;
        pcVar1 = (char *)0x2cb34fd4;
        do {
          pcVar14 = pcVar1;
          pcVar1 = pcVar14 + 1;
        } while (*pcVar1 != '\0');
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
        *puVar4 = 0x2c;
        unaff_r4 = (byte *)(pcVar14 + -0x2cb34fd3);
        pbVar20 = (byte *)((int)unaff_r4 * 6 + 2);
        unaff_r11[0] = 3;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        pbVar12 = *(byte **)(unaff_r7 + 0x34);
        pbVar16 = *(byte **)(unaff_r7 + 0x38);
        pbVar15 = (byte *)0x0;
        if (pbVar16 < pbVar12 + (int)pbVar20) {
          iVar17 = *(int *)(unaff_r7 + 0x30);
          if (iVar17 == 0) {
            if (*(int *)(unaff_r7 + 0x28) == 0) {
              *(byte **)(unaff_r7 + 8) = pbVar12;
              uVar8 = FUN_0c689664(1);
              pbVar12 = *(byte **)(unaff_r7 + 8);
              *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
              *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
            }
            pbVar16 = *(byte **)(unaff_r7 + 0x3c);
          }
          else {
            pbVar16 = pbVar16 + (((uint)(pbVar16 + (1 - iVar17)) >> 1) - iVar17);
          }
          pbVar20 = pbVar20 + ((int)pbVar12 - iVar17);
          if (pbVar20 < pbVar16) {
            pbVar20 = pbVar16;
          }
          if (pbVar20 == (byte *)0x0) {
            aod_alarm_cb(iVar17);
            goto LAB_0c8bc18a;
          }
          *(int *)(unaff_r7 + 8) = (int)pbVar12 - iVar17;
          iVar17 = power_event_report_callback(iVar17,pbVar20);
          pbVar16 = pbVar20 + iVar17;
          *(int *)(unaff_r7 + 0x30) = iVar17;
          pbVar12 = (byte *)(iVar17 + *(int *)(unaff_r7 + 8));
          *(byte **)(unaff_r7 + 0x38) = pbVar16;
        }
        pbVar13 = pbVar12 + 1;
        if (pbVar16 < pbVar13) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar13;
        *pbVar12 = 0x22;
        if (unaff_r4 != (byte *)0x0) {
          pbVar9 = (byte *)0x2cb34fd5;
          uVar18 = (uint)bRam2cb34fd4;
          pbVar5 = pbVar12 + 2;
          while (pbVar12 = pbVar9, pbVar5 <= pbVar16) {
            *pbVar13 = (byte)uVar18;
            while( true ) {
              pbVar13 = pbVar5;
              if (unaff_r4 <= pbVar12 + -0x2cb34fd4) goto LAB_0c8bc48a;
              pbVar9 = pbVar12 + 1;
              bVar2 = *pbVar12;
              uVar18 = (uint)bVar2;
              bVar3 = *(byte *)(*pbVar12 + 0x2cda2dc4);
              pbVar15 = (byte *)(uint)bVar3;
              pbVar5 = pbVar13 + 1;
              if (pbVar15 == (byte *)0x0) break;
              pbVar12 = pbVar9;
              if (pbVar16 < pbVar5) goto LAB_0c8bc18a;
              pbVar20 = (byte *)0x5c;
              *pbVar13 = 0x5c;
              if (pbVar16 < pbVar13 + 2) goto LAB_0c8bc18a;
              pbVar13[1] = bVar3;
              pbVar5 = pbVar13 + 2;
              if (pbVar15 == (byte *)0x75) {
                pbVar20 = (byte *)0x5c;
                if (pbVar16 < pbVar13 + 3) goto LAB_0c8bc18a;
                pbVar15 = (byte *)0x30;
                pbVar13[2] = 0x30;
                if (pbVar16 < pbVar13 + 4) goto LAB_0c8bc18a;
                pbVar20 = pbVar13 + 5;
                pbVar13[3] = 0x30;
                bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                pbVar15 = (byte *)(uint)bVar2;
                if (pbVar16 < pbVar20) goto LAB_0c8bc18a;
                pbVar13[4] = bVar2;
                bVar2 = *(byte *)((uVar18 & 0xf) + 0x2cda2ec4);
                pbVar15 = (byte *)(uint)bVar2;
                if (pbVar16 < pbVar13 + 6) goto LAB_0c8bc18a;
                pbVar13[5] = bVar2;
                pbVar5 = pbVar13 + 6;
              }
            }
          }
          goto LAB_0c8bc18a;
        }
LAB_0c8bc48a:
        pbVar12 = pbVar13 + 1;
        if (pbVar16 < pbVar12) goto LAB_0c8bc18a;
        *(byte **)(unaff_r7 + 0x34) = pbVar12;
        *pbVar13 = 0x22;
        pbVar16 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0xc);
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
        *puVar4 = 0x3a;
        iVar17 = *(int *)(unaff_r7 + 0x30);
        unaff_r11[0] = 4;
        unaff_r11[1] = 0;
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r9 = *(byte **)(unaff_r7 + 0x34);
        pbVar12 = *(byte **)(unaff_r7 + 0x38);
        pbVar13 = unaff_r9 + 0xb;
        *(int *)(unaff_r7 + 8) = iVar17;
        if (pbVar13 <= pbVar12) goto LAB_0c8bc4c0;
        if (iVar17 == 0) {
          if (*(int *)(unaff_r7 + 0x28) == 0) {
            uVar8 = FUN_0c689664(1);
            *(undefined4 *)(unaff_r7 + 0x28) = uVar8;
            *(undefined4 *)(unaff_r7 + 0x2c) = uVar8;
          }
          pbVar12 = *(byte **)(unaff_r7 + 0x3c);
        }
        else {
          pbVar12 = pbVar12 + (((uint)(pbVar12 + (1 - iVar17)) >> 1) - iVar17);
        }
        iVar17 = *(int *)(unaff_r7 + 8);
        pbVar5 = unaff_r9 + (0xb - iVar17);
        if (unaff_r9 + (0xb - iVar17) < pbVar12) {
          pbVar5 = pbVar12;
        }
        if (pbVar5 == (byte *)0x0) {
LAB_0c8bcf3e:
          aod_alarm_cb(iVar17);
          unaff_r4 = pbVar16;
          goto LAB_0c8bc18a;
        }
        iVar7 = power_event_report_callback(iVar17,pbVar5);
        unaff_r9 = unaff_r9 + (iVar7 - iVar17);
        pbVar13 = unaff_r9 + 0xb;
        *(int *)(unaff_r7 + 0x30) = iVar7;
        *(byte **)(unaff_r7 + 0x34) = unaff_r9;
        *(byte **)(unaff_r7 + 0x38) = pbVar5 + iVar7;
        unaff_r4 = pbVar16;
        if (pbVar5 + iVar7 < pbVar13) goto LAB_0c8bc18a;
        *(int *)(unaff_r7 + 8) = iVar7;
LAB_0c8bc4c0:
        *(byte **)(unaff_r7 + 0x34) = pbVar13;
        pbVar12 = unaff_r9;
        if ((int)pbVar16 < 0) {
          pbVar16 = (byte *)-(int)pbVar16;
          *unaff_r9 = 0x2d;
          pbVar12 = unaff_r9 + 1;
        }
        uVar23 = CONCAT44(pbVar13,pbVar12);
        if (pbVar16 < (byte *)0x2710) {
          pbVar15 = (byte *)((int)pbVar16 * 0x51eb851f);
          unaff_r4 = (byte *)((uint)pbVar16 / 100);
          if (pbVar16 < (byte *)0x3e8) {
            if ((byte *)0x63 < pbVar16) goto LAB_0c8bc4f6;
            if ((byte *)0x9 < pbVar16) {
              unaff_r4 = (byte *)0x2cda2f11;
              *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
              pbVar20 = pbVar12;
              goto LAB_0c8bc502;
            }
            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
          }
          else {
            *pbVar12 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
            pbVar12 = pbVar12 + 1;
LAB_0c8bc4f6:
            pbVar15 = (byte *)0x2cda2f11;
            bVar2 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f11);
            unaff_r4 = (byte *)(uint)bVar2;
            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
            *pbVar12 = bVar2;
            pbVar20 = pbVar12 + 1;
LAB_0c8bc502:
            pbVar12 = pbVar20 + 1;
            *pbVar20 = *(byte *)(((uint)pbVar16 % 100) * 2 + 0x2cda2f10);
          }
          pbVar5 = pbVar12 + 1;
          *pbVar12 = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar16 % 100) * 2);
          goto LAB_0c8bc514;
        }
        if (pbVar16 < (byte *)0x5f5e100) {
          uVar21 = ((uint)pbVar16 / 10000) / 100;
          uVar19 = ((uint)pbVar16 / 10000) % 100;
          uVar18 = ((uint)pbVar16 % 10000) / 100;
          unaff_r4 = (byte *)(((uint)pbVar16 % 10000) % 100);
          if (pbVar16 < (byte *)0x989680) {
            if ((byte *)0xf423f < pbVar16) goto LAB_0c8bc696;
            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
            pbVar20 = pbVar12;
            if ((byte *)0x1869f < pbVar16) goto LAB_0c8bc6a2;
          }
          else {
            *pbVar12 = *(byte *)(uVar21 * 2 + 0x2cda2f10);
            pbVar12 = pbVar12 + 1;
LAB_0c8bc696:
            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
            *pbVar12 = *(byte *)(uVar21 * 2 + 0x2cda2f11);
            pbVar20 = pbVar12 + 1;
LAB_0c8bc6a2:
            pbVar12 = pbVar20 + 1;
            *pbVar20 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
          }
          iVar17 = *(int *)(unaff_r7 + 4);
          pbVar5 = pbVar12 + 5;
          *pbVar12 = *(byte *)(iVar17 + uVar19 * 2);
          bVar2 = *(byte *)(uVar18 * 2 + 0x2cda2f10);
          pbVar15 = (byte *)(uint)bVar2;
          pbVar12[1] = bVar2;
          pbVar12[2] = *(byte *)(iVar17 + uVar18 * 2);
          pbVar12[3] = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
          pbVar12[4] = *(byte *)(iVar17 + (int)unaff_r4 * 2);
          goto LAB_0c8bc514;
        }
        pbVar15 = (byte *)((uint)pbVar16 / 100000000);
        unaff_r4 = (byte *)((uint)pbVar16 % 100000000);
        if ((byte *)0x3b9ac9ff < pbVar16) goto code_r0x0c8bc950;
        pbVar20 = pbVar12 + 1;
        *pbVar12 = (char)((uint)pbVar16 / 100000000) + 0x30;
        *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
      } while( true );
    }
    *(byte **)(unaff_r7 + 0x34) = pbVar12 + -1;
    FUN_0c15d974(*(undefined4 *)(unaff_r7 + 0x24),pbVar15);
    aod_alarm_cb(unaff_r10);
    if (*(int *)(unaff_r7 + 0x18) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x18),1);
    }
    aod_alarm_cb(pbVar15);
    if (*(int *)(unaff_r7 + 0x2c) != 0) {
      FUN_0c688864(*(int *)(unaff_r7 + 0x2c),1);
    }
  }
  else {
    if ((byte *)0x7 < pbVar15) {
      unaff_r4 = *(byte **)(unaff_r11 + -8);
      pbVar12 = (byte *)(uint)unaff_r11[-4];
      if (unaff_r4 != (byte *)0x0) goto LAB_0c8bc194;
      if (pbVar12 == (byte *)0x0) goto LAB_0c8bc1b0;
      goto LAB_0c8bc05c;
    }
LAB_0c8bc1c6:
    FUN_0c124180(0x2cc8eb74,0x90,0);
    FUN_0c15d974(extraout_r1,0x2cb31d9c);
    FUN_0c9089b4(2,0x2cca6fac,0x2cca6f9c);
  }
  return;
}


