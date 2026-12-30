// FUN_0c2b19e8 @ 0xc2b19e8  (thumb)

void FUN_0c2b19e8(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  ushort *puVar21;
  uint uVar22;
  byte *pbStack_38;
  
  iVar14 = *(int *)(param_1 + 0x1c4);
  puVar21 = (ushort *)*param_4;
  pbVar15 = *(byte **)(*param_2 + param_3 * 4);
  pbVar6 = *(byte **)(param_2[2] + param_3 * 4);
  pbStack_38 = *(byte **)(param_2[1] + param_3 * 4);
  iVar8 = *(int *)(iVar14 + 0x10);
  uVar12 = *(uint *)(param_1 + 0x70);
  iVar9 = *(int *)(iVar14 + 0x14);
  iVar19 = *(int *)(param_1 + 0x144);
  iVar10 = *(int *)(iVar14 + 0x18);
  iVar14 = *(int *)(iVar14 + 0x1c);
  uVar11 = uVar12 >> 1;
  if (uVar11 != 0) {
    pbVar17 = pbStack_38;
    pbVar20 = pbVar6;
    pbVar4 = pbVar15;
    puVar5 = puVar21;
    do {
      pbVar18 = pbVar17 + 1;
      uVar22 = (uint)*pbVar4;
      uVar12 = (uint)pbVar4[1];
      iVar13 = *(int *)(iVar8 + (uint)*pbVar20 * 4) + iVar19;
      iVar7 = iVar19 + (*(int *)(iVar14 + (uint)*pbVar17 * 4) +
                        *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
      bVar1 = *(byte *)(iVar13 + uVar12);
      bVar2 = *(byte *)(iVar7 + uVar12);
      iVar16 = *(int *)(iVar9 + (uint)*pbVar17 * 4) + iVar19;
      bVar3 = *(byte *)(iVar16 + uVar12);
      *puVar5 = (ushort)((*(byte *)(iVar13 + uVar22) & 0xf8) << 8) |
                (ushort)((*(byte *)(iVar7 + uVar22) & 0xfc) << 3) |
                (ushort)(*(byte *)(iVar16 + uVar22) >> 3);
      puVar5[1] = (ushort)((bVar1 & 0xf8) << 8) | (ushort)((bVar2 & 0xfc) << 3) |
                  (ushort)(bVar3 >> 3);
      pbVar17 = pbVar18;
      pbVar20 = pbVar20 + 1;
      pbVar4 = pbVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (pbVar18 != pbStack_38 + uVar11);
    pbVar6 = pbVar6 + uVar11;
    uVar12 = *(uint *)(param_1 + 0x70);
    pbVar15 = pbVar15 + uVar11 * 2;
    puVar21 = puVar21 + uVar11 * 2;
    pbStack_38 = pbStack_38 + uVar11;
  }
  if ((int)(uVar12 << 0x1f) < 0) {
    iVar19 = (uint)*pbVar15 + iVar19;
    *puVar21 = (*(byte *)(iVar19 + *(int *)(iVar8 + (uint)*pbVar6 * 4)) & 0xf8) << 8 |
               (ushort)(*(byte *)(iVar19 + *(int *)(iVar9 + (uint)*pbStack_38 * 4)) >> 3) |
               (*(byte *)(iVar19 + (*(int *)(iVar14 + (uint)*pbStack_38 * 4) +
                                    *(int *)(iVar10 + (uint)*pbVar6 * 4) >> 0x10)) & 0xfc) << 3;
  }
  return;
}


