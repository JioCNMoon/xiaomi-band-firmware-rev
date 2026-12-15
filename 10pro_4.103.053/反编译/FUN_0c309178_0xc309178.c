// FUN_0c309178 @ 0xc309178  (thumb)

void FUN_0c309178(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar9 = *(uint *)(param_1 + 0x70);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    puVar8 = param_4;
    do {
      puVar6 = (uint *)*puVar8;
      pbVar3 = *(byte **)((int)puVar8 + (param_3 * 4 - (int)param_4) + *param_2);
      pbVar4 = pbVar3;
      puVar7 = puVar6;
      if (((uint)puVar6 & 3) != 0) {
        pbVar4 = pbVar3 + 1;
        bVar1 = *pbVar3;
        uVar9 = uVar9 - 1;
        puVar7 = (uint *)((int)puVar6 + 2);
        *(ushort *)puVar6 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
      }
      uVar10 = uVar9 >> 1;
      if (uVar10 != 0) {
        pbVar3 = pbVar4 + 2;
        pbVar5 = pbVar3 + uVar10 * 2;
        puVar6 = puVar7;
        do {
          bVar1 = pbVar3[-1];
          bVar2 = pbVar3[-2];
          pbVar3 = pbVar3 + 2;
          *puVar6 = (bVar2 & 0xf8) << 8 | (bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3) |
                    ((bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (uint)(bVar1 >> 3)) << 0x10;
          puVar6 = puVar6 + 1;
        } while (pbVar3 != pbVar5);
        pbVar4 = pbVar4 + uVar10 * 2;
        puVar7 = puVar7 + uVar10;
      }
      if ((uVar9 & 1) != 0) {
        bVar1 = *pbVar4;
        *(ushort *)puVar7 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
      }
      bVar11 = param_5 != 0;
      param_5 = param_5 + -1;
      puVar8 = puVar8 + 1;
    } while (bVar11);
  }
  return;
}


