// FUN_0c2b88fe @ 0xc2b88fe  (thumb)

void FUN_0c2b88fe(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int in_r12;
  int iVar13;
  
  puVar2 = (undefined4 *)(param_2 + -4);
  iVar13 = *(int *)(param_1 + 0x78);
  iVar10 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  puVar11 = puVar2 + param_4;
  piVar1 = (int *)(param_3 + -4);
  do {
    piVar1 = piVar1 + 1;
    pcVar3 = (char *)*piVar1;
    puVar2 = puVar2 + 1;
    pbVar7 = (byte *)*puVar2;
    pcVar4 = pcVar3;
    do {
      cVar6 = '\0';
      if (0 < iVar13) {
        pbVar12 = pbVar7 + iVar13;
        piVar9 = (int *)(iVar10 + -4);
        pbVar8 = pbVar7;
        do {
          pbVar7 = pbVar8 + 1;
          piVar9 = piVar9 + 1;
          cVar6 = cVar6 + *(char *)(*piVar9 + (uint)*pbVar8);
          pbVar8 = pbVar7;
        } while (pbVar7 != pbVar12);
      }
      pcVar5 = pcVar4 + 1;
      *pcVar4 = cVar6;
      pcVar4 = pcVar5;
    } while (pcVar5 != pcVar3 + in_r12);
  } while (puVar11 != puVar2);
  return;
}


