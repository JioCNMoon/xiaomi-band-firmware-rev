// FUN_0c55e1cc @ 0xc55e1cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e1cc(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  int iVar12;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar13;
  int unaff_r9;
  int iVar14;
  int *unaff_r10;
  uint *puVar15;
  int iVar16;
  int unaff_r11;
  int in_r12;
  int in_lr;
  char in_ZR;
  bool bVar17;
  
code_r0x0c55e1cc:
  if (in_ZR != '\0') {
    *(undefined1 *)(param_2 + 0x51) = 2;
  }
  do {
    if (param_4 < *(int *)(unaff_r7 + 0x24)) {
      *(undefined1 *)(param_2 + 0x51) = 1;
      *(undefined1 *)(param_2 + 0x52) = 1;
    }
LAB_0c55e1e4:
    do {
      param_4 = param_4 + 1;
      param_3 = param_3 + 1;
      param_2 = param_2 + 2;
      if (unaff_r11 <= param_4) {
        in_r12 = in_r12 + 1;
        unaff_r8 = unaff_r8 + unaff_r11;
        if (*(int *)(unaff_r7 + 0x14) == in_r12) {
LAB_0c55daee:
          FUN_0c55ce40(0x2d,0);
          iVar14 = *unaff_r10;
          if ((iVar14 == 0) || (*(char *)(iVar14 + 2) == '\0')) goto LAB_0c55d590;
          uVar11 = *(uint *)(iVar14 + 0x48);
          if ((uVar11 == 0) ||
             ((*(char *)(iVar14 + 0x45) == '\0' || (*(char *)(iVar14 + 0x44) == '\0')))) {
            FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
            *(undefined1 *)(iVar14 + 2) = 0;
            goto LAB_0c55d590;
          }
          uVar13 = *(uint *)(iVar14 + 0x108);
          if (iRam2011ccec < 1) goto LAB_0c55e0e2;
          puVar15 = (uint *)0x0;
          uVar6 = 0;
          goto LAB_0c55db40;
        }
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          do {
            param_4 = 0;
            iVar14 = *(int *)(unaff_r7 + 0x18) + unaff_r8 * 2;
            uVar11 = unaff_r8;
            do {
              if (((int)uVar11 < unaff_r5) || (unaff_r6 < (int)uVar11)) {
                if ((unaff_r9 < param_4) || (param_4 < *(int *)(unaff_r7 + 0x10))) {
                  if (in_lr == param_4) {
                    if (uVar11 < 0x5b) {
                      *(undefined1 *)(iVar14 + 0x51) = 2;
                      *(undefined1 *)(iVar14 + 0x52) = 1;
                      iVar12 = *(int *)(unaff_r7 + 0x24);
                      goto joined_r0x0c55e528;
                    }
                  }
                  else if (uVar11 < 0x5b) {
LAB_0c55e230:
                    *(undefined1 *)(iVar14 + 0x51) = 1;
                    *(undefined1 *)(iVar14 + 0x52) = 1;
                  }
                }
                else if (uVar11 < 0x5b) {
                  *(undefined1 *)(iVar14 + 0x51) = 3;
                  *(undefined1 *)(iVar14 + 0x52) = 1;
                  if (in_lr == param_4) {
                    *(undefined1 *)(iVar14 + 0x51) = 2;
                    iVar12 = *(int *)(unaff_r7 + 0x24);
joined_r0x0c55e528:
                    if (in_lr < iVar12) goto LAB_0c55e230;
                  }
                  else if (param_4 < *(int *)(unaff_r7 + 0x24)) goto LAB_0c55e230;
                }
              }
              param_4 = param_4 + 1;
              uVar11 = uVar11 + 1;
              iVar14 = iVar14 + 2;
            } while (param_4 < unaff_r4);
            if (param_4 < unaff_r11) goto LAB_0c55e1a4;
            in_r12 = in_r12 + 1;
            unaff_r8 = unaff_r8 + unaff_r11;
            if (*(int *)(unaff_r7 + 0x14) == in_r12) goto LAB_0c55daee;
          } while( true );
        }
        param_4 = 0;
LAB_0c55e1a4:
        param_3 = param_4 + unaff_r8;
        param_2 = *(int *)(unaff_r7 + 0x18) + param_3 * 2;
      }
    } while ((unaff_r5 <= (int)param_3) && ((int)param_3 <= unaff_r6));
    if ((param_4 <= unaff_r9) && (*(int *)(unaff_r7 + 0x10) <= param_4)) {
      if (param_3 < 0x5b) {
        *(undefined1 *)(param_2 + 0x51) = 3;
        in_ZR = param_4 == in_lr;
        *(undefined1 *)(param_2 + 0x52) = 1;
        goto code_r0x0c55e1cc;
      }
      goto LAB_0c55e1e4;
    }
    if ((param_4 != in_lr) || (0x5a < param_3)) goto LAB_0c55e1e4;
    *(undefined1 *)(param_2 + 0x51) = 2;
    *(undefined1 *)(param_2 + 0x52) = 1;
  } while( true );
LAB_0c55db40:
  do {
    iVar12 = uVar6 * 0x14;
    iVar7 = uVar6 * 0x14;
    uVar6 = uVar6 + 1 & 0xff;
    if (*(char *)(iVar12 + 0x2011cd4d) == '\0') {
      if (uVar13 < *(uint *)(iVar12 + 0x2011cd40)) break;
      puVar15 = (uint *)(iVar7 + 0x2011cd40);
    }
  } while ((int)uVar6 < iRam2011ccec);
  if (puVar15 == (uint *)0x0) {
LAB_0c55e0e2:
    puVar15 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    uVar11 = *puVar15;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar6 = (uint)*(byte *)(iVar14 + 0x45) * 0x15180;
  iVar12 = 0;
  do {
    iVar7 = iVar12;
    uVar10 = uVar11;
    uVar11 = uVar6 + uVar10;
    iVar12 = iVar7 + (uint)CARRY4(uVar6,uVar10);
  } while ((int)(uint)(uVar13 < uVar11) <= -iVar12);
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,0x48);
  *(uint *)(unaff_r7 + 0xa8) = uVar10;
  *(int *)(unaff_r7 + 0xac) = iVar7;
  *(undefined1 *)(unaff_r7 + 0xa0) = 1;
  if ((puVar15 == (uint *)0x0) || (iVar7 != 0 || uVar10 != *puVar15)) {
    uVar11 = (*(byte *)(iVar14 + 0x44) - 1) * 0x15180;
    *(uint *)(unaff_r7 + 0x24) = uVar11 + uVar10;
    *(uint *)(unaff_r7 + 0x18) = iVar7 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(uint *)(unaff_r7 + 0x24) = puVar15[1];
  }
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  uVar11 = (uint)*(byte *)(iVar14 + 0x45);
  if (uVar11 - 0xc < 8) {
    iVar12 = 0;
    *(uint *)(unaff_r7 + 0x14) = uVar10 + 0xbdd80;
    *(uint *)(unaff_r7 + 0xc0) = uVar10;
    *(int *)(unaff_r7 + 0xc4) = iVar7;
    *(int *)(unaff_r7 + 8) = iVar7;
    *(uint *)(unaff_r7 + 0xc) = uVar10;
    uVar6 = 0x69780;
    *(uint *)(unaff_r7 + 0x10) = iVar7 + (uint)(0xfff4227f < uVar10);
  }
  else if (uVar11 - 0x14 < 0x28) {
    uVar8 = (uVar11 - 0x13) * 0x15180;
    uVar6 = uVar8 + uVar10;
    iVar12 = iVar7 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar10);
    *(uint *)(unaff_r7 + 0xc0) = uVar6;
    *(int *)(unaff_r7 + 0xc4) = iVar12;
    *(int *)(unaff_r7 + 8) = iVar12;
    *(uint *)(unaff_r7 + 0xc) = uVar6;
    *(uint *)(unaff_r7 + 0x14) = uVar6 + 0xbdd80;
    *(uint *)(unaff_r7 + 0x10) = iVar12 + (uint)(0xfff4227f < uVar6);
LAB_0c55dc36:
    uVar6 = (uVar11 - 0xe) * 0x15180;
    iVar12 = (int)uVar6 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar6 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar11 = (uint)*(byte *)(iVar14 + 0x45);
    *(uint *)(unaff_r7 + 0xc) = uVar10 - 0x15180;
    *(uint *)(unaff_r7 + 0xc0) = uVar10 - 0x15180;
    iVar12 = iVar7 - (uint)(uVar10 < 0x15180);
    *(uint *)(unaff_r7 + 0x14) = uVar10 + 0xa8c00;
    *(int *)(unaff_r7 + 8) = iVar12;
    *(int *)(unaff_r7 + 0xc4) = iVar12;
    *(uint *)(unaff_r7 + 0x10) = iVar7 + (uint)(0xfff573ff < uVar10);
    if (uVar11 - 0xc < 8) {
      iVar12 = 0;
      uVar6 = 0x69780;
    }
    else {
      if (uVar11 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar12 = -1;
    }
  }
  uVar11 = uVar10 + uVar6;
  iVar16 = iVar7 + iVar12 + (uint)CARRY4(uVar10,uVar6);
  bVar17 = *(uint *)(unaff_r7 + 0x24) < *(uint *)(unaff_r7 + 0x14);
  iVar9 = *(int *)(unaff_r7 + 0x18);
  iVar12 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0xd8) = uVar11;
  *(int *)(unaff_r7 + 0xdc) = iVar16;
  if ((int)((iVar9 - iVar12) - (uint)bVar17) < 0 ==
      (SBORROW4(iVar9,iVar12) != SBORROW4(iVar9 - iVar12,(uint)bVar17))) {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  }
  else {
    uVar6 = *(uint *)(unaff_r7 + 0x24);
    iVar12 = *(int *)(unaff_r7 + 0x18);
    bVar17 = uVar6 < *(uint *)(unaff_r7 + 0xc);
    iVar9 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar12 - iVar9) - (uint)bVar17) < 0 ==
        (SBORROW4(iVar12,iVar9) != SBORROW4(iVar12 - iVar9,(uint)bVar17))) {
      bVar17 = CARRY4(uVar6,_FUN_0c55e100);
      iVar9 = uVar6 + _FUN_0c55e100;
      *(int *)(unaff_r7 + 0xc) = iVar9;
      *(int *)(unaff_r7 + 0xc0) = iVar9;
      iVar12 = iVar12 + (uint)bVar17;
      *(int *)(unaff_r7 + 8) = iVar12;
      *(int *)(unaff_r7 + 0xc4) = iVar12;
    }
  }
  uVar4 = _FUN_0c55ddc8;
  uVar6 = 1;
  iVar12 = *(int *)(unaff_r7 + 0x18);
  bVar17 = *(uint *)(unaff_r7 + 0x24) < uVar11;
  *(bool *)(unaff_r7 + 0xd0) =
       (int)((iVar12 - iVar16) - (uint)bVar17) < 0 !=
       (SBORROW4(iVar12,iVar16) != SBORROW4(iVar12 - iVar16,(uint)bVar17));
  FUN_0c130d20(6,uVar4,0x2cbd6454,0x2cd36d44);
  if (-iVar7 < (int)(uint)(uVar13 < uVar10)) {
    uVar6 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(uVar13 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      uVar6 = 2;
    }
    bVar17 = *(uint *)(unaff_r7 + 0x24) < uVar11;
    iVar12 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar12 - iVar16) - (uint)bVar17) < 0 !=
         (SBORROW4(iVar12,iVar16) != SBORROW4(iVar12 - iVar16,(uint)bVar17))) &&
       ((int)(uint)(uVar13 < uVar11) <= -iVar16)) {
      uVar6 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(iVar14 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar7 = 0;
  iVar12 = iVar14;
  do {
    uVar11 = uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar6 / 3);
    uVar13 = uVar11 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar13 * 0x18 + 0xa0);
    *(char *)(iVar12 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar14 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(iVar14 + 0x45);
      if (uVar13 == 1) {
        *(undefined1 *)(iVar12 + 0x128) = 3;
        iVar9 = (uint)bVar1 - (uint)*(byte *)(iVar14 + 0x44);
        if (((uint)*(byte *)(iVar14 + 0x44) < (uint)bVar1) && (7 < iVar9)) {
          uVar11 = _FUN_0c55e7e8;
          if (iVar9 < 0x12) {
            uVar11 = _FUN_0c55e100 * (iVar9 + -7) - 0x15180;
          }
        }
        else {
          uVar11 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar9 + -0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(uVar6 / 3);
        uVar13 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar14 + 0x45) * (int)sVar3;
        uVar10 = *(uint *)(unaff_r7 + 0xc0);
        iVar5 = *(int *)(unaff_r7 + 0xc4);
        iVar16 = (int)uVar13 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar13 + uVar10 + uVar11;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar16 + iVar5 + (uint)CARRY4(uVar13,uVar10) + (uint)CARRY4(uVar13 + uVar10,uVar11);
        if (uVar6 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar10;
          *(int *)(unaff_r7 + 0x34) = iVar5;
        }
        else {
          if (*(char *)(iVar14 + 0x128) == '\x01') {
            iVar16 = *(int *)(iVar14 + 0x120);
          }
          else {
            iVar16 = 0;
          }
          if (*(char *)(iVar14 + 0x144) == '\x01') {
            iVar16 = *(int *)(iVar14 + 0x13c);
          }
          if (*(char *)(iVar14 + 0x160) == '\x01') {
            iVar16 = *(int *)(iVar14 + 0x158);
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar9 = *(int *)(iVar14 + 0x4c) + 0x15180;
          }
          else {
            iVar9 = _FUN_0c55e100 * (iVar9 + -0x12) + *(int *)(iVar14 + 0x4c);
          }
          *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * iVar16 + iVar9;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar13 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar14 + 0x45) * (int)sVar3;
          uVar10 = *(uint *)(unaff_r7 + 0x30);
          iVar5 = *(int *)(unaff_r7 + 0x34);
          iVar16 = (int)uVar13 >> 0x1f;
        }
        uVar11 = *(uint *)(unaff_r7 + 0x14) + uVar13;
        iVar9 = *(int *)(unaff_r7 + 0x10) + iVar16 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar13)
        ;
      }
      else {
        if (uVar13 == 2) {
          uVar8 = 0xfffeae80;
          *(char *)(iVar12 + 0x128) = (char)uVar11;
        }
        else {
          *(undefined1 *)(iVar12 + 0x128) = 1;
          uVar8 = (uint)*(byte *)(iVar14 + 0x44) * 0x15180 - 0x15180;
        }
        iVar9 = unaff_r7 + 0xe8 + uVar13 * 0x18;
        uVar11 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(iVar14 + 0x45) * 0x15180;
        uVar13 = *(uint *)(iVar9 + -0x40);
        uVar10 = uVar11 + uVar13;
        iVar5 = *(int *)(iVar9 + -0x3c) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar13);
        *(uint *)(unaff_r7 + 0x30) = uVar10;
        *(int *)(unaff_r7 + 0x34) = iVar5;
        uVar11 = uVar8 + uVar10;
        iVar9 = iVar5 + (uint)CARRY4(uVar8,uVar10);
      }
      uVar13 = _FUN_0c55e100;
      uVar8 = *(uint *)(iVar14 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar11;
      *(int *)(unaff_r7 + 0x3c) = iVar9;
      uVar4 = FUN_0c67e758(uVar10 - uVar8,iVar5 - (uint)(uVar10 < uVar8),uVar13,0);
      uVar13 = _FUN_0c55e100;
      *(undefined4 *)(iVar12 + 0x124) = uVar4;
      uVar4 = FUN_0c67e758(uVar11 - uVar8,iVar9 - (uint)(uVar11 < uVar8),uVar13,0);
      *(undefined4 *)(iVar12 + 0x120) = uVar4;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar12 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar12 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar12 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar7 = iVar7 + 1;
    uVar6 = uVar6 + 1 & 0xff;
    iVar12 = iVar12 + 0x1c;
  } while (iVar7 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


