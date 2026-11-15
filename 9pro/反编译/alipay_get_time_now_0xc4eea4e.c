// alipay_get_time_now @ 0xc4eea4e  (thumb)

void alipay_get_time_now(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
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
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint *unaff_r6;
  uint *puVar44;
  uint in_stack_000020d0;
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
  uint in_stack_00002768;
  uint in_stack_00002770;
  uint in_stack_00002778;
  uint in_stack_00002780;
  uint in_stack_00002788;
  uint in_stack_00002790;
  uint in_stack_00002798;
  uint in_stack_000027a0;
  uint in_stack_000027a8;
  uint in_stack_000027b0;
  uint in_stack_000027b8;
  uint in_stack_000027d0;
  
  while( true ) {
    *param_3 = param_4;
    uVar8 = in_stack_000027b0 >> 2 | in_stack_000027b0 << 0x1e;
    uVar1 = in_stack_00002768 ^ in_stack_00002778 ^ in_stack_00002728 ^ in_stack_00002750;
    uVar9 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (in_stack_000020d0 >> 0x1b | in_stack_000020d0 << 5) + in_stack_000027d0 +
            (in_stack_000027b8 & uVar8 | (in_stack_000027b8 | uVar8) & in_stack_000027a8) + uVar9;
    uVar10 = iVar2 + 0x8f1bbcdc;
    uVar11 = in_stack_000027b8 >> 2 | in_stack_000027b8 << 0x1e;
    uVar1 = in_stack_00002770 ^ in_stack_00002780 ^ in_stack_00002730 ^ in_stack_00002758;
    uVar12 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + in_stack_000027a8 +
            (in_stack_000020d0 & uVar11 | (in_stack_000020d0 | uVar11) & uVar8) + uVar12;
    uVar13 = iVar3 + 0x8f1bbcdc;
    uVar14 = in_stack_000020d0 >> 2 | in_stack_000020d0 << 0x1e;
    uVar1 = in_stack_00002778 ^ in_stack_00002788 ^ in_stack_00002738 ^ in_stack_00002760;
    uVar15 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
            (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar15;
    uVar8 = iVar4 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
    uVar1 = in_stack_00002780 ^ in_stack_00002790 ^ in_stack_00002740 ^ uVar9;
    uVar16 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14)
            + uVar16;
    uVar11 = iVar2 + 0x8f1bbcdc;
    uVar13 = uVar13 >> 2 | iVar3 * 0x40000000;
    uVar1 = in_stack_00002788 ^ in_stack_00002798 ^ in_stack_00002748 ^ uVar12;
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10)
            + uVar17;
    uVar14 = iVar3 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar4 * 0x40000000;
    uVar1 = in_stack_00002790 ^ in_stack_000027a0 ^ in_stack_00002750 ^ uVar15;
    uVar18 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13)
            + uVar18;
    uVar10 = iVar4 + 0x8f1bbcdc;
    uVar11 = uVar11 >> 2 | iVar2 * 0x40000000;
    uVar1 = in_stack_00002798 ^ in_stack_00002728 ^ in_stack_00002758 ^ uVar16;
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
            (uVar14 & uVar11 | (uVar14 | uVar11) & uVar8) + uVar19;
    uVar13 = iVar2 + 0x8f1bbcdc;
    uVar14 = uVar14 >> 2 | iVar3 * 0x40000000;
    uVar1 = in_stack_000027a0 ^ in_stack_00002730 ^ in_stack_00002760 ^ uVar17;
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
            (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar20;
    uVar8 = iVar3 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar4 * 0x40000000;
    uVar1 = in_stack_00002728 ^ in_stack_00002738 ^ uVar9 ^ uVar18;
    uVar21 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14)
            + uVar21;
    uVar11 = iVar4 + 0x8f1bbcdc;
    uVar13 = uVar13 >> 2 | iVar2 * 0x40000000;
    uVar1 = in_stack_00002730 ^ in_stack_00002740 ^ uVar12 ^ uVar19;
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10)
            + uVar22;
    uVar14 = iVar2 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar3 * 0x40000000;
    uVar1 = in_stack_00002738 ^ in_stack_00002748 ^ uVar15 ^ uVar20;
    uVar23 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13)
            + uVar23;
    uVar10 = iVar3 + 0x8f1bbcdc;
    uVar11 = uVar11 >> 2 | iVar4 * 0x40000000;
    uVar1 = in_stack_00002740 ^ in_stack_00002750 ^ uVar16 ^ uVar21;
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
            (uVar14 & uVar11 | (uVar14 | uVar11) & uVar8) + uVar24;
    uVar13 = iVar4 + 0x8f1bbcdc;
    uVar14 = uVar14 >> 2 | iVar2 * 0x40000000;
    uVar1 = in_stack_00002748 ^ in_stack_00002758 ^ uVar17 ^ uVar22;
    uVar25 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
            (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar25;
    uVar8 = iVar2 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar3 * 0x40000000;
    uVar1 = in_stack_00002750 ^ in_stack_00002760 ^ uVar18 ^ uVar23;
    uVar26 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14)
            + uVar26;
    uVar11 = iVar3 + 0x8f1bbcdc;
    uVar13 = uVar13 >> 2 | iVar4 * 0x40000000;
    uVar1 = in_stack_00002758 ^ uVar9 ^ uVar19 ^ uVar24;
    uVar27 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10)
            + uVar27;
    uVar14 = iVar4 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar2 * 0x40000000;
    uVar1 = in_stack_00002760 ^ uVar12 ^ uVar20 ^ uVar25;
    uVar28 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 & uVar8 | (uVar11 | uVar8) & uVar13)
            + uVar28;
    uVar10 = iVar2 + 0x8f1bbcdc;
    uVar11 = uVar11 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar9 ^ uVar15 ^ uVar21 ^ uVar26;
    uVar9 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
            (uVar14 & uVar11 | (uVar14 | uVar11) & uVar8) + uVar9;
    uVar13 = iVar3 + 0x8f1bbcdc;
    uVar14 = uVar14 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar12 ^ uVar16 ^ uVar22 ^ uVar27;
    uVar12 = uVar1 >> 0x1f | uVar1 * 2;
    iVar4 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar8 +
            (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar12;
    uVar8 = iVar4 + 0x8f1bbcdc;
    uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar28;
    uVar15 = uVar1 >> 0x1f | uVar1 * 2;
    iVar2 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar11 + (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14)
            + uVar15;
    uVar11 = iVar2 + 0x8f1bbcdc;
    uVar13 = uVar13 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar16 ^ uVar18 ^ uVar24 ^ uVar9;
    uVar16 = uVar1 >> 0x1f | uVar1 * 2;
    iVar3 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar8 & uVar13 | (uVar8 | uVar13) & uVar10)
            + uVar16;
    uVar14 = iVar3 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar4 * 0x40000000;
    uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar12;
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar17 + uVar10 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar11 ^ uVar8 ^ uVar13) +
             0xca62c1d6;
    uVar11 = uVar11 >> 2 | iVar2 * 0x40000000;
    uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar15;
    uVar18 = uVar1 >> 0x1f | uVar1 * 2;
    uVar13 = uVar18 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar14 ^ uVar11 ^ uVar8) +
             0xca62c1d6;
    uVar14 = uVar14 >> 2 | iVar3 * 0x40000000;
    uVar1 = uVar19 ^ uVar21 ^ uVar27 ^ uVar16;
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    uVar8 = uVar19 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar14 ^ uVar11) +
            0xca62c1d6;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar20 ^ uVar22 ^ uVar28 ^ uVar17;
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    uVar11 = uVar20 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar14) +
             0xca62c1d6;
    uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar1 = uVar21 ^ uVar23 ^ uVar9 ^ uVar18;
    uVar21 = uVar1 >> 0x1f | uVar1 * 2;
    uVar14 = uVar21 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar13 ^ uVar10) +
             0xca62c1d6;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar1 = uVar22 ^ uVar24 ^ uVar12 ^ uVar19;
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar22 + uVar10 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar11 ^ uVar8 ^ uVar13) +
             0xca62c1d6;
    uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar1 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
    uVar23 = uVar1 >> 0x1f | uVar1 * 2;
    uVar13 = uVar23 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar14 ^ uVar11 ^ uVar8) +
             0xca62c1d6;
    uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar1 = uVar24 ^ uVar26 ^ uVar16 ^ uVar21;
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    uVar8 = uVar24 + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar14 ^ uVar11) +
            0xca62c1d6;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar25 ^ uVar27 ^ uVar17 ^ uVar22;
    uVar25 = uVar1 >> 0x1f | uVar1 * 2;
    uVar11 = uVar25 + uVar11 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar13 ^ uVar10 ^ uVar14) +
             0xca62c1d6;
    uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar1 = uVar26 ^ uVar28 ^ uVar18 ^ uVar23;
    uVar26 = uVar1 >> 0x1f | uVar1 * 2;
    uVar14 = uVar26 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar8 ^ uVar13 ^ uVar10) +
             0xca62c1d6;
    uVar29 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar1 = uVar27 ^ uVar9 ^ uVar19 ^ uVar24;
    uVar27 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar27 + uVar10 + (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar11 ^ uVar29 ^ uVar13) +
             0xca62c1d6;
    uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar1 = uVar28 ^ uVar12 ^ uVar20 ^ uVar25;
    uVar28 = uVar1 >> 0x1f | uVar1 * 2;
    uVar13 = uVar28 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar14 ^ uVar11 ^ uVar29) +
             0xca62c1d6;
    uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
    uVar1 = uVar9 ^ uVar15 ^ uVar21 ^ uVar26;
    uVar8 = uVar1 >> 0x1f | uVar1 * 2;
    uVar29 = uVar8 + uVar29 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar10 ^ uVar14 ^ uVar11) +
             0xca62c1d6;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar1 = uVar12 ^ uVar16 ^ uVar22 ^ uVar27;
    uVar9 = uVar1 >> 0x1f | uVar1 * 2;
    uVar11 = uVar9 + uVar11 + (uVar29 >> 0x1b | uVar29 * 0x20) + (uVar13 ^ uVar10 ^ uVar14) +
             0xca62c1d6;
    uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar23 ^ uVar28;
    uVar1 = uVar1 >> 0x1f | uVar1 * 2;
    uVar13 = uVar1 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) + (uVar29 ^ uVar12 ^ uVar10) +
             0xca62c1d6;
    uVar14 = uVar29 >> 2 | uVar29 * 0x40000000;
    uVar8 = uVar16 ^ uVar18 ^ uVar24 ^ uVar8;
    uVar8 = uVar8 >> 0x1f | uVar8 * 2;
    uVar10 = uVar8 + uVar10 + (uVar13 >> 0x1b | uVar13 * 0x20) + (uVar11 ^ uVar14 ^ uVar12) +
             0xca62c1d6;
    uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
    uVar9 = uVar17 ^ uVar19 ^ uVar25 ^ uVar9;
    uVar9 = uVar9 >> 0x1f | uVar9 * 2;
    uVar12 = uVar9 + uVar12 + (uVar10 >> 0x1b | uVar10 * 0x20) + (uVar13 ^ uVar11 ^ uVar14) +
             0xca62c1d6;
    uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar1;
    uVar1 = (uVar1 >> 0x1f | uVar1 * 2) + uVar14 + (uVar12 >> 0x1b | uVar12 * 0x20) +
            (uVar10 ^ uVar13 ^ uVar11) + 0xca62c1d6;
    uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
    uVar8 = uVar19 ^ uVar21 ^ uVar27 ^ uVar8;
    uVar8 = (uVar8 >> 0x1f | uVar8 * 2) + uVar11 + (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar12 ^ uVar10 ^ uVar13) + 0xca62c1d6;
    uVar11 = uVar12 >> 2 | uVar12 * 0x40000000;
    uVar9 = uVar20 ^ uVar22 ^ uVar28 ^ uVar9;
    *in_stack_00002724 =
         *in_stack_00002724 +
         (uVar9 >> 0x1f | uVar9 * 2) + uVar13 + (uVar8 >> 0x1b | uVar8 * 0x20) +
         (uVar1 ^ uVar11 ^ uVar10) + -0x359d3e2a;
    in_stack_00002724[1] = 0;
    in_stack_00002724[2] = in_stack_00002724[2] + uVar8;
    in_stack_00002724[3] = 0;
    in_stack_00002724[4] = in_stack_00002724[4] + (uVar1 >> 2 | uVar1 * 0x40000000);
    in_stack_00002724[5] = 0;
    in_stack_00002724[6] = in_stack_00002724[6] + uVar11;
    in_stack_00002724[7] = 0;
    in_stack_00002724[8] = in_stack_00002724[8] + uVar10;
    in_stack_00002724[9] = 0;
    in_stack_00002720 = in_stack_00002720 + -0x40;
    if (in_stack_00002720 < 1) break;
    uVar8 = *in_stack_00002724;
    uVar18 = in_stack_00002724[1];
    uVar9 = in_stack_00002724[2];
    uVar10 = in_stack_00002724[4];
    uVar19 = in_stack_00002724[5];
    uVar11 = in_stack_00002724[6];
    uVar20 = in_stack_00002724[7];
    puVar44 = unaff_r6 + 0x20;
    uVar16 = *puVar44 + in_stack_00002724[8];
    uVar12 = uVar8 >> 0x1b | uVar8 << 5;
    uVar13 = uVar16 + uVar12;
    uVar1 = (uVar10 ^ uVar11) & uVar9 ^ uVar11;
    uVar14 = uVar13 + uVar1;
    uVar15 = uVar14 + 0x5a827999;
    uVar12 = unaff_r6[0x21] + in_stack_00002724[9] + (uint)CARRY4(*puVar44,in_stack_00002724[8]) +
             (uVar18 << 5 | uVar8 >> 0x1b) + (uint)CARRY4(uVar16,uVar12) +
             (uVar20 ^ in_stack_00002724[3] & (uVar20 ^ uVar19)) + (uint)CARRY4(uVar13,uVar1) +
             (uint)(0xa57d8666 < uVar14);
    uVar22 = in_stack_00002724[3] << 0x1e | uVar9 >> 2;
    uVar9 = uVar9 >> 2 | uVar9 << 0x1e;
    uVar21 = unaff_r6[0x22] + uVar11;
    uVar13 = uVar15 >> 0x1b | uVar15 * 0x20;
    uVar14 = uVar21 + uVar13;
    uVar1 = (uVar9 ^ uVar10) & uVar8 ^ uVar10;
    uVar16 = uVar14 + uVar1;
    uVar17 = uVar16 + 0x5a827999;
    uVar11 = unaff_r6[0x23] + uVar20 + CARRY4(unaff_r6[0x22],uVar11) +
             (uVar12 * 0x20 | uVar15 >> 0x1b) + (uint)CARRY4(uVar21,uVar13) +
             (uVar19 ^ uVar18 & (uVar19 ^ uVar22)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar16);
    uVar21 = uVar18 << 0x1e | uVar8 >> 2;
    uVar8 = uVar8 >> 2 | uVar8 << 0x1e;
    uVar20 = unaff_r6[0x24] + uVar10;
    uVar13 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar14 = uVar20 + uVar13;
    uVar1 = (uVar8 ^ uVar9) & uVar15 ^ uVar9;
    uVar16 = uVar14 + uVar1;
    uVar18 = uVar16 + 0x5a827999;
    uVar10 = unaff_r6[0x25] + uVar19 + CARRY4(unaff_r6[0x24],uVar10) +
             (uVar11 * 0x20 | uVar17 >> 0x1b) + (uint)CARRY4(uVar20,uVar13) +
             (uVar22 ^ uVar12 & (uVar22 ^ uVar21)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar16);
    uVar20 = uVar12 * 0x40000000 | uVar15 >> 2;
    uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
    uVar19 = unaff_r6[0x26] + uVar9;
    uVar13 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar12 ^ uVar8) & uVar17 ^ uVar8;
    uVar15 = uVar14 + uVar1;
    uVar16 = uVar15 + 0x5a827999;
    uVar9 = unaff_r6[0x27] + uVar22 + CARRY4(unaff_r6[0x26],uVar9) +
            (uVar10 * 0x20 | uVar18 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
            (uVar21 ^ uVar11 & (uVar21 ^ uVar20)) + (uint)CARRY4(uVar14,uVar1) +
            (uint)(0xa57d8666 < uVar15);
    uVar22 = uVar11 * 0x40000000 | uVar17 >> 2;
    uVar11 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar19 = unaff_r6[0x28] + uVar8;
    uVar13 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar11 ^ uVar12) & uVar18 ^ uVar12;
    uVar15 = uVar14 + uVar1;
    uVar17 = uVar15 + 0x5a827999;
    uVar8 = unaff_r6[0x29] + uVar21 + CARRY4(unaff_r6[0x28],uVar8) + (uVar9 * 0x20 | uVar16 >> 0x1b)
            + (uint)CARRY4(uVar19,uVar13) + (uVar20 ^ uVar10 & (uVar20 ^ uVar22)) +
            (uint)CARRY4(uVar14,uVar1) + (uint)(0xa57d8666 < uVar15);
    uVar21 = uVar10 * 0x40000000 | uVar18 >> 2;
    uVar10 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar19 = unaff_r6[0x2a] + uVar12;
    uVar13 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar10 ^ uVar11) & uVar16 ^ uVar11;
    uVar15 = uVar14 + uVar1;
    uVar18 = uVar15 + 0x5a827999;
    uVar12 = unaff_r6[0x2b] + uVar20 + CARRY4(unaff_r6[0x2a],uVar12) +
             (uVar8 * 0x20 | uVar17 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar22 ^ uVar9 & (uVar22 ^ uVar21)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar20 = uVar9 * 0x40000000 | uVar16 >> 2;
    uVar9 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar19 = unaff_r6[0x2c] + uVar11;
    uVar13 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar9 ^ uVar10) & uVar17 ^ uVar10;
    uVar15 = uVar14 + uVar1;
    uVar16 = uVar15 + 0x5a827999;
    uVar11 = unaff_r6[0x2d] + uVar22 + CARRY4(unaff_r6[0x2c],uVar11) +
             (uVar12 * 0x20 | uVar18 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar21 ^ uVar8 & (uVar21 ^ uVar20)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar22 = uVar8 * 0x40000000 | uVar17 >> 2;
    uVar8 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar19 = unaff_r6[0x2e] + uVar10;
    uVar13 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar8 ^ uVar9) & uVar18 ^ uVar9;
    uVar15 = uVar14 + uVar1;
    uVar17 = uVar15 + 0x5a827999;
    uVar10 = unaff_r6[0x2f] + uVar21 + CARRY4(unaff_r6[0x2e],uVar10) +
             (uVar11 * 0x20 | uVar16 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar20 ^ uVar12 & (uVar20 ^ uVar22)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar21 = uVar12 * 0x40000000 | uVar18 >> 2;
    uVar12 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar19 = unaff_r6[0x30] + uVar9;
    uVar13 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar12 ^ uVar8) & uVar16 ^ uVar8;
    uVar15 = uVar14 + uVar1;
    uVar18 = uVar15 + 0x5a827999;
    uVar9 = unaff_r6[0x31] + uVar20 + CARRY4(unaff_r6[0x30],uVar9) +
            (uVar10 * 0x20 | uVar17 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
            (uVar22 ^ uVar11 & (uVar22 ^ uVar21)) + (uint)CARRY4(uVar14,uVar1) +
            (uint)(0xa57d8666 < uVar15);
    uVar20 = uVar11 * 0x40000000 | uVar16 >> 2;
    uVar11 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar19 = unaff_r6[0x32] + uVar8;
    uVar13 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar11 ^ uVar12) & uVar17 ^ uVar12;
    uVar15 = uVar14 + uVar1;
    uVar16 = uVar15 + 0x5a827999;
    uVar8 = unaff_r6[0x33] + uVar22 + CARRY4(unaff_r6[0x32],uVar8) + (uVar9 * 0x20 | uVar18 >> 0x1b)
            + (uint)CARRY4(uVar19,uVar13) + (uVar21 ^ uVar10 & (uVar21 ^ uVar20)) +
            (uint)CARRY4(uVar14,uVar1) + (uint)(0xa57d8666 < uVar15);
    uVar22 = uVar10 * 0x40000000 | uVar17 >> 2;
    uVar10 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar19 = unaff_r6[0x34] + uVar12;
    uVar13 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar10 ^ uVar11) & uVar18 ^ uVar11;
    uVar15 = uVar14 + uVar1;
    uVar17 = uVar15 + 0x5a827999;
    uVar12 = unaff_r6[0x35] + uVar21 + CARRY4(unaff_r6[0x34],uVar12) +
             (uVar8 * 0x20 | uVar16 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar20 ^ uVar9 & (uVar20 ^ uVar22)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar21 = uVar9 * 0x40000000 | uVar18 >> 2;
    uVar9 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar19 = unaff_r6[0x36] + uVar11;
    uVar13 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar9 ^ uVar10) & uVar16 ^ uVar10;
    uVar15 = uVar14 + uVar1;
    uVar18 = uVar15 + 0x5a827999;
    uVar11 = unaff_r6[0x37] + uVar20 + CARRY4(unaff_r6[0x36],uVar11) +
             (uVar12 * 0x20 | uVar17 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar22 ^ uVar8 & (uVar22 ^ uVar21)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar20 = uVar8 * 0x40000000 | uVar16 >> 2;
    uVar8 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar19 = unaff_r6[0x38] + uVar10;
    uVar13 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar8 ^ uVar9) & uVar17 ^ uVar9;
    uVar15 = uVar14 + uVar1;
    uVar16 = uVar15 + 0x5a827999;
    uVar10 = unaff_r6[0x39] + uVar22 + CARRY4(unaff_r6[0x38],uVar10) +
             (uVar11 * 0x20 | uVar18 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar21 ^ uVar12 & (uVar21 ^ uVar20)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar22 = uVar12 * 0x40000000 | uVar17 >> 2;
    uVar12 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar19 = unaff_r6[0x3a] + uVar9;
    uVar13 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar12 ^ uVar8) & uVar18 ^ uVar8;
    uVar15 = uVar14 + uVar1;
    uVar17 = uVar15 + 0x5a827999;
    uVar9 = unaff_r6[0x3b] + uVar21 + CARRY4(unaff_r6[0x3a],uVar9) +
            (uVar10 * 0x20 | uVar16 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
            (uVar20 ^ uVar11 & (uVar20 ^ uVar22)) + (uint)CARRY4(uVar14,uVar1) +
            (uint)(0xa57d8666 < uVar15);
    uVar23 = uVar11 * 0x40000000 | uVar18 >> 2;
    uVar11 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar19 = unaff_r6[0x3c] + uVar8;
    uVar13 = uVar17 >> 0x1b | uVar17 * 0x20;
    uVar14 = uVar19 + uVar13;
    uVar1 = (uVar11 ^ uVar12) & uVar16 ^ uVar12;
    uVar15 = uVar14 + uVar1;
    uVar18 = uVar15 + 0x5a827999;
    uVar13 = unaff_r6[0x3d] + uVar20 + CARRY4(unaff_r6[0x3c],uVar8) +
             (uVar9 * 0x20 | uVar17 >> 0x1b) + (uint)CARRY4(uVar19,uVar13) +
             (uVar22 ^ uVar10 & (uVar22 ^ uVar23)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar24 = uVar10 * 0x40000000 | uVar16 >> 2;
    uVar10 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar19 = unaff_r6[0x3e] + uVar12;
    uVar8 = uVar18 >> 0x1b | uVar18 * 0x20;
    uVar14 = uVar19 + uVar8;
    uVar1 = (uVar10 ^ uVar11) & uVar17 ^ uVar11;
    uVar15 = uVar14 + uVar1;
    uVar16 = uVar15 + 0x5a827999;
    uVar12 = unaff_r6[0x3f] + uVar22 + CARRY4(unaff_r6[0x3e],uVar12) +
             (uVar13 * 0x20 | uVar18 >> 0x1b) + (uint)CARRY4(uVar19,uVar8) +
             (uVar23 ^ uVar9 & (uVar23 ^ uVar24)) + (uint)CARRY4(uVar14,uVar1) +
             (uint)(0xa57d8666 < uVar15);
    uVar26 = uVar9 * 0x40000000 | uVar17 >> 2;
    uVar14 = uVar17 >> 2 | uVar17 * 0x40000000;
    uVar1 = *puVar44 ^ unaff_r6[0x24] ^ unaff_r6[0x30] ^ unaff_r6[0x3a];
    uVar15 = (unaff_r6[0x3b] ^ unaff_r6[0x31] ^ unaff_r6[0x25] ^ unaff_r6[0x21]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar17 = uVar1 >> 0x1f | uVar1 * 2;
    uVar19 = uVar16 >> 0x1b | uVar16 * 0x20;
    uVar1 = uVar19 + uVar11;
    uVar8 = (uVar14 ^ uVar10) & uVar18 ^ uVar10;
    uVar20 = uVar1 + uVar8;
    uVar9 = uVar20 + uVar17;
    uVar21 = uVar9 + 0x5a827999;
    uVar11 = (uVar12 * 0x20 | uVar16 >> 0x1b) + uVar23 + CARRY4(uVar19,uVar11) +
             (uVar24 ^ uVar13 & (uVar24 ^ uVar26)) + (uint)CARRY4(uVar1,uVar8) +
             uVar15 + CARRY4(uVar20,uVar17) + (uint)(0xa57d8666 < uVar9);
    uVar28 = uVar13 * 0x40000000 | uVar18 >> 2;
    uVar13 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar1 = unaff_r6[0x22] ^ unaff_r6[0x26] ^ unaff_r6[0x32] ^ unaff_r6[0x3c];
    uVar18 = (unaff_r6[0x3d] ^ unaff_r6[0x33] ^ unaff_r6[0x27] ^ unaff_r6[0x23]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar19 = uVar1 >> 0x1f | uVar1 * 2;
    uVar20 = uVar21 >> 0x1b | uVar21 * 0x20;
    uVar1 = uVar20 + uVar10;
    uVar8 = (uVar13 ^ uVar14) & uVar16 ^ uVar14;
    uVar22 = uVar1 + uVar8;
    uVar9 = uVar22 + uVar19;
    uVar23 = uVar9 + 0x5a827999;
    uVar10 = (uVar11 * 0x20 | uVar21 >> 0x1b) + uVar24 + CARRY4(uVar20,uVar10) +
             (uVar26 ^ uVar12 & (uVar26 ^ uVar28)) + (uint)CARRY4(uVar1,uVar8) +
             uVar18 + CARRY4(uVar22,uVar19) + (uint)(0xa57d8666 < uVar9);
    uVar30 = uVar12 * 0x40000000 | uVar16 >> 2;
    uVar12 = uVar16 >> 2 | uVar16 * 0x40000000;
    uVar1 = unaff_r6[0x24] ^ unaff_r6[0x28] ^ unaff_r6[0x34] ^ unaff_r6[0x3e];
    uVar16 = (unaff_r6[0x3f] ^ unaff_r6[0x35] ^ unaff_r6[0x29] ^ unaff_r6[0x25]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar20 = uVar1 >> 0x1f | uVar1 * 2;
    uVar22 = uVar23 >> 0x1b | uVar23 * 0x20;
    uVar1 = uVar22 + uVar14;
    uVar8 = (uVar12 ^ uVar13) & uVar21 ^ uVar13;
    uVar24 = uVar1 + uVar8;
    uVar9 = uVar24 + uVar20;
    uVar25 = uVar9 + 0x5a827999;
    uVar14 = (uVar10 * 0x20 | uVar23 >> 0x1b) + uVar26 + CARRY4(uVar22,uVar14) +
             (uVar28 ^ uVar11 & (uVar28 ^ uVar30)) + (uint)CARRY4(uVar1,uVar8) +
             uVar16 + CARRY4(uVar24,uVar20) + (uint)(0xa57d8666 < uVar9);
    uVar31 = uVar11 * 0x40000000 | uVar21 >> 2;
    uVar11 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar1 = unaff_r6[0x26] ^ unaff_r6[0x2a] ^ unaff_r6[0x36] ^ uVar17;
    uVar21 = (uVar15 ^ unaff_r6[0x37] ^ unaff_r6[0x2b] ^ unaff_r6[0x27]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar22 = uVar1 >> 0x1f | uVar1 * 2;
    uVar24 = uVar25 >> 0x1b | uVar25 * 0x20;
    uVar1 = uVar24 + uVar13;
    uVar8 = (uVar11 ^ uVar12) & uVar23 ^ uVar12;
    uVar26 = uVar1 + uVar8;
    uVar9 = uVar26 + uVar22;
    uVar27 = uVar9 + 0x5a827999;
    uVar13 = (uVar14 * 0x20 | uVar25 >> 0x1b) + uVar28 + CARRY4(uVar24,uVar13) +
             (uVar30 ^ uVar10 & (uVar30 ^ uVar31)) + (uint)CARRY4(uVar1,uVar8) +
             uVar21 + CARRY4(uVar26,uVar22) + (uint)(0xa57d8666 < uVar9);
    uVar32 = uVar10 * 0x40000000 | uVar23 >> 2;
    uVar10 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar1 = unaff_r6[0x28] ^ unaff_r6[0x2c] ^ unaff_r6[0x38] ^ uVar19;
    uVar23 = (uVar18 ^ unaff_r6[0x39] ^ unaff_r6[0x2d] ^ unaff_r6[0x29]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar24 = uVar1 >> 0x1f | uVar1 * 2;
    uVar26 = uVar27 >> 0x1b | uVar27 * 0x20;
    uVar1 = uVar26 + uVar12;
    uVar8 = uVar25 ^ uVar10 ^ uVar11;
    uVar28 = uVar1 + uVar8;
    uVar9 = uVar28 + uVar24;
    uVar29 = uVar9 + 0x6ed9eba1;
    uVar12 = (uVar13 * 0x20 | uVar27 >> 0x1b) + uVar30 + CARRY4(uVar26,uVar12) +
             (uVar31 ^ uVar32 ^ uVar14) + (uint)CARRY4(uVar1,uVar8) + uVar23 + CARRY4(uVar28,uVar24)
             + (uint)(0x9126145e < uVar9);
    uVar33 = uVar14 * 0x40000000 | uVar25 >> 2;
    uVar14 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar1 = unaff_r6[0x2a] ^ unaff_r6[0x2e] ^ unaff_r6[0x3a] ^ uVar20;
    uVar25 = (uVar16 ^ unaff_r6[0x3b] ^ unaff_r6[0x2f] ^ unaff_r6[0x2b]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar26 = uVar1 >> 0x1f | uVar1 * 2;
    uVar28 = uVar29 >> 0x1b | uVar29 * 0x20;
    uVar1 = uVar28 + uVar11;
    uVar8 = uVar27 ^ uVar14 ^ uVar10;
    uVar30 = uVar1 + uVar8;
    uVar9 = uVar30 + uVar26;
    uVar5 = uVar9 + 0x6ed9eba1;
    uVar11 = (uVar12 * 0x20 | uVar29 >> 0x1b) + uVar31 + CARRY4(uVar28,uVar11) +
             (uVar32 ^ uVar33 ^ uVar13) + (uint)CARRY4(uVar1,uVar8) + uVar25 + CARRY4(uVar30,uVar26)
             + (uint)(0x9126145e < uVar9);
    uVar34 = uVar13 * 0x40000000 | uVar27 >> 2;
    uVar13 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar1 = unaff_r6[0x2c] ^ unaff_r6[0x30] ^ unaff_r6[0x3c] ^ uVar22;
    uVar27 = (uVar21 ^ unaff_r6[0x3d] ^ unaff_r6[0x31] ^ unaff_r6[0x2d]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar28 = uVar1 >> 0x1f | uVar1 * 2;
    uVar30 = uVar5 >> 0x1b | uVar5 * 0x20;
    uVar1 = uVar30 + uVar10;
    uVar8 = uVar29 ^ uVar13 ^ uVar14;
    uVar31 = uVar1 + uVar8;
    uVar9 = uVar31 + uVar28;
    uVar6 = uVar9 + 0x6ed9eba1;
    uVar10 = (uVar11 * 0x20 | uVar5 >> 0x1b) + uVar32 + CARRY4(uVar30,uVar10) +
             (uVar33 ^ uVar34 ^ uVar12) + (uint)CARRY4(uVar1,uVar8) + uVar27 + CARRY4(uVar31,uVar28)
             + (uint)(0x9126145e < uVar9);
    uVar35 = uVar12 * 0x40000000 | uVar29 >> 2;
    uVar12 = uVar29 >> 2 | uVar29 * 0x40000000;
    uVar1 = unaff_r6[0x2e] ^ unaff_r6[0x32] ^ unaff_r6[0x3e] ^ uVar24;
    uVar29 = (uVar23 ^ unaff_r6[0x3f] ^ unaff_r6[0x33] ^ unaff_r6[0x2f]) * 2 +
             (uint)CARRY4(uVar1,uVar1);
    uVar30 = uVar1 >> 0x1f | uVar1 * 2;
    uVar31 = uVar6 >> 0x1b | uVar6 * 0x20;
    uVar1 = uVar31 + uVar14;
    uVar8 = uVar5 ^ uVar12 ^ uVar13;
    uVar32 = uVar1 + uVar8;
    uVar9 = uVar32 + uVar30;
    uVar7 = uVar9 + 0x6ed9eba1;
    uVar14 = (uVar10 * 0x20 | uVar6 >> 0x1b) + uVar33 + CARRY4(uVar31,uVar14) +
             (uVar34 ^ uVar35 ^ uVar11) + (uint)CARRY4(uVar1,uVar8) + uVar29 + CARRY4(uVar32,uVar30)
             + (uint)(0x9126145e < uVar9);
    uVar36 = uVar11 * 0x40000000 | uVar5 >> 2;
    uVar11 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar1 = unaff_r6[0x30] ^ unaff_r6[0x34] ^ uVar17 ^ uVar26;
    uVar5 = (uVar25 ^ uVar15 ^ unaff_r6[0x35] ^ unaff_r6[0x31]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002768 = uVar1 >> 0x1f | uVar1 * 2;
    uVar31 = uVar7 >> 0x1b | uVar7 * 0x20;
    uVar1 = uVar31 + uVar13;
    uVar8 = uVar6 ^ uVar11 ^ uVar12;
    uVar32 = uVar1 + uVar8;
    uVar9 = uVar32 + in_stack_00002768;
    uVar33 = uVar9 + 0x6ed9eba1;
    uVar13 = (uVar14 * 0x20 | uVar7 >> 0x1b) + uVar34 + CARRY4(uVar31,uVar13) +
             (uVar35 ^ uVar36 ^ uVar10) + (uint)CARRY4(uVar1,uVar8) +
             uVar5 + CARRY4(uVar32,in_stack_00002768) + (uint)(0x9126145e < uVar9);
    uVar37 = uVar10 * 0x40000000 | uVar6 >> 2;
    uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar1 = unaff_r6[0x32] ^ unaff_r6[0x36] ^ uVar19 ^ uVar28;
    uVar31 = (uVar27 ^ uVar18 ^ unaff_r6[0x37] ^ unaff_r6[0x33]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002770 = uVar1 >> 0x1f | uVar1 * 2;
    uVar6 = uVar33 >> 0x1b | uVar33 * 0x20;
    uVar1 = uVar6 + uVar12;
    uVar8 = uVar7 ^ uVar10 ^ uVar11;
    uVar32 = uVar1 + uVar8;
    uVar9 = uVar32 + in_stack_00002770;
    uVar34 = uVar9 + 0x6ed9eba1;
    uVar12 = (uVar13 * 0x20 | uVar33 >> 0x1b) + uVar35 + CARRY4(uVar6,uVar12) +
             (uVar36 ^ uVar37 ^ uVar14) + (uint)CARRY4(uVar1,uVar8) +
             uVar31 + CARRY4(uVar32,in_stack_00002770) + (uint)(0x9126145e < uVar9);
    uVar38 = uVar14 * 0x40000000 | uVar7 >> 2;
    uVar14 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar1 = unaff_r6[0x34] ^ unaff_r6[0x38] ^ uVar20 ^ uVar30;
    uVar6 = (uVar29 ^ uVar16 ^ unaff_r6[0x39] ^ unaff_r6[0x35]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002778 = uVar1 >> 0x1f | uVar1 * 2;
    uVar32 = uVar34 >> 0x1b | uVar34 * 0x20;
    uVar1 = uVar32 + uVar11;
    uVar8 = uVar33 ^ uVar14 ^ uVar10;
    uVar7 = uVar1 + uVar8;
    uVar9 = uVar7 + in_stack_00002778;
    uVar35 = uVar9 + 0x6ed9eba1;
    uVar11 = (uVar12 * 0x20 | uVar34 >> 0x1b) + uVar36 + CARRY4(uVar32,uVar11) +
             (uVar37 ^ uVar38 ^ uVar13) + (uint)CARRY4(uVar1,uVar8) +
             uVar6 + CARRY4(uVar7,in_stack_00002778) + (uint)(0x9126145e < uVar9);
    uVar39 = uVar13 * 0x40000000 | uVar33 >> 2;
    uVar13 = uVar33 >> 2 | uVar33 * 0x40000000;
    uVar1 = unaff_r6[0x36] ^ unaff_r6[0x3a] ^ uVar22 ^ in_stack_00002768;
    uVar32 = (uVar5 ^ uVar21 ^ unaff_r6[0x3b] ^ unaff_r6[0x37]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002780 = uVar1 >> 0x1f | uVar1 * 2;
    uVar7 = uVar35 >> 0x1b | uVar35 * 0x20;
    uVar1 = uVar7 + uVar10;
    uVar8 = uVar34 ^ uVar13 ^ uVar14;
    uVar33 = uVar1 + uVar8;
    uVar9 = uVar33 + in_stack_00002780;
    uVar36 = uVar9 + 0x6ed9eba1;
    uVar10 = (uVar11 * 0x20 | uVar35 >> 0x1b) + uVar37 + CARRY4(uVar7,uVar10) +
             (uVar38 ^ uVar39 ^ uVar12) + (uint)CARRY4(uVar1,uVar8) +
             uVar32 + CARRY4(uVar33,in_stack_00002780) + (uint)(0x9126145e < uVar9);
    uVar40 = uVar12 * 0x40000000 | uVar34 >> 2;
    uVar12 = uVar34 >> 2 | uVar34 * 0x40000000;
    uVar1 = unaff_r6[0x38] ^ unaff_r6[0x3c] ^ uVar24 ^ in_stack_00002770;
    uVar7 = (uVar31 ^ uVar23 ^ unaff_r6[0x3d] ^ unaff_r6[0x39]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002788 = uVar1 >> 0x1f | uVar1 * 2;
    uVar33 = uVar36 >> 0x1b | uVar36 * 0x20;
    uVar1 = uVar33 + uVar14;
    uVar8 = uVar35 ^ uVar12 ^ uVar13;
    uVar34 = uVar1 + uVar8;
    uVar9 = uVar34 + in_stack_00002788;
    uVar37 = uVar9 + 0x6ed9eba1;
    uVar14 = (uVar10 * 0x20 | uVar36 >> 0x1b) + uVar38 + CARRY4(uVar33,uVar14) +
             (uVar39 ^ uVar40 ^ uVar11) + (uint)CARRY4(uVar1,uVar8) +
             uVar7 + CARRY4(uVar34,in_stack_00002788) + (uint)(0x9126145e < uVar9);
    uVar41 = uVar11 * 0x40000000 | uVar35 >> 2;
    uVar11 = uVar35 >> 2 | uVar35 * 0x40000000;
    uVar1 = unaff_r6[0x3a] ^ unaff_r6[0x3e] ^ uVar26 ^ in_stack_00002778;
    uVar33 = (uVar6 ^ uVar25 ^ unaff_r6[0x3f] ^ unaff_r6[0x3b]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002790 = uVar1 >> 0x1f | uVar1 * 2;
    uVar34 = uVar37 >> 0x1b | uVar37 * 0x20;
    uVar1 = uVar34 + uVar13;
    uVar8 = uVar36 ^ uVar11 ^ uVar12;
    uVar35 = uVar1 + uVar8;
    uVar9 = uVar35 + in_stack_00002790;
    uVar38 = uVar9 + 0x6ed9eba1;
    uVar13 = (uVar14 * 0x20 | uVar37 >> 0x1b) + uVar39 + CARRY4(uVar34,uVar13) +
             (uVar40 ^ uVar41 ^ uVar10) + (uint)CARRY4(uVar1,uVar8) +
             uVar33 + CARRY4(uVar35,in_stack_00002790) + (uint)(0x9126145e < uVar9);
    uVar42 = uVar10 * 0x40000000 | uVar36 >> 2;
    uVar10 = uVar36 >> 2 | uVar36 * 0x40000000;
    uVar1 = unaff_r6[0x3c] ^ uVar17 ^ uVar28 ^ in_stack_00002780;
    uVar34 = (uVar32 ^ uVar27 ^ uVar15 ^ unaff_r6[0x3d]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002798 = uVar1 >> 0x1f | uVar1 * 2;
    uVar35 = uVar38 >> 0x1b | uVar38 * 0x20;
    uVar1 = uVar35 + uVar12;
    uVar8 = uVar37 ^ uVar10 ^ uVar11;
    uVar36 = uVar1 + uVar8;
    uVar9 = uVar36 + in_stack_00002798;
    uVar39 = uVar9 + 0x6ed9eba1;
    uVar12 = (uVar13 * 0x20 | uVar38 >> 0x1b) + uVar40 + CARRY4(uVar35,uVar12) +
             (uVar41 ^ uVar42 ^ uVar14) + (uint)CARRY4(uVar1,uVar8) +
             uVar34 + CARRY4(uVar36,in_stack_00002798) + (uint)(0x9126145e < uVar9);
    uVar43 = uVar14 * 0x40000000 | uVar37 >> 2;
    uVar14 = uVar37 >> 2 | uVar37 * 0x40000000;
    uVar1 = unaff_r6[0x3e] ^ uVar19 ^ uVar30 ^ in_stack_00002788;
    uVar35 = (uVar7 ^ uVar29 ^ uVar18 ^ unaff_r6[0x3f]) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_000027a0 = uVar1 >> 0x1f | uVar1 * 2;
    uVar36 = uVar39 >> 0x1b | uVar39 * 0x20;
    uVar1 = uVar36 + uVar11;
    uVar8 = uVar38 ^ uVar14 ^ uVar10;
    uVar37 = uVar1 + uVar8;
    uVar9 = uVar37 + in_stack_000027a0;
    uVar40 = uVar9 + 0x6ed9eba1;
    uVar11 = (uVar12 * 0x20 | uVar39 >> 0x1b) + uVar41 + CARRY4(uVar36,uVar11) +
             (uVar42 ^ uVar43 ^ uVar13) + (uint)CARRY4(uVar1,uVar8) +
             uVar35 + CARRY4(uVar37,in_stack_000027a0) + (uint)(0x9126145e < uVar9);
    uVar41 = uVar13 * 0x40000000 | uVar38 >> 2;
    uVar13 = uVar38 >> 2 | uVar38 * 0x40000000;
    uVar1 = uVar17 ^ uVar20 ^ in_stack_00002768 ^ in_stack_00002790;
    uVar15 = (uVar33 ^ uVar5 ^ uVar16 ^ uVar15) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002728 = uVar1 >> 0x1f | uVar1 * 2;
    uVar17 = uVar40 >> 0x1b | uVar40 * 0x20;
    uVar1 = uVar17 + uVar10;
    uVar8 = uVar39 ^ uVar13 ^ uVar14;
    uVar36 = uVar1 + uVar8;
    uVar9 = uVar36 + in_stack_00002728;
    uVar37 = uVar9 + 0x6ed9eba1;
    uVar10 = (uVar11 * 0x20 | uVar40 >> 0x1b) + uVar42 + CARRY4(uVar17,uVar10) +
             (uVar43 ^ uVar41 ^ uVar12) + (uint)CARRY4(uVar1,uVar8) +
             uVar15 + CARRY4(uVar36,in_stack_00002728) + (uint)(0x9126145e < uVar9);
    uVar38 = uVar12 * 0x40000000 | uVar39 >> 2;
    uVar12 = uVar39 >> 2 | uVar39 * 0x40000000;
    uVar1 = uVar19 ^ uVar22 ^ in_stack_00002770 ^ in_stack_00002798;
    uVar17 = (uVar34 ^ uVar31 ^ uVar21 ^ uVar18) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002730 = uVar1 >> 0x1f | uVar1 * 2;
    uVar18 = uVar37 >> 0x1b | uVar37 * 0x20;
    uVar1 = uVar18 + uVar14;
    uVar8 = uVar40 ^ uVar12 ^ uVar13;
    uVar19 = uVar1 + uVar8;
    uVar9 = uVar19 + in_stack_00002730;
    uVar36 = uVar9 + 0x6ed9eba1;
    uVar14 = (uVar10 * 0x20 | uVar37 >> 0x1b) + uVar43 + CARRY4(uVar18,uVar14) +
             (uVar41 ^ uVar38 ^ uVar11) + (uint)CARRY4(uVar1,uVar8) +
             uVar17 + CARRY4(uVar19,in_stack_00002730) + (uint)(0x9126145e < uVar9);
    uVar39 = uVar11 * 0x40000000 | uVar40 >> 2;
    uVar11 = uVar40 >> 2 | uVar40 * 0x40000000;
    uVar1 = uVar20 ^ uVar24 ^ in_stack_00002778 ^ in_stack_000027a0;
    uVar16 = (uVar35 ^ uVar6 ^ uVar23 ^ uVar16) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002738 = uVar1 >> 0x1f | uVar1 * 2;
    uVar18 = uVar36 >> 0x1b | uVar36 * 0x20;
    uVar1 = uVar18 + uVar13;
    uVar8 = uVar37 ^ uVar11 ^ uVar12;
    uVar19 = uVar1 + uVar8;
    uVar9 = uVar19 + in_stack_00002738;
    uVar20 = uVar9 + 0x6ed9eba1;
    uVar13 = (uVar14 * 0x20 | uVar36 >> 0x1b) + uVar41 + CARRY4(uVar18,uVar13) +
             (uVar38 ^ uVar39 ^ uVar10) + (uint)CARRY4(uVar1,uVar8) +
             uVar16 + CARRY4(uVar19,in_stack_00002738) + (uint)(0x9126145e < uVar9);
    uVar6 = uVar10 * 0x40000000 | uVar37 >> 2;
    uVar18 = uVar37 >> 2 | uVar37 * 0x40000000;
    uVar1 = uVar22 ^ uVar26 ^ in_stack_00002780 ^ in_stack_00002728;
    uVar15 = (uVar15 ^ uVar32 ^ uVar25 ^ uVar21) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002740 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar20 >> 0x1b | uVar20 * 0x20;
    uVar1 = uVar10 + uVar12;
    uVar8 = uVar36 ^ uVar18 ^ uVar11;
    uVar19 = uVar1 + uVar8;
    uVar9 = uVar19 + in_stack_00002740;
    uVar21 = uVar9 + 0x6ed9eba1;
    uVar12 = (uVar13 * 0x20 | uVar20 >> 0x1b) + uVar38 + CARRY4(uVar10,uVar12) +
             (uVar39 ^ uVar6 ^ uVar14) + (uint)CARRY4(uVar1,uVar8) +
             uVar15 + CARRY4(uVar19,in_stack_00002740) + (uint)(0x9126145e < uVar9);
    uVar32 = uVar14 * 0x40000000 | uVar36 >> 2;
    uVar19 = uVar36 >> 2 | uVar36 * 0x40000000;
    uVar1 = uVar24 ^ uVar28 ^ in_stack_00002788 ^ in_stack_00002730;
    uVar17 = (uVar17 ^ uVar7 ^ uVar27 ^ uVar23) * 2 + (uint)CARRY4(uVar1,uVar1);
    in_stack_00002748 = uVar1 >> 0x1f | uVar1 * 2;
    uVar10 = uVar21 >> 0x1b | uVar21 * 0x20;
    uVar1 = uVar10 + uVar11;
    uVar8 = uVar20 ^ uVar19 ^ uVar18;
    uVar14 = uVar1 + uVar8;
    uVar9 = uVar14 + in_stack_00002748;
    uVar22 = uVar9 + 0x6ed9eba1;
    uVar23 = (uVar12 * 0x20 | uVar21 >> 0x1b) + uVar39 + CARRY4(uVar10,uVar11) +
             (uVar6 ^ uVar32 ^ uVar13) + (uint)CARRY4(uVar1,uVar8) +
             uVar17 + CARRY4(uVar14,in_stack_00002748) + (uint)(0x9126145e < uVar9);
    uVar7 = uVar13 * 0x40000000 | uVar20 >> 2;
    uVar20 = uVar20 >> 2 | uVar20 * 0x40000000;
    uVar1 = uVar26 ^ uVar30 ^ in_stack_00002790 ^ in_stack_00002738;
    in_stack_00002750 = uVar1 >> 0x1f | uVar1 * 2;
    uVar11 = uVar22 >> 0x1b | uVar22 * 0x20;
    uVar8 = uVar11 + uVar18;
    uVar9 = uVar21 ^ uVar20 ^ uVar19;
    uVar13 = uVar8 + uVar9;
    uVar10 = uVar13 + in_stack_00002750;
    in_stack_000027b0 = uVar10 + 0x6ed9eba1;
    uVar16 = (uVar23 * 0x20 | uVar22 >> 0x1b) + uVar6 + CARRY4(uVar11,uVar18) +
             (uVar32 ^ uVar7 ^ uVar12) + (uint)CARRY4(uVar8,uVar9) +
             (uVar16 ^ uVar33 ^ uVar29 ^ uVar25) * 2 + (uint)CARRY4(uVar1,uVar1) +
             (uint)CARRY4(uVar13,in_stack_00002750) + (uint)(0x9126145e < uVar10);
    uVar26 = uVar12 * 0x40000000 | uVar21 >> 2;
    in_stack_000027d0 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar1 = uVar28 ^ in_stack_00002768 ^ in_stack_00002798 ^ in_stack_00002740;
    in_stack_00002758 = uVar1 >> 0x1f | uVar1 * 2;
    uVar18 = in_stack_000027b0 >> 0x1b | in_stack_000027b0 * 0x20;
    uVar8 = uVar18 + uVar19;
    uVar9 = uVar22 ^ in_stack_000027d0 ^ uVar20;
    uVar21 = uVar8 + uVar9;
    uVar10 = uVar21 + in_stack_00002758;
    in_stack_000027b8 = uVar10 + 0x6ed9eba1;
    in_stack_000027a8 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar11 = uVar30 ^ in_stack_00002770 ^ in_stack_000027a0 ^ in_stack_00002748;
    in_stack_00002760 = uVar11 >> 0x1f | uVar11 * 2;
    uVar24 = in_stack_000027b8 >> 0x1b | in_stack_000027b8 * 0x20;
    uVar12 = uVar24 + uVar20;
    uVar13 = in_stack_000027b0 ^ in_stack_000027a8 ^ in_stack_000027d0;
    uVar25 = uVar12 + uVar13;
    uVar14 = uVar25 + in_stack_00002760;
    in_stack_000020d0 = uVar14 + 0x6ed9eba1;
    param_4 = (((uVar16 * 0x20 | in_stack_000027b0 >> 0x1b) + uVar32 + CARRY4(uVar18,uVar19) +
                (uVar7 ^ uVar26 ^ uVar23) + (uint)CARRY4(uVar8,uVar9) +
                (uVar15 ^ uVar34 ^ uVar5 ^ uVar27) * 2 + (uint)CARRY4(uVar1,uVar1) +
                (uint)CARRY4(uVar21,in_stack_00002758) + (uint)(0x9126145e < uVar10)) * 0x20 |
              in_stack_000027b8 >> 0x1b) + uVar7 + CARRY4(uVar24,uVar20) +
              (uVar26 ^ (uVar23 * 0x40000000 | uVar22 >> 2) ^ uVar16) + (uint)CARRY4(uVar12,uVar13)
              + (uVar17 ^ uVar35 ^ uVar31 ^ uVar29) * 2 + (uint)CARRY4(uVar11,uVar11) +
                (uint)CARRY4(uVar25,in_stack_00002760) + (uint)(0x9126145e < uVar14);
    param_3 = (int *)&stack0x000020d4;
    unaff_r6 = puVar44;
  }
  return;
}


