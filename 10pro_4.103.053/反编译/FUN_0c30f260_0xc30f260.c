// FUN_0c30f260 @ 0xc30f260  (thumb)

void FUN_0c30f260(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  ushort *puVar23;
  byte *pbVar24;
  uint uVar25;
  byte *pbStack_40;
  byte *pbStack_2c;
  
  puVar23 = (ushort *)*param_4;
  puVar15 = (ushort *)param_4[1];
  iVar16 = *(int *)(param_1 + 0x1c4);
  iVar17 = *(int *)(param_1 + 0x144);
  pbVar9 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar21 = *(byte **)(*param_2 + param_3 * 8);
  pbStack_40 = *(byte **)(param_2[2] + param_3 * 4);
  iVar11 = *(int *)(iVar16 + 0x10);
  iVar12 = *(int *)(iVar16 + 0x14);
  uVar8 = *(uint *)(param_1 + 0x70);
  iVar13 = *(int *)(iVar16 + 0x18);
  pbVar24 = *(byte **)(*param_2 + param_3 * 8 + 4);
  iVar16 = *(int *)(iVar16 + 0x1c);
  uVar14 = uVar8 >> 1;
  if (uVar14 != 0) {
    pbVar18 = pbStack_40;
    pbVar4 = pbVar21;
    pbVar5 = pbVar24;
    puVar6 = puVar23;
    pbStack_2c = pbVar9;
    puVar7 = puVar15;
    do {
      pbVar19 = pbVar18 + 1;
      uVar25 = (uint)pbVar4[1];
      uVar8 = (uint)*pbVar4;
      iVar22 = iVar17 + *(int *)(iVar11 + (uint)*pbVar18 * 4);
      iVar10 = iVar17 + (*(int *)(iVar16 + (uint)*pbStack_2c * 4) +
                         *(int *)(iVar13 + (uint)*pbVar18 * 4) >> 0x10);
      bVar1 = *(byte *)(iVar22 + uVar25);
      iVar20 = iVar17 + *(int *)(iVar12 + (uint)*pbStack_2c * 4);
      bVar2 = *(byte *)(iVar10 + uVar25);
      bVar3 = *(byte *)(iVar20 + uVar25);
      *puVar6 = (ushort)((*(byte *)(iVar22 + uVar8) & 0xf8) << 8) |
                (ushort)((*(byte *)(iVar10 + uVar8) & 0xfc) << 3) |
                (ushort)(*(byte *)(iVar20 + uVar8) >> 3);
      puVar6[1] = (ushort)((bVar1 & 0xf8) << 8) | (ushort)((bVar2 & 0xfc) << 3) |
                  (ushort)(bVar3 >> 3);
      uVar8 = (uint)*pbVar5;
      uVar25 = (uint)pbVar5[1];
      bVar1 = *(byte *)(iVar22 + uVar25);
      bVar2 = *(byte *)(iVar10 + uVar25);
      bVar3 = *(byte *)(iVar20 + uVar25);
      *puVar7 = (ushort)((*(byte *)(iVar22 + uVar8) & 0xf8) << 8) |
                (ushort)((*(byte *)(iVar10 + uVar8) & 0xfc) << 3) |
                (ushort)(*(byte *)(iVar20 + uVar8) >> 3);
      puVar7[1] = (ushort)((bVar1 & 0xf8) << 8) | (ushort)((bVar2 & 0xfc) << 3) |
                  (ushort)(bVar3 >> 3);
      pbVar18 = pbVar19;
      pbVar4 = pbVar4 + 2;
      pbVar5 = pbVar5 + 2;
      puVar6 = puVar6 + 2;
      pbStack_2c = pbStack_2c + 1;
      puVar7 = puVar7 + 2;
    } while (pbVar19 != pbStack_40 + uVar14);
    pbVar9 = pbVar9 + uVar14;
    uVar8 = *(uint *)(param_1 + 0x70);
    pbVar21 = pbVar21 + uVar14 * 2;
    puVar23 = puVar23 + uVar14 * 2;
    pbVar24 = pbVar24 + uVar14 * 2;
    puVar15 = puVar15 + uVar14 * 2;
    pbStack_40 = pbStack_40 + uVar14;
  }
  if ((int)(uVar8 << 0x1f) < 0) {
    iVar10 = iVar17 + *(int *)(iVar11 + (uint)*pbStack_40 * 4);
    uVar8 = (uint)*pbVar21;
    iVar11 = iVar17 + (*(int *)(iVar16 + (uint)*pbVar9 * 4) +
                       *(int *)(iVar13 + (uint)*pbStack_40 * 4) >> 0x10);
    iVar17 = *(int *)(iVar12 + (uint)*pbVar9 * 4) + iVar17;
    *puVar23 = (*(byte *)(iVar10 + uVar8) & 0xf8) << 8 | (ushort)(*(byte *)(iVar17 + uVar8) >> 3) |
               (*(byte *)(iVar11 + uVar8) & 0xfc) << 3;
    uVar8 = (uint)*pbVar24;
    *puVar15 = (*(byte *)(iVar10 + uVar8) & 0xf8) << 8 | (ushort)(*(byte *)(iVar17 + uVar8) >> 3) |
               (*(byte *)(iVar11 + uVar8) & 0xfc) << 3;
  }
  return;
}


