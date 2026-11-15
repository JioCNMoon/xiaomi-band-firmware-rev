// square_dance @ 0xc0d9914  (thumb)

void square_dance(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *(uint *)(param_1 + 0x70);
  puVar7 = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    pbVar3 = *(byte **)((int)puVar7 + (param_3 * 4 - (int)param_4) + *param_2);
    puVar8 = puVar7 + 1;
    puVar5 = (ushort *)*puVar7;
    pbVar4 = pbVar3;
    puVar6 = puVar5;
    if (((uint)puVar5 & 3) != 0) {
      pbVar4 = pbVar3 + 1;
      bVar1 = *pbVar3;
      uVar10 = uVar10 - 1;
      puVar6 = puVar5 + 1;
      *puVar5 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
    }
    for (uVar9 = 0; uVar9 != uVar10 >> 1; uVar9 = uVar9 + 1) {
      bVar1 = pbVar4[uVar9 * 2 + 1];
      bVar2 = pbVar4[uVar9 * 2];
      *(uint *)(puVar6 + uVar9 * 2) =
           (bVar2 & 0xf8) << 8 | (bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3) |
           ((bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (uint)(bVar1 >> 3)) << 0x10;
    }
    puVar7 = puVar8;
    if ((uVar10 & 1) != 0) {
      bVar1 = pbVar4[uVar9 * 2];
      puVar6[uVar9 * 2] = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
    }
  }
  return;
}


