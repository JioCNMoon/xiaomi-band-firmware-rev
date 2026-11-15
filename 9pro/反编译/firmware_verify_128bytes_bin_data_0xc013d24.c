// firmware_verify_128bytes_bin_data @ 0xc013d24  (thumb)

void firmware_verify_128bytes_bin_data
               (short *param_1,short *param_2,undefined2 *param_3,int param_4,int param_5,
               undefined4 param_6,uint param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  short *psVar16;
  short sVar17;
  short sVar18;
  int iVar19;
  short sVar20;
  short sVar21;
  int iVar22;
  short *psStack_68;
  short *psStack_64;
  undefined2 *puStack_60;
  int iStack_5c;
  short *psStack_58;
  
  psVar12 = (short *)(param_7 + (param_7 & 1));
  if (0 < param_5) {
    psVar11 = param_2 + param_5;
    psVar7 = psVar12 + -1;
    do {
      psVar11 = psVar11 + -1;
      psVar7 = psVar7 + 1;
      *psVar7 = *psVar11;
    } while (param_2 != psVar11);
  }
  if (param_4 < 4) {
    iVar13 = 0;
  }
  else {
    uVar8 = param_5 - 4U >> 2;
    iVar10 = uVar8 + 1;
    iVar13 = iVar10 * 4;
    uVar15 = param_4 - 4U >> 2;
    psStack_58 = param_1 + (3 - param_5);
    psStack_64 = param_1;
    puStack_60 = param_3;
    do {
      sVar17 = psStack_58[-3];
      sVar18 = psStack_58[-2];
      sVar20 = psStack_58[-1];
      iVar5 = (int)*psStack_64 << 0xc;
      iVar6 = (int)psStack_64[1] << 0xc;
      iVar9 = (int)psStack_64[2] << 0xc;
      iVar14 = (int)psStack_64[3] << 0xc;
      if (param_5 < 4) {
        sVar21 = 0;
        iVar22 = 0;
        iVar19 = 2;
        iStack_5c = 1;
        psVar11 = psStack_58;
        psStack_68 = psVar12;
      }
      else {
        psVar7 = psVar12 + 4;
        psVar11 = psStack_58;
        do {
          sVar1 = psVar7[-4];
          psVar16 = psVar7 + 4;
          iVar19 = (int)sVar17;
          sVar2 = psVar7[-3];
          sVar3 = psVar7[-2];
          sVar4 = psVar7[-1];
          sVar21 = *psVar11;
          sVar17 = psVar11[1];
          iVar5 = (int)sVar4 * (int)sVar21 +
                  (int)sVar3 * (int)sVar20 + (int)sVar2 * (int)sVar18 + sVar1 * iVar19 + iVar5;
          iVar6 = (int)sVar4 * (int)sVar17 +
                  (int)sVar3 * (int)sVar21 +
                  (int)sVar2 * (int)sVar20 + (int)sVar1 * (int)sVar18 + iVar6;
          sVar18 = psVar11[2];
          iVar9 = (int)sVar4 * (int)sVar18 +
                  (int)sVar3 * (int)sVar17 +
                  (int)sVar2 * (int)sVar21 + (int)sVar1 * (int)sVar20 + iVar9;
          sVar20 = psVar11[3];
          iVar14 = (int)sVar4 * (int)sVar20 +
                   (int)sVar3 * (int)sVar18 +
                   (int)sVar2 * (int)sVar17 + (int)sVar1 * (int)sVar21 + iVar14;
          psVar7 = psVar16;
          psVar11 = psVar11 + 4;
        } while (psVar12 + uVar8 * 4 + 8 != psVar16);
        psVar11 = psStack_58 + iVar10 * 4;
        iVar22 = iVar13;
        iVar19 = iVar13 + 2;
        psStack_68 = psVar12 + iVar10 * 4;
        iStack_5c = iVar13 + 1;
      }
      psStack_58 = psStack_58 + 4;
      psVar7 = psVar11;
      if (iVar22 < param_5) {
        psVar7 = psVar11 + 1;
        sVar21 = *psVar11;
        sVar1 = *psStack_68;
        iVar5 = (int)sVar1 * (int)sVar17 + iVar5;
        iVar6 = (int)sVar1 * (int)sVar18 + iVar6;
        iVar9 = (int)sVar1 * (int)sVar20 + iVar9;
        iVar14 = (int)sVar1 * (int)sVar21 + iVar14;
        psStack_68 = psStack_68 + 1;
      }
      psVar11 = psVar7;
      if (iStack_5c < param_5) {
        psVar11 = psVar7 + 1;
        sVar17 = *psVar7;
        sVar1 = *psStack_68;
        iVar5 = (int)sVar1 * (int)sVar18 + iVar5;
        iVar6 = (int)sVar1 * (int)sVar20 + iVar6;
        iVar9 = (int)sVar1 * (int)sVar21 + iVar9;
        iVar14 = (int)sVar1 * (int)sVar17 + iVar14;
        psStack_68 = psStack_68 + 1;
      }
      if (iVar19 < param_5) {
        sVar18 = *psStack_68;
        iVar5 = (int)sVar18 * (int)sVar20 + iVar5;
        iVar6 = (int)sVar18 * (int)sVar21 + iVar6;
        iVar9 = (int)sVar18 * (int)sVar17 + iVar9;
        iVar14 = (int)sVar18 * (int)*psVar11 + iVar14;
      }
      puStack_60[2] = (short)(iVar9 + 0x800 >> 0xc);
      *puStack_60 = (short)(iVar5 + 0x800 >> 0xc);
      puStack_60[1] = (short)(iVar6 + 0x800 >> 0xc);
      puStack_60[3] = (short)(iVar14 + 0x800 >> 0xc);
      puStack_60 = puStack_60 + 4;
      psStack_64 = psStack_64 + 4;
    } while (param_1 + uVar15 * 4 + 4 != psStack_64);
    iVar13 = (uVar15 + 1) * 4;
  }
  if (iVar13 < param_4) {
    param_3 = param_3 + iVar13 + 0x7fffffff;
    param_1 = param_1 + iVar13 + 0x7fffffff;
    do {
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
      iVar10 = (int)*param_1 << 0xc;
      if (0 < param_5) {
        psVar11 = psVar12 + -1;
        psVar7 = param_1 + -param_5;
        do {
          psVar11 = psVar11 + 1;
          iVar10 = (int)*psVar11 * (int)*psVar7 + iVar10;
          psVar7 = psVar7 + 1;
        } while (psVar12 + param_5 + -1 != psVar11);
      }
      iVar13 = iVar13 + 1;
      *param_3 = (short)(iVar10 + 0x800 >> 0xc);
    } while (param_4 != iVar13);
  }
  return;
}


