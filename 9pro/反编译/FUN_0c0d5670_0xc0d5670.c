// FUN_0c0d5670 @ 0xc0d5670  (thumb)

void FUN_0c0d5670(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar3 = *(int *)(param_1 + 0x70);
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    pcVar6 = *(char **)(param_3 + iVar5 * 4);
    pcVar8 = pcVar6 + iVar3;
    pbVar4 = *(byte **)(param_2 + iVar5 * 4);
    for (; pcVar6 != pcVar8; pcVar6 = pcVar6 + 1) {
      bVar1 = pbVar4[2];
      iVar7 = *(int *)(iVar2 + (uint)(*pbVar4 >> 3) * 4) + (uint)(pbVar4[1] >> 2) * 0x40;
      if (*(short *)(iVar7 + (uint)(bVar1 >> 3) * 2) == 0) {
        FUN_0c0d5334(param_1,(uint)(*pbVar4 >> 3),pbVar4[1] >> 2);
      }
      *pcVar6 = (char)*(undefined2 *)(iVar7 + (uint)(bVar1 >> 3) * 2) + -1;
      pbVar4 = pbVar4 + 3;
    }
  }
  return;
}


