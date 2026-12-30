// FUN_0c0d7154 @ 0xc0d7154  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0d7154(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piStack_1ac;
  int aiStack_1a8 [16];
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
  
  iVar13 = *(int *)(param_1 + 0x144) + 0x80;
  piVar6 = aiStack_1a8;
  psVar12 = (short *)(param_3 + -2);
  piStack_1ac = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar12 + 1;
    iVar11 = piStack_1ac[0x11] * (int)psVar12[0x11];
    iVar7 = piStack_1ac[0x31] * (int)psVar12[0x31];
    iVar18 = piStack_1ac[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar8 = iVar11 * 0x2000 + iVar7 * -0x2000;
    iVar2 = iVar18 + iVar8;
    iVar8 = iVar18 - iVar8;
    iVar9 = iVar11 * 0x2bb6 + iVar7 * 0x2000;
    iVar15 = iVar18 + piStack_1ac[0x21] * (int)psVar12[0x21] * 0x2731;
    iVar3 = iVar15 + iVar9;
    iVar7 = iVar11 * 0xbb6 + iVar7 * -0x2000;
    iVar18 = iVar18 + piStack_1ac[0x21] * (int)psVar12[0x21] * -0x2731;
    iVar15 = iVar15 - iVar9;
    iVar9 = iVar18 + iVar7;
    iVar18 = iVar18 - iVar7;
    iVar16 = piStack_1ac[9] * (int)psVar12[9];
    iVar19 = piStack_1ac[0x19] * (int)psVar12[0x19];
    iVar10 = piStack_1ac[0x29] * (int)psVar12[0x29];
    iVar5 = piStack_1ac[0x39] * (int)psVar12[0x39];
    iVar7 = (iVar5 + iVar16 + iVar10) * 0x1b8d;
    iVar14 = (iVar16 + iVar10) * 0x85b + iVar7;
    iVar11 = iVar16 * 0x8f7 + iVar19 * 0x29cf + iVar14;
    iVar4 = (iVar10 + iVar5) * _FUN_0c0d7500;
    iVar14 = iVar10 * -0x2f50 + iVar19 * -0x1151 + iVar4 + iVar14;
    iVar4 = iVar5 * 0x32c6 + iVar7 + iVar19 * -0x29cf + iVar4;
    iVar17 = ((iVar16 - iVar5) + (iVar19 - iVar10)) * 0x1151;
    iVar20 = (iVar16 - iVar5) * 0x187e + iVar17;
    iVar7 = iVar5 * -0x3f74 + iVar16 * -0x15a4 + iVar19 * -0x1151 + iVar7;
    iVar17 = (iVar19 - iVar10) * -0x3b21 + iVar17;
    *piVar6 = iVar3 + iVar11 >> 0xb;
    piVar6[0x58] = iVar3 - iVar11 >> 0xb;
    piVar6[8] = iVar2 + iVar20 >> 0xb;
    piVar6[0x50] = iVar2 - iVar20 >> 0xb;
    piVar6[0x10] = iVar9 + iVar14 >> 0xb;
    piVar6[0x48] = iVar9 - iVar14 >> 0xb;
    piVar6[0x18] = iVar18 + iVar4 >> 0xb;
    piVar6[0x40] = iVar18 - iVar4 >> 0xb;
    piVar6[0x20] = iVar8 + iVar17 >> 0xb;
    piVar6[0x38] = iVar8 - iVar17 >> 0xb;
    piVar6[0x28] = iVar15 + iVar7 >> 0xb;
    piVar6[0x30] = iVar15 - iVar7 >> 0xb;
    piVar6 = piVar6 + 1;
    psVar12 = psVar1;
    piStack_1ac = piStack_1ac + 1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  piStack_1ac = (int *)(param_4 + -4);
  piVar6 = aiStack_1a8;
  do {
    piStack_1ac = piStack_1ac + 1;
    iVar11 = piVar6[2];
    iVar9 = piVar6[6];
    iVar4 = *piStack_1ac + param_5;
    iVar3 = *piVar6 + 0x10;
    iVar8 = iVar11 * 0x2000 + iVar9 * -0x2000;
    iVar2 = iVar8 + iVar3 * 0x2000;
    iVar15 = piVar6[4] * 0x2731 + iVar3 * 0x2000;
    iVar7 = iVar3 * 0x2000 + piVar6[4] * -0x2731;
    iVar8 = iVar3 * 0x2000 - iVar8;
    iVar18 = iVar11 * 0x2bb6 + iVar9 * 0x2000;
    iVar3 = iVar15 + iVar18;
    iVar15 = iVar15 - iVar18;
    iVar9 = iVar11 * 0xbb6 + iVar9 * -0x2000;
    iVar18 = iVar7 + iVar9;
    iVar7 = iVar7 - iVar9;
    iVar9 = piVar6[3];
    iVar16 = piVar6[1];
    iVar10 = piVar6[5];
    iVar5 = piVar6[7];
    iVar11 = (iVar5 + iVar16 + iVar10) * 0x1b8d;
    iVar14 = (iVar16 + iVar10) * 0x85b + iVar11;
    iVar20 = iVar16 * 0x8f7 + iVar9 * 0x29cf + iVar14;
    iVar17 = _FUN_0c0d7500 * (iVar10 + iVar5);
    iVar14 = iVar10 * -0x2f50 + iVar9 * -0x1151 + iVar17 + iVar14;
    iVar17 = iVar17 + iVar5 * 0x32c6 + iVar11 + iVar9 * -0x29cf;
    iVar11 = iVar5 * -0x3f74 + iVar16 * -0x15a4 + iVar9 * -0x1151 + iVar11;
    iVar19 = ((iVar16 - iVar5) + (piVar6[3] - iVar10)) * 0x1151;
    iVar9 = (iVar16 - iVar5) * 0x187e + iVar19;
    iVar19 = (piVar6[3] - iVar10) * -0x3b21 + iVar19;
    *(undefined1 *)(*piStack_1ac + param_5) =
         *(undefined1 *)(iVar13 + ((uint)((iVar3 + iVar20) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 0xb) =
         *(undefined1 *)(iVar13 + ((uint)((iVar3 - iVar20) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 1) = *(undefined1 *)(iVar13 + ((uint)((iVar2 + iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 10) = *(undefined1 *)(iVar13 + ((uint)((iVar2 - iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 2) =
         *(undefined1 *)(iVar13 + ((uint)((iVar18 + iVar14) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 9) =
         *(undefined1 *)(iVar13 + ((uint)((iVar18 - iVar14) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(iVar13 + ((uint)((iVar7 + iVar17) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 8) = *(undefined1 *)(iVar13 + ((uint)((iVar7 - iVar17) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar13 + ((uint)((iVar8 + iVar19) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 7) = *(undefined1 *)(iVar13 + ((uint)((iVar8 - iVar19) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar4 + 5) =
         *(undefined1 *)(iVar13 + ((uint)((iVar15 + iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar4 + 6) =
         *(undefined1 *)(iVar13 + ((uint)((iVar15 - iVar11) * 0x10) >> 0x16));
    piVar6 = piVar6 + 8;
  } while ((int *)(param_4 + 0x2c) != piStack_1ac);
  return;
}


