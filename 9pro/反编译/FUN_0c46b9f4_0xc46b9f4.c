// FUN_0c46b9f4 @ 0xc46b9f4  (thumb)

/* WARNING: Instruction at (ram,0x0c4eba14) overlaps instruction at (ram,0x0c4eba12)
    */

void FUN_0c46b9f4(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint *puVar7;
  uint *puVar8;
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
  uint unaff_r4;
  uint *unaff_r6;
  uint *puVar31;
  undefined2 unaff_r7;
  uint in_stack_00000708;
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
  uint in_stack_000027a8;
  uint in_stack_000027b0;
  uint in_stack_000027b8;
  uint in_stack_000027c0;
  uint in_stack_000027c8;
  uint in_stack_000027d0;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0x2c799514;
    goto city_list_create;
  }
  if (*(ushort *)((int)param_1 + 0x46) != param_2) {
    *(short *)((int)param_1 + 0x46) = (short)param_2;
    if (param_2 == 3) {
LAB_0c46ba14:
      uVar6 = 0;
    }
    else {
      if (param_2 < 0x10) {
        if (param_2 != 0) {
          puVar7 = (uint *)&UNK_0c46ba2c;
          puVar8 = puVar7;
          puVar31 = unaff_r6;
          switch(param_2) {
          case 1:
          case 0xf:
            while( true ) {
              uVar1 = *puVar7 ^ puVar31[0x14] ^ in_stack_00002728 ^ in_stack_00002750;
              uVar9 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = (in_stack_000027d0 >> 0x1b | in_stack_000027d0 << 5) + in_stack_000027b0 +
                       (in_stack_000027c8 ^ in_stack_000027c0 ^ in_stack_000027b8) + uVar9 +
                       0x6ed9eba1;
              uVar11 = in_stack_000027c8 >> 2 | in_stack_000027c8 << 0x1e;
              uVar1 = puVar31[0x12] ^ puVar31[0x16] ^ in_stack_00002730 ^ in_stack_00002758;
              uVar12 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + in_stack_000027b8 +
                       (in_stack_000027d0 ^ uVar11 ^ in_stack_000027c0) + uVar12 + 0x6ed9eba1;
              uVar14 = in_stack_000027d0 >> 2 | in_stack_000027d0 << 0x1e;
              uVar1 = puVar31[0x14] ^ puVar31[0x18] ^ in_stack_00002738 ^ in_stack_00002760;
              uVar15 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = (uVar13 >> 0x1b | uVar13 * 0x20) + in_stack_000027c0 +
                       (uVar10 ^ uVar14 ^ uVar11) + uVar15 + 0x6ed9eba1;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = puVar31[0x16] ^ puVar31[0x1a] ^ in_stack_00002740 ^ uVar9;
              uVar17 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar14) +
                       uVar17 + 0x6ed9eba1;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = puVar31[0x18] ^ puVar31[0x1c] ^ in_stack_00002748 ^ uVar12;
              uVar18 = uVar1 >> 0x1f | uVar1 * 2;
              uVar14 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar16 ^ uVar13 ^ uVar10) +
                       uVar18 + 0x6ed9eba1;
              uVar16 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = puVar31[0x1a] ^ puVar31[0x1e] ^ in_stack_00002750 ^ uVar15;
              uVar19 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 ^ uVar16 ^ uVar13) +
                       uVar19 + 0x6ed9eba1;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = puVar31[0x1c] ^ in_stack_00002728 ^ in_stack_00002758 ^ uVar17;
              uVar20 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar14 ^ uVar11 ^ uVar16) +
                       uVar20 + 0x6ed9eba1;
              uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar1 = puVar31[0x1e] ^ in_stack_00002730 ^ in_stack_00002760 ^ uVar18;
              uVar21 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 + (uVar10 ^ uVar14 ^ uVar11) +
                       uVar21 + 0x6ed9eba1;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = in_stack_00002728 ^ in_stack_00002738 ^ uVar9 ^ uVar19;
              uVar22 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar14) +
                       uVar22 + 0x6ed9eba1;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = in_stack_00002730 ^ in_stack_00002740 ^ uVar12 ^ uVar20;
              uVar23 = uVar1 >> 0x1f | uVar1 * 2;
              uVar14 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar16 ^ uVar13 ^ uVar10) +
                       uVar23 + 0x6ed9eba1;
              uVar16 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = in_stack_00002738 ^ in_stack_00002748 ^ uVar15 ^ uVar21;
              uVar24 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 ^ uVar16 ^ uVar13) +
                       uVar24 + 0x6ed9eba1;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = in_stack_00002740 ^ in_stack_00002750 ^ uVar17 ^ uVar22;
              uVar25 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 + (uVar14 ^ uVar11 ^ uVar16) +
                       uVar25 + 0x6ed9eba1;
              uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar1 = in_stack_00002748 ^ in_stack_00002758 ^ uVar18 ^ uVar23;
              uVar26 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 + (uVar10 ^ uVar14 ^ uVar11) +
                       uVar26 + 0x6ed9eba1;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = in_stack_00002750 ^ in_stack_00002760 ^ uVar19 ^ uVar24;
              uVar27 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 + (uVar13 ^ uVar10 ^ uVar14) +
                       uVar27 + 0x6ed9eba1;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = in_stack_00002758 ^ uVar9 ^ uVar20 ^ uVar25;
              uVar28 = uVar1 >> 0x1f | uVar1 * 2;
              uVar14 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 + (uVar16 ^ uVar13 ^ uVar10) +
                       uVar28 + 0x6ed9eba1;
              uVar16 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = in_stack_00002760 ^ uVar12 ^ uVar21 ^ uVar26;
              uVar29 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 + (uVar11 ^ uVar16 ^ uVar13) +
                       uVar29 + 0x6ed9eba1;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = uVar9 ^ uVar15 ^ uVar22 ^ uVar27;
              uVar9 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                      (uVar14 & uVar11 | (uVar14 | uVar11) & uVar16) + uVar9;
              uVar13 = iVar2 + 0x8f1bbcdc;
              uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar1 = uVar12 ^ uVar17 ^ uVar23 ^ uVar28;
              uVar12 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 +
                      (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar12;
              uVar16 = iVar3 + 0x8f1bbcdc;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = uVar15 ^ uVar18 ^ uVar24 ^ uVar29;
              uVar15 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 +
                      (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14) + uVar15;
              uVar11 = iVar4 + 0x8f1bbcdc;
              uVar13 = uVar13 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar9;
              uVar17 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 +
                      (uVar16 & uVar13 | (uVar16 | uVar13) & uVar10) + uVar17;
              uVar14 = iVar2 + 0x8f1bbcdc;
              uVar16 = uVar16 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar12;
              uVar18 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 +
                      (uVar11 & uVar16 | (uVar11 | uVar16) & uVar13) + uVar18;
              uVar10 = iVar3 + 0x8f1bbcdc;
              uVar11 = uVar11 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar19 ^ uVar21 ^ uVar27 ^ uVar15;
              uVar19 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                      (uVar14 & uVar11 | (uVar14 | uVar11) & uVar16) + uVar19;
              uVar13 = iVar4 + 0x8f1bbcdc;
              uVar14 = uVar14 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar20 ^ uVar22 ^ uVar28 ^ uVar17;
              uVar20 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 +
                      (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar20;
              uVar16 = iVar2 + 0x8f1bbcdc;
              uVar10 = uVar10 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar21 ^ uVar23 ^ uVar29 ^ uVar18;
              uVar21 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 +
                      (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14) + uVar21;
              uVar11 = iVar3 + 0x8f1bbcdc;
              uVar13 = uVar13 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar22 ^ uVar24 ^ uVar9 ^ uVar19;
              uVar22 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 +
                      (uVar16 & uVar13 | (uVar16 | uVar13) & uVar10) + uVar22;
              uVar14 = iVar4 + 0x8f1bbcdc;
              uVar16 = uVar16 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar23 ^ uVar25 ^ uVar12 ^ uVar20;
              uVar23 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 +
                      (uVar11 & uVar16 | (uVar11 | uVar16) & uVar13) + uVar23;
              uVar10 = iVar2 + 0x8f1bbcdc;
              uVar11 = uVar11 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar24 ^ uVar26 ^ uVar15 ^ uVar21;
              uVar24 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                      (uVar14 & uVar11 | (uVar14 | uVar11) & uVar16) + uVar24;
              uVar13 = iVar3 + 0x8f1bbcdc;
              uVar14 = uVar14 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar25 ^ uVar27 ^ uVar17 ^ uVar22;
              uVar25 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 +
                      (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar25;
              uVar16 = iVar4 + 0x8f1bbcdc;
              uVar10 = uVar10 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar26 ^ uVar28 ^ uVar18 ^ uVar23;
              uVar26 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 +
                      (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14) + uVar26;
              uVar11 = iVar2 + 0x8f1bbcdc;
              uVar13 = uVar13 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar27 ^ uVar29 ^ uVar19 ^ uVar24;
              uVar27 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 +
                      (uVar16 & uVar13 | (uVar16 | uVar13) & uVar10) + uVar27;
              uVar14 = iVar3 + 0x8f1bbcdc;
              uVar16 = uVar16 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar28 ^ uVar9 ^ uVar20 ^ uVar25;
              uVar28 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 +
                      (uVar11 & uVar16 | (uVar11 | uVar16) & uVar13) + uVar28;
              uVar10 = iVar4 + 0x8f1bbcdc;
              uVar11 = uVar11 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar29 ^ uVar12 ^ uVar21 ^ uVar26;
              uVar29 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar13 +
                      (uVar14 & uVar11 | (uVar14 | uVar11) & uVar16) + uVar29;
              uVar13 = iVar2 + 0x8f1bbcdc;
              uVar14 = uVar14 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar9 ^ uVar15 ^ uVar22 ^ uVar27;
              uVar9 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar16 +
                      (uVar10 & uVar14 | (uVar10 | uVar14) & uVar11) + uVar9;
              uVar16 = iVar3 + 0x8f1bbcdc;
              uVar10 = uVar10 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar12 ^ uVar17 ^ uVar23 ^ uVar28;
              uVar12 = uVar1 >> 0x1f | uVar1 * 2;
              iVar4 = (uVar16 >> 0x1b | uVar16 * 0x20) + uVar11 +
                      (uVar13 & uVar10 | (uVar13 | uVar10) & uVar14) + uVar12;
              uVar11 = iVar4 + 0x8f1bbcdc;
              uVar13 = uVar13 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar15 ^ uVar18 ^ uVar24 ^ uVar29;
              uVar15 = uVar1 >> 0x1f | uVar1 * 2;
              iVar2 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar14 +
                      (uVar16 & uVar13 | (uVar16 | uVar13) & uVar10) + uVar15;
              uVar14 = iVar2 + 0x8f1bbcdc;
              uVar16 = uVar16 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar17 ^ uVar19 ^ uVar25 ^ uVar9;
              uVar17 = uVar1 >> 0x1f | uVar1 * 2;
              iVar3 = (uVar14 >> 0x1b | uVar14 * 0x20) + uVar10 +
                      (uVar11 & uVar16 | (uVar11 | uVar16) & uVar13) + uVar17;
              uVar10 = iVar3 + 0x8f1bbcdc;
              uVar11 = uVar11 >> 2 | iVar4 * 0x40000000;
              uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar12;
              uVar18 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = uVar18 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                       (uVar14 ^ uVar11 ^ uVar16) + 0xca62c1d6;
              uVar14 = uVar14 >> 2 | iVar2 * 0x40000000;
              uVar1 = uVar19 ^ uVar21 ^ uVar27 ^ uVar15;
              uVar19 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = uVar19 + uVar16 + (uVar13 >> 0x1b | uVar13 * 0x20) +
                       (uVar10 ^ uVar14 ^ uVar11) + 0xca62c1d6;
              uVar10 = uVar10 >> 2 | iVar3 * 0x40000000;
              uVar1 = uVar20 ^ uVar22 ^ uVar28 ^ uVar17;
              uVar20 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = uVar20 + uVar11 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                       (uVar13 ^ uVar10 ^ uVar14) + 0xca62c1d6;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = uVar21 ^ uVar23 ^ uVar29 ^ uVar18;
              uVar21 = uVar1 >> 0x1f | uVar1 * 2;
              uVar14 = uVar21 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       (uVar16 ^ uVar13 ^ uVar10) + 0xca62c1d6;
              uVar16 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = uVar22 ^ uVar24 ^ uVar9 ^ uVar19;
              uVar22 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = uVar22 + uVar10 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                       (uVar11 ^ uVar16 ^ uVar13) + 0xca62c1d6;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = uVar23 ^ uVar25 ^ uVar12 ^ uVar20;
              uVar23 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = uVar23 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                       (uVar14 ^ uVar11 ^ uVar16) + 0xca62c1d6;
              uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar1 = uVar24 ^ uVar26 ^ uVar15 ^ uVar21;
              uVar24 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = uVar24 + uVar16 + (uVar13 >> 0x1b | uVar13 * 0x20) +
                       (uVar10 ^ uVar14 ^ uVar11) + 0xca62c1d6;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = uVar25 ^ uVar27 ^ uVar17 ^ uVar22;
              uVar25 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = uVar25 + uVar11 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                       (uVar13 ^ uVar10 ^ uVar14) + 0xca62c1d6;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = uVar26 ^ uVar28 ^ uVar18 ^ uVar23;
              uVar26 = uVar1 >> 0x1f | uVar1 * 2;
              uVar14 = uVar26 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       (uVar16 ^ uVar13 ^ uVar10) + 0xca62c1d6;
              uVar16 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = uVar27 ^ uVar29 ^ uVar19 ^ uVar24;
              uVar27 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = uVar27 + uVar10 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                       (uVar11 ^ uVar16 ^ uVar13) + 0xca62c1d6;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = uVar28 ^ uVar9 ^ uVar20 ^ uVar25;
              uVar28 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = uVar28 + uVar13 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                       (uVar14 ^ uVar11 ^ uVar16) + 0xca62c1d6;
              uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar1 = uVar29 ^ uVar12 ^ uVar21 ^ uVar26;
              uVar29 = uVar1 >> 0x1f | uVar1 * 2;
              uVar16 = uVar29 + uVar16 + (uVar13 >> 0x1b | uVar13 * 0x20) +
                       (uVar10 ^ uVar14 ^ uVar11) + 0xca62c1d6;
              uVar30 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = uVar9 ^ uVar15 ^ uVar22 ^ uVar27;
              uVar9 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = uVar9 + uVar11 + (uVar16 >> 0x1b | uVar16 * 0x20) +
                       (uVar13 ^ uVar30 ^ uVar14) + 0xca62c1d6;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = uVar12 ^ uVar17 ^ uVar23 ^ uVar28;
              uVar10 = uVar1 >> 0x1f | uVar1 * 2;
              uVar12 = uVar10 + uVar14 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       (uVar16 ^ uVar13 ^ uVar30) + 0xca62c1d6;
              uVar14 = uVar16 >> 2 | uVar16 * 0x40000000;
              uVar1 = uVar15 ^ uVar18 ^ uVar24 ^ uVar29;
              uVar1 = uVar1 >> 0x1f | uVar1 * 2;
              uVar15 = uVar1 + uVar30 + (uVar12 >> 0x1b | uVar12 * 0x20) +
                       (uVar11 ^ uVar14 ^ uVar13) + 0xca62c1d6;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar9 = uVar17 ^ uVar19 ^ uVar25 ^ uVar9;
              uVar9 = uVar9 >> 0x1f | uVar9 * 2;
              uVar13 = uVar9 + uVar13 + (uVar15 >> 0x1b | uVar15 * 0x20) +
                       (uVar12 ^ uVar11 ^ uVar14) + 0xca62c1d6;
              uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
              uVar10 = uVar18 ^ uVar20 ^ uVar26 ^ uVar10;
              uVar10 = uVar10 >> 0x1f | uVar10 * 2;
              uVar14 = uVar10 + uVar14 + (uVar13 >> 0x1b | uVar13 * 0x20) +
                       (uVar15 ^ uVar12 ^ uVar11) + 0xca62c1d6;
              uVar15 = uVar15 >> 2 | uVar15 * 0x40000000;
              uVar1 = uVar19 ^ uVar21 ^ uVar27 ^ uVar1;
              uVar1 = (uVar1 >> 0x1f | uVar1 * 2) + uVar11 + (uVar14 >> 0x1b | uVar14 * 0x20) +
                      (uVar13 ^ uVar15 ^ uVar12) + 0xca62c1d6;
              uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar9 = uVar20 ^ uVar22 ^ uVar28 ^ uVar9;
              uVar9 = (uVar9 >> 0x1f | uVar9 * 2) + uVar12 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                      (uVar14 ^ uVar11 ^ uVar15) + 0xca62c1d6;
              uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
              uVar10 = uVar21 ^ uVar23 ^ uVar29 ^ uVar10;
              *in_stack_00002724 =
                   *in_stack_00002724 +
                   (uVar10 >> 0x1f | uVar10 * 2) + uVar15 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                   (uVar1 ^ uVar12 ^ uVar11) + -0x359d3e2a;
              in_stack_00002724[1] = 0;
              in_stack_00002724[2] = in_stack_00002724[2] + uVar9;
              in_stack_00002724[3] = 0;
              in_stack_00002724[4] = in_stack_00002724[4] + (uVar1 >> 2 | uVar1 * 0x40000000);
              in_stack_00002724[5] = 0;
              in_stack_00002724[6] = in_stack_00002724[6] + uVar12;
              in_stack_00002724[7] = 0;
              in_stack_00002724[8] = in_stack_00002724[8] + uVar11;
              in_stack_00002724[9] = 0;
              in_stack_00002720 = in_stack_00002720 + -0x40;
              if (in_stack_00002720 < 1) break;
              uVar1 = *in_stack_00002724;
              uVar9 = in_stack_00002724[2];
              uVar10 = in_stack_00002724[4];
              uVar11 = in_stack_00002724[6];
              unaff_r6 = puVar31 + 0x20;
              uVar12 = *unaff_r6 + in_stack_00002724[8] + (uVar1 >> 0x1b | uVar1 << 5) +
                       ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + 0x5a827999;
              uVar9 = uVar9 >> 2 | uVar9 << 0x1e;
              uVar11 = puVar31[0x22] + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
                       ((uVar9 ^ uVar10) & uVar1 ^ uVar10) + 0x5a827999;
              uVar1 = uVar1 >> 2 | uVar1 << 0x1e;
              uVar10 = puVar31[0x24] + uVar10 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       ((uVar1 ^ uVar9) & uVar12 ^ uVar9) + 0x5a827999;
              uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
              uVar9 = puVar31[0x26] + uVar9 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      ((uVar12 ^ uVar1) & uVar11 ^ uVar1) + 0x5a827999;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = puVar31[0x28] + uVar1 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                      ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + 0x5a827999;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar12 = puVar31[0x2a] + uVar12 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                       ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + 0x5a827999;
              uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
              uVar11 = puVar31[0x2c] + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
                       ((uVar9 ^ uVar10) & uVar1 ^ uVar10) + 0x5a827999;
              uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
              uVar10 = puVar31[0x2e] + uVar10 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       ((uVar1 ^ uVar9) & uVar12 ^ uVar9) + 0x5a827999;
              uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
              uVar9 = puVar31[0x30] + uVar9 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      ((uVar12 ^ uVar1) & uVar11 ^ uVar1) + 0x5a827999;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = puVar31[0x32] + uVar1 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                      ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + 0x5a827999;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar12 = puVar31[0x34] + uVar12 + (uVar1 >> 0x1b | uVar1 * 0x20) +
                       ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + 0x5a827999;
              uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
              uVar11 = puVar31[0x36] + uVar11 + (uVar12 >> 0x1b | uVar12 * 0x20) +
                       ((uVar9 ^ uVar10) & uVar1 ^ uVar10) + 0x5a827999;
              uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
              uVar10 = puVar31[0x38] + uVar10 + (uVar11 >> 0x1b | uVar11 * 0x20) +
                       ((uVar1 ^ uVar9) & uVar12 ^ uVar9) + 0x5a827999;
              uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
              uVar9 = puVar31[0x3a] + uVar9 + (uVar10 >> 0x1b | uVar10 * 0x20) +
                      ((uVar12 ^ uVar1) & uVar11 ^ uVar1) + 0x5a827999;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar13 = puVar31[0x3c] + uVar1 + (uVar9 >> 0x1b | uVar9 * 0x20) +
                       ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + 0x5a827999;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar12 = puVar31[0x3e] + uVar12 + (uVar13 >> 0x1b | uVar13 * 0x20) +
                       ((uVar10 ^ uVar11) & uVar9 ^ uVar11) + 0x5a827999;
              uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
              uVar1 = *unaff_r6 ^ puVar31[0x24] ^ puVar31[0x30] ^ puVar31[0x3a];
              in_stack_00002728 = uVar1 >> 0x1f | uVar1 * 2;
              uVar11 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar11 +
                       ((uVar9 ^ uVar10) & uVar13 ^ uVar10) + in_stack_00002728 + 0x5a827999;
              uVar13 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = puVar31[0x22] ^ puVar31[0x26] ^ puVar31[0x32] ^ puVar31[0x3c];
              in_stack_00002730 = uVar1 >> 0x1f | uVar1 * 2;
              uVar10 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar10 +
                       ((uVar13 ^ uVar9) & uVar12 ^ uVar9) + in_stack_00002730 + 0x5a827999;
              uVar12 = uVar12 >> 2 | uVar12 * 0x40000000;
              uVar1 = puVar31[0x24] ^ puVar31[0x28] ^ puVar31[0x34] ^ puVar31[0x3e];
              in_stack_00002738 = uVar1 >> 0x1f | uVar1 * 2;
              uVar9 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar9 +
                      ((uVar12 ^ uVar13) & uVar11 ^ uVar13) + in_stack_00002738 + 0x5a827999;
              uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
              uVar1 = puVar31[0x26] ^ puVar31[0x2a] ^ puVar31[0x36] ^ in_stack_00002728;
              in_stack_00002740 = uVar1 >> 0x1f | uVar1 * 2;
              uVar13 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar13 +
                       ((uVar11 ^ uVar12) & uVar10 ^ uVar12) + in_stack_00002740 + 0x5a827999;
              uVar10 = uVar10 >> 2 | uVar10 * 0x40000000;
              uVar1 = puVar31[0x28] ^ puVar31[0x2c] ^ puVar31[0x38] ^ in_stack_00002730;
              in_stack_00002748 = uVar1 >> 0x1f | uVar1 * 2;
              uVar12 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar12 + (uVar9 ^ uVar10 ^ uVar11) +
                       in_stack_00002748 + 0x6ed9eba1;
              in_stack_000027a8 = uVar9 >> 2 | uVar9 * 0x40000000;
              uVar1 = puVar31[0x2a] ^ puVar31[0x2e] ^ puVar31[0x3a] ^ in_stack_00002738;
              in_stack_00002750 = uVar1 >> 0x1f | uVar1 * 2;
              in_stack_000027c0 =
                   (uVar12 >> 0x1b | uVar12 * 0x20) + uVar11 + (uVar13 ^ in_stack_000027a8 ^ uVar10)
                   + in_stack_00002750 + 0x6ed9eba1;
              in_stack_000027b0 = uVar13 >> 2 | uVar13 * 0x40000000;
              uVar1 = puVar31[0x2c] ^ puVar31[0x30] ^ puVar31[0x3c] ^ in_stack_00002740;
              in_stack_00002758 = uVar1 >> 0x1f | uVar1 * 2;
              in_stack_000027c8 =
                   (in_stack_000027c0 >> 0x1b | in_stack_000027c0 * 0x20) + uVar10 +
                   (uVar12 ^ in_stack_000027b0 ^ in_stack_000027a8) + in_stack_00002758 + 0x6ed9eba1
              ;
              in_stack_000027b8 = uVar12 >> 2 | uVar12 * 0x40000000;
              in_stack_00000708 = puVar31[0x2e] ^ puVar31[0x32];
              puVar7 = puVar31 + 0x3e;
code_r0x0c4eb7c0:
              uVar1 = in_stack_00000708 ^ *puVar7 ^ in_stack_00002748;
              in_stack_00002760 = uVar1 >> 0x1f | uVar1 * 2;
              in_stack_000027d0 =
                   (in_stack_000027c8 >> 0x1b | in_stack_000027c8 << 5) + in_stack_000027a8 +
                   (in_stack_000027c0 ^ in_stack_000027b8 ^ in_stack_000027b0) + in_stack_00002760 +
                   0x6ed9eba1;
obfusecate_data:
generate_encrypted_payment_data:
              puVar7 = (uint *)&stack0x00001e40;
url_decode_vip_token:
              puVar8 = puVar7 + 6;
url_decode_static_tag:
              puVar7 = (uint *)*puVar8;
              unaff_r4 = puVar8[1];
alipay_nfc_recv_data_handle_with_context:
              param_3 = (undefined4 *)&stack0x000027c0;
alipay_npay_set_ble_mtu_size:
              *param_3 = puVar7;
              param_3[1] = unaff_r4;
generate_ble_notify_data:
              puVar7 = unaff_r6 + 0x10;
              puVar31 = unaff_r6;
            }
            return;
          case 2:
            goto generate_ble_notify_data;
          case 3:
          case 9:
          case 10:
          case 0xc:
            *(undefined2 *)(param_1 + 0x311ae8b) = unaff_r7;
            goto code_r0x0c4eb7c0;
          case 4:
          case 5:
            goto obfusecate_data;
          case 6:
            goto obfusecate_data;
          case 7:
            goto alipay_npay_set_ble_mtu_size;
          case 8:
            goto generate_encrypted_payment_data;
          case 0xb:
            goto url_decode_vip_token;
          case 0xd:
            goto alipay_nfc_recv_data_handle_with_context;
          case 0xe:
            goto url_decode_static_tag;
          }
        }
        goto LAB_0c46ba14;
      }
      if (2 < param_2 - 0x2c4) goto LAB_0c46ba14;
      uVar6 = 8;
    }
    *(undefined1 *)((int)param_1 + 0x49) = uVar6;
  }
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    *param_1 = 0;
    func_0x0c4349c0(param_1 + 6,0,0x1e);
    *(undefined2 *)((int)param_1 + 0x36) = 0;
    param_1[0x10] = 0;
    func_0x0c4349c0((int)param_1 + 0x39,0,6);
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    return;
  }
  uVar5 = 0x2c799681;
city_list_create:
  FUN_0c06860c(0x200be268,0x100,uVar5);
  FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b);
  return;
}


