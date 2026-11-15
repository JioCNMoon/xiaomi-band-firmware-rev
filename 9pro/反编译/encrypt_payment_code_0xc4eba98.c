// encrypt_payment_code @ 0xc4eba98  (thumb)

void encrypt_payment_code(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *in_r3;
  uint uVar5;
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
  uint *unaff_r6;
  uint *puVar27;
  int in_stack_00002720;
  uint *in_stack_00002724;
  uint in_stack_00002728;
  uint in_stack_00002730;
  uint in_stack_00002738;
  uint in_stack_00002740;
  uint in_stack_00002748;
  uint in_stack_00002750;
  uint in_stack_00002758;
  uint in_stack_00002760;
  uint in_stack_000027b0;
  uint in_stack_000027b8;
  uint in_stack_000027c0;
  uint in_stack_000027c8;
  uint in_stack_000027d0;
  
  while( true ) {
    uVar1 = *in_r3 ^ unaff_r6[0x14] ^ in_stack_00002728 ^ in_stack_00002750;
    uVar5 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = (in_stack_000027d0 >> 0x1b | in_stack_000027d0 << 5) + in_stack_000027b0 +
            (in_stack_000027c8 ^ in_stack_000027c0 ^ in_stack_000027b8) + uVar5 + 0x6ed9eba1;
    uVar7 = in_stack_000027c8 >> 2 | in_stack_000027c8 << 0x1e;
    uVar1 = unaff_r6[0x12] ^ unaff_r6[0x16] ^ in_stack_00002730 ^ in_stack_00002758;
    uVar8 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = (uVar6 >> 0x1b | uVar6 * 0x20) + in_stack_000027b8 +
            (in_stack_000027d0 ^ uVar7 ^ in_stack_000027c0) + uVar8 + 0x6ed9eba1;
    uVar10 = in_stack_000027d0 >> 2 | in_stack_000027d0 << 0x1e;
    uVar1 = unaff_r6[0x14] ^ unaff_r6[0x18] ^ in_stack_00002738 ^ in_stack_00002760;
    uVar11 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = (uVar9 >> 0x1b | uVar9 * 0x20) + in_stack_000027c0 + (uVar6 ^ uVar10 ^ uVar7) + uVar11
             + 0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = unaff_r6[0x16] ^ unaff_r6[0x1a] ^ in_stack_00002740 ^ uVar5;
    uVar13 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 ^ uVar6 ^ uVar10) + uVar13 +
            0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = unaff_r6[0x18] ^ unaff_r6[0x1c] ^ in_stack_00002748 ^ uVar8;
    uVar14 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 ^ uVar9 ^ uVar6) + uVar14 +
             0x6ed9eba1;
    uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = unaff_r6[0x1a] ^ unaff_r6[0x1e] ^ in_stack_00002750 ^ uVar11;
    uVar15 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 ^ uVar12 ^ uVar9) + uVar15 +
            0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = unaff_r6[0x1c] ^ in_stack_00002728 ^ in_stack_00002758 ^ uVar13;
    uVar16 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 ^ uVar7 ^ uVar12) + uVar16 + 0x6ed9eba1
    ;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = unaff_r6[0x1e] ^ in_stack_00002730 ^ in_stack_00002760 ^ uVar14;
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 ^ uVar10 ^ uVar7) + uVar17 +
             0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = in_stack_00002728 ^ in_stack_00002738 ^ uVar5 ^ uVar15;
    uVar18 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 ^ uVar6 ^ uVar10) + uVar18 +
            0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = in_stack_00002730 ^ in_stack_00002740 ^ uVar8 ^ uVar16;
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 ^ uVar9 ^ uVar6) + uVar19 +
             0x6ed9eba1;
    uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = in_stack_00002738 ^ in_stack_00002748 ^ uVar11 ^ uVar17;
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 ^ uVar12 ^ uVar9) + uVar20 +
            0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = in_stack_00002740 ^ in_stack_00002750 ^ uVar13 ^ uVar18;
    uVar21 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 ^ uVar7 ^ uVar12) + uVar21 + 0x6ed9eba1
    ;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = in_stack_00002748 ^ in_stack_00002758 ^ uVar14 ^ uVar19;
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 ^ uVar10 ^ uVar7) + uVar22 +
             0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = in_stack_00002750 ^ in_stack_00002760 ^ uVar15 ^ uVar20;
    uVar23 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 ^ uVar6 ^ uVar10) + uVar23 +
            0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = in_stack_00002758 ^ uVar5 ^ uVar16 ^ uVar21;
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 ^ uVar9 ^ uVar6) + uVar24 +
             0x6ed9eba1;
    uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = in_stack_00002760 ^ uVar8 ^ uVar17 ^ uVar22;
    uVar25 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 ^ uVar12 ^ uVar9) + uVar25 +
            0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = uVar5 ^ uVar11 ^ uVar18 ^ uVar23;
    uVar5 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 & uVar7 | (uVar10 | uVar7) & uVar12) +
            uVar5;
    uVar9 = iVar2 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar8 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar8 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 & uVar10 | (uVar6 | uVar10) & uVar7) +
            uVar8;
    uVar12 = iVar3 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = uVar11 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar11 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 & uVar6 | (uVar9 | uVar6) & uVar10) +
            uVar11;
    uVar7 = iVar4 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar13 ^ uVar15 ^ uVar21 ^ uVar5;
    uVar13 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 & uVar9 | (uVar12 | uVar9) & uVar6) +
            uVar13;
    uVar10 = iVar2 + 0x8f1bbcdc;
    uVar12 = uVar12 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar14 ^ uVar16 ^ uVar22 ^ uVar8;
    uVar14 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 & uVar12 | (uVar7 | uVar12) & uVar9) +
            uVar14;
    uVar6 = iVar3 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar11;
    uVar15 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 & uVar7 | (uVar10 | uVar7) & uVar12) +
            uVar15;
    uVar9 = iVar4 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
    uVar16 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 & uVar10 | (uVar6 | uVar10) & uVar7) +
            uVar16;
    uVar12 = iVar2 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 & uVar6 | (uVar9 | uVar6) & uVar10) +
            uVar17;
    uVar7 = iVar3 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar18 ^ uVar20 ^ uVar5 ^ uVar15;
    uVar18 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 & uVar9 | (uVar12 | uVar9) & uVar6) +
            uVar18;
    uVar10 = iVar4 + 0x8f1bbcdc;
    uVar12 = uVar12 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar19 ^ uVar21 ^ uVar8 ^ uVar16;
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 & uVar12 | (uVar7 | uVar12) & uVar9) +
            uVar19;
    uVar6 = iVar2 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar20 ^ uVar22 ^ uVar11 ^ uVar17;
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 & uVar7 | (uVar10 | uVar7) & uVar12) +
            uVar20;
    uVar9 = iVar3 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
    uVar21 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 & uVar10 | (uVar6 | uVar10) & uVar7) +
            uVar21;
    uVar12 = iVar4 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 & uVar6 | (uVar9 | uVar6) & uVar10) +
            uVar22;
    uVar7 = iVar2 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
    uVar23 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 & uVar9 | (uVar12 | uVar9) & uVar6) +
            uVar23;
    uVar10 = iVar3 + 0x8f1bbcdc;
    uVar12 = uVar12 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar24 ^ uVar5 ^ uVar16 ^ uVar21;
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 & uVar12 | (uVar7 | uVar12) & uVar9) +
            uVar24;
    uVar6 = iVar4 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar25 ^ uVar8 ^ uVar17 ^ uVar22;
    uVar25 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar9 + (uVar10 & uVar7 | (uVar10 | uVar7) & uVar12) +
            uVar25;
    uVar9 = iVar2 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar5 ^ uVar11 ^ uVar18 ^ uVar23;
    uVar5 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar12 + (uVar6 & uVar10 | (uVar6 | uVar10) & uVar7) +
            uVar5;
    uVar12 = iVar3 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar8 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar8 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar7 + (uVar9 & uVar6 | (uVar9 | uVar6) & uVar10) +
            uVar8;
    uVar7 = iVar4 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar11 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar11 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar10 + (uVar12 & uVar9 | (uVar12 | uVar9) & uVar6) +
            uVar11;
    uVar10 = iVar2 + 0x8f1bbcdc;
    uVar12 = uVar12 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar13 ^ uVar15 ^ uVar21 ^ uVar5;
    uVar13 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar6 + (uVar7 & uVar12 | (uVar7 | uVar12) & uVar9) +
            uVar13;
    uVar6 = iVar3 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar14 ^ uVar16 ^ uVar22 ^ uVar8;
    uVar14 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = uVar14 + uVar9 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar10 ^ uVar7 ^ uVar12) + 0xca62c1d6
    ;
    uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar11;
    uVar15 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = uVar15 + uVar12 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar6 ^ uVar10 ^ uVar7) +
             0xca62c1d6;
    uVar6 = uVar6 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
    uVar16 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = uVar16 + uVar7 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar9 ^ uVar6 ^ uVar10) +
            0xca62c1d6;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar17 + uVar10 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar12 ^ uVar9 ^ uVar6) +
             0xca62c1d6;
    uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = uVar18 ^ uVar20 ^ uVar5 ^ uVar15;
    uVar18 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = uVar18 + uVar6 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar7 ^ uVar12 ^ uVar9) +
            0xca62c1d6;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = uVar19 ^ uVar21 ^ uVar8 ^ uVar16;
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = uVar19 + uVar9 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar10 ^ uVar7 ^ uVar12) + 0xca62c1d6
    ;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar20 ^ uVar22 ^ uVar11 ^ uVar17;
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = uVar20 + uVar12 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar6 ^ uVar10 ^ uVar7) +
             0xca62c1d6;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
    uVar21 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = uVar21 + uVar7 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar9 ^ uVar6 ^ uVar10) +
            0xca62c1d6;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar22 + uVar10 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar12 ^ uVar9 ^ uVar6) +
             0xca62c1d6;
    uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
    uVar23 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = uVar23 + uVar6 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar7 ^ uVar12 ^ uVar9) +
            0xca62c1d6;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = uVar24 ^ uVar5 ^ uVar16 ^ uVar21;
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = uVar24 + uVar9 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar10 ^ uVar7 ^ uVar12) + 0xca62c1d6
    ;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar25 ^ uVar8 ^ uVar17 ^ uVar22;
    uVar25 = uVar1 >> 0x1f | uVar1 * 2;
    uVar12 = uVar25 + uVar12 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar6 ^ uVar10 ^ uVar7) +
             0xca62c1d6;
    uVar26 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = uVar5 ^ uVar11 ^ uVar18 ^ uVar23;
    uVar5 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = uVar5 + uVar7 + (uVar12 >> 0x1b | uVar12 * 0x20) + (uVar9 ^ uVar26 ^ uVar10) +
            0xca62c1d6;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = uVar8 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar6 = uVar1 >> 0x1f | uVar1 * 2;
    uVar8 = uVar6 + uVar10 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar12 ^ uVar9 ^ uVar26) + 0xca62c1d6
    ;
    uVar10 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar1 = uVar11 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar1 = uVar1 >> 0x1f | uVar1 * 2;
    uVar11 = uVar1 + uVar26 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar7 ^ uVar10 ^ uVar9) + 0xca62c1d6
    ;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar5 = uVar13 ^ uVar15 ^ uVar21 ^ uVar5;
    uVar5 = uVar5 >> 0x1f | uVar5 * 2;
    uVar9 = uVar5 + uVar9 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar7 ^ uVar10) + 0xca62c1d6
    ;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar6 = uVar14 ^ uVar16 ^ uVar22 ^ uVar6;
    uVar6 = uVar6 >> 0x1f | uVar6 * 2;
    uVar10 = uVar6 + uVar10 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar11 ^ uVar8 ^ uVar7) + 0xca62c1d6
    ;
    uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar1;
    uVar1 = (uVar1 >> 0x1f | uVar1 * 2) + uVar7 + (uVar10 >> 0x1b | uVar10 * 0x20) +
            (uVar9 ^ uVar11 ^ uVar8) + 0xca62c1d6;
    uVar7 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar5 = uVar16 ^ uVar18 ^ uVar24 ^ uVar5;
    uVar5 = (uVar5 >> 0x1f | uVar5 * 2) + uVar8 + (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar10 ^ uVar7 ^ uVar11) + 0xca62c1d6;
    uVar8 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar6 = uVar17 ^ uVar19 ^ uVar25 ^ uVar6;
    *in_stack_00002724 =
         *in_stack_00002724 +
         (uVar6 >> 0x1f | uVar6 * 2) + uVar11 + (uVar5 >> 0x1b | uVar5 * 0x20) +
         (uVar1 ^ uVar8 ^ uVar7) + -0x359d3e2a;
    in_stack_00002724[1] = 0;
    in_stack_00002724[2] = in_stack_00002724[2] + uVar5;
    in_stack_00002724[3] = 0;
    in_stack_00002724[4] = in_stack_00002724[4] + (uVar1 >> 2 | uVar1 * 0x40000000);
    in_stack_00002724[5] = 0;
    in_stack_00002724[6] = in_stack_00002724[6] + uVar8;
    in_stack_00002724[7] = 0;
    in_stack_00002724[8] = in_stack_00002724[8] + uVar7;
    in_stack_00002724[9] = 0;
    in_stack_00002720 = in_stack_00002720 + -0x40;
    if (in_stack_00002720 < 1) break;
    uVar1 = *in_stack_00002724;
    uVar5 = in_stack_00002724[2];
    uVar6 = in_stack_00002724[4];
    uVar7 = in_stack_00002724[6];
    puVar27 = unaff_r6 + 0x20;
    uVar8 = *puVar27 + in_stack_00002724[8] + (uVar1 >> 0x1b | uVar1 << 5) +
            ((uVar6 ^ uVar7) & uVar5 ^ uVar7) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 << 0x1e;
    uVar7 = unaff_r6[0x22] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
            ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + 0x5a827999;
    uVar1 = uVar1 >> 2 | uVar1 << 0x1e;
    uVar6 = unaff_r6[0x24] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            ((uVar1 ^ uVar5) & uVar8 ^ uVar5) + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar5 = unaff_r6[0x26] + uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar8 ^ uVar1) & uVar7 ^ uVar1) + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = unaff_r6[0x28] + uVar1 + (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar8 = unaff_r6[0x2a] + uVar8 + (uVar1 >> 0x1b | uVar1 * 0x20) +
            ((uVar6 ^ uVar7) & uVar5 ^ uVar7) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar7 = unaff_r6[0x2c] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
            ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + 0x5a827999;
    uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar6 = unaff_r6[0x2e] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            ((uVar1 ^ uVar5) & uVar8 ^ uVar5) + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar5 = unaff_r6[0x30] + uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar8 ^ uVar1) & uVar7 ^ uVar1) + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = unaff_r6[0x32] + uVar1 + (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar8 = unaff_r6[0x34] + uVar8 + (uVar1 >> 0x1b | uVar1 * 0x20) +
            ((uVar6 ^ uVar7) & uVar5 ^ uVar7) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar7 = unaff_r6[0x36] + uVar7 + (uVar8 >> 0x1b | uVar8 * 0x20) +
            ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + 0x5a827999;
    uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar6 = unaff_r6[0x38] + uVar6 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            ((uVar1 ^ uVar5) & uVar8 ^ uVar5) + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar5 = unaff_r6[0x3a] + uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar8 ^ uVar1) & uVar7 ^ uVar1) + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar9 = unaff_r6[0x3c] + uVar1 + (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar7 ^ uVar8) & uVar6 ^ uVar8) + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar8 = unaff_r6[0x3e] + uVar8 + (uVar9 >> 0x1b | uVar9 * 0x20) +
            ((uVar6 ^ uVar7) & uVar5 ^ uVar7) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar1 = *puVar27 ^ unaff_r6[0x24] ^ unaff_r6[0x30] ^ unaff_r6[0x3a];
    in_stack_00002728 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar7 + ((uVar5 ^ uVar6) & uVar9 ^ uVar6) +
            in_stack_00002728 + 0x5a827999;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = unaff_r6[0x22] ^ unaff_r6[0x26] ^ unaff_r6[0x32] ^ unaff_r6[0x3c];
    in_stack_00002730 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar6 + ((uVar9 ^ uVar5) & uVar8 ^ uVar5) +
            in_stack_00002730 + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar1 = unaff_r6[0x24] ^ unaff_r6[0x28] ^ unaff_r6[0x34] ^ unaff_r6[0x3e];
    in_stack_00002738 = uVar1 >> 0x1f | uVar1 * 2;
    uVar5 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5 + ((uVar8 ^ uVar9) & uVar7 ^ uVar9) +
            in_stack_00002738 + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = unaff_r6[0x26] ^ unaff_r6[0x2a] ^ unaff_r6[0x36] ^ in_stack_00002728;
    in_stack_00002740 = uVar1 >> 0x1f | uVar1 * 2;
    uVar9 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar9 + ((uVar7 ^ uVar8) & uVar6 ^ uVar8) +
            in_stack_00002740 + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = unaff_r6[0x28] ^ unaff_r6[0x2c] ^ unaff_r6[0x38] ^ in_stack_00002730;
    in_stack_00002748 = uVar1 >> 0x1f | uVar1 * 2;
    uVar8 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar8 + (uVar5 ^ uVar6 ^ uVar7) + in_stack_00002748 +
            0x6ed9eba1;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar1 = unaff_r6[0x2a] ^ unaff_r6[0x2e] ^ unaff_r6[0x3a] ^ in_stack_00002738;
    in_stack_00002750 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar7 + (uVar9 ^ uVar5 ^ uVar6) + in_stack_00002750 +
            0x6ed9eba1;
    in_stack_000027b0 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar1 = unaff_r6[0x2c] ^ unaff_r6[0x30] ^ unaff_r6[0x3c] ^ in_stack_00002740;
    in_stack_00002758 = uVar1 >> 0x1f | uVar1 * 2;
    in_stack_000027c8 =
         (uVar7 >> 0x1b | uVar7 * 0x20) + uVar6 + (uVar8 ^ in_stack_000027b0 ^ uVar5) +
         in_stack_00002758 + 0x6ed9eba1;
    in_stack_000027b8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar1 = unaff_r6[0x2e] ^ unaff_r6[0x32] ^ unaff_r6[0x3e] ^ in_stack_00002748;
    in_stack_00002760 = uVar1 >> 0x1f | uVar1 * 2;
    in_stack_000027d0 =
         (in_stack_000027c8 >> 0x1b | in_stack_000027c8 * 0x20) + uVar5 +
         (uVar7 ^ in_stack_000027b8 ^ in_stack_000027b0) + in_stack_00002760 + 0x6ed9eba1;
    in_stack_000027c0 = uVar7 >> 2 | uVar7 * 0x40000000;
    in_r3 = unaff_r6 + 0x30;
    unaff_r6 = puVar27;
  }
  return;
}


