// FUN_0c8bc050 @ 0xc8bc050  (thumb)

void FUN_0c8bc050(void)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  byte *pbVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *in_r3;
  byte *pbVar10;
  byte *pbVar11;
  byte *unaff_r4;
  char *pcVar12;
  byte *unaff_r5;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r7;
  byte *unaff_r8;
  uint uVar17;
  byte *pbVar18;
  byte *unaff_r10;
  byte *unaff_r11;
  uint uVar19;
  undefined8 uVar20;
  
code_r0x0c8bc050:
  if (unaff_r4 != (byte *)0x0) goto LAB_0c8bc194;
  if (in_r3 == (byte *)0x0) goto LAB_0c8bc1b0;
LAB_0c8bc05c:
  do {
    in_r3 = *(byte **)(unaff_r7 + 0x20);
    pbVar13 = unaff_r11 + 8;
    *(byte **)(unaff_r11 + -8) = unaff_r4 + 1;
    if (in_r3 < pbVar13) {
      unaff_r4 = unaff_r5 + 8;
      if (unaff_r10 == (byte *)0x0) {
        if (unaff_r4 < (byte *)0x100) {
          unaff_r4 = (byte *)0x100;
        }
        if (*(int *)(unaff_r7 + 0x18) == 0) {
          uVar6 = FUN_0c689664(1);
          *(undefined4 *)(unaff_r7 + 0x18) = uVar6;
        }
LAB_0c8bc16e:
        unaff_r10 = (byte *)power_event_report_callback(unaff_r10,unaff_r4);
        unaff_r11 = unaff_r10 + (int)unaff_r5;
        in_r3 = unaff_r10 + (int)unaff_r4;
        pbVar13 = unaff_r11 + 8;
        *(byte **)(unaff_r7 + 0x20) = in_r3;
        if (pbVar13 <= in_r3) goto LAB_0c8bc06c;
      }
      else {
        in_r3 = in_r3 + (((uint)(in_r3 + (1 - (int)unaff_r10)) >> 1) - (int)unaff_r10);
        if (unaff_r4 < in_r3) {
          unaff_r4 = in_r3;
        }
        if (unaff_r4 != (byte *)0x0) goto LAB_0c8bc16e;
        aod_alarm_cb(unaff_r10);
      }
      goto LAB_0c8bc18a;
    }
LAB_0c8bc06c:
    pbVar18 = (byte *)0x2ccbab00;
    unaff_r11[0] = 0;
    unaff_r11[1] = 0;
    unaff_r11[2] = 0;
    unaff_r11[3] = 0;
    unaff_r11[4] = 0;
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
    *puVar4 = 0x7b;
    pcVar1 = (char *)0x2ccbab00;
    do {
      pcVar12 = pcVar1;
      pcVar1 = pcVar12 + 1;
    } while (*pcVar1 != '\0');
    unaff_r4 = (byte *)(pcVar12 + -0x2ccbaaff);
    pbVar10 = pbVar13 + -(int)unaff_r10;
    if (pbVar13 == unaff_r10) break;
    if (pbVar10 < (byte *)0x8) {
LAB_0c8bc1c6:
      FUN_0c124180(0x2cc8eb74,0x90,0);
      FUN_0c15d974(extraout_r1,0x2cb31d9c);
      FUN_0c9089b4(2,0x2cca6fac,0x2cca6f9c);
      return;
    }
    puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
    pbVar13 = *(byte **)(unaff_r7 + 0x38);
    iVar14 = (int)unaff_r4 * 6 + 2;
    unaff_r11[0] = 1;
    unaff_r11[1] = 0;
    unaff_r11[2] = 0;
    unaff_r11[3] = 0;
    unaff_r5 = (byte *)0x0;
    if (pbVar13 < puVar4 + iVar14) {
      in_r3 = *(byte **)(unaff_r7 + 0x30);
      if (in_r3 == (byte *)0x0) {
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          *(undefined1 **)(unaff_r7 + 0xc) = puVar4;
          uVar6 = FUN_0c689664();
          in_r3 = *(byte **)(unaff_r7 + 8);
          puVar4 = *(undefined1 **)(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
        }
        pbVar13 = *(byte **)(unaff_r7 + 0x3c);
      }
      else {
        pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - (int)in_r3)) >> 1) - (int)in_r3);
      }
      pbVar18 = (byte *)(iVar14 + ((int)puVar4 - (int)in_r3));
      if (pbVar18 < pbVar13) {
        pbVar18 = pbVar13;
      }
      if (pbVar18 != (byte *)0x0) {
        *(int *)(unaff_r7 + 0xc) = (int)puVar4 - (int)in_r3;
        iVar14 = power_event_report_callback(in_r3,pbVar18);
        pbVar13 = pbVar18 + iVar14;
        *(int *)(unaff_r7 + 0x30) = iVar14;
        puVar4 = (undefined1 *)(*(int *)(unaff_r7 + 0xc) + iVar14);
        *(byte **)(unaff_r7 + 0x38) = pbVar13;
        goto LAB_0c8bc0be;
      }
LAB_0c8bc9d0:
      unaff_r5 = (byte *)0x0;
      aod_alarm_cb(in_r3);
    }
    else {
LAB_0c8bc0be:
      pbVar18 = puVar4 + 1;
      in_r3 = pbVar18;
      if (pbVar18 <= pbVar13) {
        *(byte **)(unaff_r7 + 0x34) = pbVar18;
        *puVar4 = 0x22;
        if (unaff_r4 == (byte *)0x0) {
LAB_0c8bc212:
          in_r3 = pbVar18 + 1;
          if (in_r3 <= pbVar13) {
            *(byte **)(unaff_r7 + 0x34) = in_r3;
            *pbVar18 = 0x22;
            pbVar13 = unaff_r8 + *(int *)(unaff_r7 + 0x14) * 0x1c;
            if ((int)((uint)unaff_r8[*(int *)(unaff_r7 + 0x14) * 0x1c] << 0x1f) < 0) {
              unaff_r5 = *(byte **)(pbVar13 + 8);
            }
            else {
              unaff_r5 = pbVar13 + 1;
            }
            bVar2 = *unaff_r5;
            *(byte **)(unaff_r7 + 0xc) = pbVar13;
            pbVar13 = unaff_r5;
            if (bVar2 == 0) {
              unaff_r8 = (byte *)0x2;
              pbVar13 = (byte *)0x0;
            }
            else {
              do {
                pbVar13 = pbVar13 + 1;
              } while (*pbVar13 != 0);
              pbVar13 = pbVar13 + -(int)unaff_r5;
              unaff_r8 = (byte *)((int)pbVar13 * 6 + 2);
            }
            puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
            puVar8 = *(undefined1 **)(unaff_r7 + 0x34);
            pbVar18 = *(byte **)(unaff_r7 + 0x38);
            *puVar4 = 0x3a;
            unaff_r11[0] = 2;
            unaff_r11[1] = 0;
            unaff_r11[2] = 0;
            unaff_r11[3] = 0;
            unaff_r4 = pbVar13;
            if (pbVar18 < puVar8 + (int)unaff_r8) {
              iVar14 = *(int *)(unaff_r7 + 0x30);
              if (iVar14 == 0) {
                if (*(int *)(unaff_r7 + 0x28) == 0) {
                  *(undefined1 **)(unaff_r7 + 8) = puVar8;
                  uVar6 = FUN_0c689664(1);
                  puVar8 = *(undefined1 **)(unaff_r7 + 8);
                  *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                  *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                }
                pbVar18 = *(byte **)(unaff_r7 + 0x3c);
              }
              else {
                pbVar18 = pbVar18 + (((uint)(pbVar18 + (1 - iVar14)) >> 1) - iVar14);
              }
              in_r3 = puVar8 + -iVar14;
              pbVar10 = in_r3 + (int)unaff_r8;
              if (in_r3 + (int)unaff_r8 < pbVar18) {
                pbVar10 = pbVar18;
              }
              if (pbVar10 == (byte *)0x0) {
                aod_alarm_cb(iVar14);
                goto LAB_0c8bc18a;
              }
              *(byte **)(unaff_r7 + 8) = in_r3;
              iVar14 = power_event_report_callback(iVar14,pbVar10);
              pbVar18 = pbVar10 + iVar14;
              *(int *)(unaff_r7 + 0x30) = iVar14;
              puVar8 = (undefined1 *)(iVar14 + *(int *)(unaff_r7 + 8));
              *(byte **)(unaff_r7 + 0x38) = pbVar18;
            }
            pbVar10 = puVar8 + 1;
            in_r3 = pbVar10;
            if (pbVar10 <= pbVar18) {
              *(byte **)(unaff_r7 + 0x34) = pbVar10;
              *puVar8 = 0x22;
              pbVar11 = unaff_r5;
              pbVar7 = unaff_r8;
              if (pbVar13 != (byte *)0x0) {
                do {
                  pbVar9 = pbVar11 + 1;
                  bVar2 = *pbVar11;
                  pbVar10 = in_r3 + 1;
                  bVar3 = *(byte *)(bVar2 + 0x2cda2dc4);
                  unaff_r4 = (byte *)(uint)bVar3;
                  if (unaff_r4 == (byte *)0x0) {
                    if (pbVar18 < pbVar10) goto LAB_0c8bc18a;
                    *in_r3 = bVar2;
                    pbVar7 = unaff_r8;
                  }
                  else {
                    if (pbVar18 < pbVar10) goto LAB_0c8bc18a;
                    pbVar7 = (byte *)0x5c;
                    unaff_r8 = (byte *)0x5c;
                    pbVar10 = in_r3 + 2;
                    *in_r3 = 0x5c;
                    if (pbVar18 < pbVar10) goto LAB_0c8bc18a;
                    in_r3[1] = bVar3;
                    if (unaff_r4 == (byte *)0x75) {
                      if (pbVar18 < in_r3 + 3) goto LAB_0c8bc18a;
                      in_r3[2] = 0x30;
                      unaff_r4 = (byte *)0x30;
                      if (pbVar18 < in_r3 + 4) goto LAB_0c8bc18a;
                      unaff_r8 = in_r3 + 5;
                      in_r3[3] = 0x30;
                      bVar3 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                      unaff_r4 = (byte *)(uint)bVar3;
                      if (pbVar18 < unaff_r8) goto LAB_0c8bc18a;
                      bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cda2ec4);
                      pbVar10 = in_r3 + 6;
                      in_r3[4] = bVar3;
                      if (pbVar18 < pbVar10) goto LAB_0c8bc18a;
                      in_r3[5] = bVar2;
                      pbVar7 = unaff_r8;
                    }
                  }
                  pbVar11 = pbVar9;
                  in_r3 = pbVar10;
                  unaff_r8 = pbVar7;
                } while (pbVar9 + -(int)unaff_r5 < pbVar13);
              }
              in_r3 = pbVar10;
              unaff_r8 = pbVar7;
              if (pbVar10 + 1 <= pbVar18) {
                *(byte **)(unaff_r7 + 0x34) = pbVar10 + 1;
                *pbVar10 = 0x22;
                pcVar1 = (char *)0x2cb34fd4;
                do {
                  pcVar12 = pcVar1;
                  pcVar1 = pcVar12 + 1;
                } while (*pcVar1 != '\0');
                puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                *puVar4 = 0x2c;
                unaff_r4 = (byte *)(pcVar12 + -0x2cb34fd3);
                unaff_r8 = (byte *)((int)unaff_r4 * 6 + 2);
                unaff_r11[0] = 3;
                unaff_r11[1] = 0;
                unaff_r11[2] = 0;
                unaff_r11[3] = 0;
                in_r3 = *(byte **)(unaff_r7 + 0x34);
                pbVar13 = *(byte **)(unaff_r7 + 0x38);
                unaff_r5 = (byte *)0x0;
                if (pbVar13 < in_r3 + (int)unaff_r8) {
                  iVar14 = *(int *)(unaff_r7 + 0x30);
                  if (iVar14 == 0) {
                    if (*(int *)(unaff_r7 + 0x28) == 0) {
                      *(byte **)(unaff_r7 + 8) = in_r3;
                      uVar6 = FUN_0c689664(1);
                      in_r3 = *(byte **)(unaff_r7 + 8);
                      *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                      *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                    }
                    pbVar13 = *(byte **)(unaff_r7 + 0x3c);
                  }
                  else {
                    pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - iVar14)) >> 1) - iVar14);
                  }
                  unaff_r8 = unaff_r8 + ((int)in_r3 - iVar14);
                  if (unaff_r8 < pbVar13) {
                    unaff_r8 = pbVar13;
                  }
                  if (unaff_r8 == (byte *)0x0) {
                    aod_alarm_cb(iVar14);
                    goto LAB_0c8bc18a;
                  }
                  *(int *)(unaff_r7 + 8) = (int)in_r3 - iVar14;
                  iVar14 = power_event_report_callback(iVar14,unaff_r8);
                  pbVar13 = unaff_r8 + iVar14;
                  *(int *)(unaff_r7 + 0x30) = iVar14;
                  in_r3 = (byte *)(iVar14 + *(int *)(unaff_r7 + 8));
                  *(byte **)(unaff_r7 + 0x38) = pbVar13;
                }
                pbVar18 = in_r3 + 1;
                if (pbVar18 <= pbVar13) {
                  *(byte **)(unaff_r7 + 0x34) = pbVar18;
                  *in_r3 = 0x22;
                  if (unaff_r4 == (byte *)0x0) {
LAB_0c8bc48a:
                    in_r3 = pbVar18 + 1;
                    if (in_r3 <= pbVar13) {
                      *(byte **)(unaff_r7 + 0x34) = in_r3;
                      *pbVar18 = 0x22;
                      pbVar13 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0xc);
                      puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                      *puVar4 = 0x3a;
                      iVar14 = *(int *)(unaff_r7 + 0x30);
                      unaff_r11[0] = 4;
                      unaff_r11[1] = 0;
                      unaff_r11[2] = 0;
                      unaff_r11[3] = 0;
                      pbVar18 = *(byte **)(unaff_r7 + 0x34);
                      in_r3 = *(byte **)(unaff_r7 + 0x38);
                      pbVar10 = pbVar18 + 0xb;
                      *(int *)(unaff_r7 + 8) = iVar14;
                      if (in_r3 < pbVar10) {
                        if (iVar14 == 0) {
                          if (*(int *)(unaff_r7 + 0x28) == 0) {
                            uVar6 = FUN_0c689664(1);
                            *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                            *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                          }
                          in_r3 = *(byte **)(unaff_r7 + 0x3c);
                        }
                        else {
                          in_r3 = in_r3 + (((uint)(in_r3 + (1 - iVar14)) >> 1) - iVar14);
                        }
                        iVar14 = *(int *)(unaff_r7 + 8);
                        pbVar7 = pbVar18 + (0xb - iVar14);
                        if (pbVar18 + (0xb - iVar14) < in_r3) {
                          pbVar7 = in_r3;
                        }
                        if (pbVar7 != (byte *)0x0) {
                          iVar5 = power_event_report_callback(iVar14,pbVar7);
                          pbVar18 = pbVar18 + (iVar5 - iVar14);
                          pbVar10 = pbVar18 + 0xb;
                          *(int *)(unaff_r7 + 0x30) = iVar5;
                          *(byte **)(unaff_r7 + 0x34) = pbVar18;
                          *(byte **)(unaff_r7 + 0x38) = pbVar7 + iVar5;
                          unaff_r4 = pbVar13;
                          if (pbVar7 + iVar5 < pbVar10) goto LAB_0c8bc18a;
                          *(int *)(unaff_r7 + 8) = iVar5;
                          goto LAB_0c8bc4c0;
                        }
LAB_0c8bcf3e:
                        aod_alarm_cb(iVar14);
                        unaff_r4 = pbVar13;
                      }
                      else {
LAB_0c8bc4c0:
                        *(byte **)(unaff_r7 + 0x34) = pbVar10;
                        pbVar7 = pbVar18;
                        if ((int)pbVar13 < 0) {
                          pbVar13 = (byte *)-(int)pbVar13;
                          *pbVar18 = 0x2d;
                          pbVar7 = pbVar18 + 1;
                        }
                        uVar20 = CONCAT44(pbVar10,pbVar7);
                        if (pbVar13 < (byte *)0x2710) {
                          unaff_r5 = (byte *)((int)pbVar13 * 0x51eb851f);
                          unaff_r4 = (byte *)((uint)pbVar13 / 100);
                          if (pbVar13 < (byte *)0x3e8) {
                            if ((byte *)0x63 < pbVar13) goto LAB_0c8bc4f6;
                            if ((byte *)0x9 < pbVar13) {
                              unaff_r4 = (byte *)0x2cda2f11;
                              *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                              pbVar11 = pbVar7;
                              goto LAB_0c8bc502;
                            }
                            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                          }
                          else {
                            *pbVar7 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
                            pbVar7 = pbVar7 + 1;
LAB_0c8bc4f6:
                            unaff_r5 = (byte *)0x2cda2f11;
                            bVar2 = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f11);
                            unaff_r4 = (byte *)(uint)bVar2;
                            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                            *pbVar7 = bVar2;
                            pbVar11 = pbVar7 + 1;
LAB_0c8bc502:
                            pbVar7 = pbVar11 + 1;
                            *pbVar11 = *(byte *)(((uint)pbVar13 % 100) * 2 + 0x2cda2f10);
                          }
                          pbVar11 = pbVar7 + 1;
                          *pbVar7 = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar13 % 100) * 2);
                        }
                        else {
                          if ((byte *)0x5f5e0ff < pbVar13) {
                            unaff_r5 = (byte *)((uint)pbVar13 / 100000000);
                            unaff_r4 = (byte *)((uint)pbVar13 % 100000000);
                            if ((byte *)0x3b9ac9ff < pbVar13) goto code_r0x0c8bc950;
                            pbVar11 = pbVar7 + 1;
                            *pbVar7 = (char)((uint)pbVar13 / 100000000) + 0x30;
                            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                            goto LAB_0c8bc964;
                          }
                          uVar17 = ((uint)pbVar13 / 10000) / 100;
                          uVar16 = ((uint)pbVar13 / 10000) % 100;
                          uVar15 = ((uint)pbVar13 % 10000) / 100;
                          unaff_r4 = (byte *)(((uint)pbVar13 % 10000) % 100);
                          if (pbVar13 < (byte *)0x989680) {
                            if ((byte *)0xf423f < pbVar13) goto LAB_0c8bc696;
                            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                            pbVar11 = pbVar7;
                            if ((byte *)0x1869f < pbVar13) goto LAB_0c8bc6a2;
                          }
                          else {
                            *pbVar7 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                            pbVar7 = pbVar7 + 1;
LAB_0c8bc696:
                            *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                            *pbVar7 = *(byte *)(uVar17 * 2 + 0x2cda2f11);
                            pbVar11 = pbVar7 + 1;
LAB_0c8bc6a2:
                            pbVar7 = pbVar11 + 1;
                            *pbVar11 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                          }
                          iVar14 = *(int *)(unaff_r7 + 4);
                          pbVar11 = pbVar7 + 5;
                          *pbVar7 = *(byte *)(iVar14 + uVar16 * 2);
                          bVar2 = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                          unaff_r5 = (byte *)(uint)bVar2;
                          pbVar7[1] = bVar2;
                          pbVar7[2] = *(byte *)(iVar14 + uVar15 * 2);
                          pbVar7[3] = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
                          pbVar7[4] = *(byte *)(iVar14 + (int)unaff_r4 * 2);
                        }
                        for (; pbVar7 = (byte *)(0xb - ((int)pbVar11 - (int)pbVar18)),
                            pbVar10 + -*(int *)(unaff_r7 + 8) < pbVar7; pbVar11 = pbVar11 + 8) {
LAB_0c8bc72e:
                          uVar20 = FUN_0c124180(0x2cc8eb74,0x89,0);
                          *(short *)(pbVar7 + 0x28) = (short)unaff_r7;
                          *(byte **)(unaff_r5 + unaff_r7) = pbVar7;
                          *(short *)(pbVar7 + 4) = (short)uVar20;
code_r0x0c8bc950:
                          pbVar10 = (byte *)((ulonglong)uVar20 >> 0x20);
                          pbVar11 = (undefined1 *)uVar20 + 2;
                          *(undefined1 *)uVar20 = *(undefined1 *)((int)unaff_r5 * 2 + 0x2cda2f10);
                          bVar2 = *(byte *)((int)unaff_r5 * 2 + 0x2cda2f11);
                          *(undefined4 *)(unaff_r7 + 4) = 0x2cda2f11;
                          pbVar7[1] = bVar2;
LAB_0c8bc964:
                          uVar19 = ((uint)unaff_r4 / 10000) / 100;
                          uVar15 = ((uint)unaff_r4 % 10000) / 100;
                          uVar17 = ((uint)unaff_r4 % 10000) % 100;
                          uVar16 = ((uint)unaff_r4 / 10000) % 100;
                          unaff_r4 = *(byte **)(unaff_r7 + 4);
                          *pbVar11 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                          pbVar11[1] = unaff_r4[uVar19 * 2];
                          pbVar11[2] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                          pbVar11[3] = unaff_r4[uVar16 * 2];
                          pbVar11[4] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                          unaff_r5 = (byte *)(uint)unaff_r4[uVar15 * 2];
                          pbVar11[5] = unaff_r4[uVar15 * 2];
                          pbVar11[6] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                          pbVar11[7] = unaff_r4[uVar17 * 2];
                        }
                        unaff_r8 = (byte *)0x2cb397b4;
                        *(int *)(unaff_r7 + 0x34) = (int)pbVar10 - (int)pbVar7;
                        pcVar1 = (char *)0x2cb397b4;
                        do {
                          pcVar12 = pcVar1;
                          pcVar1 = pcVar12 + 1;
                        } while (*pcVar1 != '\0');
                        puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
                        puVar8 = *(undefined1 **)(unaff_r7 + 0x34);
                        pbVar13 = *(byte **)(unaff_r7 + 0x38);
                        *puVar4 = 0x2c;
                        unaff_r4 = (byte *)(pcVar12 + -0x2cb397b3);
                        iVar14 = (int)unaff_r4 * 6 + 2;
                        unaff_r11[0] = 5;
                        unaff_r11[1] = 0;
                        unaff_r11[2] = 0;
                        unaff_r11[3] = 0;
                        unaff_r5 = (byte *)0x0;
                        if (pbVar13 < puVar8 + iVar14) {
                          in_r3 = *(byte **)(unaff_r7 + 0x30);
                          if (in_r3 == (byte *)0x0) {
                            if (*(int *)(unaff_r7 + 0x28) == 0) {
                              *(undefined4 *)(unaff_r7 + 8) = 0;
                              uVar6 = FUN_0c689664(1);
                              in_r3 = *(byte **)(unaff_r7 + 8);
                              *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                              *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                            }
                            pbVar13 = *(byte **)(unaff_r7 + 0x3c);
                          }
                          else {
                            pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - (int)in_r3)) >> 1) -
                                                (int)in_r3);
                          }
                          pbVar18 = puVar8 + (iVar14 - (int)in_r3);
                          if (puVar8 + (iVar14 - (int)in_r3) < pbVar13) {
                            pbVar18 = pbVar13;
                          }
                          if (pbVar18 == (byte *)0x0) goto LAB_0c8bc9d0;
                          iVar14 = power_event_report_callback(in_r3,pbVar18);
                          pbVar13 = pbVar18 + iVar14;
                          *(int *)(unaff_r7 + 0x30) = iVar14;
                          puVar8 = puVar8 + (iVar14 - (int)in_r3);
                          *(byte **)(unaff_r7 + 0x38) = pbVar13;
                        }
                        pbVar18 = puVar8 + 1;
                        in_r3 = pbVar18;
                        if (pbVar18 <= pbVar13) {
                          *(byte **)(unaff_r7 + 0x34) = pbVar18;
                          *puVar8 = 0x22;
                          if (unaff_r4 == (byte *)0x0) {
LAB_0c8bc762:
                            in_r3 = pbVar18 + 1;
                            if (in_r3 <= pbVar13) {
                              *(byte **)(unaff_r7 + 0x34) = in_r3;
                              *pbVar18 = 0x22;
                              pbVar13 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x10);
                              puVar4 = (undefined1 *)
                                       lc_gatts_write_request_callback(unaff_r7 + 0x28);
                              *puVar4 = 0x3a;
                              iVar14 = *(int *)(unaff_r7 + 0x30);
                              unaff_r11[0] = 6;
                              unaff_r11[1] = 0;
                              unaff_r11[2] = 0;
                              unaff_r11[3] = 0;
                              unaff_r8 = *(byte **)(unaff_r7 + 0x34);
                              in_r3 = *(byte **)(unaff_r7 + 0x38);
                              pbVar18 = unaff_r8 + 0xb;
                              *(int *)(unaff_r7 + 8) = iVar14;
                              if (in_r3 < pbVar18) {
                                if (iVar14 == 0) {
                                  if (*(int *)(unaff_r7 + 0x28) == 0) {
                                    uVar6 = FUN_0c689664(1);
                                    *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                                    *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                                  }
                                  in_r3 = *(byte **)(unaff_r7 + 0x3c);
                                }
                                else {
                                  in_r3 = in_r3 + (((uint)(in_r3 + (1 - *(int *)(unaff_r7 + 8))) >>
                                                   1) - *(int *)(unaff_r7 + 8));
                                }
                                iVar14 = *(int *)(unaff_r7 + 8);
                                unaff_r8 = unaff_r8 + -iVar14;
                                unaff_r5 = unaff_r8 + 0xb;
                                if (unaff_r8 + 0xb < in_r3) {
                                  unaff_r5 = in_r3;
                                }
                                if (unaff_r5 == (byte *)0x0) goto LAB_0c8bcf3e;
                                iVar14 = power_event_report_callback(iVar14,unaff_r5);
                                unaff_r8 = unaff_r8 + iVar14;
                                unaff_r5 = unaff_r5 + iVar14;
                                pbVar18 = unaff_r8 + 0xb;
                                *(int *)(unaff_r7 + 0x30) = iVar14;
                                *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                                *(byte **)(unaff_r7 + 0x38) = unaff_r5;
                                unaff_r4 = pbVar13;
                                if (unaff_r5 < pbVar18) goto LAB_0c8bc18a;
                                *(int *)(unaff_r7 + 8) = iVar14;
                              }
                              *(byte **)(unaff_r7 + 0x34) = pbVar18;
                              pbVar10 = unaff_r8;
                              if ((int)pbVar13 < 0) {
                                pbVar13 = (byte *)-(int)pbVar13;
                                *unaff_r8 = 0x2d;
                                pbVar10 = unaff_r8 + 1;
                              }
                              if ((byte *)0x270f < pbVar13) goto LAB_0c8bc9e2;
                              unaff_r4 = (byte *)((int)pbVar13 * 0x51eb851f);
                              if (pbVar13 < (byte *)0x3e8) {
                                if ((byte *)0x63 < pbVar13) goto LAB_0c8bc7d0;
                                pbVar7 = pbVar10;
                                if (pbVar13 < (byte *)0xa) goto LAB_0c8bc7e2;
                              }
                              else {
                                *pbVar10 = *(byte *)(((uint)pbVar13 / 100) * 2 + 0x2cda2f10);
                                pbVar10 = pbVar10 + 1;
LAB_0c8bc7d0:
                                unaff_r4 = *(byte **)(unaff_r7 + 4);
                                *pbVar10 = unaff_r4[((uint)pbVar13 / 100) * 2];
                                pbVar7 = pbVar10 + 1;
                              }
                              pbVar10 = pbVar7 + 1;
                              *pbVar7 = *(byte *)(((uint)pbVar13 % 100) * 2 + 0x2cda2f10);
LAB_0c8bc7e2:
                              pbVar7 = pbVar10 + 1;
                              *pbVar10 = *(byte *)(*(int *)(unaff_r7 + 4) +
                                                  ((uint)pbVar13 % 100) * 2);
LAB_0c8bc7ec:
                              pbVar7 = (byte *)(0xb - ((int)pbVar7 - (int)unaff_r8));
                              if (pbVar7 <= pbVar18 + -*(int *)(unaff_r7 + 8)) {
                                iVar14 = (int)pbVar18 - (int)pbVar7;
                                pbVar18 = (byte *)0x2cca5970;
                                *(int *)(unaff_r7 + 0x34) = iVar14;
                                pcVar1 = (char *)0x2cca5970;
                                do {
                                  pcVar12 = pcVar1;
                                  pcVar1 = pcVar12 + 1;
                                } while (*pcVar1 != '\0');
                                puVar4 = (undefined1 *)
                                         lc_gatts_write_request_callback(unaff_r7 + 0x28);
                                puVar8 = *(undefined1 **)(unaff_r7 + 0x34);
                                pbVar13 = *(byte **)(unaff_r7 + 0x38);
                                *puVar4 = 0x2c;
                                unaff_r4 = (byte *)(pcVar12 + -0x2cca596f);
                                unaff_r11[0] = 7;
                                unaff_r11[1] = 0;
                                unaff_r11[2] = 0;
                                unaff_r11[3] = 0;
                                iVar14 = (int)unaff_r4 * 6 + 2;
                                unaff_r5 = (byte *)0x0;
                                if (pbVar13 < puVar8 + iVar14) {
                                  in_r3 = *(byte **)(unaff_r7 + 0x30);
                                  if (in_r3 == (byte *)0x0) {
                                    if (*(int *)(unaff_r7 + 0x28) == 0) {
                                      *(int *)(unaff_r7 + 8) = iVar14;
                                      uVar6 = FUN_0c689664(1);
                                      iVar14 = *(int *)(unaff_r7 + 8);
                                      *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                                      *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                                    }
                                    pbVar13 = *(byte **)(unaff_r7 + 0x3c);
                                  }
                                  else {
                                    pbVar13 = pbVar13 + (((uint)(pbVar13 + (1 - (int)in_r3)) >> 1) -
                                                        (int)in_r3);
                                  }
                                  pbVar10 = (byte *)(iVar14 + ((int)puVar8 - (int)in_r3));
                                  if (pbVar10 < pbVar13) {
                                    pbVar10 = pbVar13;
                                  }
                                  *(int *)(unaff_r7 + 8) = (int)puVar8 - (int)in_r3;
                                  unaff_r8 = in_r3;
                                  if (pbVar10 == (byte *)0x0) goto LAB_0c8bc9d0;
                                  iVar14 = power_event_report_callback(in_r3,pbVar10);
                                  pbVar13 = pbVar10 + iVar14;
                                  *(int *)(unaff_r7 + 0x30) = iVar14;
                                  puVar8 = (undefined1 *)(*(int *)(unaff_r7 + 8) + iVar14);
                                  *(byte **)(unaff_r7 + 0x38) = pbVar13;
                                }
                                pbVar10 = puVar8 + 1;
                                in_r3 = pbVar10;
                                if (pbVar10 <= pbVar13) {
                                  *(byte **)(unaff_r7 + 0x34) = pbVar10;
                                  *puVar8 = 0x22;
                                  if (unaff_r4 == (byte *)0x0) {
LAB_0c8bcbf4:
                                    in_r3 = pbVar10 + 1;
                                    if (pbVar13 < in_r3) goto LAB_0c8bc18a;
                                    *(byte **)(unaff_r7 + 0x34) = in_r3;
                                    *pbVar10 = 0x22;
                                    pbVar13 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x14);
                                    puVar4 = (undefined1 *)
                                             lc_gatts_write_request_callback(unaff_r7 + 0x28);
                                    *puVar4 = 0x3a;
                                    iVar14 = *(int *)(unaff_r7 + 0x30);
                                    unaff_r11[0] = 8;
                                    unaff_r11[1] = 0;
                                    unaff_r11[2] = 0;
                                    unaff_r11[3] = 0;
                                    unaff_r8 = *(byte **)(unaff_r7 + 0x34);
                                    in_r3 = *(byte **)(unaff_r7 + 0x38);
                                    pbVar11 = unaff_r8 + 0xb;
                                    *(int *)(unaff_r7 + 8) = iVar14;
                                    if (in_r3 < pbVar11) {
                                      if (iVar14 == 0) {
                                        if (*(int *)(unaff_r7 + 0x28) == 0) {
                                          uVar6 = FUN_0c689664(1);
                                          *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                                          *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                                        }
                                        in_r3 = *(byte **)(unaff_r7 + 0x3c);
                                      }
                                      else {
                                        in_r3 = in_r3 + (((uint)(in_r3 + (1 - *(int *)(unaff_r7 + 8)
                                                                         )) >> 1) -
                                                        *(int *)(unaff_r7 + 8));
                                      }
                                      iVar14 = *(int *)(unaff_r7 + 8);
                                      unaff_r8 = unaff_r8 + -iVar14;
                                      unaff_r5 = unaff_r8 + 0xb;
                                      if (unaff_r8 + 0xb < in_r3) {
                                        unaff_r5 = in_r3;
                                      }
                                      if (unaff_r5 == (byte *)0x0) goto LAB_0c8bcf3e;
                                      iVar14 = power_event_report_callback
                                                         (*(undefined4 *)(unaff_r7 + 8),unaff_r5);
                                      unaff_r8 = unaff_r8 + iVar14;
                                      unaff_r5 = unaff_r5 + iVar14;
                                      pbVar11 = unaff_r8 + 0xb;
                                      *(int *)(unaff_r7 + 0x30) = iVar14;
                                      *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                                      *(byte **)(unaff_r7 + 0x38) = unaff_r5;
                                      unaff_r4 = pbVar13;
                                      if (unaff_r5 < pbVar11) goto LAB_0c8bc18a;
                                      *(int *)(unaff_r7 + 8) = iVar14;
                                    }
                                    *(byte **)(unaff_r7 + 0x34) = pbVar11;
                                    pbVar10 = unaff_r8;
                                    if ((int)pbVar13 < 0) {
                                      pbVar13 = (byte *)-(int)pbVar13;
                                      *unaff_r8 = 0x2d;
                                      pbVar10 = unaff_r8 + 1;
                                    }
                                    if (pbVar13 < (byte *)0x2710) {
                                      unaff_r4 = (byte *)((int)pbVar13 * 0x51eb851f);
                                      uVar20 = CONCAT44((uint)pbVar13 % 100,(uint)pbVar13 / 100);
                                      if (pbVar13 < (byte *)0x3e8) goto LAB_0c8bd018;
                                      *pbVar10 = *(byte *)(((uint)pbVar13 / 100) * 2 + 0x2cda2f10);
                                      pbVar10 = pbVar10 + 1;
                                      goto LAB_0c8bcc62;
                                    }
                                    if ((byte *)0x5f5e0ff < pbVar13) {
                                      uVar15 = (uint)pbVar13 / 100000000;
                                      if (pbVar13 < (byte *)0x3b9aca00) {
                                        pbVar7 = pbVar10 + 1;
                                        *pbVar10 = (char)uVar15 + 0x30;
                                      }
                                      else {
                                        pbVar7 = pbVar10 + 2;
                                        *pbVar10 = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                        pbVar10[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar15 * 2);
                                      }
                                      uVar15 = ((uint)pbVar13 % 100000000) / 10000;
                                      uVar16 = ((uint)pbVar13 % 100000000) % 10000;
                                      uVar19 = uVar15 / 100;
                                      uVar17 = uVar16 / 100;
                                      uVar15 = uVar15 % 100;
                                      unaff_r5 = (byte *)(uVar16 % 100);
                                      pbVar13 = pbVar7 + 8;
                                      *pbVar7 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                      pbVar7[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                                      pbVar7[2] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                      unaff_r4 = *(byte **)(unaff_r7 + 4);
                                      pbVar7[3] = unaff_r4[uVar15 * 2];
                                      pbVar7[4] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                      pbVar7[5] = unaff_r4[uVar17 * 2];
                                      pbVar7[6] = *(byte *)((int)unaff_r5 * 2 + 0x2cda2f10);
                                      pbVar7[7] = unaff_r4[(int)unaff_r5 * 2];
                                      goto LAB_0c8bcc7e;
                                    }
                                    uVar16 = ((uint)pbVar13 / 10000) / 100;
                                    uVar17 = ((uint)pbVar13 % 10000) / 100;
                                    unaff_r5 = (byte *)(((uint)pbVar13 / 10000) % 100);
                                    uVar15 = ((uint)pbVar13 % 10000) % 100;
                                    if (pbVar13 < (byte *)0x989680) {
                                      if ((byte *)0xf423f < pbVar13) goto LAB_0c8bcdc2;
                                      pbVar7 = pbVar10;
                                      if ((byte *)0x1869f < pbVar13) goto LAB_0c8bcdcc;
                                    }
                                    else {
                                      *pbVar10 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                      pbVar10 = pbVar10 + 1;
LAB_0c8bcdc2:
                                      *pbVar10 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
                                      pbVar7 = pbVar10 + 1;
LAB_0c8bcdcc:
                                      pbVar10 = pbVar7 + 1;
                                      *pbVar7 = *(byte *)((int)unaff_r5 * 2 + 0x2cda2f10);
                                    }
                                    unaff_r4 = *(byte **)(unaff_r7 + 4);
                                    pbVar13 = pbVar10 + 5;
                                    *pbVar10 = unaff_r4[(int)unaff_r5 * 2];
                                    pbVar10[1] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                    pbVar10[2] = unaff_r4[uVar17 * 2];
                                    pbVar10[3] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                    pbVar10[4] = unaff_r4[uVar15 * 2];
LAB_0c8bcc7e:
                                    do {
                                      pbVar7 = (byte *)(0xb - ((int)pbVar13 - (int)unaff_r8));
                                      if (pbVar11 + -*(int *)(unaff_r7 + 8) < pbVar7)
                                      goto LAB_0c8bc72e;
                                      *(int *)(unaff_r7 + 0x34) = (int)pbVar11 - (int)pbVar7;
                                      pcVar1 = (char *)0x2cca599c;
                                      do {
                                        pcVar12 = pcVar1;
                                        pcVar1 = pcVar12 + 1;
                                      } while (*pcVar1 != '\0');
                                      unaff_r4 = (byte *)(pcVar12 + -0x2cca599b);
                                      puVar4 = (undefined1 *)
                                               lc_gatts_write_request_callback(unaff_r7 + 0x28);
                                      *puVar4 = 0x2c;
                                      unaff_r11[0] = 9;
                                      unaff_r11[1] = 0;
                                      unaff_r11[2] = 0;
                                      unaff_r11[3] = 0;
                                      pbVar18 = (byte *)((int)unaff_r4 * 6 + 2);
                                      puVar4 = *(undefined1 **)(unaff_r7 + 0x34);
                                      in_r3 = *(byte **)(unaff_r7 + 0x38);
                                      unaff_r5 = (byte *)0x0;
                                      if (in_r3 < puVar4 + (int)pbVar18) {
                                        unaff_r8 = *(byte **)(unaff_r7 + 0x30);
                                        if (unaff_r8 == (byte *)0x0) {
                                          if (*(int *)(unaff_r7 + 0x28) == 0) {
                                            uVar6 = FUN_0c689664(1);
                                            *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                                            *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                                          }
                                          in_r3 = *(byte **)(unaff_r7 + 0x3c);
                                        }
                                        else {
                                          in_r3 = in_r3 + (((uint)(in_r3 + (1 - (int)unaff_r8)) >> 1
                                                           ) - (int)unaff_r8);
                                        }
                                        pbVar18 = pbVar18 + ((int)puVar4 - (int)unaff_r8);
                                        if (pbVar18 < in_r3) {
                                          pbVar18 = in_r3;
                                        }
                                        if (pbVar18 == (byte *)0x0) {
                                          aod_alarm_cb(unaff_r8);
                                          goto LAB_0c8bc18a;
                                        }
                                        iVar14 = power_event_report_callback(unaff_r8,pbVar18);
                                        in_r3 = pbVar18 + iVar14;
                                        *(int *)(unaff_r7 + 0x30) = iVar14;
                                        puVar4 = (undefined1 *)
                                                 (((int)puVar4 - (int)unaff_r8) + iVar14);
                                        *(byte **)(unaff_r7 + 0x38) = in_r3;
                                      }
                                      pbVar13 = puVar4 + 1;
                                      if (in_r3 < pbVar13) goto LAB_0c8bc18a;
                                      *(byte **)(unaff_r7 + 0x34) = pbVar13;
                                      *puVar4 = 0x22;
                                      if (unaff_r4 != (byte *)0x0) {
                                        pbVar7 = (byte *)0x2cca599d;
                                        uVar15 = (uint)bRam2cca599c;
                                        pbVar10 = puVar4 + 2;
                                        while (pbVar10 <= in_r3) {
                                          *pbVar13 = (byte)uVar15;
                                          pbVar11 = pbVar7;
                                          while( true ) {
                                            pbVar13 = pbVar10;
                                            if (unaff_r4 <= pbVar11 + -0x2cca599c) {
                                              *(byte **)(unaff_r7 + 0x34) = pbVar13;
                                              goto LAB_0c8bcf4a;
                                            }
                                            pbVar7 = pbVar11 + 1;
                                            bVar2 = *pbVar11;
                                            uVar15 = (uint)bVar2;
                                            bVar3 = *(byte *)(*pbVar11 + 0x2cda2dc4);
                                            unaff_r5 = (byte *)(uint)bVar3;
                                            pbVar10 = pbVar13 + 1;
                                            if (unaff_r5 == (byte *)0x0) break;
                                            if (in_r3 < pbVar10) goto LAB_0c8bc18a;
                                            *pbVar13 = 0x5c;
                                            if (in_r3 < pbVar13 + 2) goto LAB_0c8bc18a;
                                            pbVar13[1] = bVar3;
                                            pbVar11 = pbVar7;
                                            pbVar10 = pbVar13 + 2;
                                            if (unaff_r5 == (byte *)0x75) {
                                              if (in_r3 < pbVar13 + 3) goto LAB_0c8bc18a;
                                              unaff_r5 = (byte *)0x30;
                                              pbVar13[2] = 0x30;
                                              if (in_r3 < pbVar13 + 4) goto LAB_0c8bc18a;
                                              pbVar13[3] = 0x30;
                                              bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                              unaff_r5 = (byte *)(uint)bVar2;
                                              if (in_r3 < pbVar13 + 5) goto LAB_0c8bc18a;
                                              pbVar13[4] = bVar2;
                                              bVar2 = *(byte *)((uVar15 & 0xf) + 0x2cda2ec4);
                                              unaff_r5 = (byte *)(uint)bVar2;
                                              if (in_r3 < pbVar13 + 6) goto LAB_0c8bc18a;
                                              pbVar13[5] = bVar2;
                                              pbVar10 = pbVar13 + 6;
                                            }
                                          }
                                        }
                                        goto LAB_0c8bc18a;
                                      }
LAB_0c8bcf4a:
                                      pbVar13 = *(undefined1 **)(unaff_r7 + 0x34) + 1;
                                      if (in_r3 < pbVar13) goto LAB_0c8bc18a;
                                      **(undefined1 **)(unaff_r7 + 0x34) = 0x22;
                                      unaff_r4 = *(byte **)(*(int *)(unaff_r7 + 0xc) + 0x18);
                                      *(byte **)(unaff_r7 + 0x34) = pbVar13;
                                      puVar4 = (undefined1 *)
                                               lc_gatts_write_request_callback(unaff_r7 + 0x28);
                                      *puVar4 = 0x3a;
                                      iVar14 = *(int *)(unaff_r7 + 0x30);
                                      unaff_r11[0] = 10;
                                      unaff_r11[1] = 0;
                                      unaff_r11[2] = 0;
                                      unaff_r11[3] = 0;
                                      unaff_r8 = *(byte **)(unaff_r7 + 0x34);
                                      in_r3 = *(byte **)(unaff_r7 + 0x38);
                                      pbVar13 = unaff_r8 + 0xb;
                                      *(int *)(unaff_r7 + 8) = iVar14;
                                      if (in_r3 < pbVar13) {
                                        if (iVar14 == 0) {
                                          if (*(int *)(unaff_r7 + 0x28) == 0) {
                                            uVar6 = FUN_0c689664(1);
                                            *(undefined4 *)(unaff_r7 + 0x28) = uVar6;
                                            *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
                                          }
                                          in_r3 = *(byte **)(unaff_r7 + 0x3c);
                                        }
                                        else {
                                          in_r3 = in_r3 + (((uint)(in_r3 + (1 - *(int *)(unaff_r7 +
                                                                                        8))) >> 1) -
                                                          *(int *)(unaff_r7 + 8));
                                        }
                                        iVar14 = *(int *)(unaff_r7 + 8);
                                        unaff_r8 = unaff_r8 + -iVar14;
                                        pbVar10 = unaff_r8 + 0xb;
                                        if (unaff_r8 + 0xb < in_r3) {
                                          pbVar10 = in_r3;
                                        }
                                        pbVar13 = unaff_r4;
                                        if (pbVar10 == (byte *)0x0) goto LAB_0c8bcf3e;
                                        iVar14 = power_event_report_callback
                                                           (*(undefined4 *)(unaff_r7 + 8),pbVar10);
                                        unaff_r8 = unaff_r8 + iVar14;
                                        pbVar13 = unaff_r8 + 0xb;
                                        *(int *)(unaff_r7 + 0x30) = iVar14;
                                        *(byte **)(unaff_r7 + 0x34) = unaff_r8;
                                        *(byte **)(unaff_r7 + 0x38) = pbVar10 + iVar14;
                                        if (pbVar10 + iVar14 < pbVar13) goto LAB_0c8bc18a;
                                        *(int *)(unaff_r7 + 8) = iVar14;
                                      }
                                      *(byte **)(unaff_r7 + 0x34) = pbVar13;
                                      pbVar10 = unaff_r4;
                                      pbVar7 = unaff_r8;
                                      if ((int)unaff_r4 < 0) {
                                        *unaff_r8 = 0x2d;
                                        pbVar10 = (byte *)-(int)unaff_r4;
                                        pbVar7 = unaff_r8 + 1;
                                      }
                                      if (pbVar10 < (byte *)0x2710) {
                                        if (pbVar10 < (byte *)0x3e8) {
                                          if ((byte *)0x63 < pbVar10) goto LAB_0c8bcfb4;
                                          pbVar11 = pbVar7;
                                          if ((byte *)0x9 < pbVar10) goto LAB_0c8bcfbe;
                                        }
                                        else {
                                          *pbVar7 = *(byte *)(((uint)pbVar10 / 100) * 2 + 0x2cda2f10
                                                             );
                                          pbVar7 = pbVar7 + 1;
LAB_0c8bcfb4:
                                          unaff_r4 = *(byte **)(unaff_r7 + 4);
                                          *pbVar7 = unaff_r4[((uint)pbVar10 / 100) * 2];
                                          pbVar11 = pbVar7 + 1;
LAB_0c8bcfbe:
                                          pbVar7 = pbVar11 + 1;
                                          *pbVar11 = *(byte *)(((uint)pbVar10 % 100) * 2 +
                                                              0x2cda2f10);
                                        }
                                        pbVar9 = pbVar7 + 1;
                                        *pbVar7 = *(byte *)(*(int *)(unaff_r7 + 4) +
                                                           ((uint)pbVar10 % 100) * 2);
                                      }
                                      else if (pbVar10 < (byte *)0x5f5e100) {
                                        uVar16 = ((uint)pbVar10 / 10000) / 100;
                                        uVar17 = ((uint)pbVar10 % 10000) / 100;
                                        unaff_r5 = (byte *)(((uint)pbVar10 / 10000) % 100);
                                        uVar15 = ((uint)pbVar10 % 10000) % 100;
                                        if (pbVar10 < (byte *)0x989680) {
                                          if ((byte *)0xf423f < pbVar10) goto LAB_0c8bd0de;
                                          pbVar11 = pbVar7;
                                          if ((byte *)0x1869f < pbVar10) goto LAB_0c8bd0e8;
                                        }
                                        else {
                                          *pbVar7 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                          pbVar7 = pbVar7 + 1;
LAB_0c8bd0de:
                                          *pbVar7 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
                                          pbVar11 = pbVar7 + 1;
LAB_0c8bd0e8:
                                          pbVar7 = pbVar11 + 1;
                                          *pbVar11 = *(byte *)((int)unaff_r5 * 2 + 0x2cda2f10);
                                        }
                                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                                        pbVar9 = pbVar7 + 5;
                                        *pbVar7 = unaff_r4[(int)unaff_r5 * 2];
                                        pbVar7[1] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                        pbVar7[2] = unaff_r4[uVar17 * 2];
                                        pbVar7[3] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                        pbVar7[4] = unaff_r4[uVar15 * 2];
                                      }
                                      else {
                                        uVar15 = (uint)pbVar10 / 100000000;
                                        if (pbVar10 < (byte *)0x3b9aca00) {
                                          pbVar11 = pbVar7 + 1;
                                          *pbVar7 = (char)uVar15 + 0x30;
                                        }
                                        else {
                                          pbVar11 = pbVar7 + 2;
                                          *pbVar7 = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                          pbVar7[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar15 * 2)
                                          ;
                                        }
                                        uVar15 = ((uint)pbVar10 % 100000000) / 10000;
                                        uVar16 = ((uint)pbVar10 % 100000000) % 10000;
                                        uVar19 = uVar15 / 100;
                                        uVar17 = uVar16 / 100;
                                        uVar15 = uVar15 % 100;
                                        unaff_r5 = (byte *)(uVar16 % 100);
                                        pbVar9 = pbVar11 + 8;
                                        *pbVar11 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                        pbVar11[1] = *(byte *)(*(int *)(unaff_r7 + 4) + uVar19 * 2);
                                        pbVar11[2] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
                                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                                        pbVar11[3] = unaff_r4[uVar15 * 2];
                                        pbVar11[4] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                        pbVar11[5] = unaff_r4[uVar17 * 2];
                                        pbVar11[6] = *(byte *)((int)unaff_r5 * 2 + 0x2cda2f10);
                                        pbVar11[7] = unaff_r4[(int)unaff_r5 * 2];
                                      }
                                      pbVar7 = (byte *)(0xb - ((int)pbVar9 - (int)unaff_r8));
                                      if (pbVar13 + -*(int *)(unaff_r7 + 8) < pbVar7)
                                      goto LAB_0c8bc72e;
                                      *(int *)(unaff_r7 + 0x34) = (int)pbVar13 - (int)pbVar7;
                                      puVar4 = (undefined1 *)
                                               lc_gatts_write_request_callback(unaff_r7 + 0x28);
                                      *puVar4 = 0x7d;
                                      iVar14 = *(int *)(unaff_r7 + 0x14) + 1;
                                      *(int *)(unaff_r7 + 0x14) = iVar14;
                                      if (iVar14 < *(int *)(unaff_r7 + 0x10)) {
                                        pbVar10 = *(byte **)(unaff_r7 + 0x1c);
                                        unaff_r8 = *(byte **)(pbVar10 + 0x270);
                                        unaff_r5 = unaff_r11 + -(int)unaff_r10;
                                        if (unaff_r10 == unaff_r11) goto LAB_0c8bc394;
                                        if (unaff_r5 < (byte *)0x8) goto LAB_0c8bc1c6;
                                        unaff_r4 = *(byte **)(unaff_r11 + -8);
                                        in_r3 = (byte *)(uint)unaff_r11[-4];
                                        goto code_r0x0c8bc050;
                                      }
                                      pbVar10 = unaff_r11 + -(int)unaff_r10;
                                      if ((byte *)0x7 < pbVar10) goto LAB_0c8bc3a0;
                                      pbVar13 = (byte *)0x0;
                                      pbVar11 = (byte *)0xc8bd019;
                                      uVar20 = FUN_0c124180(0x2cc8ebc0,0xe4);
LAB_0c8bd018:
                                      iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                                      if (pbVar13 < (byte *)0x64) {
                                        pbVar7 = pbVar10;
                                        if ((byte *)0x9 < pbVar13) goto LAB_0c8bcc6c;
                                      }
                                      else {
LAB_0c8bcc62:
                                        iVar14 = (int)((ulonglong)uVar20 >> 0x20);
                                        unaff_r4 = *(byte **)(unaff_r7 + 4);
                                        *pbVar10 = unaff_r4[(int)uVar20 * 2];
                                        pbVar7 = pbVar10 + 1;
LAB_0c8bcc6c:
                                        pbVar10 = pbVar7 + 1;
                                        *pbVar7 = *(byte *)(iVar14 * 2 + 0x2cda2f10);
                                      }
                                      pbVar13 = pbVar10 + 1;
                                      *pbVar10 = *(byte *)(*(int *)(unaff_r7 + 4) + iVar14 * 2);
                                    } while( true );
                                  }
                                  pbVar11 = (byte *)0x2cca5971;
                                  uVar15 = (uint)bRam2cca5970;
                                  pbVar7 = puVar8 + 2;
                                  while (in_r3 = pbVar10, pbVar7 <= pbVar13) {
                                    *pbVar10 = (byte)uVar15;
                                    pbVar9 = pbVar11;
                                    while( true ) {
                                      pbVar10 = pbVar7;
                                      if (unaff_r4 <= pbVar9 + -0x2cca5970) goto LAB_0c8bcbf4;
                                      pbVar11 = pbVar9 + 1;
                                      bVar2 = *pbVar9;
                                      uVar15 = (uint)bVar2;
                                      bVar3 = *(byte *)(*pbVar9 + 0x2cda2dc4);
                                      unaff_r5 = (byte *)(uint)bVar3;
                                      pbVar7 = pbVar10 + 1;
                                      if (unaff_r5 == (byte *)0x0) break;
                                      in_r3 = pbVar10;
                                      if (pbVar13 < pbVar7) goto LAB_0c8bc18a;
                                      *pbVar10 = 0x5c;
                                      if (pbVar13 < pbVar10 + 2) goto LAB_0c8bc18a;
                                      pbVar10[1] = bVar3;
                                      pbVar9 = pbVar11;
                                      pbVar7 = pbVar10 + 2;
                                      if (unaff_r5 == (byte *)0x75) {
                                        if (pbVar13 < pbVar10 + 3) goto LAB_0c8bc18a;
                                        unaff_r5 = (byte *)0x30;
                                        pbVar10[2] = 0x30;
                                        if (pbVar13 < pbVar10 + 4) goto LAB_0c8bc18a;
                                        pbVar10[3] = 0x30;
                                        bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                        unaff_r5 = (byte *)(uint)bVar2;
                                        if (pbVar13 < pbVar10 + 5) goto LAB_0c8bc18a;
                                        pbVar10[4] = bVar2;
                                        bVar2 = *(byte *)((uVar15 & 0xf) + 0x2cda2ec4);
                                        unaff_r5 = (byte *)(uint)bVar2;
                                        if (pbVar13 < pbVar10 + 6) goto LAB_0c8bc18a;
                                        pbVar10[5] = bVar2;
                                        pbVar7 = pbVar10 + 6;
                                      }
                                    }
                                  }
                                }
                                goto LAB_0c8bc18a;
                              }
                              goto LAB_0c8bc72e;
                            }
                          }
                          else {
                            pbVar7 = (byte *)0x2cb397b5;
                            uVar15 = (uint)bRam2cb397b4;
                            pbVar10 = puVar8 + 2;
                            while (in_r3 = pbVar18, pbVar10 <= pbVar13) {
                              *pbVar18 = (byte)uVar15;
                              pbVar11 = pbVar7;
                              while( true ) {
                                pbVar18 = pbVar10;
                                if (unaff_r4 <= pbVar11 + -0x2cb397b4) goto LAB_0c8bc762;
                                pbVar7 = pbVar11 + 1;
                                bVar2 = *pbVar11;
                                uVar15 = (uint)bVar2;
                                bVar3 = *(byte *)(*pbVar11 + 0x2cda2dc4);
                                unaff_r5 = (byte *)(uint)bVar3;
                                pbVar10 = pbVar18 + 1;
                                if (unaff_r5 == (byte *)0x0) break;
                                in_r3 = pbVar18;
                                if (pbVar13 < pbVar10) goto LAB_0c8bc18a;
                                *pbVar18 = 0x5c;
                                if (pbVar13 < pbVar18 + 2) goto LAB_0c8bc18a;
                                pbVar18[1] = bVar3;
                                pbVar10 = pbVar18 + 2;
                                pbVar11 = pbVar7;
                                if (unaff_r5 == (byte *)0x75) {
                                  if (pbVar13 < pbVar18 + 3) goto LAB_0c8bc18a;
                                  unaff_r5 = (byte *)0x30;
                                  pbVar18[2] = 0x30;
                                  if (pbVar13 < pbVar18 + 4) goto LAB_0c8bc18a;
                                  pbVar18[3] = 0x30;
                                  bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                  unaff_r5 = (byte *)(uint)bVar2;
                                  if (pbVar13 < pbVar18 + 5) goto LAB_0c8bc18a;
                                  pbVar18[4] = bVar2;
                                  bVar2 = *(byte *)((uVar15 & 0xf) + 0x2cda2ec4);
                                  unaff_r5 = (byte *)(uint)bVar2;
                                  if (pbVar13 < pbVar18 + 6) goto LAB_0c8bc18a;
                                  pbVar18[5] = bVar2;
                                  pbVar10 = pbVar18 + 6;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    pbVar7 = (byte *)0x2cb34fd5;
                    uVar15 = (uint)bRam2cb34fd4;
                    pbVar10 = in_r3 + 2;
                    while (in_r3 = pbVar7, pbVar10 <= pbVar13) {
                      *pbVar18 = (byte)uVar15;
                      pbVar11 = pbVar7;
                      while( true ) {
                        pbVar18 = pbVar10;
                        if (unaff_r4 <= pbVar11 + -0x2cb34fd4) goto LAB_0c8bc48a;
                        pbVar7 = pbVar11 + 1;
                        bVar2 = *pbVar11;
                        uVar15 = (uint)bVar2;
                        bVar3 = *(byte *)(*pbVar11 + 0x2cda2dc4);
                        unaff_r5 = (byte *)(uint)bVar3;
                        pbVar10 = pbVar18 + 1;
                        if (unaff_r5 == (byte *)0x0) break;
                        in_r3 = pbVar7;
                        if (pbVar13 < pbVar10) goto LAB_0c8bc18a;
                        unaff_r8 = (byte *)0x5c;
                        *pbVar18 = 0x5c;
                        if (pbVar13 < pbVar18 + 2) goto LAB_0c8bc18a;
                        pbVar18[1] = bVar3;
                        pbVar10 = pbVar18 + 2;
                        pbVar11 = pbVar7;
                        if (unaff_r5 == (byte *)0x75) {
                          unaff_r8 = (byte *)0x5c;
                          if (pbVar13 < pbVar18 + 3) goto LAB_0c8bc18a;
                          unaff_r5 = (byte *)0x30;
                          pbVar18[2] = 0x30;
                          if (pbVar13 < pbVar18 + 4) goto LAB_0c8bc18a;
                          unaff_r8 = pbVar18 + 5;
                          pbVar18[3] = 0x30;
                          bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                          unaff_r5 = (byte *)(uint)bVar2;
                          if (pbVar13 < unaff_r8) goto LAB_0c8bc18a;
                          pbVar18[4] = bVar2;
                          bVar2 = *(byte *)((uVar15 & 0xf) + 0x2cda2ec4);
                          unaff_r5 = (byte *)(uint)bVar2;
                          if (pbVar13 < pbVar18 + 6) goto LAB_0c8bc18a;
                          pbVar18[5] = bVar2;
                          pbVar10 = pbVar18 + 6;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          pbVar7 = (byte *)0x2ccbab01;
          uVar15 = (uint)bRam2ccbab00;
          pbVar10 = puVar4 + 2;
          while (in_r3 = pbVar18, pbVar10 <= pbVar13) {
            *pbVar18 = (byte)uVar15;
            pbVar11 = pbVar7;
            while( true ) {
              pbVar18 = pbVar10;
              if (unaff_r4 <= pbVar11 + -0x2ccbab00) goto LAB_0c8bc212;
              pbVar7 = pbVar11 + 1;
              bVar2 = *pbVar11;
              uVar15 = (uint)bVar2;
              bVar3 = *(byte *)(*pbVar11 + 0x2cda2dc4);
              unaff_r5 = (byte *)(uint)bVar3;
              pbVar10 = pbVar18 + 1;
              if (unaff_r5 == (byte *)0x0) break;
              in_r3 = pbVar18;
              if (pbVar13 < pbVar10) goto LAB_0c8bc18a;
              *pbVar18 = 0x5c;
              if (pbVar13 < pbVar18 + 2) goto LAB_0c8bc18a;
              pbVar18[1] = bVar3;
              pbVar10 = pbVar18 + 2;
              pbVar11 = pbVar7;
              if (unaff_r5 == (byte *)0x75) {
                if (pbVar13 < pbVar18 + 3) goto LAB_0c8bc18a;
                unaff_r5 = (byte *)0x30;
                pbVar18[2] = 0x30;
                if (pbVar13 < pbVar18 + 4) goto LAB_0c8bc18a;
                pbVar18[3] = 0x30;
                unaff_r5 = pbVar18 + 5;
                if (pbVar13 < unaff_r5) goto LAB_0c8bc18a;
                bVar3 = *(byte *)((uVar15 & 0xf) + 0x2cda2ec4);
                unaff_r5 = (byte *)(uint)bVar3;
                pbVar18[4] = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                if (pbVar13 < pbVar18 + 6) goto LAB_0c8bc18a;
                pbVar18[5] = bVar3;
                pbVar10 = pbVar18 + 6;
              }
            }
          }
        }
      }
    }
LAB_0c8bc18a:
    FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8bc194:
    iVar14 = unaff_r7 + 0x28;
    if (in_r3 == (byte *)0x0) {
      if ((int)unaff_r4 << 0x1f < 0) {
        puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar14);
        *puVar4 = 0x3a;
        goto LAB_0c8bc05c;
      }
      puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar14);
      *puVar4 = 0x2c;
LAB_0c8bc1b0:
      iVar14 = FUN_0c124180(0x2cc8ebc0,0x1c0,0);
    }
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(iVar14);
    *puVar4 = 0x2c;
  } while( true );
LAB_0c8bc394:
  FUN_0c124180(0x2cc8ebc0,0x1c4,0);
LAB_0c8bc3a0:
  pbVar13 = (byte *)(uint)unaff_r11[-4];
  if (pbVar13 != (byte *)0x0) {
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
    *puVar4 = 0x5d;
    puVar4 = (undefined1 *)lc_gatts_write_request_callback(unaff_r7 + 0x28);
    unaff_r5 = *(byte **)(unaff_r7 + 0x30);
    pbVar7 = *(byte **)(unaff_r7 + 0x34);
    *puVar4 = 0;
    if (pbVar7 != unaff_r5) {
      *(byte **)(unaff_r7 + 0x34) = pbVar7 + -1;
      FUN_0c15d974(*(undefined4 *)(unaff_r7 + 0x24),unaff_r5);
      aod_alarm_cb(unaff_r10);
      if (*(int *)(unaff_r7 + 0x18) != 0) {
        FUN_0c688864(*(int *)(unaff_r7 + 0x18),1);
      }
      aod_alarm_cb(unaff_r5);
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        return;
      }
      FUN_0c688864(*(int *)(unaff_r7 + 0x2c),1);
      return;
    }
    goto LAB_0c8bc72e;
  }
  FUN_0c124180(0x2cc8ebc0,0xe5);
LAB_0c8bc9e2:
  if ((byte *)0x5f5e0ff < pbVar13) {
    if (pbVar13 < (byte *)0x3b9aca00) {
      pbVar11 = pbVar10 + 1;
      *pbVar10 = (char)((uint)pbVar13 / 100000000) + 0x30;
    }
    else {
      pbVar11 = pbVar10 + 2;
      *pbVar10 = *(byte *)(((uint)pbVar13 / 100000000) * 2 + 0x2cda2f10);
      pbVar10[1] = *(byte *)(*(int *)(unaff_r7 + 4) + ((uint)pbVar13 / 100000000) * 2);
    }
    uVar16 = ((uint)pbVar13 % 100000000) / 10000;
    uVar19 = ((uint)pbVar13 % 100000000) % 10000;
    uVar17 = uVar16 / 100;
    uVar15 = uVar19 / 100;
    uVar16 = uVar16 % 100;
    uVar19 = uVar19 % 100;
    pbVar7 = pbVar11 + 8;
    *pbVar11 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
    iVar14 = *(int *)(unaff_r7 + 4);
    pbVar11[1] = *(byte *)(iVar14 + uVar17 * 2);
    bVar2 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
    unaff_r5 = (byte *)(uint)bVar2;
    pbVar11[2] = bVar2;
    pbVar11[3] = *(byte *)(iVar14 + uVar16 * 2);
    bVar2 = *(byte *)(uVar15 * 2 + 0x2cda2f10);
    unaff_r4 = (byte *)(uint)bVar2;
    pbVar11[4] = bVar2;
    pbVar11[5] = *(byte *)(iVar14 + uVar15 * 2);
    pbVar11[6] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
    pbVar11[7] = *(byte *)(iVar14 + uVar19 * 2);
    goto LAB_0c8bc7ec;
  }
  uVar16 = ((uint)pbVar13 / 10000) / 100;
  uVar17 = ((uint)pbVar13 / 10000) % 100;
  uVar15 = ((uint)pbVar13 % 10000) / 100;
  unaff_r4 = (byte *)(((uint)pbVar13 % 10000) % 100);
  if (pbVar13 < (byte *)0x989680) {
    if ((byte *)0xf423f < pbVar13) goto LAB_0c8bca28;
    pbVar7 = pbVar10;
    if (pbVar13 < (byte *)0x186a0) goto LAB_0c8bca3a;
  }
  else {
    *pbVar10 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
    pbVar10 = pbVar10 + 1;
LAB_0c8bca28:
    *pbVar10 = *(byte *)(*(int *)(unaff_r7 + 4) + uVar16 * 2);
    pbVar7 = pbVar10 + 1;
  }
  pbVar10 = pbVar7 + 1;
  *pbVar7 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
LAB_0c8bca3a:
  unaff_r5 = *(byte **)(unaff_r7 + 4);
  pbVar7 = pbVar10 + 5;
  *pbVar10 = unaff_r5[uVar17 * 2];
  pbVar10[1] = *(byte *)(uVar15 * 2 + 0x2cda2f10);
  pbVar10[2] = unaff_r5[uVar15 * 2];
  pbVar10[3] = *(byte *)((int)unaff_r4 * 2 + 0x2cda2f10);
  pbVar10[4] = unaff_r5[(int)unaff_r4 * 2];
  goto LAB_0c8bc7ec;
}


