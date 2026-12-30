// FUN_0c55e100 @ 0xc55e100  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e100(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 unaff_r4;
  int iVar13;
  uint unaff_r5;
  uint *puVar14;
  int unaff_r6;
  int iVar15;
  uint *unaff_r7;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *unaff_r10;
  uint uVar19;
  uint unaff_r11;
  undefined4 in_lr;
  bool bVar20;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  
  *(int *)(param_1 + unaff_r6) = param_1;
  *(undefined4 *)(param_3 + 0x44) = unaff_r4;
  iVar13 = *(int *)(*(byte *)(*(int *)(param_1 + 0x30) + 6) + 0x28);
  iVar15 = VectorTableLookup(*(undefined4 *)(param_4 + 0x2c),in_lr,2);
LAB_0c55e12c:
  unaff_r7[6] = unaff_r7[6] - 1;
  iVar5 = iVar13;
LAB_0c55d8b4:
  iVar13 = iVar5 + -0x14;
  uVar16 = *(uint *)(iVar5 + -0x20);
  uVar17 = *(uint *)(iVar5 + -0x1c);
  uStack0000000c = 0;
  uStack00000004 = 0;
  uStack00000000 = uVar16;
  uStack00000008 = uVar17;
  FUN_0c130d20(6,0x2cbd687c,0x2cbd6454,0x2cd36da4);
  uVar16 = FUN_0c67e758(unaff_r5 - uVar16,iVar15 - (uint)(unaff_r5 < uVar16),_FUN_0c55da6c,0);
  uVar17 = FUN_0c67e758(unaff_r5 - uVar17,iVar15 - (uint)(unaff_r5 < uVar17),_FUN_0c55da6c,0);
  uStack00000000 = uVar16;
  uStack00000004 = uVar17;
  FUN_0c130d20(6,uRam0c55da70,0x2cbd6454,0x2cd36da4);
  iVar5 = 0x2d - uVar16;
  if ((int)(unaff_r11 + iVar5) < 0) goto LAB_0c55d922;
  unaff_r7[3] = uVar16 - uVar17;
  if (unaff_r7[6] == 0) {
    if (unaff_r7[5] < 0x30) {
      if (unaff_r7[4] < 8) {
        iVar4 = 5;
      }
      else {
        iVar4 = unaff_r11 - 0xe;
      }
      uVar17 = *unaff_r10;
      uVar16 = iVar4 + -5 + iVar5;
      if (uVar17 != 0) {
        if (uVar16 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x51) = 3;
          *(undefined1 *)(iVar11 + 0x52) = 0;
        }
        if (uVar16 + 1 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x53) = 3;
          *(undefined1 *)(iVar11 + 0x54) = 0;
        }
        if (uVar16 + 2 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x55) = 3;
          *(undefined1 *)(iVar11 + 0x56) = 0;
        }
        if (uVar16 + 3 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x57) = 3;
          *(undefined1 *)(iVar11 + 0x58) = 0;
        }
        if (uVar16 + 4 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x59) = 3;
          *(undefined1 *)(iVar11 + 0x5a) = 0;
        }
        if (uVar16 + 5 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x5b) = 3;
          *(undefined1 *)(iVar11 + 0x5c) = 0;
        }
        if (uVar16 + 6 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x5d) = 3;
          *(undefined1 *)(iVar11 + 0x5e) = 0;
        }
        *unaff_r7 = uVar16 + 8;
        if (uVar16 + 7 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x5f) = 3;
          *(undefined1 *)(iVar11 + 0x60) = 0;
        }
        unaff_r7[1] = uVar16 + 9;
        if (*unaff_r7 < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 0x61) = 3;
          *(undefined1 *)(iVar11 + 0x62) = 0;
        }
        if (unaff_r7[1] < 0x5b) {
          iVar11 = uVar17 + uVar16 * 2;
          *(undefined1 *)(iVar11 + 99) = 3;
          *(undefined1 *)(iVar11 + 100) = 0;
        }
        if ((uint)(iVar5 + iVar4) < 0x5b) {
          iVar4 = uVar17 + (iVar5 + iVar4) * 2;
          *(undefined1 *)(iVar4 + 0x51) = 2;
          *(undefined1 *)(iVar4 + 0x52) = 0;
        }
        if (-1 < (int)unaff_r7[3]) goto LAB_0c55dece;
      }
    }
    else if ((-1 < (int)unaff_r7[3]) && (uVar17 = *unaff_r10, uVar17 != 0)) goto LAB_0c55dece;
    goto LAB_0c55d92e;
  }
  if ((-1 < (int)unaff_r7[3]) && (uVar17 = *unaff_r10, uVar17 != 0)) {
LAB_0c55dece:
    iVar11 = uVar17 + iVar5 * 2;
    iVar4 = 0;
    uVar16 = unaff_r7[3];
    do {
      if ((uint)(iVar5 + iVar4) < 0x5b) {
        *(undefined1 *)(iVar11 + 0x51 + iVar4 * 2) = 1;
        *(undefined1 *)(iVar11 + 0x52 + iVar4 * 2) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= (int)uVar16);
    goto LAB_0c55d922;
  }
  goto LAB_0c55e12c;
LAB_0c55d922:
  uVar16 = unaff_r7[6];
  unaff_r7[6] = uVar16 - 1;
  iVar5 = iVar13;
  if (uVar16 - 1 != 0xffffffff) goto LAB_0c55d8b4;
LAB_0c55d92e:
  uVar16 = *(uint *)(unaff_r7[2] + 0x48);
  if (*(char *)(unaff_r7[2] + 1) == '\0') {
    uVar16 = _FUN_0c55da6c * unaff_r11 + uVar16;
  }
  if ((int)(iVar15 + (uint)(0xffc35aff < unaff_r5)) < (int)(uint)(unaff_r5 + 0x3ca500 < uVar16))
  goto LAB_0c55daee;
  if ((int)-unaff_r7[7] < (int)(uint)(uVar16 < unaff_r7[8])) {
    iVar13 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],_FUN_0c55e100,0);
    iVar15 = FUN_0c67e758(uVar16,0,0xfffeae80,0xffffffff);
    uVar16 = (iVar13 + iVar15) - unaff_r11 * ((iVar13 + iVar15) / (int)unaff_r11);
    iVar13 = (int)(uVar16 + 0x5b) / (int)unaff_r11;
    if ((iVar13 < 0) || (uVar17 = *unaff_r10, unaff_r11 == 0)) goto LAB_0c55daee;
    if (0x2f < unaff_r7[5]) {
      iVar5 = 0;
      iVar15 = -uVar16;
      goto LAB_0c55e0ca;
    }
    if (unaff_r11 < 0x14) {
      iVar15 = -uVar16;
      iVar4 = 0;
      iVar5 = 0;
      uVar2 = unaff_r7[9];
      unaff_r7[9] = uVar16;
      goto LAB_0c55e712;
    }
    if (uVar17 == 0) goto LAB_0c55daee;
    uVar2 = 0;
    unaff_r7[5] = iVar13 + 1;
    iVar13 = unaff_r11 - 1;
    if ((int)(unaff_r11 - 10) <= (int)(unaff_r11 - 1)) {
      iVar13 = unaff_r11 - 10;
    }
    uVar6 = -uVar16;
    unaff_r7[4] = uVar16;
    uVar16 = 0;
    uVar12 = unaff_r7[9];
    unaff_r7[9] = uVar17;
    iVar15 = unaff_r11 - 0xe;
    unaff_r7[6] = 0;
    goto LAB_0c55e2d6;
  }
  if (iRam2011ccec < 1) {
LAB_0c55e6ea:
    uVar2 = 0xffffffff;
    uVar17 = 0xffffffff;
  }
  else {
    if (cRam2011cd4d == '\0') {
      if (iRam2011ccec == 1) {
        puVar14 = (uint *)0x2011cd40;
      }
      else {
        if (cRam2011cd61 == '\0') goto LAB_0c55d984;
        if (iRam2011ccec == 2) {
          puVar14 = (uint *)0x2011cd40;
        }
        else {
          if (cRam2011cd75 == '\0') goto LAB_0c55d996;
          puVar14 = (uint *)0x2011cd40;
          if (iRam2011ccec != 3) goto LAB_0c55e55c;
        }
      }
    }
    else {
      if (iRam2011ccec == 1) goto LAB_0c55e6ea;
      if (cRam2011cd61 == '\0') {
LAB_0c55d984:
        if (2 < iRam2011ccec) {
          if (cRam2011cd75 == '\0') goto LAB_0c55d996;
          if (iRam2011ccec != 3) {
            if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
            puVar14 = (uint *)0x2011cd54;
            if (iRam2011ccec != 4) goto LAB_0c55e56e;
            goto LAB_0c55da18;
          }
        }
        puVar14 = (uint *)0x2011cd54;
      }
      else {
        if (iRam2011ccec == 2) goto LAB_0c55e6ea;
        if (cRam2011cd75 == '\0') {
LAB_0c55d996:
          if (3 < iRam2011ccec) {
            if (cRam2011cd89 == '\0') goto LAB_0c55d9a8;
            if (iRam2011ccec != 4) {
              if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
              puVar14 = (uint *)0x2011cd68;
              if (iRam2011ccec != 5) goto LAB_0c55e580;
              goto LAB_0c55da18;
            }
          }
          puVar14 = (uint *)0x2011cd68;
        }
        else {
          if (iRam2011ccec == 3) goto LAB_0c55e6ea;
          puVar14 = (uint *)0x0;
LAB_0c55e55c:
          if (cRam2011cd89 == '\0') {
LAB_0c55d9a8:
            if (4 < iRam2011ccec) {
              if (cRam2011cd9d == '\0') goto LAB_0c55d9ba;
              if (iRam2011ccec != 5) {
                if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                puVar14 = (uint *)0x2011cd7c;
                if (iRam2011ccec != 6) goto LAB_0c55e592;
                goto LAB_0c55da18;
              }
            }
            puVar14 = (uint *)0x2011cd7c;
          }
          else {
            if (iRam2011ccec != 4) {
LAB_0c55e56e:
              if (cRam2011cd9d == '\0') {
LAB_0c55d9ba:
                if (5 < iRam2011ccec) {
                  if (cRam2011cdb1 == '\0') goto LAB_0c55d9cc;
                  if (iRam2011ccec != 6) {
                    if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                    puVar14 = (uint *)0x2011cd90;
                    if (iRam2011ccec != 7) goto LAB_0c55e5a4;
                    goto LAB_0c55da18;
                  }
                }
                puVar14 = (uint *)0x2011cd90;
                goto LAB_0c55da18;
              }
              if (iRam2011ccec != 5) {
LAB_0c55e580:
                if (cRam2011cdb1 == '\0') {
LAB_0c55d9cc:
                  if (6 < iRam2011ccec) {
                    if (cRam2011cdc5 == '\0') goto LAB_0c55d9de;
                    if (iRam2011ccec != 7) {
                      if (cRam2011cdd9 == '\0') goto LAB_0c55d9f0;
                      puVar14 = (uint *)0x2011cda4;
                      if (iRam2011ccec != 8) goto LAB_0c55e5b6;
                      goto LAB_0c55da18;
                    }
                  }
                  puVar14 = (uint *)0x2011cda4;
                  goto LAB_0c55da18;
                }
                if (iRam2011ccec != 6) {
LAB_0c55e592:
                  if (cRam2011cdc5 == '\0') {
LAB_0c55d9de:
                    if (7 < iRam2011ccec) {
                      if (cRam2011cdd9 == '\0') goto LAB_0c55d9f0;
                      if (iRam2011ccec != 8) {
                        if (cRam2011cded == '\0') goto LAB_0c55da02;
                        puVar14 = (uint *)0x2011cdb8;
joined_r0x0c55e9b6:
                        if (iRam2011ccec != 9) {
LAB_0c55e5c8:
                          if (cRam2011ce01 != '\0') goto LAB_0c55e6e4;
                          puVar14 = (uint *)0x2011cdf4;
                        }
                        goto LAB_0c55da18;
                      }
                    }
                    puVar14 = (uint *)0x2011cdb8;
                    goto LAB_0c55da18;
                  }
                  if (iRam2011ccec != 7) {
LAB_0c55e5a4:
                    if (cRam2011cdd9 == '\0') {
LAB_0c55d9f0:
                      if (iRam2011ccec < 9) {
                        puVar14 = (uint *)0x2011cdcc;
                      }
                      else {
                        if (cRam2011cded != '\0') {
                          puVar14 = (uint *)0x2011cdcc;
                          goto joined_r0x0c55e9b6;
                        }
LAB_0c55da02:
                        if (iRam2011ccec < 10) {
                          puVar14 = (uint *)0x2011cde0;
                        }
                        else {
                          puVar14 = (uint *)0x2011cdf4;
                          if (cRam2011ce01 != '\0') {
                            puVar14 = (uint *)0x2011cde0;
                          }
                        }
                      }
                      goto LAB_0c55da18;
                    }
                    if (iRam2011ccec != 8) {
LAB_0c55e5b6:
                      if (cRam2011cded == '\0') goto LAB_0c55da02;
                      if (iRam2011ccec != 9) goto LAB_0c55e5c8;
                    }
                  }
                }
              }
            }
LAB_0c55e6e4:
            if (puVar14 == (uint *)0x0) goto LAB_0c55e6ea;
          }
        }
      }
    }
LAB_0c55da18:
    uVar17 = FUN_0c67e758(*puVar14 - unaff_r7[8],-unaff_r7[7] - (uint)(*puVar14 < unaff_r7[8]),
                          _FUN_0c55da6c,0);
    uVar2 = FUN_0c67e758(puVar14[1] - unaff_r7[8],-unaff_r7[7] - (uint)(puVar14[1] < unaff_r7[8]),
                         _FUN_0c55da6c,0);
  }
  uStack00000000 = uVar17;
  uStack00000004 = uVar2;
  FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
  iVar13 = FUN_0c67e758(uVar16,0,0x15180,0);
  iVar15 = FUN_0c67e758(unaff_r7[8],unaff_r7[7],0xfffeae80,0xffffffff);
  uVar16 = iVar13 + iVar15;
  iVar13 = (int)(0x5b - uVar16) / (int)unaff_r11;
  if (iVar13 < 0) goto LAB_0c55daee;
  uVar6 = *unaff_r10;
  unaff_r7[6] = uVar6;
  if (unaff_r11 == 0) goto LAB_0c55daee;
  if (0x2f < unaff_r7[5]) {
    uVar12 = 0;
    iVar15 = uVar6 + uVar16 * 2 + 0x51;
    goto LAB_0c55dadc;
  }
  if (unaff_r11 < 0x14) {
    uVar12 = unaff_r7[9];
    uVar7 = 0;
    uVar6 = uVar12;
    if ((int)unaff_r11 <= (int)uVar12) {
      uVar6 = unaff_r11;
    }
    uVar8 = iVar13 + 1;
    goto LAB_0c55e5f0;
  }
  if (uVar6 == 0) goto LAB_0c55daee;
  uVar12 = 0;
  uVar6 = unaff_r7[9];
  if ((int)unaff_r11 <= (int)unaff_r7[9]) {
    uVar6 = unaff_r11;
  }
  unaff_r7[5] = iVar13 + 1;
  iVar13 = unaff_r11 - 0xe;
  unaff_r7[4] = unaff_r11 - 0x13;
  goto LAB_0c55e19e;
LAB_0c55e0ca:
  uVar16 = unaff_r7[9];
  if (uVar16 == 0) goto code_r0x0c55e0d2;
  if ((int)unaff_r11 <= (int)uVar16) {
    uVar16 = unaff_r11;
  }
  do {
    iVar11 = 0;
    iVar4 = uVar17 + iVar15 * 2;
    if (uVar17 == 0) {
      do {
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)uVar16);
    }
    else {
      while( true ) {
        uVar2 = iVar11 + iVar15;
        iVar11 = iVar11 + 1;
        if (uVar2 < 0x5b) {
          *(undefined1 *)(iVar4 + 0x51) = 1;
          *(undefined1 *)(iVar4 + 0x52) = 1;
        }
        if ((int)uVar16 <= iVar11) break;
        iVar4 = iVar4 + 2;
      }
    }
    iVar5 = iVar5 + 1;
    iVar15 = iVar15 + unaff_r11;
  } while (iVar5 != iVar13 + 1);
  goto LAB_0c55daee;
code_r0x0c55e0d2:
  iVar5 = iVar5 + 1;
  iVar15 = iVar15 + unaff_r11;
  if (iVar5 == iVar13 + 1) goto LAB_0c55daee;
  goto LAB_0c55e0ca;
LAB_0c55e712:
  do {
    iVar10 = 0;
    iVar11 = uVar17 + iVar15 * 2;
    while (uVar17 != 0) {
LAB_0c55e71a:
      if (0x5a < (uint)(iVar10 + iVar15)) {
joined_r0x0c55e788:
        if (iVar10 == 9) goto LAB_0c55e740;
        iVar10 = iVar10 + 1;
        iVar11 = iVar11 + 2;
        goto LAB_0c55e71a;
      }
      *(undefined1 *)(iVar11 + 0x51) = 3;
      *(undefined1 *)(iVar11 + 0x52) = 1;
      if (iVar10 != 5) {
        if (iVar10 < (int)uVar2) {
          *(undefined1 *)(iVar11 + 0x51) = 1;
        }
        goto joined_r0x0c55e788;
      }
      *(undefined1 *)(iVar11 + 0x51) = 2;
      if ((int)uVar2 < 6) {
        iVar10 = 6;
        iVar11 = iVar11 + 2;
        goto LAB_0c55e71a;
      }
      *(undefined1 *)(iVar11 + 0x51) = 1;
      iVar10 = 6;
      iVar11 = iVar11 + 2;
    }
    do {
      iVar10 = iVar10 + 1;
    } while (iVar10 != 10);
LAB_0c55e740:
    uVar16 = 10;
    iVar11 = uVar17 + ((iVar4 - unaff_r7[9]) + 10) * 2;
    do {
      if ((((int)uVar16 < (int)uVar2) && (uVar17 != 0)) && (uVar16 + iVar15 < 0x5b)) {
        *(undefined1 *)(iVar11 + 0x51) = 1;
        *(undefined1 *)(iVar11 + 0x52) = 1;
      }
      uVar16 = uVar16 + 1;
      iVar11 = iVar11 + 2;
    } while (unaff_r11 != uVar16);
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + unaff_r11;
    iVar15 = iVar15 + unaff_r11;
  } while (iVar13 + 1 != iVar5);
  goto LAB_0c55daee;
LAB_0c55e2d6:
  iVar4 = 0;
  iVar5 = unaff_r7[9] + uVar6 * 2;
  uVar17 = uVar6;
  do {
    if (iVar4 < (int)(unaff_r11 - 0x13)) {
      if (iVar15 == iVar4) {
        if (uVar17 < 0x5b) {
          *(undefined1 *)(iVar5 + 0x51) = 2;
          *(undefined1 *)(iVar5 + 0x52) = 1;
          iVar11 = iVar15;
          goto joined_r0x0c55e8a8;
        }
      }
      else if ((iVar4 < (int)uVar12) && (uVar17 < 0x5b)) goto LAB_0c55e302;
    }
    else if (uVar17 < 0x5b) {
      *(undefined1 *)(iVar5 + 0x51) = 3;
      *(undefined1 *)(iVar5 + 0x52) = 1;
      iVar11 = iVar4;
      if (iVar15 == iVar4) {
        *(undefined1 *)(iVar5 + 0x51) = 2;
        iVar11 = iVar15;
      }
joined_r0x0c55e8a8:
      if (iVar11 < (int)uVar12) {
LAB_0c55e302:
        *(undefined1 *)(iVar5 + 0x51) = 1;
        *(undefined1 *)(iVar5 + 0x52) = 1;
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 2;
    uVar17 = uVar17 + 1;
  } while (iVar4 <= iVar13);
  if (iVar4 < (int)unaff_r11) {
    uVar17 = (unaff_r7[6] + iVar4) - unaff_r7[4];
    iVar5 = unaff_r7[9] + ((uVar16 - unaff_r7[4]) + iVar4) * 2;
    do {
      if (iVar4 == iVar15) {
        if (uVar17 < 0x5b) {
          *(undefined1 *)(iVar5 + 0x51) = 2;
          *(undefined1 *)(iVar5 + 0x52) = 1;
          if (iVar4 < (int)uVar12) goto LAB_0c55e33e;
        }
      }
      else if ((iVar4 < (int)uVar12) && (uVar17 < 0x5b)) {
LAB_0c55e33e:
        *(undefined1 *)(iVar5 + 0x51) = 1;
        *(undefined1 *)(iVar5 + 0x52) = 1;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 2;
      uVar17 = uVar17 + 1;
    } while (iVar4 < (int)unaff_r11);
  }
  uVar2 = uVar2 + 1;
  uVar16 = uVar16 + unaff_r11;
  uVar6 = uVar6 + unaff_r11;
  if (uVar2 == unaff_r7[5]) goto LAB_0c55daee;
  unaff_r7[6] = uVar16;
  goto LAB_0c55e2d6;
LAB_0c55dadc:
  uVar6 = unaff_r7[9];
  if (uVar6 == 0) goto code_r0x0c55dae4;
  if ((int)unaff_r11 <= (int)uVar6) {
    uVar6 = unaff_r11;
  }
  unaff_r7[5] = unaff_r11 * 2;
  uVar7 = unaff_r7[6];
  do {
    unaff_r7[6] = iVar15 + 1;
    iVar5 = 0;
    unaff_r7[9] = uVar12;
    uVar12 = uVar16;
    do {
      if (((((int)uVar12 < (int)uVar17) || ((int)uVar2 < (int)uVar12)) && (uVar7 != 0)) &&
         (uVar12 < 0x5b)) {
        uVar8 = unaff_r7[6];
        *(undefined1 *)(iVar15 + iVar5 * 2) = 1;
        *(undefined1 *)(uVar8 + iVar5 * 2) = 1;
      }
      iVar5 = iVar5 + 1;
      uVar12 = uVar12 + 1;
    } while (iVar5 < (int)uVar6);
    uVar12 = unaff_r7[9] + 1;
    iVar15 = iVar15 + unaff_r7[5];
    uVar16 = uVar16 + unaff_r11;
  } while (iVar13 + 1U != uVar12);
  goto LAB_0c55daee;
code_r0x0c55dae4:
  uVar12 = uVar12 + 1;
  iVar15 = iVar15 + unaff_r11 * 2;
  uVar16 = uVar16 + unaff_r11;
  if (uVar12 == iVar13 + 1U) goto LAB_0c55daee;
  goto LAB_0c55dadc;
LAB_0c55e5f0:
  if (uVar12 != 0) {
    unaff_r7[5] = uVar8;
    do {
      iVar15 = 0;
      unaff_r7[9] = uVar12;
      iVar13 = unaff_r7[6] + uVar16 * 2;
      uVar12 = uVar16;
      do {
        if (((int)uVar12 < (int)uVar17) || ((int)uVar2 < (int)uVar12)) {
          if (iVar15 < 10) {
            if (((unaff_r7[6] != 0) && (uVar12 < 0x5b)) &&
               ((*(undefined1 *)(iVar13 + 0x52) = 1, iVar15 != 5 ||
                (uVar8 = unaff_r7[9], *(undefined1 *)(iVar13 + 0x51) = 2, 5 < (int)uVar8))))
            goto LAB_0c55e68a;
          }
          else if (((iVar15 < (int)unaff_r7[9]) && (unaff_r7[6] != 0)) && (uVar12 < 0x5b)) {
LAB_0c55e68a:
            *(undefined1 *)(iVar13 + 0x51) = 1;
            *(undefined1 *)(iVar13 + 0x52) = 1;
          }
        }
        iVar15 = iVar15 + 1;
        uVar12 = uVar12 + 1;
        iVar13 = iVar13 + 2;
      } while (iVar15 < (int)uVar6);
      uVar12 = unaff_r7[9];
      if (iVar15 < (int)unaff_r11) goto code_r0x0c55e6a6;
      uVar7 = uVar7 + 1;
      uVar16 = uVar16 + unaff_r11;
      if (unaff_r7[5] == uVar7) goto LAB_0c55daee;
    } while( true );
  }
  iVar15 = 0;
  goto LAB_0c55e5f4;
code_r0x0c55e6a6:
  uVar8 = unaff_r7[5];
LAB_0c55e5f4:
  uVar19 = iVar15 + uVar16;
  iVar13 = unaff_r7[6] + uVar19 * 2;
  unaff_r7[9] = uVar6;
LAB_0c55e628:
  do {
    if (((int)uVar19 < (int)uVar17) || ((int)uVar2 < (int)uVar19)) {
      if (iVar15 < 10) {
        if ((unaff_r7[6] != 0) && (uVar19 < 0x5b)) {
          *(undefined1 *)(iVar13 + 0x51) = 3;
          *(undefined1 *)(iVar13 + 0x52) = 1;
          if ((iVar15 == 5) && (*(undefined1 *)(iVar13 + 0x51) = 2, 5 < (int)uVar12)) {
            *(undefined1 *)(iVar13 + 0x51) = 1;
            iVar15 = 6;
            uVar19 = uVar19 + 1;
            iVar13 = iVar13 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar15 = iVar15 + 1;
        uVar19 = uVar19 + 1;
        iVar13 = iVar13 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar15 < (int)uVar12) && (unaff_r7[6] != 0)) && (uVar19 < 0x5b)) {
        *(undefined1 *)(iVar13 + 0x51) = 1;
        *(undefined1 *)(iVar13 + 0x52) = 1;
      }
    }
    iVar15 = iVar15 + 1;
    uVar19 = uVar19 + 1;
    iVar13 = iVar13 + 2;
  } while (iVar15 < (int)unaff_r11);
  uVar7 = uVar7 + 1;
  uVar6 = unaff_r7[9];
  uVar16 = uVar16 + unaff_r11;
  if (uVar8 == uVar7) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
LAB_0c55e19e:
  do {
    if (unaff_r7[9] != 0) {
      do {
        iVar5 = 0;
        iVar15 = unaff_r7[6] + uVar16 * 2;
        uVar7 = uVar16;
        do {
          if (((int)uVar7 < (int)uVar17) || ((int)uVar2 < (int)uVar7)) {
            if (((int)(unaff_r11 - 10) < iVar5) || (iVar5 < (int)unaff_r7[4])) {
              if (iVar13 == iVar5) {
                if (uVar7 < 0x5b) {
                  *(undefined1 *)(iVar15 + 0x51) = 2;
                  *(undefined1 *)(iVar15 + 0x52) = 1;
                  uVar8 = unaff_r7[9];
                  goto joined_r0x0c55e528;
                }
              }
              else if (uVar7 < 0x5b) {
LAB_0c55e230:
                *(undefined1 *)(iVar15 + 0x51) = 1;
                *(undefined1 *)(iVar15 + 0x52) = 1;
              }
            }
            else if (uVar7 < 0x5b) {
              *(undefined1 *)(iVar15 + 0x51) = 3;
              *(undefined1 *)(iVar15 + 0x52) = 1;
              if (iVar13 == iVar5) {
                *(undefined1 *)(iVar15 + 0x51) = 2;
                uVar8 = unaff_r7[9];
joined_r0x0c55e528:
                if (iVar13 < (int)uVar8) goto LAB_0c55e230;
              }
              else if (iVar5 < (int)unaff_r7[9]) goto LAB_0c55e230;
            }
          }
          iVar5 = iVar5 + 1;
          uVar7 = uVar7 + 1;
          iVar15 = iVar15 + 2;
        } while (iVar5 < (int)uVar6);
        if (iVar5 < (int)unaff_r11) goto LAB_0c55e1a4;
        uVar12 = uVar12 + 1;
        uVar16 = uVar16 + unaff_r11;
        if (unaff_r7[5] == uVar12) goto LAB_0c55daee;
      } while( true );
    }
    iVar5 = 0;
LAB_0c55e1a4:
    uVar7 = iVar5 + uVar16;
    iVar15 = unaff_r7[6] + uVar7 * 2;
    do {
      if (((int)uVar7 < (int)uVar17) || ((int)uVar2 < (int)uVar7)) {
        if (((int)(unaff_r11 - 10) < iVar5) || (iVar5 < (int)unaff_r7[4])) {
          if ((iVar5 == iVar13) && (uVar7 < 0x5b)) {
            *(undefined1 *)(iVar15 + 0x51) = 2;
            *(undefined1 *)(iVar15 + 0x52) = 1;
            goto LAB_0c55e1d4;
          }
        }
        else if (uVar7 < 0x5b) {
          *(undefined1 *)(iVar15 + 0x51) = 3;
          *(undefined1 *)(iVar15 + 0x52) = 1;
          if (iVar5 == iVar13) {
            *(undefined1 *)(iVar15 + 0x51) = 2;
          }
LAB_0c55e1d4:
          if (iVar5 < (int)unaff_r7[9]) {
            *(undefined1 *)(iVar15 + 0x51) = 1;
            *(undefined1 *)(iVar15 + 0x52) = 1;
          }
        }
      }
      iVar5 = iVar5 + 1;
      uVar7 = uVar7 + 1;
      iVar15 = iVar15 + 2;
    } while (iVar5 < (int)unaff_r11);
    uVar12 = uVar12 + 1;
    uVar16 = uVar16 + unaff_r11;
  } while (unaff_r7[5] != uVar12);
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  uVar16 = *unaff_r10;
  if ((uVar16 == 0) || (*(char *)(uVar16 + 2) == '\0')) goto LAB_0c55d590;
  uVar17 = *(uint *)(uVar16 + 0x48);
  uStack00000000 = uVar17;
  if ((uVar17 == 0) || ((*(byte *)(uVar16 + 0x45) == 0 || (*(byte *)(uVar16 + 0x44) == 0)))) {
    uStack00000004 = 0;
    uStack00000008 = (uint)*(byte *)(uVar16 + 0x45);
    uStack0000000c = (uint)*(byte *)(uVar16 + 0x44);
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(uVar16 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar2 = *(uint *)(uVar16 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar14 = (uint *)0x0;
    uStack00000004 = 0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar14 = (uint *)0x0;
    uVar6 = 0;
    do {
      iVar13 = uVar6 * 0x14;
      iVar15 = uVar6 * 0x14;
      uVar6 = uVar6 + 1 & 0xff;
      if (*(char *)(iVar13 + 0x2011cd4d) == '\0') {
        if (uVar2 < *(uint *)(iVar13 + 0x2011cd40)) break;
        puVar14 = (uint *)(iVar15 + 0x2011cd40);
      }
    } while ((int)uVar6 < iRam2011ccec);
    if (puVar14 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar17 = *puVar14;
    uStack00000004 = 0;
    uStack00000000 = uVar17;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar12 = (uint)*(byte *)(uVar16 + 0x45) * 0x15180;
  uVar6 = 0;
  do {
    uVar8 = uVar6;
    uVar7 = uVar17;
    uVar17 = uVar12 + uVar7;
    uVar6 = uVar8 + CARRY4(uVar12,uVar7);
  } while ((int)(uint)(uVar2 < uVar17) <= (int)-uVar6);
  uStack00000000 = uVar7;
  uStack00000004 = uVar8;
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0x28,0,0x48);
  unaff_r7[0x2a] = uVar7;
  unaff_r7[0x2b] = uVar8;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  if ((puVar14 == (uint *)0x0) || (uVar8 != 0 || uVar7 != *puVar14)) {
    uVar17 = (*(byte *)(uVar16 + 0x44) - 1) * 0x15180;
    unaff_r7[9] = uVar17 + uVar7;
    unaff_r7[6] = uVar8 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar7);
  }
  else {
    unaff_r7[6] = 0;
    unaff_r7[9] = puVar14[1];
  }
  *(undefined1 *)(unaff_r7 + 0x2e) = 1;
  uVar17 = (uint)*(byte *)(uVar16 + 0x45);
  if (uVar17 - 0xc < 8) {
    iVar13 = 0;
    unaff_r7[5] = uVar7 + 0xbdd80;
    unaff_r7[0x30] = uVar7;
    unaff_r7[0x31] = uVar8;
    unaff_r7[2] = uVar8;
    unaff_r7[3] = uVar7;
    uVar6 = 0x69780;
    unaff_r7[4] = uVar8 + (0xfff4227f < uVar7);
  }
  else if (uVar17 - 0x14 < 0x28) {
    uVar12 = (uVar17 - 0x13) * 0x15180;
    uVar6 = uVar12 + uVar7;
    uVar12 = uVar8 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar7);
    unaff_r7[0x30] = uVar6;
    unaff_r7[0x31] = uVar12;
    unaff_r7[2] = uVar12;
    unaff_r7[3] = uVar6;
    unaff_r7[5] = uVar6 + 0xbdd80;
    unaff_r7[4] = uVar12 + (0xfff4227f < uVar6);
LAB_0c55dc36:
    uVar6 = (uVar17 - 0xe) * 0x15180;
    iVar13 = (int)uVar6 >> 0x1f;
  }
  else {
    uStack00000000 = uVar17;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar6 = 0xfffeae80;
    uStack00000000 = uVar17;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar17 = (uint)*(byte *)(uVar16 + 0x45);
    unaff_r7[3] = uVar7 - 0x15180;
    unaff_r7[0x30] = uVar7 - 0x15180;
    uVar12 = uVar8 - (uVar7 < 0x15180);
    unaff_r7[5] = uVar7 + 0xa8c00;
    unaff_r7[2] = uVar12;
    unaff_r7[0x31] = uVar12;
    unaff_r7[4] = uVar8 + (0xfff573ff < uVar7);
    if (uVar17 - 0xc < 8) {
      iVar13 = 0;
      uVar6 = 0x69780;
    }
    else {
      if (uVar17 - 0x14 < 0x28) goto LAB_0c55dc36;
      uStack00000000 = uVar17;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar13 = -1;
    }
  }
  uVar12 = uVar7 + uVar6;
  uVar19 = uVar8 + iVar13 + (uint)CARRY4(uVar7,uVar6);
  uVar6 = unaff_r7[6];
  uVar17 = unaff_r7[4];
  unaff_r7[0x36] = uVar12;
  unaff_r7[0x37] = uVar19;
  if ((int)((uVar6 - uVar17) - (uint)(unaff_r7[9] < unaff_r7[5])) < 0 ==
      (SBORROW4(uVar6,uVar17) != SBORROW4(uVar6 - uVar17,(uint)(unaff_r7[9] < unaff_r7[5])))) {
    *(undefined1 *)(unaff_r7 + 0x2e) = 0;
  }
  else {
    uVar6 = unaff_r7[9];
    uVar17 = unaff_r7[6];
    uVar9 = unaff_r7[2];
    if ((int)((uVar17 - uVar9) - (uint)(uVar6 < unaff_r7[3])) < 0 ==
        (SBORROW4(uVar17,uVar9) != SBORROW4(uVar17 - uVar9,(uint)(uVar6 < unaff_r7[3])))) {
      bVar20 = CARRY4(uVar6,_FUN_0c55e100);
      uVar6 = uVar6 + _FUN_0c55e100;
      unaff_r7[3] = uVar6;
      unaff_r7[0x30] = uVar6;
      uVar17 = uVar17 + bVar20;
      unaff_r7[2] = uVar17;
      unaff_r7[0x31] = uVar17;
    }
  }
  uVar3 = _FUN_0c55ddc8;
  uVar6 = 1;
  uVar17 = unaff_r7[6];
  *(bool *)(unaff_r7 + 0x34) =
       (int)((uVar17 - uVar19) - (uint)(unaff_r7[9] < uVar12)) < 0 !=
       (SBORROW4(uVar17,uVar19) != SBORROW4(uVar17 - uVar19,(uint)(unaff_r7[9] < uVar12)));
  uStack00000000 = 1;
  uStack00000008 = uVar7;
  uStack0000000c = uVar8;
  FUN_0c130d20(6,uVar3,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar8 < (int)(uint)(uVar2 < uVar7)) {
    uVar6 = 0;
  }
  else {
    if ((char)unaff_r7[0x2e] != '\0') {
      if ((int)-unaff_r7[0x31] < (int)(uint)(uVar2 < unaff_r7[0x30])) goto FUN_0c55dce8;
      uVar6 = 2;
    }
    uVar17 = unaff_r7[6];
    if (((int)((uVar17 - uVar19) - (uint)(unaff_r7[9] < uVar12)) < 0 !=
         (SBORROW4(uVar17,uVar19) != SBORROW4(uVar17 - uVar19,(uint)(unaff_r7[9] < uVar12)))) &&
       ((int)(uint)(uVar2 < uVar12) <= (int)-uVar19)) {
      uVar6 = 3;
    }
  }
FUN_0c55dce8:
  uStack00000000 = uVar6;
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(uVar16 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
  uVar2 = 0;
  uVar17 = uVar16;
  do {
    uVar7 = uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar6 / 3);
    uVar8 = uVar7 & 0xff;
    uVar12 = unaff_r7[uVar8 * 6 + 0x28];
    *(char *)(uVar17 + 0x129) = (char)uVar12;
    if ((char)uVar12 == '\0') {
      *(undefined1 *)(uVar16 + 0x164) = 0;
    }
    else {
      uVar12 = (uint)*(byte *)(uVar16 + 0x45);
      if (uVar8 == 1) {
        *(undefined1 *)(uVar17 + 0x128) = 3;
        uStack00000008 = (uint)*(byte *)(uVar16 + 0x44);
        iVar13 = uVar12 - uStack00000008;
        if ((uStack00000008 < uVar12) && (7 < iVar13)) {
          uVar7 = _FUN_0c55e7e8;
          if (iVar13 < 0x12) {
            uVar7 = _FUN_0c55e100 * (iVar13 + -7) - 0x15180;
          }
        }
        else {
          uVar7 = 0xfffeae80;
        }
        uStack00000000 = iVar13 - 0x11;
        unaff_r7[9] = uStack00000000;
        uStack00000004 = uVar12;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar1 = (short)(uVar6 / 3);
        uVar19 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * (int)sVar1;
        uVar9 = unaff_r7[0x30];
        uVar8 = unaff_r7[0x31];
        iVar15 = (int)uVar19 >> 0x1f;
        unaff_r7[0xe] = uVar19 + uVar9 + uVar7;
        uVar12 = iVar15 + uVar8 + CARRY4(uVar19,uVar9) + (uint)CARRY4(uVar19 + uVar9,uVar7);
        unaff_r7[0xf] = uVar12;
        if (uVar6 == 1) {
          unaff_r7[0xc] = uVar9;
          unaff_r7[0xd] = uVar8;
        }
        else {
          bVar20 = *(char *)(uVar16 + 0x128) != '\x01';
          if (bVar20) {
            uStack00000004 = 0;
          }
          else {
            uStack00000004 = *(uint *)(uVar16 + 0x120);
            uVar12 = *(uint *)(uVar16 + 0x124);
          }
          uStack00000000 = uVar12;
          if (bVar20) {
            uStack00000000 = uStack00000004;
          }
          if (*(char *)(uVar16 + 0x144) == '\x01') {
            uStack00000004 = *(uint *)(uVar16 + 0x13c);
            uStack00000000 = *(uint *)(uVar16 + 0x140);
          }
          if (*(char *)(uVar16 + 0x160) == '\x01') {
            uStack00000004 = *(uint *)(uVar16 + 0x158);
            uStack00000000 = *(uint *)(uVar16 + 0x15c);
          }
          if ((int)unaff_r7[9] < 1) {
            iVar13 = *(int *)(uVar16 + 0x4c) + 0x15180;
          }
          else {
            iVar13 = _FUN_0c55e100 * (iVar13 + -0x12) + *(int *)(uVar16 + 0x4c);
          }
          unaff_r7[0xc] = _FUN_0c55e100 * uStack00000004 + iVar13;
          unaff_r7[0xd] = 0;
          uStack00000008 = uVar6;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar19 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * (int)sVar1;
          uVar9 = unaff_r7[0xc];
          uVar8 = unaff_r7[0xd];
          iVar15 = (int)uVar19 >> 0x1f;
        }
        uVar12 = unaff_r7[5] + uVar19;
        uVar7 = unaff_r7[4] + iVar15 + (uint)CARRY4(unaff_r7[5],uVar19);
      }
      else {
        if (uVar8 == 2) {
          uVar19 = 0xfffeae80;
          *(char *)(uVar17 + 0x128) = (char)uVar7;
        }
        else {
          *(undefined1 *)(uVar17 + 0x128) = 1;
          uVar19 = (uint)*(byte *)(uVar16 + 0x44) * 0x15180 - 0x15180;
        }
        uVar12 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(uVar16 + 0x45) * 0x15180;
        uVar9 = uVar12 + unaff_r7[uVar8 * 6 + 0x2a];
        uVar8 = unaff_r7[uVar8 * 6 + 0x2b] +
                ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,unaff_r7[uVar8 * 6 + 0x2a]);
        unaff_r7[0xc] = uVar9;
        unaff_r7[0xd] = uVar8;
        uVar12 = uVar19 + uVar9;
        uVar7 = uVar8 + CARRY4(uVar19,uVar9);
      }
      uVar19 = _FUN_0c55e100;
      uVar18 = *(uint *)(uVar16 + 0x4c);
      unaff_r7[0xe] = uVar12;
      unaff_r7[0xf] = uVar7;
      uVar3 = FUN_0c67e758(uVar9 - uVar18,uVar8 - (uVar9 < uVar18),uVar19,0);
      uVar8 = _FUN_0c55e100;
      *(undefined4 *)(uVar17 + 0x124) = uVar3;
      uVar3 = FUN_0c67e758(uVar12 - uVar18,uVar7 - (uVar12 < uVar18),uVar8,0);
      *(undefined4 *)(uVar17 + 0x120) = uVar3;
      FUN_0c134a70(unaff_r7 + 0xc,unaff_r7 + 0x1c);
      *(uint *)(uVar17 + 0x110) = unaff_r7[0x20] + 1;
      *(uint *)(uVar17 + 0x114) = unaff_r7[0x1f];
      FUN_0c134a70(unaff_r7 + 0xe,unaff_r7 + 0x1c);
      *(uint *)(uVar17 + 0x118) = unaff_r7[0x20] + 1;
      *(uint *)(uVar17 + 0x11c) = unaff_r7[0x1f];
      uStack0000000c = *(uint *)(uVar17 + 0x110);
      uStack00000008 = *(uint *)(uVar17 + 0x120);
      uStack00000004 = *(uint *)(uVar17 + 0x124);
      uStack00000000 = uVar2;
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    uVar2 = uVar2 + 1;
    uVar6 = uVar6 + 1 & 0xff;
    uVar17 = uVar17 + 0x1c;
  } while (uVar2 != 3);
LAB_0c55d590:
  FUN_0c55c584(unaff_r7[8],unaff_r7[7]);
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


