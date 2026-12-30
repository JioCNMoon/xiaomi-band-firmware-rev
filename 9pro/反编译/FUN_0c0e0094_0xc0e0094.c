// FUN_0c0e0094 @ 0xc0e0094  (thumb)

void FUN_0c0e0094(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  byte *pbStack_48;
  
  iVar9 = *(int *)(param_1 + 0x1c4);
  iVar13 = *(int *)(iVar9 + 0x10);
  puVar6 = (ushort *)*param_4;
  iVar14 = *(int *)(iVar9 + 0x14);
  iVar15 = *(int *)(iVar9 + 0x18);
  iVar10 = *(int *)(iVar9 + 0x1c);
  uVar7 = *(uint *)(param_1 + 0x70);
  uVar22 = uVar7 >> 1;
  pbVar11 = *(byte **)(*param_2 + param_3 * 4);
  iVar9 = *(int *)(param_1 + 0x144);
  pbVar19 = *(byte **)(param_2[1] + param_3 * 4);
  pbVar5 = *(byte **)(param_2[2] + param_3 * 4);
  puVar4 = puVar6;
  pbVar12 = pbVar11;
  pbVar20 = pbVar19;
  pbStack_48 = pbVar5;
  while( true ) {
    if (pbVar20 == pbVar19 + (uVar7 >> 1)) break;
    uVar18 = (uint)pbVar12[1];
    uVar17 = (uint)*pbVar12;
    iVar21 = *(int *)(iVar13 + (uint)*pbStack_48 * 4) + iVar9;
    iVar8 = iVar9 + (*(int *)(iVar15 + (uint)*pbStack_48 * 4) +
                     *(int *)(iVar10 + (uint)*pbVar20 * 4) >> 0x10);
    bVar1 = *(byte *)(iVar21 + uVar18);
    iVar16 = *(int *)(iVar14 + (uint)*pbVar20 * 4) + iVar9;
    bVar2 = *(byte *)(iVar16 + uVar18);
    bVar3 = *(byte *)(iVar8 + uVar18);
    *puVar4 = (ushort)((*(byte *)(iVar21 + uVar17) & 0xf8) << 8) |
              (ushort)(*(byte *)(iVar16 + uVar17) >> 3) |
              (ushort)((*(byte *)(iVar8 + uVar17) & 0xfc) << 3);
    puVar4[1] = (ushort)((bVar1 & 0xf8) << 8) | (ushort)(bVar2 >> 3) | (ushort)((bVar3 & 0xfc) << 3)
    ;
    puVar4 = puVar4 + 2;
    pbVar12 = pbVar12 + 2;
    pbVar20 = pbVar20 + 1;
    pbStack_48 = pbStack_48 + 1;
  }
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    uVar7 = (uint)pbVar5[uVar22];
    iVar9 = (uint)pbVar11[uVar22 * 2] + iVar9;
    puVar6[uVar22 * 2] =
         (*(byte *)(iVar9 + *(int *)(iVar13 + uVar7 * 4)) & 0xf8) << 8 |
         (ushort)(*(byte *)(iVar9 + *(int *)(iVar14 + (uint)*pbVar20 * 4)) >> 3) |
         (*(byte *)(iVar9 + (*(int *)(iVar10 + (uint)*pbVar20 * 4) + *(int *)(iVar15 + uVar7 * 4) >>
                            0x10)) & 0xfc) << 3;
  }
  return;
}


