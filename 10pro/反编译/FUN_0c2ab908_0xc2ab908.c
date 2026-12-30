// FUN_0c2ab908 @ 0xc2ab908  (thumb)

void FUN_0c2ab908(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iStack_30;
  uint uStack_2c;
  
  uStack_2c = *(uint *)(param_1 + 0x70);
  iStack_30 = param_5 + -1;
  if (-1 < iStack_30) {
    iVar6 = param_3 * 4 - (int)param_4;
    do {
      puVar10 = (uint *)*param_4;
      pbVar13 = *(byte **)((int)param_4 + param_2[1] + iVar6);
      pbVar8 = *(byte **)((int)param_4 + *param_2 + iVar6);
      pbVar4 = *(byte **)((int)param_4 + param_2[2] + iVar6);
      pbVar5 = pbVar4;
      pbVar9 = pbVar8;
      puVar11 = puVar10;
      pbVar14 = pbVar13;
      if (((uint)puVar10 & 3) != 0) {
        pbVar14 = pbVar13 + 1;
        uStack_2c = uStack_2c - 1;
        pbVar9 = pbVar8 + 1;
        pbVar5 = pbVar4 + 1;
        puVar11 = (uint *)((int)puVar10 + 2);
        *(ushort *)puVar10 = (*pbVar8 & 0xf8) << 8 | (*pbVar13 & 0xfc) << 3 | (ushort)(*pbVar4 >> 3)
        ;
      }
      uVar7 = uStack_2c >> 1;
      if (uVar7 != 0) {
        pbVar13 = pbVar9 + 2;
        iVar3 = uVar7 * 2;
        pbVar12 = pbVar13 + uVar7 * 2;
        puVar10 = puVar11;
        pbVar4 = pbVar5;
        pbVar8 = pbVar14;
        do {
          pbVar1 = pbVar13 + -1;
          pbVar2 = pbVar13 + -2;
          pbVar13 = pbVar13 + 2;
          *puVar10 = (*pbVar2 & 0xf8) << 8 | (*pbVar8 & 0xfc) << 3 | (uint)(*pbVar4 >> 3) |
                     ((*pbVar1 & 0xf8) << 8 | (pbVar8[1] & 0xfc) << 3 | (uint)(pbVar4[1] >> 3)) <<
                     0x10;
          puVar10 = puVar10 + 1;
          pbVar4 = pbVar4 + 2;
          pbVar8 = pbVar8 + 2;
        } while (pbVar12 != pbVar13);
        pbVar9 = pbVar9 + iVar3;
        pbVar14 = pbVar14 + iVar3;
        pbVar5 = pbVar5 + iVar3;
        puVar11 = puVar11 + uVar7;
      }
      if ((int)(uStack_2c << 0x1f) < 0) {
        *(ushort *)puVar11 = (*pbVar9 & 0xf8) << 8 | (*pbVar14 & 0xfc) << 3 | (ushort)(*pbVar5 >> 3)
        ;
      }
      iStack_30 = iStack_30 + -1;
      param_4 = param_4 + 1;
    } while (iStack_30 != -1);
  }
  return;
}


