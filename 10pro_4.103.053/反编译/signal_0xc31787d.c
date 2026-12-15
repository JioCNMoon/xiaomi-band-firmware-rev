// signal @ 0xc31787d  (thumb)

void signal(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  short *psVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  int iVar20;
  short *psVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  short sVar28;
  int iVar29;
  int iVar30;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar24 = *(int *)(param_1 + 0x1cc);
  iVar11 = *(int *)(iVar24 + 0x18);
  iVar26 = *(int *)(param_1 + 0x70);
  iVar12 = *(int *)(param_1 + 0x144);
  piVar2 = *(int **)(param_1 + 0x88);
  iVar13 = *(int *)(iVar24 + 0x28);
  iVar14 = *piVar2;
  iVar15 = piVar2[1];
  iVar3 = piVar2[2];
  if (0 < param_4) {
    puVar8 = (undefined4 *)(param_3 + -4);
    iVar22 = 0;
    puVar19 = (undefined4 *)(param_2 + -4);
    do {
      puVar8 = puVar8 + 1;
      puStack_3c = (undefined1 *)*puVar8;
      puVar19 = puVar19 + 1;
      pbVar18 = (byte *)*puVar19;
      psVar21 = *(short **)(iVar24 + 0x20);
      if (*(int *)(iVar24 + 0x24) == 0) {
        iVar9 = 10;
        iVar6 = 8;
        iStack_54 = 3;
        iStack_50 = 6;
        iStack_58 = 1;
        *(undefined4 *)(iVar24 + 0x24) = 1;
        if (iVar26 == 0) goto LAB_0c317ac6;
LAB_0c317928:
        iVar10 = 0;
        iVar7 = 0;
        iVar30 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        iStack_4c = 0;
        iStack_48 = 0;
        iStack_44 = 0;
        iStack_38 = 0;
        psVar16 = psVar21;
        iStack_40 = iVar26;
        while( true ) {
          psVar17 = (short *)((int)psVar16 + iStack_50);
          uVar27 = (uint)*(byte *)(*(int *)(iVar13 + (*psVar17 + iVar30 + 8 >> 4) * 4) + iVar12 +
                                  (uint)*pbVar18);
          uVar25 = (uint)*(byte *)(*(int *)(iVar13 + (*(short *)((int)psVar17 + (iVar6 - iStack_50))
                                                      + iVar10 + 8 >> 4) * 4) + iVar12 +
                                  (uint)pbVar18[1]);
          uVar23 = (uint)*(byte *)(*(int *)(iVar13 + (*(short *)((int)psVar17 + (iVar9 - iStack_50))
                                                      + iVar7 + 8 >> 4) * 4) + iVar12 +
                                  (uint)pbVar18[2]);
          iVar30 = (int)uVar23 >> 3;
          iVar10 = *(int *)(iVar11 + ((int)uVar27 >> 3) * 4) + ((int)uVar25 >> 2) * 0x40;
          uVar5 = (uint)*(ushort *)(iVar10 + iVar30 * 2);
          if (uVar5 == 0) {
            func_0x0c316fd4(param_1);
            uVar5 = (uint)*(ushort *)(iVar10 + iVar30 * 2);
          }
          pbVar18 = pbVar18 + iStack_54;
          iVar30 = uVar5 - 1;
          *puStack_3c = (char)iVar30;
          puStack_3c = puStack_3c + iStack_58;
          iVar29 = uVar27 - *(byte *)(iVar14 + iVar30);
          iVar20 = uVar25 - *(byte *)(iVar15 + iVar30);
          bVar1 = *(byte *)(iVar3 + iVar30);
          *psVar16 = (short)iVar29 * 3 + (short)iStack_30;
          iVar4 = uVar23 - bVar1;
          psVar16[1] = (short)iVar20 * 3 + (short)iStack_34;
          psVar16[2] = (short)iVar4 * 3 + (short)iStack_38;
          iStack_30 = iStack_44 + iVar29 * 5;
          iStack_34 = iStack_48 + iVar20 * 5;
          iStack_38 = iStack_4c + iVar4 * 5;
          iStack_40 = iStack_40 + -1;
          iVar30 = iVar29 * 7;
          iVar10 = iVar20 * 7;
          iVar7 = iVar4 * 7;
          if (iStack_40 == 0) break;
          psVar16 = psVar17;
          iStack_4c = iVar4;
          iStack_48 = iVar20;
          iStack_44 = iVar29;
        }
        psVar21 = (short *)(iStack_50 * iVar26 + (int)psVar21);
        sVar28 = (short)iStack_38;
      }
      else {
        pbVar18 = pbVar18 + iVar26 * 3 + -3;
        iVar6 = -4;
        psVar21 = psVar21 + (iVar26 + 1) * 3;
        puStack_3c = puStack_3c + iVar26 + -1;
        iStack_58 = -1;
        iStack_54 = -3;
        iStack_50 = -6;
        *(undefined4 *)(iVar24 + 0x24) = 0;
        iVar9 = -2;
        if (iVar26 != 0) goto LAB_0c317928;
LAB_0c317ac6:
        iStack_30._0_2_ = (short)iVar26;
        iStack_34._0_2_ = (short)iStack_30;
        sVar28 = (short)iStack_30;
      }
      *psVar21 = (short)iStack_30;
      iVar22 = iVar22 + 1;
      psVar21[1] = (short)iStack_34;
      psVar21[2] = sVar28;
    } while (param_4 != iVar22);
  }
  return;
}


