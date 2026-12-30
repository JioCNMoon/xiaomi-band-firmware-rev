// FUN_0c2b3538 @ 0xc2b3538  (thumb)

void FUN_0c2b3538(int param_1,int param_2,int param_3,int *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  
  if (0 < *(int *)(param_1 + 0x138)) {
    iVar9 = 0;
    puVar11 = (undefined4 *)(param_3 + -4);
    puVar7 = (undefined4 *)(*param_4 + -4);
    do {
      puVar11 = puVar11 + 1;
      pbVar5 = (byte *)*puVar11;
      puVar7 = puVar7 + 1;
      pbVar4 = (byte *)*puVar7;
      pbVar13 = pbVar5 + 1;
      bVar2 = *pbVar5;
      pbVar12 = pbVar4 + 2;
      *pbVar4 = bVar2;
      pbVar4[1] = (byte)((int)((short)(ushort)bVar2 * 3 + (uint)pbVar5[1] + 2) >> 2);
      iVar8 = *(int *)(param_2 + 0x28);
      iVar10 = iVar8 + -2;
      if (iVar10 != 0) {
        pbVar4 = pbVar4 + 4;
        pbVar6 = pbVar5;
        do {
          pbVar1 = pbVar6 + 1;
          bVar2 = *pbVar1;
          pbVar4[-2] = (byte)((int)((uint)*pbVar6 + (uint)bVar2 * 3 + 1) >> 2);
          pbVar4[-1] = (byte)((int)((uint)pbVar6[2] + (uint)bVar2 * 3 + 2) >> 2);
          pbVar4 = pbVar4 + 2;
          pbVar6 = pbVar1;
        } while (pbVar5 + iVar10 != pbVar1);
        pbVar13 = pbVar13 + iVar10;
        pbVar12 = pbVar12 + (iVar8 + 0x7ffffffe) * 2;
      }
      bVar2 = *pbVar13;
      bVar3 = pbVar13[-1];
      pbVar12[1] = bVar2;
      *pbVar12 = (byte)((int)((short)(ushort)bVar2 * 3 + (uint)bVar3 + 1) >> 2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x138));
  }
  return;
}


