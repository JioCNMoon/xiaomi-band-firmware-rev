// FUN_0c55e7e8 @ 0xc55e7e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e7e8(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  int *piVar12;
  uint unaff_r5;
  uint uVar13;
  int unaff_r6;
  uint uVar14;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  uint *puVar15;
  int iVar16;
  uint unaff_r11;
  int iVar17;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar18;
  uint uStack00000000;
  
  if (in_ZR || in_NG != in_OV) {
    uVar14 = unaff_r6 + 0xff;
    uStack00000000 = uVar14;
    FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
    iVar6 = FUN_0c67e758();
    iVar8 = FUN_0c67e758(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c),
                         0xfffeae80,0xffffffff);
    uVar13 = iVar6 + iVar8;
    iVar6 = (int)(0x5b - uVar13) / (int)unaff_r11;
    if (-1 < iVar6) {
      iVar8 = *unaff_r10;
      *(int *)(unaff_r7 + 0x18) = iVar8;
      if (unaff_r11 != 0) {
        if (0x2f < *(uint *)(unaff_r7 + 0x14)) {
          iVar16 = 0;
          iVar8 = iVar8 + uVar13 * 2 + 0x51;
LAB_0c55dadc:
          uVar9 = *(uint *)(unaff_r7 + 0x24);
          if (uVar9 == 0) goto code_r0x0c55dae4;
          if ((int)unaff_r11 <= (int)uVar9) {
            uVar9 = unaff_r11;
          }
          *(uint *)(unaff_r7 + 0x14) = unaff_r11 * 2;
          iVar17 = *(int *)(unaff_r7 + 0x18);
          do {
            *(int *)(unaff_r7 + 0x18) = iVar8 + 1;
            iVar7 = 0;
            *(int *)(unaff_r7 + 0x24) = iVar16;
            uVar10 = uVar13;
            do {
              if (((((int)uVar10 < (int)uVar14) || ((int)uVar14 < (int)uVar10)) && (iVar17 != 0)) &&
                 (uVar10 < 0x5b)) {
                iVar16 = *(int *)(unaff_r7 + 0x18);
                *(undefined1 *)(iVar8 + iVar7 * 2) = 1;
                *(undefined1 *)(iVar16 + iVar7 * 2) = 1;
              }
              iVar7 = iVar7 + 1;
              uVar10 = uVar10 + 1;
            } while (iVar7 < (int)uVar9);
            iVar16 = *(int *)(unaff_r7 + 0x24) + 1;
            iVar8 = iVar8 + *(int *)(unaff_r7 + 0x14);
            uVar13 = uVar13 + unaff_r11;
          } while (iVar6 + 1 != iVar16);
          goto LAB_0c55daee;
        }
        if (unaff_r11 < 0x14) {
          uVar10 = *(uint *)(unaff_r7 + 0x24);
          iVar8 = 0;
          uVar9 = uVar10;
          if ((int)unaff_r11 <= (int)uVar10) {
            uVar9 = unaff_r11;
          }
          iVar6 = iVar6 + 1;
LAB_0c55e5f0:
          if (uVar10 != 0) {
            *(int *)(unaff_r7 + 0x14) = iVar6;
            do {
              iVar16 = 0;
              *(uint *)(unaff_r7 + 0x24) = uVar10;
              iVar6 = *(int *)(unaff_r7 + 0x18) + uVar13 * 2;
              uVar10 = uVar13;
              do {
                if (((int)uVar10 < (int)uVar14) || ((int)uVar14 < (int)uVar10)) {
                  if (iVar16 < 10) {
                    if (((*(int *)(unaff_r7 + 0x18) != 0) && (uVar10 < 0x5b)) &&
                       ((*(undefined1 *)(iVar6 + 0x52) = 1, iVar16 != 5 ||
                        (iVar17 = *(int *)(unaff_r7 + 0x24), *(undefined1 *)(iVar6 + 0x51) = 2,
                        5 < iVar17)))) goto LAB_0c55e68a;
                  }
                  else if (((iVar16 < *(int *)(unaff_r7 + 0x24)) && (*(int *)(unaff_r7 + 0x18) != 0)
                           ) && (uVar10 < 0x5b)) {
LAB_0c55e68a:
                    *(undefined1 *)(iVar6 + 0x51) = 1;
                    *(undefined1 *)(iVar6 + 0x52) = 1;
                  }
                }
                iVar16 = iVar16 + 1;
                uVar10 = uVar10 + 1;
                iVar6 = iVar6 + 2;
              } while (iVar16 < (int)uVar9);
              uVar10 = *(uint *)(unaff_r7 + 0x24);
              if (iVar16 < (int)unaff_r11) goto code_r0x0c55e6a6;
              iVar8 = iVar8 + 1;
              uVar13 = uVar13 + unaff_r11;
              if (*(int *)(unaff_r7 + 0x14) == iVar8) goto LAB_0c55daee;
            } while( true );
          }
          iVar16 = 0;
          goto LAB_0c55e5f4;
        }
        if (iVar8 != 0) {
          iVar8 = 0;
          uVar9 = *(uint *)(unaff_r7 + 0x24);
          if ((int)unaff_r11 <= (int)*(uint *)(unaff_r7 + 0x24)) {
            uVar9 = unaff_r11;
          }
          *(int *)(unaff_r7 + 0x14) = iVar6 + 1;
          iVar6 = unaff_r11 - 0xe;
          *(uint *)(unaff_r7 + 0x10) = unaff_r11 - 0x13;
          do {
            if (*(int *)(unaff_r7 + 0x24) != 0) {
              do {
                iVar17 = 0;
                iVar16 = *(int *)(unaff_r7 + 0x18) + uVar13 * 2;
                uVar10 = uVar13;
                do {
                  if (((int)uVar10 < (int)uVar14) || ((int)uVar14 < (int)uVar10)) {
                    if (((int)(unaff_r11 - 10) < iVar17) || (iVar17 < *(int *)(unaff_r7 + 0x10))) {
                      if (iVar6 == iVar17) {
                        if (uVar10 < 0x5b) {
                          *(undefined1 *)(iVar16 + 0x51) = 2;
                          *(undefined1 *)(iVar16 + 0x52) = 1;
                          iVar7 = *(int *)(unaff_r7 + 0x24);
                          goto joined_r0x0c55e528;
                        }
                      }
                      else if (uVar10 < 0x5b) {
LAB_0c55e230:
                        *(undefined1 *)(iVar16 + 0x51) = 1;
                        *(undefined1 *)(iVar16 + 0x52) = 1;
                      }
                    }
                    else if (uVar10 < 0x5b) {
                      *(undefined1 *)(iVar16 + 0x51) = 3;
                      *(undefined1 *)(iVar16 + 0x52) = 1;
                      if (iVar6 == iVar17) {
                        *(undefined1 *)(iVar16 + 0x51) = 2;
                        iVar7 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c55e528:
                        if (iVar6 < iVar7) goto LAB_0c55e230;
                      }
                      else if (iVar17 < *(int *)(unaff_r7 + 0x24)) goto LAB_0c55e230;
                    }
                  }
                  iVar17 = iVar17 + 1;
                  uVar10 = uVar10 + 1;
                  iVar16 = iVar16 + 2;
                } while (iVar17 < (int)uVar9);
                if (iVar17 < (int)unaff_r11) goto LAB_0c55e1a4;
                iVar8 = iVar8 + 1;
                uVar13 = uVar13 + unaff_r11;
                if (*(int *)(unaff_r7 + 0x14) == iVar8) goto LAB_0c55daee;
              } while( true );
            }
            iVar17 = 0;
LAB_0c55e1a4:
            uVar10 = iVar17 + uVar13;
            iVar16 = *(int *)(unaff_r7 + 0x18) + uVar10 * 2;
            do {
              if (((int)uVar10 < (int)uVar14) || ((int)uVar14 < (int)uVar10)) {
                if (((int)(unaff_r11 - 10) < iVar17) || (iVar17 < *(int *)(unaff_r7 + 0x10))) {
                  if ((iVar17 == iVar6) && (uVar10 < 0x5b)) {
                    *(undefined1 *)(iVar16 + 0x51) = 2;
                    *(undefined1 *)(iVar16 + 0x52) = 1;
                    goto LAB_0c55e1d4;
                  }
                }
                else if (uVar10 < 0x5b) {
                  *(undefined1 *)(iVar16 + 0x51) = 3;
                  *(undefined1 *)(iVar16 + 0x52) = 1;
                  if (iVar17 == iVar6) {
                    *(undefined1 *)(iVar16 + 0x51) = 2;
                  }
LAB_0c55e1d4:
                  if (iVar17 < *(int *)(unaff_r7 + 0x24)) {
                    *(undefined1 *)(iVar16 + 0x51) = 1;
                    *(undefined1 *)(iVar16 + 0x52) = 1;
                  }
                }
              }
              iVar17 = iVar17 + 1;
              uVar10 = uVar10 + 1;
              iVar16 = iVar16 + 2;
            } while (iVar17 < (int)unaff_r11);
            iVar8 = iVar8 + 1;
            uVar13 = uVar13 + unaff_r11;
          } while (*(int *)(unaff_r7 + 0x14) != iVar8);
        }
      }
    }
LAB_0c55daee:
    FUN_0c55ce40(0x2d,0);
    unaff_r10 = (int *)*unaff_r10;
    if ((unaff_r10 == (int *)0x0) || (*(char *)((int)unaff_r10 + 2) == '\0')) goto LAB_0c55d590;
    uVar14 = unaff_r10[0x12];
    uStack00000000 = uVar14;
    if ((uVar14 == 0) ||
       ((*(char *)((int)unaff_r10 + 0x45) == '\0' || ((char)unaff_r10[0x11] == '\0')))) {
      FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
      *(undefined1 *)((int)unaff_r10 + 2) = 0;
      goto LAB_0c55d590;
    }
    unaff_r9 = unaff_r10[0x42];
    if (iRam2011ccec < 1) {
LAB_0c55e0e2:
      puVar15 = (uint *)0x0;
      FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
    }
    else {
      puVar15 = (uint *)0x0;
      uVar13 = 0;
      do {
        iVar6 = uVar13 * 0x14;
        iVar8 = uVar13 * 0x14;
        uVar13 = uVar13 + 1 & 0xff;
        if (*(char *)(iVar6 + 0x2011cd4d) == '\0') {
          if (unaff_r9 < *(uint *)(iVar6 + 0x2011cd40)) break;
          puVar15 = (uint *)(iVar8 + 0x2011cd40);
        }
      } while ((int)uVar13 < iRam2011ccec);
      if (puVar15 == (uint *)0x0) goto LAB_0c55e0e2;
      uVar14 = *puVar15;
      uStack00000000 = uVar14;
      FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
    }
    uVar13 = (uint)*(byte *)((int)unaff_r10 + 0x45) * 0x15180;
    iVar6 = 0;
    do {
      unaff_r8 = iVar6;
      unaff_r5 = uVar14;
      uVar14 = uVar13 + unaff_r5;
      iVar6 = unaff_r8 + (uint)CARRY4(uVar13,unaff_r5);
    } while ((int)(uint)(unaff_r9 < uVar14) <= -iVar6);
    uStack00000000 = unaff_r5;
    FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
    func_0x0c4c8980(unaff_r7 + 0xa0,0,0x48);
    *(uint *)(unaff_r7 + 0xa8) = unaff_r5;
    *(int *)(unaff_r7 + 0xac) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 0xa0) = 1;
    if ((puVar15 == (uint *)0x0) || (unaff_r8 != 0 || unaff_r5 != *puVar15)) {
      uVar14 = (*(byte *)(unaff_r10 + 0x11) - 1) * 0x15180;
      *(uint *)(unaff_r7 + 0x24) = uVar14 + unaff_r5;
      *(uint *)(unaff_r7 + 0x18) = unaff_r8 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,unaff_r5);
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(uint *)(unaff_r7 + 0x24) = puVar15[1];
    }
    *(undefined1 *)(unaff_r7 + 0xb8) = 1;
    unaff_r4 = (uint)*(byte *)((int)unaff_r10 + 0x45);
    if (unaff_r4 - 0xc < 8) {
      iVar6 = 0;
      *(uint *)(unaff_r7 + 0x14) = unaff_r5 + 0xbdd80;
      *(uint *)(unaff_r7 + 0xc0) = unaff_r5;
      *(int *)(unaff_r7 + 0xc4) = unaff_r8;
      *(int *)(unaff_r7 + 8) = unaff_r8;
      *(uint *)(unaff_r7 + 0xc) = unaff_r5;
      uVar14 = 0x69780;
      *(uint *)(unaff_r7 + 0x10) = unaff_r8 + (uint)(0xfff4227f < unaff_r5);
    }
    else {
      if (0x27 < unaff_r4 - 0x14) goto LAB_0c55e7ec;
      uVar13 = (unaff_r4 - 0x13) * 0x15180;
      uVar14 = uVar13 + unaff_r5;
      iVar6 = unaff_r8 + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,unaff_r5);
      *(uint *)(unaff_r7 + 0xc0) = uVar14;
      *(int *)(unaff_r7 + 0xc4) = iVar6;
      *(int *)(unaff_r7 + 8) = iVar6;
      *(uint *)(unaff_r7 + 0xc) = uVar14;
      *(uint *)(unaff_r7 + 0x14) = uVar14 + 0xbdd80;
      *(uint *)(unaff_r7 + 0x10) = iVar6 + (uint)(0xfff4227f < uVar14);
LAB_0c55dc36:
      uVar14 = (unaff_r4 - 0xe) * 0x15180;
      iVar6 = (int)uVar14 >> 0x1f;
    }
  }
  else {
LAB_0c55e7ec:
    uStack00000000 = unaff_r4;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar14 = 0xfffeae80;
    uStack00000000 = unaff_r4;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    unaff_r4 = (uint)*(byte *)((int)unaff_r10 + 0x45);
    *(uint *)(unaff_r7 + 0xc) = unaff_r5 - 0x15180;
    *(uint *)(unaff_r7 + 0xc0) = unaff_r5 - 0x15180;
    iVar6 = unaff_r8 - (uint)(unaff_r5 < 0x15180);
    *(uint *)(unaff_r7 + 0x14) = unaff_r5 + 0xa8c00;
    *(int *)(unaff_r7 + 8) = iVar6;
    *(int *)(unaff_r7 + 0xc4) = iVar6;
    *(uint *)(unaff_r7 + 0x10) = unaff_r8 + (uint)(0xfff573ff < unaff_r5);
    if (unaff_r4 - 0xc < 8) {
      iVar6 = 0;
      uVar14 = 0x69780;
    }
    else {
      if (unaff_r4 - 0x14 < 0x28) goto LAB_0c55dc36;
      uStack00000000 = unaff_r4;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar6 = -1;
    }
  }
  uVar13 = unaff_r5 + uVar14;
  iVar16 = unaff_r8 + iVar6 + (uint)CARRY4(unaff_r5,uVar14);
  bVar18 = *(uint *)(unaff_r7 + 0x24) < *(uint *)(unaff_r7 + 0x14);
  iVar8 = *(int *)(unaff_r7 + 0x18);
  iVar6 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0xd8) = uVar13;
  *(int *)(unaff_r7 + 0xdc) = iVar16;
  if ((int)((iVar8 - iVar6) - (uint)bVar18) < 0 ==
      (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)bVar18))) {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  }
  else {
    uVar14 = *(uint *)(unaff_r7 + 0x24);
    iVar6 = *(int *)(unaff_r7 + 0x18);
    bVar18 = uVar14 < *(uint *)(unaff_r7 + 0xc);
    iVar8 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar6 - iVar8) - (uint)bVar18) < 0 ==
        (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar18))) {
      bVar18 = CARRY4(uVar14,_FUN_0c55e100);
      iVar8 = uVar14 + _FUN_0c55e100;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(int *)(unaff_r7 + 0xc0) = iVar8;
      iVar6 = iVar6 + (uint)bVar18;
      *(int *)(unaff_r7 + 8) = iVar6;
      *(int *)(unaff_r7 + 0xc4) = iVar6;
    }
  }
  uVar4 = _FUN_0c55ddc8;
  uVar14 = 1;
  iVar6 = *(int *)(unaff_r7 + 0x18);
  bVar18 = *(uint *)(unaff_r7 + 0x24) < uVar13;
  *(bool *)(unaff_r7 + 0xd0) =
       (int)((iVar6 - iVar16) - (uint)bVar18) < 0 !=
       (SBORROW4(iVar6,iVar16) != SBORROW4(iVar6 - iVar16,(uint)bVar18));
  uStack00000000 = 1;
  FUN_0c130d20(6,uVar4,0x2cbd6454,0x2cd36d44);
  if (-unaff_r8 < (int)(uint)(unaff_r9 < unaff_r5)) {
    uVar14 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(unaff_r9 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      uVar14 = 2;
    }
    bVar18 = *(uint *)(unaff_r7 + 0x24) < uVar13;
    iVar6 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar6 - iVar16) - (uint)bVar18) < 0 !=
         (SBORROW4(iVar6,iVar16) != SBORROW4(iVar6 - iVar16,(uint)bVar18))) &&
       ((int)(uint)(unaff_r9 < uVar13) <= -iVar16)) {
      uVar14 = 3;
    }
  }
FUN_0c55dce8:
  uStack00000000 = uVar14;
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(unaff_r10 + 0x59) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  uVar13 = 0;
  piVar12 = unaff_r10;
  do {
    uVar9 = uVar14 - (((uint)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar14 / 3);
    uVar10 = uVar9 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar10 * 0x18 + 0xa0);
    *(char *)((int)piVar12 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(unaff_r10 + 0x59) = 0;
    }
    else {
      bVar1 = *(byte *)((int)unaff_r10 + 0x45);
      if (uVar10 == 1) {
        *(undefined1 *)(piVar12 + 0x4a) = 3;
        iVar6 = (uint)bVar1 - (uint)*(byte *)(unaff_r10 + 0x11);
        if (((uint)*(byte *)(unaff_r10 + 0x11) < (uint)bVar1) && (7 < iVar6)) {
          uVar9 = _FUN_0c55e7e8;
          if (iVar6 < 0x12) {
            uVar9 = _FUN_0c55e100 * (iVar6 + -7) - 0x15180;
          }
        }
        else {
          uVar9 = 0xfffeae80;
        }
        uStack00000000 = iVar6 - 0x11;
        *(uint *)(unaff_r7 + 0x24) = uStack00000000;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(uVar14 / 3);
        uVar10 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)((int)unaff_r10 + 0x45) * (int)sVar3;
        uVar11 = *(uint *)(unaff_r7 + 0xc0);
        iVar16 = *(int *)(unaff_r7 + 0xc4);
        iVar8 = (int)uVar10 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar10 + uVar11 + uVar9;
        uVar9 = iVar8 + iVar16 + (uint)CARRY4(uVar10,uVar11) + (uint)CARRY4(uVar10 + uVar11,uVar9);
        *(uint *)(unaff_r7 + 0x3c) = uVar9;
        if (uVar14 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar11;
          *(int *)(unaff_r7 + 0x34) = iVar16;
        }
        else {
          bVar18 = (char)unaff_r10[0x4a] != '\x01';
          if (bVar18) {
            uVar10 = 0;
          }
          else {
            uVar10 = unaff_r10[0x48];
            uVar9 = unaff_r10[0x49];
          }
          uStack00000000 = uVar9;
          if (bVar18) {
            uStack00000000 = uVar10;
          }
          if ((char)unaff_r10[0x51] == '\x01') {
            uVar10 = unaff_r10[0x4f];
            uStack00000000 = unaff_r10[0x50];
          }
          if ((char)unaff_r10[0x58] == '\x01') {
            uVar10 = unaff_r10[0x56];
            uStack00000000 = unaff_r10[0x57];
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar6 = unaff_r10[0x13] + 0x15180;
          }
          else {
            iVar6 = _FUN_0c55e100 * (iVar6 + -0x12) + unaff_r10[0x13];
          }
          *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * uVar10 + iVar6;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar10 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)((int)unaff_r10 + 0x45) * (int)sVar3
          ;
          uVar11 = *(uint *)(unaff_r7 + 0x30);
          iVar16 = *(int *)(unaff_r7 + 0x34);
          iVar8 = (int)uVar10 >> 0x1f;
        }
        uVar9 = *(uint *)(unaff_r7 + 0x14) + uVar10;
        iVar6 = *(int *)(unaff_r7 + 0x10) + iVar8 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar10);
      }
      else {
        if (uVar10 == 2) {
          uVar5 = 0xfffeae80;
          *(char *)(piVar12 + 0x4a) = (char)uVar9;
        }
        else {
          *(undefined1 *)(piVar12 + 0x4a) = 1;
          uVar5 = (uint)*(byte *)(unaff_r10 + 0x11) * 0x15180 - 0x15180;
        }
        iVar6 = unaff_r7 + 0xe8 + uVar10 * 0x18;
        uVar9 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar14 * 0xaaaaaaab >> 0x20) <<
                                                 0x17) >> 0x18) *
                (int)(short)(ushort)*(byte *)((int)unaff_r10 + 0x45) * 0x15180;
        uVar10 = *(uint *)(iVar6 + -0x40);
        uVar11 = uVar9 + uVar10;
        iVar16 = *(int *)(iVar6 + -0x3c) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
        *(uint *)(unaff_r7 + 0x30) = uVar11;
        *(int *)(unaff_r7 + 0x34) = iVar16;
        uVar9 = uVar5 + uVar11;
        iVar6 = iVar16 + (uint)CARRY4(uVar5,uVar11);
      }
      uVar10 = _FUN_0c55e100;
      uVar5 = unaff_r10[0x13];
      *(uint *)(unaff_r7 + 0x38) = uVar9;
      *(int *)(unaff_r7 + 0x3c) = iVar6;
      iVar8 = FUN_0c67e758(uVar11 - uVar5,iVar16 - (uint)(uVar11 < uVar5),uVar10,0);
      uVar10 = _FUN_0c55e100;
      piVar12[0x49] = iVar8;
      iVar6 = FUN_0c67e758(uVar9 - uVar5,iVar6 - (uint)(uVar9 < uVar5),uVar10,0);
      piVar12[0x48] = iVar6;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      piVar12[0x44] = *(int *)(unaff_r7 + 0x80) + 1;
      piVar12[0x45] = *(int *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      piVar12[0x46] = *(int *)(unaff_r7 + 0x80) + 1;
      piVar12[0x47] = *(int *)(unaff_r7 + 0x7c);
      uStack00000000 = uVar13;
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    uVar13 = uVar13 + 1;
    uVar14 = uVar14 + 1 & 0xff;
    piVar12 = piVar12 + 7;
  } while (uVar13 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55dae4:
  iVar16 = iVar16 + 1;
  iVar8 = iVar8 + unaff_r11 * 2;
  uVar13 = uVar13 + unaff_r11;
  if (iVar16 == iVar6 + 1) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  iVar6 = *(int *)(unaff_r7 + 0x14);
LAB_0c55e5f4:
  uVar11 = iVar16 + uVar13;
  iVar17 = *(int *)(unaff_r7 + 0x18) + uVar11 * 2;
  *(uint *)(unaff_r7 + 0x24) = uVar9;
LAB_0c55e628:
  do {
    if (((int)uVar11 < (int)uVar14) || ((int)uVar14 < (int)uVar11)) {
      if (iVar16 < 10) {
        if ((*(int *)(unaff_r7 + 0x18) != 0) && (uVar11 < 0x5b)) {
          *(undefined1 *)(iVar17 + 0x51) = 3;
          *(undefined1 *)(iVar17 + 0x52) = 1;
          if ((iVar16 == 5) && (*(undefined1 *)(iVar17 + 0x51) = 2, 5 < (int)uVar10)) {
            *(undefined1 *)(iVar17 + 0x51) = 1;
            iVar16 = 6;
            uVar11 = uVar11 + 1;
            iVar17 = iVar17 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar16 = iVar16 + 1;
        uVar11 = uVar11 + 1;
        iVar17 = iVar17 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar16 < (int)uVar10) && (*(int *)(unaff_r7 + 0x18) != 0)) && (uVar11 < 0x5b)) {
        *(undefined1 *)(iVar17 + 0x51) = 1;
        *(undefined1 *)(iVar17 + 0x52) = 1;
      }
    }
    iVar16 = iVar16 + 1;
    uVar11 = uVar11 + 1;
    iVar17 = iVar17 + 2;
  } while (iVar16 < (int)unaff_r11);
  iVar8 = iVar8 + 1;
  uVar9 = *(uint *)(unaff_r7 + 0x24);
  uVar13 = uVar13 + unaff_r11;
  if (iVar6 == iVar8) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
}


