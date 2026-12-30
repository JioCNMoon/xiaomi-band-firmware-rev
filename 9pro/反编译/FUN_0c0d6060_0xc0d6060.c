// FUN_0c0d6060 @ 0xc0d6060  (thumb)

void FUN_0c0d6060(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int aiStack_ec [7];
  int aiStack_d0 [7];
  int aiStack_b4 [7];
  int aiStack_98 [7];
  int aiStack_7c [7];
  int aiStack_60 [7];
  int aiStack_44 [8];
  
  iVar5 = *(int *)(param_1 + 0x144) + 0x80;
  piVar16 = (int *)(*(int *)(param_2 + 0x50) + -4);
  psVar19 = (short *)(param_3 + -2);
  piVar12 = aiStack_ec;
  do {
    psVar1 = psVar19 + 1;
    iVar6 = piVar16[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar9 = piVar16[0x11] * (int)psVar19[0x11];
    iVar14 = piVar16[0x21] * (int)psVar19[0x21];
    iVar4 = piVar16[0x31] * (int)psVar19[0x31];
    iVar13 = (iVar14 - iVar4) * 0x1c37;
    iVar7 = (iVar9 - iVar14) * 0xa12;
    iVar2 = iVar14 * -0x3aeb + iVar13 + iVar7 + iVar6;
    iVar3 = (iVar9 + iVar4) * 0x28c6 + iVar6;
    iVar13 = iVar4 * -0x27d + iVar3 + iVar13;
    iVar7 = iVar9 * -0x4f0f + iVar3 + iVar7;
    iVar3 = piVar16[9] * (int)psVar19[9];
    iVar10 = piVar16[0x19] * (int)psVar19[0x19];
    iVar18 = (iVar3 + iVar10) * 0x1def;
    iVar15 = piVar16[0x29] * (int)psVar19[0x29];
    iVar8 = (iVar3 + iVar15) * 0x13a3;
    iVar11 = (iVar10 + iVar15) * -0x2c1f;
    iVar17 = iVar18 + (iVar3 - iVar10) * -0x573 + iVar8;
    iVar3 = (iVar3 - iVar10) * 0x573 + iVar18 + iVar11;
    iVar11 = iVar15 * 0x3bde + iVar8 + iVar11;
    piVar12[0x2a] = iVar13 - iVar17 >> 0xb;
    piVar12[7] = iVar2 + iVar3 >> 0xb;
    *piVar12 = iVar13 + iVar17 >> 0xb;
    piVar12[0xe] = iVar7 + iVar11 >> 0xb;
    piVar12[0x15] = (iVar14 - (iVar9 + iVar4)) * 0x2d41 + iVar6 >> 0xb;
    piVar12[0x23] = iVar2 - iVar3 >> 0xb;
    piVar12[0x1c] = iVar7 - iVar11 >> 0xb;
    piVar16 = piVar16 + 1;
    psVar19 = psVar1;
    piVar12 = piVar12 + 1;
  } while ((short *)(param_3 + 0xc) != psVar1);
  piVar16 = (int *)(param_4 + -4);
  piVar12 = aiStack_ec;
  do {
    piVar16 = piVar16 + 1;
    iVar11 = *piVar16 + param_5;
    iVar3 = piVar12[6];
    iVar17 = *piVar12 + 0x10;
    iVar9 = piVar12[2];
    iVar7 = (piVar12[4] - iVar3) * 0x1c37;
    iVar4 = (iVar9 - piVar12[4]) * 0xa12;
    iVar2 = piVar12[4] * -0x3aeb + iVar7 + iVar4 + iVar17 * 0x2000;
    iVar6 = (iVar9 + iVar3) * 0x28c6 + iVar17 * 0x2000;
    iVar14 = piVar12[3];
    iVar4 = iVar9 * -0x4f0f + iVar6 + iVar4;
    iVar13 = piVar12[1];
    iVar7 = iVar3 * -0x27d + iVar6 + iVar7;
    iVar15 = (iVar13 + iVar14) * 0x1def;
    iVar10 = piVar12[5];
    iVar6 = (iVar13 + iVar10) * 0x13a3;
    iVar18 = iVar15 + (iVar13 - iVar14) * -0x573 + iVar6;
    iVar8 = (iVar14 + iVar10) * -0x2c1f;
    *(undefined1 *)(*piVar16 + param_5) =
         *(undefined1 *)(iVar5 + ((uint)((iVar7 + iVar18) * 0x10) >> 0x16));
    iVar13 = (iVar13 - iVar14) * 0x573 + iVar15 + iVar8;
    *(undefined1 *)(iVar11 + 6) = *(undefined1 *)(iVar5 + ((uint)((iVar7 - iVar18) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar11 + 1) = *(undefined1 *)(iVar5 + ((uint)((iVar2 + iVar13) * 0x10) >> 0x16))
    ;
    iVar8 = iVar10 * 0x3bde + iVar6 + iVar8;
    *(undefined1 *)(iVar11 + 5) = *(undefined1 *)(iVar5 + ((uint)((iVar2 - iVar13) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar11 + 2) = *(undefined1 *)(iVar5 + ((uint)((iVar4 + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar11 + 4) = *(undefined1 *)(iVar5 + ((uint)((iVar4 - iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar11 + 3) =
         *(undefined1 *)
          (iVar5 + ((uint)(((piVar12[4] - (iVar9 + iVar3)) * 0x2d41 + iVar17 * 0x2000) * 0x10) >>
                   0x16));
    piVar12 = piVar12 + 7;
  } while ((int *)(param_4 + 0x18) != piVar16);
  return;
}


