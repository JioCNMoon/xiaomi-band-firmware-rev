// FUN_0c2b1b28 @ 0xc2b1b28  (thumb)

void FUN_0c2b1b28(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  ushort *puVar22;
  uint uVar23;
  byte *pbStack_48;
  byte *pbStack_2c;
  
  puVar22 = (ushort *)*param_4;
  iVar17 = *(int *)(param_1 + 0x1c4);
  uVar6 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2ccfcd04);
  pbVar18 = *(byte **)(*param_2 + param_3 * 4);
  pbVar7 = *(byte **)(param_2[2] + param_3 * 4);
  pbStack_48 = *(byte **)(param_2[1] + param_3 * 4);
  iVar9 = *(int *)(param_1 + 0x144);
  uVar15 = *(uint *)(param_1 + 0x70);
  iVar10 = *(int *)(iVar17 + 0x10);
  iVar11 = *(int *)(iVar17 + 0x14);
  iVar12 = *(int *)(iVar17 + 0x18);
  iVar17 = *(int *)(iVar17 + 0x1c);
  uVar13 = uVar15 >> 1;
  if (uVar13 != 0) {
    pbVar20 = pbStack_48;
    puVar4 = puVar22;
    pbVar5 = pbVar18;
    pbStack_2c = pbVar7;
    do {
      pbVar21 = pbVar20 + 1;
      iVar8 = *(int *)(iVar10 + (uint)*pbStack_2c * 4) + iVar9;
      uVar23 = (uint)pbVar5[1];
      iVar16 = iVar9 + (*(int *)(iVar17 + (uint)*pbVar20 * 4) +
                        *(int *)(iVar12 + (uint)*pbStack_2c * 4) >> 0x10);
      uVar15 = (uint)*pbVar5;
      iVar14 = *(int *)(iVar11 + (uint)*pbVar20 * 4) + iVar9;
      uVar19 = (uVar6 << 0x10) >> 0x18;
      bVar3 = *(byte *)(iVar16 + uVar23 + (((uVar6 >> 8) << 0x18) >> 0x19));
      bVar1 = *(byte *)(iVar8 + uVar23 + uVar19);
      bVar2 = *(byte *)(iVar14 + uVar23 + uVar19);
      *puVar4 = (ushort)((*(byte *)(iVar16 + uVar15 + ((uVar6 << 0x18) >> 0x19)) & 0xfc) << 3) |
                (ushort)((*(byte *)(iVar8 + uVar15 + (uVar6 & 0xff)) & 0xf8) << 8) |
                (ushort)(*(byte *)(uVar15 + iVar14 + (uVar6 & 0xff)) >> 3);
      puVar4[1] = (ushort)((bVar3 & 0xfc) << 3) | (ushort)((bVar1 & 0xf8) << 8) |
                  (ushort)(bVar2 >> 3);
      uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
      pbVar20 = pbVar21;
      puVar4 = puVar4 + 2;
      pbVar5 = pbVar5 + 2;
      pbStack_2c = pbStack_2c + 1;
    } while (pbVar21 != pbStack_48 + uVar13);
    pbVar7 = pbVar7 + uVar13;
    uVar15 = *(uint *)(param_1 + 0x70);
    pbVar18 = pbVar18 + uVar13 * 2;
    puVar22 = puVar22 + uVar13 * 2;
    pbStack_48 = pbStack_48 + uVar13;
  }
  if ((int)(uVar15 << 0x1f) < 0) {
    iVar8 = iVar9 + (uint)*pbVar18 + (uVar6 & 0xff);
    *puVar22 = (*(byte *)(iVar8 + *(int *)(iVar10 + (uint)*pbVar7 * 4)) & 0xf8) << 8 |
               (ushort)(*(byte *)(iVar8 + *(int *)(iVar11 + (uint)*pbStack_48 * 4)) >> 3) |
               (*(byte *)(iVar9 + (uint)*pbVar18 +
                          (*(int *)(iVar17 + (uint)*pbStack_48 * 4) +
                           *(int *)(iVar12 + (uint)*pbVar7 * 4) >> 0x10) + ((uVar6 << 0x18) >> 0x19)
                         ) & 0xfc) << 3;
  }
  return;
}


