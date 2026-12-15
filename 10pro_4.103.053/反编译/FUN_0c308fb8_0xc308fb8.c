// FUN_0c308fb8 @ 0xc308fb8  (thumb)

void FUN_0c308fb8(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_2c = *(uint *)(param_1 + 0x70);
  iStack_34 = param_5 + -1;
  iVar10 = *(int *)(param_1 + 0x144);
  uStack_30 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2cd9d914);
  if (-1 < iStack_34) {
    iVar6 = param_3 * 4 - (int)param_4;
    puStack_38 = param_4;
    do {
      puVar2 = (uint *)*puStack_38;
      pbVar13 = *(byte **)((int)puStack_38 + param_2[1] + iVar6);
      pbVar11 = *(byte **)((int)puStack_38 + *param_2 + iVar6);
      pbVar14 = *(byte **)((int)puStack_38 + param_2[2] + iVar6);
      puVar3 = puVar2;
      pbVar4 = pbVar11;
      pbVar8 = pbVar13;
      pbVar15 = pbVar14;
      if (((uint)puVar2 & 3) != 0) {
        pbVar4 = pbVar11 + 1;
        uStack_2c = uStack_2c - 1;
        iVar7 = iVar10 + (uStack_30 & 0xff);
        pbVar8 = pbVar13 + 1;
        pbVar15 = pbVar14 + 1;
        puVar3 = (uint *)((int)puVar2 + 2);
        *(ushort *)puVar2 =
             (*(byte *)(((uStack_30 << 0x18) >> 0x19) + iVar10 + (uint)*pbVar13) & 0xfc) << 3 |
             (*(byte *)(iVar7 + (uint)*pbVar11) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar7 + (uint)*pbVar14) >> 3);
      }
      uVar9 = uStack_2c >> 1;
      if (uVar9 != 0) {
        iVar7 = uVar9 * 2;
        pbVar14 = pbVar15 + 2;
        puVar2 = puVar3;
        pbVar11 = pbVar8;
        pbVar13 = pbVar4;
        do {
          uVar1 = uStack_30 >> 8;
          uVar16 = uStack_30 << 0x18;
          iVar17 = ((uStack_30 << 0x10) >> 0x18) + iVar10;
          iVar12 = iVar10 + (uStack_30 & 0xff);
          pbVar5 = pbVar14 + 2;
          uStack_30 = uStack_30 >> 0x10 | uStack_30 << 0x10;
          *puVar2 = (*(byte *)((uVar16 >> 0x19) + iVar10 + (uint)*pbVar11) & 0xfc) << 3 |
                    (*(byte *)(iVar12 + (uint)*pbVar13) & 0xf8) << 8 |
                    (uint)(*(byte *)(iVar12 + (uint)pbVar14[-2]) >> 3) |
                    ((*(byte *)(((uVar1 << 0x18) >> 0x19) + iVar10 + (uint)pbVar11[1]) & 0xfc) << 3
                     | (*(byte *)(iVar17 + (uint)pbVar13[1]) & 0xf8) << 8 |
                    (uint)(*(byte *)(iVar17 + (uint)pbVar14[-1]) >> 3)) << 0x10;
          pbVar14 = pbVar5;
          puVar2 = puVar2 + 1;
          pbVar11 = pbVar11 + 2;
          pbVar13 = pbVar13 + 2;
        } while (pbVar5 != pbVar15 + 2 + uVar9 * 2);
        pbVar4 = pbVar4 + iVar7;
        pbVar8 = pbVar8 + iVar7;
        pbVar15 = pbVar15 + iVar7;
        puVar3 = puVar3 + uVar9;
      }
      if ((int)(uStack_2c << 0x1f) < 0) {
        iVar7 = iVar10 + (uStack_30 & 0xff);
        *(ushort *)puVar3 =
             (*(byte *)(((uStack_30 << 0x18) >> 0x19) + iVar10 + (uint)*pbVar8) & 0xfc) << 3 |
             (*(byte *)(iVar7 + (uint)*pbVar4) & 0xf8) << 8 |
             (ushort)(*(byte *)(iVar7 + (uint)*pbVar15) >> 3);
      }
      iStack_34 = iStack_34 + -1;
      puStack_38 = puStack_38 + 1;
    } while (iStack_34 != -1);
  }
  return;
}


