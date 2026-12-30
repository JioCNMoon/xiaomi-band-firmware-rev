// FUN_0c0e01d4 @ 0xc0e01d4  (thumb)

void FUN_0c0e01d4(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  ushort *puVar19;
  byte *pbVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  uint uVar24;
  byte *pbStack_4c;
  
  iVar10 = *(int *)(param_1 + 0x1c4);
  iVar13 = *(int *)(iVar10 + 0x10);
  puVar7 = (ushort *)*param_4;
  iVar14 = *(int *)(iVar10 + 0x14);
  iVar15 = *(int *)(iVar10 + 0x18);
  iVar11 = *(int *)(iVar10 + 0x1c);
  uVar12 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2c63efa8);
  uVar8 = *(uint *)(param_1 + 0x70);
  pbVar16 = *(byte **)(*param_2 + param_3 * 4);
  iVar10 = *(int *)(param_1 + 0x144);
  pbVar22 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar4 = *(byte **)(param_2[2] + param_3 * 4);
  uVar5 = uVar8 >> 1;
  puVar19 = puVar7;
  pbVar20 = pbVar16;
  pbVar23 = pbVar22;
  pbStack_4c = pbVar4;
  while( true ) {
    if (pbVar23 == pbVar22 + (uVar8 >> 1)) break;
    uVar18 = (uint)*pbVar20;
    iVar17 = *(int *)(iVar13 + (uint)*pbStack_4c * 4) + iVar10;
    iVar6 = *(int *)(iVar14 + (uint)*pbVar23 * 4) + iVar10;
    iVar9 = iVar10 + (*(int *)(iVar11 + (uint)*pbVar23 * 4) +
                      *(int *)(iVar15 + (uint)*pbStack_4c * 4) >> 0x10);
    uVar24 = (uint)pbVar20[1];
    uVar21 = (uVar12 << 0x10) >> 0x18;
    bVar2 = *(byte *)(iVar17 + uVar24 + uVar21);
    bVar1 = *(byte *)(iVar9 + uVar24 + (((uVar12 >> 8) << 0x18) >> 0x19));
    bVar3 = *(byte *)(iVar6 + uVar24 + uVar21);
    *puVar19 = (ushort)((*(byte *)(iVar17 + uVar18 + (uVar12 & 0xff)) & 0xf8) << 8) |
               (ushort)(*(byte *)(iVar6 + uVar18 + (uVar12 & 0xff)) >> 3) |
               (ushort)((*(byte *)(uVar18 + iVar9 + ((uVar12 << 0x18) >> 0x19)) & 0xfc) << 3);
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    puVar19[1] = (ushort)((bVar2 & 0xf8) << 8) | (ushort)(bVar3 >> 3) |
                 (ushort)((bVar1 & 0xfc) << 3);
    puVar19 = puVar19 + 2;
    pbVar20 = pbVar20 + 2;
    pbVar23 = pbVar23 + 1;
    pbStack_4c = pbStack_4c + 1;
  }
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    uVar8 = (uint)pbVar4[uVar5];
    iVar10 = (uint)pbVar16[uVar5 * 2] + iVar10;
    iVar17 = iVar10 + (uVar12 & 0xff);
    puVar7[uVar5 * 2] =
         (*(byte *)(iVar17 + *(int *)(iVar13 + uVar8 * 4)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar17 + *(int *)(iVar14 + (uint)*pbVar23 * 4)) >> 3) |
         (*(byte *)(iVar10 + (*(int *)(iVar15 + uVar8 * 4) + *(int *)(iVar11 + (uint)*pbVar23 * 4)
                             >> 0x10) + ((uVar12 << 0x18) >> 0x19)) & 0xfc) << 3;
  }
  return;
}


