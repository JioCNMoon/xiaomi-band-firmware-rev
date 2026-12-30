// FUN_0c0d5cf8 @ 0xc0d5cf8  (thumb)

void FUN_0c0d5cf8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piStack_134;
  int *piStack_130;
  int aiStack_128 [8];
  int aiStack_108 [8];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  piVar9 = *(int **)(param_2 + 0x50);
  iVar16 = *(int *)(param_1 + 0x144) + 0x80;
  psVar14 = (short *)(param_3 + -2);
  piVar10 = piVar9;
  piVar17 = aiStack_128;
  do {
    psVar1 = psVar14 + 9;
    psVar2 = psVar14 + 0x11;
    psVar3 = psVar14 + 0x19;
    psVar4 = psVar14 + 0x21;
    psVar5 = psVar14 + 0x29;
    psVar6 = psVar14 + 0x31;
    psVar7 = psVar14 + 0x39;
    piVar11 = piVar10 + 1;
    psVar14 = psVar14 + 1;
    iVar19 = *piVar10 * (int)*psVar14;
    if (*psVar7 == 0 &&
        ((*psVar5 == 0 && ((*psVar3 == 0 && (*psVar1 == 0 && *psVar2 == 0)) && *psVar4 == 0)) &&
        *psVar6 == 0)) {
      iVar19 = iVar19 * 4;
      *piVar17 = iVar19;
      piVar17[8] = iVar19;
      piVar17[0x10] = iVar19;
      piVar17[0x18] = iVar19;
      piVar17[0x20] = iVar19;
      piVar17[0x28] = iVar19;
      piVar17[0x30] = iVar19;
      piVar17[0x38] = iVar19;
    }
    else {
      iVar13 = piVar10[0x10] * (int)*psVar2;
      iVar12 = piVar10[0x30] * (int)*psVar6;
      iVar18 = (iVar13 + iVar12) * 0x1151;
      iVar12 = iVar12 * -0x3b21 + iVar18;
      iVar18 = iVar13 * 0x187e + iVar18;
      iVar13 = piVar10[0x20] * (int)*psVar4;
      iVar21 = iVar13 + iVar19;
      iVar19 = iVar19 - iVar13;
      iVar13 = iVar18 + iVar21 * 0x2000;
      iVar18 = iVar21 * 0x2000 - iVar18;
      iVar21 = iVar12 + iVar19 * 0x2000;
      iVar12 = iVar19 * 0x2000 - iVar12;
      iVar27 = piVar10[0x38] * (int)*psVar7;
      iVar24 = piVar10[0x28] * (int)*psVar5;
      iVar20 = piVar10[0x18] * (int)*psVar3;
      iVar15 = piVar10[8] * (int)*psVar1;
      iVar23 = (iVar27 + iVar20 + iVar24 + iVar15) * 0x25a1;
      iVar22 = (iVar27 + iVar15) * -0x1ccd;
      iVar19 = (iVar24 + iVar20) * -0x5203;
      iVar25 = (iVar27 + iVar20) * -0x3ec5 + iVar23;
      iVar23 = (iVar24 + iVar15) * -0xc7c + iVar23;
      iVar27 = iVar27 * 0x98e + iVar22 + iVar25;
      iVar24 = iVar24 * 0x41b3 + iVar19 + iVar23;
      iVar22 = iVar15 * 0x300b + iVar22 + iVar23;
      iVar19 = iVar20 * 0x6254 + iVar19 + iVar25;
      piVar17[8] = iVar21 + iVar19 + 0x400 >> 0xb;
      piVar17[0x30] = (iVar21 - iVar19) + 0x400 >> 0xb;
      piVar17[0x10] = iVar12 + iVar24 + 0x400 >> 0xb;
      piVar17[0x28] = (iVar12 - iVar24) + 0x400 >> 0xb;
      *piVar17 = iVar13 + iVar22 + 0x400 >> 0xb;
      piVar17[0x18] = iVar18 + iVar27 + 0x400 >> 0xb;
      piVar17[0x38] = (iVar13 - iVar22) + 0x400 >> 0xb;
      piVar17[0x20] = (iVar18 - iVar27) + 0x400 >> 0xb;
    }
    piVar10 = piVar11;
    piVar17 = piVar17 + 1;
  } while (piVar9 + 8 != piVar11);
  piStack_134 = (int *)(param_4 + -4);
  piStack_130 = aiStack_128;
  do {
    piStack_134 = piStack_134 + 1;
    iVar12 = *piStack_134;
    iVar23 = piStack_130[1];
    iVar27 = piStack_130[2];
    iVar24 = piStack_130[3];
    iVar21 = piStack_130[4];
    iVar25 = piStack_130[5];
    iVar19 = piStack_130[6];
    iVar22 = piStack_130[7];
    iVar18 = iVar12 + param_5;
    iVar13 = *piStack_130;
    if ((((((iVar23 == 0 && iVar27 == 0) && iVar24 == 0) && iVar21 == 0) && iVar25 == 0) &&
        iVar19 == 0) && iVar22 == 0) {
      uVar8 = *(undefined1 *)(iVar16 + ((uint)((iVar13 + 0x10) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar12 + param_5) = uVar8;
      *(undefined1 *)(iVar18 + 1) = uVar8;
      *(undefined1 *)(iVar18 + 2) = uVar8;
      *(undefined1 *)(iVar18 + 3) = uVar8;
      *(undefined1 *)(iVar18 + 4) = uVar8;
      *(undefined1 *)(iVar18 + 5) = uVar8;
      *(undefined1 *)(iVar18 + 6) = uVar8;
      *(undefined1 *)(iVar18 + 7) = uVar8;
    }
    else {
      iVar20 = (iVar27 + iVar19) * 0x1151;
      iVar19 = iVar19 * -0x3b21 + iVar20;
      iVar20 = iVar27 * 0x187e + iVar20;
      iVar27 = (iVar21 + iVar13) * 0x2000 - iVar20;
      iVar15 = (iVar13 - iVar21) * 0x2000 - iVar19;
      iVar20 = iVar20 + (iVar21 + iVar13) * 0x2000;
      iVar28 = (iVar24 + iVar22 + iVar23 + iVar25) * 0x25a1;
      iVar19 = iVar19 + (iVar13 - iVar21) * 0x2000;
      iVar13 = (iVar23 + iVar22) * -0x1ccd;
      iVar21 = (iVar24 + iVar25) * -0x5203;
      iVar29 = (iVar24 + iVar22) * -0x3ec5 + iVar28;
      iVar28 = (iVar23 + iVar25) * -0xc7c + iVar28;
      iVar26 = iVar22 * 0x98e + iVar13 + iVar29;
      iVar13 = iVar23 * 0x300b + iVar13 + iVar28;
      iVar22 = iVar25 * 0x41b3 + iVar21 + iVar28;
      iVar21 = iVar24 * 0x6254 + iVar21 + iVar29;
      *(undefined1 *)(iVar12 + param_5) =
           *(undefined1 *)(iVar16 + ((uint)((iVar20 + iVar13 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 7) =
           *(undefined1 *)(iVar16 + ((uint)(((iVar20 - iVar13) + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 1) =
           *(undefined1 *)(iVar16 + ((uint)((iVar19 + iVar21 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 6) =
           *(undefined1 *)(iVar16 + ((uint)(((iVar19 - iVar21) + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 2) =
           *(undefined1 *)(iVar16 + ((uint)((iVar15 + iVar22 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 5) =
           *(undefined1 *)(iVar16 + ((uint)(((iVar15 - iVar22) + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 3) =
           *(undefined1 *)(iVar16 + ((uint)((iVar27 + iVar26 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar18 + 4) =
           *(undefined1 *)(iVar16 + ((uint)(((iVar27 - iVar26) + 0x20000) * 0x10) >> 0x16));
    }
    piStack_130 = piStack_130 + 8;
  } while ((int *)(param_4 + 0x1c) != piStack_134);
  return;
}


