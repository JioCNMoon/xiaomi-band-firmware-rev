// FUN_0c2b896c @ 0xc2b896c  (thumb)

void FUN_0c2b896c(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  iVar11 = *(int *)(param_1 + 0x70);
  if ((0 < param_4) && (iVar11 != 0)) {
    puVar12 = (undefined4 *)(param_2 + -4);
    piVar4 = *(int **)(*(int *)(param_1 + 0x1cc) + 0x18);
    piVar9 = (int *)(param_3 + -4);
    iVar8 = *piVar4;
    puVar10 = puVar12 + param_4;
    iVar7 = piVar4[1];
    iVar6 = piVar4[2];
    do {
      piVar9 = piVar9 + 1;
      pcVar1 = (char *)*piVar9;
      puVar12 = puVar12 + 1;
      pcVar2 = pcVar1;
      pbVar5 = (byte *)*puVar12;
      do {
        pcVar3 = pcVar2 + 1;
        *pcVar2 = *(char *)(iVar6 + (uint)pbVar5[2]) +
                  *(char *)(iVar7 + (uint)pbVar5[1]) + *(char *)(iVar8 + (uint)*pbVar5);
        pcVar2 = pcVar3;
        pbVar5 = pbVar5 + 3;
      } while (pcVar3 != pcVar1 + iVar11);
    } while (puVar12 != puVar10);
  }
  return;
}


