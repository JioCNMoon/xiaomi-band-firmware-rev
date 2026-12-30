// FUN_0c0d5704 @ 0xc0d5704  (thumb)

void FUN_0c0d5704(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  short *psStack_34;
  byte *pbStack_2c;
  
  iVar18 = *(int *)(param_1 + 0x1cc);
  iVar7 = *(int *)(iVar18 + 0x18);
  iVar8 = *(int *)(param_1 + 0x144);
  iVar19 = *(int *)(param_1 + 0x70);
  iVar9 = *(int *)(iVar18 + 0x28);
  piVar10 = *(int **)(param_1 + 0x88);
  iVar3 = *piVar10;
  iVar4 = piVar10[1];
  iVar11 = piVar10[2];
  for (iVar17 = 0; iVar17 < param_4; iVar17 = iVar17 + 1) {
    pbStack_2c = *(byte **)(param_2 + iVar17 * 4);
    puStack_38 = *(undefined1 **)(param_3 + iVar17 * 4);
    psStack_34 = *(short **)(iVar18 + 0x20);
    bVar22 = *(int *)(iVar18 + 0x24) == 0;
    if (bVar22) {
      iStack_60 = 1;
      iStack_44 = 3;
    }
    else {
      pbStack_2c = pbStack_2c + iVar19 * 3 + -3;
      puStack_38 = puStack_38 + iVar19 + -1;
      psStack_34 = psStack_34 + iVar19 * 3 + 3;
      iStack_44 = -3;
      iStack_60 = -1;
    }
    iVar14 = 0;
    iVar20 = 0;
    iVar16 = 0;
    iVar21 = 0;
    *(uint *)(iVar18 + 0x24) = (uint)bVar22;
    iStack_40 = 0;
    iStack_3c = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    iStack_54 = 0;
    psVar15 = psStack_34;
    for (iStack_48 = iVar19; iStack_48 != 0; iStack_48 = iStack_48 + -1) {
      uVar1 = (uint)*(byte *)(*(int *)(iVar9 + (psVar15[iStack_44] + iVar21 + 8 >> 4) * 4) + iVar8 +
                             (uint)*pbStack_2c);
      uVar5 = (uint)*(byte *)(*(int *)(iVar9 + (psVar15[iStack_44 + 1] + iVar16 + 8 >> 4) * 4) +
                              iVar8 + (uint)pbStack_2c[1]);
      uVar12 = (uint)*(byte *)(*(int *)(iVar9 + (psVar15[iStack_44 + 2] + iVar20 + 8 >> 4) * 4) +
                               iVar8 + (uint)pbStack_2c[2]);
      iVar16 = *(int *)(iVar7 + ((int)uVar1 >> 3) * 4) + ((int)uVar5 >> 2) * 0x40;
      iVar21 = (int)uVar12 >> 3;
      if (*(short *)(iVar16 + iVar21 * 2) == 0) {
        FUN_0c0d5334();
      }
      iVar20 = *(ushort *)(iVar16 + iVar21 * 2) - 1;
      *puStack_38 = (char)iVar20;
      iVar13 = uVar1 - *(byte *)(iVar3 + iVar20);
      iVar21 = iVar13 * 7;
      iVar6 = uVar5 - *(byte *)(iVar4 + iVar20);
      iVar16 = iVar6 * 7;
      iVar2 = uVar12 - *(byte *)(iVar11 + iVar20);
      *psVar15 = (short)iVar13 * 3 + (short)iStack_3c;
      iStack_3c = iStack_54 + iVar13 * 5;
      psVar15[1] = (short)iVar6 * 3 + (short)iStack_40;
      iStack_40 = iStack_58 + iVar6 * 5;
      psVar15[2] = (short)iVar2 * 3 + (short)iVar14;
      iVar14 = iVar2 * 5 + iStack_5c;
      pbStack_2c = pbStack_2c + iStack_44;
      iVar20 = iVar2 * 7;
      puStack_38 = puStack_38 + iStack_60;
      psVar15 = psVar15 + iStack_44;
      iStack_5c = iVar2;
      iStack_58 = iVar6;
      iStack_54 = iVar13;
    }
    iVar21 = iVar19 * iStack_44 * 2;
    *(short *)((int)psStack_34 + iVar21) = (short)iStack_3c;
    *(short *)((int)psStack_34 + iVar21 + 2) = (short)iStack_40;
    *(short *)((int)psStack_34 + iVar21 + 4) = (short)iVar14;
  }
  return;
}


