// FUN_0c2b8f88 @ 0xc2b8f88  (thumb)

void FUN_0c2b8f88(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  short *psVar12;
  int unaff_r8;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return;
    }
    uVar2 = *(undefined4 *)(unaff_r7[7] + 4);
    unaff_r7[7] = unaff_r7[7] + 4;
    FUN_0c2bad44(uVar2,unaff_r7[0xc]);
    if (0 < unaff_r7[0xd]) {
      iVar14 = 0;
      unaff_r7[0xb] = unaff_r8 + 0x40;
      unaff_r7[10] = unaff_r8;
      unaff_r7[4] = unaff_r6;
      do {
        pbVar5 = (byte *)(*(int *)unaff_r7[8] + iVar14);
        iVar3 = *(int *)(unaff_r7[10] + 0x54);
        pcVar6 = *(char **)unaff_r7[7];
        psVar12 = *(short **)(unaff_r7[0xb] + 4);
        unaff_r7[0xb] = (int)(unaff_r7[0xb] + 4);
        if (iVar3 == 0) {
          iVar4 = *(int *)(*(int *)(unaff_r7[10] + 0x18) + iVar14 * 4);
          iVar9 = *(int *)(*(int *)(unaff_r7[10] + 0x10) + iVar14 * 4);
          iVar3 = unaff_r7[0xc];
          if (iVar3 != 0) {
            unaff_r7[9] = iVar14;
            unaff_r7[6] = (int)psVar12;
            iVar14 = 0;
            iVar11 = 0;
            pcVar7 = pcVar6;
            iVar13 = 0;
            do {
              uVar15 = (uint)*(byte *)(unaff_r4 + (iVar14 + psVar12[1] + 8 >> 4) + (uint)*pbVar5);
              bVar1 = *(byte *)(iVar4 + uVar15);
              pbVar5 = pbVar5 + unaff_r7[0xd];
              pcVar8 = pcVar7 + 1;
              *pcVar7 = *pcVar7 + bVar1;
              iVar16 = uVar15 - *(byte *)(iVar9 + (uint)bVar1);
              *psVar12 = (short)iVar11 + (short)iVar16 * 3;
              iVar11 = iVar16 * 5 + iVar13;
              sVar10 = (short)iVar11;
              iVar14 = iVar16 * 7;
              pcVar7 = pcVar8;
              psVar12 = psVar12 + 1;
              iVar13 = iVar16;
            } while (pcVar8 != pcVar6 + iVar3);
            iVar9 = 2;
            iVar14 = unaff_r7[9];
            iVar4 = unaff_r7[6];
            goto LAB_0c2b900a;
          }
        }
        else {
          psVar12 = (short *)((int)psVar12 + unaff_r7[5]);
          iVar3 = unaff_r7[0xc];
          if (iVar3 != 0) {
            pbVar5 = pbVar5 + *unaff_r7;
            iVar11 = 0;
            unaff_r7[9] = *(int *)(*(int *)(unaff_r7[10] + 0x18) + iVar14 * 4);
            iVar13 = *(int *)(*(int *)(unaff_r7[10] + 0x10) + iVar14 * 4);
            iVar4 = unaff_r7[0xd];
            unaff_r7[6] = iVar14;
            iVar14 = 0;
            unaff_r7[3] = (int)psVar12;
            pcVar6 = pcVar6 + unaff_r7[1];
            iVar9 = 0;
            do {
              iVar3 = iVar3 + -1;
              uVar15 = (uint)*(byte *)(unaff_r4 + (iVar14 + psVar12[-1] + 8 >> 4) + (uint)*pbVar5);
              pbVar5 = pbVar5 + -iVar4;
              bVar1 = *(byte *)(unaff_r7[9] + uVar15);
              *pcVar6 = *pcVar6 + bVar1;
              iVar16 = uVar15 - *(byte *)(iVar13 + (uint)bVar1);
              *psVar12 = (short)iVar11 + (short)iVar16 * 3;
              iVar11 = iVar16 * 5 + iVar9;
              sVar10 = (short)iVar11;
              iVar14 = iVar16 * 7;
              pcVar6 = pcVar6 + -1;
              psVar12 = psVar12 + -1;
              iVar9 = iVar16;
            } while (iVar3 != 0);
            iVar9 = -2;
            iVar14 = unaff_r7[6];
            iVar4 = unaff_r7[3];
LAB_0c2b900a:
            iVar3 = (int)sVar10;
            psVar12 = (short *)(iVar9 * unaff_r7[0xc] + iVar4);
          }
        }
        *psVar12 = (short)iVar3;
        iVar14 = iVar14 + 1;
      } while (unaff_r7[0xd] != iVar14);
      unaff_r8 = unaff_r7[10];
      unaff_r6 = unaff_r7[4];
    }
    iVar14 = unaff_r7[8];
    *(uint *)(unaff_r8 + 0x54) = (uint)(*(int *)(unaff_r8 + 0x54) == 0);
    unaff_r6 = unaff_r6 + 1;
    in_ZR = unaff_r7[2] == unaff_r6;
    unaff_r7[8] = iVar14 + 4;
  } while( true );
}


