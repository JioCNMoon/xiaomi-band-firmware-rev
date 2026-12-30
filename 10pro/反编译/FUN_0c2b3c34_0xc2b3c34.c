// FUN_0c2b3c34 @ 0xc2b3c34  (thumb)

void FUN_0c2b3c34(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float afStack_138 [16];
  float afStack_f8 [8];
  float afStack_d8 [8];
  float afStack_b8 [8];
  float afStack_98 [8];
  float afStack_78 [8];
  float afStack_58 [9];
  
  pfVar9 = *(float **)(param_2 + 0x50);
  iVar8 = *(int *)(param_1 + 0x144);
  psVar12 = (short *)(param_3 + -2);
  pfVar10 = pfVar9;
  pfVar15 = afStack_138;
  do {
    psVar1 = psVar12 + 9;
    psVar2 = psVar12 + 0x11;
    psVar3 = psVar12 + 0x19;
    psVar4 = psVar12 + 0x21;
    psVar5 = psVar12 + 0x29;
    psVar6 = psVar12 + 0x31;
    psVar7 = psVar12 + 0x39;
    psVar12 = psVar12 + 1;
    pfVar11 = pfVar10 + 1;
    fVar24 = (float)(longlong)(int)*psVar12 * *pfVar10 * 0.125;
    if (*psVar7 == 0 &&
        (*psVar6 == 0 &&
        (*psVar5 == 0 && (*psVar4 == 0 && ((*psVar1 == 0 && *psVar2 == 0) && *psVar3 == 0))))) {
      *pfVar15 = fVar24;
      pfVar15[8] = fVar24;
      pfVar15[0x10] = fVar24;
      pfVar15[0x18] = fVar24;
      pfVar15[0x20] = fVar24;
      pfVar15[0x28] = fVar24;
      pfVar15[0x30] = fVar24;
      pfVar15[0x38] = fVar24;
    }
    else {
      fVar17 = (float)(longlong)(int)*psVar1;
      fVar27 = (float)(longlong)(int)*psVar2;
      fVar18 = (float)(longlong)(int)*psVar3;
      fVar16 = (float)(longlong)(int)*psVar4;
      fVar19 = pfVar10[0x28] * 0.125 * (float)(longlong)(int)*psVar5;
      fVar26 = pfVar10[0x38] * 0.125 * (float)(longlong)(int)*psVar7;
      fVar21 = pfVar10[0x30] * 0.125 * (float)(longlong)(int)*psVar6;
      fVar22 = fVar24 + -fVar16 * pfVar10[0x20] * 0.125;
      fVar23 = fVar19 + fVar18 * pfVar10[0x18] * 0.125;
      fVar19 = fVar19 + -fVar18 * pfVar10[0x18] * 0.125;
      fVar24 = fVar24 + fVar16 * pfVar10[0x20] * 0.125;
      fVar25 = -fVar26 + fVar17 * pfVar10[8] * 0.125;
      fVar16 = fVar21 + fVar27 * pfVar10[0x10] * 0.125;
      fVar26 = fVar26 + fVar17 * pfVar10[8] * 0.125;
      fVar17 = fVar23 + fVar26;
      fVar20 = fVar19 + fVar25;
      fVar18 = fVar24 + fVar16;
      fVar24 = fVar24 - fVar16;
      fVar16 = -fVar16 + (-fVar21 + fVar27 * pfVar10[0x10] * 0.125) * 1.4142135;
      fVar21 = (-(fVar19 * 2.613126) + fVar20 * 1.847759) - fVar17;
      fVar19 = fVar22 + fVar16;
      fVar22 = fVar22 - fVar16;
      fVar16 = -fVar21 + (fVar26 - fVar23) * 1.4142135;
      fVar20 = (-(fVar25 * 1.0823922) + fVar20 * 1.847759) - fVar16;
      *pfVar15 = fVar18 + fVar17;
      pfVar15[0x38] = fVar18 - fVar17;
      pfVar15[8] = fVar19 + fVar21;
      pfVar15[0x30] = fVar19 - fVar21;
      pfVar15[0x10] = fVar22 + fVar16;
      pfVar15[0x28] = fVar22 - fVar16;
      pfVar15[0x18] = fVar24 + fVar20;
      pfVar15[0x20] = fVar24 - fVar20;
    }
    pfVar10 = pfVar11;
    pfVar15 = pfVar15 + 1;
  } while (pfVar9 + 8 != pfVar11);
  piVar13 = (int *)(param_4 + -4);
  pfVar10 = afStack_138;
  do {
    fVar24 = pfVar10[5] - pfVar10[3];
    fVar19 = pfVar10[5] + pfVar10[3];
    fVar23 = pfVar10[1] - pfVar10[7];
    fVar16 = pfVar10[2] + pfVar10[6];
    fVar25 = pfVar10[1] + pfVar10[7];
    fVar21 = fVar24 + fVar23;
    fVar17 = fVar19 + fVar25;
    fVar26 = pfVar10[4] + *pfVar10 + 128.5;
    fVar27 = (*pfVar10 + 128.5) - pfVar10[4];
    fVar18 = (-(fVar24 * 2.613126) + fVar21 * 1.847759) - fVar17;
    fVar24 = -fVar16 + (pfVar10[2] - pfVar10[6]) * 1.4142135;
    fVar20 = fVar26 + fVar16;
    fVar22 = fVar27 + fVar24;
    fVar27 = fVar27 - fVar24;
    fVar24 = -fVar18 + (fVar25 - fVar19) * 1.4142135;
    fVar19 = (-(fVar23 * 1.0823922) + fVar21 * 1.847759) - fVar24;
    fVar26 = fVar26 - fVar16;
    piVar13 = piVar13 + 1;
    iVar14 = *piVar13;
    *(undefined1 *)(iVar14 + param_5) = *(undefined1 *)(iVar8 + ((int)(fVar20 + fVar17) & 0x3ffU));
    iVar14 = iVar14 + param_5;
    *(undefined1 *)(iVar14 + 7) = *(undefined1 *)(iVar8 + ((int)(fVar20 - fVar17) & 0x3ffU));
    *(undefined1 *)(iVar14 + 1) = *(undefined1 *)(iVar8 + ((int)(fVar22 + fVar18) & 0x3ffU));
    *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar8 + ((int)(fVar22 - fVar18) & 0x3ffU));
    *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar8 + ((int)(fVar27 + fVar24) & 0x3ffU));
    *(undefined1 *)(iVar14 + 5) = *(undefined1 *)(iVar8 + ((int)(fVar27 - fVar24) & 0x3ffU));
    *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar8 + ((int)(fVar26 + fVar19) & 0x3ffU));
    *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(iVar8 + ((int)(fVar26 - fVar19) & 0x3ffU));
    pfVar10 = pfVar10 + 8;
  } while ((int *)(param_4 + 0x1c) != piVar13);
  return;
}


