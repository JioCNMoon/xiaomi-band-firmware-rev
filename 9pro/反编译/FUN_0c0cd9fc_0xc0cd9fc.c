// FUN_0c0cd9fc @ 0xc0cd9fc  (thumb)

void FUN_0c0cd9fc(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  short *psStack_12c;
  int aiStack_128 [16];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  piVar13 = *(int **)(param_2 + 0x50);
  iVar11 = *(int *)(param_1 + 0x144) + 0x80;
  psStack_12c = (short *)(param_3 + -2);
  piVar22 = aiStack_128;
  piVar14 = piVar13;
  do {
    piVar15 = piVar14 + 1;
    psVar1 = psStack_12c + 9;
    psVar2 = psStack_12c + 0x11;
    psVar3 = psStack_12c + 0x19;
    psVar4 = psStack_12c + 0x21;
    psVar5 = psStack_12c + 0x29;
    psVar6 = psStack_12c + 0x31;
    psVar7 = psStack_12c + 0x39;
    psStack_12c = psStack_12c + 1;
    iVar19 = *piVar14 * (int)*psStack_12c;
    if (*psVar7 == 0 &&
        (*psVar6 == 0 &&
        (*psVar5 == 0 && (*psVar4 == 0 && ((*psVar1 == 0 && *psVar2 == 0) && *psVar3 == 0))))) {
      *piVar22 = iVar19;
      piVar22[8] = iVar19;
      piVar22[0x10] = iVar19;
      piVar22[0x18] = iVar19;
      piVar22[0x20] = iVar19;
      piVar22[0x28] = iVar19;
      piVar22[0x30] = iVar19;
      piVar22[0x38] = iVar19;
    }
    else {
      iVar9 = piVar14[0x10] * (int)*psVar2;
      iVar10 = piVar14[0x20] * (int)*psVar4;
      iVar23 = iVar10 + iVar19;
      iVar12 = piVar14[0x30] * (int)*psVar6;
      iVar19 = iVar19 - iVar10;
      iVar10 = iVar9 + iVar12;
      iVar9 = ((iVar9 - iVar12) * 0x16a >> 8) - iVar10;
      iVar17 = iVar23 + iVar10;
      iVar20 = iVar19 - iVar9;
      iVar23 = iVar23 - iVar10;
      iVar19 = iVar19 + iVar9;
      iVar10 = piVar14[8] * (int)*psVar1;
      iVar16 = piVar14[0x18] * (int)*psVar3;
      iVar9 = piVar14[0x38] * (int)*psVar7;
      iVar12 = piVar14[0x28] * (int)*psVar5;
      iVar24 = iVar16 + iVar12;
      iVar12 = iVar12 - iVar16;
      iVar16 = iVar10 + iVar9;
      iVar10 = iVar10 - iVar9;
      iVar26 = iVar24 + iVar16;
      iVar9 = (iVar12 + iVar10) * 0x1d9 >> 8;
      iVar12 = ((iVar12 * -0x29d >> 8) + iVar9) - iVar26;
      *piVar22 = iVar17 + iVar26;
      iVar16 = ((iVar16 - iVar24) * 0x16a >> 8) - iVar12;
      piVar22[0x38] = iVar17 - iVar26;
      iVar9 = ((iVar10 * 0x115 >> 8) - iVar9) + iVar16;
      piVar22[0x30] = iVar19 - iVar12;
      piVar22[0x10] = iVar20 + iVar16;
      piVar22[8] = iVar19 + iVar12;
      piVar22[0x28] = iVar20 - iVar16;
      piVar22[0x20] = iVar23 + iVar9;
      piVar22[0x18] = iVar23 - iVar9;
    }
    piVar22 = piVar22 + 1;
    piVar14 = piVar15;
  } while (piVar13 + 8 != piVar15);
  piVar22 = (int *)(param_4 + -4);
  piVar14 = aiStack_128;
  do {
    iVar26 = piVar14[1];
    iVar20 = piVar14[2];
    iVar16 = piVar14[3];
    iVar17 = piVar14[4];
    piVar22 = piVar22 + 1;
    iVar23 = *piVar22;
    iVar10 = piVar14[7];
    iVar19 = iVar23 + param_5;
    iVar12 = piVar14[5];
    iVar24 = piVar14[6];
    iVar9 = *piVar14;
    if ((((((iVar26 == 0 && iVar20 == 0) && iVar16 == 0) && iVar17 == 0) && iVar12 == 0) &&
        iVar24 == 0) && iVar10 == 0) {
      uVar8 = *(undefined1 *)(iVar11 + ((uint)(iVar9 << 0x11) >> 0x16));
      *(undefined1 *)(iVar23 + param_5) = uVar8;
      *(undefined1 *)(iVar19 + 1) = uVar8;
      *(undefined1 *)(iVar19 + 2) = uVar8;
      *(undefined1 *)(iVar19 + 3) = uVar8;
      *(undefined1 *)(iVar19 + 4) = uVar8;
      *(undefined1 *)(iVar19 + 5) = uVar8;
      *(undefined1 *)(iVar19 + 6) = uVar8;
      *(undefined1 *)(iVar19 + 7) = uVar8;
    }
    else {
      iVar18 = iVar20 + iVar24;
      iVar25 = iVar17 + iVar9 + iVar18;
      iVar20 = ((iVar20 - iVar24) * 0x16a >> 8) - iVar18;
      iVar18 = (iVar17 + iVar9) - iVar18;
      iVar24 = (iVar9 - iVar17) + iVar20;
      iVar20 = (iVar9 - iVar17) - iVar20;
      iVar21 = iVar16 + iVar12 + iVar26 + iVar10;
      iVar9 = ((iVar12 - iVar16) + (iVar26 - iVar10)) * 0x1d9 >> 8;
      *(undefined1 *)(iVar23 + param_5) =
           *(undefined1 *)(iVar11 + ((uint)((iVar25 + iVar21) * 0x20000) >> 0x16));
      iVar17 = (((iVar12 - iVar16) * -0x29d >> 8) + iVar9) - iVar21;
      *(undefined1 *)(iVar19 + 7) =
           *(undefined1 *)(iVar11 + ((uint)((iVar25 - iVar21) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar19 + 1) =
           *(undefined1 *)(iVar11 + ((uint)((iVar24 + iVar17) * 0x20000) >> 0x16));
      iVar12 = (((iVar26 + iVar10) - (iVar16 + iVar12)) * 0x16a >> 8) - iVar17;
      iVar9 = (((iVar26 - iVar10) * 0x115 >> 8) - iVar9) + iVar12;
      *(undefined1 *)(iVar19 + 6) =
           *(undefined1 *)(iVar11 + ((uint)((iVar24 - iVar17) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar19 + 2) =
           *(undefined1 *)(iVar11 + ((uint)((iVar20 + iVar12) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar19 + 5) =
           *(undefined1 *)(iVar11 + ((uint)((iVar20 - iVar12) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar19 + 4) =
           *(undefined1 *)(iVar11 + ((uint)((iVar18 + iVar9) * 0x20000) >> 0x16));
      *(undefined1 *)(iVar19 + 3) =
           *(undefined1 *)(iVar11 + ((uint)((iVar18 - iVar9) * 0x20000) >> 0x16));
    }
    piVar14 = piVar14 + 8;
  } while ((int *)(param_4 + 0x1c) != piVar22);
  return;
}


