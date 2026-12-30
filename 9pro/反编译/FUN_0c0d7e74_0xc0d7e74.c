// FUN_0c0d7e74 @ 0xc0d7e74  (thumb)

void FUN_0c0d7e74(int param_1,int param_2,int param_3,int param_4,int param_5)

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
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piStack_210;
  int *piStack_20c;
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
  
  iVar19 = *(int *)(param_1 + 0x144) + 0x80;
  piVar11 = aiStack_208;
  psVar18 = (short *)(param_3 + -2);
  piStack_20c = (int *)(*(int *)(param_2 + 0x50) + -4);
  do {
    psVar1 = psVar18 + 1;
    iVar3 = piStack_20c[0x11] * (int)psVar18[0x11];
    iVar12 = (int)psVar18[0x31] * piStack_20c[0x31];
    iVar21 = piStack_20c[1] * (int)*psVar1 * 0x2000 + 0x400;
    iVar14 = iVar21 + iVar12 * 0x249d;
    iVar16 = iVar21 + iVar12 * -0xdfc;
    iVar21 = iVar21 + iVar12 * -0x2d42;
    iVar22 = iVar3 - piStack_20c[0x21] * (int)psVar18[0x21];
    iVar6 = piStack_20c[0x21] * (int)psVar18[0x21] + iVar3;
    iVar12 = iVar14 + iVar6 * 0x2ace + iVar22 * 0x176;
    iVar2 = iVar16 + iVar6 * -0x2ace + iVar22 * 0x176 + iVar3 * 0x2e13;
    iVar4 = iVar6 * 0x1182 + iVar16 + iVar22 * -0xcc7 + iVar3 * -0x2e13;
    iVar3 = iVar14 + iVar6 * -0x1182 + iVar22 * -0xcc7;
    iVar16 = iVar16 + iVar6 * 0x194c + iVar22 * 0xb50;
    iVar7 = iVar14 + iVar6 * -0x194c + iVar22 * 0xb50;
    iVar8 = iVar21 + iVar22 * 0x16a0;
    iVar9 = piStack_20c[9] * (int)psVar18[9];
    iVar13 = piStack_20c[0x19] * (int)psVar18[0x19];
    iVar15 = piStack_20c[0x29] * (int)psVar18[0x29];
    iVar24 = piStack_20c[0x39] * (int)psVar18[0x39];
    iVar17 = (iVar9 + (iVar13 - iVar24)) * 0x1a9a;
    iVar6 = iVar9 * 0x1071 + iVar17;
    iVar17 = (iVar13 - iVar24) * -0x45a4 + iVar17;
    iVar20 = (iVar9 - iVar24) * 0x2d02 + iVar15 * 0x2731;
    iVar14 = iVar13 * -0x1a9a + iVar9 * -0x2399 + iVar20;
    iVar5 = (iVar9 + iVar24) * 0x1268;
    iVar10 = iVar9 * 0xf39 + iVar5 + iVar15 * -0x2731 + iVar13 * -0x1a9a;
    iVar20 = iVar24 * 0x4ea3 + iVar20 + iVar13 * 0x2b0a;
    iVar5 = iVar24 * -0x1bd1 + iVar5 + iVar15 * 0x2731 + iVar13 * -0x2b0a;
    *piVar11 = iVar12 + iVar20 >> 0xb;
    piVar11[0x70] = iVar12 - iVar20 >> 0xb;
    iVar12 = (iVar9 - iVar24) * 0x2731 + iVar15 * -0x2731;
    piVar11[8] = iVar16 + iVar6 >> 0xb;
    piVar11[0x68] = iVar16 - iVar6 >> 0xb;
    piVar11[0x10] = iVar8 + iVar12 >> 0xb;
    piVar11[0x60] = iVar8 - iVar12 >> 0xb;
    piVar11[0x58] = iVar2 - iVar10 >> 0xb;
    piVar11[0x20] = iVar7 + iVar17 >> 0xb;
    piVar11[0x18] = iVar2 + iVar10 >> 0xb;
    piVar11[0x50] = iVar7 - iVar17 >> 0xb;
    piVar11[0x28] = iVar3 + iVar5 >> 0xb;
    piVar11[0x48] = iVar3 - iVar5 >> 0xb;
    piVar11[0x30] = iVar4 + iVar14 >> 0xb;
    piVar11[0x40] = iVar4 - iVar14 >> 0xb;
    piVar11[0x38] = iVar21 + iVar22 * -0x2d40 >> 0xb;
    piVar11 = piVar11 + 1;
    psVar18 = psVar1;
    piStack_20c = piStack_20c + 1;
  } while ((short *)(param_3 + 0xe) != psVar1);
  piStack_210 = (int *)(param_4 + -4);
  piStack_20c = aiStack_208;
  do {
    piStack_210 = piStack_210 + 1;
    iVar10 = *piStack_210 + param_5;
    iVar2 = *piStack_20c + 0x10;
    iVar3 = piStack_20c[2];
    iVar12 = piStack_20c[6];
    iVar16 = iVar12 * 0x249d + iVar2 * 0x2000;
    iVar14 = iVar2 * 0x2000 + iVar12 * -0x2d42;
    iVar2 = iVar2 * 0x2000 + iVar12 * -0xdfc;
    iVar23 = iVar3 - piStack_20c[4];
    iVar12 = piStack_20c[4] + iVar3;
    iVar4 = iVar2 + iVar12 * -0x2ace + iVar23 * 0x176 + iVar3 * 0x2e13;
    iVar21 = iVar16 + iVar12 * 0x2ace + iVar23 * 0x176;
    iVar5 = iVar12 * 0x1182 + iVar2 + iVar23 * -0xcc7 + iVar3 * -0x2e13;
    iVar6 = iVar2 + iVar12 * 0x194c + iVar23 * 0xb50;
    iVar7 = iVar16 + iVar12 * -0x194c + iVar23 * 0xb50;
    iVar8 = iVar14 + iVar23 * 0x16a0;
    iVar13 = iVar16 + iVar12 * -0x1182 + iVar23 * -0xcc7;
    iVar15 = piStack_20c[3];
    iVar12 = piStack_20c[5];
    iVar20 = piStack_20c[7];
    iVar9 = piStack_20c[1];
    iVar2 = (iVar9 + (iVar15 - iVar20)) * 0x1a9a;
    iVar22 = iVar9 * 0x1071 + iVar2;
    iVar2 = (iVar15 - iVar20) * -0x45a4 + iVar2;
    iVar3 = (iVar9 - iVar20) * 0x2d02 + iVar12 * 0x2731;
    iVar17 = iVar20 * 0x4ea3 + iVar3 + iVar15 * 0x2b0a;
    iVar3 = iVar9 * -0x2399 + iVar3 + iVar15 * -0x1a9a;
    iVar16 = (iVar9 + iVar20) * 0x1268;
    iVar24 = iVar9 * 0xf39 + iVar16 + iVar12 * -0x2731 + iVar15 * -0x1a9a;
    iVar9 = (iVar9 - iVar20) * 0x2731 + iVar12 * -0x2731;
    iVar12 = iVar20 * -0x1bd1 + iVar16 + iVar12 * 0x2731 + iVar15 * -0x2b0a;
    *(undefined1 *)(*piStack_210 + param_5) =
         *(undefined1 *)(iVar19 + ((uint)((iVar21 + iVar17) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 0xe) =
         *(undefined1 *)(iVar19 + ((uint)((iVar21 - iVar17) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 1) =
         *(undefined1 *)(iVar19 + ((uint)((iVar6 + iVar22) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 0xd) =
         *(undefined1 *)(iVar19 + ((uint)((iVar6 - iVar22) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 2) = *(undefined1 *)(iVar19 + ((uint)((iVar8 + iVar9) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar10 + 0xc) =
         *(undefined1 *)(iVar19 + ((uint)((iVar8 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 3) =
         *(undefined1 *)(iVar19 + ((uint)((iVar4 + iVar24) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 0xb) =
         *(undefined1 *)(iVar19 + ((uint)((iVar4 - iVar24) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 4) = *(undefined1 *)(iVar19 + ((uint)((iVar7 + iVar2) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar10 + 10) =
         *(undefined1 *)(iVar19 + ((uint)((iVar7 - iVar2) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 5) =
         *(undefined1 *)(iVar19 + ((uint)((iVar13 + iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 9) =
         *(undefined1 *)(iVar19 + ((uint)((iVar13 - iVar12) * 0x10) >> 0x16));
    *(undefined1 *)(iVar10 + 6) = *(undefined1 *)(iVar19 + ((uint)((iVar5 + iVar3) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar10 + 8) = *(undefined1 *)(iVar19 + ((uint)((iVar5 - iVar3) * 0x10) >> 0x16))
    ;
    *(undefined1 *)(iVar10 + 7) =
         *(undefined1 *)(iVar19 + ((uint)((iVar14 + iVar23 * -0x2d40) * 0x10) >> 0x16));
    piStack_20c = piStack_20c + 8;
  } while ((int *)(param_4 + 0x38) != piStack_210);
  return;
}


