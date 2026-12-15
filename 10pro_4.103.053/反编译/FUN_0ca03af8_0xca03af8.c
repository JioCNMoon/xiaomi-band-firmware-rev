// FUN_0ca03af8 @ 0xca03af8  (thumb)

undefined4 FUN_0ca03af8(int param_1)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  
  iVar9 = *(int *)(param_1 + 0x70);
  uVar10 = *(uint *)(param_1 + 0x18);
  iVar12 = *(int *)(param_1 + 0x1c);
  if ((*(short *)(iVar9 + 0x1fe) != -0x55ab) || (iVar12 != 0 || *(ushort *)(iVar9 + 0xb) != uVar10))
  {
    FUN_0ca4ef40(0xa04,0,0x2ccf8370,0x2ce26120,*(short *)(iVar9 + 0x1fe),
                 (uint)*(ushort *)(iVar9 + 0xb),uVar10,iVar12);
    return 0xffffffea;
  }
  uVar11 = (uint)*(ushort *)(iVar9 + 0x11);
  *(ushort *)(param_1 + 0x66) = *(ushort *)(iVar9 + 0x11);
  if (uVar11 == 0) {
    uVar4 = *(uint *)(param_1 + 0x20);
    iVar13 = *(int *)(param_1 + 0x24);
    uVar8 = (uint)*(ushort *)(iVar9 + 0x16);
    *(uint *)(param_1 + 0x54) = uVar8;
    uVar5 = 0;
    bVar1 = false;
    uVar15 = 0;
    if (uVar8 == 0) goto LAB_0ca03b4a;
LAB_0ca03c58:
    bVar1 = true;
  }
  else {
    iVar13 = uVar11 * 0x20 + uVar10;
    uVar2 = FUN_0ca9dcb8(iVar13 + -1,
                         (iVar12 + (uint)CARRY4(uVar11 * 0x20,uVar10)) - (uint)(iVar13 == 0),uVar10,
                         iVar12);
    uVar4 = *(uint *)(param_1 + 0x20);
    iVar13 = *(int *)(param_1 + 0x24);
    uVar8 = (uint)*(ushort *)(iVar9 + 0x16);
    bVar1 = true;
    uVar5 = (uint)uVar2;
    *(uint *)(param_1 + 0x54) = uVar8;
    uVar15 = uVar5;
    if (uVar8 != 0) goto LAB_0ca03c58;
LAB_0ca03b4a:
    uVar8 = *(uint *)(iVar9 + 0x24);
    *(uint *)(param_1 + 0x54) = uVar8;
    uVar5 = uVar15;
    if (uVar8 == 0) goto LAB_0ca03cb8;
  }
  if ((int)(uint)(uVar8 < uVar4) <= -iVar13) {
LAB_0ca03cb8:
    FUN_0ca4ef40(0xa04,0,0x2ccf83b4,0x2ce26120,uVar8);
    return 0xffffffea;
  }
  uVar15 = (uint)*(ushort *)(iVar9 + 0x13);
  *(uint *)(param_1 + 0x58) = uVar15;
  if (uVar15 == 0) {
    uVar15 = *(uint *)(iVar9 + 0x20);
    *(uint *)(param_1 + 0x58) = uVar15;
    if (uVar15 == 0) goto LAB_0ca03cd0;
  }
  else {
    bVar1 = true;
  }
  if (iVar13 < (int)(uint)(uVar4 < uVar15)) {
LAB_0ca03cd0:
    FUN_0ca4ef40(0xa04,0,0x2ccf83e8,0x2ce26120,uVar15);
    return 0xffffffea;
  }
  uVar14 = (uint)*(ushort *)(iVar9 + 0xe);
  *(ushort *)(param_1 + 100) = *(ushort *)(iVar9 + 0xe);
  if (iVar13 < (int)(uint)(uVar4 < uVar14)) {
    FUN_0ca4ef40(0xa04,0,0x2ccf841c,0x2ce26120,uVar14);
    return 0xffffffea;
  }
  uVar8 = *(byte *)(iVar9 + 0x10) * uVar8;
  uVar15 = uVar15 - (uVar5 + uVar14 + uVar8);
  *(byte *)(param_1 + 0x6c) = *(byte *)(iVar9 + 0x10);
  if (iVar13 < (int)(uint)(uVar4 < uVar15)) {
    FUN_0ca4ef40(0xa04,0,0x2ccf8458,0x2ce26120,uVar15);
    return 0xffffffea;
  }
  uVar15 = uVar15 / *(byte *)(iVar9 + 0xd);
  *(byte *)(param_1 + 0x6d) = *(byte *)(iVar9 + 0xd);
  *(uint *)(param_1 + 0x50) = uVar15;
  if (uVar15 < 0xff1) {
    uVar7 = 0;
  }
  else {
    if (0xfff0 < uVar15) {
      if (bVar1) {
        FUN_0ca4ef40(0xa04,0,0x2ccf848c,0x2ce26120,1,uVar15);
        return 0xffffffea;
      }
      uVar2 = *(ushort *)(iVar9 + 0x30);
      uVar5 = *(uint *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x6b) = 2;
      *(uint *)(param_1 + 0x40) = uVar2 + uVar5;
      uVar15 = uVar14 + uVar5;
      iVar3 = *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar14,uVar5);
      *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x2c) + (uint)CARRY4((uint)uVar2,uVar5);
      *(uint *)(param_1 + 0x28) = uVar15;
      iVar13 = uVar8 + uVar15;
      *(int *)(param_1 + 0x2c) = iVar3;
      iVar6 = *(int *)(iVar9 + 0x2c);
      iVar3 = iVar3 + (uint)CARRY4(uVar8,uVar15);
      iVar9 = 0;
      goto LAB_0ca03bf8;
    }
    uVar7 = 1;
  }
  *(undefined1 *)(param_1 + 0x6b) = uVar7;
  uVar5 = uVar14 + *(uint *)(param_1 + 0x28);
  iVar9 = *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar14,*(uint *)(param_1 + 0x28));
  *(uint *)(param_1 + 0x28) = uVar5;
  iVar6 = uVar8 + uVar5;
  *(int *)(param_1 + 0x2c) = iVar9;
  iVar9 = iVar9 + (uint)CARRY4(uVar8,uVar5);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar13 = iVar6;
  iVar3 = iVar9;
LAB_0ca03bf8:
  *(int *)(param_1 + 0x30) = iVar6;
  *(int *)(param_1 + 0x34) = iVar9;
  lVar16 = FUN_0ca9dcb8(uVar11,0,uVar10 >> 5 | iVar12 << 0x1b,iVar12 >> 5);
  *(longlong *)(param_1 + 0x38) = lVar16 + CONCAT44(iVar3,iVar13);
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  return 0;
}


