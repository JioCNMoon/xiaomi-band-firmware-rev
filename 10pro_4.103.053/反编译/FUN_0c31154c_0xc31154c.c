// FUN_0c31154c @ 0xc31154c  (thumb)

void FUN_0c31154c(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  int iVar11;
  undefined4 uVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int aiStack_128 [16];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  piVar9 = *(int **)(param_2 + 0x50);
  iVar17 = *(int *)(param_1 + 0x144) + 0x80;
  psVar13 = (short *)(param_3 + -2);
  piVar26 = piVar9;
  piVar23 = aiStack_128;
  do {
    psVar1 = psVar13 + 9;
    psVar2 = psVar13 + 0x11;
    psVar3 = psVar13 + 0x19;
    psVar4 = psVar13 + 0x21;
    psVar5 = psVar13 + 0x29;
    psVar6 = psVar13 + 0x31;
    psVar7 = psVar13 + 0x39;
    piVar10 = piVar26 + 1;
    psVar13 = psVar13 + 1;
    iVar18 = *piVar26 * (int)*psVar13;
    if ((*psVar6 == 0 &&
        ((*psVar4 == 0 && (*psVar3 == 0 && (*psVar1 == 0 && *psVar2 == 0))) && *psVar5 == 0)) &&
        *psVar7 == 0) {
      *piVar23 = iVar18;
      piVar23[8] = iVar18;
      piVar23[0x10] = iVar18;
      piVar23[0x18] = iVar18;
      piVar23[0x20] = iVar18;
      piVar23[0x28] = iVar18;
      piVar23[0x30] = iVar18;
      piVar23[0x38] = iVar18;
    }
    else {
      iVar16 = piVar26[8] * (int)*psVar1;
      iVar14 = piVar26[0x18] * (int)*psVar3;
      iVar29 = piVar26[0x28] * (int)*psVar5;
      iVar20 = piVar26[0x38] * (int)*psVar7;
      iVar22 = piVar26[0x10] * (int)*psVar2;
      iVar25 = iVar16 - iVar20;
      iVar11 = piVar26[0x30] * (int)*psVar6;
      iVar15 = iVar29 - iVar14;
      iVar20 = iVar20 + iVar16;
      iVar29 = iVar29 + iVar14;
      iVar14 = (iVar15 + iVar25) * 0x1d9 >> 8;
      iVar27 = piVar26[0x20] * (int)*psVar4;
      iVar16 = iVar22 + iVar11;
      iVar21 = iVar20 + iVar29;
      iVar24 = ((iVar15 * -0x29d >> 8) + iVar14) - iVar21;
      iVar19 = ((iVar20 - iVar29) * 0x16a >> 8) - iVar24;
      iVar29 = ((iVar22 - iVar11) * 0x16a >> 8) - iVar16;
      iVar20 = iVar27 + iVar18;
      iVar18 = iVar18 - iVar27;
      iVar22 = iVar20 + iVar16;
      iVar20 = iVar20 - iVar16;
      iVar15 = iVar18 + iVar29;
      iVar14 = ((iVar25 * 0x115 >> 8) - iVar14) + iVar19;
      iVar18 = iVar18 - iVar29;
      piVar23[8] = iVar15 + iVar24;
      piVar23[0x30] = iVar15 - iVar24;
      *piVar23 = iVar22 + iVar21;
      piVar23[0x38] = iVar22 - iVar21;
      piVar23[0x10] = iVar18 + iVar19;
      piVar23[0x28] = iVar18 - iVar19;
      piVar23[0x20] = iVar20 + iVar14;
      piVar23[0x18] = iVar20 - iVar14;
    }
    piVar26 = piVar10;
    piVar23 = piVar23 + 1;
  } while (piVar9 + 8 != piVar10);
  piVar26 = (int *)(param_4 + -4);
  piVar23 = aiStack_128;
  do {
    iVar29 = piVar23[1];
    iVar20 = piVar23[2];
    iVar18 = piVar23[3];
    iVar14 = piVar23[4];
    piVar26 = piVar26 + 1;
    iVar15 = *piVar26;
    iVar21 = piVar23[5];
    iVar22 = piVar23[6];
    iVar27 = iVar15 + param_5;
    iVar16 = piVar23[7];
    iVar25 = *piVar23;
    if ((((((iVar29 == 0 && iVar20 == 0) && iVar18 == 0) && iVar14 == 0) && iVar21 == 0) &&
        iVar22 == 0) && iVar16 == 0) {
      uVar8 = *(undefined1 *)(iVar17 + ((uint)(iVar25 << 0x11) >> 0x16));
      uVar12 = CONCAT13(uVar8,CONCAT12(uVar8,CONCAT11(uVar8,uVar8)));
      *(undefined4 *)(iVar15 + param_5) = uVar12;
      *(undefined4 *)(iVar27 + 4) = uVar12;
    }
    else {
      iVar11 = iVar20 + iVar22;
      iVar19 = ((iVar20 - iVar22) * 0x16a >> 8) - iVar11;
      iVar28 = iVar18 + iVar21 + iVar29 + iVar16;
      iVar24 = iVar14 + iVar25 + iVar11;
      iVar11 = (iVar14 + iVar25) - iVar11;
      iVar20 = ((iVar21 - iVar18) + (iVar29 - iVar16)) * 0x1d9 >> 8;
      iVar22 = (((iVar21 - iVar18) * -0x29d >> 8) + iVar20) - iVar28;
      iVar21 = (((iVar29 + iVar16) - (iVar18 + iVar21)) * 0x16a >> 8) - iVar22;
      iVar18 = (((iVar29 - iVar16) * 0x115 >> 8) - iVar20) + iVar21;
      *(undefined1 *)(iVar15 + param_5) =
           *(undefined1 *)(iVar17 + ((uint)((iVar24 + iVar28) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 7) =
           *(undefined1 *)(iVar17 + ((uint)((iVar24 - iVar28) * 0x20000) >> 0x16));
      iVar15 = (iVar25 - iVar14) + iVar19;
      iVar19 = (iVar25 - iVar14) - iVar19;
      *(undefined1 *)(iVar27 + 1) =
           *(undefined1 *)(iVar17 + ((uint)((iVar15 + iVar22) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 6) =
           *(undefined1 *)(iVar17 + ((uint)((iVar15 - iVar22) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 2) =
           *(undefined1 *)(iVar17 + ((uint)((iVar19 + iVar21) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 5) =
           *(undefined1 *)(iVar17 + ((uint)((iVar19 - iVar21) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 4) =
           *(undefined1 *)(iVar17 + ((uint)((iVar11 + iVar18) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar27 + 3) =
           *(undefined1 *)(iVar17 + ((uint)((iVar11 - iVar18) * 0x20000) >> 0x16));
    }
    piVar23 = piVar23 + 8;
  } while (piVar26 != (int *)(param_4 + 0x1c));
  return;
}


