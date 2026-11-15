// alipay_dev_get_productType @ 0xc4f0662  (thumb)

void alipay_dev_get_productType
               (undefined4 param_1,undefined4 param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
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
  uint unaff_r4;
  uint *unaff_r6;
  uint *puVar44;
  int in_stack_00002720;
  uint *in_stack_00002724;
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
  uint in_stack_000027c0;
  uint in_stack_000027c8;
  uint in_stack_000027d0;
  
  while( true ) {
    *(uint *)(param_3 + 0x28) = param_4;
    *(uint *)(param_3 + 0x2c) = unaff_r4;
    uVar21 = in_stack_000027a8 >> 0x1f | in_stack_000027a8 * 2;
    iVar1 = (in_stack_000027d0 >> 0x1b | in_stack_000027d0 << 5) + in_stack_000027b0 +
            (in_stack_000027c8 & in_stack_000027c0 |
            (in_stack_000027c8 | in_stack_000027c0) & in_stack_000027b8) + uVar21;
    uVar22 = iVar1 + 0x8f1bbcdc;
    uVar23 = in_stack_000027c8 >> 2 | in_stack_000027c8 << 0x1e;
    uVar2 = in_stack_00002730 ^ in_stack_00002740 ^ in_stack_00002770 ^ in_stack_00002798;
    uVar24 = uVar2 >> 0x1f | uVar2 * 2;
    iVar3 = (uVar22 >> 0x1b | uVar22 * 0x20) + in_stack_000027b8 +
            (in_stack_000027d0 & uVar23 | (in_stack_000027d0 | uVar23) & in_stack_000027c0) + uVar24
    ;
    uVar25 = iVar3 + 0x8f1bbcdc;
    uVar26 = in_stack_000027d0 >> 2 | in_stack_000027d0 << 0x1e;
    uVar2 = in_stack_00002738 ^ in_stack_00002748 ^ in_stack_00002778 ^ in_stack_000027a0;
    uVar27 = uVar2 >> 0x1f | uVar2 * 2;
    iVar4 = (uVar25 >> 0x1b | uVar25 * 0x20) + in_stack_000027c0 +
            (uVar22 & uVar26 | (uVar22 | uVar26) & uVar23) + uVar27;
    uVar28 = iVar4 + 0x8f1bbcdc;
    uVar22 = uVar22 >> 2 | iVar1 * 0x40000000;
    uVar2 = in_stack_00002740 ^ in_stack_00002750 ^ in_stack_00002780 ^ uVar21;
    uVar29 = uVar2 >> 0x1f | uVar2 * 2;
    iVar1 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar23 +
            (uVar25 & uVar22 | (uVar25 | uVar22) & uVar26) + uVar29;
    uVar23 = iVar1 + 0x8f1bbcdc;
    uVar25 = uVar25 >> 2 | iVar3 * 0x40000000;
    uVar2 = in_stack_00002748 ^ in_stack_00002758 ^ in_stack_00002788 ^ uVar24;
    uVar30 = uVar2 >> 0x1f | uVar2 * 2;
    iVar3 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar26 +
            (uVar28 & uVar25 | (uVar28 | uVar25) & uVar22) + uVar30;
    uVar26 = iVar3 + 0x8f1bbcdc;
    uVar28 = uVar28 >> 2 | iVar4 * 0x40000000;
    uVar2 = in_stack_00002750 ^ in_stack_00002760 ^ in_stack_00002790 ^ uVar27;
    uVar31 = uVar2 >> 0x1f | uVar2 * 2;
    iVar4 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar22 +
            (uVar23 & uVar28 | (uVar23 | uVar28) & uVar25) + uVar31;
    uVar22 = iVar4 + 0x8f1bbcdc;
    uVar23 = uVar23 >> 2 | iVar1 * 0x40000000;
    uVar2 = in_stack_00002758 ^ in_stack_00002768 ^ in_stack_00002798 ^ uVar29;
    uVar32 = uVar2 >> 0x1f | uVar2 * 2;
    iVar1 = (uVar22 >> 0x1b | uVar22 * 0x20) + uVar25 +
            (uVar26 & uVar23 | (uVar26 | uVar23) & uVar28) + uVar32;
    uVar25 = iVar1 + 0x8f1bbcdc;
    uVar26 = uVar26 >> 2 | iVar3 * 0x40000000;
    uVar2 = in_stack_00002760 ^ in_stack_00002770 ^ in_stack_000027a0 ^ uVar30;
    uVar33 = uVar2 >> 0x1f | uVar2 * 2;
    iVar3 = (uVar25 >> 0x1b | uVar25 * 0x20) + uVar28 +
            (uVar22 & uVar26 | (uVar22 | uVar26) & uVar23) + uVar33;
    uVar28 = iVar3 + 0x8f1bbcdc;
    uVar22 = uVar22 >> 2 | iVar4 * 0x40000000;
    uVar2 = in_stack_00002768 ^ in_stack_00002778 ^ uVar21 ^ uVar31;
    uVar34 = uVar2 >> 0x1f | uVar2 * 2;
    iVar4 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar23 +
            (uVar25 & uVar22 | (uVar25 | uVar22) & uVar26) + uVar34;
    uVar23 = iVar4 + 0x8f1bbcdc;
    uVar25 = uVar25 >> 2 | iVar1 * 0x40000000;
    uVar2 = in_stack_00002770 ^ in_stack_00002780 ^ uVar24 ^ uVar32;
    uVar35 = uVar2 >> 0x1f | uVar2 * 2;
    iVar1 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar26 +
            (uVar28 & uVar25 | (uVar28 | uVar25) & uVar22) + uVar35;
    uVar26 = iVar1 + 0x8f1bbcdc;
    uVar28 = uVar28 >> 2 | iVar3 * 0x40000000;
    uVar2 = in_stack_00002778 ^ in_stack_00002788 ^ uVar27 ^ uVar33;
    uVar36 = uVar2 >> 0x1f | uVar2 * 2;
    iVar3 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar22 +
            (uVar23 & uVar28 | (uVar23 | uVar28) & uVar25) + uVar36;
    uVar22 = iVar3 + 0x8f1bbcdc;
    uVar23 = uVar23 >> 2 | iVar4 * 0x40000000;
    uVar2 = in_stack_00002780 ^ in_stack_00002790 ^ uVar29 ^ uVar34;
    uVar37 = uVar2 >> 0x1f | uVar2 * 2;
    iVar4 = (uVar22 >> 0x1b | uVar22 * 0x20) + uVar25 +
            (uVar26 & uVar23 | (uVar26 | uVar23) & uVar28) + uVar37;
    uVar25 = iVar4 + 0x8f1bbcdc;
    uVar26 = uVar26 >> 2 | iVar1 * 0x40000000;
    uVar2 = in_stack_00002788 ^ in_stack_00002798 ^ uVar30 ^ uVar35;
    uVar38 = uVar2 >> 0x1f | uVar2 * 2;
    uVar28 = uVar38 + uVar28 + (uVar25 >> 0x1b | uVar25 * 0x20) + (uVar22 ^ uVar26 ^ uVar23) +
             0xca62c1d6;
    uVar22 = uVar22 >> 2 | iVar3 * 0x40000000;
    uVar2 = in_stack_00002790 ^ in_stack_000027a0 ^ uVar31 ^ uVar36;
    uVar39 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = uVar39 + uVar23 + (uVar28 >> 0x1b | uVar28 * 0x20) + (uVar25 ^ uVar22 ^ uVar26) +
             0xca62c1d6;
    uVar25 = uVar25 >> 2 | iVar4 * 0x40000000;
    uVar2 = in_stack_00002798 ^ uVar21 ^ uVar32 ^ uVar37;
    uVar40 = uVar2 >> 0x1f | uVar2 * 2;
    uVar26 = uVar40 + uVar26 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar28 ^ uVar25 ^ uVar22) +
             0xca62c1d6;
    uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
    uVar2 = in_stack_000027a0 ^ uVar24 ^ uVar33 ^ uVar38;
    uVar41 = uVar2 >> 0x1f | uVar2 * 2;
    uVar22 = uVar41 + uVar22 + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar23 ^ uVar28 ^ uVar25) +
             0xca62c1d6;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = uVar21 ^ uVar27 ^ uVar34 ^ uVar39;
    uVar42 = uVar2 >> 0x1f | uVar2 * 2;
    uVar21 = uVar42 + uVar25 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar26 ^ uVar23 ^ uVar28) +
             0xca62c1d6;
    uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar2 = uVar24 ^ uVar29 ^ uVar35 ^ uVar40;
    uVar24 = uVar2 >> 0x1f | uVar2 * 2;
    uVar26 = uVar24 + uVar28 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar22 ^ uVar25 ^ uVar23) +
             0xca62c1d6;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar2 = uVar27 ^ uVar30 ^ uVar36 ^ uVar41;
    uVar27 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = uVar27 + uVar23 + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar21 ^ uVar22 ^ uVar25) +
             0xca62c1d6;
    uVar21 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = uVar29 ^ uVar31 ^ uVar37 ^ uVar42;
    uVar28 = uVar2 >> 0x1f | uVar2 * 2;
    uVar25 = uVar28 + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar26 ^ uVar21 ^ uVar22) +
             0xca62c1d6;
    uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar2 = uVar30 ^ uVar32 ^ uVar38 ^ uVar24;
    uVar29 = uVar2 >> 0x1f | uVar2 * 2;
    uVar22 = uVar29 + uVar22 + (uVar25 >> 0x1b | uVar25 * 0x20) + (uVar23 ^ uVar26 ^ uVar21) +
             0xca62c1d6;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = uVar31 ^ uVar33 ^ uVar39 ^ uVar27;
    uVar30 = uVar2 >> 0x1f | uVar2 * 2;
    uVar21 = uVar30 + uVar21 + (uVar22 >> 0x1b | uVar22 * 0x20) + (uVar25 ^ uVar23 ^ uVar26) +
             0xca62c1d6;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar2 = uVar32 ^ uVar34 ^ uVar40 ^ uVar28;
    uVar31 = uVar2 >> 0x1f | uVar2 * 2;
    uVar26 = uVar31 + uVar26 + (uVar21 >> 0x1b | uVar21 * 0x20) + (uVar22 ^ uVar25 ^ uVar23) +
             0xca62c1d6;
    uVar32 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar2 = uVar33 ^ uVar35 ^ uVar41 ^ uVar29;
    uVar33 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = uVar33 + uVar23 + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar21 ^ uVar32 ^ uVar25) +
             0xca62c1d6;
    uVar43 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = uVar34 ^ uVar36 ^ uVar42 ^ uVar30;
    uVar21 = uVar2 >> 0x1f | uVar2 * 2;
    uVar25 = uVar21 + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) + (uVar26 ^ uVar43 ^ uVar32) +
             0xca62c1d6;
    uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar2 = uVar35 ^ uVar37 ^ uVar24 ^ uVar31;
    uVar22 = uVar2 >> 0x1f | uVar2 * 2;
    uVar32 = uVar22 + uVar32 + (uVar25 >> 0x1b | uVar25 * 0x20) + (uVar23 ^ uVar26 ^ uVar43) +
             0xca62c1d6;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = uVar36 ^ uVar38 ^ uVar27 ^ uVar33;
    uVar2 = uVar2 >> 0x1f | uVar2 * 2;
    uVar27 = uVar2 + uVar43 + (uVar32 >> 0x1b | uVar32 * 0x20) + (uVar25 ^ uVar23 ^ uVar26) +
             0xca62c1d6;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar21 = uVar37 ^ uVar39 ^ uVar28 ^ uVar21;
    uVar21 = uVar21 >> 0x1f | uVar21 * 2;
    uVar26 = uVar21 + uVar26 + (uVar27 >> 0x1b | uVar27 * 0x20) + (uVar32 ^ uVar25 ^ uVar23) +
             0xca62c1d6;
    uVar28 = uVar32 >> 2 | uVar32 * 0x40000000;
    uVar22 = uVar38 ^ uVar40 ^ uVar29 ^ uVar22;
    uVar22 = uVar22 >> 0x1f | uVar22 * 2;
    uVar23 = uVar22 + uVar23 + (uVar26 >> 0x1b | uVar26 * 0x20) + (uVar27 ^ uVar28 ^ uVar25) +
             0xca62c1d6;
    uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar2 = uVar39 ^ uVar41 ^ uVar30 ^ uVar2;
    uVar2 = (uVar2 >> 0x1f | uVar2 * 2) + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) +
            (uVar26 ^ uVar27 ^ uVar28) + 0xca62c1d6;
    uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar21 = uVar40 ^ uVar42 ^ uVar31 ^ uVar21;
    uVar21 = (uVar21 >> 0x1f | uVar21 * 2) + uVar28 + (uVar2 >> 0x1b | uVar2 * 0x20) +
             (uVar23 ^ uVar25 ^ uVar27) + 0xca62c1d6;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar41 ^ uVar24 ^ uVar33 ^ uVar22;
    *in_stack_00002724 =
         *in_stack_00002724 +
         (uVar22 >> 0x1f | uVar22 * 2) + uVar27 + (uVar21 >> 0x1b | uVar21 * 0x20) +
         (uVar2 ^ uVar23 ^ uVar25) + -0x359d3e2a;
    in_stack_00002724[1] = 0;
    in_stack_00002724[2] = in_stack_00002724[2] + uVar21;
    in_stack_00002724[3] = 0;
    in_stack_00002724[4] = in_stack_00002724[4] + (uVar2 >> 2 | uVar2 * 0x40000000);
    in_stack_00002724[5] = 0;
    in_stack_00002724[6] = in_stack_00002724[6] + uVar23;
    in_stack_00002724[7] = 0;
    in_stack_00002724[8] = in_stack_00002724[8] + uVar25;
    in_stack_00002724[9] = 0;
    in_stack_00002720 = in_stack_00002720 + -0x40;
    if (in_stack_00002720 < 1) break;
    uVar2 = *in_stack_00002724;
    uVar21 = in_stack_00002724[2];
    uVar22 = in_stack_00002724[4];
    uVar23 = in_stack_00002724[6];
    puVar44 = unaff_r6 + 0x20;
    uVar24 = *puVar44 + in_stack_00002724[8] + (uVar2 >> 0x1b | uVar2 << 5) +
             ((uVar22 ^ uVar23) & uVar21 ^ uVar23) + 0x5a827999;
    uVar21 = uVar21 >> 2 | uVar21 << 0x1e;
    uVar23 = unaff_r6[0x22] + uVar23 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar21 ^ uVar22) & uVar2 ^ uVar22) + 0x5a827999;
    uVar2 = uVar2 >> 2 | uVar2 << 0x1e;
    uVar22 = unaff_r6[0x24] + uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar2 ^ uVar21) & uVar24 ^ uVar21) + 0x5a827999;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar21 = unaff_r6[0x26] + uVar21 + (uVar22 >> 0x1b | uVar22 * 0x20) +
             ((uVar24 ^ uVar2) & uVar23 ^ uVar2) + 0x5a827999;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = unaff_r6[0x28] + uVar2 + (uVar21 >> 0x1b | uVar21 * 0x20) +
            ((uVar23 ^ uVar24) & uVar22 ^ uVar24) + 0x5a827999;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar24 = unaff_r6[0x2a] + uVar24 + (uVar2 >> 0x1b | uVar2 * 0x20) +
             ((uVar22 ^ uVar23) & uVar21 ^ uVar23) + 0x5a827999;
    uVar21 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar23 = unaff_r6[0x2c] + uVar23 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar21 ^ uVar22) & uVar2 ^ uVar22) + 0x5a827999;
    uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = unaff_r6[0x2e] + uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar2 ^ uVar21) & uVar24 ^ uVar21) + 0x5a827999;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar21 = unaff_r6[0x30] + uVar21 + (uVar22 >> 0x1b | uVar22 * 0x20) +
             ((uVar24 ^ uVar2) & uVar23 ^ uVar2) + 0x5a827999;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = unaff_r6[0x32] + uVar2 + (uVar21 >> 0x1b | uVar21 * 0x20) +
            ((uVar23 ^ uVar24) & uVar22 ^ uVar24) + 0x5a827999;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar24 = unaff_r6[0x34] + uVar24 + (uVar2 >> 0x1b | uVar2 * 0x20) +
             ((uVar22 ^ uVar23) & uVar21 ^ uVar23) + 0x5a827999;
    uVar21 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar23 = unaff_r6[0x36] + uVar23 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar21 ^ uVar22) & uVar2 ^ uVar22) + 0x5a827999;
    uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar22 = unaff_r6[0x38] + uVar22 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar2 ^ uVar21) & uVar24 ^ uVar21) + 0x5a827999;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar21 = unaff_r6[0x3a] + uVar21 + (uVar22 >> 0x1b | uVar22 * 0x20) +
             ((uVar24 ^ uVar2) & uVar23 ^ uVar2) + 0x5a827999;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar25 = unaff_r6[0x3c] + uVar2 + (uVar21 >> 0x1b | uVar21 * 0x20) +
             ((uVar23 ^ uVar24) & uVar22 ^ uVar24) + 0x5a827999;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar24 = unaff_r6[0x3e] + uVar24 + (uVar25 >> 0x1b | uVar25 * 0x20) +
             ((uVar22 ^ uVar23) & uVar21 ^ uVar23) + 0x5a827999;
    uVar21 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = *puVar44 ^ unaff_r6[0x24] ^ unaff_r6[0x30] ^ unaff_r6[0x3a];
    uVar29 = (unaff_r6[0x3b] ^ unaff_r6[0x31] ^ unaff_r6[0x25] ^ unaff_r6[0x21]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar26 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = (uVar24 >> 0x1b | uVar24 * 0x20) + uVar23 + ((uVar21 ^ uVar22) & uVar25 ^ uVar22) +
             uVar26 + 0x5a827999;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar2 = unaff_r6[0x22] ^ unaff_r6[0x26] ^ unaff_r6[0x32] ^ unaff_r6[0x3c];
    uVar30 = (unaff_r6[0x3d] ^ unaff_r6[0x33] ^ unaff_r6[0x27] ^ unaff_r6[0x23]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar27 = uVar2 >> 0x1f | uVar2 * 2;
    uVar22 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar22 + ((uVar25 ^ uVar21) & uVar24 ^ uVar21) +
             uVar27 + 0x5a827999;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar2 = unaff_r6[0x24] ^ unaff_r6[0x28] ^ unaff_r6[0x34] ^ unaff_r6[0x3e];
    uVar28 = (unaff_r6[0x3f] ^ unaff_r6[0x35] ^ unaff_r6[0x29] ^ unaff_r6[0x25]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar31 = uVar2 >> 0x1f | uVar2 * 2;
    uVar21 = (uVar22 >> 0x1b | uVar22 * 0x20) + uVar21 + ((uVar24 ^ uVar25) & uVar23 ^ uVar25) +
             uVar31 + 0x5a827999;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = unaff_r6[0x26] ^ unaff_r6[0x2a] ^ unaff_r6[0x36] ^ uVar26;
    uVar32 = (uVar29 ^ unaff_r6[0x37] ^ unaff_r6[0x2b] ^ unaff_r6[0x27]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar33 = uVar2 >> 0x1f | uVar2 * 2;
    uVar25 = (uVar21 >> 0x1b | uVar21 * 0x20) + uVar25 + ((uVar23 ^ uVar24) & uVar22 ^ uVar24) +
             uVar33 + 0x5a827999;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar2 = unaff_r6[0x28] ^ unaff_r6[0x2c] ^ unaff_r6[0x38] ^ uVar27;
    uVar34 = (uVar30 ^ unaff_r6[0x39] ^ unaff_r6[0x2d] ^ unaff_r6[0x29]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar35 = uVar2 >> 0x1f | uVar2 * 2;
    uVar24 = (uVar25 >> 0x1b | uVar25 * 0x20) + uVar24 + (uVar21 ^ uVar22 ^ uVar23) + uVar35 +
             0x6ed9eba1;
    uVar21 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = unaff_r6[0x2a] ^ unaff_r6[0x2e] ^ unaff_r6[0x3a] ^ uVar31;
    uVar36 = (uVar28 ^ unaff_r6[0x3b] ^ unaff_r6[0x2f] ^ unaff_r6[0x2b]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar37 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = (uVar24 >> 0x1b | uVar24 * 0x20) + uVar23 + (uVar25 ^ uVar21 ^ uVar22) + uVar37 +
             0x6ed9eba1;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar2 = unaff_r6[0x2c] ^ unaff_r6[0x30] ^ unaff_r6[0x3c] ^ uVar33;
    uVar38 = (uVar32 ^ unaff_r6[0x3d] ^ unaff_r6[0x31] ^ unaff_r6[0x2d]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar39 = uVar2 >> 0x1f | uVar2 * 2;
    uVar22 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar22 + (uVar24 ^ uVar25 ^ uVar21) + uVar39 +
             0x6ed9eba1;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar2 = unaff_r6[0x2e] ^ unaff_r6[0x32] ^ unaff_r6[0x3e] ^ uVar35;
    uVar40 = (uVar34 ^ unaff_r6[0x3f] ^ unaff_r6[0x33] ^ unaff_r6[0x2f]) * 2 +
             (uint)CARRY4(uVar2,uVar2);
    uVar41 = uVar2 >> 0x1f | uVar2 * 2;
    uVar21 = (uVar22 >> 0x1b | uVar22 * 0x20) + uVar21 + (uVar23 ^ uVar24 ^ uVar25) + uVar41 +
             0x6ed9eba1;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar2 = unaff_r6[0x30] ^ unaff_r6[0x34] ^ uVar26 ^ uVar37;
    uVar42 = (uVar36 ^ uVar29 ^ unaff_r6[0x35] ^ unaff_r6[0x31]) * 2 + (uint)CARRY4(uVar2,uVar2);
    uVar43 = uVar2 >> 0x1f | uVar2 * 2;
    uVar25 = (uVar21 >> 0x1b | uVar21 * 0x20) + uVar25 + (uVar22 ^ uVar23 ^ uVar24) + uVar43 +
             0x6ed9eba1;
    uVar22 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar2 = unaff_r6[0x32] ^ unaff_r6[0x36] ^ uVar27 ^ uVar39;
    uVar5 = (uVar38 ^ uVar30 ^ unaff_r6[0x37] ^ unaff_r6[0x33]) * 2 + (uint)CARRY4(uVar2,uVar2);
    uVar6 = uVar2 >> 0x1f | uVar2 * 2;
    uVar24 = (uVar25 >> 0x1b | uVar25 * 0x20) + uVar24 + (uVar21 ^ uVar22 ^ uVar23) + uVar6 +
             0x6ed9eba1;
    uVar7 = uVar21 >> 2 | uVar21 * 0x40000000;
    uVar2 = unaff_r6[0x34] ^ unaff_r6[0x38] ^ uVar31 ^ uVar41;
    uVar8 = (uVar40 ^ uVar28 ^ unaff_r6[0x39] ^ unaff_r6[0x35]) * 2 + (uint)CARRY4(uVar2,uVar2);
    uVar9 = uVar2 >> 0x1f | uVar2 * 2;
    uVar23 = (uVar24 >> 0x1b | uVar24 * 0x20) + uVar23 + (uVar25 ^ uVar7 ^ uVar22) + uVar9 +
             0x6ed9eba1;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar2 = unaff_r6[0x36] ^ unaff_r6[0x3a] ^ uVar33 ^ uVar43;
    uVar10 = uVar2 >> 0x1f | uVar2 * 2;
    uVar22 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar22 + (uVar24 ^ uVar25 ^ uVar7) + uVar10 +
             0x6ed9eba1;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar21 = unaff_r6[0x38] ^ unaff_r6[0x3c] ^ uVar35 ^ uVar6;
    uVar11 = (uVar5 ^ uVar34 ^ unaff_r6[0x3d] ^ unaff_r6[0x39]) * 2 + (uint)CARRY4(uVar21,uVar21);
    uVar12 = uVar21 >> 0x1f | uVar21 * 2;
    uVar7 = (uVar22 >> 0x1b | uVar22 * 0x20) + uVar7 + (uVar23 ^ uVar24 ^ uVar25) + uVar12 +
            0x6ed9eba1;
    uVar23 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = unaff_r6[0x3a] ^ unaff_r6[0x3e] ^ uVar37 ^ uVar9;
    uVar13 = (uVar8 ^ uVar36 ^ unaff_r6[0x3f] ^ unaff_r6[0x3b]) * 2 + (uint)CARRY4(uVar21,uVar21);
    uVar14 = uVar21 >> 0x1f | uVar21 * 2;
    uVar25 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar25 + (uVar22 ^ uVar23 ^ uVar24) + uVar14 +
             0x6ed9eba1;
    uVar15 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar21 = unaff_r6[0x3c] ^ uVar26 ^ uVar39 ^ uVar10;
    uVar16 = uVar21 >> 0x1f | uVar21 * 2;
    uVar24 = (uVar25 >> 0x1b | uVar25 * 0x20) + uVar24 + (uVar7 ^ uVar15 ^ uVar23) + uVar16 +
             0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar22 = unaff_r6[0x3e] ^ uVar27 ^ uVar41 ^ uVar12;
    uVar17 = (uVar11 ^ uVar40 ^ uVar30 ^ unaff_r6[0x3f]) * 2 + (uint)CARRY4(uVar22,uVar22);
    uVar18 = uVar22 >> 0x1f | uVar22 * 2;
    uVar23 = (uVar24 >> 0x1b | uVar24 * 0x20) + uVar23 + (uVar25 ^ uVar7 ^ uVar15) + uVar18 +
             0x6ed9eba1;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar22 = uVar26 ^ uVar31 ^ uVar43 ^ uVar14;
    uVar19 = (uVar13 ^ uVar42 ^ uVar28 ^ uVar29) * 2 + (uint)CARRY4(uVar22,uVar22);
    uVar20 = uVar22 >> 0x1f | uVar22 * 2;
    uVar26 = (uVar23 >> 0x1b | uVar23 * 0x20) + uVar15 + (uVar24 ^ uVar25 ^ uVar7) + uVar20 +
             0x6ed9eba1;
    uVar24 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar27 ^ uVar33 ^ uVar6 ^ uVar16;
    in_stack_00002730 = uVar22 >> 0x1f | uVar22 * 2;
    uVar27 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar7 + (uVar23 ^ uVar24 ^ uVar25) +
             in_stack_00002730 + 0x6ed9eba1;
    uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar23 = uVar31 ^ uVar35 ^ uVar9 ^ uVar18;
    uVar31 = (uVar17 ^ uVar8 ^ uVar34 ^ uVar28) * 2 + (uint)CARRY4(uVar23,uVar23);
    in_stack_00002738 = uVar23 >> 0x1f | uVar23 * 2;
    uVar25 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar25 + (uVar26 ^ uVar7 ^ uVar24) +
             in_stack_00002738 + 0x6ed9eba1;
    uVar26 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar23 = uVar33 ^ uVar37 ^ uVar10 ^ uVar20;
    in_stack_00002740 = uVar23 >> 0x1f | uVar23 * 2;
    uVar28 = (uVar25 >> 0x1b | uVar25 * 0x20) + uVar24 + (uVar27 ^ uVar26 ^ uVar7) +
             in_stack_00002740 + 0x6ed9eba1;
    uVar27 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar23 = uVar35 ^ uVar39 ^ uVar12 ^ in_stack_00002730;
    in_stack_00002748 = uVar23 >> 0x1f | uVar23 * 2;
    uVar33 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar7 + (uVar25 ^ uVar27 ^ uVar26) +
             in_stack_00002748 + 0x6ed9eba1;
    uVar25 = uVar25 >> 2 | uVar25 * 0x40000000;
    uVar24 = uVar37 ^ uVar41 ^ uVar14 ^ in_stack_00002738;
    uVar35 = (uVar31 ^ uVar13 ^ uVar40 ^ uVar36) * 2 + (uint)CARRY4(uVar24,uVar24);
    in_stack_00002750 = uVar24 >> 0x1f | uVar24 * 2;
    uVar26 = (uVar33 >> 0x1b | uVar33 * 0x20) + uVar26 + (uVar28 ^ uVar25 ^ uVar27) +
             in_stack_00002750 + 0x6ed9eba1;
    uVar28 = uVar28 >> 2 | uVar28 * 0x40000000;
    uVar24 = uVar39 ^ uVar43 ^ uVar16 ^ in_stack_00002740;
    in_stack_00002758 = uVar24 >> 0x1f | uVar24 * 2;
    uVar27 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar27 + (uVar33 ^ uVar28 ^ uVar25) +
             in_stack_00002758 + 0x6ed9eba1;
    uVar33 = uVar33 >> 2 | uVar33 * 0x40000000;
    uVar24 = uVar41 ^ uVar6 ^ uVar18 ^ in_stack_00002748;
    in_stack_00002760 = uVar24 >> 0x1f | uVar24 * 2;
    uVar36 = (uVar27 >> 0x1b | uVar27 * 0x20) + uVar25 + (uVar26 ^ uVar33 ^ uVar28) +
             in_stack_00002760 + 0x6ed9eba1;
    uVar37 = uVar26 >> 2 | uVar26 * 0x40000000;
    uVar25 = uVar43 ^ uVar9 ^ uVar20 ^ in_stack_00002750;
    in_stack_00002768 = uVar25 >> 0x1f | uVar25 * 2;
    iVar1 = (uVar36 >> 0x1b | uVar36 * 0x20) + uVar28 +
            (uVar27 & uVar37 | (uVar27 | uVar37) & uVar33) + in_stack_00002768;
    uVar28 = iVar1 + 0x8f1bbcdc;
    uVar39 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar26 = uVar6 ^ uVar10 ^ in_stack_00002730 ^ in_stack_00002758;
    in_stack_00002770 = uVar26 >> 0x1f | uVar26 * 2;
    iVar3 = (uVar28 >> 0x1b | uVar28 * 0x20) + uVar33 +
            (uVar36 & uVar39 | (uVar36 | uVar39) & uVar37) + in_stack_00002770;
    uVar33 = iVar3 + 0x8f1bbcdc;
    uVar36 = uVar36 >> 2 | uVar36 * 0x40000000;
    uVar26 = uVar9 ^ uVar12 ^ in_stack_00002738 ^ in_stack_00002760;
    in_stack_00002778 = uVar26 >> 0x1f | uVar26 * 2;
    iVar4 = (uVar33 >> 0x1b | uVar33 * 0x20) + uVar37 +
            (uVar28 & uVar36 | (uVar28 | uVar36) & uVar39) + in_stack_00002778;
    uVar37 = iVar4 + 0x8f1bbcdc;
    uVar28 = uVar28 >> 2 | iVar1 * 0x40000000;
    uVar27 = uVar10 ^ uVar14 ^ in_stack_00002740 ^ in_stack_00002768;
    in_stack_00002780 = uVar27 >> 0x1f | uVar27 * 2;
    iVar1 = (uVar37 >> 0x1b | uVar37 * 0x20) + uVar39 +
            (uVar33 & uVar28 | (uVar33 | uVar28) & uVar36) + in_stack_00002780;
    uVar39 = iVar1 + 0x8f1bbcdc;
    uVar33 = uVar33 >> 2 | iVar3 * 0x40000000;
    uVar27 = uVar12 ^ uVar16 ^ in_stack_00002748 ^ in_stack_00002770;
    in_stack_00002788 = uVar27 >> 0x1f | uVar27 * 2;
    iVar3 = (uVar39 >> 0x1b | uVar39 * 0x20) + uVar36 +
            (uVar37 & uVar33 | (uVar37 | uVar33) & uVar28) + in_stack_00002788;
    uVar36 = iVar3 + 0x8f1bbcdc;
    in_stack_000027a8 = uVar37 >> 2 | iVar4 * 0x40000000;
    uVar27 = uVar14 ^ uVar18 ^ in_stack_00002750 ^ in_stack_00002778;
    in_stack_00002790 = uVar27 >> 0x1f | uVar27 * 2;
    iVar4 = (uVar36 >> 0x1b | uVar36 * 0x20) + uVar28 +
            (uVar39 & in_stack_000027a8 | (uVar39 | in_stack_000027a8) & uVar33) + in_stack_00002790
    ;
    uVar37 = iVar4 + 0x8f1bbcdc;
    in_stack_000027b0 = uVar39 >> 2 | iVar1 * 0x40000000;
    uVar28 = uVar16 ^ uVar20 ^ in_stack_00002758 ^ in_stack_00002780;
    in_stack_00002798 = uVar28 >> 0x1f | uVar28 * 2;
    in_stack_000027c8 =
         (uVar37 >> 0x1b | uVar37 * 0x20) + uVar33 +
         (uVar36 & in_stack_000027b0 | (uVar36 | in_stack_000027b0) & in_stack_000027a8) +
         in_stack_00002798 + 0x8f1bbcdc;
    in_stack_000027b8 = uVar36 >> 2 | iVar3 * 0x40000000;
    uVar28 = uVar18 ^ in_stack_00002730 ^ in_stack_00002760 ^ in_stack_00002788;
    in_stack_000027a0 = uVar28 >> 0x1f | uVar28 * 2;
    in_stack_000027d0 =
         (in_stack_000027c8 >> 0x1b | in_stack_000027c8 * 0x20) + in_stack_000027a8 +
         (uVar37 & in_stack_000027b8 | (uVar37 | in_stack_000027b8) & in_stack_000027b0) +
         in_stack_000027a0 + 0x8f1bbcdc;
    in_stack_000027c0 = uVar37 >> 2 | iVar4 * 0x40000000;
    param_4 = uVar20 ^ in_stack_00002738 ^ in_stack_00002768 ^ in_stack_00002790;
    unaff_r4 = (((((((uVar42 ^ uVar32 ^ unaff_r6[0x3b] ^ unaff_r6[0x37]) * 2 +
                     (uint)CARRY4(uVar2,uVar2) ^ uVar38 ^ uVar29 ^ unaff_r6[0x3d]) * 2 +
                    (uint)CARRY4(uVar21,uVar21) ^ uVar5 ^ uVar32 ^ uVar30) * 2 +
                   (uint)CARRY4(uVar22,uVar22) ^ uVar11 ^ uVar38 ^ uVar34) * 2 +
                  (uint)CARRY4(uVar23,uVar23) ^ uVar17 ^ uVar5 ^ uVar40) * 2 +
                 (uint)CARRY4(uVar24,uVar24) ^ uVar31 ^ uVar11 ^ uVar8) * 2 +
                (uint)CARRY4(uVar26,uVar26) ^ uVar35 ^ uVar17 ^ uVar13) * 2 +
               (uint)CARRY4(uVar27,uVar27) ^
               (uVar35 ^ uVar19 ^ uVar8 ^ uVar42) * 2 + (uint)CARRY4(uVar25,uVar25) ^
               uVar31 ^ uVar19;
    param_3 = &stack0x00002780;
    unaff_r6 = puVar44;
  }
  return;
}


