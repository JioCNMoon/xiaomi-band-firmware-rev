// FUN_0c55e878 @ 0xc55e878  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e878(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int in_r3;
  int iVar15;
  uint *puVar16;
  int unaff_r7;
  uint uVar17;
  int *unaff_r10;
  uint unaff_r11;
  char in_ZR;
  bool bVar18;
  
  puVar16 = (uint *)0x2011cd7c;
  if (in_ZR == '\0') {
    if (cRam2011cdc5 == '\0') {
      if (7 < in_r3) {
        if (cRam2011cdd9 == '\0') goto LAB_0c55d9f0;
        if (in_r3 != 8) {
          if (cRam2011cded == '\0') goto LAB_0c55da02;
          puVar16 = (uint *)0x2011cdb8;
joined_r0x0c55e9b6:
          if (in_r3 != 9) {
LAB_0c55e5c8:
            if (cRam2011ce01 != '\0') goto LAB_0c55e6e4;
            puVar16 = (uint *)0x2011cdf4;
          }
          goto LAB_0c55da18;
        }
      }
      puVar16 = (uint *)0x2011cdb8;
      goto LAB_0c55da18;
    }
    if (in_r3 != 7) {
      if (cRam2011cdd9 == '\0') {
LAB_0c55d9f0:
        if (in_r3 < 9) {
          puVar16 = (uint *)0x2011cdcc;
        }
        else {
          if (cRam2011cded != '\0') {
            puVar16 = (uint *)0x2011cdcc;
            goto joined_r0x0c55e9b6;
          }
LAB_0c55da02:
          if (in_r3 < 10) {
            puVar16 = (uint *)0x2011cde0;
          }
          else {
            puVar16 = (uint *)0x2011cdf4;
            if (cRam2011ce01 != '\0') {
              puVar16 = (uint *)0x2011cde0;
            }
          }
        }
        goto LAB_0c55da18;
      }
      if (in_r3 != 8) {
        if (cRam2011cded == '\0') goto LAB_0c55da02;
        if (in_r3 != 9) goto LAB_0c55e5c8;
      }
    }
LAB_0c55e6e4:
    if (puVar16 != (uint *)0x0) goto LAB_0c55da18;
    iVar5 = -1;
    iVar4 = -1;
  }
  else {
LAB_0c55da18:
    iVar4 = FUN_0c67e758(*puVar16 - *(uint *)(unaff_r7 + 0x20),
                         -*(int *)(unaff_r7 + 0x1c) - (uint)(*puVar16 < *(uint *)(unaff_r7 + 0x20)),
                         _FUN_0c55da6c,0);
    iVar5 = FUN_0c67e758(puVar16[1] - *(uint *)(unaff_r7 + 0x20),
                         -*(int *)(unaff_r7 + 0x1c) -
                         (uint)(puVar16[1] < *(uint *)(unaff_r7 + 0x20)),_FUN_0c55da6c,0);
  }
  FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
  iVar6 = FUN_0c67e758();
  iVar7 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c),0xfffeae80,
                       0xffffffff);
  uVar17 = iVar6 + iVar7;
  iVar6 = (int)(0x5b - uVar17) / (int)unaff_r11;
  if (-1 < iVar6) {
    iVar7 = *unaff_r10;
    *(int *)(unaff_r7 + 0x18) = iVar7;
    if (unaff_r11 != 0) {
      if (0x2f < *(uint *)(unaff_r7 + 0x14)) {
        iVar15 = 0;
        iVar7 = iVar7 + uVar17 * 2 + 0x51;
LAB_0c55dadc:
        uVar11 = *(uint *)(unaff_r7 + 0x24);
        if (uVar11 == 0) goto code_r0x0c55dae4;
        if ((int)unaff_r11 <= (int)uVar11) {
          uVar11 = unaff_r11;
        }
        *(uint *)(unaff_r7 + 0x14) = unaff_r11 * 2;
        iVar9 = *(int *)(unaff_r7 + 0x18);
        do {
          *(int *)(unaff_r7 + 0x18) = iVar7 + 1;
          iVar10 = 0;
          *(int *)(unaff_r7 + 0x24) = iVar15;
          uVar12 = uVar17;
          do {
            if (((((int)uVar12 < iVar4) || (iVar5 < (int)uVar12)) && (iVar9 != 0)) &&
               (uVar12 < 0x5b)) {
              iVar15 = *(int *)(unaff_r7 + 0x18);
              *(undefined1 *)(iVar7 + iVar10 * 2) = 1;
              *(undefined1 *)(iVar15 + iVar10 * 2) = 1;
            }
            iVar10 = iVar10 + 1;
            uVar12 = uVar12 + 1;
          } while (iVar10 < (int)uVar11);
          iVar15 = *(int *)(unaff_r7 + 0x24) + 1;
          iVar7 = iVar7 + *(int *)(unaff_r7 + 0x14);
          uVar17 = uVar17 + unaff_r11;
        } while (iVar6 + 1 != iVar15);
        goto LAB_0c55daee;
      }
      if (unaff_r11 < 0x14) {
        uVar12 = *(uint *)(unaff_r7 + 0x24);
        iVar7 = 0;
        uVar11 = uVar12;
        if ((int)unaff_r11 <= (int)uVar12) {
          uVar11 = unaff_r11;
        }
        iVar6 = iVar6 + 1;
LAB_0c55e5f0:
        if (uVar12 != 0) {
          *(int *)(unaff_r7 + 0x14) = iVar6;
          do {
            iVar15 = 0;
            *(uint *)(unaff_r7 + 0x24) = uVar12;
            iVar6 = *(int *)(unaff_r7 + 0x18) + uVar17 * 2;
            uVar12 = uVar17;
            do {
              if (((int)uVar12 < iVar4) || (iVar5 < (int)uVar12)) {
                if (iVar15 < 10) {
                  if (((*(int *)(unaff_r7 + 0x18) != 0) && (uVar12 < 0x5b)) &&
                     ((*(undefined1 *)(iVar6 + 0x52) = 1, iVar15 != 5 ||
                      (iVar9 = *(int *)(unaff_r7 + 0x24), *(undefined1 *)(iVar6 + 0x51) = 2,
                      5 < iVar9)))) goto LAB_0c55e68a;
                }
                else if (((iVar15 < *(int *)(unaff_r7 + 0x24)) && (*(int *)(unaff_r7 + 0x18) != 0))
                        && (uVar12 < 0x5b)) {
LAB_0c55e68a:
                  *(undefined1 *)(iVar6 + 0x51) = 1;
                  *(undefined1 *)(iVar6 + 0x52) = 1;
                }
              }
              iVar15 = iVar15 + 1;
              uVar12 = uVar12 + 1;
              iVar6 = iVar6 + 2;
            } while (iVar15 < (int)uVar11);
            uVar12 = *(uint *)(unaff_r7 + 0x24);
            if (iVar15 < (int)unaff_r11) goto code_r0x0c55e6a6;
            iVar7 = iVar7 + 1;
            uVar17 = uVar17 + unaff_r11;
            if (*(int *)(unaff_r7 + 0x14) == iVar7) goto LAB_0c55daee;
          } while( true );
        }
        iVar15 = 0;
        goto LAB_0c55e5f4;
      }
      if (iVar7 != 0) {
        iVar7 = 0;
        uVar11 = *(uint *)(unaff_r7 + 0x24);
        if ((int)unaff_r11 <= (int)*(uint *)(unaff_r7 + 0x24)) {
          uVar11 = unaff_r11;
        }
        *(int *)(unaff_r7 + 0x14) = iVar6 + 1;
        iVar6 = unaff_r11 - 0xe;
        *(uint *)(unaff_r7 + 0x10) = unaff_r11 - 0x13;
        do {
          if (*(int *)(unaff_r7 + 0x24) != 0) {
            do {
              iVar9 = 0;
              iVar15 = *(int *)(unaff_r7 + 0x18) + uVar17 * 2;
              uVar12 = uVar17;
              do {
                if (((int)uVar12 < iVar4) || (iVar5 < (int)uVar12)) {
                  if (((int)(unaff_r11 - 10) < iVar9) || (iVar9 < *(int *)(unaff_r7 + 0x10))) {
                    if (iVar6 == iVar9) {
                      if (uVar12 < 0x5b) {
                        *(undefined1 *)(iVar15 + 0x51) = 2;
                        *(undefined1 *)(iVar15 + 0x52) = 1;
                        iVar10 = *(int *)(unaff_r7 + 0x24);
                        goto joined_r0x0c55e528;
                      }
                    }
                    else if (uVar12 < 0x5b) {
LAB_0c55e230:
                      *(undefined1 *)(iVar15 + 0x51) = 1;
                      *(undefined1 *)(iVar15 + 0x52) = 1;
                    }
                  }
                  else if (uVar12 < 0x5b) {
                    *(undefined1 *)(iVar15 + 0x51) = 3;
                    *(undefined1 *)(iVar15 + 0x52) = 1;
                    if (iVar6 == iVar9) {
                      *(undefined1 *)(iVar15 + 0x51) = 2;
                      iVar10 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c55e528:
                      if (iVar6 < iVar10) goto LAB_0c55e230;
                    }
                    else if (iVar9 < *(int *)(unaff_r7 + 0x24)) goto LAB_0c55e230;
                  }
                }
                iVar9 = iVar9 + 1;
                uVar12 = uVar12 + 1;
                iVar15 = iVar15 + 2;
              } while (iVar9 < (int)uVar11);
              if (iVar9 < (int)unaff_r11) goto LAB_0c55e1a4;
              iVar7 = iVar7 + 1;
              uVar17 = uVar17 + unaff_r11;
              if (*(int *)(unaff_r7 + 0x14) == iVar7) goto LAB_0c55daee;
            } while( true );
          }
          iVar9 = 0;
LAB_0c55e1a4:
          uVar12 = iVar9 + uVar17;
          iVar15 = *(int *)(unaff_r7 + 0x18) + uVar12 * 2;
          do {
            if (((int)uVar12 < iVar4) || (iVar5 < (int)uVar12)) {
              if (((int)(unaff_r11 - 10) < iVar9) || (iVar9 < *(int *)(unaff_r7 + 0x10))) {
                if ((iVar9 == iVar6) && (uVar12 < 0x5b)) {
                  *(undefined1 *)(iVar15 + 0x51) = 2;
                  *(undefined1 *)(iVar15 + 0x52) = 1;
                  goto LAB_0c55e1d4;
                }
              }
              else if (uVar12 < 0x5b) {
                *(undefined1 *)(iVar15 + 0x51) = 3;
                *(undefined1 *)(iVar15 + 0x52) = 1;
                if (iVar9 == iVar6) {
                  *(undefined1 *)(iVar15 + 0x51) = 2;
                }
LAB_0c55e1d4:
                if (iVar9 < *(int *)(unaff_r7 + 0x24)) {
                  *(undefined1 *)(iVar15 + 0x51) = 1;
                  *(undefined1 *)(iVar15 + 0x52) = 1;
                }
              }
            }
            iVar9 = iVar9 + 1;
            uVar12 = uVar12 + 1;
            iVar15 = iVar15 + 2;
          } while (iVar9 < (int)unaff_r11);
          iVar7 = iVar7 + 1;
          uVar17 = uVar17 + unaff_r11;
        } while (*(int *)(unaff_r7 + 0x14) != iVar7);
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  iVar4 = *unaff_r10;
  if ((iVar4 == 0) || (*(char *)(iVar4 + 2) == '\0')) goto LAB_0c55d590;
  uVar17 = *(uint *)(iVar4 + 0x48);
  if ((uVar17 == 0) || ((*(char *)(iVar4 + 0x45) == '\0' || (*(char *)(iVar4 + 0x44) == '\0')))) {
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(iVar4 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar11 = *(uint *)(iVar4 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar16 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar16 = (uint *)0x0;
    uVar12 = 0;
    do {
      iVar5 = uVar12 * 0x14;
      iVar6 = uVar12 * 0x14;
      uVar12 = uVar12 + 1 & 0xff;
      if (*(char *)(iVar5 + 0x2011cd4d) == '\0') {
        if (uVar11 < *(uint *)(iVar5 + 0x2011cd40)) break;
        puVar16 = (uint *)(iVar6 + 0x2011cd40);
      }
    } while ((int)uVar12 < iRam2011ccec);
    if (puVar16 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar17 = *puVar16;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar12 = (uint)*(byte *)(iVar4 + 0x45) * 0x15180;
  iVar5 = 0;
  do {
    iVar6 = iVar5;
    uVar14 = uVar17;
    uVar17 = uVar12 + uVar14;
    iVar5 = iVar6 + (uint)CARRY4(uVar12,uVar14);
  } while ((int)(uint)(uVar11 < uVar17) <= -iVar5);
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,0x48);
  *(uint *)(unaff_r7 + 0xa8) = uVar14;
  *(int *)(unaff_r7 + 0xac) = iVar6;
  *(undefined1 *)(unaff_r7 + 0xa0) = 1;
  if ((puVar16 == (uint *)0x0) || (iVar6 != 0 || uVar14 != *puVar16)) {
    uVar17 = (*(byte *)(iVar4 + 0x44) - 1) * 0x15180;
    *(uint *)(unaff_r7 + 0x24) = uVar17 + uVar14;
    *(uint *)(unaff_r7 + 0x18) = iVar6 + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar14);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(uint *)(unaff_r7 + 0x24) = puVar16[1];
  }
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  uVar17 = (uint)*(byte *)(iVar4 + 0x45);
  if (uVar17 - 0xc < 8) {
    iVar5 = 0;
    *(uint *)(unaff_r7 + 0x14) = uVar14 + 0xbdd80;
    *(uint *)(unaff_r7 + 0xc0) = uVar14;
    *(int *)(unaff_r7 + 0xc4) = iVar6;
    *(int *)(unaff_r7 + 8) = iVar6;
    *(uint *)(unaff_r7 + 0xc) = uVar14;
    uVar12 = 0x69780;
    *(uint *)(unaff_r7 + 0x10) = iVar6 + (uint)(0xfff4227f < uVar14);
  }
  else if (uVar17 - 0x14 < 0x28) {
    uVar13 = (uVar17 - 0x13) * 0x15180;
    uVar12 = uVar13 + uVar14;
    iVar5 = iVar6 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar14);
    *(uint *)(unaff_r7 + 0xc0) = uVar12;
    *(int *)(unaff_r7 + 0xc4) = iVar5;
    *(int *)(unaff_r7 + 8) = iVar5;
    *(uint *)(unaff_r7 + 0xc) = uVar12;
    *(uint *)(unaff_r7 + 0x14) = uVar12 + 0xbdd80;
    *(uint *)(unaff_r7 + 0x10) = iVar5 + (uint)(0xfff4227f < uVar12);
LAB_0c55dc36:
    uVar12 = (uVar17 - 0xe) * 0x15180;
    iVar5 = (int)uVar12 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar12 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar17 = (uint)*(byte *)(iVar4 + 0x45);
    *(uint *)(unaff_r7 + 0xc) = uVar14 - 0x15180;
    *(uint *)(unaff_r7 + 0xc0) = uVar14 - 0x15180;
    iVar5 = iVar6 - (uint)(uVar14 < 0x15180);
    *(uint *)(unaff_r7 + 0x14) = uVar14 + 0xa8c00;
    *(int *)(unaff_r7 + 8) = iVar5;
    *(int *)(unaff_r7 + 0xc4) = iVar5;
    *(uint *)(unaff_r7 + 0x10) = iVar6 + (uint)(0xfff573ff < uVar14);
    if (uVar17 - 0xc < 8) {
      iVar5 = 0;
      uVar12 = 0x69780;
    }
    else {
      if (uVar17 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar5 = -1;
    }
  }
  uVar17 = uVar14 + uVar12;
  iVar15 = iVar6 + iVar5 + (uint)CARRY4(uVar14,uVar12);
  bVar18 = *(uint *)(unaff_r7 + 0x24) < *(uint *)(unaff_r7 + 0x14);
  iVar7 = *(int *)(unaff_r7 + 0x18);
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0xd8) = uVar17;
  *(int *)(unaff_r7 + 0xdc) = iVar15;
  if ((int)((iVar7 - iVar5) - (uint)bVar18) < 0 ==
      (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)bVar18))) {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  }
  else {
    uVar12 = *(uint *)(unaff_r7 + 0x24);
    iVar5 = *(int *)(unaff_r7 + 0x18);
    bVar18 = uVar12 < *(uint *)(unaff_r7 + 0xc);
    iVar7 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar5 - iVar7) - (uint)bVar18) < 0 ==
        (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar18))) {
      bVar18 = CARRY4(uVar12,_FUN_0c55e100);
      iVar7 = uVar12 + _FUN_0c55e100;
      *(int *)(unaff_r7 + 0xc) = iVar7;
      *(int *)(unaff_r7 + 0xc0) = iVar7;
      iVar5 = iVar5 + (uint)bVar18;
      *(int *)(unaff_r7 + 8) = iVar5;
      *(int *)(unaff_r7 + 0xc4) = iVar5;
    }
  }
  uVar8 = _FUN_0c55ddc8;
  uVar12 = 1;
  iVar5 = *(int *)(unaff_r7 + 0x18);
  bVar18 = *(uint *)(unaff_r7 + 0x24) < uVar17;
  *(bool *)(unaff_r7 + 0xd0) =
       (int)((iVar5 - iVar15) - (uint)bVar18) < 0 !=
       (SBORROW4(iVar5,iVar15) != SBORROW4(iVar5 - iVar15,(uint)bVar18));
  FUN_0c130d20(6,uVar8,0x2cbd6454,0x2cd36d44);
  if (-iVar6 < (int)(uint)(uVar11 < uVar14)) {
    uVar12 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(uVar11 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      uVar12 = 2;
    }
    bVar18 = *(uint *)(unaff_r7 + 0x24) < uVar17;
    iVar5 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar5 - iVar15) - (uint)bVar18) < 0 !=
         (SBORROW4(iVar5,iVar15) != SBORROW4(iVar5 - iVar15,(uint)bVar18))) &&
       ((int)(uint)(uVar11 < uVar17) <= -iVar15)) {
      uVar12 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(iVar4 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar6 = 0;
  iVar5 = iVar4;
  do {
    uVar17 = uVar12 - (((uint)((ulonglong)uVar12 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar12 / 3);
    uVar11 = uVar17 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar11 * 0x18 + 0xa0);
    *(char *)(iVar5 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar4 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(iVar4 + 0x45);
      if (uVar11 == 1) {
        *(undefined1 *)(iVar5 + 0x128) = 3;
        iVar7 = (uint)bVar1 - (uint)*(byte *)(iVar4 + 0x44);
        if (((uint)*(byte *)(iVar4 + 0x44) < (uint)bVar1) && (7 < iVar7)) {
          uVar17 = _FUN_0c55e7e8;
          if (iVar7 < 0x12) {
            uVar17 = _FUN_0c55e100 * (iVar7 + -7) - 0x15180;
          }
        }
        else {
          uVar17 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar7 + -0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(uVar12 / 3);
        uVar11 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * (int)sVar3;
        uVar14 = *(uint *)(unaff_r7 + 0xc0);
        iVar9 = *(int *)(unaff_r7 + 0xc4);
        iVar15 = (int)uVar11 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar11 + uVar14 + uVar17;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar15 + iVar9 + (uint)CARRY4(uVar11,uVar14) + (uint)CARRY4(uVar11 + uVar14,uVar17);
        if (uVar12 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar14;
          *(int *)(unaff_r7 + 0x34) = iVar9;
        }
        else {
          if (*(char *)(iVar4 + 0x128) == '\x01') {
            iVar15 = *(int *)(iVar4 + 0x120);
          }
          else {
            iVar15 = 0;
          }
          if (*(char *)(iVar4 + 0x144) == '\x01') {
            iVar15 = *(int *)(iVar4 + 0x13c);
          }
          if (*(char *)(iVar4 + 0x160) == '\x01') {
            iVar15 = *(int *)(iVar4 + 0x158);
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar7 = *(int *)(iVar4 + 0x4c) + 0x15180;
          }
          else {
            iVar7 = _FUN_0c55e100 * (iVar7 + -0x12) + *(int *)(iVar4 + 0x4c);
          }
          *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * iVar15 + iVar7;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar11 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * (int)sVar3;
          uVar14 = *(uint *)(unaff_r7 + 0x30);
          iVar9 = *(int *)(unaff_r7 + 0x34);
          iVar15 = (int)uVar11 >> 0x1f;
        }
        uVar17 = *(uint *)(unaff_r7 + 0x14) + uVar11;
        iVar7 = *(int *)(unaff_r7 + 0x10) + iVar15 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar11)
        ;
      }
      else {
        if (uVar11 == 2) {
          uVar13 = 0xfffeae80;
          *(char *)(iVar5 + 0x128) = (char)uVar17;
        }
        else {
          *(undefined1 *)(iVar5 + 0x128) = 1;
          uVar13 = (uint)*(byte *)(iVar4 + 0x44) * 0x15180 - 0x15180;
        }
        iVar7 = unaff_r7 + 0xe8 + uVar11 * 0x18;
        uVar17 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar12 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * 0x15180;
        uVar11 = *(uint *)(iVar7 + -0x40);
        uVar14 = uVar17 + uVar11;
        iVar9 = *(int *)(iVar7 + -0x3c) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar17,uVar11);
        *(uint *)(unaff_r7 + 0x30) = uVar14;
        *(int *)(unaff_r7 + 0x34) = iVar9;
        uVar17 = uVar13 + uVar14;
        iVar7 = iVar9 + (uint)CARRY4(uVar13,uVar14);
      }
      uVar11 = _FUN_0c55e100;
      uVar13 = *(uint *)(iVar4 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar17;
      *(int *)(unaff_r7 + 0x3c) = iVar7;
      uVar8 = FUN_0c67e758(uVar14 - uVar13,iVar9 - (uint)(uVar14 < uVar13),uVar11,0);
      uVar11 = _FUN_0c55e100;
      *(undefined4 *)(iVar5 + 0x124) = uVar8;
      uVar8 = FUN_0c67e758(uVar17 - uVar13,iVar7 - (uint)(uVar17 < uVar13),uVar11,0);
      *(undefined4 *)(iVar5 + 0x120) = uVar8;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar5 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar5 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar5 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar5 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar6 = iVar6 + 1;
    uVar12 = uVar12 + 1 & 0xff;
    iVar5 = iVar5 + 0x1c;
  } while (iVar6 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55dae4:
  iVar15 = iVar15 + 1;
  iVar7 = iVar7 + unaff_r11 * 2;
  uVar17 = uVar17 + unaff_r11;
  if (iVar15 == iVar6 + 1) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  iVar6 = *(int *)(unaff_r7 + 0x14);
LAB_0c55e5f4:
  uVar14 = iVar15 + uVar17;
  iVar9 = *(int *)(unaff_r7 + 0x18) + uVar14 * 2;
  *(uint *)(unaff_r7 + 0x24) = uVar11;
LAB_0c55e628:
  do {
    if (((int)uVar14 < iVar4) || (iVar5 < (int)uVar14)) {
      if (iVar15 < 10) {
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (uVar14 < 0x5b)) {
          *(undefined1 *)(iVar9 + 0x51) = 3;
          *(undefined1 *)(iVar9 + 0x52) = 1;
          if ((iVar15 == 5) && (*(undefined1 *)(iVar9 + 0x51) = 2, 5 < (int)uVar12)) {
            *(undefined1 *)(iVar9 + 0x51) = 1;
            iVar15 = 6;
            uVar14 = uVar14 + 1;
            iVar9 = iVar9 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar15 = iVar15 + 1;
        uVar14 = uVar14 + 1;
        iVar9 = iVar9 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar15 < (int)uVar12) && (*(int *)(unaff_r7 + 0x18) != 0)) && (uVar14 < 0x5b)) {
        *(undefined1 *)(iVar9 + 0x51) = 1;
        *(undefined1 *)(iVar9 + 0x52) = 1;
      }
    }
    iVar15 = iVar15 + 1;
    uVar14 = uVar14 + 1;
    iVar9 = iVar9 + 2;
  } while (iVar15 < (int)unaff_r11);
  iVar7 = iVar7 + 1;
  uVar11 = *(uint *)(unaff_r7 + 0x24);
  uVar17 = uVar17 + unaff_r11;
  if (iVar6 == iVar7) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
}


