// waist_training @ 0xc0d6724  (thumb)

void waist_training(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int aiStack_148 [16];
  int aiStack_108 [8];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  iVar15 = *(int *)(param_1 + 0x144) + 0x80;
  piVar14 = aiStack_148;
  piVar8 = (int *)(*(int *)(param_2 + 0x50) + -4);
  psVar19 = (short *)(param_3 + -2);
  do {
    psVar1 = psVar19 + 1;
    iVar2 = piVar8[0x11] * (int)psVar19[0x11];
    iVar3 = piVar8[0x21] * (int)psVar19[0x21];
    iVar9 = piVar8[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar11 = iVar9 + (int)psVar19[0x31] * piVar8[0x31] * 0x16a1;
    iVar9 = iVar9 + (int)psVar19[0x31] * piVar8[0x31] * -0x2d42;
    iVar6 = iVar9 + (iVar2 - iVar3) * 0x16a1;
    iVar10 = iVar11 + (iVar2 + iVar3) * 0x2a87 + iVar3 * -0x7dc;
    iVar4 = iVar11 + iVar2 * -0x22ab + iVar3 * 0x7dc;
    iVar7 = iVar11 + (iVar2 + iVar3) * -0x2a87 + iVar2 * 0x22ab;
    iVar11 = piVar8[9] * (int)psVar19[9];
    iVar18 = piVar8[0x29] * (int)psVar19[0x29];
    iVar12 = piVar8[0x39] * (int)psVar19[0x39];
    iVar5 = piVar8[0x19] * (int)psVar19[0x19] * -0x2731;
    iVar16 = (iVar11 + iVar18) * 0x1d17;
    iVar13 = (iVar11 + iVar12) * 0xf7a;
    iVar17 = iVar16 + iVar5 + (iVar18 - iVar12) * -0x2c91;
    iVar11 = (iVar11 - iVar18) - iVar12;
    iVar16 = iVar16 + iVar13 + piVar8[0x19] * (int)psVar19[0x19] * 0x2731;
    piVar14[0x40] = iVar10 - iVar16 >> 0xb;
    piVar14[0x38] = iVar6 + iVar11 * -0x2731 >> 0xb;
    *piVar14 = iVar10 + iVar16 >> 0xb;
    piVar14[8] = iVar6 + iVar11 * 0x2731 >> 0xb;
    piVar14[0x10] = iVar7 + iVar17 >> 0xb;
    piVar14[0x30] = iVar7 - iVar17 >> 0xb;
    iVar13 = iVar5 + (iVar18 - iVar12) * 0x2c91 + iVar13;
    piVar14[0x18] = iVar4 + iVar13 >> 0xb;
    piVar14[0x28] = iVar4 - iVar13 >> 0xb;
    piVar14[0x20] = iVar9 + (iVar2 - iVar3) * -0x2d42 >> 0xb;
    piVar14 = piVar14 + 1;
    piVar8 = piVar8 + 1;
    psVar19 = psVar1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  piVar14 = (int *)(param_4 + -4);
  piVar8 = aiStack_148;
  do {
    piVar14 = piVar14 + 1;
    iVar2 = *piVar14 + param_5;
    iVar11 = piVar8[2];
    iVar3 = piVar8[6] * 0x16a1 + (*piVar8 + 0x10) * 0x2000;
    iVar7 = (*piVar8 + 0x10) * 0x2000 + piVar8[6] * -0x2d42;
    iVar4 = piVar8[4];
    iVar10 = iVar7 + (iVar11 - iVar4) * 0x16a1;
    iVar9 = iVar3 + (iVar11 + iVar4) * 0x2a87 + iVar4 * -0x7dc;
    iVar5 = iVar3 + iVar11 * -0x22ab + iVar4 * 0x7dc;
    iVar6 = iVar3 + (iVar11 + iVar4) * -0x2a87 + iVar11 * 0x22ab;
    iVar3 = piVar8[1];
    iVar13 = piVar8[3] * -0x2731;
    iVar12 = (iVar3 + piVar8[5]) * 0x1d17;
    iVar16 = (iVar3 + piVar8[7]) * 0xf7a;
    iVar17 = iVar12 + iVar16 + piVar8[3] * 0x2731;
    iVar3 = (iVar3 - piVar8[5]) - piVar8[7];
    iVar16 = iVar13 + (piVar8[5] - piVar8[7]) * 0x2c91 + iVar16;
    iVar12 = iVar13 + (piVar8[5] - piVar8[7]) * -0x2c91 + iVar12;
    *(undefined1 *)(*piVar14 + param_5) =
         *(undefined1 *)(iVar15 + ((uint)((iVar9 + iVar17) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 8) = *(undefined1 *)(iVar15 + ((uint)((iVar9 - iVar17) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 1) =
         *(undefined1 *)(iVar15 + ((uint)((iVar10 + iVar3 * 0x2731) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 7) =
         *(undefined1 *)(iVar15 + ((uint)((iVar10 + iVar3 * -0x2731) * 0x10) >> 0x16));
    *(undefined1 *)(iVar2 + 2) = *(undefined1 *)(iVar15 + ((uint)((iVar6 + iVar12) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 6) = *(undefined1 *)(iVar15 + ((uint)((iVar6 - iVar12) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 3) = *(undefined1 *)(iVar15 + ((uint)((iVar5 + iVar16) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 5) = *(undefined1 *)(iVar15 + ((uint)((iVar5 - iVar16) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar2 + 4) =
         *(undefined1 *)(iVar15 + ((uint)((iVar7 + (iVar11 - iVar4) * -0x2d42) * 0x10) >> 0x16));
    piVar8 = piVar8 + 8;
  } while ((int *)(param_4 + 0x20) != piVar14);
  return;
}


