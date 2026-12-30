// FUN_0c2b8ecc @ 0xc2b8ecc  (thumb)

void FUN_0c2b8ecc(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puStack_44;
  int *piStack_40;
  undefined4 *puStack_34;
  
  iVar10 = *(int *)(param_1 + 0x1cc);
  iVar11 = *(int *)(param_1 + 0x70);
  iVar14 = *(int *)(param_1 + 0x78);
  iVar12 = *(int *)(param_1 + 0x144);
  if (0 < param_4) {
    puStack_44 = (undefined4 *)(param_3 + -4);
    iVar15 = 0;
    piStack_40 = param_2;
    do {
      puStack_44 = puStack_44 + 1;
      FUN_0c2bad44(*puStack_44,iVar11);
      if (0 < iVar14) {
        iVar20 = 0;
        puStack_34 = (undefined4 *)(iVar10 + 0x40);
        do {
          pbVar4 = (byte *)(*piStack_40 + iVar20);
          pcVar5 = (char *)*puStack_44;
          puStack_34 = puStack_34 + 1;
          psVar17 = (short *)*puStack_34;
          iVar3 = iVar11;
          if (*(int *)(iVar10 + 0x54) == 0) {
            iVar18 = *(int *)(*(int *)(iVar10 + 0x18) + iVar20 * 4);
            iVar16 = *(int *)(*(int *)(iVar10 + 0x10) + iVar20 * 4);
            if (iVar11 != 0) {
              iVar3 = 0;
              iVar2 = 0;
              pcVar6 = pcVar5;
              psVar13 = psVar17;
              iVar9 = 0;
              do {
                uVar21 = (uint)*(byte *)(iVar12 + (iVar3 + psVar13[1] + 8 >> 4) + (uint)*pbVar4);
                bVar1 = *(byte *)(iVar18 + uVar21);
                pbVar4 = pbVar4 + iVar14;
                pcVar7 = pcVar6 + 1;
                *pcVar6 = *pcVar6 + bVar1;
                iVar19 = uVar21 - *(byte *)(iVar16 + (uint)bVar1);
                *psVar13 = (short)iVar2 + (short)iVar19 * 3;
                iVar2 = iVar19 * 5 + iVar9;
                sVar8 = (short)iVar2;
                iVar3 = iVar19 * 7;
                pcVar6 = pcVar7;
                psVar13 = psVar13 + 1;
                iVar9 = iVar19;
              } while (pcVar7 != pcVar5 + iVar11);
              iVar3 = 2;
              goto LAB_0c2b900a;
            }
          }
          else {
            psVar17 = psVar17 + iVar11 + 1;
            if (iVar11 != 0) {
              pbVar4 = pbVar4 + (iVar11 + -1) * iVar14;
              iVar9 = 0;
              iVar2 = *(int *)(*(int *)(iVar10 + 0x18) + iVar20 * 4);
              iVar19 = *(int *)(*(int *)(iVar10 + 0x10) + iVar20 * 4);
              iVar3 = 0;
              pcVar5 = pcVar5 + iVar11 + -1;
              psVar13 = psVar17;
              iVar16 = iVar11;
              iVar18 = 0;
              do {
                iVar16 = iVar16 + -1;
                uVar21 = (uint)*(byte *)(iVar12 + (iVar3 + psVar13[-1] + 8 >> 4) + (uint)*pbVar4);
                pbVar4 = pbVar4 + -iVar14;
                bVar1 = *(byte *)(iVar2 + uVar21);
                *pcVar5 = *pcVar5 + bVar1;
                iVar22 = uVar21 - *(byte *)(iVar19 + (uint)bVar1);
                *psVar13 = (short)iVar9 + (short)iVar22 * 3;
                iVar9 = iVar22 * 5 + iVar18;
                sVar8 = (short)iVar9;
                iVar3 = iVar22 * 7;
                pcVar5 = pcVar5 + -1;
                psVar13 = psVar13 + -1;
                iVar18 = iVar22;
              } while (iVar16 != 0);
              iVar3 = -2;
LAB_0c2b900a:
              psVar17 = (short *)(iVar3 * iVar11 + (int)psVar17);
              iVar3 = (int)sVar8;
            }
          }
          *psVar17 = (short)iVar3;
          iVar20 = iVar20 + 1;
        } while (iVar14 != iVar20);
      }
      *(uint *)(iVar10 + 0x54) = (uint)(*(int *)(iVar10 + 0x54) == 0);
      iVar15 = iVar15 + 1;
      piStack_40 = piStack_40 + 1;
    } while (param_4 != iVar15);
  }
  return;
}


