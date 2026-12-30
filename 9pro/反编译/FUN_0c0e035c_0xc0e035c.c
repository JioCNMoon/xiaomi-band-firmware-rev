// FUN_0c0e035c @ 0xc0e035c  (thumb)

void FUN_0c0e035c(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  ushort *puVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbStack_58;
  ushort *puStack_30;
  byte *pbStack_2c;
  
  iVar11 = *(int *)(param_1 + 0x1c4);
  iVar14 = *(int *)(iVar11 + 0x10);
  iVar10 = *(int *)(param_1 + 0x144);
  iVar15 = *(int *)(iVar11 + 0x14);
  iVar16 = *(int *)(iVar11 + 0x18);
  iVar11 = *(int *)(iVar11 + 0x1c);
  pbVar17 = *(byte **)(*param_2 + param_3 * 8);
  pbVar12 = *(byte **)(*param_2 + param_3 * 8 + 4);
  pbVar23 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar5 = *(byte **)(param_2[2] + param_3 * 4);
  puVar6 = (ushort *)*param_4;
  puVar8 = (ushort *)param_4[1];
  uVar9 = *(uint *)(param_1 + 0x70);
  uVar22 = uVar9 >> 1;
  pbVar19 = pbVar12;
  puVar20 = puVar6;
  pbVar24 = pbVar23;
  pbStack_58 = pbVar5;
  puStack_30 = puVar8;
  pbStack_2c = pbVar17;
  while( true ) {
    if (pbVar24 == pbVar23 + (uVar9 >> 1)) break;
    iVar18 = *(int *)(iVar14 + (uint)*pbStack_58 * 4) + iVar10;
    iVar7 = iVar10 + (*(int *)(iVar11 + (uint)*pbVar24 * 4) +
                      *(int *)(iVar16 + (uint)*pbStack_58 * 4) >> 0x10);
    iVar13 = *(int *)(iVar15 + (uint)*pbVar24 * 4) + iVar10;
    uVar4 = (uint)pbStack_2c[1];
    uVar21 = (uint)*pbStack_2c;
    bVar1 = *(byte *)(iVar18 + uVar4);
    bVar3 = *(byte *)(iVar13 + uVar4);
    bVar2 = *(byte *)(iVar7 + uVar4);
    *puVar20 = (ushort)((*(byte *)(iVar18 + uVar21) & 0xf8) << 8) |
               (ushort)(*(byte *)(iVar13 + uVar21) >> 3) |
               (ushort)((*(byte *)(iVar7 + uVar21) & 0xfc) << 3);
    puVar20[1] = (ushort)((bVar2 & 0xfc) << 3) |
                 (ushort)((bVar1 & 0xf8) << 8) | (ushort)(bVar3 >> 3);
    uVar21 = (uint)pbVar19[1];
    uVar4 = (uint)*pbVar19;
    bVar1 = *(byte *)(iVar18 + uVar21);
    bVar2 = *(byte *)(iVar13 + uVar21);
    bVar3 = *(byte *)(iVar7 + uVar21);
    *puStack_30 = (ushort)((*(byte *)(iVar18 + uVar4) & 0xf8) << 8) |
                  (ushort)(*(byte *)(iVar13 + uVar4) >> 3) |
                  (ushort)((*(byte *)(iVar7 + uVar4) & 0xfc) << 3);
    puStack_30[1] =
         (ushort)((bVar1 & 0xf8) << 8) | (ushort)(bVar2 >> 3) | (ushort)((bVar3 & 0xfc) << 3);
    pbVar19 = pbVar19 + 2;
    puVar20 = puVar20 + 2;
    pbVar24 = pbVar24 + 1;
    pbStack_58 = pbStack_58 + 1;
    puStack_30 = puStack_30 + 2;
    pbStack_2c = pbStack_2c + 2;
  }
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    uVar9 = (uint)pbVar5[uVar22];
    iVar14 = *(int *)(iVar14 + uVar9 * 4) + iVar10;
    iVar11 = iVar10 + (*(int *)(iVar11 + (uint)*pbVar24 * 4) + *(int *)(iVar16 + uVar9 * 4) >> 0x10)
    ;
    iVar10 = *(int *)(iVar15 + (uint)*pbVar24 * 4) + iVar10;
    uVar9 = (uint)pbVar17[uVar22 * 2];
    puVar6[uVar22 * 2] =
         (*(byte *)(iVar14 + uVar9) & 0xf8) << 8 | (ushort)(*(byte *)(iVar10 + uVar9) >> 3) |
         (*(byte *)(iVar11 + uVar9) & 0xfc) << 3;
    uVar9 = (uint)pbVar12[uVar22 * 2];
    puVar8[uVar22 * 2] =
         (*(byte *)(iVar14 + uVar9) & 0xf8) << 8 | (ushort)(*(byte *)(iVar10 + uVar9) >> 3) |
         (*(byte *)(iVar11 + uVar9) & 0xfc) << 3;
  }
  return;
}


