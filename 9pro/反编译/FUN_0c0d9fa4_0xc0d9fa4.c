// FUN_0c0d9fa4 @ 0xc0d9fa4  (thumb)

void FUN_0c0d9fa4(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = *param_4;
  for (iVar6 = 0; iVar6 < *(int *)(param_1 + 0x138); iVar6 = iVar6 + 1) {
    pbVar3 = *(byte **)(iVar4 + iVar6 * 4);
    pbVar5 = *(byte **)(param_3 + iVar6 * 4);
    bVar1 = *pbVar5;
    pbVar7 = pbVar3 + 2;
    *pbVar3 = bVar1;
    pbVar3[1] = (byte)((int)((short)(ushort)bVar1 * 3 + (uint)pbVar5[1] + 2) >> 2);
    iVar10 = *(int *)(param_2 + 0x28);
    iVar9 = iVar10 + -2;
    pbVar3 = pbVar5;
    pbVar8 = pbVar7;
    while( true ) {
      bVar1 = pbVar3[1];
      iVar2 = (uint)bVar1 * 3;
      if (pbVar5 + iVar9 == pbVar3) break;
      *pbVar8 = (byte)((int)((uint)*pbVar3 + iVar2 + 1) >> 2);
      pbVar8[1] = (byte)((int)((uint)pbVar3[2] + iVar2 + 2) >> 2);
      pbVar3 = pbVar3 + 1;
      pbVar8 = pbVar8 + 2;
    }
    pbVar7[iVar9 * 2] = (byte)((int)((uint)pbVar5[iVar10 + -2] + iVar2 + 1) >> 2);
    pbVar7[iVar9 * 2 + 1] = bVar1;
  }
  return;
}


