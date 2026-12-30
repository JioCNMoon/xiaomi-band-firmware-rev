// FUN_0c55db10 @ 0xc55db10  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55db10(void)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint unaff_r4;
  int unaff_r7;
  uint uVar12;
  int unaff_r10;
  uint *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  uint uStack00000004;
  
  if (((unaff_r4 == 0) || (*(char *)(unaff_r10 + 0x45) == '\0')) ||
     (*(char *)(unaff_r10 + 0x44) == '\0')) {
    uStack00000004 = 0;
    FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
    *(undefined1 *)(unaff_r10 + 2) = 0;
    goto LAB_0c55d590;
  }
  uVar12 = *(uint *)(unaff_r10 + 0x108);
  if (iRam2011ccec < 1) {
LAB_0c55e0e2:
    puVar13 = (uint *)0x0;
    uStack00000004 = 0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    puVar13 = (uint *)0x0;
    uVar7 = 0;
    do {
      iVar11 = uVar7 * 0x14;
      iVar8 = uVar7 * 0x14;
      uVar7 = uVar7 + 1 & 0xff;
      if (*(char *)(iVar11 + 0x2011cd4d) == '\0') {
        if (uVar12 < *(uint *)(iVar11 + 0x2011cd40)) break;
        puVar13 = (uint *)(iVar8 + 0x2011cd40);
      }
    } while ((int)uVar7 < iRam2011ccec);
    if (puVar13 == (uint *)0x0) goto LAB_0c55e0e2;
    unaff_r4 = *puVar13;
    uStack00000004 = 0;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar9 = (uint)*(byte *)(unaff_r10 + 0x45) * 0x15180;
  uVar7 = 0;
  do {
    uVar3 = uVar7;
    uVar6 = unaff_r4;
    unaff_r4 = uVar9 + uVar6;
    uVar7 = uVar3 + CARRY4(uVar9,uVar6);
  } while ((int)(uint)(uVar12 < unaff_r4) <= (int)-uVar7);
  uStack00000004 = uVar3;
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,0x48);
  *(uint *)(unaff_r7 + 0xa8) = uVar6;
  *(uint *)(unaff_r7 + 0xac) = uVar3;
  *(undefined1 *)(unaff_r7 + 0xa0) = 1;
  if ((puVar13 == (uint *)0x0) || (uVar3 != 0 || uVar6 != *puVar13)) {
    uVar7 = (*(byte *)(unaff_r10 + 0x44) - 1) * 0x15180;
    *(uint *)(unaff_r7 + 0x24) = uVar7 + uVar6;
    *(uint *)(unaff_r7 + 0x18) = uVar3 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar6);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(uint *)(unaff_r7 + 0x24) = puVar13[1];
  }
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  uVar7 = (uint)*(byte *)(unaff_r10 + 0x45);
  if (uVar7 - 0xc < 8) {
    iVar11 = 0;
    *(uint *)(unaff_r7 + 0x14) = uVar6 + 0xbdd80;
    *(uint *)(unaff_r7 + 0xc0) = uVar6;
    *(uint *)(unaff_r7 + 0xc4) = uVar3;
    *(uint *)(unaff_r7 + 8) = uVar3;
    *(uint *)(unaff_r7 + 0xc) = uVar6;
    uVar9 = 0x69780;
    *(uint *)(unaff_r7 + 0x10) = uVar3 + (0xfff4227f < uVar6);
  }
  else if (uVar7 - 0x14 < 0x28) {
    uVar10 = (uVar7 - 0x13) * 0x15180;
    uVar9 = uVar10 + uVar6;
    iVar11 = uVar3 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar6);
    *(uint *)(unaff_r7 + 0xc0) = uVar9;
    *(int *)(unaff_r7 + 0xc4) = iVar11;
    *(int *)(unaff_r7 + 8) = iVar11;
    *(uint *)(unaff_r7 + 0xc) = uVar9;
    *(uint *)(unaff_r7 + 0x14) = uVar9 + 0xbdd80;
    *(uint *)(unaff_r7 + 0x10) = iVar11 + (uint)(0xfff4227f < uVar9);
LAB_0c55dc36:
    uVar9 = (uVar7 - 0xe) * 0x15180;
    iVar11 = (int)uVar9 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar9 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar7 = (uint)*(byte *)(unaff_r10 + 0x45);
    *(uint *)(unaff_r7 + 0xc) = uVar6 - 0x15180;
    *(uint *)(unaff_r7 + 0xc0) = uVar6 - 0x15180;
    iVar11 = uVar3 - (uVar6 < 0x15180);
    *(uint *)(unaff_r7 + 0x14) = uVar6 + 0xa8c00;
    *(int *)(unaff_r7 + 8) = iVar11;
    *(int *)(unaff_r7 + 0xc4) = iVar11;
    *(uint *)(unaff_r7 + 0x10) = uVar3 + (0xfff573ff < uVar6);
    if (uVar7 - 0xc < 8) {
      iVar11 = 0;
      uVar9 = 0x69780;
    }
    else {
      if (uVar7 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar11 = -1;
    }
  }
  uVar7 = uVar6 + uVar9;
  iVar14 = uVar3 + iVar11 + (uint)CARRY4(uVar6,uVar9);
  bVar16 = *(uint *)(unaff_r7 + 0x24) < *(uint *)(unaff_r7 + 0x14);
  iVar8 = *(int *)(unaff_r7 + 0x18);
  iVar11 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0xd8) = uVar7;
  *(int *)(unaff_r7 + 0xdc) = iVar14;
  if ((int)((iVar8 - iVar11) - (uint)bVar16) < 0 ==
      (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)bVar16))) {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  }
  else {
    uVar9 = *(uint *)(unaff_r7 + 0x24);
    iVar11 = *(int *)(unaff_r7 + 0x18);
    bVar16 = uVar9 < *(uint *)(unaff_r7 + 0xc);
    iVar8 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar11 - iVar8) - (uint)bVar16) < 0 ==
        (SBORROW4(iVar11,iVar8) != SBORROW4(iVar11 - iVar8,(uint)bVar16))) {
      bVar16 = CARRY4(uVar9,_FUN_0c55e100);
      iVar8 = uVar9 + _FUN_0c55e100;
      *(int *)(unaff_r7 + 0xc) = iVar8;
      *(int *)(unaff_r7 + 0xc0) = iVar8;
      iVar11 = iVar11 + (uint)bVar16;
      *(int *)(unaff_r7 + 8) = iVar11;
      *(int *)(unaff_r7 + 0xc4) = iVar11;
    }
  }
  uVar4 = _FUN_0c55ddc8;
  uVar9 = 1;
  iVar11 = *(int *)(unaff_r7 + 0x18);
  bVar16 = *(uint *)(unaff_r7 + 0x24) < uVar7;
  *(bool *)(unaff_r7 + 0xd0) =
       (int)((iVar11 - iVar14) - (uint)bVar16) < 0 !=
       (SBORROW4(iVar11,iVar14) != SBORROW4(iVar11 - iVar14,(uint)bVar16));
  FUN_0c130d20(6,uVar4,0x2cbd6454,0x2cd36d44);
  if ((int)-uVar3 < (int)(uint)(uVar12 < uVar6)) {
    uVar9 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(uVar12 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      uVar9 = 2;
    }
    bVar16 = *(uint *)(unaff_r7 + 0x24) < uVar7;
    iVar11 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar11 - iVar14) - (uint)bVar16) < 0 !=
         (SBORROW4(iVar11,iVar14) != SBORROW4(iVar11 - iVar14,(uint)bVar16))) &&
       ((int)(uint)(uVar12 < uVar7) <= -iVar14)) {
      uVar9 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(unaff_r10 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar8 = 0;
  iVar11 = unaff_r10;
  do {
    uVar12 = uVar9 - (((uint)((ulonglong)uVar9 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar9 / 3);
    uVar7 = uVar12 & 0xff;
    cVar1 = *(char *)(unaff_r7 + uVar7 * 0x18 + 0xa0);
    *(char *)(iVar11 + 0x129) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_r10 + 0x164) = 0;
    }
    else {
      uVar6 = (uint)*(byte *)(unaff_r10 + 0x45);
      if (uVar7 == 1) {
        *(undefined1 *)(iVar11 + 0x128) = 3;
        iVar14 = uVar6 - *(byte *)(unaff_r10 + 0x44);
        if ((*(byte *)(unaff_r10 + 0x44) < uVar6) && (7 < iVar14)) {
          uVar12 = _FUN_0c55e7e8;
          if (iVar14 < 0x12) {
            uVar12 = _FUN_0c55e100 * (iVar14 + -7) - 0x15180;
          }
        }
        else {
          uVar12 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar14 + -0x11;
        uStack00000004 = uVar6;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar2 = (short)(uVar9 / 3);
        uVar7 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar2;
        uVar6 = *(uint *)(unaff_r7 + 0xc0);
        iVar5 = *(int *)(unaff_r7 + 0xc4);
        iVar15 = (int)uVar7 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar7 + uVar6 + uVar12;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar15 + iVar5 + (uint)CARRY4(uVar7,uVar6) + (uint)CARRY4(uVar7 + uVar6,uVar12);
        if (uVar9 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar6;
          *(int *)(unaff_r7 + 0x34) = iVar5;
        }
        else {
          if (*(char *)(unaff_r10 + 0x128) == '\x01') {
            uStack00000004 = *(uint *)(unaff_r10 + 0x120);
          }
          else {
            uStack00000004 = 0;
          }
          if (*(char *)(unaff_r10 + 0x144) == '\x01') {
            uStack00000004 = *(uint *)(unaff_r10 + 0x13c);
          }
          if (*(char *)(unaff_r10 + 0x160) == '\x01') {
            uStack00000004 = *(uint *)(unaff_r10 + 0x158);
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar14 = *(int *)(unaff_r10 + 0x4c) + 0x15180;
          }
          else {
            iVar14 = _FUN_0c55e100 * (iVar14 + -0x12) + *(int *)(unaff_r10 + 0x4c);
          }
          *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * uStack00000004 + iVar14;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar7 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar2;
          uVar6 = *(uint *)(unaff_r7 + 0x30);
          iVar5 = *(int *)(unaff_r7 + 0x34);
          iVar15 = (int)uVar7 >> 0x1f;
        }
        uVar12 = *(uint *)(unaff_r7 + 0x14) + uVar7;
        iVar14 = *(int *)(unaff_r7 + 0x10) + iVar15 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar7)
        ;
      }
      else {
        if (uVar7 == 2) {
          uVar3 = 0xfffeae80;
          *(char *)(iVar11 + 0x128) = (char)uVar12;
        }
        else {
          *(undefined1 *)(iVar11 + 0x128) = 1;
          uVar3 = (uint)*(byte *)(unaff_r10 + 0x44) * 0x15180 - 0x15180;
        }
        iVar14 = unaff_r7 + 0xe8 + uVar7 * 0x18;
        uVar12 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar9 * 0xaaaaaaab >> 0x20) <<
                                                  0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * 0x15180;
        uVar7 = *(uint *)(iVar14 + -0x40);
        uVar6 = uVar12 + uVar7;
        iVar5 = *(int *)(iVar14 + -0x3c) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar7);
        *(uint *)(unaff_r7 + 0x30) = uVar6;
        *(int *)(unaff_r7 + 0x34) = iVar5;
        uVar12 = uVar3 + uVar6;
        iVar14 = iVar5 + (uint)CARRY4(uVar3,uVar6);
      }
      uVar7 = _FUN_0c55e100;
      uVar3 = *(uint *)(unaff_r10 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar12;
      *(int *)(unaff_r7 + 0x3c) = iVar14;
      uVar4 = FUN_0c67e758(uVar6 - uVar3,iVar5 - (uint)(uVar6 < uVar3),uVar7,0);
      uVar7 = _FUN_0c55e100;
      *(undefined4 *)(iVar11 + 0x124) = uVar4;
      uVar4 = FUN_0c67e758(uVar12 - uVar3,iVar14 - (uint)(uVar12 < uVar3),uVar7,0);
      *(undefined4 *)(iVar11 + 0x120) = uVar4;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar11 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar11 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar11 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar11 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      uStack00000004 = *(uint *)(iVar11 + 0x124);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 + 1 & 0xff;
    iVar11 = iVar11 + 0x1c;
  } while (iVar8 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


