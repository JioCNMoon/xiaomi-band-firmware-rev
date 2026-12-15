// FUN_0c93f860 @ 0xc93f860  (thumb)

uint FUN_0c93f860(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  uVar4 = (param_2 + uVar2 & 0xffff) - 1;
  uVar5 = uVar4 & 0xffff;
  *(short *)((int)param_1 + 6) = (short)uVar4;
  uVar4 = (uVar2 + 0x3f) - uVar5;
  uVar1 = (undefined2)(param_2 + uVar2);
  if (uVar5 < uVar2) {
    *(undefined2 *)(param_1 + 1) = uVar1;
    return 0;
  }
  uVar13 = 0;
  iVar7 = 0;
  uVar6 = 1;
  uVar3 = 0;
  uVar8 = uVar4 & 0xffff;
  do {
    while( true ) {
      uVar11 = uVar5 & 7;
      uVar10 = (uVar5 << 0x10) >> 0x13;
      uVar9 = 7 - uVar5;
      if (uVar10 == 0) break;
      uVar5 = uVar5 - 1;
      iVar12 = (int)(uint)((byte *)*param_1)[uVar10] >> (7 - uVar11 & 0xff);
      uVar9 = (iVar12 << 0x1f) >> 0x1f & uVar6;
      bVar14 = CARRY4(uVar9,uVar13);
      uVar13 = uVar9 + uVar13;
      iVar7 = iVar7 + ((iVar12 << 0x1f) >> 0x1f & uVar3) + (uint)bVar14;
      bVar14 = CARRY4(uVar6,uVar6);
      uVar6 = uVar6 * 2;
      uVar3 = uVar3 * 2 + (uint)bVar14;
      if (uVar5 == uVar2 - 1) goto LAB_0c93f8dc;
    }
    uVar5 = uVar5 - 1;
    iVar12 = (int)(uint)*(byte *)*param_1 >> (uVar9 & 0xff);
    uVar9 = (iVar12 << 0x1f) >> 0x1f & uVar6;
    bVar14 = CARRY4(uVar9,uVar13);
    uVar13 = uVar9 + uVar13;
    iVar7 = iVar7 + ((iVar12 << 0x1f) >> 0x1f & uVar3) + (uint)bVar14;
    bVar14 = CARRY4(uVar6,uVar6);
    uVar6 = uVar6 * 2;
    uVar3 = uVar3 * 2 + (uint)bVar14;
  } while (uVar2 - 1 != uVar5);
LAB_0c93f8dc:
  uVar5 = iVar7 << (uVar4 & 0xff) | uVar13 << (uVar8 - 0x20 & 0xff) |
          uVar13 >> (0x20 - uVar8 & 0xff);
  uVar2 = (uVar13 << (uVar4 & 0xff)) >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar8 & 0xff);
  if (-1 < (int)(uVar8 - 0x20)) {
    uVar2 = uVar2 | (int)uVar5 >> (uVar8 - 0x20 & 0xff);
  }
  *(undefined2 *)(param_1 + 1) = uVar1;
  return uVar2;
}


