// FUN_0c0d96a8 @ 0xc0d96a8  (thumb)

void FUN_0c0d96a8(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  
  iVar1 = param_3 * 4 - (int)param_4;
  uVar11 = *(uint *)(param_1 + 0x70);
  while (param_5 = param_5 + -1, -1 < param_5) {
    puVar3 = param_4 + 1;
    puVar12 = (ushort *)*param_4;
    pbVar8 = *(byte **)((int)param_4 + *param_2 + iVar1);
    pbVar6 = *(byte **)((int)param_4 + param_2[1] + iVar1);
    pbVar4 = *(byte **)((int)param_4 + param_2[2] + iVar1);
    pbVar5 = pbVar4;
    pbVar7 = pbVar6;
    pbVar9 = pbVar8;
    puVar13 = puVar12;
    if (((uint)puVar12 & 3) != 0) {
      pbVar9 = pbVar8 + 1;
      pbVar7 = pbVar6 + 1;
      pbVar5 = pbVar4 + 1;
      uVar11 = uVar11 - 1;
      puVar13 = puVar12 + 1;
      *puVar12 = (*pbVar8 & 0xf8) << 8 | (*pbVar6 & 0xfc) << 3 | (ushort)(*pbVar4 >> 3);
    }
    iVar10 = 1;
    for (uVar2 = 0; uVar2 != uVar11 >> 1; uVar2 = uVar2 + 1) {
      pbVar4 = pbVar9 + iVar10;
      pbVar6 = pbVar7 + iVar10;
      pbVar8 = pbVar5 + iVar10;
      iVar10 = iVar10 + 2;
      *(uint *)(puVar13 + uVar2 * 2) =
           (pbVar9[uVar2 * 2] & 0xf8) << 8 | (pbVar7[uVar2 * 2] & 0xfc) << 3 |
           (uint)(pbVar5[uVar2 * 2] >> 3) |
           ((*pbVar4 & 0xf8) << 8 | (*pbVar6 & 0xfc) << 3 | (uint)(*pbVar8 >> 3)) << 0x10;
    }
    param_4 = puVar3;
    if ((uVar11 & 1) != 0) {
      puVar13[uVar2 * 2] =
           (pbVar9[uVar2 * 2] & 0xf8) << 8 | (pbVar7[uVar2 * 2] & 0xfc) << 3 |
           (ushort)(pbVar5[uVar2 * 2] >> 3);
    }
  }
  return;
}


