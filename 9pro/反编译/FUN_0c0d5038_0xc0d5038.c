// FUN_0c0d5038 @ 0xc0d5038  (thumb)

void FUN_0c0d5038(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  short sVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
    iVar5 = iVar8;
    pbVar3 = *(byte **)(param_2 + iVar4 * 4);
    while (iVar5 != 0) {
      iVar1 = (short)(ushort)(pbVar3[2] >> 3) * 2 + (uint)(pbVar3[1] >> 2) * 0x40;
      iVar6 = *(int *)(iVar7 + (uint)(*pbVar3 >> 3) * 4);
      iVar5 = iVar5 + -1;
      sVar2 = *(short *)(iVar6 + iVar1) + 1;
      if (sVar2 == 0) {
        sVar2 = -1;
      }
      *(short *)(iVar6 + iVar1) = sVar2;
      pbVar3 = pbVar3 + 3;
    }
  }
  return;
}


