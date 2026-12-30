// FUN_0c55d7b0 @ 0xc55d7b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55d7b0(uint param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint unaff_r4;
  uint uVar15;
  int unaff_r5;
  uint uVar16;
  uint unaff_r6;
  uint *puVar17;
  uint *unaff_r7;
  undefined1 unaff_r8;
  uint uVar18;
  uint *unaff_r10;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined8 uVar22;
  longlong lVar23;
  uint uStack00000000;
  uint uStack00000008;
  uint uStack0000000c;
  
  uVar3 = (uint)((ulonglong)unaff_r6 * (ulonglong)param_1 >> 0x20);
  uVar8 = (uint)((ulonglong)unaff_r6 * (ulonglong)param_2 >> 0x30);
  *(undefined1 *)(unaff_r4 + 0x44) = unaff_r8;
  uVar20 = uVar3 >> 0x10;
  uVar16 = uVar20;
  if (((uVar8 != uVar3 >> 0x10) &&
      (uVar3 = (uint)((ulonglong)unaff_r6 * (ulonglong)(uint)(unaff_r5 - iRam2011cd2c) >> 0x20),
      uVar16 = uVar3 >> 0x10, uVar8 != uVar3 >> 0x10)) && (uVar20 != uVar16)) {
    uVar16 = (uVar8 + uVar20 + uVar16) / 3;
  }
  uStack00000008 = unaff_r7[9];
  *(char *)(unaff_r4 + 0x45) = (char)uVar16;
  uStack0000000c = 0;
  uStack00000000 = param_3;
  FUN_0c130d20(6,0x2cbd6834,0x2cbd6454,0x2cd36da4);
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x45);
  unaff_r7[9] = (uint)*(byte *)(unaff_r4 + 0x44);
  unaff_r7[4] = uVar3 - 0xc;
  uVar16 = uVar3 - 0xc & 0xff;
  unaff_r7[5] = uVar16;
  if (0x2f < uVar16) {
    *(undefined1 *)(unaff_r4 + 0x10c) = 1;
  }
  uStack00000000 = unaff_r7[9];
  FUN_0c130d20(6,0x2cbd685c,0x2cbd6454,0x2cd36da4);
  uVar22 = FUN_0c131664(0);
  *(undefined8 *)(unaff_r7 + 10) = uVar22;
  FUN_0c1349ac(unaff_r7 + 10,unaff_r7 + 0x11);
  unaff_r7[0x12] = 0;
  unaff_r7[0x13] = 0;
  unaff_r7[0x11] = 0;
  lVar23 = FUN_0c134b3c(unaff_r7 + 0x11);
  iVar5 = (int)((ulonglong)lVar23 >> 0x20);
  uVar16 = (uint)lVar23;
  uVar8 = *(uint *)(unaff_r4 + 0x48);
  unaff_r7[8] = uVar16 - 0x3b5380;
  *(uint *)(unaff_r4 + 0x4c) = uVar16 - 0x3b5380;
  *(uint *)(unaff_r4 + 0x108) = uVar16;
  unaff_r7[7] = iVar5 - (uint)(uVar16 < 0x3b5380);
  iVar10 = iRam2011cce8;
  if (((uVar8 != 0) && (*(char *)(unaff_r4 + 0x44) != '\0')) && (*(char *)(unaff_r4 + 0x45) != '\0')
     ) {
    if (*(char *)(unaff_r4 + 1) == '\0') {
      uVar20 = iRam2011cce8 - 1;
      unaff_r7[6] = uVar20;
      if (-1 < (int)uVar20) {
        iVar10 = iVar10 * 0x14 + 0x2011cce8;
        unaff_r7[2] = unaff_r4;
LAB_0c55d8b4:
        do {
          uVar8 = *(uint *)(iVar10 + -0xc);
          uVar20 = *(uint *)(iVar10 + -8);
          uStack0000000c = 0;
          uStack00000000 = uVar8;
          uStack00000008 = uVar20;
          FUN_0c130d20(6,0x2cbd687c,0x2cbd6454,0x2cd36da4);
          uVar8 = FUN_0c67e758(uVar16 - uVar8,iVar5 - (uint)(uVar16 < uVar8),_FUN_0c55da6c,0);
          iVar4 = FUN_0c67e758(uVar16 - uVar20,iVar5 - (uint)(uVar16 < uVar20),_FUN_0c55da6c,0);
          uStack00000000 = uVar8;
          FUN_0c130d20(6,0x2cbd68c0,0x2cbd6454,0x2cd36da4);
          iVar9 = 0x2d - uVar8;
          if (-1 < (int)(uVar3 + iVar9)) {
            unaff_r7[3] = uVar8 - iVar4;
            if (unaff_r7[6] == 0) {
              if (unaff_r7[5] < 0x30) {
                if (unaff_r7[4] < 8) {
                  iVar4 = 5;
                }
                else {
                  iVar4 = uVar3 - 0xe;
                }
                uVar20 = *unaff_r10;
                uVar8 = iVar4 + -5 + iVar9;
                if (uVar20 == 0) break;
                if (uVar8 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x51) = 3;
                  *(undefined1 *)(iVar14 + 0x52) = 0;
                }
                if (uVar8 + 1 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x53) = 3;
                  *(undefined1 *)(iVar14 + 0x54) = 0;
                }
                if (uVar8 + 2 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x55) = 3;
                  *(undefined1 *)(iVar14 + 0x56) = 0;
                }
                if (uVar8 + 3 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x57) = 3;
                  *(undefined1 *)(iVar14 + 0x58) = 0;
                }
                if (uVar8 + 4 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x59) = 3;
                  *(undefined1 *)(iVar14 + 0x5a) = 0;
                }
                if (uVar8 + 5 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x5b) = 3;
                  *(undefined1 *)(iVar14 + 0x5c) = 0;
                }
                if (uVar8 + 6 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x5d) = 3;
                  *(undefined1 *)(iVar14 + 0x5e) = 0;
                }
                *unaff_r7 = uVar8 + 8;
                if (uVar8 + 7 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x5f) = 3;
                  *(undefined1 *)(iVar14 + 0x60) = 0;
                }
                unaff_r7[1] = uVar8 + 9;
                if (*unaff_r7 < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 0x61) = 3;
                  *(undefined1 *)(iVar14 + 0x62) = 0;
                }
                if (unaff_r7[1] < 0x5b) {
                  iVar14 = uVar20 + uVar8 * 2;
                  *(undefined1 *)(iVar14 + 99) = 3;
                  *(undefined1 *)(iVar14 + 100) = 0;
                }
                if ((uint)(iVar9 + iVar4) < 0x5b) {
                  iVar4 = uVar20 + (iVar9 + iVar4) * 2;
                  *(undefined1 *)(iVar4 + 0x51) = 2;
                  *(undefined1 *)(iVar4 + 0x52) = 0;
                }
                if ((int)unaff_r7[3] < 0) break;
              }
              else if (((int)unaff_r7[3] < 0) || (uVar20 = *unaff_r10, uVar20 == 0)) break;
            }
            else if (((int)unaff_r7[3] < 0) || (uVar20 = *unaff_r10, uVar20 == 0)) {
              iVar10 = iVar10 + -0x14;
              unaff_r7[6] = unaff_r7[6] - 1;
              goto LAB_0c55d8b4;
            }
            iVar14 = uVar20 + iVar9 * 2;
            iVar4 = 0;
            uVar8 = unaff_r7[3];
            do {
              if ((uint)(iVar9 + iVar4) < 0x5b) {
                *(undefined1 *)(iVar14 + 0x51 + iVar4 * 2) = 1;
                *(undefined1 *)(iVar14 + 0x52 + iVar4 * 2) = 0;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 <= (int)uVar8);
          }
          uVar8 = unaff_r7[6];
          iVar10 = iVar10 + -0x14;
          unaff_r7[6] = uVar8 - 1;
        } while (uVar8 - 1 != 0xffffffff);
        uVar8 = *(uint *)(unaff_r7[2] + 0x48);
        if (*(char *)(unaff_r7[2] + 1) != '\0') goto LAB_0c55d942;
      }
      uVar8 = _FUN_0c55da6c * uVar3 + uVar8;
    }
LAB_0c55d942:
    if ((int)(uint)((uint)(lVar23 + 0x3ca500) < uVar8) <=
        (int)((ulonglong)(lVar23 + 0x3ca500) >> 0x20)) {
      if ((int)-unaff_r7[7] < (int)(uint)(uVar8 < unaff_r7[8])) {
        iVar10 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],_FUN_0c55e100,0);
        iVar5 = FUN_0c67e758(uVar8,0,0xfffeae80,0xffffffff);
        uVar16 = (iVar10 + iVar5) - uVar3 * ((iVar10 + iVar5) / (int)uVar3);
        iVar10 = (int)(uVar16 + 0x5b) / (int)uVar3;
        if ((-1 < iVar10) && (uVar8 = *unaff_r10, uVar3 != 0)) {
          if (0x2f < unaff_r7[5]) {
            iVar4 = 0;
            iVar5 = -uVar16;
LAB_0c55e0ca:
            uVar16 = unaff_r7[9];
            if (uVar16 == 0) goto code_r0x0c55e0d2;
            if ((int)uVar3 <= (int)uVar16) {
              uVar16 = uVar3;
            }
            do {
              iVar14 = 0;
              iVar9 = uVar8 + iVar5 * 2;
              if (uVar8 == 0) {
                do {
                  iVar14 = iVar14 + 1;
                } while (iVar14 < (int)uVar16);
              }
              else {
                while( true ) {
                  uVar20 = iVar14 + iVar5;
                  iVar14 = iVar14 + 1;
                  if (uVar20 < 0x5b) {
                    *(undefined1 *)(iVar9 + 0x51) = 1;
                    *(undefined1 *)(iVar9 + 0x52) = 1;
                  }
                  if ((int)uVar16 <= iVar14) break;
                  iVar9 = iVar9 + 2;
                }
              }
              iVar4 = iVar4 + 1;
              iVar5 = iVar5 + uVar3;
            } while (iVar4 != iVar10 + 1);
            goto LAB_0c55daee;
          }
          if (uVar3 < 0x14) {
            iVar5 = -uVar16;
            iVar9 = 0;
            iVar4 = 0;
            uVar20 = unaff_r7[9];
            unaff_r7[9] = uVar16;
            do {
              iVar13 = 0;
              iVar14 = uVar8 + iVar5 * 2;
              while (uVar8 != 0) {
LAB_0c55e71a:
                if (0x5a < (uint)(iVar13 + iVar5)) {
joined_r0x0c55e788:
                  if (iVar13 == 9) goto LAB_0c55e740;
                  iVar13 = iVar13 + 1;
                  iVar14 = iVar14 + 2;
                  goto LAB_0c55e71a;
                }
                *(undefined1 *)(iVar14 + 0x51) = 3;
                *(undefined1 *)(iVar14 + 0x52) = 1;
                if (iVar13 != 5) {
                  if (iVar13 < (int)uVar20) {
                    *(undefined1 *)(iVar14 + 0x51) = 1;
                  }
                  goto joined_r0x0c55e788;
                }
                *(undefined1 *)(iVar14 + 0x51) = 2;
                if ((int)uVar20 < 6) {
                  iVar13 = 6;
                  iVar14 = iVar14 + 2;
                  goto LAB_0c55e71a;
                }
                *(undefined1 *)(iVar14 + 0x51) = 1;
                iVar13 = 6;
                iVar14 = iVar14 + 2;
              }
              do {
                iVar13 = iVar13 + 1;
              } while (iVar13 != 10);
LAB_0c55e740:
              uVar16 = 10;
              iVar14 = uVar8 + ((iVar9 - unaff_r7[9]) + 10) * 2;
              do {
                if ((((int)uVar16 < (int)uVar20) && (uVar8 != 0)) && (uVar16 + iVar5 < 0x5b)) {
                  *(undefined1 *)(iVar14 + 0x51) = 1;
                  *(undefined1 *)(iVar14 + 0x52) = 1;
                }
                uVar16 = uVar16 + 1;
                iVar14 = iVar14 + 2;
              } while (uVar3 != uVar16);
              iVar4 = iVar4 + 1;
              iVar9 = iVar9 + uVar3;
              iVar5 = iVar5 + uVar3;
            } while (iVar10 + 1 != iVar4);
          }
          else if (uVar8 != 0) {
            uVar20 = 0;
            unaff_r7[5] = iVar10 + 1;
            iVar10 = uVar3 - 1;
            if ((int)(uVar3 - 10) <= (int)(uVar3 - 1)) {
              iVar10 = uVar3 - 10;
            }
            uVar15 = -uVar16;
            unaff_r7[4] = uVar16;
            uVar16 = 0;
            uVar11 = unaff_r7[9];
            unaff_r7[9] = uVar8;
            iVar5 = uVar3 - 0xe;
            unaff_r7[6] = 0;
            do {
              iVar9 = 0;
              iVar4 = unaff_r7[9] + uVar15 * 2;
              uVar8 = uVar15;
              do {
                if (iVar9 < (int)(uVar3 - 0x13)) {
                  if (iVar5 == iVar9) {
                    if (uVar8 < 0x5b) {
                      *(undefined1 *)(iVar4 + 0x51) = 2;
                      *(undefined1 *)(iVar4 + 0x52) = 1;
                      iVar14 = iVar5;
                      goto joined_r0x0c55e8a8;
                    }
                  }
                  else if ((iVar9 < (int)uVar11) && (uVar8 < 0x5b)) goto LAB_0c55e302;
                }
                else if (uVar8 < 0x5b) {
                  *(undefined1 *)(iVar4 + 0x51) = 3;
                  *(undefined1 *)(iVar4 + 0x52) = 1;
                  iVar14 = iVar9;
                  if (iVar5 == iVar9) {
                    *(undefined1 *)(iVar4 + 0x51) = 2;
                    iVar14 = iVar5;
                  }
joined_r0x0c55e8a8:
                  if (iVar14 < (int)uVar11) {
LAB_0c55e302:
                    *(undefined1 *)(iVar4 + 0x51) = 1;
                    *(undefined1 *)(iVar4 + 0x52) = 1;
                  }
                }
                iVar9 = iVar9 + 1;
                iVar4 = iVar4 + 2;
                uVar8 = uVar8 + 1;
              } while (iVar9 <= iVar10);
              if (iVar9 < (int)uVar3) {
                uVar8 = (unaff_r7[6] + iVar9) - unaff_r7[4];
                iVar4 = unaff_r7[9] + ((uVar16 - unaff_r7[4]) + iVar9) * 2;
                do {
                  if (iVar9 == iVar5) {
                    if (uVar8 < 0x5b) {
                      *(undefined1 *)(iVar4 + 0x51) = 2;
                      *(undefined1 *)(iVar4 + 0x52) = 1;
                      if (iVar9 < (int)uVar11) goto LAB_0c55e33e;
                    }
                  }
                  else if ((iVar9 < (int)uVar11) && (uVar8 < 0x5b)) {
LAB_0c55e33e:
                    *(undefined1 *)(iVar4 + 0x51) = 1;
                    *(undefined1 *)(iVar4 + 0x52) = 1;
                  }
                  iVar9 = iVar9 + 1;
                  iVar4 = iVar4 + 2;
                  uVar8 = uVar8 + 1;
                } while (iVar9 < (int)uVar3);
              }
              uVar20 = uVar20 + 1;
              uVar16 = uVar16 + uVar3;
              uVar15 = uVar15 + uVar3;
              if (uVar20 == unaff_r7[5]) break;
              unaff_r7[6] = uVar16;
            } while( true );
          }
        }
      }
      else {
        if (iRam2011ccec < 1) {
LAB_0c55e6ea:
          iVar10 = -1;
          uVar16 = 0xffffffff;
        }
        else {
          if (cRam2011cd4d != '\0') {
            if (iRam2011ccec != 1) {
              if (cRam2011cd61 == '\0') goto LAB_0c55d984;
              if (iRam2011ccec != 2) {
                if (cRam2011cd75 == '\0') goto LAB_0c55d996;
                if (iRam2011ccec != 3) {
                  puVar17 = (uint *)0x0;
                  goto LAB_0c55e55c;
                }
              }
            }
            goto LAB_0c55e6ea;
          }
          if (iRam2011ccec == 1) {
            puVar17 = (uint *)0x2011cd40;
          }
          else if (cRam2011cd61 == '\0') {
LAB_0c55d984:
            if (iRam2011ccec < 3) {
LAB_0c55e8ce:
              puVar17 = (uint *)0x2011cd54;
            }
            else if (cRam2011cd75 == '\0') {
LAB_0c55d996:
              if (3 < iRam2011ccec) {
                if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
                if (iRam2011ccec != 4) {
                  if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                  puVar17 = (uint *)0x2011cd68;
                  if (iRam2011ccec != 5) goto LAB_0c55e580;
                  goto LAB_0c55da18;
                }
              }
              puVar17 = (uint *)0x2011cd68;
            }
            else {
              if (iRam2011ccec == 3) goto LAB_0c55e8ce;
              if (cRam2011cd89 == '\0') {
LAB_0c55d9a8:
                if (4 < iRam2011ccec) {
                  if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                  if (iRam2011ccec != 5) {
                    if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                    puVar17 = (uint *)0x2011cd7c;
                    if (iRam2011ccec != 6) goto LAB_0c55e592;
                    goto LAB_0c55da18;
                  }
                }
                puVar17 = (uint *)0x2011cd7c;
              }
              else {
                puVar17 = (uint *)0x2011cd54;
                if (iRam2011ccec == 4) goto LAB_0c55da18;
LAB_0c55e56e:
                if (cRam2011cd9d == '\0') {
LAB_0c55d9ba:
                  if (5 < iRam2011ccec) {
                    if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                    if (iRam2011ccec != 6) {
                      if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                      puVar17 = (uint *)0x2011cd90;
                      if (iRam2011ccec != 7) goto LAB_0c55e5a4;
                      goto LAB_0c55da18;
                    }
                  }
                  puVar17 = (uint *)0x2011cd90;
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
                        puVar17 = (uint *)0x2011cda4;
                        if (iRam2011ccec != 8) goto LAB_0c55e5b6;
                        goto LAB_0c55da18;
                      }
                    }
                    puVar17 = (uint *)0x2011cda4;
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
                          puVar17 = (uint *)0x2011cdb8;
                          goto joined_r0x0c55e9b6;
                        }
                      }
                      puVar17 = (uint *)0x2011cdb8;
                    }
                    else {
                      if (iRam2011ccec == 7) goto LAB_0c55e6e4;
LAB_0c55e5a4:
                      if (cRam2011cdd9 == '\0') {
LAB_0c55d9f0:
                        if (iRam2011ccec < 9) {
                          puVar17 = (uint *)0x2011cdcc;
                        }
                        else {
                          if (cRam2011cded == '\0') goto LAB_0c55da02;
                          puVar17 = (uint *)0x2011cdcc;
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
                            puVar17 = (uint *)0x2011cde0;
                          }
                          else {
                            puVar17 = (uint *)0x2011cdf4;
                            if (cRam2011ce01 != '\0') {
                              puVar17 = (uint *)0x2011cde0;
                            }
                          }
                        }
                        else {
                          if (iRam2011ccec == 9) goto LAB_0c55e6e4;
LAB_0c55e5c8:
                          if (cRam2011ce01 != '\0') goto LAB_0c55e6e4;
                          puVar17 = (uint *)0x2011cdf4;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (iRam2011ccec == 2) {
            puVar17 = (uint *)0x2011cd40;
          }
          else {
            if (cRam2011cd75 == '\0') goto LAB_0c55d996;
            puVar17 = (uint *)0x2011cd40;
            if (iRam2011ccec != 3) {
LAB_0c55e55c:
              if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
              if (iRam2011ccec != 4) goto LAB_0c55e56e;
LAB_0c55e6e4:
              if (puVar17 == (uint *)0x0) goto LAB_0c55e6ea;
            }
          }
LAB_0c55da18:
          uVar16 = FUN_0c67e758(*puVar17 - unaff_r7[8],-unaff_r7[7] - (uint)(*puVar17 < unaff_r7[8])
                                ,_FUN_0c55da6c,0);
          iVar10 = FUN_0c67e758(puVar17[1] - unaff_r7[8],
                                -unaff_r7[7] - (uint)(puVar17[1] < unaff_r7[8]),_FUN_0c55da6c,0);
        }
        uStack00000000 = uVar16;
        FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
        iVar5 = FUN_0c67e758(uVar8,0,0x15180,0);
        iVar4 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],0xfffeae80,0xffffffff);
        uVar8 = iVar5 + iVar4;
        iVar5 = (int)(0x5b - uVar8) / (int)uVar3;
        if (-1 < iVar5) {
          uVar20 = *unaff_r10;
          unaff_r7[6] = uVar20;
          if (uVar3 != 0) {
            if (0x2f < unaff_r7[5]) {
              uVar15 = 0;
              iVar4 = uVar20 + uVar8 * 2 + 0x51;
LAB_0c55dadc:
              uVar20 = unaff_r7[9];
              if (uVar20 == 0) goto code_r0x0c55dae4;
              if ((int)uVar3 <= (int)uVar20) {
                uVar20 = uVar3;
              }
              unaff_r7[5] = uVar3 * 2;
              uVar11 = unaff_r7[6];
              do {
                unaff_r7[6] = iVar4 + 1;
                iVar9 = 0;
                unaff_r7[9] = uVar15;
                uVar15 = uVar8;
                do {
                  if (((((int)uVar15 < (int)uVar16) || (iVar10 < (int)uVar15)) && (uVar11 != 0)) &&
                     (uVar15 < 0x5b)) {
                    uVar12 = unaff_r7[6];
                    *(undefined1 *)(iVar4 + iVar9 * 2) = 1;
                    *(undefined1 *)(uVar12 + iVar9 * 2) = 1;
                  }
                  iVar9 = iVar9 + 1;
                  uVar15 = uVar15 + 1;
                } while (iVar9 < (int)uVar20);
                uVar15 = unaff_r7[9] + 1;
                iVar4 = iVar4 + unaff_r7[5];
                uVar8 = uVar8 + uVar3;
              } while (iVar5 + 1U != uVar15);
              goto LAB_0c55daee;
            }
            if (uVar3 < 0x14) {
              uVar15 = unaff_r7[9];
              uVar11 = 0;
              uVar20 = uVar15;
              if ((int)uVar3 <= (int)uVar15) {
                uVar20 = uVar3;
              }
              uVar12 = iVar5 + 1;
LAB_0c55e5f0:
              if (uVar15 != 0) {
                unaff_r7[5] = uVar12;
                do {
                  iVar4 = 0;
                  unaff_r7[9] = uVar15;
                  iVar5 = unaff_r7[6] + uVar8 * 2;
                  uVar15 = uVar8;
                  do {
                    if (((int)uVar15 < (int)uVar16) || (iVar10 < (int)uVar15)) {
                      if (iVar4 < 10) {
                        if (((unaff_r7[6] != 0) && (uVar15 < 0x5b)) &&
                           ((*(undefined1 *)(iVar5 + 0x52) = 1, iVar4 != 5 ||
                            (uVar12 = unaff_r7[9], *(undefined1 *)(iVar5 + 0x51) = 2,
                            5 < (int)uVar12)))) goto LAB_0c55e68a;
                      }
                      else if (((iVar4 < (int)unaff_r7[9]) && (unaff_r7[6] != 0)) && (uVar15 < 0x5b)
                              ) {
LAB_0c55e68a:
                        *(undefined1 *)(iVar5 + 0x51) = 1;
                        *(undefined1 *)(iVar5 + 0x52) = 1;
                      }
                    }
                    iVar4 = iVar4 + 1;
                    uVar15 = uVar15 + 1;
                    iVar5 = iVar5 + 2;
                  } while (iVar4 < (int)uVar20);
                  uVar15 = unaff_r7[9];
                  if (iVar4 < (int)uVar3) goto code_r0x0c55e6a6;
                  uVar11 = uVar11 + 1;
                  uVar8 = uVar8 + uVar3;
                  if (unaff_r7[5] == uVar11) goto LAB_0c55daee;
                } while( true );
              }
              iVar4 = 0;
              goto LAB_0c55e5f4;
            }
            if (uVar20 != 0) {
              uVar15 = 0;
              uVar20 = unaff_r7[9];
              if ((int)uVar3 <= (int)unaff_r7[9]) {
                uVar20 = uVar3;
              }
              unaff_r7[5] = iVar5 + 1;
              iVar5 = uVar3 - 0xe;
              unaff_r7[4] = uVar3 - 0x13;
              do {
                if (unaff_r7[9] != 0) {
                  do {
                    iVar9 = 0;
                    iVar4 = unaff_r7[6] + uVar8 * 2;
                    uVar11 = uVar8;
                    do {
                      if (((int)uVar11 < (int)uVar16) || (iVar10 < (int)uVar11)) {
                        if (((int)(uVar3 - 10) < iVar9) || (iVar9 < (int)unaff_r7[4])) {
                          if (iVar5 == iVar9) {
                            if (uVar11 < 0x5b) {
                              *(undefined1 *)(iVar4 + 0x51) = 2;
                              *(undefined1 *)(iVar4 + 0x52) = 1;
                              uVar12 = unaff_r7[9];
                              goto joined_r0x0c55e528;
                            }
                          }
                          else if (uVar11 < 0x5b) {
LAB_0c55e230:
                            *(undefined1 *)(iVar4 + 0x51) = 1;
                            *(undefined1 *)(iVar4 + 0x52) = 1;
                          }
                        }
                        else if (uVar11 < 0x5b) {
                          *(undefined1 *)(iVar4 + 0x51) = 3;
                          *(undefined1 *)(iVar4 + 0x52) = 1;
                          if (iVar5 == iVar9) {
                            *(undefined1 *)(iVar4 + 0x51) = 2;
                            uVar12 = unaff_r7[9];
joined_r0x0c55e528:
                            if (iVar5 < (int)uVar12) goto LAB_0c55e230;
                          }
                          else if (iVar9 < (int)unaff_r7[9]) goto LAB_0c55e230;
                        }
                      }
                      iVar9 = iVar9 + 1;
                      uVar11 = uVar11 + 1;
                      iVar4 = iVar4 + 2;
                    } while (iVar9 < (int)uVar20);
                    if (iVar9 < (int)uVar3) goto LAB_0c55e1a4;
                    uVar15 = uVar15 + 1;
                    uVar8 = uVar8 + uVar3;
                    if (unaff_r7[5] == uVar15) goto LAB_0c55daee;
                  } while( true );
                }
                iVar9 = 0;
LAB_0c55e1a4:
                uVar11 = iVar9 + uVar8;
                iVar4 = unaff_r7[6] + uVar11 * 2;
                do {
                  if (((int)uVar11 < (int)uVar16) || (iVar10 < (int)uVar11)) {
                    if (((int)(uVar3 - 10) < iVar9) || (iVar9 < (int)unaff_r7[4])) {
                      if ((iVar9 == iVar5) && (uVar11 < 0x5b)) {
                        *(undefined1 *)(iVar4 + 0x51) = 2;
                        *(undefined1 *)(iVar4 + 0x52) = 1;
                        goto LAB_0c55e1d4;
                      }
                    }
                    else if (uVar11 < 0x5b) {
                      *(undefined1 *)(iVar4 + 0x51) = 3;
                      *(undefined1 *)(iVar4 + 0x52) = 1;
                      if (iVar9 == iVar5) {
                        *(undefined1 *)(iVar4 + 0x51) = 2;
                      }
LAB_0c55e1d4:
                      if (iVar9 < (int)unaff_r7[9]) {
                        *(undefined1 *)(iVar4 + 0x51) = 1;
                        *(undefined1 *)(iVar4 + 0x52) = 1;
                      }
                    }
                  }
                  iVar9 = iVar9 + 1;
                  uVar11 = uVar11 + 1;
                  iVar4 = iVar4 + 2;
                } while (iVar9 < (int)uVar3);
                uVar15 = uVar15 + 1;
                uVar8 = uVar8 + uVar3;
              } while (unaff_r7[5] != uVar15);
            }
          }
        }
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  uVar16 = *unaff_r10;
  if ((uVar16 == 0) || (*(char *)(uVar16 + 2) == '\0')) goto LAB_0c55d590;
  uVar3 = *(uint *)(uVar16 + 0x48);
  uStack00000000 = uVar3;
  if ((uVar3 == 0) || ((*(byte *)(uVar16 + 0x45) == 0 || (*(byte *)(uVar16 + 0x44) == 0)))) {
    uStack00000008 = (uint)*(byte *)(uVar16 + 0x45);
    uStack0000000c = (uint)*(byte *)(uVar16 + 0x44);
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(uVar16 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar8 = *(uint *)(uVar16 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar17 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar17 = (uint *)0x0;
    uVar20 = 0;
    do {
      iVar10 = uVar20 * 0x14;
      iVar5 = uVar20 * 0x14;
      uVar20 = uVar20 + 1 & 0xff;
      if (*(char *)(iVar10 + 0x2011cd4d) == '\0') {
        if (uVar8 < *(uint *)(iVar10 + 0x2011cd40)) break;
        puVar17 = (uint *)(iVar5 + 0x2011cd40);
      }
    } while ((int)uVar20 < iRam2011ccec);
    if (puVar17 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar3 = *puVar17;
    uStack00000000 = uVar3;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar15 = (uint)*(byte *)(uVar16 + 0x45) * 0x15180;
  uVar20 = 0;
  do {
    uVar12 = uVar20;
    uVar11 = uVar3;
    uVar3 = uVar15 + uVar11;
    uVar20 = uVar12 + CARRY4(uVar15,uVar11);
  } while ((int)(uint)(uVar8 < uVar3) <= (int)-uVar20);
  uStack00000000 = uVar11;
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0x28,0,0x48);
  unaff_r7[0x2a] = uVar11;
  unaff_r7[0x2b] = uVar12;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  if ((puVar17 == (uint *)0x0) || (uVar12 != 0 || uVar11 != *puVar17)) {
    uVar3 = (*(byte *)(uVar16 + 0x44) - 1) * 0x15180;
    unaff_r7[9] = uVar3 + uVar11;
    unaff_r7[6] = uVar12 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar11);
  }
  else {
    unaff_r7[6] = 0;
    unaff_r7[9] = puVar17[1];
  }
  *(undefined1 *)(unaff_r7 + 0x2e) = 1;
  uVar3 = (uint)*(byte *)(uVar16 + 0x45);
  if (uVar3 - 0xc < 8) {
    iVar10 = 0;
    unaff_r7[5] = uVar11 + 0xbdd80;
    unaff_r7[0x30] = uVar11;
    unaff_r7[0x31] = uVar12;
    unaff_r7[2] = uVar12;
    unaff_r7[3] = uVar11;
    uVar20 = 0x69780;
    unaff_r7[4] = uVar12 + (0xfff4227f < uVar11);
  }
  else if (uVar3 - 0x14 < 0x28) {
    uVar15 = (uVar3 - 0x13) * 0x15180;
    uVar20 = uVar15 + uVar11;
    uVar15 = uVar12 + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar11);
    unaff_r7[0x30] = uVar20;
    unaff_r7[0x31] = uVar15;
    unaff_r7[2] = uVar15;
    unaff_r7[3] = uVar20;
    unaff_r7[5] = uVar20 + 0xbdd80;
    unaff_r7[4] = uVar15 + (0xfff4227f < uVar20);
LAB_0c55dc36:
    uVar20 = (uVar3 - 0xe) * 0x15180;
    iVar10 = (int)uVar20 >> 0x1f;
  }
  else {
    uStack00000000 = uVar3;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar20 = 0xfffeae80;
    uStack00000000 = uVar3;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar3 = (uint)*(byte *)(uVar16 + 0x45);
    unaff_r7[3] = uVar11 - 0x15180;
    unaff_r7[0x30] = uVar11 - 0x15180;
    uVar15 = uVar12 - (uVar11 < 0x15180);
    unaff_r7[5] = uVar11 + 0xa8c00;
    unaff_r7[2] = uVar15;
    unaff_r7[0x31] = uVar15;
    unaff_r7[4] = uVar12 + (0xfff573ff < uVar11);
    if (uVar3 - 0xc < 8) {
      iVar10 = 0;
      uVar20 = 0x69780;
    }
    else {
      if (uVar3 - 0x14 < 0x28) goto LAB_0c55dc36;
      uStack00000000 = uVar3;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar10 = -1;
    }
  }
  uVar15 = uVar11 + uVar20;
  uVar19 = uVar12 + iVar10 + (uint)CARRY4(uVar11,uVar20);
  uVar20 = unaff_r7[6];
  uVar3 = unaff_r7[4];
  unaff_r7[0x36] = uVar15;
  unaff_r7[0x37] = uVar19;
  if ((int)((uVar20 - uVar3) - (uint)(unaff_r7[9] < unaff_r7[5])) < 0 ==
      (SBORROW4(uVar20,uVar3) != SBORROW4(uVar20 - uVar3,(uint)(unaff_r7[9] < unaff_r7[5])))) {
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  }
  else {
    uVar20 = unaff_r7[9];
    uVar3 = unaff_r7[6];
    uVar6 = unaff_r7[2];
    if ((int)((uVar3 - uVar6) - (uint)(uVar20 < unaff_r7[3])) < 0 ==
        (SBORROW4(uVar3,uVar6) != SBORROW4(uVar3 - uVar6,(uint)(uVar20 < unaff_r7[3])))) {
      bVar21 = CARRY4(uVar20,_FUN_0c55e100);
      uVar20 = uVar20 + _FUN_0c55e100;
      unaff_r7[3] = uVar20;
      unaff_r7[0x30] = uVar20;
      uVar3 = uVar3 + bVar21;
      unaff_r7[2] = uVar3;
      unaff_r7[0x31] = uVar3;
    }
  }
  uVar7 = _FUN_0c55ddc8;
  uVar20 = 1;
  uVar3 = unaff_r7[6];
  *(bool *)(unaff_r7 + 0x34) =
       (int)((uVar3 - uVar19) - (uint)(unaff_r7[9] < uVar15)) < 0 !=
       (SBORROW4(uVar3,uVar19) != SBORROW4(uVar3 - uVar19,(uint)(unaff_r7[9] < uVar15)));
  uStack00000000 = 1;
  uStack00000008 = uVar11;
  uStack0000000c = uVar12;
  FUN_0c130d20(6,uVar7,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar12 < (int)(uint)(uVar8 < uVar11)) {
    uVar20 = 0;
  }
  else {
    if ((char)unaff_r7[0x2e] != '\0') {
      if ((int)-unaff_r7[0x31] < (int)(uint)(uVar8 < unaff_r7[0x30])) goto FUN_0c55dce8;
      uVar20 = 2;
    }
    uVar3 = unaff_r7[6];
    if (((int)((uVar3 - uVar19) - (uint)(unaff_r7[9] < uVar15)) < 0 !=
         (SBORROW4(uVar3,uVar19) != SBORROW4(uVar3 - uVar19,(uint)(unaff_r7[9] < uVar15)))) &&
       ((int)(uint)(uVar8 < uVar15) <= (int)-uVar19)) {
      uVar20 = 3;
    }
  }
FUN_0c55dce8:
  uStack00000000 = uVar20;
  FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(uVar16 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
  uVar8 = 0;
  uVar3 = uVar16;
  do {
    uVar11 = uVar20 - (((uint)((ulonglong)uVar20 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar20 / 3);
    uVar12 = uVar11 & 0xff;
    uVar15 = unaff_r7[uVar12 * 6 + 0x28];
    *(char *)(uVar3 + 0x129) = (char)uVar15;
    if ((char)uVar15 == '\0') {
      *(undefined1 *)(uVar16 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(uVar16 + 0x45);
      if (uVar12 == 1) {
        *(undefined1 *)(uVar3 + 0x128) = 3;
        uStack00000008 = (uint)*(byte *)(uVar16 + 0x44);
        iVar10 = bVar1 - uStack00000008;
        if ((uStack00000008 < bVar1) && (7 < iVar10)) {
          uVar15 = _FUN_0c55e7e8;
          if (iVar10 < 0x12) {
            uVar15 = _FUN_0c55e100 * (iVar10 + -7) - 0x15180;
          }
        }
        else {
          uVar15 = 0xfffeae80;
        }
        uStack00000000 = iVar10 - 0x11;
        unaff_r7[9] = uStack00000000;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar2 = (short)(uVar20 / 3);
        uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * (int)sVar2;
        uVar19 = unaff_r7[0x30];
        uVar11 = unaff_r7[0x31];
        iVar5 = (int)uVar12 >> 0x1f;
        unaff_r7[0xe] = uVar12 + uVar19 + uVar15;
        uVar15 = iVar5 + uVar11 + CARRY4(uVar12,uVar19) + (uint)CARRY4(uVar12 + uVar19,uVar15);
        unaff_r7[0xf] = uVar15;
        if (uVar20 == 1) {
          unaff_r7[0xc] = uVar19;
          unaff_r7[0xd] = uVar11;
        }
        else {
          bVar21 = *(char *)(uVar16 + 0x128) != '\x01';
          if (bVar21) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(uint *)(uVar16 + 0x120);
            uVar15 = *(uint *)(uVar16 + 0x124);
          }
          uStack00000000 = uVar15;
          if (bVar21) {
            uStack00000000 = uVar11;
          }
          if (*(char *)(uVar16 + 0x144) == '\x01') {
            uVar11 = *(uint *)(uVar16 + 0x13c);
            uStack00000000 = *(uint *)(uVar16 + 0x140);
          }
          if (*(char *)(uVar16 + 0x160) == '\x01') {
            uVar11 = *(uint *)(uVar16 + 0x158);
            uStack00000000 = *(uint *)(uVar16 + 0x15c);
          }
          if ((int)unaff_r7[9] < 1) {
            iVar10 = *(int *)(uVar16 + 0x4c) + 0x15180;
          }
          else {
            iVar10 = _FUN_0c55e100 * (iVar10 + -0x12) + *(int *)(uVar16 + 0x4c);
          }
          unaff_r7[0xc] = _FUN_0c55e100 * uVar11 + iVar10;
          unaff_r7[0xd] = 0;
          uStack00000008 = uVar20;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * (int)sVar2;
          uVar19 = unaff_r7[0xc];
          uVar11 = unaff_r7[0xd];
          iVar5 = (int)uVar12 >> 0x1f;
        }
        uVar15 = unaff_r7[5] + uVar12;
        uVar12 = unaff_r7[4] + iVar5 + (uint)CARRY4(unaff_r7[5],uVar12);
      }
      else {
        if (uVar12 == 2) {
          uVar6 = 0xfffeae80;
          *(char *)(uVar3 + 0x128) = (char)uVar11;
        }
        else {
          *(undefined1 *)(uVar3 + 0x128) = 1;
          uVar6 = (uint)*(byte *)(uVar16 + 0x44) * 0x15180 - 0x15180;
        }
        uVar15 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar20 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * 0x15180;
        uVar19 = uVar15 + unaff_r7[uVar12 * 6 + 0x2a];
        uVar11 = unaff_r7[uVar12 * 6 + 0x2b] +
                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,unaff_r7[uVar12 * 6 + 0x2a]);
        unaff_r7[0xc] = uVar19;
        unaff_r7[0xd] = uVar11;
        uVar15 = uVar6 + uVar19;
        uVar12 = uVar11 + CARRY4(uVar6,uVar19);
      }
      uVar6 = _FUN_0c55e100;
      uVar18 = *(uint *)(uVar16 + 0x4c);
      unaff_r7[0xe] = uVar15;
      unaff_r7[0xf] = uVar12;
      uVar7 = FUN_0c67e758(uVar19 - uVar18,uVar11 - (uVar19 < uVar18),uVar6,0);
      uVar11 = _FUN_0c55e100;
      *(undefined4 *)(uVar3 + 0x124) = uVar7;
      uVar7 = FUN_0c67e758(uVar15 - uVar18,uVar12 - (uVar15 < uVar18),uVar11,0);
      *(undefined4 *)(uVar3 + 0x120) = uVar7;
      FUN_0c134a70(unaff_r7 + 0xc,unaff_r7 + 0x1c);
      *(uint *)(uVar3 + 0x110) = unaff_r7[0x20] + 1;
      *(uint *)(uVar3 + 0x114) = unaff_r7[0x1f];
      FUN_0c134a70(unaff_r7 + 0xe,unaff_r7 + 0x1c);
      *(uint *)(uVar3 + 0x118) = unaff_r7[0x20] + 1;
      *(uint *)(uVar3 + 0x11c) = unaff_r7[0x1f];
      uStack0000000c = *(uint *)(uVar3 + 0x110);
      uStack00000008 = *(uint *)(uVar3 + 0x120);
      uStack00000000 = uVar8;
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    uVar8 = uVar8 + 1;
    uVar20 = uVar20 + 1 & 0xff;
    uVar3 = uVar3 + 0x1c;
  } while (uVar8 != 3);
LAB_0c55d590:
  FUN_0c55c584(unaff_r7[8],unaff_r7[7]);
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55e0d2:
  iVar4 = iVar4 + 1;
  iVar5 = iVar5 + uVar3;
  if (iVar4 == iVar10 + 1) goto LAB_0c55daee;
  goto LAB_0c55e0ca;
code_r0x0c55dae4:
  uVar15 = uVar15 + 1;
  iVar4 = iVar4 + uVar3 * 2;
  uVar8 = uVar8 + uVar3;
  if (uVar15 == iVar5 + 1U) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  uVar12 = unaff_r7[5];
LAB_0c55e5f4:
  uVar19 = iVar4 + uVar8;
  iVar5 = unaff_r7[6] + uVar19 * 2;
  unaff_r7[9] = uVar20;
LAB_0c55e628:
  do {
    if (((int)uVar19 < (int)uVar16) || (iVar10 < (int)uVar19)) {
      if (iVar4 < 10) {
        if ((unaff_r7[6] != 0) && (uVar19 < 0x5b)) {
          *(undefined1 *)(iVar5 + 0x51) = 3;
          *(undefined1 *)(iVar5 + 0x52) = 1;
          if ((iVar4 == 5) && (*(undefined1 *)(iVar5 + 0x51) = 2, 5 < (int)uVar15)) {
            *(undefined1 *)(iVar5 + 0x51) = 1;
            iVar4 = 6;
            uVar19 = uVar19 + 1;
            iVar5 = iVar5 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar4 = iVar4 + 1;
        uVar19 = uVar19 + 1;
        iVar5 = iVar5 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar4 < (int)uVar15) && (unaff_r7[6] != 0)) && (uVar19 < 0x5b)) {
        *(undefined1 *)(iVar5 + 0x51) = 1;
        *(undefined1 *)(iVar5 + 0x52) = 1;
      }
    }
    iVar4 = iVar4 + 1;
    uVar19 = uVar19 + 1;
    iVar5 = iVar5 + 2;
  } while (iVar4 < (int)uVar3);
  uVar11 = uVar11 + 1;
  uVar20 = unaff_r7[9];
  uVar8 = uVar8 + uVar3;
  if (uVar12 == uVar11) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
}


