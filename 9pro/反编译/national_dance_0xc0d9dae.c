// national_dance @ 0xc0d9dae  (thumb)

void national_dance(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  iVar10 = *(int *)(param_1 + 0x1cc);
  piVar6 = *(int **)(iVar10 + 0x18);
  iVar3 = *piVar6;
  iVar4 = piVar6[1];
  iVar7 = piVar6[2];
  iVar8 = *(int *)(param_1 + 0x70);
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    pcVar12 = *(char **)(param_3 + iVar5 * 4);
    iVar9 = *(int *)(iVar10 + 0x30);
    pcVar13 = pcVar12 + iVar8;
    uVar11 = 0;
    iVar15 = *(int *)(iVar10 + 0x38);
    iVar1 = *(int *)(iVar10 + 0x3c);
    iVar14 = *(int *)(iVar10 + 0x34);
    pbVar2 = *(byte **)(param_2 + iVar5 * 4);
    for (; pcVar12 != pcVar13; pcVar12 = pcVar12 + 1) {
      iVar16 = iVar9 * 0x40 + uVar11 * 4;
      *pcVar12 = *(char *)((uint)pbVar2[2] + iVar7 + *(int *)(iVar1 + iVar16)) +
                 *(char *)((uint)pbVar2[1] + iVar4 + *(int *)(iVar15 + iVar16)) +
                 *(char *)((uint)*pbVar2 + iVar3 + *(int *)(iVar14 + iVar16));
      uVar11 = uVar11 + 1 & 0xf;
      pbVar2 = pbVar2 + 3;
    }
    *(uint *)(iVar10 + 0x30) = iVar9 + 1U & 0xf;
  }
  return;
}


