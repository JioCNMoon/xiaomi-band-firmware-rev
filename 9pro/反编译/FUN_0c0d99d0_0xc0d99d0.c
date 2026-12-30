// FUN_0c0d99d0 @ 0xc0d99d0  (thumb)

void FUN_0c0d99d0(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  
  iVar12 = *(int *)(param_1 + 0x144);
  uVar9 = *(uint *)(param_1 + 0x70);
  uVar8 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2c63efa8);
  puVar5 = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    puVar6 = puVar5 + 1;
    puVar10 = (ushort *)*puVar5;
    pbVar3 = *(byte **)((int)puVar5 + (param_3 * 4 - (int)param_4) + *param_2);
    pbVar4 = pbVar3;
    puVar11 = puVar10;
    if (((uint)puVar10 & 3) != 0) {
      pbVar4 = pbVar3 + 1;
      bVar1 = *(byte *)(iVar12 + (uVar8 & 0xff) + (uint)*pbVar3);
      uVar9 = uVar9 - 1;
      puVar11 = puVar10 + 1;
      *puVar10 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
    }
    for (uVar7 = 0; uVar7 != uVar9 >> 1; uVar7 = uVar7 + 1) {
      bVar2 = *(byte *)(iVar12 + (uVar8 & 0xff) + (uint)pbVar4[uVar7 * 2]);
      bVar1 = *(byte *)((uint)pbVar4[uVar7 * 2 + 1] + iVar12 + ((uVar8 << 0x10) >> 0x18));
      uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
      *(uint *)(puVar11 + uVar7 * 2) =
           (bVar2 & 0xf8) << 8 | (bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3) |
           ((bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (uint)(bVar1 >> 3)) << 0x10;
    }
    puVar5 = puVar6;
    if ((uVar9 & 1) != 0) {
      bVar1 = *(byte *)(iVar12 + (uVar8 & 0xff) + (uint)pbVar4[uVar7 * 2]);
      puVar11[uVar7 * 2] = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
    }
  }
  return;
}


