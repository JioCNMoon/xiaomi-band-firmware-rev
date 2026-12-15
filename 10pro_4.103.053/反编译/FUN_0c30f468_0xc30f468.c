// FUN_0c30f468 @ 0xc30f468  (thumb)

void FUN_0c30f468(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort *puVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort *puVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  byte *pbStack_54;
  byte *pbStack_3c;
  ushort *puStack_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  pbVar25 = *(byte **)(param_2[2] + param_3 * 4);
  uVar24 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2cd9dcec);
  uVar19 = *(uint *)((*(uint *)(param_1 + 0x8c) + 1 & 3) * 4 + 0x2cd9dcec);
  iVar16 = *(int *)(param_1 + 0x1c4);
  pbVar23 = *(byte **)(*param_2 + param_3 * 8 + 4);
  iVar9 = *(int *)(param_1 + 0x144);
  iVar10 = *(int *)(iVar16 + 0x10);
  uVar20 = *(uint *)(param_1 + 0x70);
  iVar11 = *(int *)(iVar16 + 0x14);
  pbStack_54 = *(byte **)(param_2[1] + param_3 * 4);
  iVar12 = *(int *)(iVar16 + 0x18);
  pbVar26 = *(byte **)(*param_2 + param_3 * 8);
  iVar16 = *(int *)(iVar16 + 0x1c);
  puVar21 = (ushort *)*param_4;
  puVar13 = (ushort *)param_4[1];
  uVar18 = uVar20 >> 1;
  if (uVar18 != 0) {
    puVar4 = puVar13;
    pbStack_30 = pbVar25;
    pbStack_2c = pbStack_54;
    pbVar5 = pbVar26;
    puVar6 = puVar21;
    pbVar7 = pbVar23;
    do {
      pbStack_34 = pbVar7 + 2;
      puStack_38 = puVar6 + 2;
      pbStack_3c = pbVar5 + 2;
      pbVar14 = pbStack_2c + 1;
      iVar8 = *(int *)(iVar10 + (uint)*pbStack_30 * 4) + iVar9;
      iVar17 = iVar9 + (*(int *)(iVar16 + (uint)*pbStack_2c * 4) +
                        *(int *)(iVar12 + (uint)*pbStack_30 * 4) >> 0x10);
      iVar15 = *(int *)(iVar11 + (uint)*pbStack_2c * 4) + iVar9;
      uVar27 = (uint)*pbVar5;
      uVar20 = (uint)pbVar5[1];
      uVar22 = (uVar24 << 0x10) >> 0x18;
      bVar1 = *(byte *)(iVar17 + uVar20 + (((uVar24 >> 8) << 0x18) >> 0x19));
      bVar2 = *(byte *)(iVar8 + uVar20 + uVar22);
      bVar3 = *(byte *)(uVar20 + iVar15 + uVar22);
      *puVar6 = (ushort)((*(byte *)(iVar17 + uVar27 + ((uVar24 << 0x18) >> 0x19)) & 0xfc) << 3) |
                (ushort)((*(byte *)(iVar8 + uVar27 + (uVar24 & 0xff)) & 0xf8) << 8) |
                (ushort)(*(byte *)(uVar27 + iVar15 + (uVar24 & 0xff)) >> 3);
      puVar6[1] = (ushort)((bVar1 & 0xfc) << 3) | (ushort)((bVar2 & 0xf8) << 8) |
                  (ushort)(bVar3 >> 3);
      uVar20 = (uint)*pbVar7;
      uVar27 = (uint)pbVar7[1];
      bVar3 = *(byte *)(iVar17 + uVar27 + (((uVar19 >> 8) << 0x18) >> 0x19));
      uVar22 = (uVar19 << 0x10) >> 0x18;
      bVar1 = *(byte *)(iVar8 + uVar27 + uVar22);
      bVar2 = *(byte *)(iVar15 + uVar27 + uVar22);
      *puVar4 = (ushort)((*(byte *)(iVar17 + uVar20 + ((uVar19 << 0x18) >> 0x19)) & 0xfc) << 3) |
                (ushort)((*(byte *)(iVar8 + uVar20 + (uVar19 & 0xff)) & 0xf8) << 8) |
                (ushort)(*(byte *)(uVar20 + iVar15 + (uVar19 & 0xff)) >> 3);
      puVar4[1] = (ushort)((bVar3 & 0xfc) << 3) | (ushort)((bVar1 & 0xf8) << 8) |
                  (ushort)(bVar2 >> 3);
      uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
      uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
      puVar4 = puVar4 + 2;
      pbStack_30 = pbStack_30 + 1;
      pbStack_2c = pbVar14;
      pbVar5 = pbStack_3c;
      puVar6 = puStack_38;
      pbVar7 = pbStack_34;
    } while (pbVar14 != pbStack_54 + uVar18);
    uVar20 = *(uint *)(param_1 + 0x70);
    pbVar25 = pbVar25 + uVar18;
    pbVar26 = pbVar26 + uVar18 * 2;
    puVar21 = puVar21 + uVar18 * 2;
    pbVar23 = pbVar23 + uVar18 * 2;
    puVar13 = puVar13 + uVar18 * 2;
    pbStack_54 = pbStack_54 + uVar18;
  }
  if ((int)(uVar20 << 0x1f) < 0) {
    uVar18 = (uint)*pbVar26;
    iVar8 = *(int *)(iVar10 + (uint)*pbVar25 * 4) + iVar9;
    iVar10 = iVar9 + (*(int *)(iVar16 + (uint)*pbStack_54 * 4) +
                      *(int *)(iVar12 + (uint)*pbVar25 * 4) >> 0x10);
    iVar9 = *(int *)(iVar11 + (uint)*pbStack_54 * 4) + iVar9;
    *puVar21 = (*(byte *)(iVar8 + uVar18 + (uVar24 & 0xff)) & 0xf8) << 8 |
               (ushort)(*(byte *)(uVar18 + iVar9 + (uVar24 & 0xff)) >> 3) |
               (*(byte *)(iVar10 + uVar18 + ((uVar24 << 0x18) >> 0x19)) & 0xfc) << 3;
    uVar24 = (uint)*pbVar23;
    *puVar13 = (*(byte *)(iVar8 + uVar24 + (uVar19 & 0xff)) & 0xf8) << 8 |
               (ushort)(*(byte *)(iVar9 + uVar24 + (uVar19 & 0xff)) >> 3) |
               (*(byte *)(iVar10 + uVar24 + ((uVar19 << 0x18) >> 0x19)) & 0xfc) << 3;
  }
  return;
}


