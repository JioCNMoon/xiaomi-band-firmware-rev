// FUN_0c55e438 @ 0xc55e438  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e438(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar16;
  int unaff_r6;
  uint *unaff_r7;
  undefined1 unaff_r8;
  uint uVar17;
  int unaff_r9;
  uint *unaff_r10;
  uint uVar18;
  uint unaff_r11;
  int in_r12;
  int iVar19;
  undefined1 in_lr;
  bool bVar20;
  
code_r0x0c55e438:
  *(undefined1 *)(in_r12 + 0x57) = unaff_r8;
  *(undefined1 *)(in_r12 + 0x58) = in_lr;
LAB_0c55e440:
  if (param_3 + 4 < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 0x59) = 3;
    *(undefined1 *)(iVar19 + 0x5a) = 0;
  }
  if (param_3 + 5 < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 0x5b) = 3;
    *(undefined1 *)(iVar19 + 0x5c) = 0;
  }
  if (param_3 + 6 < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 0x5d) = 3;
    *(undefined1 *)(iVar19 + 0x5e) = 0;
  }
  *unaff_r7 = param_3 + 8;
  if (param_3 + 7 < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 0x5f) = 3;
    *(undefined1 *)(iVar19 + 0x60) = 0;
  }
  unaff_r7[1] = param_3 + 9;
  if (*unaff_r7 < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 0x61) = 3;
    *(undefined1 *)(iVar19 + 0x62) = 0;
  }
  if (unaff_r7[1] < 0x5b) {
    iVar19 = param_4 + param_3 * 2;
    *(undefined1 *)(iVar19 + 99) = 3;
    *(undefined1 *)(iVar19 + 100) = 0;
  }
  if ((uint)(param_2 + unaff_r9) < 0x5b) {
    iVar19 = param_4 + (param_2 + unaff_r9) * 2;
    *(undefined1 *)(iVar19 + 0x51) = 2;
    *(undefined1 *)(iVar19 + 0x52) = 0;
  }
  if (-1 < (int)unaff_r7[3]) {
LAB_0c55dece:
    iVar3 = param_4 + param_2 * 2;
    iVar19 = 0;
    uVar7 = unaff_r7[3];
    do {
      if ((uint)(param_2 + iVar19) < 0x5b) {
        *(undefined1 *)(iVar3 + 0x51 + iVar19 * 2) = 1;
        *(undefined1 *)(iVar3 + 0x52 + iVar19 * 2) = 0;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 <= (int)uVar7);
    while (uVar7 = unaff_r7[6], unaff_r7[6] = uVar7 - 1, iVar19 = unaff_r4, uVar7 - 1 != 0xffffffff)
    {
      while( true ) {
        unaff_r4 = iVar19 + -0x14;
        uVar7 = *(uint *)(iVar19 + -0x20);
        uVar9 = *(uint *)(iVar19 + -0x1c);
        FUN_0c130d20(6,0x2cbd687c,0x2cbd6454,0x2cd36da4);
        iVar19 = FUN_0c67e758(unaff_r5 - uVar7,unaff_r6 - (uint)(unaff_r5 < uVar7),_FUN_0c55da6c,0);
        iVar3 = FUN_0c67e758(unaff_r5 - uVar9,unaff_r6 - (uint)(unaff_r5 < uVar9),_FUN_0c55da6c,0);
        FUN_0c130d20(6,uRam0c55da70,0x2cbd6454,0x2cd36da4);
        param_2 = 0x2d - iVar19;
        if ((int)(unaff_r11 + param_2) < 0) break;
        unaff_r7[3] = iVar19 - iVar3;
        if (unaff_r7[6] == 0) {
          if (0x2f < unaff_r7[5]) {
            if (((int)unaff_r7[3] < 0) || (param_4 = *unaff_r10, param_4 == 0)) goto LAB_0c55d92e;
            goto LAB_0c55dece;
          }
          if (unaff_r7[4] < 8) {
            unaff_r9 = 5;
          }
          else {
            unaff_r9 = unaff_r11 - 0xe;
          }
          param_4 = *unaff_r10;
          param_3 = unaff_r9 + -5 + param_2;
          if (param_4 == 0) goto LAB_0c55d92e;
          if (param_3 < 0x5b) {
            iVar19 = param_4 + param_3 * 2;
            *(undefined1 *)(iVar19 + 0x51) = 3;
            *(undefined1 *)(iVar19 + 0x52) = 0;
          }
          if (param_3 + 1 < 0x5b) {
            iVar19 = param_4 + param_3 * 2;
            *(undefined1 *)(iVar19 + 0x53) = 3;
            *(undefined1 *)(iVar19 + 0x54) = 0;
          }
          if (param_3 + 2 < 0x5b) {
            iVar19 = param_4 + param_3 * 2;
            *(undefined1 *)(iVar19 + 0x55) = 3;
            *(undefined1 *)(iVar19 + 0x56) = 0;
          }
          if (0x5a < param_3 + 3) goto LAB_0c55e440;
          unaff_r8 = 3;
          in_lr = 0;
          in_r12 = param_4 + param_3 * 2;
          goto code_r0x0c55e438;
        }
        if ((-1 < (int)unaff_r7[3]) && (param_4 = *unaff_r10, param_4 != 0)) goto LAB_0c55dece;
        unaff_r7[6] = unaff_r7[6] - 1;
        iVar19 = unaff_r4;
      }
    }
  }
LAB_0c55d92e:
  uVar7 = *(uint *)(unaff_r7[2] + 0x48);
  if (*(char *)(unaff_r7[2] + 1) == '\0') {
    uVar7 = _FUN_0c55da6c * unaff_r11 + uVar7;
  }
  if ((int)(uint)(unaff_r5 + 0x3ca500 < uVar7) <= (int)(unaff_r6 + (uint)(0xffc35aff < unaff_r5))) {
    if ((int)-unaff_r7[7] < (int)(uint)(uVar7 < unaff_r7[8])) {
      iVar19 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],_FUN_0c55e100,0);
      iVar3 = FUN_0c67e758(uVar7,0,0xfffeae80,0xffffffff);
      uVar7 = (iVar19 + iVar3) - unaff_r11 * ((iVar19 + iVar3) / (int)unaff_r11);
      iVar19 = (int)(uVar7 + 0x5b) / (int)unaff_r11;
      if ((-1 < iVar19) && (uVar9 = *unaff_r10, unaff_r11 != 0)) {
        if (0x2f < unaff_r7[5]) {
          iVar4 = 0;
          iVar3 = -uVar7;
LAB_0c55e0ca:
          uVar7 = unaff_r7[9];
          if (uVar7 == 0) goto code_r0x0c55e0d2;
          if ((int)unaff_r11 <= (int)uVar7) {
            uVar7 = unaff_r11;
          }
          do {
            iVar8 = 0;
            iVar5 = uVar9 + iVar3 * 2;
            if (uVar9 == 0) {
              do {
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar7);
            }
            else {
              while( true ) {
                uVar15 = iVar8 + iVar3;
                iVar8 = iVar8 + 1;
                if (uVar15 < 0x5b) {
                  *(undefined1 *)(iVar5 + 0x51) = 1;
                  *(undefined1 *)(iVar5 + 0x52) = 1;
                }
                if ((int)uVar7 <= iVar8) break;
                iVar5 = iVar5 + 2;
              }
            }
            iVar4 = iVar4 + 1;
            iVar3 = iVar3 + unaff_r11;
          } while (iVar4 != iVar19 + 1);
          goto LAB_0c55daee;
        }
        if (unaff_r11 < 0x14) {
          iVar3 = -uVar7;
          iVar5 = 0;
          iVar4 = 0;
          uVar15 = unaff_r7[9];
          unaff_r7[9] = uVar7;
          do {
            iVar14 = 0;
            iVar8 = uVar9 + iVar3 * 2;
            while (uVar9 != 0) {
LAB_0c55e71a:
              if (0x5a < (uint)(iVar14 + iVar3)) {
joined_r0x0c55e788:
                if (iVar14 == 9) goto LAB_0c55e740;
                iVar14 = iVar14 + 1;
                iVar8 = iVar8 + 2;
                goto LAB_0c55e71a;
              }
              *(undefined1 *)(iVar8 + 0x51) = 3;
              *(undefined1 *)(iVar8 + 0x52) = 1;
              if (iVar14 != 5) {
                if (iVar14 < (int)uVar15) {
                  *(undefined1 *)(iVar8 + 0x51) = 1;
                }
                goto joined_r0x0c55e788;
              }
              *(undefined1 *)(iVar8 + 0x51) = 2;
              if ((int)uVar15 < 6) {
                iVar14 = 6;
                iVar8 = iVar8 + 2;
                goto LAB_0c55e71a;
              }
              *(undefined1 *)(iVar8 + 0x51) = 1;
              iVar14 = 6;
              iVar8 = iVar8 + 2;
            }
            do {
              iVar14 = iVar14 + 1;
            } while (iVar14 != 10);
LAB_0c55e740:
            uVar7 = 10;
            iVar8 = uVar9 + ((iVar5 - unaff_r7[9]) + 10) * 2;
            do {
              if ((((int)uVar7 < (int)uVar15) && (uVar9 != 0)) && (uVar7 + iVar3 < 0x5b)) {
                *(undefined1 *)(iVar8 + 0x51) = 1;
                *(undefined1 *)(iVar8 + 0x52) = 1;
              }
              uVar7 = uVar7 + 1;
              iVar8 = iVar8 + 2;
            } while (unaff_r11 != uVar7);
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + unaff_r11;
            iVar3 = iVar3 + unaff_r11;
          } while (iVar19 + 1 != iVar4);
        }
        else if (uVar9 != 0) {
          uVar15 = 0;
          unaff_r7[5] = iVar19 + 1;
          iVar19 = unaff_r11 - 1;
          if ((int)(unaff_r11 - 10) <= (int)(unaff_r11 - 1)) {
            iVar19 = unaff_r11 - 10;
          }
          uVar10 = -uVar7;
          unaff_r7[4] = uVar7;
          uVar7 = 0;
          uVar11 = unaff_r7[9];
          unaff_r7[9] = uVar9;
          iVar3 = unaff_r11 - 0xe;
          unaff_r7[6] = 0;
          do {
            iVar5 = 0;
            iVar4 = unaff_r7[9] + uVar10 * 2;
            uVar9 = uVar10;
            do {
              if (iVar5 < (int)(unaff_r11 - 0x13)) {
                if (iVar3 == iVar5) {
                  if (uVar9 < 0x5b) {
                    *(undefined1 *)(iVar4 + 0x51) = 2;
                    *(undefined1 *)(iVar4 + 0x52) = 1;
                    iVar8 = iVar3;
                    goto joined_r0x0c55e8a8;
                  }
                }
                else if ((iVar5 < (int)uVar11) && (uVar9 < 0x5b)) goto LAB_0c55e302;
              }
              else if (uVar9 < 0x5b) {
                *(undefined1 *)(iVar4 + 0x51) = 3;
                *(undefined1 *)(iVar4 + 0x52) = 1;
                iVar8 = iVar5;
                if (iVar3 == iVar5) {
                  *(undefined1 *)(iVar4 + 0x51) = 2;
                  iVar8 = iVar3;
                }
joined_r0x0c55e8a8:
                if (iVar8 < (int)uVar11) {
LAB_0c55e302:
                  *(undefined1 *)(iVar4 + 0x51) = 1;
                  *(undefined1 *)(iVar4 + 0x52) = 1;
                }
              }
              iVar5 = iVar5 + 1;
              iVar4 = iVar4 + 2;
              uVar9 = uVar9 + 1;
            } while (iVar5 <= iVar19);
            if (iVar5 < (int)unaff_r11) {
              uVar9 = (unaff_r7[6] + iVar5) - unaff_r7[4];
              iVar4 = unaff_r7[9] + ((uVar7 - unaff_r7[4]) + iVar5) * 2;
              do {
                if (iVar5 == iVar3) {
                  if (uVar9 < 0x5b) {
                    *(undefined1 *)(iVar4 + 0x51) = 2;
                    *(undefined1 *)(iVar4 + 0x52) = 1;
                    if (iVar5 < (int)uVar11) goto LAB_0c55e33e;
                  }
                }
                else if ((iVar5 < (int)uVar11) && (uVar9 < 0x5b)) {
LAB_0c55e33e:
                  *(undefined1 *)(iVar4 + 0x51) = 1;
                  *(undefined1 *)(iVar4 + 0x52) = 1;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 2;
                uVar9 = uVar9 + 1;
              } while (iVar5 < (int)unaff_r11);
            }
            uVar15 = uVar15 + 1;
            uVar7 = uVar7 + unaff_r11;
            uVar10 = uVar10 + unaff_r11;
            if (uVar15 == unaff_r7[5]) break;
            unaff_r7[6] = uVar7;
          } while( true );
        }
      }
    }
    else {
      if (iRam2011ccec < 1) {
LAB_0c55e6ea:
        iVar3 = -1;
        iVar19 = -1;
      }
      else {
        if (cRam2011cd4d != '\0') {
          if (iRam2011ccec != 1) {
            if (cRam2011cd61 == '\0') goto LAB_0c55d984;
            if (iRam2011ccec != 2) {
              if (cRam2011cd75 == '\0') goto LAB_0c55d996;
              if (iRam2011ccec != 3) {
                puVar16 = (uint *)0x0;
                goto LAB_0c55e55c;
              }
            }
          }
          goto LAB_0c55e6ea;
        }
        if (iRam2011ccec == 1) {
          puVar16 = (uint *)0x2011cd40;
        }
        else if (cRam2011cd61 == '\0') {
LAB_0c55d984:
          if (iRam2011ccec < 3) {
LAB_0c55e8ce:
            puVar16 = (uint *)0x2011cd54;
          }
          else if (cRam2011cd75 == '\0') {
LAB_0c55d996:
            if (3 < iRam2011ccec) {
              if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
              if (iRam2011ccec != 4) {
                if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                puVar16 = (uint *)0x2011cd68;
                if (iRam2011ccec != 5) goto LAB_0c55e580;
                goto LAB_0c55da18;
              }
            }
            puVar16 = (uint *)0x2011cd68;
          }
          else {
            if (iRam2011ccec == 3) goto LAB_0c55e8ce;
            if (cRam2011cd89 == '\0') {
LAB_0c55d9a8:
              if (4 < iRam2011ccec) {
                if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
                if (iRam2011ccec != 5) {
                  if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                  puVar16 = (uint *)0x2011cd7c;
                  if (iRam2011ccec != 6) goto LAB_0c55e592;
                  goto LAB_0c55da18;
                }
              }
              puVar16 = (uint *)0x2011cd7c;
            }
            else {
              puVar16 = (uint *)0x2011cd54;
              if (iRam2011ccec == 4) goto LAB_0c55da18;
LAB_0c55e56e:
              if (cRam2011cd9d == '\0') {
LAB_0c55d9ba:
                if (5 < iRam2011ccec) {
                  if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                  if (iRam2011ccec != 6) {
                    if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                    puVar16 = (uint *)0x2011cd90;
                    if (iRam2011ccec != 7) goto LAB_0c55e5a4;
                    goto LAB_0c55da18;
                  }
                }
                puVar16 = (uint *)0x2011cd90;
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
                      puVar16 = (uint *)0x2011cda4;
                      if (iRam2011ccec != 8) goto LAB_0c55e5b6;
                      goto LAB_0c55da18;
                    }
                  }
                  puVar16 = (uint *)0x2011cda4;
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
                        puVar16 = (uint *)0x2011cdb8;
                        goto joined_r0x0c55e9b6;
                      }
                    }
                    puVar16 = (uint *)0x2011cdb8;
                  }
                  else {
                    if (iRam2011ccec == 7) goto LAB_0c55e6e4;
LAB_0c55e5a4:
                    if (cRam2011cdd9 == '\0') {
LAB_0c55d9f0:
                      if (iRam2011ccec < 9) {
                        puVar16 = (uint *)0x2011cdcc;
                      }
                      else {
                        if (cRam2011cded == '\0') goto LAB_0c55da02;
                        puVar16 = (uint *)0x2011cdcc;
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
                          puVar16 = (uint *)0x2011cde0;
                        }
                        else {
                          puVar16 = (uint *)0x2011cdf4;
                          if (cRam2011ce01 != '\0') {
                            puVar16 = (uint *)0x2011cde0;
                          }
                        }
                      }
                      else {
                        if (iRam2011ccec == 9) goto LAB_0c55e6e4;
LAB_0c55e5c8:
                        if (cRam2011ce01 != '\0') goto LAB_0c55e6e4;
                        puVar16 = (uint *)0x2011cdf4;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (iRam2011ccec == 2) {
          puVar16 = (uint *)0x2011cd40;
        }
        else {
          if (cRam2011cd75 == '\0') goto LAB_0c55d996;
          puVar16 = (uint *)0x2011cd40;
          if (iRam2011ccec != 3) {
LAB_0c55e55c:
            if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
            if (iRam2011ccec != 4) goto LAB_0c55e56e;
LAB_0c55e6e4:
            if (puVar16 == (uint *)0x0) goto LAB_0c55e6ea;
          }
        }
LAB_0c55da18:
        iVar19 = FUN_0c67e758(*puVar16 - unaff_r7[8],-unaff_r7[7] - (uint)(*puVar16 < unaff_r7[8]),
                              _FUN_0c55da6c,0);
        iVar3 = FUN_0c67e758(puVar16[1] - unaff_r7[8],
                             -unaff_r7[7] - (uint)(puVar16[1] < unaff_r7[8]),_FUN_0c55da6c,0);
      }
      FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
      iVar4 = FUN_0c67e758(uVar7,0,0x15180,0);
      iVar5 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],0xfffeae80,0xffffffff);
      uVar7 = iVar4 + iVar5;
      iVar4 = (int)(0x5b - uVar7) / (int)unaff_r11;
      if (-1 < iVar4) {
        uVar9 = *unaff_r10;
        unaff_r7[6] = uVar9;
        if (unaff_r11 != 0) {
          if (0x2f < unaff_r7[5]) {
            uVar15 = 0;
            iVar5 = uVar9 + uVar7 * 2 + 0x51;
LAB_0c55dadc:
            uVar9 = unaff_r7[9];
            if (uVar9 == 0) goto code_r0x0c55dae4;
            if ((int)unaff_r11 <= (int)uVar9) {
              uVar9 = unaff_r11;
            }
            unaff_r7[5] = unaff_r11 * 2;
            uVar10 = unaff_r7[6];
            do {
              unaff_r7[6] = iVar5 + 1;
              iVar8 = 0;
              unaff_r7[9] = uVar15;
              uVar15 = uVar7;
              do {
                if (((((int)uVar15 < iVar19) || (iVar3 < (int)uVar15)) && (uVar10 != 0)) &&
                   (uVar15 < 0x5b)) {
                  uVar11 = unaff_r7[6];
                  *(undefined1 *)(iVar5 + iVar8 * 2) = 1;
                  *(undefined1 *)(uVar11 + iVar8 * 2) = 1;
                }
                iVar8 = iVar8 + 1;
                uVar15 = uVar15 + 1;
              } while (iVar8 < (int)uVar9);
              uVar15 = unaff_r7[9] + 1;
              iVar5 = iVar5 + unaff_r7[5];
              uVar7 = uVar7 + unaff_r11;
            } while (iVar4 + 1U != uVar15);
            goto LAB_0c55daee;
          }
          if (unaff_r11 < 0x14) {
            uVar15 = unaff_r7[9];
            uVar10 = 0;
            uVar9 = uVar15;
            if ((int)unaff_r11 <= (int)uVar15) {
              uVar9 = unaff_r11;
            }
            uVar11 = iVar4 + 1;
LAB_0c55e5f0:
            if (uVar15 != 0) {
              unaff_r7[5] = uVar11;
              do {
                iVar5 = 0;
                unaff_r7[9] = uVar15;
                iVar4 = unaff_r7[6] + uVar7 * 2;
                uVar15 = uVar7;
                do {
                  if (((int)uVar15 < iVar19) || (iVar3 < (int)uVar15)) {
                    if (iVar5 < 10) {
                      if (((unaff_r7[6] != 0) && (uVar15 < 0x5b)) &&
                         ((*(undefined1 *)(iVar4 + 0x52) = 1, iVar5 != 5 ||
                          (uVar11 = unaff_r7[9], *(undefined1 *)(iVar4 + 0x51) = 2, 5 < (int)uVar11)
                          ))) goto LAB_0c55e68a;
                    }
                    else if (((iVar5 < (int)unaff_r7[9]) && (unaff_r7[6] != 0)) && (uVar15 < 0x5b))
                    {
LAB_0c55e68a:
                      *(undefined1 *)(iVar4 + 0x51) = 1;
                      *(undefined1 *)(iVar4 + 0x52) = 1;
                    }
                  }
                  iVar5 = iVar5 + 1;
                  uVar15 = uVar15 + 1;
                  iVar4 = iVar4 + 2;
                } while (iVar5 < (int)uVar9);
                uVar15 = unaff_r7[9];
                if (iVar5 < (int)unaff_r11) goto code_r0x0c55e6a6;
                uVar10 = uVar10 + 1;
                uVar7 = uVar7 + unaff_r11;
                if (unaff_r7[5] == uVar10) goto LAB_0c55daee;
              } while( true );
            }
            iVar5 = 0;
            goto LAB_0c55e5f4;
          }
          if (uVar9 != 0) {
            uVar15 = 0;
            uVar9 = unaff_r7[9];
            if ((int)unaff_r11 <= (int)unaff_r7[9]) {
              uVar9 = unaff_r11;
            }
            unaff_r7[5] = iVar4 + 1;
            iVar4 = unaff_r11 - 0xe;
            unaff_r7[4] = unaff_r11 - 0x13;
            do {
              if (unaff_r7[9] != 0) {
                do {
                  iVar8 = 0;
                  iVar5 = unaff_r7[6] + uVar7 * 2;
                  uVar10 = uVar7;
                  do {
                    if (((int)uVar10 < iVar19) || (iVar3 < (int)uVar10)) {
                      if (((int)(unaff_r11 - 10) < iVar8) || (iVar8 < (int)unaff_r7[4])) {
                        if (iVar4 == iVar8) {
                          if (uVar10 < 0x5b) {
                            *(undefined1 *)(iVar5 + 0x51) = 2;
                            *(undefined1 *)(iVar5 + 0x52) = 1;
                            uVar11 = unaff_r7[9];
                            goto joined_r0x0c55e528;
                          }
                        }
                        else if (uVar10 < 0x5b) {
LAB_0c55e230:
                          *(undefined1 *)(iVar5 + 0x51) = 1;
                          *(undefined1 *)(iVar5 + 0x52) = 1;
                        }
                      }
                      else if (uVar10 < 0x5b) {
                        *(undefined1 *)(iVar5 + 0x51) = 3;
                        *(undefined1 *)(iVar5 + 0x52) = 1;
                        if (iVar4 == iVar8) {
                          *(undefined1 *)(iVar5 + 0x51) = 2;
                          uVar11 = unaff_r7[9];
joined_r0x0c55e528:
                          if (iVar4 < (int)uVar11) goto LAB_0c55e230;
                        }
                        else if (iVar8 < (int)unaff_r7[9]) goto LAB_0c55e230;
                      }
                    }
                    iVar8 = iVar8 + 1;
                    uVar10 = uVar10 + 1;
                    iVar5 = iVar5 + 2;
                  } while (iVar8 < (int)uVar9);
                  if (iVar8 < (int)unaff_r11) goto LAB_0c55e1a4;
                  uVar15 = uVar15 + 1;
                  uVar7 = uVar7 + unaff_r11;
                  if (unaff_r7[5] == uVar15) goto LAB_0c55daee;
                } while( true );
              }
              iVar8 = 0;
LAB_0c55e1a4:
              uVar10 = iVar8 + uVar7;
              iVar5 = unaff_r7[6] + uVar10 * 2;
              do {
                if (((int)uVar10 < iVar19) || (iVar3 < (int)uVar10)) {
                  if (((int)(unaff_r11 - 10) < iVar8) || (iVar8 < (int)unaff_r7[4])) {
                    if ((iVar8 == iVar4) && (uVar10 < 0x5b)) {
                      *(undefined1 *)(iVar5 + 0x51) = 2;
                      *(undefined1 *)(iVar5 + 0x52) = 1;
                      goto LAB_0c55e1d4;
                    }
                  }
                  else if (uVar10 < 0x5b) {
                    *(undefined1 *)(iVar5 + 0x51) = 3;
                    *(undefined1 *)(iVar5 + 0x52) = 1;
                    if (iVar8 == iVar4) {
                      *(undefined1 *)(iVar5 + 0x51) = 2;
                    }
LAB_0c55e1d4:
                    if (iVar8 < (int)unaff_r7[9]) {
                      *(undefined1 *)(iVar5 + 0x51) = 1;
                      *(undefined1 *)(iVar5 + 0x52) = 1;
                    }
                  }
                }
                iVar8 = iVar8 + 1;
                uVar10 = uVar10 + 1;
                iVar5 = iVar5 + 2;
              } while (iVar8 < (int)unaff_r11);
              uVar15 = uVar15 + 1;
              uVar7 = uVar7 + unaff_r11;
            } while (unaff_r7[5] != uVar15);
          }
        }
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  uVar7 = *unaff_r10;
  if ((uVar7 == 0) || (*(char *)(uVar7 + 2) == '\0')) goto LAB_0c55d590;
  uVar9 = *(uint *)(uVar7 + 0x48);
  if ((uVar9 == 0) || ((*(char *)(uVar7 + 0x45) == '\0' || (*(char *)(uVar7 + 0x44) == '\0')))) {
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(uVar7 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar15 = *(uint *)(uVar7 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar16 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar16 = (uint *)0x0;
    uVar10 = 0;
    do {
      iVar19 = uVar10 * 0x14;
      iVar3 = uVar10 * 0x14;
      uVar10 = uVar10 + 1 & 0xff;
      if (*(char *)(iVar19 + 0x2011cd4d) == '\0') {
        if (uVar15 < *(uint *)(iVar19 + 0x2011cd40)) break;
        puVar16 = (uint *)(iVar3 + 0x2011cd40);
      }
    } while ((int)uVar10 < iRam2011ccec);
    if (puVar16 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar9 = *puVar16;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar11 = (uint)*(byte *)(uVar7 + 0x45) * 0x15180;
  uVar10 = 0;
  do {
    uVar13 = uVar10;
    uVar12 = uVar9;
    uVar9 = uVar11 + uVar12;
    uVar10 = uVar13 + CARRY4(uVar11,uVar12);
  } while ((int)(uint)(uVar15 < uVar9) <= (int)-uVar10);
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0x28,0,0x48);
  unaff_r7[0x2a] = uVar12;
  unaff_r7[0x2b] = uVar13;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  if ((puVar16 == (uint *)0x0) || (uVar13 != 0 || uVar12 != *puVar16)) {
    uVar9 = (*(byte *)(uVar7 + 0x44) - 1) * 0x15180;
    unaff_r7[9] = uVar9 + uVar12;
    unaff_r7[6] = uVar13 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
  }
  else {
    unaff_r7[6] = 0;
    unaff_r7[9] = puVar16[1];
  }
  *(undefined1 *)(unaff_r7 + 0x2e) = 1;
  uVar9 = (uint)*(byte *)(uVar7 + 0x45);
  if (uVar9 - 0xc < 8) {
    iVar19 = 0;
    unaff_r7[5] = uVar12 + 0xbdd80;
    unaff_r7[0x30] = uVar12;
    unaff_r7[0x31] = uVar13;
    unaff_r7[2] = uVar13;
    unaff_r7[3] = uVar12;
    uVar10 = 0x69780;
    unaff_r7[4] = uVar13 + (0xfff4227f < uVar12);
  }
  else if (uVar9 - 0x14 < 0x28) {
    uVar11 = (uVar9 - 0x13) * 0x15180;
    uVar10 = uVar11 + uVar12;
    uVar11 = uVar13 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar12);
    unaff_r7[0x30] = uVar10;
    unaff_r7[0x31] = uVar11;
    unaff_r7[2] = uVar11;
    unaff_r7[3] = uVar10;
    unaff_r7[5] = uVar10 + 0xbdd80;
    unaff_r7[4] = uVar11 + (0xfff4227f < uVar10);
LAB_0c55dc36:
    uVar10 = (uVar9 - 0xe) * 0x15180;
    iVar19 = (int)uVar10 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar10 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar9 = (uint)*(byte *)(uVar7 + 0x45);
    unaff_r7[3] = uVar12 - 0x15180;
    unaff_r7[0x30] = uVar12 - 0x15180;
    uVar11 = uVar13 - (uVar12 < 0x15180);
    unaff_r7[5] = uVar12 + 0xa8c00;
    unaff_r7[2] = uVar11;
    unaff_r7[0x31] = uVar11;
    unaff_r7[4] = uVar13 + (0xfff573ff < uVar12);
    if (uVar9 - 0xc < 8) {
      iVar19 = 0;
      uVar10 = 0x69780;
    }
    else {
      if (uVar9 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar19 = -1;
    }
  }
  uVar11 = uVar12 + uVar10;
  uVar18 = uVar13 + iVar19 + (uint)CARRY4(uVar12,uVar10);
  uVar10 = unaff_r7[6];
  uVar9 = unaff_r7[4];
  unaff_r7[0x36] = uVar11;
  unaff_r7[0x37] = uVar18;
  if ((int)((uVar10 - uVar9) - (uint)(unaff_r7[9] < unaff_r7[5])) < 0 ==
      (SBORROW4(uVar10,uVar9) != SBORROW4(uVar10 - uVar9,(uint)(unaff_r7[9] < unaff_r7[5])))) {
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  }
  else {
    uVar10 = unaff_r7[9];
    uVar9 = unaff_r7[6];
    uVar17 = unaff_r7[2];
    if ((int)((uVar9 - uVar17) - (uint)(uVar10 < unaff_r7[3])) < 0 ==
        (SBORROW4(uVar9,uVar17) != SBORROW4(uVar9 - uVar17,(uint)(uVar10 < unaff_r7[3])))) {
      bVar20 = CARRY4(uVar10,_FUN_0c55e100);
      uVar10 = uVar10 + _FUN_0c55e100;
      unaff_r7[3] = uVar10;
      unaff_r7[0x30] = uVar10;
      uVar9 = uVar9 + bVar20;
      unaff_r7[2] = uVar9;
      unaff_r7[0x31] = uVar9;
    }
  }
  uVar6 = _FUN_0c55ddc8;
  uVar10 = 1;
  uVar9 = unaff_r7[6];
  *(bool *)(unaff_r7 + 0x34) =
       (int)((uVar9 - uVar18) - (uint)(unaff_r7[9] < uVar11)) < 0 !=
       (SBORROW4(uVar9,uVar18) != SBORROW4(uVar9 - uVar18,(uint)(unaff_r7[9] < uVar11)));
  FUN_0c130d20(6,uVar6,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar13 < (int)(uint)(uVar15 < uVar12)) {
    uVar10 = 0;
  }
  else {
    if ((char)unaff_r7[0x2e] != '\0') {
      if ((int)-unaff_r7[0x31] < (int)(uint)(uVar15 < unaff_r7[0x30])) goto FUN_0c55dce8;
      uVar10 = 2;
    }
    uVar9 = unaff_r7[6];
    if (((int)((uVar9 - uVar18) - (uint)(unaff_r7[9] < uVar11)) < 0 !=
         (SBORROW4(uVar9,uVar18) != SBORROW4(uVar9 - uVar18,(uint)(unaff_r7[9] < uVar11)))) &&
       ((int)(uint)(uVar15 < uVar11) <= (int)-uVar18)) {
      uVar10 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(uVar7 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
  iVar19 = 0;
  uVar9 = uVar7;
  do {
    uVar11 = uVar10 - (((uint)((ulonglong)uVar10 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar10 / 3);
    uVar12 = uVar11 & 0xff;
    uVar15 = unaff_r7[uVar12 * 6 + 0x28];
    *(char *)(uVar9 + 0x129) = (char)uVar15;
    if ((char)uVar15 == '\0') {
      *(undefined1 *)(uVar7 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(uVar7 + 0x45);
      if (uVar12 == 1) {
        *(undefined1 *)(uVar9 + 0x128) = 3;
        iVar3 = (uint)bVar1 - (uint)*(byte *)(uVar7 + 0x44);
        if (((uint)*(byte *)(uVar7 + 0x44) < (uint)bVar1) && (7 < iVar3)) {
          uVar15 = _FUN_0c55e7e8;
          if (iVar3 < 0x12) {
            uVar15 = _FUN_0c55e100 * (iVar3 + -7) - 0x15180;
          }
        }
        else {
          uVar15 = 0xfffeae80;
        }
        unaff_r7[9] = iVar3 - 0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar2 = (short)(uVar10 / 3);
        uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar7 + 0x45) * (int)sVar2;
        uVar13 = unaff_r7[0x30];
        uVar11 = unaff_r7[0x31];
        iVar4 = (int)uVar12 >> 0x1f;
        unaff_r7[0xe] = uVar12 + uVar13 + uVar15;
        unaff_r7[0xf] =
             iVar4 + uVar11 + CARRY4(uVar12,uVar13) + (uint)CARRY4(uVar12 + uVar13,uVar15);
        if (uVar10 == 1) {
          unaff_r7[0xc] = uVar13;
          unaff_r7[0xd] = uVar11;
        }
        else {
          if (*(char *)(uVar7 + 0x128) == '\x01') {
            iVar4 = *(int *)(uVar7 + 0x120);
          }
          else {
            iVar4 = 0;
          }
          if (*(char *)(uVar7 + 0x144) == '\x01') {
            iVar4 = *(int *)(uVar7 + 0x13c);
          }
          if (*(char *)(uVar7 + 0x160) == '\x01') {
            iVar4 = *(int *)(uVar7 + 0x158);
          }
          if ((int)unaff_r7[9] < 1) {
            iVar3 = *(int *)(uVar7 + 0x4c) + 0x15180;
          }
          else {
            iVar3 = _FUN_0c55e100 * (iVar3 + -0x12) + *(int *)(uVar7 + 0x4c);
          }
          unaff_r7[0xc] = _FUN_0c55e100 * iVar4 + iVar3;
          unaff_r7[0xd] = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar7 + 0x45) * (int)sVar2;
          uVar13 = unaff_r7[0xc];
          uVar11 = unaff_r7[0xd];
          iVar4 = (int)uVar12 >> 0x1f;
        }
        uVar15 = unaff_r7[5] + uVar12;
        uVar12 = unaff_r7[4] + iVar4 + (uint)CARRY4(unaff_r7[5],uVar12);
      }
      else {
        if (uVar12 == 2) {
          uVar18 = 0xfffeae80;
          *(char *)(uVar9 + 0x128) = (char)uVar11;
        }
        else {
          *(undefined1 *)(uVar9 + 0x128) = 1;
          uVar18 = (uint)*(byte *)(uVar7 + 0x44) * 0x15180 - 0x15180;
        }
        uVar15 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar10 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(uVar7 + 0x45) * 0x15180;
        uVar13 = uVar15 + unaff_r7[uVar12 * 6 + 0x2a];
        uVar11 = unaff_r7[uVar12 * 6 + 0x2b] +
                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,unaff_r7[uVar12 * 6 + 0x2a]);
        unaff_r7[0xc] = uVar13;
        unaff_r7[0xd] = uVar11;
        uVar15 = uVar18 + uVar13;
        uVar12 = uVar11 + CARRY4(uVar18,uVar13);
      }
      uVar18 = _FUN_0c55e100;
      uVar17 = *(uint *)(uVar7 + 0x4c);
      unaff_r7[0xe] = uVar15;
      unaff_r7[0xf] = uVar12;
      uVar6 = FUN_0c67e758(uVar13 - uVar17,uVar11 - (uVar13 < uVar17),uVar18,0);
      uVar11 = _FUN_0c55e100;
      *(undefined4 *)(uVar9 + 0x124) = uVar6;
      uVar6 = FUN_0c67e758(uVar15 - uVar17,uVar12 - (uVar15 < uVar17),uVar11,0);
      *(undefined4 *)(uVar9 + 0x120) = uVar6;
      FUN_0c134a70(unaff_r7 + 0xc,unaff_r7 + 0x1c);
      *(uint *)(uVar9 + 0x110) = unaff_r7[0x20] + 1;
      *(uint *)(uVar9 + 0x114) = unaff_r7[0x1f];
      FUN_0c134a70(unaff_r7 + 0xe,unaff_r7 + 0x1c);
      *(uint *)(uVar9 + 0x118) = unaff_r7[0x20] + 1;
      *(uint *)(uVar9 + 0x11c) = unaff_r7[0x1f];
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar19 = iVar19 + 1;
    uVar10 = uVar10 + 1 & 0xff;
    uVar9 = uVar9 + 0x1c;
  } while (iVar19 != 3);
LAB_0c55d590:
  FUN_0c55c584(unaff_r7[8],unaff_r7[7]);
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55e0d2:
  iVar4 = iVar4 + 1;
  iVar3 = iVar3 + unaff_r11;
  if (iVar4 == iVar19 + 1) goto LAB_0c55daee;
  goto LAB_0c55e0ca;
code_r0x0c55dae4:
  uVar15 = uVar15 + 1;
  iVar5 = iVar5 + unaff_r11 * 2;
  uVar7 = uVar7 + unaff_r11;
  if (uVar15 == iVar4 + 1U) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  uVar11 = unaff_r7[5];
LAB_0c55e5f4:
  uVar12 = iVar5 + uVar7;
  iVar4 = unaff_r7[6] + uVar12 * 2;
  unaff_r7[9] = uVar9;
LAB_0c55e628:
  do {
    if (((int)uVar12 < iVar19) || (iVar3 < (int)uVar12)) {
      if (iVar5 < 10) {
        if ((unaff_r7[6] != 0) && (uVar12 < 0x5b)) {
          *(undefined1 *)(iVar4 + 0x51) = 3;
          *(undefined1 *)(iVar4 + 0x52) = 1;
          if ((iVar5 == 5) && (*(undefined1 *)(iVar4 + 0x51) = 2, 5 < (int)uVar15)) {
            *(undefined1 *)(iVar4 + 0x51) = 1;
            iVar5 = 6;
            uVar12 = uVar12 + 1;
            iVar4 = iVar4 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar5 = iVar5 + 1;
        uVar12 = uVar12 + 1;
        iVar4 = iVar4 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar5 < (int)uVar15) && (unaff_r7[6] != 0)) && (uVar12 < 0x5b)) {
        *(undefined1 *)(iVar4 + 0x51) = 1;
        *(undefined1 *)(iVar4 + 0x52) = 1;
      }
    }
    iVar5 = iVar5 + 1;
    uVar12 = uVar12 + 1;
    iVar4 = iVar4 + 2;
  } while (iVar5 < (int)unaff_r11);
  uVar10 = uVar10 + 1;
  uVar9 = unaff_r7[9];
  uVar7 = uVar7 + unaff_r11;
  if (uVar11 == uVar10) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
}


