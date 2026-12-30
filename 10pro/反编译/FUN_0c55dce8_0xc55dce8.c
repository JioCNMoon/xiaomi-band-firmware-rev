// FUN_0c55dce8 @ 0xc55dce8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55dce8(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint unaff_r4;
  int iVar12;
  int iVar13;
  int unaff_r7;
  int unaff_r10;
  
  FUN_0c130d20(6,0x2cbd6a7c,0x2cbd6454,0x2cd36d44);
  *(undefined1 *)(unaff_r10 + 0x164) = 1;
  func_0x0c4c8980(unaff_r7 + 0x70,0,0x2c);
  iVar13 = 0;
  iVar12 = unaff_r10;
  do {
    uVar9 = unaff_r4 - (((uint)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20) & 0xfe) + unaff_r4 / 3);
    uVar10 = uVar9 & 0xff;
    cVar2 = *(char *)(unaff_r7 + uVar10 * 0x18 + 0xa0);
    *(char *)(iVar12 + 0x129) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(unaff_r10 + 0x164) = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_r10 + 0x45);
      if (uVar10 == 1) {
        *(undefined1 *)(iVar12 + 0x128) = 3;
        iVar6 = (uint)bVar1 - (uint)*(byte *)(unaff_r10 + 0x44);
        if (((uint)*(byte *)(unaff_r10 + 0x44) < (uint)bVar1) && (7 < iVar6)) {
          uVar9 = _FUN_0c55e7e8;
          if (iVar6 < 0x12) {
            uVar9 = _FUN_0c55e100 * (iVar6 + -7) - 0x15180;
          }
        }
        else {
          uVar9 = 0xfffeae80;
        }
        *(int *)(unaff_r7 + 0x24) = iVar6 + -0x11;
        FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
        sVar3 = (short)(unaff_r4 / 3);
        uVar10 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
        uVar11 = *(uint *)(unaff_r7 + 0xc0);
        iVar7 = *(int *)(unaff_r7 + 0xc4);
        iVar8 = (int)uVar10 >> 0x1f;
        *(uint *)(unaff_r7 + 0x38) = uVar10 + uVar11 + uVar9;
        *(uint *)(unaff_r7 + 0x3c) =
             iVar8 + iVar7 + (uint)CARRY4(uVar10,uVar11) + (uint)CARRY4(uVar10 + uVar11,uVar9);
        if (unaff_r4 == 1) {
          *(uint *)(unaff_r7 + 0x30) = uVar11;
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
          uVar10 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
          uVar11 = *(uint *)(unaff_r7 + 0x30);
          iVar7 = *(int *)(unaff_r7 + 0x34);
          iVar8 = (int)uVar10 >> 0x1f;
        }
        uVar9 = *(uint *)(unaff_r7 + 0x14) + uVar10;
        iVar6 = *(int *)(unaff_r7 + 0x10) + iVar8 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar10);
      }
      else {
        if (uVar10 == 2) {
          uVar4 = 0xfffeae80;
          *(char *)(iVar12 + 0x128) = (char)uVar9;
        }
        else {
          *(undefined1 *)(iVar12 + 0x128) = 1;
          uVar4 = (uint)*(byte *)(unaff_r10 + 0x44) * 0x15180 - 0x15180;
        }
        iVar6 = unaff_r7 + 0xe8 + uVar10 * 0x18;
        uVar9 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20) <<
                                                 0x17) >> 0x18) *
                (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * 0x15180;
        uVar10 = *(uint *)(iVar6 + -0x40);
        uVar11 = uVar9 + uVar10;
        iVar7 = *(int *)(iVar6 + -0x3c) + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
        *(uint *)(unaff_r7 + 0x30) = uVar11;
        *(int *)(unaff_r7 + 0x34) = iVar7;
        uVar9 = uVar4 + uVar11;
        iVar6 = iVar7 + (uint)CARRY4(uVar4,uVar11);
      }
      iVar8 = _FUN_0c55e100;
      uVar10 = *(uint *)(unaff_r10 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar9;
      *(int *)(unaff_r7 + 0x3c) = iVar6;
      uVar5 = FUN_0c67e758(uVar11 - uVar10,iVar7 - (uint)(uVar11 < uVar10),iVar8,0);
      iVar8 = _FUN_0c55e100;
      *(undefined4 *)(iVar12 + 0x124) = uVar5;
      uVar5 = FUN_0c67e758(uVar9 - uVar10,iVar6 - (uint)(uVar9 < uVar10),iVar8,0);
      *(undefined4 *)(iVar12 + 0x120) = uVar5;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(iVar12 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(iVar12 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(iVar12 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    }
    iVar13 = iVar13 + 1;
    unaff_r4 = unaff_r4 + 1 & 0xff;
    iVar12 = iVar12 + 0x1c;
  } while (iVar13 != 3);
  FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
  FUN_0c55d2f8();
  FUN_0c562af4(0);
  FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
  return;
}


