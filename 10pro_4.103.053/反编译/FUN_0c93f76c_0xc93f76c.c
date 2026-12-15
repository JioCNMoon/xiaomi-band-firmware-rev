// FUN_0c93f76c @ 0xc93f76c  (thumb)

int FUN_0c93f76c(undefined4 *param_1,int param_2)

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
  ushort uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar8 = (uint)*(ushort *)(param_1 + 1);
  uVar4 = (param_2 + uVar8 & 0xffff) - 1;
  uVar5 = uVar4 & 0xffff;
  *(short *)((int)param_1 + 6) = (short)uVar4;
  uVar4 = (uVar8 + 0x3f) - uVar5;
  uVar1 = (undefined2)(param_2 + uVar8);
  if (uVar5 < uVar8) {
    *(undefined2 *)(param_1 + 1) = uVar1;
    return 0;
  }
  uVar14 = 0;
  iVar7 = 0;
  uVar6 = 1;
  uVar3 = 0;
  uVar2 = uVar4 & 0xffff;
  do {
    while( true ) {
      uVar11 = uVar5 & 7;
      uVar10 = (uVar5 << 0x10) >> 0x13;
      uVar9 = 7 - uVar5;
      if (uVar10 == 0) break;
      uVar5 = uVar5 - 1;
      iVar12 = (int)(uint)((byte *)*param_1)[uVar10] >> (7 - uVar11 & 0xff);
      uVar9 = (iVar12 << 0x1f) >> 0x1f & uVar6;
      bVar15 = CARRY4(uVar9,uVar14);
      uVar14 = uVar9 + uVar14;
      iVar7 = iVar7 + ((iVar12 << 0x1f) >> 0x1f & uVar3) + (uint)bVar15;
      bVar15 = CARRY4(uVar6,uVar6);
      uVar6 = uVar6 * 2;
      uVar3 = uVar3 * 2 + (uint)bVar15;
      if (uVar5 == uVar8 - 1) goto LAB_0c93f7ea;
    }
    uVar5 = uVar5 - 1;
    iVar12 = (int)(uint)*(byte *)*param_1 >> (uVar9 & 0xff);
    uVar9 = (iVar12 << 0x1f) >> 0x1f & uVar6;
    bVar15 = CARRY4(uVar9,uVar14);
    uVar14 = uVar9 + uVar14;
    iVar7 = iVar7 + ((iVar12 << 0x1f) >> 0x1f & uVar3) + (uint)bVar15;
    bVar15 = CARRY4(uVar6,uVar6);
    uVar6 = uVar6 * 2;
    uVar3 = uVar3 * 2 + (uint)bVar15;
  } while (uVar8 - 1 != uVar5);
LAB_0c93f7ea:
  uVar5 = iVar7 << (uVar4 & 0xff) | uVar14 << (uVar2 - 0x20 & 0xff) |
          uVar14 >> (0x20 - uVar2 & 0xff);
  uVar13 = (ushort)((uVar14 << (uVar4 & 0xff)) >> (uVar4 & 0xff)) |
           (ushort)(uVar5 << (0x20 - uVar2 & 0xff));
  if (-1 < (int)(uVar2 - 0x20)) {
    uVar13 = uVar13 | (ushort)((int)uVar5 >> (uVar2 - 0x20 & 0xff));
  }
  *(undefined2 *)(param_1 + 1) = uVar1;
  return (int)(short)uVar13;
}


