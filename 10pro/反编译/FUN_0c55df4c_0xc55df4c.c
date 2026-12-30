// FUN_0c55df4c @ 0xc55df4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55df4c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar11;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  do {
    uStack00000000 = unaff_r9 - 0x11;
    *(uint *)(unaff_r7 + 0x24) = uStack00000000;
    uStack00000004 = param_3;
    uStack00000008 = param_4;
    FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
    sVar2 = (short)(unaff_r4 / 3);
    uVar8 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar2;
    uVar9 = *(uint *)(unaff_r7 + 0xc0);
    iVar7 = *(int *)(unaff_r7 + 0xc4);
    iVar10 = (int)uVar8 >> 0x1f;
    *(uint *)(unaff_r7 + 0x38) = uVar8 + uVar9 + unaff_r8;
    uVar6 = iVar10 + iVar7 + (uint)CARRY4(uVar8,uVar9) + (uint)CARRY4(uVar8 + uVar9,unaff_r8);
    *(uint *)(unaff_r7 + 0x3c) = uVar6;
    if (unaff_r4 == 1) {
      *(uint *)(unaff_r7 + 0x30) = uVar9;
      *(int *)(unaff_r7 + 0x34) = iVar7;
    }
    else {
      bVar11 = *(char *)(unaff_r10 + 0x128) != '\x01';
      if (bVar11) {
        uStack00000004 = 0;
      }
      else {
        uStack00000004 = *(uint *)(unaff_r10 + 0x120);
        uVar6 = *(uint *)(unaff_r10 + 0x124);
      }
      uStack00000000 = uVar6;
      if (bVar11) {
        uStack00000000 = uStack00000004;
      }
      if (*(char *)(unaff_r10 + 0x144) == '\x01') {
        uStack00000004 = *(uint *)(unaff_r10 + 0x13c);
        uStack00000000 = *(uint *)(unaff_r10 + 0x140);
      }
      if (*(char *)(unaff_r10 + 0x160) == '\x01') {
        uStack00000004 = *(uint *)(unaff_r10 + 0x158);
        uStack00000000 = *(uint *)(unaff_r10 + 0x15c);
      }
      if (*(int *)(unaff_r7 + 0x24) < 1) {
        iVar10 = *(int *)(unaff_r10 + 0x4c) + 0x15180;
      }
      else {
        iVar10 = _FUN_0c55e100 * (unaff_r9 + -0x12) + *(int *)(unaff_r10 + 0x4c);
      }
      *(uint *)(unaff_r7 + 0x30) = _FUN_0c55e100 * uStack00000004 + iVar10;
      *(undefined4 *)(unaff_r7 + 0x34) = 0;
      uStack00000008 = unaff_r4;
      FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
      uVar8 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar2;
      uVar9 = *(uint *)(unaff_r7 + 0x30);
      iVar7 = *(int *)(unaff_r7 + 0x34);
      iVar10 = (int)uVar8 >> 0x1f;
    }
    uVar6 = *(uint *)(unaff_r7 + 0x14) + uVar8;
    iVar10 = *(int *)(unaff_r7 + 0x10) + iVar10 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar8);
    while( true ) {
      iVar3 = _FUN_0c55e100;
      uVar8 = *(uint *)(unaff_r10 + 0x4c);
      *(uint *)(unaff_r7 + 0x38) = uVar6;
      *(int *)(unaff_r7 + 0x3c) = iVar10;
      uVar5 = FUN_0c67e758(uVar9 - uVar8,iVar7 - (uint)(uVar9 < uVar8),iVar3,0);
      iVar7 = _FUN_0c55e100;
      *(undefined4 *)(unaff_r5 + 0x124) = uVar5;
      uVar5 = FUN_0c67e758(uVar6 - uVar8,iVar10 - (uint)(uVar6 < uVar8),iVar7,0);
      *(undefined4 *)(unaff_r5 + 0x120) = uVar5;
      FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
      *(int *)(unaff_r5 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(unaff_r5 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
      FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
      *(int *)(unaff_r5 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
      *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
      uStack00000008 = *(uint *)(unaff_r5 + 0x120);
      uStack00000004 = *(uint *)(unaff_r5 + 0x124);
      uStack00000000 = unaff_r6;
      FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
      iVar10 = unaff_r5;
      while( true ) {
        unaff_r6 = unaff_r6 + 1;
        unaff_r4 = unaff_r4 + 1 & 0xff;
        unaff_r5 = iVar10 + 0x1c;
        if (unaff_r6 == 3) {
          FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
          FUN_0c55d2f8();
          FUN_0c562af4(0);
          FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
          return;
        }
        uVar6 = unaff_r4 -
                (((uint)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20) & 0xfe) + unaff_r4 / 3);
        uVar8 = uVar6 & 0xff;
        cVar1 = *(char *)(unaff_r7 + uVar8 * 0x18 + 0xa0);
        *(char *)(iVar10 + 0x145) = cVar1;
        if (cVar1 != '\0') break;
        *(undefined1 *)(unaff_r10 + 0x164) = 0;
        iVar10 = unaff_r5;
      }
      param_3 = (uint)*(byte *)(unaff_r10 + 0x45);
      if (uVar8 == 1) break;
      if (uVar8 == 2) {
        uVar4 = 0xfffeae80;
        *(char *)(iVar10 + 0x144) = (char)uVar6;
      }
      else {
        *(undefined1 *)(iVar10 + 0x144) = 1;
        uVar4 = (uint)*(byte *)(unaff_r10 + 0x44) * 0x15180 - 0x15180;
      }
      iVar10 = unaff_r7 + 0xe8 + uVar8 * 0x18;
      uVar6 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)unaff_r4 * 0xaaaaaaab >> 0x20) <<
                                               0x17) >> 0x18) *
              (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * 0x15180;
      uVar8 = *(uint *)(iVar10 + -0x40);
      uVar9 = uVar6 + uVar8;
      iVar7 = *(int *)(iVar10 + -0x3c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar8);
      *(uint *)(unaff_r7 + 0x30) = uVar9;
      *(int *)(unaff_r7 + 0x34) = iVar7;
      uVar6 = uVar4 + uVar9;
      iVar10 = iVar7 + (uint)CARRY4(uVar4,uVar9);
    }
    *(undefined1 *)(iVar10 + 0x144) = 3;
    param_4 = (uint)*(byte *)(unaff_r10 + 0x44);
    unaff_r9 = param_3 - param_4;
    if ((param_4 < param_3) && (7 < unaff_r9)) {
      unaff_r8 = _FUN_0c55e7e8;
      if (unaff_r9 < 0x12) {
        unaff_r8 = _FUN_0c55e100 * (unaff_r9 + -7) - 0x15180;
      }
    }
    else {
      unaff_r8 = 0xfffeae80;
    }
  } while( true );
}


