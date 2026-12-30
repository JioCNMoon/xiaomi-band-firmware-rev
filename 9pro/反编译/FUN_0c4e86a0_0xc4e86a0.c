// FUN_0c4e86a0 @ 0xc4e86a0  (thumb)

void FUN_0c4e86a0(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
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
  int iStack_d8;
  uint uStack_48;
  uint uStack_40;
  uint uStack_38;
  uint uStack_30;
  uint uStack_28;
  
  uStack_28 = *param_1;
  uStack_30 = param_1[2];
  uStack_38 = param_1[4];
  uStack_40 = param_1[6];
  uStack_48 = param_1[8];
  iStack_d8 = param_3;
  while( true ) {
    uVar4 = *param_2 + uStack_48 + (uStack_28 >> 0x1b | uStack_28 << 5) +
            ((uStack_38 ^ uStack_40) & uStack_30 ^ uStack_40) + 0x5a827999;
    uVar5 = uStack_30 >> 2 | uStack_30 << 0x1e;
    uVar6 = param_2[2] + uStack_40 + (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar5 ^ uStack_38) & uStack_28 ^ uStack_38) + 0x5a827999;
    uVar7 = uStack_28 >> 2 | uStack_28 << 0x1e;
    uVar8 = param_2[4] + uStack_38 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + 0x5a827999;
    uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar5 = param_2[6] + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20) + ((uVar4 ^ uVar7) & uVar6 ^ uVar7)
            + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar7 = param_2[8] + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) + ((uVar6 ^ uVar4) & uVar8 ^ uVar4)
            + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = param_2[10] + uVar4 + (uVar7 >> 0x1b | uVar7 * 0x20) + ((uVar8 ^ uVar6) & uVar5 ^ uVar6)
            + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar6 = param_2[0xc] + uVar6 + (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar5 ^ uVar8) & uVar7 ^ uVar8) + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar8 = param_2[0xe] + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + 0x5a827999;
    uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar5 = param_2[0x10] + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20) +
            ((uVar4 ^ uVar7) & uVar6 ^ uVar7) + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar7 = param_2[0x12] + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar6 ^ uVar4) & uVar8 ^ uVar4) + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = param_2[0x14] + uVar4 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            ((uVar8 ^ uVar6) & uVar5 ^ uVar6) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar6 = param_2[0x16] + uVar6 + (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar5 ^ uVar8) & uVar7 ^ uVar8) + 0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar8 = param_2[0x18] + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20) +
            ((uVar7 ^ uVar5) & uVar4 ^ uVar5) + 0x5a827999;
    uVar4 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar5 = param_2[0x1a] + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20) +
            ((uVar4 ^ uVar7) & uVar6 ^ uVar7) + 0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar7 = param_2[0x1c] + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar6 ^ uVar4) & uVar8 ^ uVar4) + 0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar9 = param_2[0x1e] + uVar4 + (uVar7 >> 0x1b | uVar7 * 0x20) +
            ((uVar8 ^ uVar6) & uVar5 ^ uVar6) + 0x5a827999;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = *param_2 ^ param_2[4] ^ param_2[0x10] ^ param_2[0x1a];
    uVar10 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + ((uVar5 ^ uVar8) & uVar7 ^ uVar8) + uVar10 +
            0x5a827999;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = param_2[2] ^ param_2[6] ^ param_2[0x12] ^ param_2[0x1c];
    uVar11 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + ((uVar7 ^ uVar5) & uVar9 ^ uVar5) + uVar11 +
            0x5a827999;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = param_2[4] ^ param_2[8] ^ param_2[0x14] ^ param_2[0x1e];
    uVar12 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + ((uVar9 ^ uVar7) & uVar6 ^ uVar7) + uVar12 +
            0x5a827999;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = param_2[6] ^ param_2[10] ^ param_2[0x16] ^ uVar10;
    uVar13 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + ((uVar6 ^ uVar9) & uVar8 ^ uVar9) + uVar13 +
            0x5a827999;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = param_2[8] ^ param_2[0xc] ^ param_2[0x18] ^ uVar11;
    uVar14 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 ^ uVar8 ^ uVar6) + uVar14 + 0x6ed9eba1;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = param_2[10] ^ param_2[0xe] ^ param_2[0x1a] ^ uVar12;
    uVar15 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 ^ uVar5 ^ uVar8) + uVar15 + 0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = param_2[0xc] ^ param_2[0x10] ^ param_2[0x1c] ^ uVar13;
    uVar16 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 ^ uVar7 ^ uVar5) + uVar16 + 0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = param_2[0xe] ^ param_2[0x12] ^ param_2[0x1e] ^ uVar14;
    uVar17 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 ^ uVar9 ^ uVar7) + uVar17 + 0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = param_2[0x10] ^ param_2[0x14] ^ uVar10 ^ uVar15;
    uVar18 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 ^ uVar6 ^ uVar9) + uVar18 + 0x6ed9eba1;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = param_2[0x12] ^ param_2[0x16] ^ uVar11 ^ uVar16;
    uVar19 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 ^ uVar8 ^ uVar6) + uVar19 + 0x6ed9eba1;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = param_2[0x14] ^ param_2[0x18] ^ uVar12 ^ uVar17;
    uVar20 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 ^ uVar5 ^ uVar8) + uVar20 + 0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = param_2[0x16] ^ param_2[0x1a] ^ uVar13 ^ uVar18;
    uVar21 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 ^ uVar7 ^ uVar5) + uVar21 + 0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = param_2[0x18] ^ param_2[0x1c] ^ uVar14 ^ uVar19;
    uVar22 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 ^ uVar9 ^ uVar7) + uVar22 + 0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = param_2[0x1a] ^ param_2[0x1e] ^ uVar15 ^ uVar20;
    uVar23 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 ^ uVar6 ^ uVar9) + uVar23 + 0x6ed9eba1;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = param_2[0x1c] ^ uVar10 ^ uVar16 ^ uVar21;
    uVar24 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 ^ uVar8 ^ uVar6) + uVar24 + 0x6ed9eba1;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = param_2[0x1e] ^ uVar11 ^ uVar17 ^ uVar22;
    uVar25 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 ^ uVar5 ^ uVar8) + uVar25 + 0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar10 ^ uVar12 ^ uVar18 ^ uVar23;
    uVar10 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 ^ uVar7 ^ uVar5) + uVar10 + 0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar11 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar11 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 ^ uVar9 ^ uVar7) + uVar11 + 0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar12 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 ^ uVar6 ^ uVar9) + uVar12 + 0x6ed9eba1;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar13 ^ uVar15 ^ uVar21 ^ uVar10;
    uVar13 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 ^ uVar8 ^ uVar6) + uVar13 + 0x6ed9eba1;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = uVar14 ^ uVar16 ^ uVar22 ^ uVar11;
    uVar14 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 ^ uVar5 ^ uVar8) + uVar14 + 0x6ed9eba1;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
    uVar15 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 ^ uVar7 ^ uVar5) + uVar15 + 0x6ed9eba1;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
    uVar16 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 ^ uVar9 ^ uVar7) + uVar16 + 0x6ed9eba1;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
    uVar17 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 ^ uVar6 ^ uVar9) + uVar17 + 0x6ed9eba1;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar18 ^ uVar20 ^ uVar10 ^ uVar15;
    uVar18 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 & uVar8 | (uVar5 | uVar8) & uVar6) +
            uVar18;
    uVar9 = iVar1 + 0x8f1bbcdc;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = uVar19 ^ uVar21 ^ uVar11 ^ uVar16;
    uVar19 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 & uVar5 | (uVar7 | uVar5) & uVar8) +
            uVar19;
    uVar6 = iVar2 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar20 ^ uVar22 ^ uVar12 ^ uVar17;
    uVar20 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 & uVar7 | (uVar9 | uVar7) & uVar5) +
            uVar20;
    uVar8 = iVar3 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
    uVar21 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 & uVar9 | (uVar6 | uVar9) & uVar7) +
            uVar21;
    uVar5 = iVar1 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
    uVar22 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 & uVar6 | (uVar8 | uVar6) & uVar9) +
            uVar22;
    uVar7 = iVar2 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
    uVar23 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 & uVar8 | (uVar5 | uVar8) & uVar6) +
            uVar23;
    uVar9 = iVar3 + 0x8f1bbcdc;
    uVar5 = uVar5 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar24 ^ uVar10 ^ uVar16 ^ uVar21;
    uVar24 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 & uVar5 | (uVar7 | uVar5) & uVar8) +
            uVar24;
    uVar6 = iVar1 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar25 ^ uVar11 ^ uVar17 ^ uVar22;
    uVar25 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 & uVar7 | (uVar9 | uVar7) & uVar5) +
            uVar25;
    uVar8 = iVar2 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar10 ^ uVar12 ^ uVar18 ^ uVar23;
    uVar10 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 & uVar9 | (uVar6 | uVar9) & uVar7) +
            uVar10;
    uVar5 = iVar3 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar11 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar11 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 & uVar6 | (uVar8 | uVar6) & uVar9) +
            uVar11;
    uVar7 = iVar1 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar12 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 & uVar8 | (uVar5 | uVar8) & uVar6) +
            uVar12;
    uVar9 = iVar2 + 0x8f1bbcdc;
    uVar5 = uVar5 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar13 ^ uVar15 ^ uVar21 ^ uVar10;
    uVar13 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 & uVar5 | (uVar7 | uVar5) & uVar8) +
            uVar13;
    uVar6 = iVar3 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar14 ^ uVar16 ^ uVar22 ^ uVar11;
    uVar14 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 & uVar7 | (uVar9 | uVar7) & uVar5) +
            uVar14;
    uVar8 = iVar1 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
    uVar15 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 & uVar9 | (uVar6 | uVar9) & uVar7) +
            uVar15;
    uVar5 = iVar2 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
    uVar16 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 & uVar6 | (uVar8 | uVar6) & uVar9) +
            uVar16;
    uVar7 = iVar3 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
    uVar17 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar9 + (uVar5 & uVar8 | (uVar5 | uVar8) & uVar6) +
            uVar17;
    uVar9 = iVar1 + 0x8f1bbcdc;
    uVar5 = uVar5 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar18 ^ uVar20 ^ uVar10 ^ uVar15;
    uVar18 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar6 + (uVar7 & uVar5 | (uVar7 | uVar5) & uVar8) +
            uVar18;
    uVar6 = iVar2 + 0x8f1bbcdc;
    uVar7 = uVar7 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar19 ^ uVar21 ^ uVar11 ^ uVar16;
    uVar19 = uVar4 >> 0x1f | uVar4 * 2;
    iVar3 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar8 + (uVar9 & uVar7 | (uVar9 | uVar7) & uVar5) +
            uVar19;
    uVar8 = iVar3 + 0x8f1bbcdc;
    uVar9 = uVar9 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar20 ^ uVar22 ^ uVar12 ^ uVar17;
    uVar20 = uVar4 >> 0x1f | uVar4 * 2;
    iVar1 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar5 + (uVar6 & uVar9 | (uVar6 | uVar9) & uVar7) +
            uVar20;
    uVar5 = iVar1 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
    uVar21 = uVar4 >> 0x1f | uVar4 * 2;
    iVar2 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar7 + (uVar8 & uVar6 | (uVar8 | uVar6) & uVar9) +
            uVar21;
    uVar7 = iVar2 + 0x8f1bbcdc;
    uVar8 = uVar8 >> 2 | iVar3 * 0x40000000;
    uVar4 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
    uVar22 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = uVar22 + uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar5 ^ uVar8 ^ uVar6) + 0xca62c1d6;
    uVar5 = uVar5 >> 2 | iVar1 * 0x40000000;
    uVar4 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
    uVar23 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = uVar23 + uVar6 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar7 ^ uVar5 ^ uVar8) + 0xca62c1d6;
    uVar7 = uVar7 >> 2 | iVar2 * 0x40000000;
    uVar4 = uVar24 ^ uVar10 ^ uVar16 ^ uVar21;
    uVar24 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = uVar24 + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar9 ^ uVar7 ^ uVar5) + 0xca62c1d6;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar25 ^ uVar11 ^ uVar17 ^ uVar22;
    uVar25 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = uVar25 + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar6 ^ uVar9 ^ uVar7) + 0xca62c1d6;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = uVar10 ^ uVar12 ^ uVar18 ^ uVar23;
    uVar10 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = uVar10 + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar8 ^ uVar6 ^ uVar9) + 0xca62c1d6;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar11 ^ uVar13 ^ uVar19 ^ uVar24;
    uVar11 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = uVar11 + uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar5 ^ uVar8 ^ uVar6) + 0xca62c1d6;
    uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar12 = uVar4 >> 0x1f | uVar4 * 2;
    uVar6 = uVar12 + uVar6 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar7 ^ uVar5 ^ uVar8) + 0xca62c1d6;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar13 ^ uVar15 ^ uVar21 ^ uVar10;
    uVar13 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = uVar13 + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar9 ^ uVar7 ^ uVar5) + 0xca62c1d6;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar14 ^ uVar16 ^ uVar22 ^ uVar11;
    uVar14 = uVar4 >> 0x1f | uVar4 * 2;
    uVar5 = uVar14 + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar6 ^ uVar9 ^ uVar7) + 0xca62c1d6;
    uVar6 = uVar6 >> 2 | uVar6 * 0x40000000;
    uVar4 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
    uVar15 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = uVar15 + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar8 ^ uVar6 ^ uVar9) + 0xca62c1d6;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar4 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
    uVar16 = uVar4 >> 0x1f | uVar4 * 2;
    uVar9 = uVar16 + uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar5 ^ uVar8 ^ uVar6) + 0xca62c1d6;
    uVar26 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
    uVar17 = uVar4 >> 0x1f | uVar4 * 2;
    uVar27 = uVar17 + uVar6 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar7 ^ uVar26 ^ uVar8) + 0xca62c1d6
    ;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar18 ^ uVar20 ^ uVar10 ^ uVar15;
    uVar5 = uVar4 >> 0x1f | uVar4 * 2;
    uVar8 = uVar5 + uVar8 + (uVar27 >> 0x1b | uVar27 * 0x20) + (uVar9 ^ uVar7 ^ uVar26) + 0xca62c1d6
    ;
    uVar9 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar4 = uVar19 ^ uVar21 ^ uVar11 ^ uVar16;
    uVar6 = uVar4 >> 0x1f | uVar4 * 2;
    uVar18 = uVar6 + uVar26 + (uVar8 >> 0x1b | uVar8 * 0x20) + (uVar27 ^ uVar9 ^ uVar7) + 0xca62c1d6
    ;
    uVar19 = uVar27 >> 2 | uVar27 * 0x40000000;
    uVar4 = uVar20 ^ uVar22 ^ uVar12 ^ uVar17;
    uVar4 = uVar4 >> 0x1f | uVar4 * 2;
    uVar7 = uVar4 + uVar7 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar8 ^ uVar19 ^ uVar9) + 0xca62c1d6
    ;
    uVar8 = uVar8 >> 2 | uVar8 * 0x40000000;
    uVar5 = uVar21 ^ uVar23 ^ uVar13 ^ uVar5;
    uVar5 = uVar5 >> 0x1f | uVar5 * 2;
    uVar9 = uVar5 + uVar9 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar18 ^ uVar8 ^ uVar19) + 0xca62c1d6;
    uVar12 = uVar18 >> 2 | uVar18 * 0x40000000;
    uVar6 = uVar22 ^ uVar24 ^ uVar14 ^ uVar6;
    uVar6 = uVar6 >> 0x1f | uVar6 * 2;
    uVar13 = uVar6 + uVar19 + (uVar9 >> 0x1b | uVar9 * 0x20) + (uVar7 ^ uVar12 ^ uVar8) + 0xca62c1d6
    ;
    uVar7 = uVar7 >> 2 | uVar7 * 0x40000000;
    uVar4 = uVar23 ^ uVar25 ^ uVar15 ^ uVar4;
    uVar4 = (uVar4 >> 0x1f | uVar4 * 2) + uVar8 + (uVar13 >> 0x1b | uVar13 * 0x20) +
            (uVar9 ^ uVar7 ^ uVar12) + 0xca62c1d6;
    uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
    uVar5 = uVar24 ^ uVar10 ^ uVar16 ^ uVar5;
    uVar5 = (uVar5 >> 0x1f | uVar5 * 2) + uVar12 + (uVar4 >> 0x1b | uVar4 * 0x20) +
            (uVar13 ^ uVar8 ^ uVar7) + 0xca62c1d6;
    uVar9 = uVar13 >> 2 | uVar13 * 0x40000000;
    uVar6 = uVar25 ^ uVar11 ^ uVar17 ^ uVar6;
    *param_1 = *param_1 +
               (uVar6 >> 0x1f | uVar6 * 2) + uVar7 + (uVar5 >> 0x1b | uVar5 * 0x20) +
               (uVar4 ^ uVar9 ^ uVar8) + -0x359d3e2a;
    param_1[1] = 0;
    param_1[2] = param_1[2] + uVar5;
    param_1[3] = 0;
    param_1[4] = param_1[4] + (uVar4 >> 2 | uVar4 * 0x40000000);
    param_1[5] = 0;
    param_1[6] = param_1[6] + uVar9;
    param_1[7] = 0;
    param_1[8] = param_1[8] + uVar8;
    param_1[9] = 0;
    iStack_d8 = iStack_d8 + -0x40;
    if (iStack_d8 < 1) break;
    uStack_28 = *param_1;
    uStack_30 = param_1[2];
    uStack_38 = param_1[4];
    uStack_40 = param_1[6];
    uStack_48 = param_1[8];
    param_2 = param_2 + 0x20;
  }
  return;
}


