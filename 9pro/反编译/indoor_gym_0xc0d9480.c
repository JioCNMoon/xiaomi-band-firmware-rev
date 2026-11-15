// indoor_gym @ 0xc0d9480  (thumb)

void indoor_gym(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puStack_48;
  uint uStack_44;
  ushort *puStack_30;
  byte *pbStack_2c;
  
  uStack_44 = *(uint *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x1c8);
  iVar4 = *(int *)(param_1 + 0x144);
  iVar19 = *(int *)(iVar8 + 8);
  iVar5 = *(int *)(iVar8 + 0xc);
  iVar6 = *(int *)(iVar8 + 0x10);
  iVar8 = *(int *)(iVar8 + 0x14);
  uVar7 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2c63efa8);
  iVar9 = param_3 * 4 - (int)param_4;
  puStack_48 = param_4;
  while (param_5 = param_5 + -1, -1 < param_5) {
    pbVar13 = *(byte **)((int)puStack_48 + *param_2 + iVar9);
    pbVar10 = *(byte **)((int)puStack_48 + param_2[1] + iVar9);
    pbVar2 = *(byte **)((int)puStack_48 + param_2[2] + iVar9);
    puVar11 = puStack_48 + 1;
    puVar15 = (ushort *)*puStack_48;
    pbVar3 = pbVar2;
    pbVar14 = pbVar13;
    puStack_30 = puVar15;
    pbStack_2c = pbVar10;
    if (((uint)puVar15 & 3) != 0) {
      pbVar3 = pbVar2 + 1;
      pbVar14 = pbVar13 + 1;
      pbStack_2c = pbVar10 + 1;
      iVar20 = (uint)*pbVar13 + iVar4 + (uVar7 & 0xff);
      puStack_30 = puVar15 + 1;
      *puVar15 = (*(byte *)(iVar20 + *(int *)(iVar19 + (uint)*pbVar2 * 4)) & 0xf8) << 8 |
                 (ushort)(*(byte *)(iVar20 + *(int *)(iVar5 + (uint)*pbVar10 * 4)) >> 3) |
                 (*(byte *)((uint)*pbVar13 + iVar4 +
                            (*(int *)(iVar6 + (uint)*pbVar2 * 4) +
                             *(int *)(iVar8 + (uint)*pbVar10 * 4) >> 0x10) +
                           ((uVar7 << 0x18) >> 0x19)) & 0xfc) << 3;
      uStack_44 = uStack_44 - 1;
    }
    iVar20 = 1;
    for (uVar12 = 0; uVar12 != uStack_44 >> 1; uVar12 = uVar12 + 1) {
      iVar16 = (uint)pbVar14[uVar12 * 2] + iVar4 + (uVar7 & 0xff);
      uVar17 = uVar7 << 0x18;
      iVar18 = ((uVar7 << 0x10) >> 0x18) + (uint)pbVar14[iVar20] + iVar4;
      uVar1 = uVar7 >> 8;
      uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
      *(uint *)(puStack_30 + uVar12 * 2) =
           (*(byte *)(iVar16 + *(int *)(iVar19 + (uint)pbVar3[uVar12 * 2] * 4)) & 0xf8) << 8 |
           (uint)(*(byte *)(iVar16 + *(int *)(iVar5 + (uint)pbStack_2c[uVar12 * 2] * 4)) >> 3) |
           (*(byte *)((uint)pbVar14[uVar12 * 2] + iVar4 +
                      (*(int *)(iVar8 + (uint)pbStack_2c[uVar12 * 2] * 4) +
                       *(int *)(iVar6 + (uint)pbVar3[uVar12 * 2] * 4) >> 0x10) + (uVar17 >> 0x19)) &
           0xfc) << 3 |
           ((*(byte *)(iVar18 + *(int *)(iVar19 + (uint)pbVar3[iVar20] * 4)) & 0xf8) << 8 |
            (uint)(*(byte *)(iVar18 + *(int *)(iVar5 + (uint)pbStack_2c[iVar20] * 4)) >> 3) |
           (*(byte *)((uint)pbVar14[iVar20] + iVar4 +
                      (*(int *)(iVar6 + (uint)pbVar3[iVar20] * 4) +
                       *(int *)(iVar8 + (uint)pbStack_2c[iVar20] * 4) >> 0x10) +
                     ((uVar1 << 0x18) >> 0x19)) & 0xfc) << 3) << 0x10;
      iVar20 = iVar20 + 2;
    }
    puStack_48 = puVar11;
    if ((int)(uStack_44 << 0x1f) < 0) {
      iVar20 = iVar4 + (uint)pbVar14[uVar12 * 2] + (uVar7 & 0xff);
      puStack_30[uVar12 * 2] =
           (*(byte *)(iVar20 + *(int *)(iVar19 + (uint)pbVar3[uVar12 * 2] * 4)) & 0xf8) << 8 |
           (ushort)(*(byte *)(iVar20 + *(int *)(iVar5 + (uint)pbStack_2c[uVar12 * 2] * 4)) >> 3) |
           (*(byte *)(iVar4 + (uint)pbVar14[uVar12 * 2] +
                      (*(int *)(iVar6 + (uint)pbVar3[uVar12 * 2] * 4) +
                       *(int *)(iVar8 + (uint)pbStack_2c[uVar12 * 2] * 4) >> 0x10) +
                     ((uVar7 << 0x18) >> 0x19)) & 0xfc) << 3;
    }
  }
  return;
}


