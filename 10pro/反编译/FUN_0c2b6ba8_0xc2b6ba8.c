// FUN_0c2b6ba8 @ 0xc2b6ba8  (thumb)

void FUN_0c2b6ba8(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  int *piVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piStack_21c;
  int aiStack_208 [8];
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
  
  iVar3 = *(int *)(param_1 + 0x144) + 0x80;
  piVar16 = aiStack_208;
  psVar18 = (short *)(param_3 + -2);
  piVar22 = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar18 + 1;
    iVar8 = piVar22[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar5 = piVar22[0x29] * (int)psVar18[0x29];
    iVar10 = piVar22[9] * (int)psVar18[9];
    iVar2 = piVar22[0x39] * (int)psVar18[0x39];
    iVar12 = piVar22[0x19] * (int)psVar18[0x19];
    iVar19 = piVar22[0x11] * (int)psVar18[0x11];
    iVar9 = piVar22[0x31] * (int)psVar18[0x31];
    iVar13 = (iVar10 + iVar2) * 0x1268;
    iVar14 = (iVar10 - iVar2) * 0x2d02 + iVar5 * 0x2731;
    iVar17 = (iVar10 - iVar2) * 0x2731 + iVar5 * -0x2731;
    iVar6 = (iVar10 + (iVar12 - iVar2)) * 0x1a9a;
    iVar11 = iVar10 * 0x1071 + iVar6;
    iVar6 = (iVar12 - iVar2) * -0x45a4 + iVar6;
    iVar7 = iVar19 + piVar22[0x21] * (int)psVar18[0x21];
    iVar4 = iVar19 - piVar22[0x21] * (int)psVar18[0x21];
    iVar15 = iVar10 * -0x2399 + iVar14 + iVar12 * -0x1a9a;
    iVar20 = iVar12 * -0x1a9a + iVar10 * 0xf39 + iVar13 + iVar5 * -0x2731;
    iVar14 = iVar2 * 0x4ea3 + iVar14 + iVar12 * 0x2b0a;
    iVar12 = iVar2 * -0x1bd1 + iVar13 + iVar5 * 0x2731 + iVar12 * -0x2b0a;
    iVar13 = iVar8 + iVar9 * -0xdfc;
    iVar10 = iVar9 * 0x249d + iVar8;
    iVar8 = iVar8 + iVar9 * -0x2d42;
    iVar9 = iVar7 * 0x2ace + iVar10 + iVar4 * 0x176;
    iVar21 = iVar13 + iVar7 * -0x2ace + iVar4 * 0x176 + iVar19 * 0x2e13;
    iVar5 = iVar13 + iVar7 * 0x1182 + iVar4 * -0xcc7 + iVar19 * -0x2e13;
    iVar2 = iVar10 + iVar7 * -0x1182 + iVar4 * -0xcc7;
    iVar13 = iVar13 + iVar7 * 0x194c + iVar4 * 0xb50;
    iVar7 = iVar10 + iVar7 * -0x194c + iVar4 * 0xb50;
    iVar10 = iVar8 + iVar4 * 0x16a0;
    piVar16[0x38] = iVar8 + iVar4 * -0x2d40 >> 0xb;
    *piVar16 = iVar9 + iVar14 >> 0xb;
    piVar16[0x70] = iVar9 - iVar14 >> 0xb;
    piVar16[8] = iVar13 + iVar11 >> 0xb;
    piVar16[0x68] = iVar13 - iVar11 >> 0xb;
    piVar16[0x10] = iVar10 + iVar17 >> 0xb;
    piVar16[0x60] = iVar10 - iVar17 >> 0xb;
    piVar16[0x18] = iVar21 + iVar20 >> 0xb;
    piVar16[0x58] = iVar21 - iVar20 >> 0xb;
    piVar16[0x20] = iVar7 + iVar6 >> 0xb;
    piVar16[0x50] = iVar7 - iVar6 >> 0xb;
    piVar16[0x28] = iVar2 + iVar12 >> 0xb;
    piVar16[0x48] = iVar2 - iVar12 >> 0xb;
    piVar16[0x30] = iVar5 + iVar15 >> 0xb;
    piVar16[0x40] = iVar5 - iVar15 >> 0xb;
    piVar16 = piVar16 + 1;
    psVar18 = psVar1;
    piVar22 = piVar22 + 1;
  } while (psVar1 != (short *)(param_3 + 0xe));
  piStack_21c = (int *)(param_4 + -4);
  piVar16 = aiStack_1e8;
  do {
    iVar7 = piVar16[-3];
    iVar2 = piVar16[-6];
    iVar14 = piVar16[-7];
    iVar9 = piVar16[-1];
    iVar6 = (iVar14 - iVar9) * 0x2d02 + iVar7 * 0x2731;
    iVar11 = (iVar14 - iVar9) * 0x2731 + iVar7 * -0x2731;
    iVar17 = piVar16[-5];
    iVar12 = iVar2 + piVar16[-4];
    iVar4 = iVar2 - piVar16[-4];
    iVar5 = piVar16[-2];
    iVar10 = iVar9 * 0x4ea3 + iVar6 + iVar17 * 0x2b0a;
    iVar8 = piVar16[-8] + 0x10;
    iVar21 = iVar14 * -0x2399 + iVar6 + iVar17 * -0x1a9a;
    iVar23 = iVar5 * 0x249d + iVar8 * 0x2000;
    iVar19 = iVar8 * 0x2000 + iVar5 * -0x2d42;
    iVar8 = iVar8 * 0x2000 + iVar5 * -0xdfc;
    iVar20 = (iVar14 + (iVar17 - iVar9)) * 0x1a9a;
    iVar15 = iVar14 * 0x1071 + iVar20;
    piVar16 = piVar16 + 8;
    iVar20 = (iVar17 - iVar9) * -0x45a4 + iVar20;
    iVar13 = iVar23 + iVar12 * 0x2ace + iVar4 * 0x176;
    iVar5 = iVar8 + iVar12 * -0x2ace + iVar4 * 0x176 + iVar2 * 0x2e13;
    piStack_21c = piStack_21c + 1;
    iVar6 = *piStack_21c;
    *(undefined1 *)(iVar6 + param_5) =
         *(undefined1 *)(iVar3 + ((uint)((iVar13 + iVar10) * 0x10) >> 0x16));
    iVar6 = iVar6 + param_5;
    *(undefined1 *)(iVar6 + 0xe) =
         *(undefined1 *)(iVar3 + ((uint)((iVar13 - iVar10) * 0x10) >> 0x16));
    iVar10 = iVar8 + iVar12 * 0x194c + iVar4 * 0xb50;
    iVar13 = iVar23 + iVar12 * -0x194c + iVar4 * 0xb50;
    iVar24 = iVar8 + iVar12 * 0x1182 + iVar4 * -0xcc7 + iVar2 * -0x2e13;
    iVar12 = iVar23 + iVar12 * -0x1182 + iVar4 * -0xcc7;
    *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + ((uint)((iVar10 + iVar15) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 0xd) =
         *(undefined1 *)(iVar3 + ((uint)((iVar10 - iVar15) * 0x10) >> 0x16));
    iVar2 = (iVar14 + iVar9) * 0x1268;
    iVar8 = iVar14 * 0xf39 + iVar2 + iVar7 * -0x2731 + iVar17 * -0x1a9a;
    iVar2 = iVar9 * -0x1bd1 + iVar2 + iVar7 * 0x2731 + iVar17 * -0x2b0a;
    iVar7 = iVar19 + iVar4 * 0x16a0;
    *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + ((uint)((iVar7 + iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 0xc) =
         *(undefined1 *)(iVar3 + ((uint)((iVar7 - iVar11) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + ((uint)((iVar5 + iVar8) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 0xb) = *(undefined1 *)(iVar3 + ((uint)((iVar5 - iVar8) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 4) = *(undefined1 *)(iVar3 + ((uint)((iVar13 + iVar20) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 10) =
         *(undefined1 *)(iVar3 + ((uint)((iVar13 - iVar20) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 5) = *(undefined1 *)(iVar3 + ((uint)((iVar12 + iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 9) = *(undefined1 *)(iVar3 + ((uint)((iVar12 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar6 + 6) = *(undefined1 *)(iVar3 + ((uint)((iVar24 + iVar21) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(iVar3 + ((uint)((iVar24 - iVar21) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar6 + 7) =
         *(undefined1 *)(iVar3 + ((uint)((iVar19 + iVar4 * -0x2d40) * 0x10) >> 0x16));
  } while (piVar16 != (int *)&stack0xfffffff8);
  return;
}


