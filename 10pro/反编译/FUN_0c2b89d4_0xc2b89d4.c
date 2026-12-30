// FUN_0c2b89d4 @ 0xc2b89d4  (thumb)

void FUN_0c2b89d4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puStack_38;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  iVar7 = *(int *)(param_1 + 0x70);
  piVar8 = *(int **)(iVar1 + 0x18);
  iVar9 = *piVar8;
  iVar16 = piVar8[2];
  iVar10 = piVar8[1];
  if (0 < param_4) {
    uVar17 = *(uint *)(iVar1 + 0x30);
    puStack_38 = (undefined4 *)(param_2 + -4);
    puVar3 = (undefined4 *)(param_3 + -4);
    puVar5 = puStack_38 + param_4;
    do {
      puVar3 = puVar3 + 1;
      pcVar11 = (char *)*puVar3;
      puStack_38 = puStack_38 + 1;
      iVar18 = *(int *)(iVar1 + 0x34);
      iVar14 = *(int *)(iVar1 + 0x38);
      iVar15 = *(int *)(iVar1 + 0x3c);
      if (iVar7 != 0) {
        uVar4 = 0;
        pcVar12 = pcVar11;
        pbVar6 = (byte *)*puStack_38;
        do {
          iVar2 = uVar17 * 0x40 + uVar4 * 4;
          pcVar13 = pcVar12 + 1;
          *pcVar12 = *(char *)((uint)pbVar6[2] + iVar16 + *(int *)(iVar15 + iVar2)) +
                     *(char *)((uint)pbVar6[1] + iVar10 + *(int *)(iVar14 + iVar2)) +
                     *(char *)((uint)*pbVar6 + iVar9 + *(int *)(iVar18 + iVar2));
          uVar4 = uVar4 + 1 & 0xf;
          pcVar12 = pcVar13;
          pbVar6 = pbVar6 + 3;
        } while (pcVar13 != pcVar11 + iVar7);
      }
      uVar17 = uVar17 + 1 & 0xf;
      *(uint *)(iVar1 + 0x30) = uVar17;
    } while (puVar5 != puStack_38);
  }
  return;
}


