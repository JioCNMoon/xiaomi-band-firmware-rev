// FUN_0c0d92b6 @ 0xc0d92b6  (thumb)

void FUN_0c0d92b6(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puStack_3c;
  byte *pbStack_38;
  uint uStack_30;
  uint *puStack_2c;
  
  iVar8 = *(int *)(param_1 + 0x1c8);
  iVar15 = *(int *)(iVar8 + 8);
  iVar16 = *(int *)(iVar8 + 0xc);
  iVar17 = *(int *)(iVar8 + 0x10);
  iVar14 = *(int *)(iVar8 + 0x14);
  uStack_30 = *(uint *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x144);
  iVar9 = param_3 * 4 - (int)param_4;
  puStack_3c = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    pbVar10 = *(byte **)((int)puStack_3c + *param_2 + iVar9);
    pbVar6 = *(byte **)((int)puStack_3c + param_2[1] + iVar9);
    pbVar4 = *(byte **)((int)puStack_3c + param_2[2] + iVar9);
    puVar1 = puStack_3c + 1;
    puVar12 = (uint *)*puStack_3c;
    pbVar5 = pbVar4;
    pbVar7 = pbVar6;
    pbVar11 = pbVar10;
    puStack_2c = puVar12;
    if (((uint)puVar12 & 3) != 0) {
      pbVar5 = pbVar4 + 1;
      pbVar11 = pbVar10 + 1;
      pbVar7 = pbVar6 + 1;
      iVar2 = (uint)*pbVar10 + iVar8;
      puStack_2c = (uint *)((int)puVar12 + 2);
      *(ushort *)puVar12 =
           (*(byte *)(iVar2 + *(int *)(iVar15 + (uint)*pbVar4 * 4)) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar2 + *(int *)(iVar16 + (uint)*pbVar6 * 4)) >> 3) |
           (*(byte *)(iVar2 + (*(int *)(iVar14 + (uint)*pbVar6 * 4) +
                               *(int *)(iVar17 + (uint)*pbVar4 * 4) >> 0x10)) & 0xfc) << 3;
      uStack_30 = uStack_30 - 1;
    }
    uVar3 = uStack_30 >> 1;
    puVar12 = puStack_2c;
    pbVar4 = pbVar11;
    pbVar6 = pbVar5;
    pbStack_38 = pbVar7;
    while( true ) {
      if (pbVar4 == pbVar11 + (uStack_30 & 0xfffffffe)) break;
      iVar13 = (uint)pbVar4[1] + iVar8;
      iVar2 = iVar8 + (uint)*pbVar4;
      *puVar12 = (*(byte *)(iVar2 + *(int *)(iVar15 + (uint)*pbVar6 * 4)) & 0xf8) << 8 |
                 (*(byte *)(iVar2 + (*(int *)(iVar14 + (uint)*pbStack_38 * 4) +
                                     *(int *)(iVar17 + (uint)*pbVar6 * 4) >> 0x10)) & 0xfc) << 3 |
                 (uint)(*(byte *)(iVar2 + *(int *)(iVar16 + (uint)*pbStack_38 * 4)) >> 3) |
                 ((*(byte *)(iVar13 + (*(int *)(iVar14 + (uint)pbStack_38[1] * 4) +
                                       *(int *)(iVar17 + (uint)pbVar6[1] * 4) >> 0x10)) & 0xfc) << 3
                  | (*(byte *)(iVar13 + *(int *)(iVar15 + (uint)pbVar6[1] * 4)) & 0xf8) << 8 |
                 (uint)(*(byte *)(iVar13 + *(int *)(iVar16 + (uint)pbStack_38[1] * 4)) >> 3)) <<
                 0x10;
      puVar12 = puVar12 + 1;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
      pbStack_38 = pbStack_38 + 2;
    }
    puStack_3c = puVar1;
    if ((int)(uStack_30 << 0x1f) < 0) {
      iVar2 = (uint)*pbVar4 + iVar8;
      *(ushort *)(puStack_2c + uVar3) =
           (*(byte *)(iVar2 + *(int *)(iVar15 + (uint)pbVar5[uVar3 * 2] * 4)) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar2 + *(int *)(iVar16 + (uint)pbVar7[uVar3 * 2] * 4)) >> 3) |
           (*(byte *)(iVar2 + (*(int *)(iVar14 + (uint)pbVar7[uVar3 * 2] * 4) +
                               *(int *)(iVar17 + (uint)pbVar5[uVar3 * 2] * 4) >> 0x10)) & 0xfc) << 3
      ;
    }
  }
  return;
}


