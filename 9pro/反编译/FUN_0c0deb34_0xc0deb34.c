// FUN_0c0deb34 @ 0xc0deb34  (thumb)

void FUN_0c0deb34(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  short *psVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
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
  float afStack_128 [16];
  float afStack_e8 [8];
  float afStack_c8 [8];
  float afStack_a8 [8];
  float afStack_88 [8];
  float afStack_68 [8];
  float afStack_48 [9];
  
  pfVar11 = *(float **)(param_2 + 0x50);
  iVar8 = *(int *)(param_1 + 0x144);
  psVar10 = (short *)(param_3 + -2);
  pfVar9 = afStack_128;
  pfVar12 = pfVar11;
  do {
    psVar1 = psVar10 + 0x31;
    psVar2 = psVar10 + 9;
    psVar3 = psVar10 + 0x11;
    psVar4 = psVar10 + 0x19;
    psVar5 = psVar10 + 0x21;
    psVar6 = psVar10 + 0x29;
    psVar7 = psVar10 + 0x39;
    psVar10 = psVar10 + 1;
    pfVar13 = pfVar12 + 1;
    fVar24 = (float)(longlong)(int)*psVar10 * *pfVar12 * 0.125;
    if (*psVar7 == 0 &&
        (*psVar1 == 0 &&
        (*psVar6 == 0 && (*psVar5 == 0 && (*psVar4 == 0 && (*psVar2 == 0 && *psVar3 == 0)))))) {
      *pfVar9 = fVar24;
      pfVar9[8] = fVar24;
      pfVar9[0x10] = fVar24;
      pfVar9[0x18] = fVar24;
      pfVar9[0x20] = fVar24;
      pfVar9[0x28] = fVar24;
      pfVar9[0x30] = fVar24;
      pfVar9[0x38] = fVar24;
    }
    else {
      fVar16 = (float)(longlong)(int)*psVar3;
      fVar19 = (float)(longlong)(int)*psVar5;
      fVar17 = pfVar12[0x30] * 0.125 * (float)(longlong)(int)*psVar1;
      fVar18 = fVar24 + fVar19 * pfVar12[0x20] * 0.125;
      fVar24 = fVar24 + -fVar19 * pfVar12[0x20] * 0.125;
      fVar19 = fVar17 + fVar16 * pfVar12[0x10] * 0.125;
      fVar16 = -fVar19 + (-fVar17 + fVar16 * pfVar12[0x10] * 0.125) * 1.4142135;
      fVar25 = fVar24 + fVar16;
      fVar24 = fVar24 - fVar16;
      fVar17 = fVar18 + fVar19;
      fVar18 = fVar18 - fVar19;
      fVar21 = (float)(longlong)(int)*psVar2;
      fVar16 = (float)(longlong)(int)*psVar4;
      fVar19 = pfVar12[0x28] * 0.125 * (float)(longlong)(int)*psVar6;
      fVar20 = pfVar12[0x38] * 0.125 * (float)(longlong)(int)*psVar7;
      fVar23 = fVar19 + -fVar16 * pfVar12[0x18] * 0.125;
      fVar19 = fVar19 + fVar16 * pfVar12[0x18] * 0.125;
      fVar22 = -fVar20 + fVar21 * pfVar12[8] * 0.125;
      fVar20 = fVar20 + fVar21 * pfVar12[8] * 0.125;
      fVar21 = fVar23 + fVar22;
      fVar16 = fVar19 + fVar20;
      fVar23 = (-(fVar23 * 2.613126) + fVar21 * 1.847759) - fVar16;
      fVar19 = -fVar23 + (fVar20 - fVar19) * 1.4142135;
      fVar20 = (-(fVar22 * 1.0823922) + fVar21 * 1.847759) - fVar19;
      *pfVar9 = fVar17 + fVar16;
      pfVar9[0x10] = fVar24 + fVar19;
      pfVar9[0x18] = fVar18 + fVar20;
      pfVar9[0x38] = fVar17 - fVar16;
      pfVar9[8] = fVar25 + fVar23;
      pfVar9[0x30] = fVar25 - fVar23;
      pfVar9[0x28] = fVar24 - fVar19;
      pfVar9[0x20] = fVar18 - fVar20;
    }
    pfVar9 = pfVar9 + 1;
    pfVar12 = pfVar13;
  } while (pfVar11 + 8 != pfVar13);
  piVar15 = (int *)(param_4 + -4);
  pfVar9 = afStack_128;
  do {
    fVar25 = pfVar9[4] + *pfVar9 + 128.5;
    fVar22 = (*pfVar9 + 128.5) - pfVar9[4];
    fVar19 = pfVar9[2] + pfVar9[6];
    fVar24 = -fVar19 + (pfVar9[2] - pfVar9[6]) * 1.4142135;
    fVar18 = fVar25 + fVar19;
    fVar25 = fVar25 - fVar19;
    fVar20 = fVar22 + fVar24;
    fVar22 = fVar22 - fVar24;
    fVar19 = pfVar9[5] + pfVar9[3];
    fVar23 = pfVar9[5] - pfVar9[3];
    fVar17 = pfVar9[1] + pfVar9[7];
    fVar21 = pfVar9[1] - pfVar9[7];
    fVar24 = fVar19 + fVar17;
    fVar16 = fVar23 + fVar21;
    fVar23 = (-(fVar23 * 2.613126) + fVar16 * 1.847759) - fVar24;
    fVar19 = -fVar23 + (fVar17 - fVar19) * 1.4142135;
    piVar15 = piVar15 + 1;
    iVar14 = *piVar15 + param_5;
    fVar16 = (-(fVar21 * 1.0823922) + fVar16 * 1.847759) - fVar19;
    *(undefined1 *)(*piVar15 + param_5) = *(undefined1 *)(iVar8 + ((int)(fVar18 + fVar24) & 0x3ffU))
    ;
    *(undefined1 *)(iVar14 + 7) = *(undefined1 *)(iVar8 + ((int)(fVar18 - fVar24) & 0x3ffU));
    *(undefined1 *)(iVar14 + 1) = *(undefined1 *)(iVar8 + ((int)(fVar20 + fVar23) & 0x3ffU));
    *(undefined1 *)(iVar14 + 6) = *(undefined1 *)(iVar8 + ((int)(fVar20 - fVar23) & 0x3ffU));
    *(undefined1 *)(iVar14 + 2) = *(undefined1 *)(iVar8 + ((int)(fVar22 + fVar19) & 0x3ffU));
    pfVar9 = pfVar9 + 8;
    *(undefined1 *)(iVar14 + 5) = *(undefined1 *)(iVar8 + ((int)(fVar22 - fVar19) & 0x3ffU));
    *(undefined1 *)(iVar14 + 3) = *(undefined1 *)(iVar8 + ((int)(fVar25 + fVar16) & 0x3ffU));
    *(undefined1 *)(iVar14 + 4) = *(undefined1 *)(iVar8 + ((int)(fVar25 - fVar16) & 0x3ffU));
  } while ((int *)(param_4 + 0x1c) != piVar15);
  return;
}


