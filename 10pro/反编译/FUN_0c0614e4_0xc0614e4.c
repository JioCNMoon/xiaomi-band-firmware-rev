// FUN_0c0614e4 @ 0xc0614e4  (thumb)

int FUN_0c0614e4(short *param_1,int param_2,int *param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  short *psVar15;
  short sVar16;
  int *piVar17;
  short sVar18;
  int iVar19;
  int iVar20;
  short sVar21;
  short sVar22;
  short *psStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  short *psStack_54;
  int iVar23;
  
  if (param_5 < 4) {
    iVar9 = 0;
    iStack_60 = 1;
  }
  else {
    uVar14 = param_5 - 4U >> 2;
    iStack_60 = 1;
    uVar7 = param_4 - 4U >> 2;
    iVar9 = uVar7 + 1;
    iVar11 = iVar9 * 4;
    psStack_54 = (short *)(param_2 + 6);
    piStack_5c = param_3;
    do {
      iVar12 = 0;
      sVar16 = psStack_54[-3];
      sVar18 = psStack_54[-2];
      sVar21 = psStack_54[-1];
      iVar13 = iVar12;
      if (param_4 < 4) {
        iVar20 = 2;
        iStack_58 = 1;
        iVar5 = iVar12;
        iVar8 = iVar12;
        psVar10 = psStack_54;
        iVar19 = iVar12;
        iVar23 = iVar12;
        psStack_64 = param_1;
      }
      else {
        iVar5 = 0;
        iVar12 = 0;
        iVar8 = 0;
        psVar6 = param_1 + 4;
        psVar10 = psStack_54;
        do {
          sVar22 = psVar6[-4];
          psVar15 = psVar6 + 4;
          iVar20 = (int)sVar16;
          sVar1 = psVar6[-3];
          sVar2 = psVar6[-2];
          sVar3 = psVar6[-1];
          sVar4 = *psVar10;
          sVar16 = psVar10[1];
          iVar8 = (int)sVar3 * (int)sVar4 +
                  (int)sVar2 * (int)sVar21 + (int)sVar1 * (int)sVar18 + sVar22 * iVar20 + iVar8;
          iVar12 = (int)sVar3 * (int)sVar16 +
                   (int)sVar2 * (int)sVar4 +
                   (int)sVar1 * (int)sVar21 + (int)sVar22 * (int)sVar18 + iVar12;
          sVar18 = psVar10[2];
          iVar5 = (int)sVar3 * (int)sVar18 +
                  (int)sVar2 * (int)sVar16 +
                  (int)sVar1 * (int)sVar4 + (int)sVar22 * (int)sVar21 + iVar5;
          sVar21 = psVar10[3];
          iVar13 = (int)sVar3 * (int)sVar21 +
                   (int)sVar2 * (int)sVar18 +
                   (int)sVar1 * (int)sVar16 + (int)sVar22 * (int)sVar4 + iVar13;
          psVar6 = psVar15;
          psVar10 = psVar10 + 4;
        } while (psVar15 != param_1 + uVar7 * 4 + 8);
        psVar10 = psStack_54 + iVar9 * 4;
        iVar19 = iVar11;
        iVar20 = iVar11 + 2;
        iVar23 = (int)sVar4;
        psStack_64 = param_1 + iVar9 * 4;
        iStack_58 = iVar11 + 1;
      }
      psStack_54 = psStack_54 + 4;
      sVar22 = (short)iVar23;
      psVar6 = psVar10;
      if (iVar19 < param_4) {
        psVar6 = psVar10 + 1;
        sVar22 = *psVar10;
        sVar1 = *psStack_64;
        iVar8 = (int)sVar1 * (int)sVar16 + iVar8;
        iVar12 = (int)sVar1 * (int)sVar18 + iVar12;
        iVar5 = (int)sVar1 * (int)sVar21 + iVar5;
        iVar13 = (int)sVar1 * (int)sVar22 + iVar13;
        psStack_64 = psStack_64 + 1;
      }
      psVar10 = psVar6;
      if (iStack_58 < param_4) {
        psVar10 = psVar6 + 1;
        sVar16 = *psVar6;
        sVar1 = *psStack_64;
        iVar8 = (int)sVar1 * (int)sVar18 + iVar8;
        iVar12 = (int)sVar1 * (int)sVar21 + iVar12;
        iVar5 = (int)sVar1 * (int)sVar22 + iVar5;
        iVar13 = (int)sVar1 * (int)sVar16 + iVar13;
        psStack_64 = psStack_64 + 1;
      }
      if (iVar20 < param_4) {
        sVar18 = *psStack_64;
        iVar8 = (int)sVar18 * (int)sVar21 + iVar8;
        iVar12 = (int)sVar18 * (int)sVar22 + iVar12;
        iVar5 = (int)sVar18 * (int)sVar16 + iVar5;
        iVar13 = (int)sVar18 * (int)*psVar10 + iVar13;
      }
      *piStack_5c = iVar8;
      if (iVar8 < iVar12) {
        iVar8 = iVar12;
      }
      piStack_5c[1] = iVar12;
      piStack_5c[2] = iVar5;
      piStack_5c[3] = iVar13;
      piStack_5c = piStack_5c + 4;
      if (iVar8 < iStack_60) {
        iVar8 = iStack_60;
      }
      if (iVar5 < iVar8) {
        iVar5 = iVar8;
      }
      iStack_60 = iVar5;
      if (iVar5 < iVar13) {
        iStack_60 = iVar13;
      }
    } while (psStack_54 != (short *)(param_2 + 0xe + uVar14 * 8));
    iVar9 = (uVar14 + 1) * 4;
  }
  if (iVar9 < param_5) {
    iVar11 = iVar9 << 1;
    piVar17 = param_3 + iVar9;
    do {
      iVar9 = 0;
      if (0 < param_4) {
        psVar10 = param_1 + -1;
        psVar6 = (short *)(param_2 + -2 + iVar11);
        do {
          psVar10 = psVar10 + 1;
          psVar6 = psVar6 + 1;
          iVar9 = (int)*psVar10 * (int)*psVar6 + iVar9;
        } while (psVar10 != param_1 + param_4 + -1);
      }
      iVar11 = iVar11 + 2;
      if (iStack_60 < iVar9) {
        iStack_60 = iVar9;
      }
      *piVar17 = iVar9;
      piVar17 = piVar17 + 1;
    } while (iVar11 != param_5 * 2);
  }
  return iStack_60;
}


