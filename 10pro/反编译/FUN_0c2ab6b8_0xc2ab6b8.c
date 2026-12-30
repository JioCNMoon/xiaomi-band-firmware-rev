// FUN_0c2ab6b8 @ 0xc2ab6b8  (thumb)

void FUN_0c2ab6b8(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  undefined4 *puStack_50;
  int iStack_4c;
  uint uStack_48;
  byte *pbStack_44;
  
  uVar17 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2ccfc930);
  uStack_48 = *(uint *)(param_1 + 0x70);
  iVar12 = *(int *)(param_1 + 0x1c8);
  iVar6 = *(int *)(param_1 + 0x144);
  iVar7 = *(int *)(iVar12 + 8);
  iVar8 = *(int *)(iVar12 + 0xc);
  iVar18 = *(int *)(iVar12 + 0x10);
  iVar12 = *(int *)(iVar12 + 0x14);
  iStack_4c = param_5 + -1;
  if (-1 < iStack_4c) {
    iVar13 = param_3 * 4 - (int)param_4;
    puStack_50 = param_4;
    do {
      puVar19 = (uint *)*puStack_50;
      pbVar16 = *(byte **)((int)puStack_50 + *param_2 + iVar13);
      pbVar23 = *(byte **)((int)puStack_50 + param_2[1] + iVar13);
      pbVar21 = *(byte **)((int)puStack_50 + param_2[2] + iVar13);
      puVar20 = puVar19;
      pbVar14 = pbVar21;
      pbVar9 = pbVar23;
      pbStack_44 = pbVar16;
      if (((uint)puVar19 & 3) != 0) {
        uStack_48 = uStack_48 - 1;
        pbStack_44 = pbVar16 + 1;
        pbVar14 = pbVar21 + 1;
        pbVar9 = pbVar23 + 1;
        iVar10 = (uint)*pbVar16 + iVar6 + (uVar17 & 0xff);
        puVar20 = (uint *)((int)puVar19 + 2);
        *(ushort *)puVar19 =
             (*(byte *)(iVar10 + *(int *)(iVar7 + (uint)*pbVar21 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar10 + *(int *)(iVar8 + (uint)*pbVar23 * 4)) >> 3) |
             (*(byte *)((uint)*pbVar16 + iVar6 +
                        (*(int *)(iVar12 + (uint)*pbVar23 * 4) +
                         *(int *)(iVar18 + (uint)*pbVar21 * 4) >> 0x10) + ((uVar17 << 0x18) >> 0x19)
                       ) & 0xfc) << 3;
      }
      uVar4 = uStack_48 >> 1;
      if (uVar4 != 0) {
        pbVar23 = pbVar14 + 2;
        iVar10 = uVar4 * 2;
        pbVar11 = pbVar23 + uVar4 * 2;
        puVar19 = puVar20;
        pbVar16 = pbVar9;
        pbVar21 = pbStack_44;
        do {
          pbVar2 = pbVar23 + -2;
          pbVar3 = pbVar23 + -1;
          iVar15 = (uint)*pbVar21 + iVar6 + (uVar17 & 0xff);
          pbVar23 = pbVar23 + 2;
          iVar22 = ((uVar17 << 0x10) >> 0x18) + (uint)pbVar21[1] + iVar6;
          uVar1 = uVar17 >> 8;
          uVar5 = uVar17 << 0x18;
          uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
          *puVar19 = (*(byte *)(iVar15 + *(int *)(iVar7 + (uint)*pbVar2 * 4)) & 0xf8) << 8 |
                     (uint)(*(byte *)(iVar15 + *(int *)(iVar8 + (uint)*pbVar16 * 4)) >> 3) |
                     (*(byte *)((uint)*pbVar21 + iVar6 +
                                (*(int *)(iVar12 + (uint)*pbVar16 * 4) +
                                 *(int *)(iVar18 + (uint)*pbVar2 * 4) >> 0x10) + (uVar5 >> 0x19)) &
                     0xfc) << 3 |
                     ((*(byte *)(iVar22 + *(int *)(iVar7 + (uint)*pbVar3 * 4)) & 0xf8) << 8 |
                      (uint)(*(byte *)(iVar22 + *(int *)(iVar8 + (uint)pbVar16[1] * 4)) >> 3) |
                     (*(byte *)((uint)pbVar21[1] + iVar6 +
                                (*(int *)(iVar12 + (uint)pbVar16[1] * 4) +
                                 *(int *)(iVar18 + (uint)*pbVar3 * 4) >> 0x10) +
                               ((uVar1 << 0x18) >> 0x19)) & 0xfc) << 3) << 0x10;
          puVar19 = puVar19 + 1;
          pbVar16 = pbVar16 + 2;
          pbVar21 = pbVar21 + 2;
        } while (pbVar23 != pbVar11);
        puVar20 = puVar20 + uVar4;
        pbStack_44 = pbStack_44 + iVar10;
        pbVar9 = pbVar9 + iVar10;
        pbVar14 = pbVar14 + iVar10;
      }
      if ((int)(uStack_48 << 0x1f) < 0) {
        iVar10 = (uint)*pbStack_44 + iVar6 + (uVar17 & 0xff);
        *(ushort *)puVar20 =
             (*(byte *)(iVar10 + *(int *)(iVar7 + (uint)*pbVar14 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar10 + *(int *)(iVar8 + (uint)*pbVar9 * 4)) >> 3) |
             (*(byte *)((uint)*pbStack_44 + iVar6 +
                        (*(int *)(iVar12 + (uint)*pbVar9 * 4) +
                         *(int *)(iVar18 + (uint)*pbVar14 * 4) >> 0x10) + ((uVar17 << 0x18) >> 0x19)
                       ) & 0xfc) << 3;
      }
      iStack_4c = iStack_4c + -1;
      puStack_50 = puStack_50 + 1;
    } while (iStack_4c != -1);
  }
  return;
}


