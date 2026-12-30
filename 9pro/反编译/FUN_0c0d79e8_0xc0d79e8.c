// FUN_0c0d79e8 @ 0xc0d79e8  (thumb)

void FUN_0c0d79e8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int *piVar3;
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
  short *psVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piStack_1f0;
  int *piStack_1ec;
  int aiStack_1e8 [16];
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
  
  iVar18 = *(int *)(param_1 + 0x144) + 0x80;
  piVar3 = aiStack_1e8;
  psVar19 = (short *)(param_3 + -2);
  piStack_1ec = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar19 + 1;
    iVar7 = (int)psVar19[0x21] * piStack_1ec[0x21];
    iVar10 = piStack_1ec[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar15 = iVar10 + iVar7 * 0x28c6;
    iVar4 = iVar10 + iVar7 * -0x1c37;
    iVar13 = iVar10 + iVar7 * 0xa12;
    iVar23 = piStack_1ec[0x11] * (int)psVar19[0x11];
    iVar8 = piStack_1ec[0x31] * (int)psVar19[0x31];
    iVar11 = (iVar23 + iVar8) * 0x2362;
    iVar21 = iVar23 * 0x8bd + iVar11;
    iVar11 = iVar8 * -0x3704 + iVar11;
    iVar2 = iVar15 + iVar21;
    iVar23 = iVar23 * 0x13a3 + iVar8 * -0x2c1f;
    iVar15 = iVar15 - iVar21;
    iVar8 = iVar13 + iVar11;
    iVar13 = iVar13 - iVar11;
    iVar11 = iVar4 + iVar23;
    iVar4 = iVar4 - iVar23;
    iVar12 = piStack_1ec[9] * (int)psVar19[9];
    iVar22 = piStack_1ec[0x19] * (int)psVar19[0x19];
    iVar16 = piStack_1ec[0x29] * (int)psVar19[0x29];
    iVar9 = piStack_1ec[0x39] * (int)psVar19[0x39];
    iVar21 = (iVar12 + iVar22) * 0x2ab7;
    iVar14 = (iVar12 + iVar16) * 0x2652;
    iVar17 = iVar12 * -0x2410 + iVar21 + iVar14 + iVar9 * 0x2000;
    iVar20 = (iVar12 + iVar16) * 0x1814;
    iVar23 = (iVar12 - iVar22) * 0xef2 + iVar9 * -0x2000;
    iVar5 = iVar12 * -0x21f5 + iVar20 + iVar23;
    iVar6 = (iVar22 + iVar16) * -0x511 + iVar9 * -0x2000;
    iVar21 = iVar22 * -0xd92 + iVar6 + iVar21;
    iVar14 = iVar16 * -0x4bf7 + iVar6 + iVar14;
    iVar6 = (iVar16 - iVar22) * 0x2cf8;
    iVar20 = iVar16 * -0x361a + iVar6 + iVar9 * 0x2000 + iVar20;
    iVar23 = iVar22 * 0x1599 + iVar6 + iVar23;
    iVar16 = (iVar9 + (iVar12 - iVar22)) - iVar16;
    *piVar3 = iVar2 + iVar17 >> 0xb;
    piVar3[0x68] = iVar2 - iVar17 >> 0xb;
    piVar3[8] = iVar8 + iVar21 >> 0xb;
    piVar3[0x60] = iVar8 - iVar21 >> 0xb;
    piVar3[0x58] = iVar11 - iVar14 >> 0xb;
    iVar2 = iVar10 + iVar7 * -0x2d42 >> 0xb;
    piVar3[0x18] = iVar16 * 4 + iVar2;
    piVar3[0x10] = iVar11 + iVar14 >> 0xb;
    piVar3[0x50] = iVar2 + iVar16 * -4;
    piVar3[0x20] = iVar4 + iVar20 >> 0xb;
    piVar3[0x48] = iVar4 - iVar20 >> 0xb;
    piVar3[0x28] = iVar13 + iVar23 >> 0xb;
    piVar3[0x40] = iVar13 - iVar23 >> 0xb;
    piVar3[0x30] = iVar15 + iVar5 >> 0xb;
    piVar3[0x38] = iVar15 - iVar5 >> 0xb;
    piVar3 = piVar3 + 1;
    psVar19 = psVar1;
    piStack_1ec = piStack_1ec + 1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  piStack_1f0 = (int *)(param_4 + -4);
  piVar3 = aiStack_1e8;
  do {
    piStack_1f0 = piStack_1f0 + 1;
    iVar15 = piVar3[4];
    iVar5 = *piStack_1f0 + param_5;
    iVar2 = *piVar3 + 0x10;
    iVar13 = iVar15 * 0x28c6 + iVar2 * 0x2000;
    iVar14 = iVar2 * 0x2000 + iVar15 * -0x1c37;
    iVar6 = iVar2 * 0x2000 + iVar15 * -0x2d42;
    iVar23 = iVar15 * 0xa12 + iVar2 * 0x2000;
    iVar21 = piVar3[2];
    iVar15 = piVar3[6];
    iVar2 = (iVar21 + iVar15) * 0x2362;
    iVar11 = iVar21 * 0x8bd + iVar2;
    iVar2 = iVar15 * -0x3704 + iVar2;
    iVar8 = iVar13 + iVar11;
    iVar13 = iVar13 - iVar11;
    iVar11 = iVar23 + iVar2;
    iVar23 = iVar23 - iVar2;
    iVar2 = iVar21 * 0x13a3 + iVar15 * -0x2c1f;
    iVar21 = iVar14 + iVar2;
    iVar14 = iVar14 - iVar2;
    iVar17 = piVar3[3];
    iVar7 = piVar3[1];
    iVar16 = (iVar7 + iVar17) * 0x2ab7;
    iVar20 = piVar3[5];
    iVar15 = (iVar7 + iVar20) * 0x2652;
    iVar10 = (iVar7 + iVar20) * 0x1814;
    iVar12 = iVar7 * -0x2410 + iVar16 + iVar15 + piVar3[7] * 0x2000;
    iVar9 = (iVar7 - iVar17) * 0xef2 + piVar3[7] * -0x2000;
    iVar4 = iVar7 * -0x21f5 + iVar10 + iVar9;
    iVar2 = (iVar17 + iVar20) * -0x511 + piVar3[7] * -0x2000;
    iVar16 = iVar17 * -0xd92 + iVar2 + iVar16;
    iVar15 = iVar20 * -0x4bf7 + iVar2 + iVar15;
    iVar2 = (iVar20 - iVar17) * 0x2cf8;
    iVar10 = iVar20 * -0x361a + iVar2 + piVar3[7] * 0x2000 + iVar10;
    iVar9 = iVar17 * 0x1599 + iVar2 + iVar9;
    iVar2 = ((iVar7 - iVar17) - iVar20) * 0x2000 + piVar3[7] * 0x2000;
    *(undefined1 *)(*piStack_1f0 + param_5) =
         *(undefined1 *)(iVar18 + ((uint)((iVar8 + iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 0xd) =
         *(undefined1 *)(iVar18 + ((uint)((iVar8 - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 1) =
         *(undefined1 *)(iVar18 + ((uint)((iVar11 + iVar16) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 0xc) =
         *(undefined1 *)(iVar18 + ((uint)((iVar11 - iVar16) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 2) =
         *(undefined1 *)(iVar18 + ((uint)((iVar21 + iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 0xb) =
         *(undefined1 *)(iVar18 + ((uint)((iVar21 - iVar15) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(iVar18 + ((uint)((iVar6 + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 10) = *(undefined1 *)(iVar18 + ((uint)((iVar6 - iVar2) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 4) =
         *(undefined1 *)(iVar18 + ((uint)((iVar14 + iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 9) =
         *(undefined1 *)(iVar18 + ((uint)((iVar14 - iVar10) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar18 + ((uint)((iVar23 + iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(iVar18 + ((uint)((iVar23 - iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar18 + ((uint)((iVar13 + iVar4) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 7) = *(undefined1 *)(iVar18 + ((uint)((iVar13 - iVar4) * 0x10) >> 0x16))
    ;
    piVar3 = piVar3 + 8;
  } while ((int *)(param_4 + 0x34) != piStack_1f0);
  return;
}


