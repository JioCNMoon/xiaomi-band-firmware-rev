// FUN_0c0d833c @ 0xc0d833c  (thumb)

void FUN_0c0d833c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  short *psVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int *piStack_230;
  int *piStack_22c;
  int aiStack_228 [16];
  int aiStack_1e8 [8];
  int aiStack_1c8 [8];
  int aiStack_1a8 [8];
  int aiStack_188 [8];
  int aiStack_168 [8];
  int aiStack_148 [8];
  int aiStack_128 [8];
  int aiStack_108 [8];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  iVar24 = *(int *)(param_1 + 0x144) + 0x80;
  piStack_22c = aiStack_228;
  psVar20 = (short *)(param_3 + -2);
  piVar23 = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar20 + 1;
    iVar3 = (int)psVar20[0x21] * piVar23[0x21];
    iVar5 = piVar23[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar17 = iVar5 + iVar3 * 0x29cf;
    iVar2 = iVar5 + iVar3 * 0x1151;
    iVar11 = iVar5 + iVar3 * -0x29cf;
    iVar5 = iVar5 + iVar3 * -0x1151;
    iVar21 = piVar23[0x11] * (int)psVar20[0x11];
    iVar15 = piVar23[0x31] * (int)psVar20[0x31];
    iVar3 = (iVar21 - iVar15) * 0x8d4;
    iVar4 = (iVar21 - iVar15) * 0x2c63;
    iVar27 = iVar15 * 0x5203 + iVar4;
    iVar25 = iVar21 * 0x1ccd + iVar3;
    iVar4 = iVar21 * -0x133e + iVar4;
    iVar3 = iVar15 * -0x1050 + iVar3;
    iVar6 = iVar17 + iVar27;
    iVar17 = iVar17 - iVar27;
    iVar7 = iVar2 + iVar25;
    iVar2 = iVar2 - iVar25;
    iVar8 = iVar5 + iVar4;
    iVar5 = iVar5 - iVar4;
    iVar9 = iVar11 + iVar3;
    iVar4 = piVar23[9] * (int)psVar20[9];
    iVar11 = iVar11 - iVar3;
    iVar27 = piVar23[0x19] * (int)psVar20[0x19];
    iVar16 = piVar23[0x29] * (int)psVar20[0x29];
    iVar3 = piVar23[0x39] * (int)psVar20[0x39];
    iVar18 = (iVar4 + iVar27) * 0x2b4e;
    iVar28 = (iVar4 + iVar3) * 0x22fc;
    iVar26 = (iVar4 - iVar3) * 0x1cb6;
    iVar22 = (iVar4 + iVar16) * 0x27e9;
    iVar10 = (iVar4 + iVar16) * 0x1555;
    iVar12 = (iVar4 - iVar27) * 0xd23;
    iVar13 = iVar4 * -0x492a + iVar18 + iVar22 + iVar28;
    iVar15 = iVar4 * -0x3abe + iVar26 + iVar10 + iVar12;
    iVar14 = (iVar27 + iVar16) * 0x470;
    iVar21 = (iVar16 - iVar27) * 0x2d09;
    iVar25 = (iVar27 + iVar3) * -0x1555;
    iVar19 = iVar18 + iVar27 * 0x24d + iVar14 + iVar25;
    iVar18 = (iVar27 + iVar3) * -0x27e9;
    iVar12 = iVar18 + iVar27 * 0x3f1a + iVar21 + iVar12;
    iVar27 = (iVar16 + iVar3) * -0x2b4e;
    iVar4 = (iVar3 - iVar16) * 0xd23;
    iVar14 = iVar16 * -0x2406 + iVar14 + iVar22 + iVar27;
    *piStack_22c = iVar6 + iVar13 >> 0xb;
    iVar27 = iVar3 * 0x2218 + iVar25 + iVar28 + iVar27;
    piStack_22c[0x78] = iVar6 - iVar13 >> 0xb;
    iVar3 = iVar3 * 0x6485 + iVar18 + iVar26 + iVar4;
    piStack_22c[8] = iVar7 + iVar19 >> 0xb;
    iVar4 = iVar4 + iVar16 * -0x1886 + iVar21 + iVar10;
    piStack_22c[0x70] = iVar7 - iVar19 >> 0xb;
    piStack_22c[0x10] = iVar8 + iVar14 >> 0xb;
    piStack_22c[0x68] = iVar8 - iVar14 >> 0xb;
    piStack_22c[0x18] = iVar9 + iVar27 >> 0xb;
    piStack_22c[0x60] = iVar9 - iVar27 >> 0xb;
    piStack_22c[0x20] = iVar11 + iVar3 >> 0xb;
    piStack_22c[0x58] = iVar11 - iVar3 >> 0xb;
    piStack_22c[0x28] = iVar5 + iVar4 >> 0xb;
    piStack_22c[0x50] = iVar5 - iVar4 >> 0xb;
    piStack_22c[0x30] = iVar2 + iVar12 >> 0xb;
    piStack_22c[0x48] = iVar2 - iVar12 >> 0xb;
    piStack_22c[0x38] = iVar17 + iVar15 >> 0xb;
    piStack_22c[0x40] = iVar17 - iVar15 >> 0xb;
    piStack_22c = piStack_22c + 1;
    psVar20 = psVar1;
    piVar23 = piVar23 + 1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  piStack_230 = (int *)(param_4 + -4);
  piStack_22c = aiStack_228;
  do {
    piStack_230 = piStack_230 + 1;
    iVar2 = piStack_22c[4];
    iVar12 = *piStack_230 + param_5;
    iVar3 = *piStack_22c + 0x10;
    iVar17 = iVar2 * 0x29cf + iVar3 * 0x2000;
    iVar8 = iVar2 * 0x1151 + iVar3 * 0x2000;
    iVar27 = iVar3 * 0x2000 + iVar2 * -0x29cf;
    iVar4 = iVar3 * 0x2000 + iVar2 * -0x1151;
    iVar25 = piStack_22c[2];
    iVar21 = piStack_22c[6];
    iVar2 = (iVar25 - iVar21) * 0x8d4;
    iVar3 = (iVar25 - iVar21) * 0x2c63;
    iVar5 = iVar21 * 0x5203 + iVar3;
    iVar15 = iVar25 * 0x1ccd + iVar2;
    iVar3 = iVar25 * -0x133e + iVar3;
    iVar2 = iVar21 * -0x1050 + iVar2;
    iVar6 = iVar17 + iVar5;
    iVar17 = iVar17 - iVar5;
    iVar7 = iVar8 + iVar15;
    iVar8 = iVar8 - iVar15;
    iVar9 = iVar4 + iVar3;
    iVar4 = iVar4 - iVar3;
    iVar25 = iVar27 + iVar2;
    iVar27 = iVar27 - iVar2;
    iVar29 = piStack_22c[5];
    iVar2 = piStack_22c[1];
    iVar15 = piStack_22c[3];
    iVar5 = piStack_22c[7];
    iVar22 = (iVar2 + iVar5) * 0x22fc;
    iVar21 = (iVar2 + iVar15) * 0x2b4e;
    iVar19 = (iVar2 - iVar5) * 0x1cb6;
    iVar10 = (iVar2 + iVar29) * 0x27e9;
    iVar26 = (iVar2 + iVar29) * 0x1555;
    iVar18 = (iVar2 - iVar15) * 0xd23;
    iVar11 = iVar2 * -0x492a + iVar21 + iVar10 + iVar22;
    iVar2 = iVar2 * -0x3abe + iVar19 + iVar26 + iVar18;
    iVar3 = (iVar15 + iVar29) * 0x470;
    iVar13 = (iVar29 - iVar15) * 0x2d09;
    iVar14 = (iVar15 + iVar5) * -0x1555;
    iVar16 = iVar15 * 0x24d + iVar3 + iVar21 + iVar14;
    iVar21 = (iVar15 + iVar5) * -0x27e9;
    iVar28 = iVar15 * 0x3f1a + iVar13 + iVar18 + iVar21;
    iVar15 = (iVar29 + iVar5) * -0x2b4e;
    iVar3 = iVar29 * -0x2406 + iVar3 + iVar10 + iVar15;
    iVar15 = iVar5 * 0x2218 + iVar14 + iVar22 + iVar15;
    iVar18 = (iVar5 - iVar29) * 0xd23;
    iVar21 = iVar5 * 0x6485 + iVar21 + iVar19 + iVar18;
    iVar18 = iVar18 + iVar29 * -0x1886 + iVar13 + iVar26;
    *(undefined1 *)(*piStack_230 + param_5) =
         *(undefined1 *)(iVar24 + ((uint)((iVar6 + iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 0xf) =
         *(undefined1 *)(iVar24 + ((uint)((iVar6 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 1) =
         *(undefined1 *)(iVar24 + ((uint)((iVar7 + iVar16) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 0xe) =
         *(undefined1 *)(iVar24 + ((uint)((iVar7 - iVar16) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 2) = *(undefined1 *)(iVar24 + ((uint)((iVar9 + iVar3) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar12 + 0xd) =
         *(undefined1 *)(iVar24 + ((uint)((iVar9 - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 3) =
         *(undefined1 *)(iVar24 + ((uint)((iVar25 + iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 0xc) =
         *(undefined1 *)(iVar24 + ((uint)((iVar25 - iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 4) =
         *(undefined1 *)(iVar24 + ((uint)((iVar27 + iVar21) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 0xb) =
         *(undefined1 *)(iVar24 + ((uint)((iVar27 - iVar21) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 5) =
         *(undefined1 *)(iVar24 + ((uint)((iVar4 + iVar18) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 10) =
         *(undefined1 *)(iVar24 + ((uint)((iVar4 - iVar18) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 6) =
         *(undefined1 *)(iVar24 + ((uint)((iVar8 + iVar28) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 9) =
         *(undefined1 *)(iVar24 + ((uint)((iVar8 - iVar28) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 7) =
         *(undefined1 *)(iVar24 + ((uint)((iVar17 + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar12 + 8) =
         *(undefined1 *)(iVar24 + ((uint)((iVar17 - iVar2) * 0x10) >> 0x16));
    piStack_22c = piStack_22c + 8;
  } while ((int *)(param_4 + 0x3c) != piStack_230);
  return;
}


