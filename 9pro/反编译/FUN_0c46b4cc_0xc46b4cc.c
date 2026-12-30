// FUN_0c46b4cc @ 0xc46b4cc  (thumb)

/* WARNING: Instruction at (ram,0x0c4eb556) overlaps instruction at (ram,0x0c4eb554)
    */

void FUN_0c46b4cc(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint unaff_r4;
  uint *unaff_r6;
  uint *puVar28;
  undefined2 unaff_r7;
  uint in_stack_000006b8;
  uint in_stack_00001e18;
  int in_stack_00002720;
  uint *in_stack_00002724;
  uint in_stack_00002728;
  uint in_stack_00002730;
  uint in_stack_00002738;
  uint in_stack_00002740;
  uint in_stack_00002748;
  uint in_stack_00002750;
  uint in_stack_000027a8;
  uint in_stack_000027b0;
  uint in_stack_000027b8;
  uint in_stack_000027c0;
  uint in_stack_000027c8;
  uint in_stack_000027d0;
  
  if (param_1 == 0) {
    FUN_0c06860c(0x200be268,0x100,0x2c799514);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  if (*(ushort *)(param_1 + 0x1c) == param_2) {
    return;
  }
  *(short *)(param_1 + 0x1c) = (short)param_2;
  if (param_2 != 3) {
    if (param_2 < 0x10) {
      if (param_2 != 0) {
        puVar28 = unaff_r6;
        switch(param_2) {
        case 1:
        case 0xf:
          while( true ) {
            uVar6 = param_1 & 1 | unaff_r4;
            uVar7 = (in_stack_000027c0 >> 0x1b | in_stack_000027c0 << 5) + in_stack_000027d0 +
                    (in_stack_000027b8 ^ in_stack_000027b0 ^ in_stack_000027a8) + uVar6 + 0x6ed9eba1
            ;
            uVar8 = in_stack_000027b8 >> 2 | in_stack_000027b8 << 0x1e;
            uVar1 = puVar28[0xe] ^ puVar28[0x12] ^ puVar28[0x1e] ^ in_stack_00002748;
            uVar9 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + in_stack_000027a8 +
                     (in_stack_000027c0 ^ uVar8 ^ in_stack_000027b0) + uVar9 + 0x6ed9eba1;
            uVar11 = in_stack_000027c0 >> 2 | in_stack_000027c0 << 0x1e;
            uVar1 = puVar28[0x10] ^ puVar28[0x14] ^ in_stack_00002728 ^ in_stack_00002750;
            uVar12 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + in_stack_000027b0 + (uVar7 ^ uVar11 ^ uVar8)
                     + uVar12 + 0x6ed9eba1;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = puVar28[0x12] ^ puVar28[0x16] ^ in_stack_00002730 ^ uVar6;
            uVar14 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 + (uVar10 ^ uVar7 ^ uVar11) + uVar14 +
                    0x6ed9eba1;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = puVar28[0x14] ^ puVar28[0x18] ^ in_stack_00002738 ^ uVar9;
            uVar15 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar7) + uVar15 +
                     0x6ed9eba1;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = puVar28[0x16] ^ puVar28[0x1a] ^ in_stack_00002740 ^ uVar12;
            uVar16 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 + (uVar8 ^ uVar13 ^ uVar10) + uVar16 +
                    0x6ed9eba1;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = puVar28[0x18] ^ puVar28[0x1c] ^ in_stack_00002748 ^ uVar14;
            uVar17 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar11 ^ uVar8 ^ uVar13) + uVar17 +
                     0x6ed9eba1;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = puVar28[0x1a] ^ puVar28[0x1e] ^ in_stack_00002750 ^ uVar15;
            uVar18 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar7 ^ uVar11 ^ uVar8) + uVar18 +
                     0x6ed9eba1;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = puVar28[0x1c] ^ in_stack_00002728 ^ uVar6 ^ uVar16;
            uVar19 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 + (uVar10 ^ uVar7 ^ uVar11) + uVar19 +
                    0x6ed9eba1;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = puVar28[0x1e] ^ in_stack_00002730 ^ uVar9 ^ uVar17;
            uVar20 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar7) + uVar20 +
                     0x6ed9eba1;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = in_stack_00002728 ^ in_stack_00002738 ^ uVar12 ^ uVar18;
            uVar21 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 + (uVar8 ^ uVar13 ^ uVar10) + uVar21 +
                    0x6ed9eba1;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = in_stack_00002730 ^ in_stack_00002740 ^ uVar14 ^ uVar19;
            uVar22 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar11 ^ uVar8 ^ uVar13) + uVar22 +
                     0x6ed9eba1;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = in_stack_00002738 ^ in_stack_00002748 ^ uVar15 ^ uVar20;
            uVar23 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar7 ^ uVar11 ^ uVar8) + uVar23 +
                     0x6ed9eba1;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = in_stack_00002740 ^ in_stack_00002750 ^ uVar16 ^ uVar21;
            uVar24 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 + (uVar10 ^ uVar7 ^ uVar11) + uVar24 +
                    0x6ed9eba1;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = in_stack_00002748 ^ uVar6 ^ uVar17 ^ uVar22;
            uVar25 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar7) + uVar25 +
                     0x6ed9eba1;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = in_stack_00002750 ^ uVar9 ^ uVar18 ^ uVar23;
            uVar26 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 + (uVar8 ^ uVar13 ^ uVar10) + uVar26 +
                    0x6ed9eba1;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = uVar6 ^ uVar12 ^ uVar19 ^ uVar24;
            uVar6 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar11 ^ uVar8 ^ uVar13) + uVar6 +
                     0x6ed9eba1;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = uVar9 ^ uVar14 ^ uVar20 ^ uVar25;
            uVar9 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar7 ^ uVar11 ^ uVar8) + uVar9 +
                     0x6ed9eba1;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = uVar12 ^ uVar15 ^ uVar21 ^ uVar26;
            uVar12 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
                    (uVar10 & uVar7 | (uVar10 | uVar7) & uVar11) + uVar12;
            uVar8 = iVar2 + 0x8f1bbcdc;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = uVar14 ^ uVar16 ^ uVar22 ^ uVar6;
            uVar14 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 +
                    (uVar13 & uVar10 | (uVar13 | uVar10) & uVar7) + uVar14;
            uVar11 = iVar3 + 0x8f1bbcdc;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar9;
            uVar15 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 +
                    (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10) + uVar15;
            uVar7 = iVar4 + 0x8f1bbcdc;
            uVar8 = uVar8 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar16 ^ uVar18 ^ uVar24 ^ uVar12;
            uVar16 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 +
                    (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13) + uVar16;
            uVar10 = iVar2 + 0x8f1bbcdc;
            uVar11 = uVar11 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
            uVar17 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                    (uVar7 & uVar11 | (uVar7 | uVar11) & uVar8) + uVar17;
            uVar13 = iVar3 + 0x8f1bbcdc;
            uVar7 = uVar7 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar15;
            uVar18 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
                    (uVar10 & uVar7 | (uVar10 | uVar7) & uVar11) + uVar18;
            uVar8 = iVar4 + 0x8f1bbcdc;
            uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar19 ^ uVar21 ^ uVar6 ^ uVar16;
            uVar19 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 +
                    (uVar13 & uVar10 | (uVar13 | uVar10) & uVar7) + uVar19;
            uVar11 = iVar2 + 0x8f1bbcdc;
            uVar13 = uVar13 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar20 ^ uVar22 ^ uVar9 ^ uVar17;
            uVar20 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 +
                    (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10) + uVar20;
            uVar7 = iVar3 + 0x8f1bbcdc;
            uVar8 = uVar8 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar21 ^ uVar23 ^ uVar12 ^ uVar18;
            uVar21 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 +
                    (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13) + uVar21;
            uVar10 = iVar4 + 0x8f1bbcdc;
            uVar11 = uVar11 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
            uVar22 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                    (uVar7 & uVar11 | (uVar7 | uVar11) & uVar8) + uVar22;
            uVar13 = iVar2 + 0x8f1bbcdc;
            uVar7 = uVar7 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
            uVar23 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
                    (uVar10 & uVar7 | (uVar10 | uVar7) & uVar11) + uVar23;
            uVar8 = iVar3 + 0x8f1bbcdc;
            uVar10 = uVar10 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar24 ^ uVar26 ^ uVar16 ^ uVar21;
            uVar24 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 +
                    (uVar13 & uVar10 | (uVar13 | uVar10) & uVar7) + uVar24;
            uVar11 = iVar4 + 0x8f1bbcdc;
            uVar13 = uVar13 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar25 ^ uVar6 ^ uVar17 ^ uVar22;
            uVar25 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 +
                    (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10) + uVar25;
            uVar7 = iVar2 + 0x8f1bbcdc;
            uVar8 = uVar8 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar26 ^ uVar9 ^ uVar18 ^ uVar23;
            uVar26 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 +
                    (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13) + uVar26;
            uVar10 = iVar3 + 0x8f1bbcdc;
            uVar11 = uVar11 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar6 ^ uVar12 ^ uVar19 ^ uVar24;
            uVar6 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                    (uVar7 & uVar11 | (uVar7 | uVar11) & uVar8) + uVar6;
            uVar13 = iVar4 + 0x8f1bbcdc;
            uVar7 = uVar7 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar9 ^ uVar14 ^ uVar20 ^ uVar25;
            uVar9 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
                    (uVar10 & uVar7 | (uVar10 | uVar7) & uVar11) + uVar9;
            uVar8 = iVar2 + 0x8f1bbcdc;
            uVar10 = uVar10 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar12 ^ uVar15 ^ uVar21 ^ uVar26;
            uVar12 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 +
                    (uVar13 & uVar10 | (uVar13 | uVar10) & uVar7) + uVar12;
            uVar11 = iVar3 + 0x8f1bbcdc;
            uVar13 = uVar13 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar14 ^ uVar16 ^ uVar22 ^ uVar6;
            uVar14 = uVar1 >> 0x1f | uVar1 * 2;
            iVar4 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar7 +
                    (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10) + uVar14;
            uVar7 = iVar4 + 0x8f1bbcdc;
            uVar8 = uVar8 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar9;
            uVar15 = uVar1 >> 0x1f | uVar1 * 2;
            iVar2 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 +
                    (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13) + uVar15;
            uVar10 = iVar2 + 0x8f1bbcdc;
            uVar11 = uVar11 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar16 ^ uVar18 ^ uVar24 ^ uVar12;
            uVar16 = uVar1 >> 0x1f | uVar1 * 2;
            iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                    (uVar7 & uVar11 | (uVar7 | uVar11) & uVar8) + uVar16;
            uVar13 = iVar3 + 0x8f1bbcdc;
            uVar7 = uVar7 >> 2 | iVar4 * 0x40000000;
            uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
            uVar17 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = uVar17 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar7 ^ uVar11) +
                    0xca62c1d6;
            uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
            uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar15;
            uVar18 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = uVar18 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar7) +
                     0xca62c1d6;
            uVar13 = uVar13 >> 2 | iVar3 * 0x40000000;
            uVar1 = uVar19 ^ uVar21 ^ uVar6 ^ uVar16;
            uVar19 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = uVar19 + uVar7 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar13 ^ uVar10) +
                    0xca62c1d6;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = uVar20 ^ uVar22 ^ uVar9 ^ uVar17;
            uVar20 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = uVar20 + uVar10 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar11 ^ uVar8 ^ uVar13) +
                     0xca62c1d6;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = uVar21 ^ uVar23 ^ uVar12 ^ uVar18;
            uVar21 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = uVar21 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar7 ^ uVar11 ^ uVar8) +
                     0xca62c1d6;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
            uVar22 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = uVar22 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar7 ^ uVar11) +
                    0xca62c1d6;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
            uVar23 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = uVar23 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar7) +
                     0xca62c1d6;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = uVar24 ^ uVar26 ^ uVar16 ^ uVar21;
            uVar24 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = uVar24 + uVar7 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar13 ^ uVar10) +
                    0xca62c1d6;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = uVar25 ^ uVar6 ^ uVar17 ^ uVar22;
            uVar25 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = uVar25 + uVar10 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar11 ^ uVar8 ^ uVar13) +
                     0xca62c1d6;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = uVar26 ^ uVar9 ^ uVar18 ^ uVar23;
            uVar26 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = uVar26 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar7 ^ uVar11 ^ uVar8) +
                     0xca62c1d6;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = uVar6 ^ uVar12 ^ uVar19 ^ uVar24;
            uVar27 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = uVar27 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar7 ^ uVar11) +
                    0xca62c1d6;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = uVar9 ^ uVar14 ^ uVar20 ^ uVar25;
            uVar9 = uVar1 >> 0x1f | uVar1 * 2;
            uVar11 = uVar9 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar7) +
                     0xca62c1d6;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = uVar12 ^ uVar15 ^ uVar21 ^ uVar26;
            uVar6 = uVar1 >> 0x1f | uVar1 * 2;
            uVar12 = uVar6 + uVar7 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar13 ^ uVar10) +
                     0xca62c1d6;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = uVar14 ^ uVar16 ^ uVar22 ^ uVar27;
            uVar7 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = uVar7 + uVar10 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar11 ^ uVar8 ^ uVar13) +
                     0xca62c1d6;
            uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar9;
            uVar1 = uVar1 >> 0x1f | uVar1 * 2;
            uVar13 = uVar1 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar12 ^ uVar11 ^ uVar8) +
                     0xca62c1d6;
            uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
            uVar6 = uVar16 ^ uVar18 ^ uVar24 ^ uVar6;
            uVar6 = uVar6 >> 0x1f | uVar6 * 2;
            uVar8 = uVar6 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar12 ^ uVar11) +
                    0xca62c1d6;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar7 = uVar17 ^ uVar19 ^ uVar25 ^ uVar7;
            uVar7 = uVar7 >> 0x1f | uVar7 * 2;
            uVar11 = uVar7 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar12) +
                     0xca62c1d6;
            uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
            uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar1;
            uVar1 = (uVar1 >> 0x1f | uVar1 * 2) + uVar12 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                    (uVar8 ^ uVar13 ^ uVar10) + 0xca62c1d6;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar6 = uVar19 ^ uVar21 ^ uVar27 ^ uVar6;
            uVar6 = (uVar6 >> 0x1f | uVar6 * 2) + uVar10 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    (uVar11 ^ uVar8 ^ uVar13) + 0xca62c1d6;
            uVar10 = uVar11 >> 2 | uVar11 * 0x40000000;
            uVar7 = uVar20 ^ uVar22 ^ uVar9 ^ uVar7;
            *in_stack_00002724 =
                 *in_stack_00002724 +
                 (uVar7 >> 0x1f | uVar7 * 2) + uVar13 + (uVar6 >> 0x1b | uVar6 * 0x20) +
                 (uVar1 ^ uVar10 ^ uVar8) + -0x359d3e2a;
            in_stack_00002724[1] = 0;
            in_stack_00002724[2] = in_stack_00002724[2] + uVar6;
            in_stack_00002724[3] = 0;
            in_stack_00002724[4] = in_stack_00002724[4] + (uVar1 >> 2 | uVar1 * 0x40000000);
            in_stack_00002724[5] = 0;
            in_stack_00002724[6] = in_stack_00002724[6] + uVar10;
            in_stack_00002724[7] = 0;
            in_stack_00002724[8] = in_stack_00002724[8] + uVar8;
            in_stack_00002724[9] = 0;
            in_stack_00002720 = in_stack_00002720 + -0x40;
            if (in_stack_00002720 < 1) break;
            uVar1 = *in_stack_00002724;
            uVar6 = in_stack_00002724[2];
            uVar7 = in_stack_00002724[4];
            uVar8 = in_stack_00002724[6];
            unaff_r6 = puVar28 + 0x20;
            uVar9 = *unaff_r6 + in_stack_00002724[8] + (uVar1 >> 0x1b | uVar1 << 5) +
                    ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
            uVar6 = uVar6 >> 2 | uVar6 << 0x1e;
            uVar8 = puVar28[0x22] + uVar8 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                    ((uVar6 ^ uVar7) & uVar1 ^ uVar7) + 0x5a827999;
            uVar1 = uVar1 >> 2 | uVar1 << 0x1e;
            uVar7 = puVar28[0x24] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
                    ((uVar1 ^ uVar6) & uVar9 ^ uVar6) + 0x5a827999;
            uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
            uVar6 = puVar28[0x26] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    ((uVar9 ^ uVar1) & uVar8 ^ uVar1) + 0x5a827999;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = puVar28[0x28] + uVar1 + (uVar6 >> 0x1b | uVar6 * 0x20) +
                    ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + 0x5a827999;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar9 = puVar28[0x2a] + uVar9 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
            uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
            uVar8 = puVar28[0x2c] + uVar8 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                    ((uVar6 ^ uVar7) & uVar1 ^ uVar7) + 0x5a827999;
            uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
            uVar7 = puVar28[0x2e] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
                    ((uVar1 ^ uVar6) & uVar9 ^ uVar6) + 0x5a827999;
            uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
            uVar6 = puVar28[0x30] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    ((uVar9 ^ uVar1) & uVar8 ^ uVar1) + 0x5a827999;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = puVar28[0x32] + uVar1 + (uVar6 >> 0x1b | uVar6 * 0x20) +
                    ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + 0x5a827999;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar9 = puVar28[0x34] + uVar9 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
            uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
            uVar8 = puVar28[0x36] + uVar8 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                    ((uVar6 ^ uVar7) & uVar1 ^ uVar7) + 0x5a827999;
            uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
            uVar7 = puVar28[0x38] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
                    ((uVar1 ^ uVar6) & uVar9 ^ uVar6) + 0x5a827999;
            uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
            uVar6 = puVar28[0x3a] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
                    ((uVar9 ^ uVar1) & uVar8 ^ uVar1) + 0x5a827999;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar10 = puVar28[0x3c] + uVar1 + (uVar6 >> 0x1b | uVar6 * 0x20) +
                     ((uVar8 ^ uVar9) & uVar7 ^ uVar9) + 0x5a827999;
            uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar9 = puVar28[0x3e] + uVar9 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                    ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
            uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
            uVar1 = *unaff_r6 ^ puVar28[0x24] ^ puVar28[0x30] ^ puVar28[0x3a];
            in_stack_00002728 = uVar1 >> 0x1f | uVar1 * 2;
            uVar8 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8 + ((uVar6 ^ uVar7) & uVar10 ^ uVar7) +
                    in_stack_00002728 + 0x5a827999;
            uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
            uVar1 = puVar28[0x22] ^ puVar28[0x26] ^ puVar28[0x32] ^ puVar28[0x3c];
            in_stack_00002730 = uVar1 >> 0x1f | uVar1 * 2;
            uVar7 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar7 + ((uVar10 ^ uVar6) & uVar9 ^ uVar6) +
                    in_stack_00002730 + 0x5a827999;
            uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
            uVar1 = puVar28[0x24] ^ puVar28[0x28] ^ puVar28[0x34] ^ puVar28[0x3e];
            in_stack_00002738 = uVar1 >> 0x1f | uVar1 * 2;
            uVar6 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar6 + ((uVar9 ^ uVar10) & uVar8 ^ uVar10) +
                    in_stack_00002738 + 0x5a827999;
            uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
            uVar1 = puVar28[0x26] ^ puVar28[0x2a] ^ puVar28[0x36] ^ in_stack_00002728;
            param_3 = uVar1 >> 0x1f | uVar1 * 2;
            uVar10 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar10 + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) +
                     param_3 + 0x5a827999;
            in_stack_000027d0 = uVar7 >> 2 | uVar7 * 0x40000000;
            uVar1 = puVar28[0x28] ^ puVar28[0x2c] ^ puVar28[0x38] ^ in_stack_00002730;
            in_stack_00002748 = uVar1 >> 0x1f | uVar1 * 2;
            in_stack_000027b8 =
                 (uVar10 >> 0x1b | uVar10 * 0x20) + uVar9 + (uVar6 ^ in_stack_000027d0 ^ uVar8) +
                 in_stack_00002748 + 0x6ed9eba1;
            in_stack_000027a8 = uVar6 >> 2 | uVar6 * 0x40000000;
            uVar1 = puVar28[0x2a] ^ puVar28[0x2e] ^ puVar28[0x3a] ^ in_stack_00002738;
            in_stack_00002750 = uVar1 >> 0x1f | uVar1 * 2;
            in_stack_000027c0 =
                 (in_stack_000027b8 >> 0x1b | in_stack_000027b8 * 0x20) + uVar8 +
                 (uVar10 ^ in_stack_000027a8 ^ in_stack_000027d0) + in_stack_00002750 + 0x6ed9eba1;
            in_stack_000027b0 = uVar10 >> 2 | uVar10 * 0x40000000;
            in_stack_000006b8 = puVar28[0x2c] ^ puVar28[0x30] ^ puVar28[0x3c];
            in_stack_00002740 = param_3;
alipay_nfc_init_callbacks:
            in_stack_000027c8 = in_stack_000006b8 ^ param_3;
            in_stack_00001e18 = in_stack_000027c8 * 2;
custom_hash:
            unaff_r4 = in_stack_00001e18;
            param_1 = in_stack_000027c8 >> 0x1f;
            puVar28 = unaff_r6;
          }
          return;
        case 2:
          goto custom_hash;
        case 3:
        case 9:
        case 10:
        case 0xc:
          goto alipay_nfc_init_callbacks;
        case 4:
        case 5:
          goto custom_hash;
        case 6:
          goto custom_hash;
        case 7:
          goto custom_hash;
        case 8:
          goto custom_hash;
        case 0xb:
          *(undefined2 *)(FUN_0c46b4fc + unaff_r4) = unaff_r7;
          goto custom_hash;
        case 0xd:
          goto custom_hash;
        case 0xe:
          goto custom_hash;
        }
      }
    }
    else if (param_2 - 0x2c4 < 3) {
      uVar5 = 8;
      goto LAB_0c46b546;
    }
  }
  uVar5 = 0;
LAB_0c46b546:
  *(undefined1 *)(param_1 + 0xd) = uVar5;
  return;
}


