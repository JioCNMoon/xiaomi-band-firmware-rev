// FUN_0c8bbfc0 @ 0xc8bbfc0  (thumb)

void FUN_0c8bbfc0(byte *param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 extraout_r1;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint uVar22;
  undefined8 uVar23;
  byte abStack_68 [4];
  byte *pbStack_64;
  byte *pbStack_60;
  byte *pbStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  byte *pbStack_4c;
  byte *pbStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  pbVar18 = *(byte **)(param_1 + 0x270);
  pbVar13 = *(byte **)(param_1 + 0x274);
  uStack_44 = param_2;
  if (pbVar18 != pbVar13) {
    pbVar20 = (byte *)0x100;
    iStack_40 = 0;
    iStack_3c = 0;
    pbStack_38 = (byte *)0x0;
    pbStack_34 = (byte *)0x0;
    pbStack_30 = (byte *)0x0;
    pbStack_2c = (byte *)0x100;
    iStack_50 = FUN_0c689664(1);
    pbVar4 = (byte *)report_screen_on_count_power_event(0x100);
    pbVar21 = pbVar4 + 8;
    if (pbVar4 != (byte *)0x0) {
      pbVar4[0] = 0;
      pbVar4[1] = 0;
      pbVar4[2] = 0;
      pbVar4[3] = 0;
      pbVar4[4] = 1;
    }
    puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
    pbVar9 = (byte *)0x5b;
    iVar14 = (int)pbVar13 - (int)pbVar18;
    *puVar5 = 0x5b;
    if (iVar14 < 1) goto LAB_0c8bc3a0;
    iStack_54 = 0;
    iStack_58 = (iVar14 >> 2) * -0x49249249;
    pbStack_48 = pbVar4 + 0x100;
    pbStack_4c = param_1;
LAB_0c8bc032:
    pbVar18 = *(byte **)(pbStack_4c + 0x270);
    pbVar13 = pbVar21 + -(int)pbVar4;
    pbVar9 = pbStack_4c;
    if (pbVar4 == pbVar21) {
LAB_0c8bc394:
      FUN_0c124180(0x2cc8ebc0,0x1c4,0);
      goto LAB_0c8bc3a0;
    }
    if ((byte *)0x7 < pbVar13) {
      param_1 = *(byte **)(pbVar21 + -8);
      pbVar9 = (byte *)(uint)pbVar21[-4];
      if (param_1 != (byte *)0x0) goto LAB_0c8bc194;
      if (pbVar9 == (byte *)0x0) goto LAB_0c8bc1b0;
      do {
        pbVar15 = pbVar21 + 8;
        *(byte **)(pbVar21 + -8) = param_1 + 1;
        if (pbStack_48 < pbVar15) {
          param_1 = pbVar13 + 8;
          if (pbVar4 == (byte *)0x0) {
            if (param_1 < (byte *)0x100) {
              param_1 = (byte *)0x100;
            }
            if (iStack_50 == 0) {
              iStack_50 = FUN_0c689664(1);
            }
LAB_0c8bc16e:
            pbVar4 = (byte *)power_event_report_callback(pbVar4,param_1);
            pbVar21 = pbVar4 + (int)pbVar13;
            pbVar9 = pbVar4 + (int)param_1;
            pbVar15 = pbVar21 + 8;
            pbStack_48 = pbVar9;
            pbVar11 = pbStack_34;
            if (pbVar15 <= pbVar9) goto LAB_0c8bc06c;
          }
          else {
            pbVar9 = pbStack_48 + (((uint)(pbStack_48 + (1 - (int)pbVar4)) >> 1) - (int)pbVar4);
            if (param_1 < pbVar9) {
              param_1 = pbVar9;
            }
            if (param_1 != (byte *)0x0) goto LAB_0c8bc16e;
            aod_alarm_cb(pbVar4);
            pbVar11 = pbStack_34;
          }
          goto LAB_0c8bc18a;
        }
LAB_0c8bc06c:
        pbVar20 = (byte *)0x2ccbab00;
        pbVar21[0] = 0;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbVar21[4] = 0;
        puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
        *puVar5 = 0x7b;
        pcVar1 = (char *)0x2ccbab00;
        do {
          pcVar12 = pcVar1;
          pcVar1 = pcVar12 + 1;
        } while (*pcVar1 != '\0');
        param_1 = (byte *)(pcVar12 + -0x2ccbaaff);
        pbVar9 = pbVar15 + -(int)pbVar4;
        if (pbVar15 == pbVar4) goto LAB_0c8bc394;
        if (pbVar9 < (byte *)0x8) break;
        iVar14 = (int)param_1 * 6 + 2;
        pbVar21[0] = 1;
        pbVar21[1] = 0;
        pbVar21[2] = 0;
        pbVar21[3] = 0;
        pbVar13 = (byte *)0x0;
        pbVar20 = pbStack_34;
        if (pbStack_30 < pbStack_34 + iVar14) {
          pbVar9 = pbStack_38;
          if (pbStack_38 == (byte *)0x0) {
            pbVar15 = pbStack_2c;
            if (iStack_40 == 0) {
              pbStack_60 = pbStack_38;
              pbStack_5c = pbStack_34;
              iStack_40 = FUN_0c689664();
              pbVar15 = pbStack_2c;
              pbVar20 = pbStack_5c;
              pbVar9 = pbStack_60;
              iStack_3c = iStack_40;
            }
          }
          else {
            pbVar15 = pbStack_30 +
                      (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) - (int)pbStack_38);
          }
          pbVar20 = pbVar20 + -(int)pbVar9;
          pbVar11 = pbVar20 + iVar14;
          if (pbVar20 + iVar14 < pbVar15) {
            pbVar11 = pbVar15;
          }
          if (pbVar11 != (byte *)0x0) {
            pbStack_5c = pbVar20;
            pbStack_38 = (byte *)power_event_report_callback(pbVar9,pbVar11);
            pbStack_30 = pbStack_38 + (int)pbVar11;
            pbVar20 = pbStack_5c + (int)pbStack_38;
            goto LAB_0c8bc0be;
          }
LAB_0c8bc9d0:
          pbVar13 = (byte *)0x0;
          aod_alarm_cb(pbVar9);
          pbVar11 = pbStack_34;
        }
        else {
LAB_0c8bc0be:
          pbVar15 = pbVar20 + 1;
          pbVar9 = pbVar15;
          pbVar11 = pbStack_34;
          if (pbVar15 <= pbStack_30) {
            *pbVar20 = 0x22;
            pbVar11 = pbVar15;
            if (param_1 == (byte *)0x0) {
LAB_0c8bc212:
              pbStack_34 = pbVar15 + 1;
              pbVar9 = pbStack_34;
              if (pbStack_34 <= pbStack_30) {
                *pbVar15 = 0x22;
                pbStack_5c = pbVar18 + iStack_54 * 0x1c;
                if ((int)((uint)pbVar18[iStack_54 * 0x1c] << 0x1f) < 0) {
                  pbVar13 = *(byte **)(pbStack_5c + 8);
                }
                else {
                  pbVar13 = pbStack_5c + 1;
                }
                pbVar20 = pbVar13;
                if (*pbVar13 == 0) {
                  pbVar18 = (byte *)0x2;
                  pbVar20 = (byte *)0x0;
                }
                else {
                  do {
                    pbVar20 = pbVar20 + 1;
                  } while (*pbVar20 != 0);
                  pbVar20 = pbVar20 + -(int)pbVar13;
                  pbVar18 = (byte *)((int)pbVar20 * 6 + 2);
                }
                puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
                pbVar15 = pbStack_38;
                *puVar5 = 0x3a;
                pbVar21[0] = 2;
                pbVar21[1] = 0;
                pbVar21[2] = 0;
                pbVar21[3] = 0;
                pbVar10 = pbStack_34;
                param_1 = pbVar20;
                if (pbStack_30 < pbStack_34 + (int)pbVar18) {
                  pbVar9 = pbStack_34;
                  if (pbStack_38 == (byte *)0x0) {
                    pbVar11 = pbStack_2c;
                    if (iStack_40 == 0) {
                      pbStack_60 = pbStack_34;
                      iStack_40 = FUN_0c689664(1);
                      pbVar11 = pbStack_2c;
                      pbVar9 = pbStack_60;
                      iStack_3c = iStack_40;
                    }
                  }
                  else {
                    pbVar11 = pbStack_30 +
                              (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) - (int)pbStack_38);
                  }
                  pbVar9 = pbVar9 + -(int)pbVar15;
                  pbVar10 = pbVar9 + (int)pbVar18;
                  if (pbVar9 + (int)pbVar18 < pbVar11) {
                    pbVar10 = pbVar11;
                  }
                  if (pbVar10 == (byte *)0x0) {
                    aod_alarm_cb(pbVar15);
                    pbVar11 = pbStack_34;
                    goto LAB_0c8bc18a;
                  }
                  pbStack_60 = pbVar9;
                  pbStack_38 = (byte *)power_event_report_callback(pbVar15,pbVar10);
                  pbStack_30 = pbVar10 + (int)pbStack_38;
                  pbVar10 = pbStack_38 + (int)pbStack_60;
                }
                pbVar9 = pbVar10 + 1;
                pbVar11 = pbStack_34;
                if (pbVar9 <= pbStack_30) {
                  *pbVar10 = 0x22;
                  pbVar10 = pbVar13;
                  pbVar7 = pbVar9;
                  pbVar15 = pbVar18;
                  pbVar11 = pbVar9;
                  if (pbVar20 != (byte *)0x0) {
                    do {
                      pbVar8 = pbVar10 + 1;
                      bVar2 = *pbVar10;
                      pbVar7 = pbVar9 + 1;
                      bVar3 = *(byte *)(bVar2 + 0x2cda2dc4);
                      param_1 = (byte *)(uint)bVar3;
                      if (param_1 == (byte *)0x0) {
                        if (pbStack_30 < pbVar7) goto LAB_0c8bc18a;
                        *pbVar9 = bVar2;
                        pbVar15 = pbVar18;
                      }
                      else {
                        if (pbStack_30 < pbVar7) goto LAB_0c8bc18a;
                        pbVar15 = (byte *)0x5c;
                        pbVar18 = (byte *)0x5c;
                        pbVar7 = pbVar9 + 2;
                        *pbVar9 = 0x5c;
                        if (pbStack_30 < pbVar7) goto LAB_0c8bc18a;
                        pbVar9[1] = bVar3;
                        if (param_1 == (byte *)0x75) {
                          if (pbStack_30 < pbVar9 + 3) goto LAB_0c8bc18a;
                          pbVar9[2] = 0x30;
                          param_1 = (byte *)0x30;
                          if (pbStack_30 < pbVar9 + 4) goto LAB_0c8bc18a;
                          pbVar18 = pbVar9 + 5;
                          pbVar9[3] = 0x30;
                          bVar3 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                          param_1 = (byte *)(uint)bVar3;
                          if (pbStack_30 < pbVar18) goto LAB_0c8bc18a;
                          bVar2 = *(byte *)((bVar2 & 0xf) + 0x2cda2ec4);
                          pbVar7 = pbVar9 + 6;
                          pbVar9[4] = bVar3;
                          if (pbStack_30 < pbVar7) goto LAB_0c8bc18a;
                          pbVar9[5] = bVar2;
                          pbVar15 = pbVar18;
                        }
                      }
                      pbVar10 = pbVar8;
                      pbVar9 = pbVar7;
                      pbVar18 = pbVar15;
                    } while (pbVar8 + -(int)pbVar13 < pbVar20);
                  }
                  pbStack_34 = pbVar7 + 1;
                  pbVar9 = pbVar7;
                  pbVar18 = pbVar15;
                  if (pbStack_34 <= pbStack_30) {
                    *pbVar7 = 0x22;
                    pcVar1 = (char *)0x2cb34fd4;
                    do {
                      pcVar12 = pcVar1;
                      pcVar1 = pcVar12 + 1;
                    } while (*pcVar1 != '\0');
                    puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
                    pbVar20 = pbStack_38;
                    *puVar5 = 0x2c;
                    param_1 = (byte *)(pcVar12 + -0x2cb34fd3);
                    pbVar18 = (byte *)((int)param_1 * 6 + 2);
                    pbVar21[0] = 3;
                    pbVar21[1] = 0;
                    pbVar21[2] = 0;
                    pbVar21[3] = 0;
                    pbVar13 = (byte *)0x0;
                    pbVar9 = pbStack_34;
                    if (pbStack_30 < pbStack_34 + (int)pbVar18) {
                      if (pbStack_38 == (byte *)0x0) {
                        pbVar15 = pbStack_2c;
                        if (iStack_40 == 0) {
                          pbStack_60 = pbStack_34;
                          iStack_40 = FUN_0c689664(1);
                          pbVar15 = pbStack_2c;
                          pbVar9 = pbStack_60;
                          iStack_3c = iStack_40;
                        }
                      }
                      else {
                        pbVar15 = pbStack_30 +
                                  (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) -
                                  (int)pbStack_38);
                      }
                      pbVar11 = pbVar9 + -(int)pbVar20;
                      pbVar18 = pbVar18 + (int)pbVar11;
                      if (pbVar18 < pbVar15) {
                        pbVar18 = pbVar15;
                      }
                      if (pbVar18 == (byte *)0x0) {
                        aod_alarm_cb(pbVar20);
                        pbVar11 = pbStack_34;
                        goto LAB_0c8bc18a;
                      }
                      pbStack_60 = pbVar11;
                      pbStack_38 = (byte *)power_event_report_callback(pbVar20,pbVar18);
                      pbStack_30 = pbStack_38 + (int)pbVar18;
                      pbVar9 = pbStack_38 + (int)pbStack_60;
                    }
                    pbVar20 = pbVar9 + 1;
                    pbVar11 = pbStack_34;
                    if (pbVar20 <= pbStack_30) {
                      *pbVar9 = 0x22;
                      pbVar11 = pbVar20;
                      if (param_1 == (byte *)0x0) {
LAB_0c8bc48a:
                        pbStack_34 = pbVar20 + 1;
                        pbVar9 = pbStack_34;
                        if (pbStack_34 <= pbStack_30) {
                          *pbVar20 = 0x22;
                          pbVar15 = *(byte **)(pbStack_5c + 0xc);
                          puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
                          pbVar20 = pbStack_34;
                          *puVar5 = 0x3a;
                          pbVar21[0] = 4;
                          pbVar21[1] = 0;
                          pbVar21[2] = 0;
                          pbVar21[3] = 0;
                          pbVar10 = pbStack_34 + 0xb;
                          pbStack_60 = pbStack_38;
                          if (pbStack_30 < pbVar10) {
                            if (pbStack_38 == (byte *)0x0) {
                              pbVar9 = pbStack_2c;
                              if (iStack_40 == 0) {
                                iStack_40 = FUN_0c689664(1);
                                pbVar9 = pbStack_2c;
                                iStack_3c = iStack_40;
                              }
                            }
                            else {
                              pbVar9 = pbStack_30 +
                                       (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) -
                                       (int)pbStack_38);
                            }
                            iVar14 = (int)pbVar20 - (int)pbStack_60;
                            pbVar20 = (byte *)(iVar14 + 0xb);
                            if (pbVar20 < pbVar9) {
                              pbVar20 = pbVar9;
                            }
                            if (pbVar20 != (byte *)0x0) {
                              pbStack_38 = (byte *)power_event_report_callback(pbStack_60,pbVar20);
                              pbStack_34 = pbStack_38 + iVar14;
                              pbStack_30 = pbVar20 + (int)pbStack_38;
                              pbVar10 = pbStack_34 + 0xb;
                              param_1 = pbVar15;
                              pbVar11 = pbStack_34;
                              if (pbStack_30 < pbVar10) goto LAB_0c8bc18a;
                              goto LAB_0c8bc4c0;
                            }
LAB_0c8bcf3e:
                            aod_alarm_cb(pbStack_60);
                            param_1 = pbVar15;
                            pbVar11 = pbStack_34;
                          }
                          else {
LAB_0c8bc4c0:
                            pbVar9 = pbStack_34;
                            if ((int)pbVar15 < 0) {
                              pbVar15 = (byte *)-(int)pbVar15;
                              *pbStack_34 = 0x2d;
                              pbVar9 = pbStack_34 + 1;
                            }
                            uVar23 = CONCAT44(pbVar10,pbVar9);
                            pbStack_60 = pbStack_38;
                            pbVar20 = pbStack_34;
                            if (pbVar15 < (byte *)0x2710) {
                              pbVar13 = (byte *)((int)pbVar15 * 0x51eb851f);
                              param_1 = (byte *)((uint)pbVar15 / 100);
                              if (pbVar15 < (byte *)0x3e8) {
                                if ((byte *)0x63 < pbVar15) goto LAB_0c8bc4f6;
                                if ((byte *)0x9 < pbVar15) {
                                  param_1 = (byte *)0x2cda2f11;
                                  pbVar18 = pbVar9;
                                  goto LAB_0c8bc502;
                                }
                              }
                              else {
                                *pbVar9 = *(byte *)((int)param_1 * 2 + 0x2cda2f10);
                                pbVar9 = pbVar9 + 1;
LAB_0c8bc4f6:
                                pbVar13 = (byte *)0x2cda2f11;
                                bVar2 = *(byte *)((int)param_1 * 2 + 0x2cda2f11);
                                param_1 = (byte *)(uint)bVar2;
                                *pbVar9 = bVar2;
                                pbVar18 = pbVar9 + 1;
LAB_0c8bc502:
                                pbVar9 = pbVar18 + 1;
                                *pbVar18 = *(byte *)(((uint)pbVar15 % 100) * 2 + 0x2cda2f10);
                              }
                              pbVar11 = pbVar9 + 1;
                              *pbVar9 = *(byte *)(((uint)pbVar15 % 100) * 2 + 0x2cda2f11);
                              pbStack_34 = pbVar10;
                            }
                            else {
                              if ((byte *)0x5f5e0ff < pbVar15) {
                                pbVar13 = (byte *)((uint)pbVar15 / 100000000);
                                param_1 = (byte *)((uint)pbVar15 % 100000000);
                                if ((byte *)0x3b9ac9ff < pbVar15) goto code_r0x0c8bc950;
                                pbVar18 = pbVar9 + 1;
                                *pbVar9 = (char)((uint)pbVar15 / 100000000) + 0x30;
                                pbStack_34 = pbVar10;
                                goto LAB_0c8bc964;
                              }
                              uVar19 = ((uint)pbVar15 / 10000) / 100;
                              uVar17 = ((uint)pbVar15 / 10000) % 100;
                              uVar16 = ((uint)pbVar15 % 10000) / 100;
                              param_1 = (byte *)(((uint)pbVar15 % 10000) % 100);
                              if (pbVar15 < (byte *)0x989680) {
                                if ((byte *)0xf423f < pbVar15) goto LAB_0c8bc696;
                                pbVar18 = pbVar9;
                                if ((byte *)0x1869f < pbVar15) goto LAB_0c8bc6a2;
                              }
                              else {
                                *pbVar9 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                pbVar9 = pbVar9 + 1;
LAB_0c8bc696:
                                *pbVar9 = *(byte *)(uVar19 * 2 + 0x2cda2f11);
                                pbVar18 = pbVar9 + 1;
LAB_0c8bc6a2:
                                pbVar9 = pbVar18 + 1;
                                *pbVar18 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                              }
                              pbVar11 = pbVar9 + 5;
                              *pbVar9 = *(byte *)(uVar17 * 2 + 0x2cda2f11);
                              bVar2 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                              pbVar13 = (byte *)(uint)bVar2;
                              pbVar9[1] = bVar2;
                              pbVar9[2] = *(byte *)(uVar16 * 2 + 0x2cda2f11);
                              pbVar9[3] = *(byte *)((int)param_1 * 2 + 0x2cda2f10);
                              pbVar9[4] = *(byte *)((int)param_1 * 2 + 0x2cda2f11);
                              pbStack_34 = pbVar10;
                            }
                            while( true ) {
                              pbStack_64 = (byte *)0x2cda2f11;
                              pbVar9 = (byte *)(0xb - ((int)pbVar11 - (int)pbVar20));
                              if (pbVar9 <= pbVar10 + -(int)pbStack_60) break;
LAB_0c8bc72e:
                              uVar23 = FUN_0c124180(0x2cc8eb74,0x89,0);
                              *(short *)(pbVar9 + 0x28) = (short)abStack_68;
                              *(byte **)(pbVar13 + (int)abStack_68) = pbVar9;
                              *(short *)(pbVar9 + 4) = (short)uVar23;
                              pbVar10 = pbStack_34;
code_r0x0c8bc950:
                              pbStack_34 = pbVar10;
                              pbVar10 = (byte *)((ulonglong)uVar23 >> 0x20);
                              pbVar18 = (undefined1 *)uVar23 + 2;
                              *(undefined1 *)uVar23 = *(undefined1 *)((int)pbVar13 * 2 + 0x2cda2f10)
                              ;
                              pbVar9[1] = *(byte *)((int)pbVar13 * 2 + 0x2cda2f11);
LAB_0c8bc964:
                              pbStack_64 = (byte *)0x2cda2f11;
                              pbVar11 = pbVar18 + 8;
                              uVar22 = ((uint)param_1 / 10000) / 100;
                              uVar16 = ((uint)param_1 % 10000) / 100;
                              uVar19 = ((uint)param_1 % 10000) % 100;
                              uVar17 = ((uint)param_1 / 10000) % 100;
                              *pbVar18 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                              pbVar18[1] = *(byte *)(uVar22 * 2 + 0x2cda2f11);
                              pbVar18[2] = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                              pbVar18[3] = *(byte *)(uVar17 * 2 + 0x2cda2f11);
                              pbVar18[4] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                              bVar2 = *(byte *)(uVar16 * 2 + 0x2cda2f11);
                              pbVar13 = (byte *)(uint)bVar2;
                              pbVar18[5] = bVar2;
                              pbVar18[6] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                              pbVar18[7] = *(byte *)(uVar19 * 2 + 0x2cda2f11);
                              param_1 = pbStack_64;
                            }
                            pbVar18 = (byte *)0x2cb397b4;
                            pbStack_34 = pbVar10 + -(int)pbVar9;
                            pcVar1 = (char *)0x2cb397b4;
                            do {
                              pcVar12 = pcVar1;
                              pcVar1 = pcVar12 + 1;
                            } while (*pcVar1 != '\0');
                            puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
                            pbVar20 = pbStack_34;
                            *puVar5 = 0x2c;
                            param_1 = (byte *)(pcVar12 + -0x2cb397b3);
                            iVar14 = (int)param_1 * 6 + 2;
                            pbVar21[0] = 5;
                            pbVar21[1] = 0;
                            pbVar21[2] = 0;
                            pbVar21[3] = 0;
                            pbVar13 = (byte *)0x0;
                            if (pbStack_30 < pbStack_34 + iVar14) {
                              pbVar9 = pbStack_38;
                              if (pbStack_38 == (byte *)0x0) {
                                pbVar15 = pbStack_2c;
                                if (iStack_40 == 0) {
                                  pbStack_60 = pbStack_38;
                                  iStack_40 = FUN_0c689664(1);
                                  pbVar15 = pbStack_2c;
                                  pbVar9 = pbStack_60;
                                  iStack_3c = iStack_40;
                                }
                              }
                              else {
                                pbVar15 = pbStack_30 +
                                          (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) -
                                          (int)pbStack_38);
                              }
                              pbVar11 = (byte *)(iVar14 + ((int)pbVar20 - (int)pbVar9));
                              if (pbVar11 < pbVar15) {
                                pbVar11 = pbVar15;
                              }
                              if (pbVar11 == (byte *)0x0) goto LAB_0c8bc9d0;
                              pbStack_38 = (byte *)power_event_report_callback(pbVar9,pbVar11);
                              pbStack_30 = pbStack_38 + (int)pbVar11;
                              pbVar20 = pbStack_38 + ((int)pbVar20 - (int)pbVar9);
                            }
                            pbVar15 = pbVar20 + 1;
                            pbVar9 = pbVar15;
                            pbVar11 = pbStack_34;
                            if (pbVar15 <= pbStack_30) {
                              *pbVar20 = 0x22;
                              pbVar11 = pbVar15;
                              if (param_1 == (byte *)0x0) {
LAB_0c8bc762:
                                pbStack_34 = pbVar15 + 1;
                                pbVar9 = pbStack_34;
                                if (pbStack_34 <= pbStack_30) {
                                  *pbVar15 = 0x22;
                                  pbVar15 = *(byte **)(pbStack_5c + 0x10);
                                  puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40)
                                  ;
                                  pbVar18 = pbStack_34;
                                  *puVar5 = 0x3a;
                                  pbVar21[0] = 6;
                                  pbVar21[1] = 0;
                                  pbVar21[2] = 0;
                                  pbVar21[3] = 0;
                                  pbVar20 = pbStack_34 + 0xb;
                                  pbStack_60 = pbStack_38;
                                  if (pbStack_30 < pbVar20) {
                                    if (pbStack_38 == (byte *)0x0) {
                                      pbVar9 = pbStack_2c;
                                      if (iStack_40 == 0) {
                                        iStack_40 = FUN_0c689664(1);
                                        pbVar9 = pbStack_2c;
                                        iStack_3c = iStack_40;
                                      }
                                    }
                                    else {
                                      pbVar9 = pbStack_30 +
                                               (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1) -
                                               (int)pbStack_38);
                                    }
                                    pbVar18 = pbVar18 + -(int)pbStack_60;
                                    pbVar13 = pbVar18 + 0xb;
                                    if (pbVar18 + 0xb < pbVar9) {
                                      pbVar13 = pbVar9;
                                    }
                                    if (pbVar13 == (byte *)0x0) goto LAB_0c8bcf3e;
                                    pbStack_38 = (byte *)power_event_report_callback
                                                                   (pbStack_60,pbVar13);
                                    pbVar18 = pbVar18 + (int)pbStack_38;
                                    pbVar13 = pbVar13 + (int)pbStack_38;
                                    pbVar20 = pbVar18 + 0xb;
                                    param_1 = pbVar15;
                                    pbVar11 = pbVar18;
                                    pbStack_30 = pbVar13;
                                    if (pbVar13 < pbVar20) goto LAB_0c8bc18a;
                                  }
                                  pbVar9 = pbVar18;
                                  if ((int)pbVar15 < 0) {
                                    pbVar15 = (byte *)-(int)pbVar15;
                                    *pbVar18 = 0x2d;
                                    pbVar9 = pbVar18 + 1;
                                  }
                                  pbStack_60 = pbStack_38;
                                  pbStack_34 = pbVar20;
                                  if ((byte *)0x270f < pbVar15) goto LAB_0c8bc9e2;
                                  param_1 = (byte *)((int)pbVar15 * 0x51eb851f);
                                  if (pbVar15 < (byte *)0x3e8) {
                                    if ((byte *)0x63 < pbVar15) goto LAB_0c8bc7d0;
                                    pbVar11 = pbVar9;
                                    if (pbVar15 < (byte *)0xa) goto LAB_0c8bc7e2;
                                  }
                                  else {
                                    *pbVar9 = *(byte *)(((uint)pbVar15 / 100) * 2 + 0x2cda2f10);
                                    pbVar9 = pbVar9 + 1;
LAB_0c8bc7d0:
                                    *pbVar9 = pbStack_64[((uint)pbVar15 / 100) * 2];
                                    pbVar11 = pbVar9 + 1;
                                    param_1 = pbStack_64;
                                  }
                                  pbVar9 = pbVar11 + 1;
                                  *pbVar11 = *(byte *)(((uint)pbVar15 % 100) * 2 + 0x2cda2f10);
LAB_0c8bc7e2:
                                  pbVar11 = pbVar9 + 1;
                                  *pbVar9 = pbStack_64[((uint)pbVar15 % 100) * 2];
LAB_0c8bc7ec:
                                  pbVar9 = (byte *)(0xb - ((int)pbVar11 - (int)pbVar18));
                                  if (pbVar9 <= pbVar20 + -(int)pbStack_60) {
                                    pbStack_34 = pbVar20 + -(int)pbVar9;
                                    pbVar20 = (byte *)0x2cca5970;
                                    pcVar1 = (char *)0x2cca5970;
                                    do {
                                      pcVar12 = pcVar1;
                                      pcVar1 = pcVar12 + 1;
                                    } while (*pcVar1 != '\0');
                                    puVar5 = (undefined1 *)
                                             lc_gatts_write_request_callback(&iStack_40);
                                    pbVar15 = pbStack_34;
                                    pbVar9 = pbStack_38;
                                    *puVar5 = 0x2c;
                                    param_1 = (byte *)(pcVar12 + -0x2cca596f);
                                    pbVar21[0] = 7;
                                    pbVar21[1] = 0;
                                    pbVar21[2] = 0;
                                    pbVar21[3] = 0;
                                    iVar14 = (int)param_1 * 6 + 2;
                                    pbVar13 = (byte *)0x0;
                                    if (pbStack_30 < pbStack_34 + iVar14) {
                                      pbStack_60 = (byte *)iVar14;
                                      if (pbStack_38 == (byte *)0x0) {
                                        pbVar18 = pbStack_2c;
                                        if (iStack_40 == 0) {
                                          iStack_40 = FUN_0c689664(1);
                                          pbVar18 = pbStack_2c;
                                          iStack_3c = iStack_40;
                                        }
                                      }
                                      else {
                                        pbVar18 = pbStack_30 +
                                                  (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >> 1)
                                                  - (int)pbStack_38);
                                      }
                                      pbVar15 = pbVar15 + -(int)pbVar9;
                                      pbVar11 = pbVar15 + (int)pbStack_60;
                                      if (pbVar15 + (int)pbStack_60 < pbVar18) {
                                        pbVar11 = pbVar18;
                                      }
                                      pbVar18 = pbVar9;
                                      pbStack_60 = pbVar15;
                                      if (pbVar11 == (byte *)0x0) goto LAB_0c8bc9d0;
                                      pbStack_38 = (byte *)power_event_report_callback
                                                                     (pbVar9,pbVar11);
                                      pbStack_30 = pbStack_38 + (int)pbVar11;
                                      pbVar15 = pbStack_60 + (int)pbStack_38;
                                    }
                                    pbVar10 = pbVar15 + 1;
                                    pbVar9 = pbVar10;
                                    pbVar11 = pbStack_34;
                                    if (pbVar10 <= pbStack_30) {
                                      *pbVar15 = 0x22;
                                      pbVar11 = pbVar10;
                                      if (param_1 == (byte *)0x0) {
LAB_0c8bcbf4:
                                        pbStack_34 = pbVar10 + 1;
                                        pbVar9 = pbStack_34;
                                        if (pbStack_30 < pbStack_34) goto LAB_0c8bc18a;
                                        *pbVar10 = 0x22;
                                        pbVar15 = *(byte **)(pbStack_5c + 0x14);
                                        puVar5 = (undefined1 *)
                                                 lc_gatts_write_request_callback(&iStack_40);
                                        pbVar18 = pbStack_34;
                                        *puVar5 = 0x3a;
                                        pbVar21[0] = 8;
                                        pbVar21[1] = 0;
                                        pbVar21[2] = 0;
                                        pbVar21[3] = 0;
                                        pbVar10 = pbStack_34 + 0xb;
                                        pbStack_60 = pbStack_38;
                                        if (pbStack_30 < pbVar10) {
                                          if (pbStack_38 == (byte *)0x0) {
                                            pbVar9 = pbStack_2c;
                                            if (iStack_40 == 0) {
                                              iStack_40 = FUN_0c689664(1);
                                              pbVar9 = pbStack_2c;
                                              iStack_3c = iStack_40;
                                            }
                                          }
                                          else {
                                            pbVar9 = pbStack_30 +
                                                     (((uint)(pbStack_30 + (1 - (int)pbStack_38)) >>
                                                      1) - (int)pbStack_38);
                                          }
                                          pbVar18 = pbVar18 + -(int)pbStack_60;
                                          pbVar13 = pbVar18 + 0xb;
                                          if (pbVar18 + 0xb < pbVar9) {
                                            pbVar13 = pbVar9;
                                          }
                                          if (pbVar13 == (byte *)0x0) goto LAB_0c8bcf3e;
                                          pbStack_38 = (byte *)power_event_report_callback
                                                                         (pbStack_60,pbVar13);
                                          pbVar18 = pbVar18 + (int)pbStack_38;
                                          pbVar13 = pbVar13 + (int)pbStack_38;
                                          pbVar10 = pbVar18 + 0xb;
                                          param_1 = pbVar15;
                                          pbVar11 = pbVar18;
                                          pbStack_30 = pbVar13;
                                          if (pbVar13 < pbVar10) goto LAB_0c8bc18a;
                                        }
                                        pbVar9 = pbVar18;
                                        if ((int)pbVar15 < 0) {
                                          pbVar15 = (byte *)-(int)pbVar15;
                                          *pbVar18 = 0x2d;
                                          pbVar9 = pbVar18 + 1;
                                        }
                                        pbStack_34 = pbVar10;
                                        pbStack_60 = pbStack_38;
                                        if (pbVar15 < (byte *)0x2710) {
                                          param_1 = (byte *)((int)pbVar15 * 0x51eb851f);
                                          uVar23 = CONCAT44((uint)pbVar15 % 100,(uint)pbVar15 / 100)
                                          ;
                                          if (pbVar15 < (byte *)0x3e8) goto LAB_0c8bd018;
                                          *pbVar9 = *(byte *)(((uint)pbVar15 / 100) * 2 + 0x2cda2f10
                                                             );
                                          pbVar9 = pbVar9 + 1;
                                          goto LAB_0c8bcc62;
                                        }
                                        param_1 = pbStack_64;
                                        pbVar11 = pbVar18;
                                        if ((byte *)0x5f5e0ff < pbVar15) {
                                          uVar16 = (uint)pbVar15 / 100000000;
                                          if (pbVar15 < (byte *)0x3b9aca00) {
                                            pbVar18 = pbVar9 + 1;
                                            *pbVar9 = (char)uVar16 + 0x30;
                                          }
                                          else {
                                            pbVar18 = pbVar9 + 2;
                                            *pbVar9 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                            pbVar9[1] = pbStack_64[uVar16 * 2];
                                          }
                                          uVar16 = ((uint)pbVar15 % 100000000) / 10000;
                                          uVar17 = ((uint)pbVar15 % 100000000) % 10000;
                                          uVar22 = uVar16 / 100;
                                          uVar19 = uVar17 / 100;
                                          uVar16 = uVar16 % 100;
                                          pbVar13 = (byte *)(uVar17 % 100);
                                          pbVar15 = pbVar18 + 8;
                                          *pbVar18 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                                          pbVar18[1] = pbStack_64[uVar22 * 2];
                                          pbVar18[2] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                          pbVar18[3] = pbStack_64[uVar16 * 2];
                                          pbVar18[4] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                          pbVar18[5] = pbStack_64[uVar19 * 2];
                                          pbVar18[6] = *(byte *)((int)pbVar13 * 2 + 0x2cda2f10);
                                          pbVar18[7] = pbStack_64[(int)pbVar13 * 2];
                                          goto LAB_0c8bcc7e;
                                        }
                                        uVar17 = ((uint)pbVar15 / 10000) / 100;
                                        uVar19 = ((uint)pbVar15 % 10000) / 100;
                                        pbVar13 = (byte *)(((uint)pbVar15 / 10000) % 100);
                                        uVar16 = ((uint)pbVar15 % 10000) % 100;
                                        if (pbVar15 < (byte *)0x989680) {
                                          if ((byte *)0xf423f < pbVar15) goto LAB_0c8bcdc2;
                                          pbVar18 = pbVar9;
                                          if ((byte *)0x1869f < pbVar15) goto LAB_0c8bcdcc;
                                        }
                                        else {
                                          *pbVar9 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                          pbVar9 = pbVar9 + 1;
LAB_0c8bcdc2:
                                          *pbVar9 = pbStack_64[uVar17 * 2];
                                          pbVar18 = pbVar9 + 1;
LAB_0c8bcdcc:
                                          pbVar9 = pbVar18 + 1;
                                          *pbVar18 = *(byte *)((int)pbVar13 * 2 + 0x2cda2f10);
                                        }
                                        pbVar15 = pbVar9 + 5;
                                        *pbVar9 = pbStack_64[(int)pbVar13 * 2];
                                        pbVar9[1] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                        pbVar9[2] = pbStack_64[uVar19 * 2];
                                        pbVar9[3] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                        pbVar9[4] = pbStack_64[uVar16 * 2];
LAB_0c8bcc7e:
                                        do {
                                          pbVar9 = (byte *)(0xb - ((int)pbVar15 - (int)pbVar11));
                                          if (pbVar10 + -(int)pbStack_60 < pbVar9)
                                          goto LAB_0c8bc72e;
                                          pbStack_34 = pbVar10 + -(int)pbVar9;
                                          pcVar1 = (char *)0x2cca599c;
                                          do {
                                            pcVar12 = pcVar1;
                                            pcVar1 = pcVar12 + 1;
                                          } while (*pcVar1 != '\0');
                                          param_1 = (byte *)(pcVar12 + -0x2cca599b);
                                          puVar5 = (undefined1 *)
                                                   lc_gatts_write_request_callback(&iStack_40);
                                          pbVar15 = pbStack_34;
                                          pbVar18 = pbStack_38;
                                          *puVar5 = 0x2c;
                                          pbVar21[0] = 9;
                                          pbVar21[1] = 0;
                                          pbVar21[2] = 0;
                                          pbVar21[3] = 0;
                                          pbVar20 = (byte *)((int)param_1 * 6 + 2);
                                          pbVar13 = (byte *)0x0;
                                          if (pbStack_30 < pbStack_34 + (int)pbVar20) {
                                            if (pbStack_38 == (byte *)0x0) {
                                              pbVar9 = pbStack_2c;
                                              if (iStack_40 == 0) {
                                                iStack_40 = FUN_0c689664(1);
                                                pbVar9 = pbStack_2c;
                                                iStack_3c = iStack_40;
                                              }
                                            }
                                            else {
                                              pbVar9 = pbStack_30 +
                                                       (((uint)(pbStack_30 + (1 - (int)pbStack_38))
                                                        >> 1) - (int)pbStack_38);
                                            }
                                            pbVar20 = pbVar20 + ((int)pbVar15 - (int)pbVar18);
                                            if (pbVar20 < pbVar9) {
                                              pbVar20 = pbVar9;
                                            }
                                            if (pbVar20 == (byte *)0x0) {
                                              aod_alarm_cb(pbVar18);
                                              pbVar11 = pbStack_34;
                                              goto LAB_0c8bc18a;
                                            }
                                            pbStack_38 = (byte *)power_event_report_callback
                                                                           (pbVar18,pbVar20);
                                            pbStack_30 = pbStack_38 + (int)pbVar20;
                                            pbVar15 = pbStack_38 + ((int)pbVar15 - (int)pbVar18);
                                            pbVar11 = pbVar18;
                                          }
                                          pbVar18 = pbVar11;
                                          pbVar10 = pbVar15 + 1;
                                          pbVar9 = pbStack_30;
                                          pbVar11 = pbStack_34;
                                          if (pbStack_30 < pbVar10) goto LAB_0c8bc18a;
                                          *pbVar15 = 0x22;
                                          pbStack_34 = pbVar10;
                                          if (param_1 != (byte *)0x0) {
                                            pbVar7 = (byte *)0x2cca599d;
                                            uVar16 = (uint)bRam2cca599c;
                                            pbVar15 = pbVar15 + 2;
                                            while (pbVar11 = pbVar10, pbVar15 <= pbStack_30) {
                                              *pbStack_34 = (byte)uVar16;
                                              pbVar8 = pbVar7;
                                              while( true ) {
                                                pbStack_34 = pbVar15;
                                                if (param_1 <= pbVar8 + -0x2cca599c)
                                                goto LAB_0c8bcf4a;
                                                pbVar7 = pbVar8 + 1;
                                                bVar2 = *pbVar8;
                                                uVar16 = (uint)bVar2;
                                                bVar3 = *(byte *)(*pbVar8 + 0x2cda2dc4);
                                                pbVar13 = (byte *)(uint)bVar3;
                                                pbVar15 = pbStack_34 + 1;
                                                if (pbVar13 == (byte *)0x0) break;
                                                if (pbStack_30 < pbVar15) goto LAB_0c8bc18a;
                                                *pbStack_34 = 0x5c;
                                                if (pbStack_30 < pbStack_34 + 2) goto LAB_0c8bc18a;
                                                pbStack_34[1] = bVar3;
                                                pbVar8 = pbVar7;
                                                pbVar15 = pbStack_34 + 2;
                                                if (pbVar13 == (byte *)0x75) {
                                                  if (pbStack_30 < pbStack_34 + 3)
                                                  goto LAB_0c8bc18a;
                                                  pbVar13 = (byte *)0x30;
                                                  pbStack_34[2] = 0x30;
                                                  if (pbStack_30 < pbStack_34 + 4)
                                                  goto LAB_0c8bc18a;
                                                  pbStack_34[3] = 0x30;
                                                  bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                                  pbVar13 = (byte *)(uint)bVar2;
                                                  if (pbStack_30 < pbStack_34 + 5)
                                                  goto LAB_0c8bc18a;
                                                  pbStack_34[4] = bVar2;
                                                  bVar2 = *(byte *)((uVar16 & 0xf) + 0x2cda2ec4);
                                                  pbVar13 = (byte *)(uint)bVar2;
                                                  if (pbStack_30 < pbStack_34 + 6)
                                                  goto LAB_0c8bc18a;
                                                  pbStack_34[5] = bVar2;
                                                  pbVar15 = pbStack_34 + 6;
                                                }
                                              }
                                            }
                                            goto LAB_0c8bc18a;
                                          }
LAB_0c8bcf4a:
                                          pbVar11 = pbStack_34;
                                          if (pbStack_30 < pbStack_34 + 1) goto LAB_0c8bc18a;
                                          *pbStack_34 = 0x22;
                                          pbVar15 = *(byte **)(pbStack_5c + 0x18);
                                          pbStack_34 = pbStack_34 + 1;
                                          puVar5 = (undefined1 *)
                                                   lc_gatts_write_request_callback(&iStack_40);
                                          pbVar18 = pbStack_34;
                                          *puVar5 = 0x3a;
                                          pbVar21[0] = 10;
                                          pbVar21[1] = 0;
                                          pbVar21[2] = 0;
                                          pbVar21[3] = 0;
                                          pbVar10 = pbStack_34 + 0xb;
                                          pbStack_60 = pbStack_38;
                                          if (pbStack_30 < pbVar10) {
                                            if (pbStack_38 == (byte *)0x0) {
                                              pbVar9 = pbStack_2c;
                                              if (iStack_40 == 0) {
                                                iStack_40 = FUN_0c689664(1);
                                                pbVar9 = pbStack_2c;
                                                iStack_3c = iStack_40;
                                              }
                                            }
                                            else {
                                              pbVar9 = pbStack_30 +
                                                       (((uint)(pbStack_30 + (1 - (int)pbStack_38))
                                                        >> 1) - (int)pbStack_38);
                                            }
                                            pbVar18 = pbVar18 + -(int)pbStack_60;
                                            pbVar11 = pbVar18 + 0xb;
                                            if (pbVar18 + 0xb < pbVar9) {
                                              pbVar11 = pbVar9;
                                            }
                                            if (pbVar11 == (byte *)0x0) goto LAB_0c8bcf3e;
                                            pbStack_38 = (byte *)power_event_report_callback
                                                                           (pbStack_60,pbVar11);
                                            pbVar18 = pbVar18 + (int)pbStack_38;
                                            pbStack_30 = pbVar11 + (int)pbStack_38;
                                            pbVar10 = pbVar18 + 0xb;
                                            param_1 = pbVar15;
                                            pbVar11 = pbVar18;
                                            if (pbStack_30 < pbVar10) goto LAB_0c8bc18a;
                                          }
                                          pbVar9 = pbVar15;
                                          pbVar11 = pbVar18;
                                          if ((int)pbVar15 < 0) {
                                            *pbVar18 = 0x2d;
                                            pbVar9 = (byte *)-(int)pbVar15;
                                            pbVar11 = pbVar18 + 1;
                                          }
                                          if (pbVar9 < (byte *)0x2710) {
                                            if (pbVar9 < (byte *)0x3e8) {
                                              if ((byte *)0x63 < pbVar9) goto LAB_0c8bcfb4;
                                              pbVar7 = pbVar11;
                                              if ((byte *)0x9 < pbVar9) goto LAB_0c8bcfbe;
                                            }
                                            else {
                                              *pbVar11 = *(byte *)(((uint)pbVar9 / 100) * 2 +
                                                                  0x2cda2f10);
                                              pbVar11 = pbVar11 + 1;
LAB_0c8bcfb4:
                                              *pbVar11 = pbStack_64[((uint)pbVar9 / 100) * 2];
                                              pbVar7 = pbVar11 + 1;
                                              pbVar15 = pbStack_64;
LAB_0c8bcfbe:
                                              pbVar11 = pbVar7 + 1;
                                              *pbVar7 = *(byte *)(((uint)pbVar9 % 100) * 2 +
                                                                 0x2cda2f10);
                                            }
                                            pbVar7 = pbVar11 + 1;
                                            *pbVar11 = pbStack_64[((uint)pbVar9 % 100) * 2];
                                            param_1 = pbVar15;
                                          }
                                          else {
                                            param_1 = pbStack_64;
                                            if (pbVar9 < (byte *)0x5f5e100) {
                                              uVar17 = ((uint)pbVar9 / 10000) / 100;
                                              uVar19 = ((uint)pbVar9 % 10000) / 100;
                                              pbVar13 = (byte *)(((uint)pbVar9 / 10000) % 100);
                                              uVar16 = ((uint)pbVar9 % 10000) % 100;
                                              if (pbVar9 < (byte *)0x989680) {
                                                if ((byte *)0xf423f < pbVar9) goto LAB_0c8bd0de;
                                                pbVar15 = pbVar11;
                                                if ((byte *)0x1869f < pbVar9) goto LAB_0c8bd0e8;
                                              }
                                              else {
                                                *pbVar11 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
                                                pbVar11 = pbVar11 + 1;
LAB_0c8bd0de:
                                                *pbVar11 = pbStack_64[uVar17 * 2];
                                                pbVar15 = pbVar11 + 1;
LAB_0c8bd0e8:
                                                pbVar11 = pbVar15 + 1;
                                                *pbVar15 = *(byte *)((int)pbVar13 * 2 + 0x2cda2f10);
                                              }
                                              pbVar7 = pbVar11 + 5;
                                              *pbVar11 = pbStack_64[(int)pbVar13 * 2];
                                              pbVar11[1] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                              pbVar11[2] = pbStack_64[uVar19 * 2];
                                              pbVar11[3] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                              pbVar11[4] = pbStack_64[uVar16 * 2];
                                            }
                                            else {
                                              uVar16 = (uint)pbVar9 / 100000000;
                                              if (pbVar9 < (byte *)0x3b9aca00) {
                                                pbVar15 = pbVar11 + 1;
                                                *pbVar11 = (char)uVar16 + 0x30;
                                              }
                                              else {
                                                pbVar15 = pbVar11 + 2;
                                                *pbVar11 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                                pbVar11[1] = pbStack_64[uVar16 * 2];
                                              }
                                              uVar16 = ((uint)pbVar9 % 100000000) / 10000;
                                              uVar17 = ((uint)pbVar9 % 100000000) % 10000;
                                              uVar22 = uVar16 / 100;
                                              uVar19 = uVar17 / 100;
                                              uVar16 = uVar16 % 100;
                                              pbVar13 = (byte *)(uVar17 % 100);
                                              pbVar7 = pbVar15 + 8;
                                              *pbVar15 = *(byte *)(uVar22 * 2 + 0x2cda2f10);
                                              pbVar15[1] = pbStack_64[uVar22 * 2];
                                              pbVar15[2] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
                                              pbVar15[3] = pbStack_64[uVar16 * 2];
                                              pbVar15[4] = *(byte *)(uVar19 * 2 + 0x2cda2f10);
                                              pbVar15[5] = pbStack_64[uVar19 * 2];
                                              pbVar15[6] = *(byte *)((int)pbVar13 * 2 + 0x2cda2f10);
                                              pbVar15[7] = pbStack_64[(int)pbVar13 * 2];
                                            }
                                          }
                                          pbVar9 = (byte *)(0xb - ((int)pbVar7 - (int)pbVar18));
                                          pbStack_60 = pbStack_38;
                                          pbStack_34 = pbVar10;
                                          if (pbVar10 + -(int)pbStack_38 < pbVar9)
                                          goto LAB_0c8bc72e;
                                          pbStack_34 = pbVar10 + -(int)pbVar9;
                                          puVar5 = (undefined1 *)
                                                   lc_gatts_write_request_callback(&iStack_40);
                                          *puVar5 = 0x7d;
                                          iStack_54 = iStack_54 + 1;
                                          if (iStack_54 < iStack_58) goto LAB_0c8bc032;
                                          pbVar9 = pbVar21 + -(int)pbVar4;
                                          if ((byte *)0x7 < pbVar9) goto LAB_0c8bc3a0;
                                          pbVar15 = (byte *)0x0;
                                          pbVar10 = (byte *)0xc8bd019;
                                          uVar23 = FUN_0c124180(0x2cc8ebc0,0xe4);
LAB_0c8bd018:
                                          iVar14 = (int)((ulonglong)uVar23 >> 0x20);
                                          if (pbVar15 < (byte *)0x64) {
                                            pbVar11 = pbVar9;
                                            if ((byte *)0x9 < pbVar15) goto LAB_0c8bcc6c;
                                          }
                                          else {
LAB_0c8bcc62:
                                            iVar14 = (int)((ulonglong)uVar23 >> 0x20);
                                            *pbVar9 = pbStack_64[(int)uVar23 * 2];
                                            pbVar11 = pbVar9 + 1;
                                            param_1 = pbStack_64;
LAB_0c8bcc6c:
                                            pbVar9 = pbVar11 + 1;
                                            *pbVar11 = *(byte *)(iVar14 * 2 + 0x2cda2f10);
                                          }
                                          pbVar15 = pbVar9 + 1;
                                          *pbVar9 = pbStack_64[iVar14 * 2];
                                          pbVar11 = pbVar18;
                                        } while( true );
                                      }
                                      pbVar10 = (byte *)0x2cca5971;
                                      uVar16 = (uint)bRam2cca5970;
                                      pbVar15 = pbVar15 + 2;
                                      while (pbVar15 <= pbStack_30) {
                                        *pbVar9 = (byte)uVar16;
                                        pbVar7 = pbVar10;
                                        while( true ) {
                                          pbVar9 = pbVar15;
                                          pbVar10 = pbVar9;
                                          if (param_1 <= pbVar7 + -0x2cca5970) goto LAB_0c8bcbf4;
                                          pbVar10 = pbVar7 + 1;
                                          bVar2 = *pbVar7;
                                          uVar16 = (uint)bVar2;
                                          bVar3 = *(byte *)(*pbVar7 + 0x2cda2dc4);
                                          pbVar13 = (byte *)(uint)bVar3;
                                          pbVar15 = pbVar9 + 1;
                                          if (pbVar13 == (byte *)0x0) break;
                                          if (pbStack_30 < pbVar15) goto LAB_0c8bc18a;
                                          *pbVar9 = 0x5c;
                                          if (pbStack_30 < pbVar9 + 2) goto LAB_0c8bc18a;
                                          pbVar9[1] = bVar3;
                                          pbVar7 = pbVar10;
                                          pbVar15 = pbVar9 + 2;
                                          if (pbVar13 == (byte *)0x75) {
                                            if (pbStack_30 < pbVar9 + 3) goto LAB_0c8bc18a;
                                            pbVar13 = (byte *)0x30;
                                            pbVar9[2] = 0x30;
                                            if (pbStack_30 < pbVar9 + 4) goto LAB_0c8bc18a;
                                            pbVar9[3] = 0x30;
                                            bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                            pbVar13 = (byte *)(uint)bVar2;
                                            if (pbStack_30 < pbVar9 + 5) goto LAB_0c8bc18a;
                                            pbVar9[4] = bVar2;
                                            bVar2 = *(byte *)((uVar16 & 0xf) + 0x2cda2ec4);
                                            pbVar13 = (byte *)(uint)bVar2;
                                            if (pbStack_30 < pbVar9 + 6) goto LAB_0c8bc18a;
                                            pbVar9[5] = bVar2;
                                            pbVar15 = pbVar9 + 6;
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
                                pbVar15 = (byte *)0x2cb397b5;
                                uVar16 = (uint)bRam2cb397b4;
                                pbVar20 = pbVar20 + 2;
                                while (pbVar20 <= pbStack_30) {
                                  *pbVar9 = (byte)uVar16;
                                  pbVar10 = pbVar15;
                                  while( true ) {
                                    pbVar9 = pbVar20;
                                    pbVar15 = pbVar9;
                                    if (param_1 <= pbVar10 + -0x2cb397b4) goto LAB_0c8bc762;
                                    pbVar15 = pbVar10 + 1;
                                    bVar2 = *pbVar10;
                                    uVar16 = (uint)bVar2;
                                    bVar3 = *(byte *)(*pbVar10 + 0x2cda2dc4);
                                    pbVar13 = (byte *)(uint)bVar3;
                                    pbVar20 = pbVar9 + 1;
                                    if (pbVar13 == (byte *)0x0) break;
                                    if (pbStack_30 < pbVar20) goto LAB_0c8bc18a;
                                    *pbVar9 = 0x5c;
                                    if (pbStack_30 < pbVar9 + 2) goto LAB_0c8bc18a;
                                    pbVar9[1] = bVar3;
                                    pbVar20 = pbVar9 + 2;
                                    pbVar10 = pbVar15;
                                    if (pbVar13 == (byte *)0x75) {
                                      if (pbStack_30 < pbVar9 + 3) goto LAB_0c8bc18a;
                                      pbVar13 = (byte *)0x30;
                                      pbVar9[2] = 0x30;
                                      if (pbStack_30 < pbVar9 + 4) goto LAB_0c8bc18a;
                                      pbVar9[3] = 0x30;
                                      bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                                      pbVar13 = (byte *)(uint)bVar2;
                                      if (pbStack_30 < pbVar9 + 5) goto LAB_0c8bc18a;
                                      pbVar9[4] = bVar2;
                                      bVar2 = *(byte *)((uVar16 & 0xf) + 0x2cda2ec4);
                                      pbVar13 = (byte *)(uint)bVar2;
                                      if (pbStack_30 < pbVar9 + 6) goto LAB_0c8bc18a;
                                      pbVar9[5] = bVar2;
                                      pbVar20 = pbVar9 + 6;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      else {
                        pbVar10 = (byte *)0x2cb34fd5;
                        uVar16 = (uint)bRam2cb34fd4;
                        pbVar15 = pbVar9 + 2;
                        while (pbVar9 = pbVar10, pbVar15 <= pbStack_30) {
                          *pbVar20 = (byte)uVar16;
                          while( true ) {
                            pbVar20 = pbVar15;
                            if (param_1 <= pbVar9 + -0x2cb34fd4) goto LAB_0c8bc48a;
                            pbVar10 = pbVar9 + 1;
                            bVar2 = *pbVar9;
                            uVar16 = (uint)bVar2;
                            bVar3 = *(byte *)(*pbVar9 + 0x2cda2dc4);
                            pbVar13 = (byte *)(uint)bVar3;
                            pbVar15 = pbVar20 + 1;
                            if (pbVar13 == (byte *)0x0) break;
                            pbVar9 = pbVar10;
                            if (pbStack_30 < pbVar15) goto LAB_0c8bc18a;
                            pbVar18 = (byte *)0x5c;
                            *pbVar20 = 0x5c;
                            if (pbStack_30 < pbVar20 + 2) goto LAB_0c8bc18a;
                            pbVar20[1] = bVar3;
                            pbVar15 = pbVar20 + 2;
                            if (pbVar13 == (byte *)0x75) {
                              pbVar18 = (byte *)0x5c;
                              if (pbStack_30 < pbVar20 + 3) goto LAB_0c8bc18a;
                              pbVar13 = (byte *)0x30;
                              pbVar20[2] = 0x30;
                              if (pbStack_30 < pbVar20 + 4) goto LAB_0c8bc18a;
                              pbVar18 = pbVar20 + 5;
                              pbVar20[3] = 0x30;
                              bVar2 = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                              pbVar13 = (byte *)(uint)bVar2;
                              if (pbStack_30 < pbVar18) goto LAB_0c8bc18a;
                              pbVar20[4] = bVar2;
                              bVar2 = *(byte *)((uVar16 & 0xf) + 0x2cda2ec4);
                              pbVar13 = (byte *)(uint)bVar2;
                              if (pbStack_30 < pbVar20 + 6) goto LAB_0c8bc18a;
                              pbVar20[5] = bVar2;
                              pbVar15 = pbVar20 + 6;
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
              pbVar15 = (byte *)0x2ccbab01;
              uVar16 = (uint)bRam2ccbab00;
              pbVar20 = pbVar20 + 2;
              while (pbVar20 <= pbStack_30) {
                *pbVar9 = (byte)uVar16;
                pbVar10 = pbVar15;
                while( true ) {
                  pbVar9 = pbVar20;
                  pbVar15 = pbVar9;
                  if (param_1 <= pbVar10 + -0x2ccbab00) goto LAB_0c8bc212;
                  pbVar15 = pbVar10 + 1;
                  bVar2 = *pbVar10;
                  uVar16 = (uint)bVar2;
                  bVar3 = *(byte *)(*pbVar10 + 0x2cda2dc4);
                  pbVar13 = (byte *)(uint)bVar3;
                  pbVar20 = pbVar9 + 1;
                  if (pbVar13 == (byte *)0x0) break;
                  if (pbStack_30 < pbVar20) goto LAB_0c8bc18a;
                  *pbVar9 = 0x5c;
                  if (pbStack_30 < pbVar9 + 2) goto LAB_0c8bc18a;
                  pbVar9[1] = bVar3;
                  pbVar20 = pbVar9 + 2;
                  pbVar10 = pbVar15;
                  if (pbVar13 == (byte *)0x75) {
                    if (pbStack_30 < pbVar9 + 3) goto LAB_0c8bc18a;
                    pbVar13 = (byte *)0x30;
                    pbVar9[2] = 0x30;
                    if (pbStack_30 < pbVar9 + 4) goto LAB_0c8bc18a;
                    pbVar9[3] = 0x30;
                    pbVar13 = pbVar9 + 5;
                    if (pbStack_30 < pbVar13) goto LAB_0c8bc18a;
                    bVar3 = *(byte *)((uVar16 & 0xf) + 0x2cda2ec4);
                    pbVar13 = (byte *)(uint)bVar3;
                    pbVar9[4] = *(byte *)((bVar2 >> 4) + 0x2cda2ec4);
                    if (pbStack_30 < pbVar9 + 6) goto LAB_0c8bc18a;
                    pbVar9[5] = bVar3;
                    pbVar20 = pbVar9 + 6;
                  }
                }
              }
            }
          }
        }
LAB_0c8bc18a:
        pbStack_34 = pbVar11;
        FUN_0c124180(0x2cc8eb74,0x81,0);
LAB_0c8bc194:
        piVar6 = &iStack_40;
        if (pbVar9 == (byte *)0x0) {
          if (-1 < (int)param_1 << 0x1f) {
            puVar5 = (undefined1 *)lc_gatts_write_request_callback(piVar6);
            *puVar5 = 0x2c;
LAB_0c8bc1b0:
            piVar6 = (int *)FUN_0c124180(0x2cc8ebc0,0x1c0,0);
            goto LAB_0c8bc1bc;
          }
          puVar5 = (undefined1 *)lc_gatts_write_request_callback(piVar6);
          *puVar5 = 0x3a;
        }
        else {
LAB_0c8bc1bc:
          puVar5 = (undefined1 *)lc_gatts_write_request_callback(piVar6);
          *puVar5 = 0x2c;
        }
      } while( true );
    }
    FUN_0c124180(0x2cc8eb74,0x90,0);
    param_2 = extraout_r1;
  }
  FUN_0c15d974(param_2,0x2cb31d9c);
  FUN_0c9089b4(2,0x2cca6fac,0x2cca6f9c);
  return;
LAB_0c8bc3a0:
  pbVar15 = (byte *)(uint)pbVar21[-4];
  if (pbVar15 != (byte *)0x0) {
    puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
    *puVar5 = 0x5d;
    puVar5 = (undefined1 *)lc_gatts_write_request_callback(&iStack_40);
    pbVar18 = pbStack_38;
    *puVar5 = 0;
    pbVar9 = pbStack_34;
    pbVar13 = pbStack_38;
    if (pbStack_34 != pbStack_38) {
      pbStack_34 = pbStack_34 + -1;
      FUN_0c15d974(uStack_44,pbStack_38);
      aod_alarm_cb(pbVar4);
      if (iStack_50 != 0) {
        FUN_0c688864(iStack_50,1);
      }
      aod_alarm_cb(pbVar18);
      if (iStack_3c == 0) {
        return;
      }
      FUN_0c688864(iStack_3c,1);
      return;
    }
    goto LAB_0c8bc72e;
  }
  FUN_0c124180(0x2cc8ebc0,0xe5);
LAB_0c8bc9e2:
  if ((byte *)0x5f5e0ff < pbVar15) {
    if (pbVar15 < (byte *)0x3b9aca00) {
      pbVar10 = pbVar9 + 1;
      *pbVar9 = (char)((uint)pbVar15 / 100000000) + 0x30;
    }
    else {
      pbVar10 = pbVar9 + 2;
      *pbVar9 = *(byte *)(((uint)pbVar15 / 100000000) * 2 + 0x2cda2f10);
      pbVar9[1] = pbStack_64[((uint)pbVar15 / 100000000) * 2];
    }
    uVar17 = ((uint)pbVar15 % 100000000) / 10000;
    uVar22 = ((uint)pbVar15 % 100000000) % 10000;
    uVar19 = uVar17 / 100;
    uVar16 = uVar22 / 100;
    uVar17 = uVar17 % 100;
    uVar22 = uVar22 % 100;
    pbVar11 = pbVar10 + 8;
    *pbVar10 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
    pbVar10[1] = pbStack_64[uVar19 * 2];
    bVar2 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
    pbVar13 = (byte *)(uint)bVar2;
    pbVar10[2] = bVar2;
    pbVar10[3] = pbStack_64[uVar17 * 2];
    bVar2 = *(byte *)(uVar16 * 2 + 0x2cda2f10);
    param_1 = (byte *)(uint)bVar2;
    pbVar10[4] = bVar2;
    pbVar10[5] = pbStack_64[uVar16 * 2];
    pbVar10[6] = *(byte *)(uVar22 * 2 + 0x2cda2f10);
    pbVar10[7] = pbStack_64[uVar22 * 2];
    goto LAB_0c8bc7ec;
  }
  uVar17 = ((uint)pbVar15 / 10000) / 100;
  uVar19 = ((uint)pbVar15 / 10000) % 100;
  uVar16 = ((uint)pbVar15 % 10000) / 100;
  param_1 = (byte *)(((uint)pbVar15 % 10000) % 100);
  if (pbVar15 < (byte *)0x989680) {
    if ((byte *)0xf423f < pbVar15) goto LAB_0c8bca28;
    pbVar13 = pbVar9;
    if (pbVar15 < (byte *)0x186a0) goto LAB_0c8bca3a;
  }
  else {
    *pbVar9 = *(byte *)(uVar17 * 2 + 0x2cda2f10);
    pbVar9 = pbVar9 + 1;
LAB_0c8bca28:
    *pbVar9 = pbStack_64[uVar17 * 2];
    pbVar13 = pbVar9 + 1;
  }
  pbVar9 = pbVar13 + 1;
  *pbVar13 = *(byte *)(uVar19 * 2 + 0x2cda2f10);
LAB_0c8bca3a:
  pbVar11 = pbVar9 + 5;
  *pbVar9 = pbStack_64[uVar19 * 2];
  pbVar9[1] = *(byte *)(uVar16 * 2 + 0x2cda2f10);
  pbVar9[2] = pbStack_64[uVar16 * 2];
  pbVar9[3] = *(byte *)((int)param_1 * 2 + 0x2cda2f10);
  pbVar9[4] = pbStack_64[(int)param_1 * 2];
  pbVar13 = pbStack_64;
  goto LAB_0c8bc7ec;
}


