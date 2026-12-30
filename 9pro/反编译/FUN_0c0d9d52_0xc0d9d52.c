// FUN_0c0d9d52 @ 0xc0d9d52  (thumb)

void FUN_0c0d9d52(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = *(int *)(param_1 + 0x70);
  piVar2 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar5 = piVar2[2];
  iVar8 = *piVar2;
  iVar9 = piVar2[1];
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    pcVar4 = *(char **)(param_3 + iVar1 * 4);
    pcVar7 = pcVar4 + iVar6;
    pbVar3 = *(byte **)(param_2 + iVar1 * 4);
    for (; pcVar4 != pcVar7; pcVar4 = pcVar4 + 1) {
      *pcVar4 = *(char *)(iVar5 + (uint)pbVar3[2]) +
                *(char *)(iVar9 + (uint)pbVar3[1]) + *(char *)(iVar8 + (uint)*pbVar3);
      pbVar3 = pbVar3 + 3;
    }
  }
  return;
}


