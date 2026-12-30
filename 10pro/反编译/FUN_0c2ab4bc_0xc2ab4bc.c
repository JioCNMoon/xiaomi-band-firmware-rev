// FUN_0c2ab4bc @ 0xc2ab4bc  (thumb)

void FUN_0c2ab4bc(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 *puStack_4c;
  int iStack_48;
  uint uStack_44;
  byte *pbStack_38;
  uint *puStack_34;
  
  uStack_44 = *(uint *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x1c8);
  iVar14 = *(int *)(iVar8 + 8);
  iVar2 = *(int *)(iVar8 + 0xc);
  iVar13 = *(int *)(iVar8 + 0x10);
  iVar8 = *(int *)(iVar8 + 0x14);
  iStack_48 = param_5 + -1;
  iVar17 = *(int *)(param_1 + 0x144);
  if (-1 < iStack_48) {
    iVar9 = param_3 * 4 - (int)param_4;
    puStack_4c = param_4;
    do {
      puVar15 = (uint *)*puStack_4c;
      pbVar19 = *(byte **)((int)puStack_4c + param_2[1] + iVar9);
      pbVar18 = *(byte **)((int)puStack_4c + *param_2 + iVar9);
      pbVar12 = *(byte **)((int)puStack_4c + param_2[2] + iVar9);
      pbVar10 = pbVar12;
      puVar16 = puVar15;
      pbVar1 = pbVar18;
      pbVar6 = pbVar19;
      if (((uint)puVar15 & 3) != 0) {
        uStack_44 = uStack_44 - 1;
        pbVar1 = pbVar18 + 1;
        pbVar10 = pbVar12 + 1;
        iVar3 = (uint)*pbVar18 + iVar17;
        pbVar6 = pbVar19 + 1;
        puVar16 = (uint *)((int)puVar15 + 2);
        *(ushort *)puVar15 =
             (*(byte *)(iVar3 + *(int *)(iVar14 + (uint)*pbVar12 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar3 + *(int *)(iVar2 + (uint)*pbVar19 * 4)) >> 3) |
             (*(byte *)(iVar3 + (*(int *)(iVar8 + (uint)*pbVar19 * 4) +
                                 *(int *)(iVar13 + (uint)*pbVar12 * 4) >> 0x10)) & 0xfc) << 3;
      }
      uVar4 = uStack_44 >> 1;
      if (uVar4 != 0) {
        iVar3 = uVar4 * 2;
        pbVar19 = pbVar1 + 2;
        pbVar7 = pbVar19 + uVar4 * 2;
        pbVar12 = pbVar6;
        puStack_34 = puVar16;
        pbVar18 = pbVar10;
        do {
          pbStack_38 = pbVar18 + 2;
          iVar5 = (uint)pbVar19[-1] + iVar17;
          iVar11 = (uint)pbVar19[-2] + iVar17;
          pbVar19 = pbVar19 + 2;
          *puStack_34 = (*(byte *)(iVar11 + *(int *)(iVar14 + (uint)*pbVar18 * 4)) & 0xf8) << 8 |
                        (uint)(*(byte *)(iVar11 + *(int *)(iVar2 + (uint)*pbVar12 * 4)) >> 3) |
                        (*(byte *)(iVar11 + (*(int *)(iVar8 + (uint)*pbVar12 * 4) +
                                             *(int *)(iVar13 + (uint)*pbVar18 * 4) >> 0x10)) & 0xfc)
                        << 3 | ((*(byte *)(iVar5 + *(int *)(iVar14 + (uint)pbVar18[1] * 4)) & 0xf8)
                                << 8 | (uint)(*(byte *)(iVar5 + *(int *)(iVar2 + (uint)pbVar12[1] *
                                                                                 4)) >> 3) |
                               (*(byte *)(iVar5 + (*(int *)(iVar8 + (uint)pbVar12[1] * 4) +
                                                   *(int *)(iVar13 + (uint)pbVar18[1] * 4) >> 0x10))
                               & 0xfc) << 3) << 0x10;
          pbVar12 = pbVar12 + 2;
          puStack_34 = puStack_34 + 1;
          pbVar18 = pbStack_38;
        } while (pbVar7 != pbVar19);
        puVar16 = puVar16 + uVar4;
        pbVar1 = pbVar1 + iVar3;
        pbVar6 = pbVar6 + iVar3;
        pbVar10 = pbVar10 + iVar3;
      }
      if ((int)(uStack_44 << 0x1f) < 0) {
        iVar3 = (uint)*pbVar1 + iVar17;
        *(ushort *)puVar16 =
             (*(byte *)(iVar3 + *(int *)(iVar14 + (uint)*pbVar10 * 4)) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar3 + *(int *)(iVar2 + (uint)*pbVar6 * 4)) >> 3) |
             (*(byte *)(iVar3 + (*(int *)(iVar8 + (uint)*pbVar6 * 4) +
                                 *(int *)(iVar13 + (uint)*pbVar10 * 4) >> 0x10)) & 0xfc) << 3;
      }
      iStack_48 = iStack_48 + -1;
      puStack_4c = puStack_4c + 1;
    } while (iStack_48 != -1);
  }
  return;
}


