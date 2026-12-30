// FUN_0c55da6c @ 0xc55da6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55da6c(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r6;
  uint uVar14;
  int *unaff_r10;
  uint unaff_r11;
  uint *puVar15;
  int iVar16;
  bool bVar17;
  uint uStack00000000;
  uint uStack00000004;
  
  *(int *)(param_1 + unaff_r6) = param_1;
  iVar3 = _FUN_0c55da80;
  uStack00000000 = 0x2011cde0;
  uStack00000004 = 0x4bc82006;
  FUN_0c130d20(6,0x2cbd68ec,0x2cbd6454,0x2cd36da4);
  iVar4 = FUN_0c67e758();
  iVar5 = FUN_0c67e758(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x1c),0xfffeae80,
                       0xffffffff);
  uVar14 = iVar4 + iVar5;
  iVar4 = (int)(0x5b - uVar14) / (int)unaff_r11;
  if (-1 < iVar4) {
    iVar5 = *unaff_r10;
    *(int *)(iVar3 + 0x18) = iVar5;
    if (unaff_r11 != 0) {
      if (0x2f < *(uint *)(iVar3 + 0x14)) {
        iVar13 = 0;
        iVar5 = iVar5 + uVar14 * 2 + 0x51;
LAB_0c55dadc:
        uVar10 = *(uint *)(iVar3 + 0x24);
        if (uVar10 == 0) goto code_r0x0c55dae4;
        if ((int)unaff_r11 <= (int)uVar10) {
          uVar10 = unaff_r11;
        }
        *(uint *)(iVar3 + 0x14) = unaff_r11 * 2;
        iVar16 = *(int *)(iVar3 + 0x18);
        do {
          *(int *)(iVar3 + 0x18) = iVar5 + 1;
          iVar8 = 0;
          *(int *)(iVar3 + 0x24) = iVar13;
          uVar11 = uVar14;
          do {
            if (((((int)uVar11 < 0x2011cde0) || (0x4bc82006 < (int)uVar11)) && (iVar16 != 0)) &&
               (uVar11 < 0x5b)) {
              iVar13 = *(int *)(iVar3 + 0x18);
              *(undefined1 *)(iVar5 + iVar8 * 2) = 1;
              *(undefined1 *)(iVar13 + iVar8 * 2) = 1;
            }
            iVar8 = iVar8 + 1;
            uVar11 = uVar11 + 1;
          } while (iVar8 < (int)uVar10);
          iVar13 = *(int *)(iVar3 + 0x24) + 1;
          iVar5 = iVar5 + *(int *)(iVar3 + 0x14);
          uVar14 = uVar14 + unaff_r11;
        } while (iVar4 + 1 != iVar13);
        goto LAB_0c55daee;
      }
      if (unaff_r11 < 0x14) {
        uVar11 = *(uint *)(iVar3 + 0x24);
        iVar5 = 0;
        uVar10 = uVar11;
        if ((int)unaff_r11 <= (int)uVar11) {
          uVar10 = unaff_r11;
        }
        iVar4 = iVar4 + 1;
LAB_0c55e5f0:
        if (uVar11 != 0) {
          *(int *)(iVar3 + 0x14) = iVar4;
          do {
            iVar13 = 0;
            *(uint *)(iVar3 + 0x24) = uVar11;
            iVar4 = *(int *)(iVar3 + 0x18) + uVar14 * 2;
            uVar11 = uVar14;
            do {
              if (((int)uVar11 < 0x2011cde0) || (0x4bc82006 < (int)uVar11)) {
                if (iVar13 < 10) {
                  if (((*(int *)(iVar3 + 0x18) != 0) && (uVar11 < 0x5b)) &&
                     ((*(undefined1 *)(iVar4 + 0x52) = 1, iVar13 != 5 ||
                      (iVar16 = *(int *)(iVar3 + 0x24), *(undefined1 *)(iVar4 + 0x51) = 2,
                      5 < iVar16)))) goto LAB_0c55e68a;
                }
                else if (((iVar13 < *(int *)(iVar3 + 0x24)) && (*(int *)(iVar3 + 0x18) != 0)) &&
                        (uVar11 < 0x5b)) {
LAB_0c55e68a:
                  *(undefined1 *)(iVar4 + 0x51) = 1;
                  *(undefined1 *)(iVar4 + 0x52) = 1;
                }
              }
              iVar13 = iVar13 + 1;
              uVar11 = uVar11 + 1;
              iVar4 = iVar4 + 2;
            } while (iVar13 < (int)uVar10);
            uVar11 = *(uint *)(iVar3 + 0x24);
            if (iVar13 < (int)unaff_r11) goto code_r0x0c55e6a6;
            iVar5 = iVar5 + 1;
            uVar14 = uVar14 + unaff_r11;
            if (*(int *)(iVar3 + 0x14) == iVar5) goto LAB_0c55daee;
          } while( true );
        }
        iVar13 = 0;
        goto LAB_0c55e5f4;
      }
      if (iVar5 != 0) {
        iVar5 = 0;
        uVar10 = *(uint *)(iVar3 + 0x24);
        if ((int)unaff_r11 <= (int)*(uint *)(iVar3 + 0x24)) {
          uVar10 = unaff_r11;
        }
        *(int *)(iVar3 + 0x14) = iVar4 + 1;
        iVar4 = unaff_r11 - 0xe;
        *(uint *)(iVar3 + 0x10) = unaff_r11 - 0x13;
        do {
          if (*(int *)(iVar3 + 0x24) != 0) {
            do {
              iVar16 = 0;
              iVar13 = *(int *)(iVar3 + 0x18) + uVar14 * 2;
              uVar11 = uVar14;
              do {
                if (((int)uVar11 < 0x2011cde0) || (0x4bc82006 < (int)uVar11)) {
                  if (((int)(unaff_r11 - 10) < iVar16) || (iVar16 < *(int *)(iVar3 + 0x10))) {
                    if (iVar4 == iVar16) {
                      if (uVar11 < 0x5b) {
                        *(undefined1 *)(iVar13 + 0x51) = 2;
                        *(undefined1 *)(iVar13 + 0x52) = 1;
                        iVar8 = *(int *)(iVar3 + 0x24);
                        goto joined_r0x0c55e528;
                      }
                    }
                    else if (uVar11 < 0x5b) {
LAB_0c55e230:
                      *(undefined1 *)(iVar13 + 0x51) = 1;
                      *(undefined1 *)(iVar13 + 0x52) = 1;
                    }
                  }
                  else if (uVar11 < 0x5b) {
                    *(undefined1 *)(iVar13 + 0x51) = 3;
                    *(undefined1 *)(iVar13 + 0x52) = 1;
                    if (iVar4 == iVar16) {
                      *(undefined1 *)(iVar13 + 0x51) = 2;
                      iVar8 = *(int *)(iVar3 + 0x24);
joined_r0x0c55e528:
                      if (iVar4 < iVar8) goto LAB_0c55e230;
                    }
                    else if (iVar16 < *(int *)(iVar3 + 0x24)) goto LAB_0c55e230;
                  }
                }
                iVar16 = iVar16 + 1;
                uVar11 = uVar11 + 1;
                iVar13 = iVar13 + 2;
              } while (iVar16 < (int)uVar10);
              if (iVar16 < (int)unaff_r11) goto LAB_0c55e1a4;
              iVar5 = iVar5 + 1;
              uVar14 = uVar14 + unaff_r11;
              if (*(int *)(iVar3 + 0x14) == iVar5) goto LAB_0c55daee;
            } while( true );
          }
          iVar16 = 0;
LAB_0c55e1a4:
          uVar11 = iVar16 + uVar14;
          iVar13 = *(int *)(iVar3 + 0x18) + uVar11 * 2;
          do {
            if (((int)uVar11 < 0x2011cde0) || (0x4bc82006 < (int)uVar11)) {
              if (((int)(unaff_r11 - 10) < iVar16) || (iVar16 < *(int *)(iVar3 + 0x10))) {
                if ((iVar16 == iVar4) && (uVar11 < 0x5b)) {
                  *(undefined1 *)(iVar13 + 0x51) = 2;
                  *(undefined1 *)(iVar13 + 0x52) = 1;
                  goto LAB_0c55e1d4;
                }
              }
              else if (uVar11 < 0x5b) {
                *(undefined1 *)(iVar13 + 0x51) = 3;
                *(undefined1 *)(iVar13 + 0x52) = 1;
                if (iVar16 == iVar4) {
                  *(undefined1 *)(iVar13 + 0x51) = 2;
                }
LAB_0c55e1d4:
                if (iVar16 < *(int *)(iVar3 + 0x24)) {
                  *(undefined1 *)(iVar13 + 0x51) = 1;
                  *(undefined1 *)(iVar13 + 0x52) = 1;
                }
              }
            }
            iVar16 = iVar16 + 1;
            uVar11 = uVar11 + 1;
            iVar13 = iVar13 + 2;
          } while (iVar16 < (int)unaff_r11);
          iVar5 = iVar5 + 1;
          uVar14 = uVar14 + unaff_r11;
        } while (*(int *)(iVar3 + 0x14) != iVar5);
      }
    }
  }
LAB_0c55daee:
  FUN_0c55ce40(0x2d,0);
  iVar4 = *unaff_r10;
  if ((iVar4 == 0) || (*(char *)(iVar4 + 2) == '\0')) goto LAB_0c55d590;
  uVar14 = *(uint *)(iVar4 + 0x48);
  uStack00000000 = uVar14;
  if ((uVar14 == 0) || ((*(char *)(iVar4 + 0x45) == '\0' || (*(char *)(iVar4 + 0x44) == '\0')))) {
    uStack00000004 = 0;
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(iVar4 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar10 = *(uint *)(iVar4 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar15 = (uint *)0x0;
    uStack00000004 = 0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar15 = (uint *)0x0;
    uVar11 = 0;
    do {
      iVar5 = uVar11 * 0x14;
      iVar13 = uVar11 * 0x14;
      uVar11 = uVar11 + 1 & 0xff;
      if (*(char *)(iVar5 + 0x2011cd4d) == '\0') {
        if (uVar10 < *(uint *)(iVar5 + 0x2011cd40)) break;
        puVar15 = (uint *)(iVar13 + 0x2011cd40);
      }
    } while ((int)uVar11 < iRam2011ccec);
    if (puVar15 == (uint *)0x0) goto LAB_0c55e0e2;
    uVar14 = *puVar15;
    uStack00000004 = 0;
    uStack00000000 = uVar14;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar12 = (uint)*(byte *)(iVar4 + 0x45) * 0x15180;
  uVar11 = 0;
  do {
    uVar6 = uVar11;
    uVar9 = uVar14;
    uVar14 = uVar12 + uVar9;
    uVar11 = uVar6 + CARRY4(uVar12,uVar9);
  } while ((int)(uint)(uVar10 < uVar14) <= (int)-uVar11);
  uStack00000000 = uVar9;
  uStack00000004 = uVar6;
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(iVar3 + 0xa0,0,0x48);
  *(uint *)(iVar3 + 0xa8) = uVar9;
  *(uint *)(iVar3 + 0xac) = uVar6;
  *(undefined1 *)(iVar3 + 0xa0) = 1;
  if ((puVar15 == (uint *)0x0) || (uVar6 != 0 || uVar9 != *puVar15)) {
    uVar14 = (*(byte *)(iVar4 + 0x44) - 1) * 0x15180;
    *(uint *)(iVar3 + 0x24) = uVar14 + uVar9;
    *(uint *)(iVar3 + 0x18) = uVar6 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar9);
  }
  else {
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(uint *)(iVar3 + 0x24) = puVar15[1];
  }
  *(undefined1 *)(iVar3 + 0xb8) = 1;
  uVar14 = (uint)*(byte *)(iVar4 + 0x45);
  if (uVar14 - 0xc < 8) {
    iVar5 = 0;
    *(uint *)(iVar3 + 0x14) = uVar9 + 0xbdd80;
    *(uint *)(iVar3 + 0xc0) = uVar9;
    *(uint *)(iVar3 + 0xc4) = uVar6;
    *(uint *)(iVar3 + 8) = uVar6;
    *(uint *)(iVar3 + 0xc) = uVar9;
    uVar11 = 0x69780;
    *(uint *)(iVar3 + 0x10) = uVar6 + (0xfff4227f < uVar9);
  }
  else if (uVar14 - 0x14 < 0x28) {
    uVar12 = (uVar14 - 0x13) * 0x15180;
    uVar11 = uVar12 + uVar9;
    iVar5 = uVar6 + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar9);
    *(uint *)(iVar3 + 0xc0) = uVar11;
    *(int *)(iVar3 + 0xc4) = iVar5;
    *(int *)(iVar3 + 8) = iVar5;
    *(uint *)(iVar3 + 0xc) = uVar11;
    *(uint *)(iVar3 + 0x14) = uVar11 + 0xbdd80;
    *(uint *)(iVar3 + 0x10) = iVar5 + (uint)(0xfff4227f < uVar11);
LAB_0c55dc36:
    uVar11 = (uVar14 - 0xe) * 0x15180;
    iVar5 = (int)uVar11 >> 0x1f;
  }
  else {
    uStack00000000 = uVar14;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar11 = 0xfffeae80;
    uStack00000000 = uVar14;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar14 = (uint)*(byte *)(iVar4 + 0x45);
    *(uint *)(iVar3 + 0xc) = uVar9 - 0x15180;
    *(uint *)(iVar3 + 0xc0) = uVar9 - 0x15180;
    iVar5 = uVar6 - (uVar9 < 0x15180);
    *(uint *)(iVar3 + 0x14) = uVar9 + 0xa8c00;
    *(int *)(iVar3 + 8) = iVar5;
    *(int *)(iVar3 + 0xc4) = iVar5;
    *(uint *)(iVar3 + 0x10) = uVar6 + (0xfff573ff < uVar9);
    if (uVar14 - 0xc < 8) {
      iVar5 = 0;
      uVar11 = 0x69780;
    }
    else {
      if (uVar14 - 0x14 < 0x28) goto LAB_0c55dc36;
      uStack00000000 = uVar14;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar5 = -1;
    }
  }
  uVar14 = uVar9 + uVar11;
  iVar16 = uVar6 + iVar5 + (uint)CARRY4(uVar9,uVar11);
  bVar17 = *(uint *)(iVar3 + 0x24) < *(uint *)(iVar3 + 0x14);
  iVar13 = *(int *)(iVar3 + 0x18);
  iVar5 = *(int *)(iVar3 + 0x10);
  *(uint *)(iVar3 + 0xd8) = uVar14;
  *(int *)(iVar3 + 0xdc) = iVar16;
  if ((int)((iVar13 - iVar5) - (uint)bVar17) < 0 ==
      (SBORROW4(iVar13,iVar5) != SBORROW4(iVar13 - iVar5,(uint)bVar17))) {
    *(undefined1 *)(iVar3 + 0xb8) = 0;
  }
  else {
    uVar11 = *(uint *)(iVar3 + 0x24);
    iVar5 = *(int *)(iVar3 + 0x18);
    bVar17 = uVar11 < *(uint *)(iVar3 + 0xc);
    iVar13 = *(int *)(iVar3 + 8);
    if ((int)((iVar5 - iVar13) - (uint)bVar17) < 0 ==
        (SBORROW4(iVar5,iVar13) != SBORROW4(iVar5 - iVar13,(uint)bVar17))) {
      bVar17 = CARRY4(uVar11,_FUN_0c55e100);
      iVar13 = uVar11 + _FUN_0c55e100;
      *(int *)(iVar3 + 0xc) = iVar13;
      *(int *)(iVar3 + 0xc0) = iVar13;
      iVar5 = iVar5 + (uint)bVar17;
      *(int *)(iVar3 + 8) = iVar5;
      *(int *)(iVar3 + 0xc4) = iVar5;
    }
  }
  uVar7 = _FUN_0c55ddc8;
  uVar11 = 1;
  iVar5 = *(int *)(iVar3 + 0x18);
  bVar17 = *(uint *)(iVar3 + 0x24) < uVar14;
  *(bool *)(iVar3 + 0xd0) =
       (int)((iVar5 - iVar16) - (uint)bVar17) < 0 !=
       (SBORROW4(iVar5,iVar16) != SBORROW4(iVar5 - iVar16,(uint)bVar17));
  uStack00000000 = 1;
  FUN_0c130d20(6,uVar7,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar6 < (int)(uint)(uVar10 < uVar9)) {
    uVar11 = 0;
  }
  else {
    if (*(char *)(iVar3 + 0xb8) != '\0') {
      if (-*(int *)(iVar3 + 0xc4) < (int)(uint)(uVar10 < *(uint *)(iVar3 + 0xc0)))
      goto FUN_0c55dce8;
      uVar11 = 2;
    }
    bVar17 = *(uint *)(iVar3 + 0x24) < uVar14;
    iVar5 = *(int *)(iVar3 + 0x18);
    if (((int)((iVar5 - iVar16) - (uint)bVar17) < 0 !=
         (SBORROW4(iVar5,iVar16) != SBORROW4(iVar5 - iVar16,(uint)bVar17))) &&
       ((int)(uint)(uVar10 < uVar14) <= -iVar16)) {
      uVar11 = 3;
    }
  }
FUN_0c55dce8:
  uStack00000000 = uVar11;
  FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(iVar4 + 0x164) = 1;
  func_0x0c4c8980(iVar3 + 0x70,0,0x2c);
  uVar14 = 0;
  iVar5 = iVar4;
  do {
    uVar10 = uVar11 - (((uint)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar11 / 3);
    uVar12 = uVar10 & 0xff;
    cVar1 = *(char *)(iVar3 + uVar12 * 0x18 + 0xa0);
    *(char *)(iVar5 + 0x129) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(iVar4 + 0x164) = 0;
    }
    else {
      uVar9 = (uint)*(byte *)(iVar4 + 0x45);
      if (uVar12 == 1) {
        *(undefined1 *)(iVar5 + 0x128) = 3;
        iVar13 = uVar9 - *(byte *)(iVar4 + 0x44);
        if ((*(byte *)(iVar4 + 0x44) < uVar9) && (7 < iVar13)) {
          uVar10 = _FUN_0c55e7e8;
          if (iVar13 < 0x12) {
            uVar10 = _FUN_0c55e100 * (iVar13 + -7) - 0x15180;
          }
        }
        else {
          uVar10 = 0xfffeae80;
        }
        uStack00000000 = iVar13 - 0x11;
        *(uint *)(iVar3 + 0x24) = uStack00000000;
        uStack00000004 = uVar9;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar2 = (short)(uVar11 / 3);
        uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * (int)sVar2;
        uVar9 = *(uint *)(iVar3 + 0xc0);
        iVar8 = *(int *)(iVar3 + 0xc4);
        iVar16 = (int)uVar12 >> 0x1f;
        *(uint *)(iVar3 + 0x38) = uVar12 + uVar9 + uVar10;
        uVar10 = iVar16 + iVar8 + (uint)CARRY4(uVar12,uVar9) + (uint)CARRY4(uVar12 + uVar9,uVar10);
        *(uint *)(iVar3 + 0x3c) = uVar10;
        if (uVar11 == 1) {
          *(uint *)(iVar3 + 0x30) = uVar9;
          *(int *)(iVar3 + 0x34) = iVar8;
        }
        else {
          bVar17 = *(char *)(iVar4 + 0x128) != '\x01';
          if (bVar17) {
            uStack00000004 = 0;
          }
          else {
            uStack00000004 = *(uint *)(iVar4 + 0x120);
            uVar10 = *(uint *)(iVar4 + 0x124);
          }
          uStack00000000 = uVar10;
          if (bVar17) {
            uStack00000000 = uStack00000004;
          }
          if (*(char *)(iVar4 + 0x144) == '\x01') {
            uStack00000004 = *(uint *)(iVar4 + 0x13c);
            uStack00000000 = *(uint *)(iVar4 + 0x140);
          }
          if (*(char *)(iVar4 + 0x160) == '\x01') {
            uStack00000004 = *(uint *)(iVar4 + 0x158);
            uStack00000000 = *(uint *)(iVar4 + 0x15c);
          }
          if (*(int *)(iVar3 + 0x24) < 1) {
            iVar13 = *(int *)(iVar4 + 0x4c) + 0x15180;
          }
          else {
            iVar13 = _FUN_0c55e100 * (iVar13 + -0x12) + *(int *)(iVar4 + 0x4c);
          }
          *(uint *)(iVar3 + 0x30) = _FUN_0c55e100 * uStack00000004 + iVar13;
          *(undefined4 *)(iVar3 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar12 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * (int)sVar2;
          uVar9 = *(uint *)(iVar3 + 0x30);
          iVar8 = *(int *)(iVar3 + 0x34);
          iVar16 = (int)uVar12 >> 0x1f;
        }
        uVar10 = *(uint *)(iVar3 + 0x14) + uVar12;
        iVar13 = *(int *)(iVar3 + 0x10) + iVar16 + (uint)CARRY4(*(uint *)(iVar3 + 0x14),uVar12);
      }
      else {
        if (uVar12 == 2) {
          uVar6 = 0xfffeae80;
          *(char *)(iVar5 + 0x128) = (char)uVar10;
        }
        else {
          *(undefined1 *)(iVar5 + 0x128) = 1;
          uVar6 = (uint)*(byte *)(iVar4 + 0x44) * 0x15180 - 0x15180;
        }
        iVar13 = iVar3 + 0xe8 + uVar12 * 0x18;
        uVar10 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * 0x15180;
        uVar12 = *(uint *)(iVar13 + -0x40);
        uVar9 = uVar10 + uVar12;
        iVar8 = *(int *)(iVar13 + -0x3c) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar12);
        *(uint *)(iVar3 + 0x30) = uVar9;
        *(int *)(iVar3 + 0x34) = iVar8;
        uVar10 = uVar6 + uVar9;
        iVar13 = iVar8 + (uint)CARRY4(uVar6,uVar9);
      }
      uVar12 = _FUN_0c55e100;
      uVar6 = *(uint *)(iVar4 + 0x4c);
      *(uint *)(iVar3 + 0x38) = uVar10;
      *(int *)(iVar3 + 0x3c) = iVar13;
      uVar7 = FUN_0c67e758(uVar9 - uVar6,iVar8 - (uint)(uVar9 < uVar6),uVar12,0);
      uVar12 = _FUN_0c55e100;
      *(undefined4 *)(iVar5 + 0x124) = uVar7;
      uVar7 = FUN_0c67e758(uVar10 - uVar6,iVar13 - (uint)(uVar10 < uVar6),uVar12,0);
      *(undefined4 *)(iVar5 + 0x120) = uVar7;
      FUN_0c134a70(iVar3 + 0x30,iVar3 + 0x70);
      *(int *)(iVar5 + 0x110) = *(int *)(iVar3 + 0x80) + 1;
      *(undefined4 *)(iVar5 + 0x114) = *(undefined4 *)(iVar3 + 0x7c);
      FUN_0c134a70(iVar3 + 0x38,iVar3 + 0x70);
      *(int *)(iVar5 + 0x118) = *(int *)(iVar3 + 0x80) + 1;
      *(undefined4 *)(iVar5 + 0x11c) = *(undefined4 *)(iVar3 + 0x7c);
      uStack00000004 = *(uint *)(iVar5 + 0x124);
      uStack00000000 = uVar14;
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    uVar14 = uVar14 + 1;
    uVar11 = uVar11 + 1 & 0xff;
    iVar5 = iVar5 + 0x1c;
  } while (uVar14 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
code_r0x0c55dae4:
  iVar13 = iVar13 + 1;
  iVar5 = iVar5 + unaff_r11 * 2;
  uVar14 = uVar14 + unaff_r11;
  if (iVar13 == iVar4 + 1) goto LAB_0c55daee;
  goto LAB_0c55dadc;
code_r0x0c55e6a6:
  iVar4 = *(int *)(iVar3 + 0x14);
LAB_0c55e5f4:
  uVar12 = iVar13 + uVar14;
  iVar16 = *(int *)(iVar3 + 0x18) + uVar12 * 2;
  *(uint *)(iVar3 + 0x24) = uVar10;
LAB_0c55e628:
  do {
    if (((int)uVar12 < 0x2011cde0) || (0x4bc82006 < (int)uVar12)) {
      if (iVar13 < 10) {
        if ((*(int *)(iVar3 + 0x18) != 0) && (uVar12 < 0x5b)) {
          *(undefined1 *)(iVar16 + 0x51) = 3;
          *(undefined1 *)(iVar16 + 0x52) = 1;
          if ((iVar13 == 5) && (*(undefined1 *)(iVar16 + 0x51) = 2, 5 < (int)uVar11)) {
            *(undefined1 *)(iVar16 + 0x51) = 1;
            iVar13 = 6;
            uVar12 = uVar12 + 1;
            iVar16 = iVar16 + 2;
            goto LAB_0c55e628;
          }
        }
        iVar13 = iVar13 + 1;
        uVar12 = uVar12 + 1;
        iVar16 = iVar16 + 2;
        goto LAB_0c55e628;
      }
      if (((iVar13 < (int)uVar11) && (*(int *)(iVar3 + 0x18) != 0)) && (uVar12 < 0x5b)) {
        *(undefined1 *)(iVar16 + 0x51) = 1;
        *(undefined1 *)(iVar16 + 0x52) = 1;
      }
    }
    iVar13 = iVar13 + 1;
    uVar12 = uVar12 + 1;
    iVar16 = iVar16 + 2;
  } while (iVar13 < (int)unaff_r11);
  iVar5 = iVar5 + 1;
  uVar10 = *(uint *)(iVar3 + 0x24);
  uVar14 = uVar14 + unaff_r11;
  if (iVar4 == iVar5) goto LAB_0c55daee;
  goto LAB_0c55e5f0;
}


