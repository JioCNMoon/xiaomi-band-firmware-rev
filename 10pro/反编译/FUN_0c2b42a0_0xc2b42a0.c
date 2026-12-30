// FUN_0c2b42a0 @ 0xc2b42a0  (thumb)

void FUN_0c2b42a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  short *psVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int *piVar26;
  int *piVar27;
  int *piVar28;
  int iVar29;
  int *piStack_12c;
  int aiStack_128 [16];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  piVar26 = *(int **)(param_2 + 0x50);
  iVar13 = *(int *)(param_1 + 0x144) + 0x80;
  psVar22 = (short *)(param_3 + -2);
  piVar24 = aiStack_128;
  piVar27 = piVar26;
  do {
    psVar1 = psVar22 + 9;
    psVar2 = psVar22 + 0x11;
    psVar3 = psVar22 + 0x19;
    psVar4 = psVar22 + 0x21;
    psVar5 = psVar22 + 0x29;
    psVar6 = psVar22 + 0x39;
    piVar28 = piVar27 + 1;
    psVar7 = psVar22 + 0x31;
    psVar22 = psVar22 + 1;
    iVar9 = *piVar27 * (int)*psVar22;
    if (*psVar6 == 0 &&
        ((((*psVar3 == 0 && (*psVar1 == 0 && *psVar2 == 0)) && *psVar4 == 0) && *psVar5 == 0) &&
        *psVar7 == 0)) {
      iVar9 = iVar9 * 4;
      *piVar24 = iVar9;
      piVar24[8] = iVar9;
      piVar24[0x10] = iVar9;
      piVar24[0x18] = iVar9;
      piVar24[0x20] = iVar9;
      piVar24[0x28] = iVar9;
      piVar24[0x30] = iVar9;
      piVar24[0x38] = iVar9;
    }
    else {
      iVar10 = piVar27[0x38] * (int)*psVar6;
      iVar18 = piVar27[0x28] * (int)*psVar5;
      iVar29 = piVar27[0x18] * (int)*psVar3;
      iVar20 = piVar27[8] * (int)*psVar1;
      iVar11 = piVar27[0x10] * (int)*psVar2;
      iVar12 = piVar27[0x30] * (int)*psVar7;
      iVar25 = (iVar10 + iVar29 + iVar18 + iVar20) * 0x25a1;
      iVar16 = (iVar10 + iVar29) * -0x3ec5 + iVar25;
      iVar25 = (iVar18 + iVar20) * -0xc7c + iVar25;
      iVar23 = (iVar11 + iVar12) * 0x1151;
      iVar17 = iVar12 * -0x3b21 + iVar23;
      iVar23 = iVar11 * 0x187e + iVar23;
      iVar11 = (iVar10 + iVar20) * -0x1ccd;
      iVar15 = (iVar18 + iVar29) * -0x5203;
      iVar12 = piVar27[0x20] * (int)*psVar4;
      iVar10 = iVar10 * 0x98e + iVar11 + iVar16;
      iVar16 = iVar29 * 0x6254 + iVar16 + iVar15;
      iVar15 = iVar18 * 0x41b3 + iVar15 + iVar25;
      iVar11 = iVar20 * 0x300b + iVar11 + iVar25;
      iVar18 = iVar12 + iVar9;
      iVar9 = iVar9 - iVar12;
      iVar25 = iVar23 + iVar18 * 0x2000;
      iVar23 = iVar18 * 0x2000 - iVar23;
      iVar12 = iVar17 + iVar9 * 0x2000;
      iVar17 = iVar9 * 0x2000 - iVar17;
      piVar24[0x38] = (iVar25 - iVar11) + 0x400 >> 0xb;
      piVar24[8] = iVar12 + iVar16 + 0x400 >> 0xb;
      piVar24[0x28] = (iVar17 - iVar15) + 0x400 >> 0xb;
      *piVar24 = iVar25 + iVar11 + 0x400 >> 0xb;
      piVar24[0x30] = (iVar12 - iVar16) + 0x400 >> 0xb;
      piVar24[0x10] = iVar17 + iVar15 + 0x400 >> 0xb;
      piVar24[0x18] = iVar23 + iVar10 + 0x400 >> 0xb;
      piVar24[0x20] = (iVar23 - iVar10) + 0x400 >> 0xb;
    }
    piVar24 = piVar24 + 1;
    piVar27 = piVar28;
  } while (piVar26 + 8 != piVar28);
  piStack_12c = (int *)(param_4 + -4);
  piVar24 = aiStack_128;
  do {
    iVar12 = piVar24[3];
    iVar17 = piVar24[4];
    iVar9 = piVar24[1];
    piStack_12c = piStack_12c + 1;
    iVar11 = *piStack_12c;
    iVar23 = piVar24[6];
    iVar15 = piVar24[2];
    iVar29 = piVar24[5];
    iVar18 = piVar24[7];
    iVar16 = *piVar24;
    iVar25 = iVar11 + param_5;
    if ((((((iVar9 == 0 && iVar15 == 0) && iVar12 == 0) && iVar17 == 0) && iVar29 == 0) &&
        iVar23 == 0) && iVar18 == 0) {
      uVar8 = *(undefined1 *)(iVar13 + ((uint)((iVar16 + 0x10) * 0x20000) >> 0x16));
      uVar21 = CONCAT13(uVar8,CONCAT12(uVar8,CONCAT11(uVar8,uVar8)));
      *(undefined4 *)(iVar11 + param_5) = uVar21;
      *(undefined4 *)(iVar25 + 4) = uVar21;
    }
    else {
      iVar10 = (iVar12 + iVar18 + iVar9 + iVar29) * 0x25a1;
      iVar20 = (iVar15 + iVar23) * 0x1151;
      iVar14 = (iVar9 + iVar18) * -0x1ccd;
      iVar19 = (iVar9 + iVar29) * -0xc7c + iVar10;
      iVar10 = (iVar12 + iVar18) * -0x3ec5 + iVar10;
      iVar15 = iVar15 * 0x187e + iVar20;
      iVar20 = iVar23 * -0x3b21 + iVar20;
      iVar9 = iVar9 * 0x300b + iVar14 + iVar19;
      iVar23 = iVar18 * 0x98e + iVar14 + iVar10;
      iVar18 = (iVar12 + iVar29) * -0x5203;
      iVar12 = iVar12 * 0x6254 + iVar10 + iVar18;
      iVar18 = iVar29 * 0x41b3 + iVar18 + iVar19;
      iVar29 = iVar15 + (iVar17 + iVar16) * 0x2000;
      iVar15 = (iVar17 + iVar16) * 0x2000 - iVar15;
      *(undefined1 *)(iVar11 + param_5) =
           *(undefined1 *)(iVar13 + ((uint)((iVar29 + iVar9 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar25 + 7) =
           *(undefined1 *)(iVar13 + ((uint)(((iVar29 - iVar9) + 0x20000) * 0x10) >> 0x16));
      iVar9 = iVar20 + (iVar16 - iVar17) * 0x2000;
      *(undefined1 *)(iVar25 + 1) =
           *(undefined1 *)(iVar13 + ((uint)((iVar9 + iVar12 + 0x20000) * 0x10) >> 0x16));
      iVar20 = (iVar16 - iVar17) * 0x2000 - iVar20;
      *(undefined1 *)(iVar25 + 6) =
           *(undefined1 *)(iVar13 + ((uint)(((iVar9 - iVar12) + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar25 + 2) =
           *(undefined1 *)(iVar13 + ((uint)((iVar20 + iVar18 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar25 + 5) =
           *(undefined1 *)(iVar13 + ((uint)(((iVar20 - iVar18) + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar25 + 3) =
           *(undefined1 *)(iVar13 + ((uint)((iVar15 + iVar23 + 0x20000) * 0x10) >> 0x16));
      *(undefined1 *)(iVar25 + 4) =
           *(undefined1 *)(iVar13 + ((uint)(((iVar15 - iVar23) + 0x20000) * 0x10) >> 0x16));
    }
    piVar24 = piVar24 + 8;
  } while (piStack_12c != (int *)(param_4 + 0x1c));
  return;
}


