// FUN_0c55e39c @ 0xc55e39c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55e39c(int param_1,uint param_2,int param_3,int param_4)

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
  int iVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar14;
  int unaff_r9;
  int *unaff_r10;
  uint *puVar15;
  int iVar16;
  int unaff_r11;
  int in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar17;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      *(undefined1 *)(param_3 + 0x51) = 2;
      *(undefined1 *)(param_3 + 0x52) = 1;
      if (param_1 < unaff_r9) goto LAB_0c55e302;
    }
LAB_0c55e30e:
    param_4 = param_4 + 1;
    param_3 = param_3 + 2;
    param_2 = param_2 + 1;
    if (unaff_r4 < param_4) {
      if (param_4 < unaff_r11) {
        uVar6 = (*(int *)(unaff_r7 + 0x18) + param_4) - *(int *)(unaff_r7 + 0x10);
        iVar7 = *(int *)(unaff_r7 + 0x24) + ((unaff_r8 - *(int *)(unaff_r7 + 0x10)) + param_4) * 2;
        do {
          if (param_4 == param_1) {
            if (uVar6 < 0x5b) {
              *(undefined1 *)(iVar7 + 0x51) = 2;
              *(undefined1 *)(iVar7 + 0x52) = 1;
              if (param_4 < unaff_r9) goto LAB_0c55e33e;
            }
          }
          else if ((param_4 < unaff_r9) && (uVar6 < 0x5b)) {
LAB_0c55e33e:
            *(undefined1 *)(iVar7 + 0x51) = 1;
            *(undefined1 *)(iVar7 + 0x52) = 1;
          }
          param_4 = param_4 + 1;
          iVar7 = iVar7 + 2;
          uVar6 = uVar6 + 1;
        } while (param_4 < unaff_r11);
      }
      in_r12 = in_r12 + 1;
      unaff_r8 = unaff_r8 + unaff_r11;
      param_2 = in_lr + unaff_r11;
      if (in_r12 == *(int *)(unaff_r7 + 0x14)) {
        FUN_0c55ce40(0x2d,0);
        iVar7 = *unaff_r10;
        if ((iVar7 == 0) || (*(char *)(iVar7 + 2) == '\0')) goto LAB_0c55d590;
        uVar6 = *(uint *)(iVar7 + 0x48);
        if ((uVar6 == 0) || ((*(char *)(iVar7 + 0x45) == '\0' || (*(char *)(iVar7 + 0x44) == '\0')))
           ) {
          FUN_0c130d20(3,0x2cbd6934,0x2cbd6454,0x2cd36d44);
          *(undefined1 *)(iVar7 + 2) = 0;
          goto LAB_0c55d590;
        }
        uVar14 = *(uint *)(iVar7 + 0x108);
        if (iRam2011ccec < 1) goto LAB_0c55e0e2;
        puVar15 = (uint *)0x0;
        uVar8 = 0;
        goto LAB_0c55db40;
      }
      *(int *)(unaff_r7 + 0x18) = unaff_r8;
      param_4 = 0;
      param_3 = *(int *)(unaff_r7 + 0x24) + param_2 * 2;
      in_lr = param_2;
    }
    if (unaff_r6 <= param_4) break;
    if (param_1 != param_4) {
      if ((param_4 < unaff_r9) && (param_2 < 0x5b)) goto LAB_0c55e302;
      goto LAB_0c55e30e;
    }
    in_CY = 0x59 < param_2;
    in_ZR = param_2 == 0x5a;
  } while( true );
  if (param_2 < 0x5b) {
    *(undefined1 *)(param_3 + 0x51) = 3;
    *(undefined1 *)(param_3 + 0x52) = 1;
    if (param_1 == param_4) {
      *(undefined1 *)(param_3 + 0x51) = 2;
      if (unaff_r9 <= param_1) goto LAB_0c55e30e;
    }
    else if (unaff_r9 <= param_4) goto LAB_0c55e30e;
LAB_0c55e302:
    *(undefined1 *)(param_3 + 0x51) = 1;
    *(undefined1 *)(param_3 + 0x52) = 1;
  }
  goto LAB_0c55e30e;
LAB_0c55db40:
  do {
    iVar13 = uVar8 * 0x14;
    iVar9 = uVar8 * 0x14;
    uVar8 = uVar8 + 1 & 0xff;
    if (*(char *)(iVar13 + 0x2011cd4d) == '\0') {
      if (uVar14 < *(uint *)(iVar13 + 0x2011cd40)) break;
      puVar15 = (uint *)(iVar9 + 0x2011cd40);
    }
  } while ((int)uVar8 < iRam2011ccec);
  if (puVar15 == (uint *)0x0) {
LAB_0c55e0e2:
    puVar15 = (uint *)0x0;
    FUN_0c130d20(6,0x2cbd69c0,0x2cbd6454,0x2cd36d44);
  }
  else {
    uVar6 = *puVar15;
    FUN_0c130d20(6,0x2cbd6990,0x2cbd6454,0x2cd36d44);
  }
  uVar8 = (uint)*(byte *)(iVar7 + 0x45) * 0x15180;
  iVar13 = 0;
  do {
    iVar9 = iVar13;
    uVar12 = uVar6;
    uVar6 = uVar8 + uVar12;
    iVar13 = iVar9 + (uint)CARRY4(uVar8,uVar12);
  } while ((int)(uint)(uVar14 < uVar6) <= -iVar13);
  FUN_0c130d20(6,0x2cbd69ec,0x2cbd6454,0x2cd36d44);
  func_0x0c4c8980(unaff_r7 + 0xa0,0,0x48);
  *(uint *)(unaff_r7 + 0xa8) = uVar12;
  *(int *)(unaff_r7 + 0xac) = iVar9;
  *(undefined1 *)(unaff_r7 + 0xa0) = 1;
  if ((puVar15 == (uint *)0x0) || (iVar9 != 0 || uVar12 != *puVar15)) {
    uVar6 = (*(byte *)(iVar7 + 0x44) - 1) * 0x15180;
    *(uint *)(unaff_r7 + 0x24) = uVar6 + uVar12;
    *(uint *)(unaff_r7 + 0x18) = iVar9 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(uint *)(unaff_r7 + 0x24) = puVar15[1];
  }
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  uVar6 = (uint)*(byte *)(iVar7 + 0x45);
  if (uVar6 - 0xc < 8) {
    iVar13 = 0;
    *(uint *)(unaff_r7 + 0x14) = uVar12 + 0xbdd80;
    *(uint *)(unaff_r7 + 0xc0) = uVar12;
    *(int *)(unaff_r7 + 0xc4) = iVar9;
    *(int *)(unaff_r7 + 8) = iVar9;
    *(uint *)(unaff_r7 + 0xc) = uVar12;
    uVar8 = 0x69780;
    *(uint *)(unaff_r7 + 0x10) = iVar9 + (uint)(0xfff4227f < uVar12);
  }
  else if (uVar6 - 0x14 < 0x28) {
    uVar10 = (uVar6 - 0x13) * 0x15180;
    uVar8 = uVar10 + uVar12;
    iVar13 = iVar9 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar12);
    *(uint *)(unaff_r7 + 0xc0) = uVar8;
    *(int *)(unaff_r7 + 0xc4) = iVar13;
    *(int *)(unaff_r7 + 8) = iVar13;
    *(uint *)(unaff_r7 + 0xc) = uVar8;
    *(uint *)(unaff_r7 + 0x14) = uVar8 + 0xbdd80;
    *(uint *)(unaff_r7 + 0x10) = iVar13 + (uint)(0xfff4227f < uVar8);
LAB_0c55dc36:
    uVar8 = (uVar6 - 0xe) * 0x15180;
    iVar13 = (int)uVar8 >> 0x1f;
  }
  else {
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
    uVar8 = 0xfffeae80;
    FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d68);
    uVar6 = (uint)*(byte *)(iVar7 + 0x45);
    *(uint *)(unaff_r7 + 0xc) = uVar12 - 0x15180;
    *(uint *)(unaff_r7 + 0xc0) = uVar12 - 0x15180;
    iVar13 = iVar9 - (uint)(uVar12 < 0x15180);
    *(uint *)(unaff_r7 + 0x14) = uVar12 + 0xa8c00;
    *(int *)(unaff_r7 + 8) = iVar13;
    *(int *)(unaff_r7 + 0xc4) = iVar13;
    *(uint *)(unaff_r7 + 0x10) = iVar9 + (uint)(0xfff573ff < uVar12);
    if (uVar6 - 0xc < 8) {
      iVar13 = 0;
      uVar8 = 0x69780;
    }
    else {
      if (uVar6 - 0x14 < 0x28) goto LAB_0c55dc36;
      FUN_0c130d20(3,0x2cbd65d4,0x2cbd6454,0x2cd36d88);
      iVar13 = -1;
    }
  }
  uVar6 = uVar12 + uVar8;
  iVar16 = iVar9 + iVar13 + (uint)CARRY4(uVar12,uVar8);
  bVar17 = *(uint *)(unaff_r7 + 0x24) < *(uint *)(unaff_r7 + 0x14);
  iVar11 = *(int *)(unaff_r7 + 0x18);
  iVar13 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0xd8) = uVar6;
  *(int *)(unaff_r7 + 0xdc) = iVar16;
  if ((int)((iVar11 - iVar13) - (uint)bVar17) < 0 ==
      (SBORROW4(iVar11,iVar13) != SBORROW4(iVar11 - iVar13,(uint)bVar17))) {
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
  }
  else {
    uVar8 = *(uint *)(unaff_r7 + 0x24);
    iVar13 = *(int *)(unaff_r7 + 0x18);
    bVar17 = uVar8 < *(uint *)(unaff_r7 + 0xc);
    iVar11 = *(int *)(unaff_r7 + 8);
    if ((int)((iVar13 - iVar11) - (uint)bVar17) < 0 ==
        (SBORROW4(iVar13,iVar11) != SBORROW4(iVar13 - iVar11,(uint)bVar17))) {
      bVar17 = CARRY4(uVar8,_FUN_0c55e100);
      iVar11 = uVar8 + _FUN_0c55e100;
      *(int *)(unaff_r7 + 0xc) = iVar11;
      *(int *)(unaff_r7 + 0xc0) = iVar11;
      iVar13 = iVar13 + (uint)bVar17;
      *(int *)(unaff_r7 + 8) = iVar13;
      *(int *)(unaff_r7 + 0xc4) = iVar13;
    }
  }
  uVar4 = _FUN_0c55ddc8;
  uVar8 = 1;
  iVar13 = *(int *)(unaff_r7 + 0x18);
  bVar17 = *(uint *)(unaff_r7 + 0x24) < uVar6;
  *(bool *)(unaff_r7 + 0xd0) =
       (int)((iVar13 - iVar16) - (uint)bVar17) < 0 !=
       (SBORROW4(iVar13,iVar16) != SBORROW4(iVar13 - iVar16,(uint)bVar17));
  FUN_0c130d20(6,uVar4,0x2cbd6454,0x2cd36d44);
  if (-iVar9 < (int)(uint)(uVar14 < uVar12)) {
    uVar8 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(uVar14 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      uVar8 = 2;
    }
    bVar17 = *(uint *)(unaff_r7 + 0x24) < uVar6;
    iVar13 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar13 - iVar16) - (uint)bVar17) < 0 !=
         (SBORROW4(iVar13,iVar16) != SBORROW4(iVar13 - iVar16,(uint)bVar17))) &&
       ((int)(uint)(uVar14 < uVar6) <= -iVar16)) {
      uVar8 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,uRam0c55ddcc,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(iVar7 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar9 = 0;
  iVar13 = iVar7;
  do {
    uVar6 = uVar8 - (((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar8 / 3);
    uVar14 = uVar6 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar14 * 0x18 + 0xa0);
    *(char *)(iVar13 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar7 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(iVar7 + 0x45);
      if (uVar14 == 1) {
        *(undefined1 *)(iVar13 + 0x128) = 3;
        iVar11 = (uint)bVar1 - (uint)*(byte *)(iVar7 + 0x44);
        if (((uint)*(byte *)(iVar7 + 0x44) < (uint)bVar1) && (7 < iVar11)) {
          uVar6 = _FUN_0c55e7e8;
          if (iVar11 < 0x12) {
            uVar6 = _FUN_0c55e100 * (iVar11 + -7) - 0x15180;
          }
        }
        else {
          uVar6 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar11 + -0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(uVar8 / 3);
        uVar14 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar7 + 0x45) * (int)sVar3;
        uVar12 = *(uint *)(unaff_r7 + 0xc0);
        iVar5 = *(int *)(unaff_r7 + 0xc4);
        iVar16 = (int)uVar14 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar14 + uVar12 + uVar6;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar16 + iVar5 + (uint)CARRY4(uVar14,uVar12) + (uint)CARRY4(uVar14 + uVar12,uVar6);
        if (uVar8 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar12;
          *(int *)(unaff_r7 + 0x34) = iVar5;
        }
        else {
          if (*(char *)(iVar7 + 0x128) == '\x01') {
            iVar16 = *(int *)(iVar7 + 0x120);
          }
          else {
            iVar16 = 0;
          }
          if (*(char *)(iVar7 + 0x144) == '\x01') {
            iVar16 = *(int *)(iVar7 + 0x13c);
          }
          if (*(char *)(iVar7 + 0x160) == '\x01') {
            iVar16 = *(int *)(iVar7 + 0x158);
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar11 = *(int *)(iVar7 + 0x4c) + 0x15180;
          }
          else {
            iVar11 = _FUN_0c55e100 * (iVar11 + -0x12) + *(int *)(iVar7 + 0x4c);
          }
          *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * iVar16 + iVar11;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar14 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(iVar7 + 0x45) * (int)sVar3;
          uVar12 = *(uint *)(unaff_r7 + 0x30);
          iVar5 = *(int *)(unaff_r7 + 0x34);
          iVar16 = (int)uVar14 >> 0x1f;
        }
        uVar6 = *(uint *)(unaff_r7 + 0x14) + uVar14;
        iVar11 = *(int *)(unaff_r7 + 0x10) +
                 iVar16 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar14);
      }
      else {
        if (uVar14 == 2) {
          uVar10 = 0xfffeae80;
          *(char *)(iVar13 + 0x128) = (char)uVar6;
        }
        else {
          *(undefined1 *)(iVar13 + 0x128) = 1;
          uVar10 = (uint)*(byte *)(iVar7 + 0x44) * 0x15180 - 0x15180;
        }
        iVar11 = unaff_r7 + 0xe8 + uVar14 * 0x18;
        uVar6 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) <<
                                                 0x17) >> 0x18) *
                (int)(short)(ushort)*(byte *)(iVar7 + 0x45) * 0x15180;
        uVar14 = *(uint *)(iVar11 + -0x40);
        uVar12 = uVar6 + uVar14;
        iVar5 = *(int *)(iVar11 + -0x3c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar14);
        *(uint *)(unaff_r7 + 0x30) = uVar12;
        *(int *)(unaff_r7 + 0x34) = iVar5;
        uVar6 = uVar10 + uVar12;
        iVar11 = iVar5 + (uint)CARRY4(uVar10,uVar12);
      }
      uVar14 = _FUN_0c55e100;
      uVar10 = *(uint *)(iVar7 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar6;
      *(int *)(unaff_r7 + 0x3c) = iVar11;
      uVar4 = FUN_0c67e758(uVar12 - uVar10,iVar5 - (uint)(uVar12 < uVar10),uVar14,0);
      uVar14 = _FUN_0c55e100;
      *(undefined4 *)(iVar13 + 0x124) = uVar4;
      uVar4 = FUN_0c67e758(uVar6 - uVar10,iVar11 - (uint)(uVar6 < uVar10),uVar14,0);
      *(undefined4 *)(iVar13 + 0x120) = uVar4;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar13 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar13 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar13 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar13 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar9 = iVar9 + 1;
    uVar8 = uVar8 + 1 & 0xff;
    iVar13 = iVar13 + 0x1c;
  } while (iVar9 != 3);
LAB_0c55d590:
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


