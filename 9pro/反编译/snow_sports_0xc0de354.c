// snow_sports @ 0xc0de354  (thumb)

void snow_sports(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  
  iVar7 = *(int *)(param_1 + 0x78);
  iVar12 = *(int *)(param_1 + 0x1cc);
  iVar13 = *(int *)(param_1 + 0x70);
  puVar9 = (undefined4 *)(param_3 + -4);
  for (iVar11 = 0; iVar11 < param_4; iVar11 = iVar11 + 1) {
    puVar9 = puVar9 + 1;
    func_0x0c066740(*puVar9,iVar13);
    piVar14 = (int *)(iVar12 + 0x30);
    iVar8 = *piVar14;
    for (iVar6 = 0; iVar6 < iVar7; iVar6 = iVar6 + 1) {
      uVar10 = 0;
      pbVar15 = (byte *)(*(int *)(param_2 + iVar11 * 4) + iVar6);
      iVar3 = *(int *)(*(int *)(iVar12 + 0x18) + iVar6 * 4);
      pcVar2 = (char *)*puVar9;
      piVar14 = piVar14 + 1;
      iVar4 = *piVar14;
      pcVar5 = pcVar2 + iVar13;
      for (; pcVar2 != pcVar5; pcVar2 = pcVar2 + 1) {
        iVar1 = uVar10 * 4;
        uVar10 = uVar10 + 1 & 0xf;
        *pcVar2 = *pcVar2 + *(char *)((uint)*pbVar15 + iVar3 +
                                     *(int *)(iVar4 + iVar1 + iVar8 * 0x40));
        pbVar15 = pbVar15 + iVar7;
      }
    }
    *(uint *)(iVar12 + 0x30) = iVar8 + 1U & 0xf;
  }
  return;
}


