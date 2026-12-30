// FUN_0c55e054 @ 0xc55e054  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e054(undefined4 param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar17;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar18;
  uint *unaff_r10;
  uint uVar19;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar20;
  
code_r0x0c55e054:
  if ((bool)in_CY && !(bool)in_ZR) {
    if (((int)unaff_r7[3] < 0) || (uVar14 = *unaff_r10, uVar14 == 0)) goto LAB_0c55d92e;
  }
  else {
    if (unaff_r7[4] < 8) {
      iVar3 = 5;
    }
    else {
      iVar3 = unaff_r11 - 0xe;
    }
    uVar14 = *unaff_r10;
    uVar9 = iVar3 + -5 + param_2;
    if (uVar14 == 0) goto LAB_0c55d92e;
    if (uVar9 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x51) = 3;
      *(undefined1 *)(iVar4 + 0x52) = 0;
    }
    if (uVar9 + 1 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x53) = 3;
      *(undefined1 *)(iVar4 + 0x54) = 0;
    }
    if (uVar9 + 2 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x55) = 3;
      *(undefined1 *)(iVar4 + 0x56) = 0;
    }
    if (uVar9 + 3 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x57) = 3;
      *(undefined1 *)(iVar4 + 0x58) = 0;
    }
    if (uVar9 + 4 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x59) = 3;
      *(undefined1 *)(iVar4 + 0x5a) = 0;
    }
    if (uVar9 + 5 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x5b) = 3;
      *(undefined1 *)(iVar4 + 0x5c) = 0;
    }
    if (uVar9 + 6 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x5d) = 3;
      *(undefined1 *)(iVar4 + 0x5e) = 0;
    }
    *unaff_r7 = uVar9 + 8;
    if (uVar9 + 7 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x5f) = 3;
      *(undefined1 *)(iVar4 + 0x60) = 0;
    }
    unaff_r7[1] = uVar9 + 9;
    if (*unaff_r7 < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 0x61) = 3;
      *(undefined1 *)(iVar4 + 0x62) = 0;
    }
    if (unaff_r7[1] < 0x5b) {
      iVar4 = uVar14 + uVar9 * 2;
      *(undefined1 *)(iVar4 + 99) = 3;
      *(undefined1 *)(iVar4 + 100) = 0;
    }
    if ((uint)(param_2 + iVar3) < 0x5b) {
      iVar3 = uVar14 + (param_2 + iVar3) * 2;
      *(undefined1 *)(iVar3 + 0x51) = 2;
      *(undefined1 *)(iVar3 + 0x52) = 0;
    }
    if ((int)unaff_r7[3] < 0) goto LAB_0c55d92e;
  }
LAB_0c55dece:
  iVar4 = uVar14 + param_2 * 2;
  iVar3 = 0;
  uVar14 = unaff_r7[3];
  do {
    if ((uint)(param_2 + iVar3) < 0x5b) {
      *(undefined1 *)(iVar4 + 0x51 + iVar3 * 2) = 1;
      *(undefined1 *)(iVar4 + 0x52 + iVar3 * 2) = 0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 <= (int)uVar14);
  while (uVar14 = unaff_r7[6], unaff_r7[6] = uVar14 - 1, iVar3 = unaff_r4, uVar14 - 1 != 0xffffffff)
  {
    while( true ) {
      unaff_r4 = iVar3 + -0x14;
      uVar14 = *(uint *)(iVar3 + -0x20);
      uVar9 = *(uint *)(iVar3 + -0x1c);
      FUN_0c130d20(6,0x2cbd687c,0x2cbd6454,0x2cd36da4);
      iVar3 = FUN_0c67e758(unaff_r5 - uVar14,unaff_r6 - (uint)(unaff_r5 < uVar14),_FUN_0c55da6c,0);
      iVar4 = FUN_0c67e758(unaff_r5 - uVar9,unaff_r6 - (uint)(unaff_r5 < uVar9),_FUN_0c55da6c,0);
      FUN_0c130d20(6,uRam0c55da70,0x2cbd6454,0x2cd36da4);
      param_2 = 0x2d - iVar3;
      if ((int)(unaff_r11 + param_2) < 0) break;
      unaff_r7[3] = iVar3 - iVar4;
      if (unaff_r7[6] == 0) {
        in_CY = 0x2e < unaff_r7[5];
        in_ZR = unaff_r7[5] == 0x2f;
        goto code_r0x0c55e054;
      }
      if ((-1 < (int)unaff_r7[3]) && (uVar14 = *unaff_r10, uVar14 != 0)) goto LAB_0c55dece;
      unaff_r7[6] = unaff_r7[6] - 1;
      iVar3 = unaff_r4;
    }
  }
  goto LAB_0c55d92e;
code_r0x0c55e0d2:
  iVar5 = iVar5 + 1;
  iVar4 = iVar4 + unaff_r11;
  if (iVar5 == iVar3 + 1) goto LAB_0c55daee;
  goto LAB_0c55e0ca;
code_r0x0c55dae4:
  uVar16 = uVar16 + 1;
  iVar6 = iVar6 + unaff_r11 * 2;
  uVar14 = uVar14 + unaff_r11;
  if (uVar16 == iVar5 + 1U) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  uVar11 = unaff_r7[5];
LAB_0c55e5f4:
  uVar12 = iVar6 + uVar14;
  iVar5 = unaff_r7[6] + uVar12 * 2;
  unaff_r7[9] = uVar9;
LAB_0c55e628:
  do {
    if (((int)uVar12 < iVar3) || (iVar4 < (int)uVar12)) {
      if (iVar6 < 10) {
        if ((unaff_r7[6] != 0) && (uVar12 < 0x5b)) {
          *(undefined1 *)(iVar5 + 0x51) = 3;
          *(undefined1 *)(iVar5 + 0x52) = 1;
          if ((iVar6 == 5) && (*(undefined1 *)(iVar5 + 0x51) = 2, 5 < (int)uVar16)) {
            *(undefined1 *)(iVar5 + 0x51) = 1;
            iVar6 = 6;
            uVar12 = uVar12 + 1;
            iVar5 = iVar5 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar6 = iVar6 + 1;
        uVar12 = uVar12 + 1;
        iVar5 = iVar5 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar6 < (int)uVar16) && (unaff_r7[6] != 0)) && (uVar12 < 0x5b)) {
        *(undefined1 *)(iVar5 + 0x51) = 1;
        *(undefined1 *)(iVar5 + 0x52) = 1;
      }
    }
    iVar6 = iVar6 + 1;
    uVar12 = uVar12 + 1;
    iVar5 = iVar5 + 2;
  } while (iVar6 < (int)unaff_r11);
  uVar10 = uVar10 + 1;
  uVar9 = unaff_r7[9];
  uVar14 = uVar14 + unaff_r11;
  if (uVar11 == uVar10) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
LAB_0c55d92e:
  uVar14 = *(uint *)(unaff_r7[2] + 0x48);
  if (*(char *)(unaff_r7[2] + 1) == '\0') {
    uVar14 = _FUN_0c55da6c * unaff_r11 + uVar14;
  }
  if ((int)(uint)(unaff_r5 + 0x3ca500 < uVar14) <= (int)(unaff_r6 + (uint)(0xffc35aff < unaff_r5)))
  {
    if ((int)-unaff_r7[7] < (int)(uint)(uVar14 < unaff_r7[8])) {
      iVar3 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],_FUN_0c55e100,0);
      iVar4 = FUN_0c67e758(uVar14,0,0xfffeae80,0xffffffff);
      uVar14 = (iVar3 + iVar4) - unaff_r11 * ((iVar3 + iVar4) / (int)unaff_r11);
      iVar3 = (int)(uVar14 + 0x5b) / (int)unaff_r11;
      if ((-1 < iVar3) && (uVar9 = *unaff_r10, unaff_r11 != 0)) {
        if (0x2f < unaff_r7[5]) {
          iVar5 = 0;
          iVar4 = -uVar14;
LAB_0c55e0ca:
          uVar14 = unaff_r7[9];
          if (uVar14 == 0) goto code_r0x0c55e0d2;
          if ((int)unaff_r11 <= (int)uVar14) {
            uVar14 = unaff_r11;
          }
          do {
            iVar8 = 0;
            iVar6 = uVar9 + iVar4 * 2;
            if (uVar9 == 0) {
              do {
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar14);
            }
            else {
              while( true ) {
                uVar16 = iVar8 + iVar4;
                iVar8 = iVar8 + 1;
                if (uVar16 < 0x5b) {
                  *(undefined1 *)(iVar6 + 0x51) = 1;
                  *(undefined1 *)(iVar6 + 0x52) = 1;
                }
                if ((int)uVar14 <= iVar8) break;
                iVar6 = iVar6 + 2;
              }
            }
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + unaff_r11;
          } while (iVar5 != iVar3 + 1);
          goto LAB_0c55daee;
        }
        if (unaff_r11 < 0x14) {
          iVar4 = -uVar14;
          iVar6 = 0;
          iVar5 = 0;
          uVar16 = unaff_r7[9];
          unaff_r7[9] = uVar14;
          do {
            iVar15 = 0;
            iVar8 = uVar9 + iVar4 * 2;
            while (uVar9 != 0) {
LAB_0c55e71a:
              if (0x5a < (uint)(iVar15 + iVar4)) {
joined_r0x0c55e788:
                if (iVar15 == 9) goto LAB_0c55e740;
                iVar15 = iVar15 + 1;
                iVar8 = iVar8 + 2;
                goto LAB_0c55e71a;
              }
              *(undefined1 *)(iVar8 + 0x51) = 3;
              *(undefined1 *)(iVar8 + 0x52) = 1;
              if (iVar15 != 5) {
                if (iVar15 < (int)uVar16) {
                  *(undefined1 *)(iVar8 + 0x51) = 1;
                }
                goto joined_r0x0c55e788;
              }
              *(undefined1 *)(iVar8 + 0x51) = 2;
              if ((int)uVar16 < 6) {
                iVar15 = 6;
                iVar8 = iVar8 + 2;
                goto LAB_0c55e71a;
              }
              *(undefined1 *)(iVar8 + 0x51) = 1;
              iVar15 = 6;
              iVar8 = iVar8 + 2;
            }
            do {
              iVar15 = iVar15 + 1;
            } while (iVar15 != 10);
LAB_0c55e740:
            uVar14 = 10;
            iVar8 = uVar9 + ((iVar6 - unaff_r7[9]) + 10) * 2;
            do {
              if ((((int)uVar14 < (int)uVar16) && (uVar9 != 0)) && (uVar14 + iVar4 < 0x5b)) {
                *(undefined1 *)(iVar8 + 0x51) = 1;
                *(undefined1 *)(iVar8 + 0x52) = 1;
              }
              uVar14 = uVar14 + 1;
              iVar8 = iVar8 + 2;
            } while (unaff_r11 != uVar14);
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + unaff_r11;
            iVar4 = iVar4 + unaff_r11;
          } while (iVar3 + 1 != iVar5);
        }
        else if (uVar9 != 0) {
          uVar16 = 0;
          unaff_r7[5] = iVar3 + 1;
          iVar3 = unaff_r11 - 1;
          if ((int)(unaff_r11 - 10) <= (int)(unaff_r11 - 1)) {
            iVar3 = unaff_r11 - 10;
          }
          uVar10 = -uVar14;
          unaff_r7[4] = uVar14;
          uVar14 = 0;
          uVar11 = unaff_r7[9];
          unaff_r7[9] = uVar9;
          iVar4 = unaff_r11 - 0xe;
          unaff_r7[6] = 0;
          do {
            iVar6 = 0;
            iVar5 = unaff_r7[9] + uVar10 * 2;
            uVar9 = uVar10;
            do {
              if (iVar6 < (int)(unaff_r11 - 0x13)) {
                if (iVar4 == iVar6) {
                  if (uVar9 < 0x5b) {
                    *(undefined1 *)(iVar5 + 0x51) = 2;
                    *(undefined1 *)(iVar5 + 0x52) = 1;
                    iVar8 = iVar4;
                    goto joined_r0x0c55e8a8;
                  }
                }
                else if ((iVar6 < (int)uVar11) && (uVar9 < 0x5b)) goto LAB_0c55e302;
              }
              else if (uVar9 < 0x5b) {
                *(undefined1 *)(iVar5 + 0x51) = 3;
                *(undefined1 *)(iVar5 + 0x52) = 1;
                iVar8 = iVar6;
                if (iVar4 == iVar6) {
                  *(undefined1 *)(iVar5 + 0x51) = 2;
                  iVar8 = iVar4;
                }
joined_r0x0c55e8a8:
                if (iVar8 < (int)uVar11) {
LAB_0c55e302:
                  *(undefined1 *)(iVar5 + 0x51) = 1;
                  *(undefined1 *)(iVar5 + 0x52) = 1;
                }
              }
              iVar6 = iVar6 + 1;
              iVar5 = iVar5 + 2;
              uVar9 = uVar9 + 1;
            } while (iVar6 <= iVar3);
            if (iVar6 < (int)unaff_r11) {
              uVar9 = (unaff_r7[6] + iVar6) - unaff_r7[4];
              iVar5 = unaff_r7[9] + ((uVar14 - unaff_r7[4]) + iVar6) * 2;
              do {
                if (iVar6 == iVar4) {
                  if (uVar9 < 0x5b) {
                    *(undefined1 *)(iVar5 + 0x51) = 2;
                    *(undefined1 *)(iVar5 + 0x52) = 1;
                    if (iVar6 < (int)uVar11) goto LAB_0c55e33e;
                  }
                }
                else if ((iVar6 < (int)uVar11) && (uVar9 < 0x5b)) {
LAB_0c55e33e:
                  *(undefined1 *)(iVar5 + 0x51) = 1;
                  *(undefined1 *)(iVar5 + 0x52) = 1;
                }
                iVar6 = iVar6 + 1;
                iVar5 = iVar5 + 2;
                uVar9 = uVar9 + 1;
              } while (iVar6 < (int)unaff_r11);
            }
            uVar16 = uVar16 + 1;
            uVar14 = uVar14 + unaff_r11;
            uVar10 = uVar10 + unaff_r11;
            if (uVar16 == unaff_r7[5]) break;
            unaff_r7[6] = uVar14;
          } while( true );
        }
      }
    }
    else {
      if (iRam2011ccec < 1) {
LAB_0c55e6ea:
        iVar4 = -1;
        iVar3 = -1;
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
        iVar3 = FUN_0c67e758(*puVar17 - unaff_r7[8],-unaff_r7[7] - (uint)(*puVar17 < unaff_r7[8]),
                             _FUN_0c55da6c,0);
        iVar4 = FUN_0c67e758(puVar17[1] - unaff_r7[8],
                             -unaff_r7[7] - (uint)(puVar17[1] < unaff_r7[8]),_FUN_0c55da6c,0);
      }
      FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
      iVar5 = FUN_0c67e758(uVar14,0,0x15180,0);
      iVar6 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],0xfffeae80,0xffffffff);
      uVar14 = iVar5 + iVar6;
      iVar5 = (int)(0x5b - uVar14) / (int)unaff_r11;
      if (-1 < iVar5) {
        uVar9 = *unaff_r10;
        unaff_r7[6] = uVar9;
        if (unaff_r11 != 0) {
          if (0x2f < unaff_r7[5]) {
            uVar16 = 0;
            iVar6 = uVar9 + uVar14 * 2 + 0x51;
LAB_0c55dadc:
            uVar9 = unaff_r7[9];
            if (uVar9 == 0) goto code_r0x0c55dae4;
            if ((int)unaff_r11 <= (int)uVar9) {
              uVar9 = unaff_r11;
            }
            unaff_r7[5] = unaff_r11 * 2;
            uVar10 = unaff_r7[6];
            do {
              unaff_r7[6] = iVar6 + 1;
              iVar8 = 0;
              unaff_r7[9] = uVar16;
              uVar16 = uVar14;
              do {
                if (((((int)uVar16 < iVar3) || (iVar4 < (int)uVar16)) && (uVar10 != 0)) &&
                   (uVar16 < 0x5b)) {
                  uVar11 = unaff_r7[6];
                  *(undefined1 *)(iVar6 + iVar8 * 2) = 1;
                  *(undefined1 *)(uVar11 + iVar8 * 2) = 1;
                }
                iVar8 = iVar8 + 1;
                uVar16 = uVar16 + 1;
              } while (iVar8 < (int)uVar9);
              uVar16 = unaff_r7[9] + 1;
              iVar6 = iVar6 + unaff_r7[5];
              uVar14 = uVar14 + unaff_r11;
            } while (iVar5 + 1U != uVar16);
            goto LAB_0c55daee;
          }
          if (unaff_r11 < 0x14) {
            uVar16 = unaff_r7[9];
            uVar10 = 0;
            uVar9 = uVar16;
            if ((int)unaff_r11 <= (int)uVar16) {
              uVar9 = unaff_r11;
            }
            uVar11 = iVar5 + 1;
LAB_0c55e5f0:
            if (uVar16 != 0) {
              unaff_r7[5] = uVar11;
              do {
                iVar6 = 0;
                unaff_r7[9] = uVar16;
                iVar5 = unaff_r7[6] + uVar14 * 2;
                uVar16 = uVar14;
                do {
                  if (((int)uVar16 < iVar3) || (iVar4 < (int)uVar16)) {
                    if (iVar6 < 10) {
                      if (((unaff_r7[6] != 0) && (uVar16 < 0x5b)) &&
                         ((*(undefined1 *)(iVar5 + 0x52) = 1, iVar6 != 5 ||
                          (uVar11 = unaff_r7[9], *(undefined1 *)(iVar5 + 0x51) = 2, 5 < (int)uVar11)
                          ))) goto LAB_0c55e68a;
                    }
                    else if (((iVar6 < (int)unaff_r7[9]) && (unaff_r7[6] != 0)) && (uVar16 < 0x5b))
                    {
LAB_0c55e68a:
                      *(undefined1 *)(iVar5 + 0x51) = 1;
                      *(undefined1 *)(iVar5 + 0x52) = 1;
                    }
                  }
                  iVar6 = iVar6 + 1;
                  uVar16 = uVar16 + 1;
                  iVar5 = iVar5 + 2;
                } while (iVar6 < (int)uVar9);
                uVar16 = unaff_r7[9];
                if (iVar6 < (int)unaff_r11) goto code_r0x0c55e6a6;
                uVar10 = uVar10 + 1;
                uVar14 = uVar14 + unaff_r11;
                if (unaff_r7[5] == uVar10) goto LAB_0c55daee;
              } while( true );
            }
            iVar6 = 0;
            goto LAB_0c55e5f4;
          }
          if (uVar9 != 0) {
            uVar16 = 0;
            uVar9 = unaff_r7[9];
            if ((int)unaff_r11 <= (int)unaff_r7[9]) {
              uVar9 = unaff_r11;
            }
            unaff_r7[5] = iVar5 + 1;
            iVar5 = unaff_r11 - 0xe;
            unaff_r7[4] = unaff_r11 - 0x13;
            do {
              if (unaff_r7[9] != 0) {
                do {
                  iVar8 = 0;
                  iVar6 = unaff_r7[6] + uVar14 * 2;
                  uVar10 = uVar14;
                  do {
                    if (((int)uVar10 < iVar3) || (iVar4 < (int)uVar10)) {
                      if (((int)(unaff_r11 - 10) < iVar8) || (iVar8 < (int)unaff_r7[4])) {
                        if (iVar5 == iVar8) {
                          if (uVar10 < 0x5b) {
                            *(undefined1 *)(iVar6 + 0x51) = 2;
                            *(undefined1 *)(iVar6 + 0x52) = 1;
                            uVar11 = unaff_r7[9];
                            goto joined_r0x0c55e528;
                          }
                        }
                        else if (uVar10 < 0x5b) {
LAB_0c55e230:
                          *(undefined1 *)(iVar6 + 0x51) = 1;
                          *(undefined1 *)(iVar6 + 0x52) = 1;
                        }
                      }
                      else if (uVar10 < 0x5b) {
                        *(undefined1 *)(iVar6 + 0x51) = 3;
                        *(undefined1 *)(iVar6 + 0x52) = 1;
                        if (iVar5 == iVar8) {
                          *(undefined1 *)(iVar6 + 0x51) = 2;
                          uVar11 = unaff_r7[9];
joined_r0x0c55e528:
                          if (iVar5 < (int)uVar11) goto LAB_0c55e230;
                        }
                        else if (iVar8 < (int)unaff_r7[9]) goto LAB_0c55e230;
                      }
                    }
                    iVar8 = iVar8 + 1;
                    uVar10 = uVar10 + 1;
                    iVar6 = iVar6 + 2;
                  } while (iVar8 < (int)uVar9);
                  if (iVar8 < (int)unaff_r11) goto LAB_0c55e1a4;
                  uVar16 = uVar16 + 1;
                  uVar14 = uVar14 + unaff_r11;
                  if (unaff_r7[5] == uVar16) goto LAB_0c55daee;
                } while( true );
              }
              iVar8 = 0;
LAB_0c55e1a4:
              uVar10 = iVar8 + uVar14;
              iVar6 = unaff_r7[6] + uVar10 * 2;
              do {
                if (((int)uVar10 < iVar3) || (iVar4 < (int)uVar10)) {
                  if (((int)(unaff_r11 - 10) < iVar8) || (iVar8 < (int)unaff_r7[4])) {
                    if ((iVar8 == iVar5) && (uVar10 < 0x5b)) {
                      *(undefined1 *)(iVar6 + 0x51) = 2;
                      *(undefined1 *)(iVar6 + 0x52) = 1;
                      goto LAB_0c55e1d4;
                    }
                  }
                  else if (uVar10 < 0x5b) {
                    *(undefined1 *)(iVar6 + 0x51) = 3;
                    *(undefined1 *)(iVar6 + 0x52) = 1;
                    if (iVar8 == iVar5) {
                      *(undefined1 *)(iVar6 + 0x51) = 2;
                    }
LAB_0c55e1d4:
                    if (iVar8 < (int)unaff_r7[9]) {
                      *(undefined1 *)(iVar6 + 0x51) = 1;
                      *(undefined1 *)(iVar6 + 0x52) = 1;
                    }
                  }
                }
                iVar8 = iVar8 + 1;
                uVar10 = uVar10 + 1;
                iVar6 = iVar6 + 2;
              } while (iVar8 < (int)unaff_r11);
              uVar16 = uVar16 + 1;
              uVar14 = uVar14 + unaff_r11;
            } while (unaff_r7[5] != uVar16);
          }
        }
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  uVar14 = *unaff_r10;
  if ((uVar14 == 0) || (*(char *)(uVar14 + 2) == '\0')) goto LAB_0c55d590;
  uVar9 = *(uint *)(uVar14 + 0x48);
  if ((uVar9 == 0) || ((*(char *)(uVar14 + 0x45) == '\0' || (*(char *)(uVar14 + 0x44) == '\0')))) {
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(uVar14 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar16 = *(uint *)(uVar14 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar17 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar17 = (uint *)0x0;
    uVar10 = 0;
    do {
      iVar3 = uVar10 * 0x14;
      iVar4 = uVar10 * 0x14;
      uVar10 = uVar10 + 1 & 0xff;
      if (*(char *)(iVar3 + 0x2011cd4d) == '\0') {
        if (uVar16 < *(uint *)(iVar3 + 0x2011cd40)) break;
        puVar17 = (uint *)(iVar4 + 0x2011cd40);
      }
    } while ((int)uVar10 < iRam2011ccec);
    if (puVar17 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar9 = *puVar17;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar11 = (uint)*(byte *)(uVar14 + 0x45) * 0x15180;
  uVar10 = 0;
  do {
    uVar13 = uVar10;
    uVar12 = uVar9;
    uVar9 = uVar11 + uVar12;
    uVar10 = uVar13 + CARRY4(uVar11,uVar12);
  } while ((int)(uint)(uVar16 < uVar9) <= (int)-uVar10);
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0x28,0,0x48);
  unaff_r7[0x2a] = uVar12;
  unaff_r7[0x2b] = uVar13;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  if ((puVar17 == (uint *)0x0) || (uVar13 != 0 || uVar12 != *puVar17)) {
    uVar9 = (*(byte *)(uVar14 + 0x44) - 1) * 0x15180;
    unaff_r7[9] = uVar9 + uVar12;
    unaff_r7[6] = uVar13 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar12);
  }
  else {
    unaff_r7[6] = 0;
    unaff_r7[9] = puVar17[1];
  }
  *(undefined1 *)(unaff_r7 + 0x2e) = 1;
  uVar9 = (uint)*(byte *)(uVar14 + 0x45);
  if (uVar9 - 0xc < 8) {
    iVar3 = 0;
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
    iVar3 = (int)uVar10 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar10 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar9 = (uint)*(byte *)(uVar14 + 0x45);
    unaff_r7[3] = uVar12 - 0x15180;
    unaff_r7[0x30] = uVar12 - 0x15180;
    uVar11 = uVar13 - (uVar12 < 0x15180);
    unaff_r7[5] = uVar12 + 0xa8c00;
    unaff_r7[2] = uVar11;
    unaff_r7[0x31] = uVar11;
    unaff_r7[4] = uVar13 + (0xfff573ff < uVar12);
    if (uVar9 - 0xc < 8) {
      iVar3 = 0;
      uVar10 = 0x69780;
    }
    else {
      if (uVar9 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar3 = -1;
    }
  }
  uVar11 = uVar12 + uVar10;
  uVar19 = uVar13 + iVar3 + (uint)CARRY4(uVar12,uVar10);
  uVar10 = unaff_r7[6];
  uVar9 = unaff_r7[4];
  unaff_r7[0x36] = uVar11;
  unaff_r7[0x37] = uVar19;
  if ((int)((uVar10 - uVar9) - (uint)(unaff_r7[9] < unaff_r7[5])) < 0 ==
      (SBORROW4(uVar10,uVar9) != SBORROW4(uVar10 - uVar9,(uint)(unaff_r7[9] < unaff_r7[5])))) {
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  }
  else {
    uVar10 = unaff_r7[9];
    uVar9 = unaff_r7[6];
    uVar18 = unaff_r7[2];
    if ((int)((uVar9 - uVar18) - (uint)(uVar10 < unaff_r7[3])) < 0 ==
        (SBORROW4(uVar9,uVar18) != SBORROW4(uVar9 - uVar18,(uint)(uVar10 < unaff_r7[3])))) {
      bVar20 = CARRY4(uVar10,_FUN_0c55e100);
      uVar10 = uVar10 + _FUN_0c55e100;
      unaff_r7[3] = uVar10;
      unaff_r7[0x30] = uVar10;
      uVar9 = uVar9 + bVar20;
      unaff_r7[2] = uVar9;
      unaff_r7[0x31] = uVar9;
    }
  }
  uVar7 = _FUN_0c55ddc8;
  uVar10 = 1;
  uVar9 = unaff_r7[6];
  *(bool *)(unaff_r7 + 0x34) =
       (int)((uVar9 - uVar19) - (uint)(unaff_r7[9] < uVar11)) < 0 !=
       (SBORROW4(uVar9,uVar19) != SBORROW4(uVar9 - uVar19,(uint)(unaff_r7[9] < uVar11)));
  FUN_0c130d20(6,uVar7,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar13 < (int)(uint)(uVar16 < uVar12)) {
    uVar10 = 0;
  }
  else {
    if ((char)unaff_r7[0x2e] != '\0') {
      if ((int)-unaff_r7[0x31] < (int)(uint)(uVar16 < unaff_r7[0x30])) goto FUN_0c55dce8;
      uVar10 = 2;
    }
    uVar9 = unaff_r7[6];
    if (((int)((uVar9 - uVar19) - (uint)(unaff_r7[9] < uVar11)) < 0 !=
         (SBORROW4(uVar9,uVar19) != SBORROW4(uVar9 - uVar19,(uint)(unaff_r7[9] < uVar11)))) &&
       ((int)(uint)(uVar16 < uVar11) <= (int)-uVar19)) {
      uVar10 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(uVar14 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
  iVar3 = 0;
  uVar9 = uVar14;
  do {
    uVar11 = uVar10 - (((uint)((ulonglong)uVar10 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar10 / 3);
    uVar12 = uVar11 & 0xff;
    uVar16 = unaff_r7[uVar12 * 6 + 0x28];
    *(char *)(uVar9 + 0x129) = (char)uVar16;
    if ((char)uVar16 == '\0') {
      *(undefined1 *)(uVar14 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(uVar14 + 0x45);
      if (uVar12 == 1) {
        *(undefined1 *)(uVar9 + 0x128) = 3;
        iVar4 = (uint)bVar1 - (uint)*(byte *)(uVar14 + 0x44);
        if (((uint)*(byte *)(uVar14 + 0x44) < (uint)bVar1) && (7 < iVar4)) {
          uVar16 = _FUN_0c55e7e8;
          if (iVar4 < 0x12) {
            uVar16 = _FUN_0c55e100 * (iVar4 + -7) - 0x15180;
          }
        }
        else {
          uVar16 = 0xfffeae80;
        }
        unaff_r7[9] = iVar4 - 0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar2 = (short)(uVar10 / 3);
        uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar14 + 0x45) * (int)sVar2;
        uVar13 = unaff_r7[0x30];
        uVar11 = unaff_r7[0x31];
        iVar5 = (int)uVar12 >> 0x1f;
        unaff_r7[0xe] = uVar12 + uVar13 + uVar16;
        unaff_r7[0xf] =
             iVar5 + uVar11 + CARRY4(uVar12,uVar13) + (uint)CARRY4(uVar12 + uVar13,uVar16);
        if (uVar10 == 1) {
          unaff_r7[0xc] = uVar13;
          unaff_r7[0xd] = uVar11;
        }
        else {
          if (*(char *)(uVar14 + 0x128) == '\x01') {
            iVar5 = *(int *)(uVar14 + 0x120);
          }
          else {
            iVar5 = 0;
          }
          if (*(char *)(uVar14 + 0x144) == '\x01') {
            iVar5 = *(int *)(uVar14 + 0x13c);
          }
          if (*(char *)(uVar14 + 0x160) == '\x01') {
            iVar5 = *(int *)(uVar14 + 0x158);
          }
          if ((int)unaff_r7[9] < 1) {
            iVar4 = *(int *)(uVar14 + 0x4c) + 0x15180;
          }
          else {
            iVar4 = _FUN_0c55e100 * (iVar4 + -0x12) + *(int *)(uVar14 + 0x4c);
          }
          unaff_r7[0xc] = _FUN_0c55e100 * iVar5 + iVar4;
          unaff_r7[0xd] = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar14 + 0x45) * (int)sVar2;
          uVar13 = unaff_r7[0xc];
          uVar11 = unaff_r7[0xd];
          iVar5 = (int)uVar12 >> 0x1f;
        }
        uVar16 = unaff_r7[5] + uVar12;
        uVar12 = unaff_r7[4] + iVar5 + (uint)CARRY4(unaff_r7[5],uVar12);
      }
      else {
        if (uVar12 == 2) {
          uVar19 = 0xfffeae80;
          *(char *)(uVar9 + 0x128) = (char)uVar11;
        }
        else {
          *(undefined1 *)(uVar9 + 0x128) = 1;
          uVar19 = (uint)*(byte *)(uVar14 + 0x44) * 0x15180 - 0x15180;
        }
        uVar16 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar10 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(uVar14 + 0x45) * 0x15180;
        uVar13 = uVar16 + unaff_r7[uVar12 * 6 + 0x2a];
        uVar11 = unaff_r7[uVar12 * 6 + 0x2b] +
                 ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,unaff_r7[uVar12 * 6 + 0x2a]);
        unaff_r7[0xc] = uVar13;
        unaff_r7[0xd] = uVar11;
        uVar16 = uVar19 + uVar13;
        uVar12 = uVar11 + CARRY4(uVar19,uVar13);
      }
      uVar19 = _FUN_0c55e100;
      uVar18 = *(uint *)(uVar14 + 0x4c);
      unaff_r7[0xe] = uVar16;
      unaff_r7[0xf] = uVar12;
      uVar7 = FUN_0c67e758(uVar13 - uVar18,uVar11 - (uVar13 < uVar18),uVar19,0);
      uVar11 = _FUN_0c55e100;
      *(undefined4 *)(uVar9 + 0x124) = uVar7;
      uVar7 = FUN_0c67e758(uVar16 - uVar18,uVar12 - (uVar16 < uVar18),uVar11,0);
      *(undefined4 *)(uVar9 + 0x120) = uVar7;
      FUN_0c134a70(unaff_r7 + 0xc,unaff_r7 + 0x1c);
      *(uint *)(uVar9 + 0x110) = unaff_r7[0x20] + 1;
      *(uint *)(uVar9 + 0x114) = unaff_r7[0x1f];
      FUN_0c134a70(unaff_r7 + 0xe,unaff_r7 + 0x1c);
      *(uint *)(uVar9 + 0x118) = unaff_r7[0x20] + 1;
      *(uint *)(uVar9 + 0x11c) = unaff_r7[0x1f];
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar3 = iVar3 + 1;
    uVar10 = uVar10 + 1 & 0xff;
    uVar9 = uVar9 + 0x1c;
  } while (iVar3 != 3);
LAB_0c55d590:
  FUN_0c55c584(unaff_r7[8],unaff_r7[7]);
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


