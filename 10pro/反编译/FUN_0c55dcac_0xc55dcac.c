// FUN_0c55dcac @ 0xc55dcac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55dcac(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int iVar13;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  bool bVar14;
  
  FUN_0c130d20();
  if (-unaff_r8 < (int)(uint)(unaff_r9 < unaff_r5)) {
    unaff_r4 = 0;
  }
  else {
    if (*(char *)(unaff_r7 + 0xb8) != '\0') {
      if (-*(int *)(unaff_r7 + 0xc4) < (int)(uint)(unaff_r9 < *(uint *)(unaff_r7 + 0xc0)))
      goto FUN_0c55dce8;
      unaff_r4 = 2;
    }
    bVar14 = *(uint *)(unaff_r7 + 0x24) < unaff_r6;
    iVar9 = *(int *)(unaff_r7 + 0x18);
    if (((int)((iVar9 - unaff_r11) - (uint)bVar14) < 0 !=
         (SBORROW4(iVar9,unaff_r11) != SBORROW4(iVar9 - unaff_r11,(uint)bVar14))) &&
       ((int)(uint)(unaff_r9 < unaff_r6) <= -unaff_r11)) {
      unaff_r4 = 3;
    }
  }
FUN_0c55dce8:
  FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(unaff_r10 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar13 = 0;
  iVar9 = unaff_r10;
  do {
    uVar10 = unaff_r4 - (((uint)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20) & 0xfe) + unaff_r4 / 3);
    uVar11 = uVar10 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar11 * 0x18 + 0xa0);
    *(char *)(iVar9 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(unaff_r10 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_r10 + 0x45);
      if (uVar11 == 1) {
        *(undefined1 *)(iVar9 + 0x128) = 3;
        iVar6 = (uint)bVar1 - (uint)*(byte *)(unaff_r10 + 0x44);
        if (((uint)*(byte *)(unaff_r10 + 0x44) < (uint)bVar1) && (7 < iVar6)) {
          uVar10 = _FUN_0c55e7e8;
          if (iVar6 < 0x12) {
            uVar10 = _FUN_0c55e100 * (iVar6 + -7) - 0x15180;
          }
        }
        else {
          uVar10 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar6 + -0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(unaff_r4 / 3);
        uVar11 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
        uVar12 = *(uint *)(unaff_r7 + 0xc0);
        iVar7 = *(int *)(unaff_r7 + 0xc4);
        iVar8 = (int)uVar11 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar11 + uVar12 + uVar10;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar8 + iVar7 + (uint)CARRY4(uVar11,uVar12) + (uint)CARRY4(uVar11 + uVar12,uVar10);
        if (unaff_r4 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar12;
          *(int *)(unaff_r7 + 0x34) = iVar7;
        }
        else {
          if (*(char *)(unaff_r10 + 0x128) == '\x01') {
            iVar8 = *(int *)(unaff_r10 + 0x120);
          }
          else {
            iVar8 = 0;
          }
          if (*(char *)(unaff_r10 + 0x144) == '\x01') {
            iVar8 = *(int *)(unaff_r10 + 0x13c);
          }
          if (*(char *)(unaff_r10 + 0x160) == '\x01') {
            iVar8 = *(int *)(unaff_r10 + 0x158);
          }
          if (*(int *)(unaff_r7 + 0x24) < 1) {
            iVar6 = *(int *)(unaff_r10 + 0x4c) + 0x15180;
          }
          else {
            iVar6 = _FUN_0c55e100 * (iVar6 + -0x12) + *(int *)(unaff_r10 + 0x4c);
          }
          *(int *)(unaff_r7 + 0x30) = _FUN_0c55e100 * iVar8 + iVar6;
          *(undefined4 *)(unaff_r7 + 0x34) = 0;
          FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
          uVar11 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
          uVar12 = *(uint *)(unaff_r7 + 0x30);
          iVar7 = *(int *)(unaff_r7 + 0x34);
          iVar8 = (int)uVar11 >> 0x1f;
        }
        uVar10 = *(uint *)(unaff_r7 + 0x14) + uVar11;
        iVar6 = *(int *)(unaff_r7 + 0x10) + iVar8 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar11);
      }
      else {
        if (uVar11 == 2) {
          uVar4 = 0xfffeae80;
          *(char *)(iVar9 + 0x128) = (char)uVar10;
        }
        else {
          *(undefined1 *)(iVar9 + 0x128) = 1;
          uVar4 = (uint)*(byte *)(unaff_r10 + 0x44) * 0x15180 - 0x15180;
        }
        iVar6 = unaff_r7 + 0xe8 + uVar11 * 0x18;
        uVar10 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20)
                                                  << 0x17) >> 0x18) *
                 (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * 0x15180;
        uVar11 = *(uint *)(iVar6 + -0x40);
        uVar12 = uVar10 + uVar11;
        iVar7 = *(int *)(iVar6 + -0x3c) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
        *(uint *)(unaff_r7 + 0x30) = uVar12;
        *(int *)(unaff_r7 + 0x34) = iVar7;
        uVar10 = uVar4 + uVar12;
        iVar6 = iVar7 + (uint)CARRY4(uVar4,uVar12);
      }
      iVar8 = _FUN_0c55e100;
      uVar11 = *(uint *)(unaff_r10 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar10;
      *(int *)(unaff_r7 + 0x3c) = iVar6;
      uVar5 = FUN_0c67e758(uVar12 - uVar11,iVar7 - (uint)(uVar12 < uVar11),iVar8,0);
      iVar8 = _FUN_0c55e100;
      *(undefined4 *)(iVar9 + 0x124) = uVar5;
      uVar5 = FUN_0c67e758(uVar10 - uVar11,iVar6 - (uint)(uVar10 < uVar11),iVar8,0);
      *(undefined4 *)(iVar9 + 0x120) = uVar5;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar9 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar9 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar9 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar9 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar13 = iVar13 + 1;
    unaff_r4 = unaff_r4 + 1 & 0xff;
    iVar9 = iVar9 + 0x1c;
  } while (iVar13 != 3);
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


