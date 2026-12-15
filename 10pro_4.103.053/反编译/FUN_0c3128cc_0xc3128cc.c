// FUN_0c3128cc @ 0xc3128cc  (thumb)

void FUN_0c3128cc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int *piVar2;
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
  short *psVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piStack_14c;
  int aiStack_148 [16];
  int aiStack_108 [8];
  int aiStack_e8 [8];
  int aiStack_c8 [8];
  int aiStack_a8 [8];
  int aiStack_88 [8];
  int aiStack_68 [8];
  int aiStack_48 [9];
  
  iVar3 = *(int *)(param_1 + 0x144) + 0x80;
  piVar2 = aiStack_148;
  psVar14 = (short *)(param_3 + -2);
  piVar15 = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar14 + 1;
    iVar12 = piVar15[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar11 = piVar15[0x11] * (int)psVar14[0x11];
    iVar17 = piVar15[0x21] * (int)psVar14[0x21];
    iVar9 = piVar15[9] * (int)psVar14[9];
    iVar16 = piVar15[0x29] * (int)psVar14[0x29];
    iVar4 = piVar15[0x39] * (int)psVar14[0x39];
    iVar8 = piVar15[0x19] * (int)psVar14[0x19] * -0x2731;
    iVar5 = (iVar9 + iVar16) * 0x1d17;
    iVar10 = (iVar9 - iVar16) - iVar4;
    iVar6 = (iVar9 + iVar4) * 0xf7a;
    iVar9 = iVar12 + piVar15[0x31] * (int)psVar14[0x31] * 0x16a1;
    iVar12 = iVar12 + piVar15[0x31] * (int)psVar14[0x31] * -0x2d42;
    iVar7 = iVar9 + (iVar11 + iVar17) * -0x2a87 + iVar11 * 0x22ab;
    iVar13 = iVar9 + (iVar11 + iVar17) * 0x2a87 + iVar17 * -0x7dc;
    iVar9 = iVar9 + iVar11 * -0x22ab + iVar17 * 0x7dc;
    iVar18 = iVar5 + iVar6 + piVar15[0x19] * (int)psVar14[0x19] * 0x2731;
    iVar6 = iVar8 + (iVar16 - iVar4) * 0x2c91 + iVar6;
    iVar5 = iVar8 + (iVar16 - iVar4) * -0x2c91 + iVar5;
    iVar4 = iVar12 + (iVar11 - iVar17) * 0x16a1;
    piVar2[0x20] = iVar12 + (iVar11 - iVar17) * -0x2d42 >> 0xb;
    *piVar2 = iVar13 + iVar18 >> 0xb;
    piVar2[0x40] = iVar13 - iVar18 >> 0xb;
    piVar2[8] = iVar4 + iVar10 * 0x2731 >> 0xb;
    piVar2[0x38] = iVar4 + iVar10 * -0x2731 >> 0xb;
    piVar2[0x30] = iVar7 - iVar5 >> 0xb;
    piVar2[0x18] = iVar9 + iVar6 >> 0xb;
    piVar2[0x10] = iVar7 + iVar5 >> 0xb;
    piVar2[0x28] = iVar9 - iVar6 >> 0xb;
    piVar2 = piVar2 + 1;
    psVar14 = psVar1;
    piVar15 = piVar15 + 1;
  } while (psVar1 != (short *)(param_3 + 0xe));
  piStack_14c = (int *)(param_4 + -4);
  piVar15 = aiStack_148;
  do {
    iVar19 = piVar15[7];
    iVar8 = piVar15[3] * -0x2731;
    iVar12 = piVar15[5];
    iVar9 = piVar15[1];
    iVar6 = piVar15[4];
    iVar4 = piVar15[2];
    iVar17 = (iVar9 + iVar12) * 0x1d17;
    iVar13 = (iVar9 + iVar19) * 0xf7a;
    iVar16 = (iVar9 - iVar12) - iVar19;
    iVar5 = piVar15[6] * 0x16a1 + (*piVar15 + 0x10) * 0x2000;
    iVar11 = (*piVar15 + 0x10) * 0x2000 + piVar15[6] * -0x2d42;
    iVar10 = iVar5 + (iVar4 + iVar6) * -0x2a87 + iVar4 * 0x22ab;
    iVar18 = iVar5 + (iVar4 + iVar6) * 0x2a87 + iVar6 * -0x7dc;
    iVar9 = iVar17 + iVar13 + piVar15[3] * 0x2731;
    iVar7 = iVar5 + iVar4 * -0x22ab + iVar6 * 0x7dc;
    piStack_14c = piStack_14c + 1;
    iVar5 = *piStack_14c;
    *(undefined1 *)(iVar5 + param_5) =
         *(undefined1 *)(iVar3 + ((uint)((iVar18 + iVar9) * 0x10) >> 0x16));
    iVar5 = iVar5 + param_5;
    *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(iVar3 + ((uint)((iVar18 - iVar9) * 0x10) >> 0x16));
    iVar9 = iVar11 + (iVar4 - iVar6) * 0x16a1;
    *(undefined1 *)(iVar5 + 1) =
         *(undefined1 *)(iVar3 + ((uint)((iVar9 + iVar16 * 0x2731) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 7) =
         *(undefined1 *)(iVar3 + ((uint)((iVar9 + iVar16 * -0x2731) * 0x10) >> 0x16));
    iVar17 = iVar8 + (iVar12 - iVar19) * -0x2c91 + iVar17;
    iVar13 = iVar8 + (iVar12 - iVar19) * 0x2c91 + iVar13;
    *(undefined1 *)(iVar5 + 2) = *(undefined1 *)(iVar3 + ((uint)((iVar10 + iVar17) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 6) = *(undefined1 *)(iVar3 + ((uint)((iVar10 - iVar17) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar5 + 3) = *(undefined1 *)(iVar3 + ((uint)((iVar7 + iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 5) = *(undefined1 *)(iVar3 + ((uint)((iVar7 - iVar13) * 0x10) >> 0x16));
    *(undefined1 *)(iVar5 + 4) =
         *(undefined1 *)(iVar3 + ((uint)((iVar11 + (iVar4 - iVar6) * -0x2d42) * 0x10) >> 0x16));
    piVar15 = piVar15 + 8;
  } while (piStack_14c != (int *)(param_4 + 0x20));
  return;
}


