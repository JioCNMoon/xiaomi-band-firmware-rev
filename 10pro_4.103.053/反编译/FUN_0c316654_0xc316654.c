// FUN_0c316654 @ 0xc316654  (thumb)

void FUN_0c316654(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iStack_34;
  
  iVar9 = *(int *)(param_1 + 0x1cc);
  iVar16 = *(int *)(param_1 + 0x78);
  iVar3 = *(int *)(param_1 + 0x70);
  if (0 < param_4) {
    piVar17 = (int *)(param_3 + -4);
    iStack_34 = 0;
    do {
      piVar17 = piVar17 + 1;
      FUN_0c318308(*piVar17,iVar3);
      iVar10 = *(int *)(iVar9 + 0x30);
      if ((0 < iVar16) && (iVar8 = iVar10 * 0x40, iVar3 != 0)) {
        if (iVar16 == 1) {
          pbVar4 = (byte *)*param_2;
          iVar13 = *(int *)(iVar9 + 0x34);
          iVar18 = **(int **)(iVar9 + 0x18);
          uVar6 = 0;
          pcVar11 = (char *)(*piVar17 + -1);
          pbVar12 = pbVar4;
          do {
            pbVar5 = pbVar12 + 1;
            iVar14 = uVar6 * 4;
            pcVar11 = pcVar11 + 1;
            uVar6 = uVar6 + 1 & 0xf;
            *pcVar11 = *(char *)((uint)*pbVar12 + iVar18 + *(int *)(iVar13 + iVar14 + iVar8)) +
                       *pcVar11;
            pbVar12 = pbVar5;
          } while (pbVar4 + iVar3 != pbVar5);
        }
        else {
          piVar7 = (int *)(iVar9 + 0x30);
          iVar13 = 0;
          do {
            iVar14 = *piVar17;
            piVar7 = piVar7 + 1;
            iVar15 = *piVar7;
            iVar18 = *(int *)(*(int *)(iVar9 + 0x18) + iVar13 * 4);
            pcVar11 = (char *)(iVar14 + -1);
            uVar6 = 0;
            pbVar12 = (byte *)(*param_2 + iVar13);
            do {
              bVar2 = *pbVar12;
              iVar1 = uVar6 * 4;
              pcVar11 = pcVar11 + 1;
              pbVar12 = pbVar12 + iVar16;
              uVar6 = uVar6 + 1 & 0xf;
              *pcVar11 = *(char *)((uint)bVar2 + iVar18 + *(int *)(iVar15 + iVar1 + iVar8)) +
                         *pcVar11;
            } while ((char *)(iVar14 + iVar3 + -1) != pcVar11);
            iVar13 = iVar13 + 1;
          } while (iVar16 != iVar13);
        }
      }
      *(uint *)(iVar9 + 0x30) = iVar10 + 1U & 0xf;
      iStack_34 = iStack_34 + 1;
      param_2 = param_2 + 1;
    } while (param_4 != iStack_34);
  }
  return;
}


