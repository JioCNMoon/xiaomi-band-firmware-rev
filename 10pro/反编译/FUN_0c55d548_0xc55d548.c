// FUN_0c55d548 @ 0xc55d548  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55d548(void)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  longlong lVar25;
  int iStack_108;
  uint uStack_104;
  int iStack_100;
  uint uStack_fc;
  int iStack_f8;
  uint uStack_ec;
  undefined8 uStack_e8;
  uint uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_a0;
  undefined4 uStack_94;
  int iStack_90;
  uint auStack_70 [6];
  char cStack_58;
  uint uStack_50;
  int iStack_4c;
  undefined1 uStack_40;
  uint uStack_38;
  int iStack_34;
  
  uVar14 = (uint)bRam2011ce18;
  if (uVar14 == 0) {
    FUN_0c130d20(3,0x2cbd67d4,0x2cbd6454,0x2cd36dc0);
    if (pbRam2011ce2c == (byte *)0x0) {
      return;
    }
    aod_alarm_cb();
    pbRam2011ce2c = (byte *)uVar14;
    return;
  }
  FUN_0c130d20(6,0x2cbd67f8,0x2cbd6454,0x2cd36dc0);
  if ((pbRam2011ce2c == (byte *)0x0) &&
     (pbRam2011ce2c = (byte *)report_screen_on_count_power_event(0x1d8),
     pbRam2011ce2c == (byte *)0x0)) {
    FUN_0c130d20(3,0x2cbd6814,0x2cbd6454,0x2cd36dc0);
    return;
  }
  pbVar5 = pbRam2011ce2c;
  func_0x0c4c8980(pbRam2011ce2c,0,0x1d8);
  bVar3 = bRam2011ce18;
  pbVar5[2] = bRam2011ce19;
  *pbVar5 = bVar3;
  pbVar5[0x50] = bRam2011ce1a;
  uVar13 = uRam2011ce24;
  uVar4 = uRam2011ce22;
  iVar17 = iRam2011cce8;
  if (bVar3 == 0) goto LAB_0c55d590;
  uVar14 = (uint)bRam2011ce19;
  if (uVar14 == 0) {
    *(undefined4 *)(pbVar5 + 0x48) = uRam2011ce24;
    *(undefined2 *)(pbVar5 + 0x44) = uVar4;
    uStack_a0 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_a0,auStack_70);
    auStack_70[0] = uVar14;
    auStack_70[1] = uVar14;
    auStack_70[2] = uVar14;
    uVar24 = FUN_0c134b3c(auStack_70);
    iVar17 = iRam2011cce8;
    iVar12 = (int)((ulonglong)uVar24 >> 0x20);
    uVar14 = (uint)uVar24;
    iVar19 = iRam2011cce8 + -1;
    *(uint *)(pbVar5 + 0x108) = uVar14;
    *(uint *)(pbVar5 + 0x4c) = uVar14 - 0x3b5380;
    if (-1 < iVar19) {
      iVar17 = iVar17 * 0x14 + 0x2011cce8;
      do {
        uVar16 = *(uint *)(iVar17 + -0xc);
        iVar21 = *(int *)(iVar17 + -8);
        iVar6 = FUN_0c67e758(uVar14 - uVar16,iVar12 - (uint)(uVar14 < uVar16),0x15180,0);
        iVar15 = (iVar21 - uVar16) / 0x15180 + 1;
        FUN_0c130d20(6,0x2cbd6b64,0x2cbd6454,0x2cd36d24,uVar16,iVar21,iVar15,iVar6);
        pbVar5 = pbRam2011ce2c;
        uVar16 = 0x2d - iVar6;
        if (pbRam2011ce2c != (byte *)0x0) {
          iVar10 = 0;
          iVar6 = uVar16 * 2;
          iVar21 = uVar16 * 2;
          do {
            if (uVar16 < 0x2e) {
              pbVar5[iVar10 * 2 + iVar6 + 0x51] = 1;
              pbVar5[iVar10 * 2 + iVar21 + 0x52] = 0;
            }
            iVar10 = iVar10 + 1;
            uVar16 = uVar16 + 1;
          } while (iVar10 < iVar15);
        }
        iVar19 = iVar19 + -1;
        iVar17 = iVar17 + -0x14;
      } while (iVar19 != -1);
    }
    FUN_0c55ce40(0x2d,0);
    FUN_0c55c584(uVar14 - 0x3b5380,iVar12 - (uint)(uVar14 < 0x3b5380));
    goto LAB_0c55d590;
  }
  if (iRam2011cce8 < 4) {
    if (iRam2011cce8 < 1) {
      if (iRam2011cce8 != 0) goto LAB_0c55de8c;
      pbVar5[1] = 1;
      uVar13 = uRam2011ce28;
      uVar4 = uRam2011ce22;
      *(undefined4 *)(pbVar5 + 0x48) = uRam2011ce28;
      *(undefined2 *)(pbVar5 + 0x44) = uVar4;
    }
    else {
      *(undefined4 *)(pbVar5 + 0x48) = uRam2011ce24;
      *(undefined2 *)(pbVar5 + 0x44) = uVar4;
    }
  }
  else if (iRam2011cce8 == 4) {
    *(undefined4 *)(pbVar5 + 0x48) = uRam2011ce24;
    iVar12 = iRam2011cd18;
    uVar16 = (uint)(iRam2011ccf4 - iRam2011ccf0) / 0x15180;
    uVar23 = uVar16 + 1;
    uVar20 = (uint)(iRam2011cd08 - iRam2011cd04) / 0x15180;
    uVar14 = uVar23;
    if (uVar16 != (uint)(iRam2011cd08 - iRam2011cd04) / 0x15180) {
      uVar9 = uVar20 + 1;
      uVar11 = (uint)(iRam2011cd1c - iRam2011cd18) / 0x15180;
      uVar14 = uVar9;
      if ((uVar20 != (uint)(iRam2011cd1c - iRam2011cd18) / 0x15180) &&
         (uVar14 = uVar23, uVar16 != uVar11)) {
        uVar14 = (uVar11 + 1 + uVar23 + uVar9) / 3;
      }
    }
    uVar16 = iRam2011ccf0 - iRam2011cd04;
    uVar23 = (uint)(iRam2011cd04 - iRam2011cd18) / 0x15180;
    pbVar5[0x44] = (byte)uVar14;
    uVar20 = uVar16 / 0x15180;
    uVar14 = uVar20;
    if (((uVar23 != uVar16 / 0x15180) &&
        (uVar14 = (uint)(iVar12 - iRam2011cd2c) / 0x15180,
        uVar23 != (uint)(iVar12 - iRam2011cd2c) / 0x15180)) && (uVar20 != uVar14)) {
      uVar14 = (uVar23 + uVar20 + uVar14) / 3;
    }
    pbVar5[0x45] = (byte)uVar14;
  }
  else {
LAB_0c55de8c:
    uVar13 = 0;
  }
  uVar8 = 0;
  FUN_0c130d20(6,0x2cbd6834,0x2cbd6454,0x2cd36da4,iVar17);
  uVar14 = (uint)pbVar5[0x44];
  uVar23 = (uint)pbVar5[0x45];
  uVar16 = uVar23 - 0xc & 0xff;
  if (0x2f < uVar16) {
    pbVar5[0x10c] = 1;
  }
  FUN_0c130d20(6,0x2cbd685c,0x2cbd6454,0x2cd36da4,uVar14,uVar23,uVar13,uVar8);
  uStack_e8 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_e8,&uStack_cc);
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_cc = 0;
  lVar25 = FUN_0c134b3c(&uStack_cc);
  iVar17 = (int)((ulonglong)lVar25 >> 0x20);
  uVar20 = (uint)lVar25;
  uVar9 = *(uint *)(pbVar5 + 0x48);
  uVar11 = uVar20 - 0x3b5380;
  *(uint *)(pbVar5 + 0x4c) = uVar11;
  iVar12 = iVar17 - (uint)(uVar20 < 0x3b5380);
  *(uint *)(pbVar5 + 0x108) = uVar20;
  if (((uVar9 != 0) && (pbVar5[0x44] != 0)) && (pbVar5[0x45] != 0)) {
    if (pbVar5[1] == 0) {
      iStack_f8 = iRam2011cce8 + -1;
      if (-1 < iStack_f8) {
        iVar19 = iRam2011cce8 * 0x14 + 0x2011cce8;
LAB_0c55d8b4:
        do {
          uVar9 = *(uint *)(iVar19 + -0xc);
          uVar22 = *(uint *)(iVar19 + -8);
          FUN_0c130d20(6,0x2cbd687c,0x2cbd6454,0x2cd36da4,uVar9,0,uVar22,0);
          iVar6 = FUN_0c67e758(uVar20 - uVar9,iVar17 - (uint)(uVar20 < uVar9),_FUN_0c55da6c,0);
          iVar15 = FUN_0c67e758(uVar20 - uVar22,iVar17 - (uint)(uVar20 < uVar22),_FUN_0c55da6c,0);
          FUN_0c130d20(6,0x2cbd68c0,0x2cbd6454,0x2cd36da4,iVar6,iVar15);
          pbVar7 = pbRam2011ce2c;
          iVar21 = 0x2d - iVar6;
          if (-1 < (int)(uVar23 + iVar21)) {
            iVar6 = iVar6 - iVar15;
            if (iStack_f8 == 0) {
              if (uVar16 < 0x30) {
                if (uVar23 - 0xc < 8) {
                  iVar15 = 5;
                }
                else {
                  iVar15 = uVar23 - 0xe;
                }
                uVar9 = iVar15 + -5 + iVar21;
                if (pbRam2011ce2c == (byte *)0x0) break;
                if (uVar9 < 0x5b) {
                  pbRam2011ce2c[uVar9 * 2 + 0x51] = 3;
                  pbVar7[uVar9 * 2 + 0x52] = 0;
                }
                if (uVar9 + 1 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x53] = 3;
                  pbVar7[uVar9 * 2 + 0x54] = 0;
                }
                if (uVar9 + 2 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x55] = 3;
                  pbVar7[uVar9 * 2 + 0x56] = 0;
                }
                if (uVar9 + 3 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x57] = 3;
                  pbVar7[uVar9 * 2 + 0x58] = 0;
                }
                if (uVar9 + 4 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x59] = 3;
                  pbVar7[uVar9 * 2 + 0x5a] = 0;
                }
                if (uVar9 + 5 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x5b] = 3;
                  pbVar7[uVar9 * 2 + 0x5c] = 0;
                }
                if (uVar9 + 6 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x5d] = 3;
                  pbVar7[uVar9 * 2 + 0x5e] = 0;
                }
                if (uVar9 + 7 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x5f] = 3;
                  pbVar7[uVar9 * 2 + 0x60] = 0;
                }
                if (uVar9 + 8 < 0x5b) {
                  pbVar7[uVar9 * 2 + 0x61] = 3;
                  pbVar7[uVar9 * 2 + 0x62] = 0;
                }
                uVar22 = iVar21 + iVar15;
                if (uVar9 + 9 < 0x5b) {
                  pbVar7[uVar9 * 2 + 99] = 3;
                  pbVar7[uVar9 * 2 + 100] = 0;
                }
                if (uVar22 < 0x5b) {
                  pbVar7[uVar22 * 2 + 0x51] = 2;
                  pbVar7[uVar22 * 2 + 0x52] = 0;
                }
                if (iVar6 < 0) break;
              }
              else if ((iVar6 < 0) || (pbRam2011ce2c == (byte *)0x0)) break;
            }
            else if ((iVar6 < 0) || (pbRam2011ce2c == (byte *)0x0)) {
              iVar19 = iVar19 + -0x14;
              iStack_f8 = iStack_f8 + -1;
              goto LAB_0c55d8b4;
            }
            iVar15 = 0;
            do {
              if ((uint)(iVar21 + iVar15) < 0x5b) {
                pbVar7[iVar15 * 2 + iVar21 * 2 + 0x51] = 1;
                pbVar7[iVar15 * 2 + iVar21 * 2 + 0x52] = 0;
              }
              iVar15 = iVar15 + 1;
            } while (iVar15 <= iVar6);
          }
          iVar19 = iVar19 + -0x14;
          iStack_f8 = iStack_f8 + -1;
        } while (iStack_f8 != -1);
        uVar9 = *(uint *)(pbVar5 + 0x48);
        if (pbVar5[1] != 0) goto LAB_0c55d942;
      }
      uVar9 = _FUN_0c55da6c * uVar23 + uVar9;
    }
LAB_0c55d942:
    if ((int)(uint)((uint)(lVar25 + 0x3ca500) < uVar9) <=
        (int)((ulonglong)(lVar25 + 0x3ca500) >> 0x20)) {
      if (-iVar12 < (int)(uint)(uVar9 < uVar11)) {
        iVar17 = FUN_0c67e758(uVar11,iVar12,_FUN_0c55e100,0);
        iVar19 = FUN_0c67e758(uVar9,0,0xfffeae80,0xffffffff);
        pbVar5 = pbRam2011ce2c;
        iVar17 = (iVar17 + iVar19) - uVar23 * ((iVar17 + iVar19) / (int)uVar23);
        iVar19 = (iVar17 + 0x5b) / (int)uVar23;
        if ((-1 < iVar19) && (uVar23 != 0)) {
          if (0x2f < uVar16) {
            iVar6 = 0;
            iVar17 = -iVar17;
LAB_0c55e0ca:
            if (uVar14 == 0) goto code_r0x0c55e0d2;
            if (uVar23 <= uVar14) {
              uVar14 = uVar23;
            }
            do {
              iVar15 = 0;
              pbVar7 = pbVar5 + iVar17 * 2;
              if (pbVar5 == (byte *)0x0) {
                do {
                  iVar15 = iVar15 + 1;
                } while (iVar15 < (int)uVar14);
              }
              else {
                while( true ) {
                  uVar16 = iVar15 + iVar17;
                  iVar15 = iVar15 + 1;
                  if (uVar16 < 0x5b) {
                    pbVar7[0x51] = 1;
                    pbVar7[0x52] = 1;
                  }
                  if ((int)uVar14 <= iVar15) break;
                  pbVar7 = pbVar7 + 2;
                }
              }
              iVar6 = iVar6 + 1;
              iVar17 = iVar17 + uVar23;
            } while (iVar6 != iVar19 + 1);
            goto LAB_0c55daee;
          }
          if (uVar23 < 0x14) {
            iVar6 = -iVar17;
            iVar21 = 0;
            iVar15 = 0;
            do {
              iVar10 = 0;
              pbVar7 = pbVar5 + iVar6 * 2;
              while (pbVar5 != (byte *)0x0) {
LAB_0c55e71a:
                if (0x5a < (uint)(iVar10 + iVar6)) {
joined_r0x0c55e788:
                  if (iVar10 == 9) goto LAB_0c55e740;
                  iVar10 = iVar10 + 1;
                  pbVar7 = pbVar7 + 2;
                  goto LAB_0c55e71a;
                }
                pbVar7[0x51] = 3;
                pbVar7[0x52] = 1;
                if (iVar10 != 5) {
                  if (iVar10 < (int)uVar14) {
                    pbVar7[0x51] = 1;
                  }
                  goto joined_r0x0c55e788;
                }
                pbVar7[0x51] = 2;
                if (uVar14 < 6) {
                  iVar10 = 6;
                  pbVar7 = pbVar7 + 2;
                  goto LAB_0c55e71a;
                }
                pbVar7[0x51] = 1;
                iVar10 = 6;
                pbVar7 = pbVar7 + 2;
              }
              do {
                iVar10 = iVar10 + 1;
              } while (iVar10 != 10);
LAB_0c55e740:
              uVar16 = 10;
              pbVar7 = pbVar5 + ((iVar21 - iVar17) + 10) * 2;
              do {
                if ((((int)uVar16 < (int)uVar14) && (pbVar5 != (byte *)0x0)) &&
                   (uVar16 + iVar6 < 0x5b)) {
                  pbVar7[0x51] = 1;
                  pbVar7[0x52] = 1;
                }
                uVar16 = uVar16 + 1;
                pbVar7 = pbVar7 + 2;
              } while (uVar23 != uVar16);
              iVar15 = iVar15 + 1;
              iVar21 = iVar21 + uVar23;
              iVar6 = iVar6 + uVar23;
            } while (iVar19 + 1 != iVar15);
          }
          else if (pbRam2011ce2c != (byte *)0x0) {
            iVar15 = 0;
            iVar6 = uVar23 - 1;
            if ((int)(uVar23 - 10) <= (int)(uVar23 - 1)) {
              iVar6 = uVar23 - 10;
            }
            uVar16 = -iVar17;
            iVar21 = uVar23 - 0xe;
            iStack_f8 = 0;
            do {
              iVar10 = 0;
              pbVar7 = pbVar5 + uVar16 * 2;
              uVar20 = uVar16;
              do {
                if (iVar10 < (int)(uVar23 - 0x13)) {
                  if (iVar21 == iVar10) {
                    if (uVar20 < 0x5b) {
                      pbVar7[0x51] = 2;
                      pbVar7[0x52] = 1;
                      iVar2 = iVar21;
                      goto joined_r0x0c55e8a8;
                    }
                  }
                  else if ((iVar10 < (int)uVar14) && (uVar20 < 0x5b)) goto LAB_0c55e302;
                }
                else if (uVar20 < 0x5b) {
                  pbVar7[0x51] = 3;
                  pbVar7[0x52] = 1;
                  iVar2 = iVar10;
                  if (iVar21 == iVar10) {
                    pbVar7[0x51] = 2;
                    iVar2 = iVar21;
                  }
joined_r0x0c55e8a8:
                  if (iVar2 < (int)uVar14) {
LAB_0c55e302:
                    pbVar7[0x51] = 1;
                    pbVar7[0x52] = 1;
                  }
                }
                iVar10 = iVar10 + 1;
                pbVar7 = pbVar7 + 2;
                uVar20 = uVar20 + 1;
              } while (iVar10 <= iVar6);
              if (iVar10 < (int)uVar23) {
                uVar20 = (iStack_f8 + iVar10) - iVar17;
                pbVar7 = pbVar5 + ((iStack_f8 - iVar17) + iVar10) * 2;
                do {
                  if (iVar10 == iVar21) {
                    if (uVar20 < 0x5b) {
                      pbVar7[0x51] = 2;
                      pbVar7[0x52] = 1;
                      if (iVar10 < (int)uVar14) goto LAB_0c55e33e;
                    }
                  }
                  else if ((iVar10 < (int)uVar14) && (uVar20 < 0x5b)) {
LAB_0c55e33e:
                    pbVar7[0x51] = 1;
                    pbVar7[0x52] = 1;
                  }
                  iVar10 = iVar10 + 1;
                  pbVar7 = pbVar7 + 2;
                  uVar20 = uVar20 + 1;
                } while (iVar10 < (int)uVar23);
              }
              iVar15 = iVar15 + 1;
              iStack_f8 = iStack_f8 + uVar23;
              uVar16 = uVar16 + uVar23;
            } while (iVar15 != iVar19 + 1);
          }
        }
      }
      else {
        if (iRam2011ccec < 1) {
LAB_0c55e6ea:
          iVar19 = -1;
          iVar17 = -1;
        }
        else {
          if (cRam2011cd4d != '\0') {
            if (iRam2011ccec != 1) {
              if (cRam2011cd61 == '\0') goto LAB_0c55d984;
              if (iRam2011ccec != 2) {
                if (cRam2011cd75 == '\0') goto LAB_0c55d996;
                if (iRam2011ccec != 3) {
                  puVar18 = (uint *)0x0;
                  goto LAB_0c55e55c;
                }
              }
            }
            goto LAB_0c55e6ea;
          }
          if (iRam2011ccec == 1) {
            puVar18 = (uint *)0x2011cd40;
          }
          else if (cRam2011cd61 == '\0') {
LAB_0c55d984:
            if (iRam2011ccec < 3) {
LAB_0c55e8ce:
              puVar18 = (uint *)0x2011cd54;
            }
            else if (cRam2011cd75 == '\0') {
LAB_0c55d996:
              if (3 < iRam2011ccec) {
                if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
                if (iRam2011ccec != 4) {
                  if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                  puVar18 = (uint *)0x2011cd68;
                  if (iRam2011ccec != 5) goto LAB_0c55e580;
                  goto LAB_0c55da18;
                }
              }
              puVar18 = (uint *)0x2011cd68;
            }
            else {
              if (iRam2011ccec == 3) goto LAB_0c55e8ce;
              if (cRam2011cd89 == '\0') {
LAB_0c55d9a8:
                if (4 < iRam2011ccec) {
                  if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                  if (iRam2011ccec != 5) {
                    if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                    puVar18 = (uint *)0x2011cd7c;
                    if (iRam2011ccec != 6) goto LAB_0c55e592;
                    goto LAB_0c55da18;
                  }
                }
                puVar18 = (uint *)0x2011cd7c;
              }
              else {
                puVar18 = (uint *)0x2011cd54;
                if (iRam2011ccec == 4) goto LAB_0c55da18;
LAB_0c55e56e:
                if (cRam2011cd9d == '\0') {
LAB_0c55d9ba:
                  if (5 < iRam2011ccec) {
                    if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                    if (iRam2011ccec != 6) {
                      if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                      puVar18 = (uint *)0x2011cd90;
                      if (iRam2011ccec != 7) goto LAB_0c55e5a4;
                      goto LAB_0c55da18;
                    }
                  }
                  puVar18 = (uint *)0x2011cd90;
                }
                else {
                  if (iRam2011ccec == 5) goto LAB_0c55e6e4;
LAB_0c55e580:
                  if (cRam2011cdb1 == '\0') {
LAB_0c55d9cc:
                    if (6 < iRam2011ccec) {
                      if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                      if (iRam2011ccec != 7) {
                        if (cRam2011cdd9 == '\0') goto LAB_0c55d9f0;
                        puVar18 = (uint *)0x2011cda4;
                        if (iRam2011ccec != 8) goto LAB_0c55e5b6;
                        goto LAB_0c55da18;
                      }
                    }
                    puVar18 = (uint *)0x2011cda4;
                  }
                  else {
                    if (iRam2011ccec == 6) goto LAB_0c55e6e4;
LAB_0c55e592:
                    if (cRam2011cdc5 == '\0') {
LAB_0c55d9de:
                      if (7 < iRam2011ccec) {
                        if (cRam2011cdd9 == '\0') goto LAB_0c55d9f0;
                        if (iRam2011ccec != 8) {
                          if (cRam2011cded == '\0') goto LAB_0c55da02;
                          puVar18 = (uint *)0x2011cdb8;
                          goto joined_r0x0c55e9b6;
                        }
                      }
                      puVar18 = (uint *)0x2011cdb8;
                    }
                    else {
                      if (iRam2011ccec == 7) goto LAB_0c55e6e4;
LAB_0c55e5a4:
                      if (cRam2011cdd9 == '\0') {
LAB_0c55d9f0:
                        if (iRam2011ccec < 9) {
                          puVar18 = (uint *)0x2011cdcc;
                        }
                        else {
                          if (cRam2011cded == '\0') goto LAB_0c55da02;
                          puVar18 = (uint *)0x2011cdcc;
joined_r0x0c55e9b6:
                          if (iRam2011ccec != 9) goto LAB_0c55e5c8;
                        }
                      }
                      else {
                        if (iRam2011ccec == 8) goto LAB_0c55e6e4;
LAB_0c55e5b6:
                        if (cRam2011cded == '\0') {
LAB_0c55da02:
                          if (iRam2011ccec < 10) {
                            puVar18 = (uint *)0x2011cde0;
                          }
                          else {
                            puVar18 = (uint *)0x2011cdf4;
                            if (cRam2011ce01 != '\0') {
                              puVar18 = (uint *)0x2011cde0;
                            }
                          }
                        }
                        else {
                          if (iRam2011ccec == 9) goto LAB_0c55e6e4;
LAB_0c55e5c8:
                          if (cRam2011ce01 != '\0') goto LAB_0c55e6e4;
                          puVar18 = (uint *)0x2011cdf4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (iRam2011ccec == 2) {
            puVar18 = (uint *)0x2011cd40;
          }
          else {
            if (cRam2011cd75 == '\0') goto LAB_0c55d996;
            puVar18 = (uint *)0x2011cd40;
            if (iRam2011ccec != 3) {
LAB_0c55e55c:
              if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
              if (iRam2011ccec != 4) goto LAB_0c55e56e;
LAB_0c55e6e4:
              if (puVar18 == (uint *)0x0) goto LAB_0c55e6ea;
            }
          }
LAB_0c55da18:
          iVar17 = FUN_0c67e758(*puVar18 - uVar11,-iVar12 - (uint)(*puVar18 < uVar11),_FUN_0c55da6c,
                                0);
          iVar19 = FUN_0c67e758(puVar18[1] - uVar11,-iVar12 - (uint)(puVar18[1] < uVar11),
                                _FUN_0c55da6c,0);
        }
        FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4,iVar17,iVar19);
        iVar6 = FUN_0c67e758(uVar9,0,0x15180,0);
        iVar15 = FUN_0c67e758(uVar11,iVar12,0xfffeae80,0xffffffff);
        pbVar5 = pbRam2011ce2c;
        uVar20 = iVar6 + iVar15;
        iVar6 = (int)(0x5b - uVar20) / (int)uVar23;
        if ((-1 < iVar6) && (uVar23 != 0)) {
          if (0x2f < uVar16) {
            iVar15 = 0;
            pbVar7 = pbRam2011ce2c + uVar20 * 2 + 0x51;
LAB_0c55dadc:
            if (uVar14 == 0) goto code_r0x0c55dae4;
            if (uVar23 <= uVar14) {
              uVar14 = uVar23;
            }
            do {
              iVar21 = 0;
              uVar16 = uVar20;
              do {
                if (((((int)uVar16 < iVar17) || (iVar19 < (int)uVar16)) && (pbVar5 != (byte *)0x0))
                   && (uVar16 < 0x5b)) {
                  pbVar7[iVar21 * 2] = 1;
                  pbVar7[iVar21 * 2 + 1] = 1;
                }
                iVar21 = iVar21 + 1;
                uVar16 = uVar16 + 1;
              } while (iVar21 < (int)uVar14);
              iVar15 = iVar15 + 1;
              pbVar7 = pbVar7 + uVar23 * 2;
              uVar20 = uVar20 + uVar23;
            } while (iVar6 + 1 != iVar15);
            goto LAB_0c55daee;
          }
          if (uVar23 < 0x14) {
            iVar15 = 0;
            uVar16 = uVar14;
            if (uVar23 <= uVar14) {
              uVar16 = uVar23;
            }
            do {
              if (uVar14 != 0) {
                do {
                  iVar21 = 0;
                  pbVar7 = pbVar5 + uVar20 * 2;
                  uVar9 = uVar20;
                  do {
                    if (((int)uVar9 < iVar17) || (iVar19 < (int)uVar9)) {
                      if (iVar21 < 10) {
                        if (((pbVar5 != (byte *)0x0) && (uVar9 < 0x5b)) &&
                           ((pbVar7[0x52] = 1, iVar21 != 5 || (pbVar7[0x51] = 2, 5 < uVar14))))
                        goto LAB_0c55e68a;
                      }
                      else if (((iVar21 < (int)uVar14) && (pbVar5 != (byte *)0x0)) && (uVar9 < 0x5b)
                              ) {
LAB_0c55e68a:
                        pbVar7[0x51] = 1;
                        pbVar7[0x52] = 1;
                      }
                    }
                    iVar21 = iVar21 + 1;
                    uVar9 = uVar9 + 1;
                    pbVar7 = pbVar7 + 2;
                  } while (iVar21 < (int)uVar16);
                  if (iVar21 < (int)uVar23) goto LAB_0c55e5f4;
                  iVar15 = iVar15 + 1;
                  uVar20 = uVar20 + uVar23;
                  if (iVar6 + 1 == iVar15) goto LAB_0c55daee;
                } while( true );
              }
              iVar21 = 0;
LAB_0c55e5f4:
              uVar9 = iVar21 + uVar20;
              pbVar7 = pbVar5 + uVar9 * 2;
LAB_0c55e628:
              do {
                if (((int)uVar9 < iVar17) || (iVar19 < (int)uVar9)) {
                  if (iVar21 < 10) {
                    if ((pbVar5 != (byte *)0x0) && (uVar9 < 0x5b)) {
                      pbVar7[0x51] = 3;
                      pbVar7[0x52] = 1;
                      if ((iVar21 == 5) && (pbVar7[0x51] = 2, 5 < uVar14)) {
                        pbVar7[0x51] = 1;
                        iVar21 = 6;
                        uVar9 = uVar9 + 1;
                        pbVar7 = pbVar7 + 2;
                        goto LAB_0c55e628;
                      }
                    }
                    iVar21 = iVar21 + 1;
                    uVar9 = uVar9 + 1;
                    pbVar7 = pbVar7 + 2;
                    goto LAB_0c55e628;
                  }
                  if (((iVar21 < (int)uVar14) && (pbVar5 != (byte *)0x0)) && (uVar9 < 0x5b)) {
                    pbVar7[0x51] = 1;
                    pbVar7[0x52] = 1;
                  }
                }
                iVar21 = iVar21 + 1;
                uVar9 = uVar9 + 1;
                pbVar7 = pbVar7 + 2;
              } while (iVar21 < (int)uVar23);
              iVar15 = iVar15 + 1;
              uVar20 = uVar20 + uVar23;
            } while (iVar6 + 1 != iVar15);
          }
          else if (pbRam2011ce2c != (byte *)0x0) {
            iVar15 = 0;
            uVar16 = uVar14;
            if (uVar23 <= uVar14) {
              uVar16 = uVar23;
            }
            iVar21 = uVar23 - 0xe;
            do {
              if (uVar14 != 0) {
                do {
                  iVar10 = 0;
                  pbVar7 = pbVar5 + uVar20 * 2;
                  uVar9 = uVar20;
                  do {
                    if (((int)uVar9 < iVar17) || (iVar19 < (int)uVar9)) {
                      if (((int)(uVar23 - 10) < iVar10) || (iVar10 < (int)(uVar23 - 0x13))) {
                        if (iVar21 == iVar10) {
                          if (uVar9 < 0x5b) {
                            pbVar7[0x51] = 2;
                            pbVar7[0x52] = 1;
                            iVar2 = iVar21;
                            goto joined_r0x0c55e9ec;
                          }
                        }
                        else if (uVar9 < 0x5b) goto LAB_0c55e230;
                      }
                      else if (uVar9 < 0x5b) {
                        pbVar7[0x51] = 3;
                        pbVar7[0x52] = 1;
                        iVar2 = iVar10;
                        if (iVar21 == iVar10) {
                          pbVar7[0x51] = 2;
                          iVar2 = iVar21;
                        }
joined_r0x0c55e9ec:
                        if (iVar2 < (int)uVar14) {
LAB_0c55e230:
                          pbVar7[0x51] = 1;
                          pbVar7[0x52] = 1;
                        }
                      }
                    }
                    iVar10 = iVar10 + 1;
                    uVar9 = uVar9 + 1;
                    pbVar7 = pbVar7 + 2;
                  } while (iVar10 < (int)uVar16);
                  if (iVar10 < (int)uVar23) goto LAB_0c55e1a4;
                  iVar15 = iVar15 + 1;
                  uVar20 = uVar20 + uVar23;
                  if (iVar6 + 1 == iVar15) goto LAB_0c55daee;
                } while( true );
              }
              iVar10 = 0;
LAB_0c55e1a4:
              uVar9 = iVar10 + uVar20;
              pbVar7 = pbVar5 + uVar9 * 2;
              do {
                if (((int)uVar9 < iVar17) || (iVar19 < (int)uVar9)) {
                  if (((int)(uVar23 - 10) < iVar10) || (iVar10 < (int)(uVar23 - 0x13))) {
                    if ((iVar10 == iVar21) && (uVar9 < 0x5b)) {
                      pbVar7[0x51] = 2;
                      pbVar7[0x52] = 1;
                      goto LAB_0c55e1d4;
                    }
                  }
                  else if (uVar9 < 0x5b) {
                    pbVar7[0x51] = 3;
                    pbVar7[0x52] = 1;
                    if (iVar10 == iVar21) {
                      pbVar7[0x51] = 2;
                    }
LAB_0c55e1d4:
                    if (iVar10 < (int)uVar14) {
                      pbVar7[0x51] = 1;
                      pbVar7[0x52] = 1;
                    }
                  }
                }
                iVar10 = iVar10 + 1;
                uVar9 = uVar9 + 1;
                pbVar7 = pbVar7 + 2;
              } while (iVar10 < (int)uVar23);
              iVar15 = iVar15 + 1;
              uVar20 = uVar20 + uVar23;
            } while (iVar6 + 1 != iVar15);
          }
        }
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  pbVar5 = pbRam2011ce2c;
  if ((pbRam2011ce2c != (byte *)0x0) && (pbRam2011ce2c[2] != 0)) {
    uVar14 = *(uint *)(pbRam2011ce2c + 0x48);
    if ((uVar14 == 0) || ((pbRam2011ce2c[0x45] == 0 || (pbRam2011ce2c[0x44] == 0)))) {
      FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44,uVar14,0,pbRam2011ce2c[0x45],
                   pbRam2011ce2c[0x44]);
      pbVar5[2] = 0;
    }
    else {
      uVar16 = *(uint *)(pbRam2011ce2c + 0x108);
      if (iRam2011ccec < 1) {
LAB_0c55e0e2:
        puVar18 = (uint *)0x0;
        FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44,uVar14,0);
      }
      else {
        puVar18 = (uint *)0x0;
        uVar23 = 0;
        do {
          iVar17 = uVar23 * 0x14;
          iVar19 = uVar23 * 0x14;
          uVar23 = uVar23 + 1 & 0xff;
          if (*(char *)(iVar17 + 0x2011cd4d) == '\0') {
            if (uVar16 < *(uint *)(iVar17 + 0x2011cd40)) break;
            puVar18 = (uint *)(iVar19 + 0x2011cd40);
          }
        } while ((int)uVar23 < iRam2011ccec);
        if (puVar18 == (uint *)0x0) goto LAB_0c55e0e2;
        uVar14 = *puVar18;
        FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44,uVar14,0);
      }
      iVar17 = 0;
      do {
        iVar19 = iVar17;
        uVar23 = uVar14;
        uVar14 = (uint)pbVar5[0x45] * 0x15180 + uVar23;
        iVar17 = iVar19 + (uint)CARRY4((uint)pbVar5[0x45] * 0x15180,uVar23);
      } while ((int)(uint)(uVar16 < uVar14) <= -iVar17);
      iVar17 = iVar19;
      FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44,uVar23,iVar19);
      func_0x0c4c8980(auStack_70,0,0x48);
      auStack_70[0] = CONCAT31(auStack_70[0]._1_3_,1);
      if ((puVar18 == (uint *)0x0) || (iVar19 != 0 || uVar23 != *puVar18)) {
        uVar14 = (pbVar5[0x44] - 1) * 0x15180;
        uStack_ec = uVar14 + uVar23;
        iStack_f8 = iVar19 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar23);
      }
      else {
        iStack_f8 = 0;
        uStack_ec = puVar18[1];
      }
      cStack_58 = '\x01';
      uVar14 = (uint)pbVar5[0x45];
      auStack_70[2] = uVar23;
      auStack_70[3] = iVar19;
      if (uVar14 - 0xc < 8) {
        iVar6 = 0;
        uStack_fc = uVar23 + 0xbdd80;
        iStack_100 = iVar19 + (uint)(0xfff4227f < uVar23);
        uVar20 = 0x69780;
        iStack_108 = iVar19;
        uStack_104 = uVar23;
        uStack_50 = uVar23;
        iStack_4c = iVar19;
      }
      else if (uVar14 - 0x14 < 0x28) {
        uVar20 = (uVar14 - 0x13) * 0x15180;
        uStack_50 = uVar20 + uVar23;
        iStack_4c = iVar19 + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,uVar23);
        uStack_fc = uStack_50 + 0xbdd80;
        iStack_100 = iStack_4c + (uint)(0xfff4227f < uStack_50);
LAB_0c55dc36:
        uVar20 = (uVar14 - 0xe) * 0x15180;
        iVar6 = (int)uVar20 >> 0x1f;
        iStack_108 = iStack_4c;
        uStack_104 = uStack_50;
      }
      else {
        FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88,uVar14,iVar17);
        uVar20 = 0xfffeae80;
        FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68,uVar14);
        uStack_104 = uVar23 - 0x15180;
        uVar14 = (uint)pbVar5[0x45];
        iStack_108 = iVar19 - (uint)(uVar23 < 0x15180);
        uStack_fc = uVar23 + 0xa8c00;
        iStack_100 = iVar19 + (uint)(0xfff573ff < uVar23);
        uStack_50 = uStack_104;
        iStack_4c = iStack_108;
        if (uVar14 - 0xc < 8) {
          iVar6 = 0;
          uVar20 = 0x69780;
        }
        else {
          if (uVar14 - 0x14 < 0x28) goto LAB_0c55dc36;
          FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88,uVar14,iVar17);
          iVar6 = -1;
        }
      }
      uVar14 = uVar23 + uVar20;
      iVar6 = iVar19 + iVar6 + (uint)CARRY4(uVar23,uVar20);
      if ((int)((iStack_f8 - iStack_100) - (uint)(uStack_ec < uStack_fc)) < 0 ==
          (SBORROW4(iStack_f8,iStack_100) !=
          SBORROW4(iStack_f8 - iStack_100,(uint)(uStack_ec < uStack_fc)))) {
        uVar13 = 0;
        cStack_58 = '\0';
      }
      else if ((int)((iStack_f8 - iStack_108) - (uint)(uStack_ec < uStack_104)) < 0 ==
               (SBORROW4(iStack_f8,iStack_108) !=
               SBORROW4(iStack_f8 - iStack_108,(uint)(uStack_ec < uStack_104)))) {
        uStack_50 = uStack_ec + _FUN_0c55e100;
        iStack_4c = iStack_f8 + (uint)CARRY4(uStack_ec,_FUN_0c55e100);
        uVar13 = 1;
      }
      else {
        uVar13 = 1;
      }
      uVar22 = 1;
      uStack_40 = (int)((iStack_f8 - iVar6) - (uint)(uStack_ec < uVar14)) < 0 !=
                  (SBORROW4(iStack_f8,iVar6) !=
                  SBORROW4(iStack_f8 - iVar6,(uint)(uStack_ec < uVar14)));
      uVar20 = uVar23;
      iVar15 = iVar19;
      uVar9 = uStack_ec;
      iVar21 = iStack_f8;
      uStack_38 = uVar14;
      iStack_34 = iVar6;
      FUN_0c130d20(6,_FUN_0c55ddc8,0x2cbd6454,0x2cd36d44,1,iVar17,uVar23,iVar19,uStack_ec,iStack_f8,
                   uVar13);
      if (-iVar19 < (int)(uint)(uVar16 < uVar23)) {
        uVar22 = 0;
      }
      else {
        if (cStack_58 != '\0') {
          if (-iStack_4c < (int)(uint)(uVar16 < uStack_50)) goto FUN_0c55dce8;
          uVar22 = 2;
        }
        if (((int)((iStack_f8 - iVar6) - (uint)(uStack_ec < uVar14)) < 0 !=
             (SBORROW4(iStack_f8,iVar6) != SBORROW4(iStack_f8 - iVar6,(uint)(uStack_ec < uVar14))))
           && ((int)(uint)(uVar16 < uVar14) <= -iVar6)) {
          uVar22 = 3;
        }
      }
FUN_0c55dce8:
      FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44,uVar22,iVar17,uVar20,iVar15,uVar9,iVar21,
                   uVar13);
      pbVar5[0x164] = 1;
      func_0x0c4c8980(&uStack_a0,0,0x2c);
      iVar17 = 0;
      pbVar7 = pbVar5;
      do {
        uVar16 = uVar22 - (((uint)((ulonglong)uVar22 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar22 / 3);
        uVar23 = uVar16 & 0xff;
        uVar14 = auStack_70[uVar23 * 6];
        pbVar7[0x129] = (byte)uVar14;
        if ((byte)uVar14 == 0) {
          pbVar5[0x164] = 0;
        }
        else {
          uVar14 = (uint)pbVar5[0x45];
          if (uVar23 == 1) {
            pbVar7[0x128] = 3;
            uVar16 = (uint)pbVar5[0x44];
            iVar19 = uVar14 - uVar16;
            if ((uVar16 < uVar14) && (7 < iVar19)) {
              uVar23 = _FUN_0c55e7e8;
              if (iVar19 < 0x12) {
                uVar23 = _FUN_0c55e100 * (iVar19 + -7) - 0x15180;
              }
            }
            else {
              uVar23 = 0xfffeae80;
            }
            FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44,iVar19 + -0x11,uVar14,uVar16,iVar15,
                         uVar9,iVar21,uVar13);
            sVar1 = (short)(uVar22 / 3);
            uVar14 = _FUN_0c55e100 * (int)(short)(ushort)pbVar5[0x45] * (int)sVar1;
            uStack_e0 = uStack_50;
            iStack_dc = iStack_4c;
            iVar6 = (int)uVar14 >> 0x1f;
            uStack_d8 = uVar14 + uStack_50 + uVar23;
            iStack_d4 = iVar6 + iStack_4c + (uint)CARRY4(uVar14,uStack_50) +
                        (uint)CARRY4(uVar14 + uStack_50,uVar23);
            if (uVar22 != 1) {
              if (pbVar5[0x128] != 1) {
                iVar10 = 0;
                iVar6 = iStack_d4;
              }
              else {
                iVar10 = *(int *)(pbVar5 + 0x120);
                iVar6 = *(int *)(pbVar5 + 0x124);
              }
              if (pbVar5[0x128] != 1) {
                iVar6 = iVar10;
              }
              if (pbVar5[0x144] == 1) {
                iVar10 = *(int *)(pbVar5 + 0x13c);
                iVar6 = *(int *)(pbVar5 + 0x140);
              }
              if (pbVar5[0x160] == 1) {
                iVar10 = *(int *)(pbVar5 + 0x158);
                iVar6 = *(int *)(pbVar5 + 0x15c);
              }
              if (iVar19 + -0x11 < 1) {
                iVar19 = *(int *)(pbVar5 + 0x4c) + 0x15180;
              }
              else {
                iVar19 = _FUN_0c55e100 * (iVar19 + -0x12) + *(int *)(pbVar5 + 0x4c);
              }
              uStack_e0 = _FUN_0c55e100 * iVar10 + iVar19;
              iStack_dc = 0;
              FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44,iVar6,iVar10,uVar22,iVar15,uVar9,
                           iVar21,uVar13);
              uVar14 = _FUN_0c55e100 * (int)(short)(ushort)pbVar5[0x45] * (int)sVar1;
              iVar6 = (int)uVar14 >> 0x1f;
            }
            uVar16 = uStack_fc + uVar14;
            iVar19 = iStack_100 + iVar6 + (uint)CARRY4(uStack_fc,uVar14);
          }
          else {
            if (uVar23 == 2) {
              uVar14 = 0xfffeae80;
              pbVar7[0x128] = (byte)uVar16;
            }
            else {
              pbVar7[0x128] = 1;
              uVar14 = (uint)pbVar5[0x44] * 0x15180 - 0x15180;
            }
            uVar16 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar22 * 0xaaaaaaab >> 0x20)
                                                      << 0x17) >> 0x18) *
                     (int)(short)(ushort)pbVar5[0x45] * 0x15180;
            uStack_e0 = uVar16 + auStack_70[uVar23 * 6 + 2];
            iStack_dc = auStack_70[uVar23 * 6 + 3] +
                        ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,auStack_70[uVar23 * 6 + 2]);
            uVar16 = uVar14 + uStack_e0;
            iVar19 = iStack_dc + (uint)CARRY4(uVar14,uStack_e0);
          }
          uVar23 = *(uint *)(pbVar5 + 0x4c);
          uStack_d8 = uVar16;
          iStack_d4 = iVar19;
          uVar13 = FUN_0c67e758(uStack_e0 - uVar23,iStack_dc - (uint)(uStack_e0 < uVar23),
                                _FUN_0c55e100,0);
          uVar14 = _FUN_0c55e100;
          *(undefined4 *)(pbVar7 + 0x124) = uVar13;
          uVar13 = FUN_0c67e758(uVar16 - uVar23,iVar19 - (uint)(uVar16 < uVar23),uVar14,0);
          *(undefined4 *)(pbVar7 + 0x120) = uVar13;
          FUN_0c134a70(&uStack_e0,&uStack_a0);
          *(int *)(pbVar7 + 0x110) = iStack_90 + 1;
          *(undefined4 *)(pbVar7 + 0x114) = uStack_94;
          FUN_0c134a70(&uStack_d8,&uStack_a0);
          iVar21 = iStack_90 + 1;
          *(int *)(pbVar7 + 0x118) = iVar21;
          *(undefined4 *)(pbVar7 + 0x11c) = uStack_94;
          uVar9 = *(uint *)(pbVar7 + 0x114);
          iVar15 = *(int *)(pbVar7 + 0x110);
          uVar13 = uStack_94;
          FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44,iVar17,*(undefined4 *)(pbVar7 + 0x124),
                       *(undefined4 *)(pbVar7 + 0x120),iVar15,uVar9,iVar21,uStack_94);
        }
        iVar17 = iVar17 + 1;
        uVar22 = uVar22 + 1 & 0xff;
        pbVar7 = pbVar7 + 0x1c;
      } while (iVar17 != 3);
    }
  }
  FUN_0c55c584(uVar11,iVar12);
  FUN_0c55d2f8();
LAB_0c55d590:
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55e0d2:
  iVar6 = iVar6 + 1;
  iVar17 = iVar17 + uVar23;
  if (iVar6 == iVar19 + 1) goto LAB_0c55daee;
  goto LAB_0c55e0ca;
code_r0x0c55dae4:
  iVar15 = iVar15 + 1;
  pbVar7 = pbVar7 + uVar23 * 2;
  uVar20 = uVar20 + uVar23;
  if (iVar15 == iVar6 + 1) goto LAB_0c55daee;
  goto LAB_0c55dadc;
}


