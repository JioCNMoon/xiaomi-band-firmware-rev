// FUN_0c0de406 @ 0xc0de406  (thumb)

void FUN_0c0de406(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  byte *pbVar17;
  int iStack_4c;
  int iStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  short *psStack_2c;
  
  iVar10 = *(int *)(param_1 + 0x70);
  iVar4 = *(int *)(param_1 + 0x144);
  iVar15 = *(int *)(param_1 + 0x78);
  iVar9 = *(int *)(param_1 + 0x1cc);
  puStack_3c = (undefined4 *)(param_3 + -4);
  for (iVar12 = 0; iVar12 < param_4; iVar12 = iVar12 + 1) {
    puStack_3c = puStack_3c + 1;
    FUN_0c066740(*puStack_3c,iVar10);
    puStack_40 = (undefined4 *)(iVar9 + 0x40);
    for (iVar3 = 0; iVar3 < iVar15; iVar3 = iVar3 + 1) {
      pbVar17 = (byte *)(*(int *)(param_2 + iVar12 * 4) + iVar3);
      pcVar2 = (char *)*puStack_3c;
      puStack_40 = puStack_40 + 1;
      psVar16 = (short *)*puStack_40;
      if (*(int *)(iVar9 + 0x54) == 0) {
        iVar5 = 1;
        iStack_4c = iVar15;
      }
      else {
        pbVar17 = pbVar17 + (iVar10 + -1) * iVar15;
        pcVar2 = pcVar2 + iVar10 + -1;
        psVar16 = psVar16 + iVar10 + 1;
        iVar5 = -1;
        iStack_4c = -iVar15;
      }
      iVar6 = *(int *)(*(int *)(iVar9 + 0x18) + iVar3 * 4);
      iVar7 = *(int *)(*(int *)(iVar9 + 0x10) + iVar3 * 4);
      iVar8 = 0;
      iVar11 = 0;
      iStack_48 = 0;
      psStack_2c = psVar16;
      for (iStack_38 = iVar10; iStack_38 != 0; iStack_38 = iStack_38 + -1) {
        uVar13 = (uint)*(byte *)(iVar4 + (iVar11 + psStack_2c[iVar5] + 8 >> 4) + (uint)*pbVar17);
        bVar1 = *(byte *)(iVar6 + uVar13);
        *pcVar2 = *pcVar2 + bVar1;
        iVar14 = uVar13 - *(byte *)(iVar7 + (uint)bVar1);
        *psStack_2c = (short)iVar8 + (short)iVar14 * 3;
        pbVar17 = pbVar17 + iStack_4c;
        pcVar2 = pcVar2 + iVar5;
        iVar8 = iStack_48 + iVar14 * 5;
        psStack_2c = psStack_2c + iVar5;
        iVar11 = iVar14 * 7;
        iStack_48 = iVar14;
      }
      *(short *)((int)psVar16 + iVar10 * iVar5 * 2) = (short)iVar8;
    }
    *(uint *)(iVar9 + 0x54) = (uint)(*(int *)(iVar9 + 0x54) == 0);
  }
  return;
}


