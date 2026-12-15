// FUN_0c309258 @ 0xc309258  (thumb)

void FUN_0c309258(int param_1,int *param_2,int param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  
  iVar5 = *(int *)(param_1 + 0x144);
  uVar4 = *(uint *)(param_1 + 0x70);
  uVar3 = *(uint *)((*(uint *)(param_1 + 0x8c) & 3) * 4 + 0x2cd9d914);
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    puVar9 = param_4;
    do {
      puVar11 = (uint *)*puVar9;
      pbVar6 = *(byte **)((int)puVar9 + (param_3 * 4 - (int)param_4) + *param_2);
      pbVar7 = pbVar6;
      puVar12 = puVar11;
      if (((uint)puVar11 & 3) != 0) {
        pbVar7 = pbVar6 + 1;
        bVar1 = *(byte *)(iVar5 + (uVar3 & 0xff) + (uint)*pbVar6);
        uVar4 = uVar4 - 1;
        puVar12 = (uint *)((int)puVar11 + 2);
        *(ushort *)puVar11 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
      }
      uVar8 = uVar4 >> 1;
      if (uVar8 != 0) {
        pbVar6 = pbVar7 + 2;
        pbVar10 = pbVar6 + uVar8 * 2;
        puVar11 = puVar12;
        do {
          bVar1 = *(byte *)(((uVar3 << 0x10) >> 0x18) + iVar5 + (uint)pbVar6[-1]);
          bVar2 = *(byte *)(iVar5 + (uVar3 & 0xff) + (uint)pbVar6[-2]);
          pbVar6 = pbVar6 + 2;
          uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
          *puVar11 = (bVar2 & 0xf8) << 8 | (bVar2 & 0xfc) << 3 | (uint)(bVar2 >> 3) |
                     ((bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (uint)(bVar1 >> 3)) << 0x10;
          puVar11 = puVar11 + 1;
        } while (pbVar6 != pbVar10);
        pbVar7 = pbVar7 + uVar8 * 2;
        puVar12 = puVar12 + uVar8;
      }
      if ((uVar4 & 1) != 0) {
        bVar1 = *(byte *)(iVar5 + (uVar3 & 0xff) + (uint)*pbVar7);
        *(ushort *)puVar12 = (bVar1 & 0xf8) << 8 | (bVar1 & 0xfc) << 3 | (ushort)(bVar1 >> 3);
      }
      bVar13 = param_5 != 0;
      param_5 = param_5 + -1;
      puVar9 = puVar9 + 1;
    } while (bVar13);
  }
  return;
}


