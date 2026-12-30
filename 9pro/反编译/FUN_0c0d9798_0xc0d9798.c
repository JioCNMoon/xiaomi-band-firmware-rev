// FUN_0c0d9798 @ 0xc0d9798  (thumb)

void FUN_0c0d9798(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puStack_30;
  uint uStack_2c;
  
  uStack_2c = *(uint *)(param_1 + 0x70);
  iVar18 = *(int *)(param_1 + 0x144);
  iVar3 = param_3 * 4 - (int)param_4;
  uVar2 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2c63efa8);
  puStack_30 = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    puVar5 = puStack_30 + 1;
    puVar14 = (ushort *)*puStack_30;
    pbVar10 = *(byte **)((int)puStack_30 + *param_2 + iVar3);
    pbVar6 = *(byte **)((int)puStack_30 + param_2[1] + iVar3);
    pbVar8 = *(byte **)((int)puStack_30 + param_2[2] + iVar3);
    pbVar7 = pbVar6;
    pbVar9 = pbVar8;
    pbVar11 = pbVar10;
    puVar15 = puVar14;
    if (((uint)puVar14 & 3) != 0) {
      pbVar7 = pbVar6 + 1;
      pbVar11 = pbVar10 + 1;
      iVar16 = iVar18 + (uVar2 & 0xff);
      pbVar9 = pbVar8 + 1;
      puVar15 = puVar14 + 1;
      *puVar14 = (*(byte *)(((uVar2 << 0x18) >> 0x19) + iVar18 + (uint)*pbVar6) & 0xfc) << 3 |
                 (*(byte *)(iVar16 + (uint)*pbVar10) & 0xf8) << 8 |
                 (ushort)(*(byte *)(iVar16 + (uint)*pbVar8) >> 3);
      uStack_2c = uStack_2c - 1;
    }
    iVar16 = 1;
    for (uVar4 = 0; uVar4 != uStack_2c >> 1; uVar4 = uVar4 + 1) {
      uVar17 = uVar2 << 0x18;
      iVar12 = iVar18 + (uVar2 & 0xff);
      iVar13 = ((uVar2 << 0x10) >> 0x18) + iVar18;
      uVar1 = uVar2 >> 8;
      uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
      *(uint *)(puVar15 + uVar4 * 2) =
           (*(byte *)((uVar17 >> 0x19) + iVar18 + (uint)pbVar7[uVar4 * 2]) & 0xfc) << 3 |
           (*(byte *)(iVar12 + (uint)pbVar11[uVar4 * 2]) & 0xf8) << 8 |
           (uint)(*(byte *)(iVar12 + (uint)pbVar9[uVar4 * 2]) >> 3) |
           ((*(byte *)(iVar13 + (uint)pbVar11[iVar16]) & 0xf8) << 8 |
            (uint)(*(byte *)(iVar13 + (uint)pbVar9[iVar16]) >> 3) |
           (*(byte *)(((uVar1 << 0x18) >> 0x19) + iVar18 + (uint)pbVar7[iVar16]) & 0xfc) << 3) <<
           0x10;
      iVar16 = iVar16 + 2;
    }
    puStack_30 = puVar5;
    if ((int)(uStack_2c << 0x1f) < 0) {
      iVar16 = iVar18 + (uVar2 & 0xff);
      puVar15[uVar4 * 2] =
           (*(byte *)(iVar16 + (uint)pbVar11[uVar4 * 2]) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar16 + (uint)pbVar9[uVar4 * 2]) >> 3) |
           (*(byte *)(((uVar2 << 0x18) >> 0x19) + iVar18 + (uint)pbVar7[uVar4 * 2]) & 0xfc) << 3;
    }
  }
  return;
}


