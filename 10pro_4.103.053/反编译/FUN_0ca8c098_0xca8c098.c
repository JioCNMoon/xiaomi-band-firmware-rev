// FUN_0ca8c098 @ 0xca8c098  (thumb)

undefined4 FUN_0ca8c098(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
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
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar8 = *(uint *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 8);
  uVar25 = *param_2;
  uVar5 = param_2[1];
  uVar26 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
           uVar25 >> 0x18;
  uVar9 = ((uVar8 ^ uVar1) & uVar4 ^ uVar8) +
          *(int *)(param_1 + 0x18) + 0x5a827999 + (uVar2 >> 0x1b | uVar2 << 5) + uVar26;
  uVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = param_2[2];
  uVar11 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
  ;
  uVar5 = param_2[3];
  uVar27 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
  ;
  uVar5 = uVar2 >> 2 | uVar2 << 0x1e;
  uVar3 = ((uVar1 ^ (uVar4 >> 2 | uVar4 << 0x1e)) & uVar2 ^ uVar1) + uVar8 + 0x5a827999 + uVar6 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = param_2[4];
  uVar7 = ((uVar5 ^ (uVar4 >> 2 | uVar4 << 0x1e)) & uVar9 ^ (uVar4 >> 2 | uVar4 << 0x1e)) +
          uVar1 + 0x5a827999 + uVar11 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar13 = uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8 |
           uVar25 >> 0x18;
  uVar25 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar18 = param_2[5];
  uVar22 = param_2[6];
  uVar19 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar23 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
           uVar22 >> 0x18;
  uVar3 = ((uVar5 ^ (uVar9 >> 2 | uVar9 * 0x40000000)) & uVar3 ^ uVar5) +
          (uVar4 >> 2 | uVar4 << 0x1e) + 0x5a827999 + uVar27 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar18 = param_2[7];
  uVar22 = ((uVar25 ^ (uVar9 >> 2 | uVar9 * 0x40000000)) & uVar7 ^ (uVar9 >> 2 | uVar9 * 0x40000000)
           ) + uVar5 + 0x5a827999 + uVar13 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar14 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
           uVar18 >> 0x18;
  uVar5 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar18 = ((uVar25 ^ (uVar7 >> 2 | uVar7 * 0x40000000)) & uVar3 ^ uVar25) +
           uVar19 + 0x5a827999 + (uVar9 >> 2 | uVar9 * 0x40000000) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = param_2[8];
  uVar20 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
  ;
  uVar3 = param_2[9];
  uVar9 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = ((uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000)) & uVar22 ^ (uVar7 >> 2 | uVar7 * 0x40000000))
          + uVar23 + 0x5a827999 + uVar25 + (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar25 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar7 = uVar14 + 0x5a827999 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          ((uVar5 ^ (uVar22 >> 2 | uVar22 * 0x40000000)) & uVar18 ^ uVar5) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar18 = ((uVar25 ^ (uVar22 >> 2 | uVar22 * 0x40000000)) & uVar3 ^
           (uVar22 >> 2 | uVar22 * 0x40000000)) + uVar20 + 0x5a827999 + uVar5 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = param_2[10];
  uVar15 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
  ;
  uVar22 = ((uVar25 ^ (uVar3 >> 2 | uVar3 * 0x40000000)) & uVar7 ^ uVar25) +
           uVar9 + 0x5a827999 + (uVar22 >> 2 | uVar22 * 0x40000000) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar5 = param_2[0xb];
  uVar12 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18
  ;
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar7 = ((uVar5 ^ (uVar3 >> 2 | uVar3 * 0x40000000)) & uVar18 ^ (uVar3 >> 2 | uVar3 * 0x40000000))
          + uVar15 + 0x5a827999 + uVar25 + (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar25 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar28 = param_2[0xc];
  uVar29 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
           uVar28 >> 0x18;
  uVar28 = param_2[0xd];
  uVar10 = uVar28 << 0x18 | (uVar28 >> 8 & 0xff) << 0x10 | (uVar28 >> 0x10 & 0xff) << 8 |
           uVar28 >> 0x18;
  uVar16 = uVar26 ^ uVar11 ^ uVar20 ^ uVar10;
  uVar17 = uVar27 ^ uVar19 ^ uVar12 ^ (uVar16 >> 0x1f | uVar16 << 1);
  uVar28 = ((uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000)) & uVar22 ^ uVar5) +
           uVar12 + 0x5a827999 + (uVar3 >> 2 | uVar3 * 0x40000000) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar22 = param_2[0xe];
  uVar3 = param_2[0xf];
  uVar24 = ((uVar25 ^ (uVar18 >> 2 | uVar18 * 0x40000000)) & uVar7 ^
           (uVar18 >> 2 | uVar18 * 0x40000000)) + uVar29 + 0x5a827999 + uVar5 +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar5 = uVar28 >> 2 | uVar28 * 0x40000000;
  uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar26 = uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
           uVar22 >> 0x18;
  uVar21 = uVar6 ^ uVar27 ^ uVar9 ^ uVar26;
  uVar11 = uVar11 ^ uVar13 ^ uVar15 ^ uVar3;
  uVar19 = uVar19 ^ uVar14 ^ uVar10 ^ (uVar11 >> 0x1f | uVar11 << 1);
  uVar22 = uVar13 ^ uVar23 ^ uVar29 ^ (uVar21 >> 0x1f | uVar21 << 1);
  uVar13 = uVar23 ^ uVar20 ^ uVar26 ^ (uVar17 >> 0x1f | uVar17 << 1);
  uVar14 = uVar14 ^ uVar9 ^ uVar3 ^ (uVar22 >> 0x1f | uVar22 << 1);
  uVar20 = uVar20 ^ uVar15 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar19 >> 0x1f | uVar19 << 1);
  uVar23 = uVar9 ^ uVar12 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1);
  uVar27 = uVar15 ^ uVar29 ^ (uVar11 >> 0x1f | uVar11 << 1) ^ (uVar14 >> 0x1f | uVar14 << 1);
  uVar9 = uVar12 ^ uVar10 ^ (uVar17 >> 0x1f | uVar17 << 1) ^ (uVar20 >> 0x1f | uVar20 << 1);
  uVar29 = uVar29 ^ uVar26 ^ (uVar22 >> 0x1f | uVar22 << 1) ^ (uVar23 >> 0x1f | uVar23 << 1);
  uVar12 = uVar10 ^ uVar3 ^ (uVar19 >> 0x1f | uVar19 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1);
  uVar6 = uVar10 + 0x5a827999 + (uVar18 >> 2 | uVar18 * 0x40000000) +
          ((uVar25 ^ (uVar7 >> 2 | uVar7 * 0x40000000)) & uVar28 ^ uVar25) +
          (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar10 = uVar26 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1) ^
           (uVar9 >> 0x1f | uVar9 << 1);
  uVar18 = ((uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000)) & uVar24 ^ (uVar7 >> 2 | uVar7 * 0x40000000)
           ) + uVar26 + 0x5a827999 + uVar25 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar15 = uVar3 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar14 >> 0x1f | uVar14 << 1) ^
           (uVar29 >> 0x1f | uVar29 << 1);
  uVar25 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar3 = ((uVar5 ^ (uVar24 >> 2 | uVar24 * 0x40000000)) & uVar6 ^ uVar5) +
          uVar3 + 0x5a827999 + (uVar7 >> 2 | uVar7 * 0x40000000) + (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar7 = ((uVar25 ^ (uVar24 >> 2 | uVar24 * 0x40000000)) & uVar18 ^
          (uVar24 >> 2 | uVar24 * 0x40000000)) + (uVar16 >> 0x1f | uVar16 << 1) + 0x5a827999 + uVar5
          + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar5 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = ((uVar25 ^ (uVar18 >> 2 | uVar18 * 0x40000000)) & uVar3 ^ uVar25) +
          (uVar21 >> 0x1f | uVar21 << 1) + 0x5a827999 + (uVar24 >> 2 | uVar24 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar28 = (uVar11 >> 0x1f | uVar11 << 1) + 0x5a827999 + uVar25 +
           ((uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000)) & uVar7 ^
           (uVar18 >> 2 | uVar18 * 0x40000000)) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar25 = uVar11 >> 0x1f | uVar11 << 1;
  uVar3 = uVar17 >> 0x1f | uVar17 << 1;
  uVar16 = uVar25 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar20 >> 0x1f | uVar20 << 1) ^
           (uVar12 >> 0x1f | uVar12 << 1);
  uVar30 = uVar3 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar23 >> 0x1f | uVar23 << 1) ^
           (uVar10 >> 0x1f | uVar10 << 1);
  uVar31 = uVar25 ^ (uVar22 >> 0x1f | uVar22 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1) ^
           (uVar15 >> 0x1f | uVar15 << 1);
  uVar24 = uVar3 ^ (uVar19 >> 0x1f | uVar19 << 1) ^ (uVar9 >> 0x1f | uVar9 << 1) ^
           (uVar16 >> 0x1f | uVar16 << 1);
  uVar25 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar17 >> 0x1f | uVar17 << 1) + 0x5a827999 + (uVar18 >> 2 | uVar18 * 0x40000000) +
          ((uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000)) & uVar6 ^ uVar5) +
          (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar3 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar18 = (uVar25 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar28) +
           (uVar22 >> 0x1f | uVar22 << 1) + 0x6ed9eba1 + uVar5 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = (uVar25 ^ (uVar28 >> 2 | uVar28 * 0x40000000) ^ uVar6) +
          (uVar19 >> 0x1f | uVar19 << 1) + 0x6ed9eba1 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar5 = uVar13 >> 0x1f | uVar13 << 1;
  uVar6 = (uVar3 ^ (uVar28 >> 2 | uVar28 * 0x40000000) ^ uVar18) +
          (uVar13 >> 0x1f | uVar13 << 1) + 0x6ed9eba1 + uVar25 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar21 = uVar5 ^ (uVar22 >> 0x1f | uVar22 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar30 >> 0x1f | uVar30 << 1);
  uVar32 = uVar5 ^ (uVar20 >> 0x1f | uVar20 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
           (uVar24 >> 0x1f | uVar24 << 1);
  uVar5 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar25 = uVar14 >> 0x1f | uVar14 << 1;
  uVar7 = (uVar3 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar7) +
          (uVar14 >> 0x1f | uVar14 << 1) + 0x6ed9eba1 + (uVar28 >> 2 | uVar28 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = uVar25 ^ (uVar19 >> 0x1f | uVar19 << 1) ^ (uVar12 >> 0x1f | uVar12 << 1) ^
           (uVar31 >> 0x1f | uVar31 << 1);
  uVar33 = uVar25 ^ (uVar23 >> 0x1f | uVar23 << 1) ^ (uVar15 >> 0x1f | uVar15 << 1) ^
           (uVar21 >> 0x1f | uVar21 << 1);
  uVar28 = (uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar6) +
           (uVar20 >> 0x1f | uVar20 << 1) + 0x6ed9eba1 + uVar3 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar25 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar3 = uVar27 >> 0x1f | uVar27 << 1;
  uVar17 = uVar3 ^ (uVar20 >> 0x1f | uVar20 << 1) ^ (uVar16 >> 0x1f | uVar16 << 1) ^
           (uVar11 >> 0x1f | uVar11 << 1);
  uVar18 = (uVar5 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar7) +
           (uVar23 >> 0x1f | uVar23 << 1) + 0x6ed9eba1 + (uVar18 >> 2 | uVar18 * 0x40000000) +
           (uVar28 >> 0x1b | uVar28 * 0x20);
  uVar7 = (uVar25 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar28) +
          (uVar27 >> 0x1f | uVar27 << 1) + 0x6ed9eba1 + uVar5 + (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar26 = uVar3 ^ (uVar29 >> 0x1f | uVar29 << 1) ^ (uVar31 >> 0x1f | uVar31 << 1) ^
           (uVar33 >> 0x1f | uVar33 << 1);
  uVar6 = (uVar25 ^ (uVar28 >> 2 | uVar28 * 0x40000000) ^ uVar18) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0x6ed9eba1 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar5 = uVar9 >> 0x1f | uVar9 << 1;
  uVar3 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar13 = uVar5 ^ (uVar23 >> 0x1f | uVar23 << 1) ^ (uVar30 >> 0x1f | uVar30 << 1) ^
           (uVar32 >> 0x1f | uVar32 << 1);
  uVar14 = uVar5 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar24 >> 0x1f | uVar24 << 1) ^
           (uVar17 >> 0x1f | uVar17 << 1);
  uVar18 = (uVar3 ^ (uVar28 >> 2 | uVar28 * 0x40000000) ^ uVar7) +
           (uVar29 >> 0x1f | uVar29 << 1) + 0x6ed9eba1 + uVar25 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar5 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar25 = uVar10 >> 0x1f | uVar10 << 1;
  uVar22 = uVar25 ^ (uVar29 >> 0x1f | uVar29 << 1) ^ (uVar21 >> 0x1f | uVar21 << 1) ^
           (uVar13 >> 0x1f | uVar13 << 1);
  uVar9 = (uVar3 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar6) +
          (uVar12 >> 0x1f | uVar12 << 1) + 0x6ed9eba1 + (uVar28 >> 2 | uVar28 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar27 = uVar25 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar32 >> 0x1f | uVar32 << 1) ^
           (uVar14 >> 0x1f | uVar14 << 1);
  uVar10 = (uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar18) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0x6ed9eba1 + uVar3 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar3 = uVar15 >> 0x1f | uVar15 << 1;
  uVar9 = (uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar9) +
          (uVar15 >> 0x1f | uVar15 << 1) + 0x6ed9eba1 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar7 = uVar3 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar11 >> 0x1f | uVar11 << 1) ^
          (uVar26 >> 0x1f | uVar26 << 1);
  uVar28 = uVar3 ^ (uVar30 >> 0x1f | uVar30 << 1) ^ (uVar33 >> 0x1f | uVar33 << 1) ^
           (uVar22 >> 0x1f | uVar22 << 1);
  uVar6 = (uVar25 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar10) +
          (uVar16 >> 0x1f | uVar16 << 1) + 0x6ed9eba1 + uVar5 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar25 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar9) +
          (uVar30 >> 0x1f | uVar30 << 1) + 0x6ed9eba1 + (uVar18 >> 2 | uVar18 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar3 = uVar31 >> 0x1f | uVar31 << 1;
  uVar29 = uVar3 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar26 >> 0x1f | uVar26 << 1) ^
           (uVar28 >> 0x1f | uVar28 << 1);
  uVar16 = uVar3 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar17 >> 0x1f | uVar17 << 1) ^
           (uVar7 >> 0x1f | uVar7 << 1);
  uVar3 = uVar24 >> 0x1f | uVar24 << 1;
  uVar30 = uVar3 ^ (uVar30 >> 0x1f | uVar30 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1) ^
           (uVar27 >> 0x1f | uVar27 << 1);
  uVar18 = (uVar5 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar6) +
           (uVar31 >> 0x1f | uVar31 << 1) + 0x6ed9eba1 + uVar25 + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar31 = uVar3 ^ (uVar11 >> 0x1f | uVar11 << 1) ^ (uVar14 >> 0x1f | uVar14 << 1) ^
           (uVar16 >> 0x1f | uVar16 << 1);
  uVar3 = (uVar5 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar9) +
          (uVar24 >> 0x1f | uVar24 << 1) + 0x6ed9eba1 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar12 = (uVar25 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar18) +
           (uVar21 >> 0x1f | uVar21 << 1) + 0x6ed9eba1 + uVar5 + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar9 = (uVar25 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar3) +
          (uVar11 >> 0x1f | uVar11 << 1) + 0x6ed9eba1 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar5 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = (uVar32 >> 0x1f | uVar32 << 1) + 0x6ed9eba1 + uVar25 +
          (uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar12) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = uVar32 >> 0x1f | uVar32 << 1;
  uVar3 = uVar33 >> 0x1f | uVar33 << 1;
  uVar19 = uVar25 ^ (uVar21 >> 0x1f | uVar21 << 1) ^ (uVar22 >> 0x1f | uVar22 << 1) ^
           (uVar30 >> 0x1f | uVar30 << 1);
  uVar20 = uVar3 ^ (uVar11 >> 0x1f | uVar11 << 1) ^ (uVar7 >> 0x1f | uVar7 << 1) ^
           (uVar29 >> 0x1f | uVar29 << 1);
  uVar11 = uVar25 ^ (uVar17 >> 0x1f | uVar17 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1) ^
           (uVar31 >> 0x1f | uVar31 << 1);
  uVar10 = uVar3 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar28 >> 0x1f | uVar28 << 1) ^
           (uVar19 >> 0x1f | uVar19 << 1);
  uVar25 = (uVar5 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar9) +
           (uVar33 >> 0x1f | uVar33 << 1) + 0x6ed9eba1 + (uVar18 >> 2 | uVar18 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar3 = ((uVar6 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar12 >> 2 | uVar12 * 0x40000000) |
          uVar6 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
          (uVar17 >> 0x1f | uVar17 << 1) + 0x8f1bbcdc + uVar5 + (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar5 = uVar26 >> 0x1f | uVar26 << 1;
  uVar23 = ((uVar25 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
           uVar25 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc + (uVar12 >> 2 | uVar12 * 0x40000000) +
           (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar12 = uVar5 ^ (uVar17 >> 0x1f | uVar17 << 1) ^ (uVar16 >> 0x1f | uVar16 << 1) ^
           (uVar20 >> 0x1f | uVar20 << 1);
  uVar15 = uVar5 ^ (uVar22 >> 0x1f | uVar22 << 1) ^ (uVar29 >> 0x1f | uVar29 << 1) ^
           (uVar10 >> 0x1f | uVar10 << 1);
  uVar24 = ((uVar3 | uVar25 >> 2 | uVar25 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
           uVar3 & (uVar25 >> 2 | uVar25 * 0x40000000)) +
           (uVar26 >> 0x1f | uVar26 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
           (uVar23 >> 0x1b | uVar23 * 0x20);
  uVar5 = uVar14 >> 0x1f | uVar14 << 1;
  uVar9 = ((uVar23 | uVar3 >> 2 | uVar3 * 0x40000000) & (uVar25 >> 2 | uVar25 * 0x40000000) |
          uVar23 & (uVar3 >> 2 | uVar3 * 0x40000000)) +
          (uVar14 >> 0x1f | uVar14 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar24 >> 0x1b | uVar24 * 0x20);
  uVar14 = uVar5 ^ (uVar13 >> 0x1f | uVar13 << 1) ^ (uVar30 >> 0x1f | uVar30 << 1) ^
           (uVar11 >> 0x1f | uVar11 << 1);
  uVar17 = uVar5 ^ (uVar7 >> 0x1f | uVar7 << 1) ^ (uVar31 >> 0x1f | uVar31 << 1) ^
           (uVar12 >> 0x1f | uVar12 << 1);
  uVar18 = ((uVar24 | uVar23 >> 2 | uVar23 * 0x40000000) & (uVar3 >> 2 | uVar3 * 0x40000000) |
           uVar24 & (uVar23 >> 2 | uVar23 * 0x40000000)) +
           (uVar22 >> 0x1f | uVar22 << 1) + 0x8f1bbcdc + (uVar25 >> 2 | uVar25 * 0x40000000) +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar27 >> 0x1f | uVar27 << 1;
  uVar26 = uVar5 ^ (uVar22 >> 0x1f | uVar22 << 1) ^ (uVar19 >> 0x1f | uVar19 << 1) ^
           (uVar14 >> 0x1f | uVar14 << 1);
  uVar21 = ((uVar9 | uVar24 >> 2 | uVar24 * 0x40000000) & (uVar23 >> 2 | uVar23 * 0x40000000) |
           uVar9 & (uVar24 >> 2 | uVar24 * 0x40000000)) +
           (uVar7 >> 0x1f | uVar7 << 1) + 0x8f1bbcdc + (uVar3 >> 2 | uVar3 * 0x40000000) +
           (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar13 = uVar5 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar11 >> 0x1f | uVar11 << 1) ^
           (uVar17 >> 0x1f | uVar17 << 1);
  uVar6 = ((uVar18 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar24 >> 2 | uVar24 * 0x40000000) |
          uVar18 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
          (uVar27 >> 0x1f | uVar27 << 1) + 0x8f1bbcdc + (uVar23 >> 2 | uVar23 * 0x40000000) +
          (uVar21 >> 0x1b | uVar21 * 0x20);
  uVar5 = uVar28 >> 0x1f | uVar28 << 1;
  uVar22 = (uVar21 & (uVar18 >> 2 | uVar18 * 0x40000000) |
           (uVar21 | uVar18 >> 2 | uVar18 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000)) +
           (uVar28 >> 0x1f | uVar28 << 1) + 0x8f1bbcdc + (uVar24 >> 2 | uVar24 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar23 = uVar5 ^ (uVar7 >> 0x1f | uVar7 << 1) ^ (uVar20 >> 0x1f | uVar20 << 1) ^
           (uVar15 >> 0x1f | uVar15 << 1);
  uVar27 = uVar5 ^ (uVar30 >> 0x1f | uVar30 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
           (uVar26 >> 0x1f | uVar26 << 1);
  uVar25 = ((uVar6 | uVar21 >> 2 | uVar21 * 0x40000000) & (uVar18 >> 2 | uVar18 * 0x40000000) |
           uVar6 & (uVar21 >> 2 | uVar21 * 0x40000000)) +
           (uVar16 >> 0x1f | uVar16 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
           (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar3 = ((uVar22 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar21 >> 2 | uVar21 * 0x40000000) |
          uVar22 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (uVar30 >> 0x1f | uVar30 << 1) + 0x8f1bbcdc + (uVar18 >> 2 | uVar18 * 0x40000000) +
          (uVar25 >> 0x1b | uVar25 * 0x20);
  uVar5 = uVar29 >> 0x1f | uVar29 << 1;
  uVar9 = uVar5 ^ (uVar19 >> 0x1f | uVar19 << 1) ^ (uVar15 >> 0x1f | uVar15 << 1) ^
          (uVar27 >> 0x1f | uVar27 << 1);
  uStack_74 = uVar9 >> 0x1f | uVar9 << 1;
  uVar5 = uVar5 ^ (uVar16 >> 0x1f | uVar16 << 1) ^ (uVar12 >> 0x1f | uVar12 << 1) ^
          (uVar23 >> 0x1f | uVar23 << 1);
  uStack_7c = uVar5 >> 0x1f | uVar5 << 1;
  uVar9 = ((uVar25 | uVar22 >> 2 | uVar22 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
          uVar25 & (uVar22 >> 2 | uVar22 * 0x40000000)) +
          (uVar29 >> 0x1f | uVar29 << 1) + 0x8f1bbcdc + (uVar21 >> 2 | uVar21 * 0x40000000) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar5 = uVar31 >> 0x1f | uVar31 << 1;
  uVar7 = uVar5 ^ (uVar30 >> 0x1f | uVar30 << 1) ^ (uVar14 >> 0x1f | uVar14 << 1) ^
          (uVar13 >> 0x1f | uVar13 << 1);
  uStack_78 = uVar7 >> 0x1f | uVar7 << 1;
  uVar18 = ((uVar3 | uVar25 >> 2 | uVar25 * 0x40000000) & (uVar22 >> 2 | uVar22 * 0x40000000) |
           uVar3 & (uVar25 >> 2 | uVar25 * 0x40000000)) +
           (uVar31 >> 0x1f | uVar31 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = uVar5 ^ (uVar20 >> 0x1f | uVar20 << 1) ^ (uVar17 >> 0x1f | uVar17 << 1) ^ uStack_7c;
  uVar6 = ((uVar9 | uVar3 >> 2 | uVar3 * 0x40000000) & (uVar25 >> 2 | uVar25 * 0x40000000) |
          uVar9 & (uVar3 >> 2 | uVar3 * 0x40000000)) +
          (uVar19 >> 0x1f | uVar19 << 1) + 0x8f1bbcdc + (uVar22 >> 2 | uVar22 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uStack_70 = uVar5 >> 0x1f | uVar5 << 1;
  uVar22 = (uVar18 & (uVar9 >> 2 | uVar9 * 0x40000000) |
           (uVar18 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar3 >> 2 | uVar3 * 0x40000000)) +
           (uVar20 >> 0x1f | uVar20 << 1) + 0x8f1bbcdc + (uVar25 >> 2 | uVar25 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar5 = uVar11 >> 0x1f | uVar11 << 1;
  uVar25 = uVar5 ^ (uVar19 >> 0x1f | uVar19 << 1) ^ (uVar26 >> 0x1f | uVar26 << 1) ^ uStack_78;
  uStack_6c = uVar25 >> 0x1f | uVar25 << 1;
  uVar5 = uVar5 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ (uVar13 >> 0x1f | uVar13 << 1) ^ uStack_70;
  uStack_64 = uVar5 >> 0x1f | uVar5 << 1;
  uVar3 = ((uVar6 | uVar18 >> 2 | uVar18 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
          uVar6 & (uVar18 >> 2 | uVar18 * 0x40000000)) +
          (uVar11 >> 0x1f | uVar11 << 1) + 0x8f1bbcdc + (uVar3 >> 2 | uVar3 * 0x40000000) +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar7 = ((uVar22 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar18 >> 2 | uVar18 * 0x40000000) |
          uVar22 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (uVar10 >> 0x1f | uVar10 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar5 = uVar10 >> 0x1f | uVar10 << 1;
  uVar25 = uVar5 ^ (uVar20 >> 0x1f | uVar20 << 1) ^ (uVar23 >> 0x1f | uVar23 << 1) ^ uStack_74;
  uStack_68 = uVar25 >> 0x1f | uVar25 << 1;
  uVar5 = uVar5 ^ (uVar14 >> 0x1f | uVar14 << 1) ^ (uVar27 >> 0x1f | uVar27 << 1) ^ uStack_6c;
  uStack_60 = uVar5 >> 0x1f | uVar5 << 1;
  uVar18 = ((uVar3 | uVar22 >> 2 | uVar22 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
           uVar3 & (uVar22 >> 2 | uVar22 * 0x40000000)) +
           (uVar12 >> 0x1f | uVar12 << 1) + 0x8f1bbcdc + (uVar18 >> 2 | uVar18 * 0x40000000) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar6 = ((uVar7 | uVar3 >> 2 | uVar3 * 0x40000000) & (uVar22 >> 2 | uVar22 * 0x40000000) |
          uVar7 & (uVar3 >> 2 | uVar3 * 0x40000000)) +
          (uVar14 >> 0x1f | uVar14 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar5 = uVar15 >> 0x1f | uVar15 << 1;
  uVar25 = uVar17 >> 0x1f | uVar17 << 1;
  uVar9 = uVar5 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ uStack_7c ^ uStack_68;
  uVar28 = uVar25 ^ (uVar14 >> 0x1f | uVar14 << 1) ^ uStack_78 ^ uStack_64;
  uStack_5c = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar5 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ uStack_74 ^ uStack_60;
  uVar10 = uVar25 ^ (uVar23 >> 0x1f | uVar23 << 1) ^ uStack_70 ^ uStack_5c;
  uVar22 = ((uVar18 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar3 >> 2 | uVar3 * 0x40000000) |
           uVar18 & (uVar7 >> 2 | uVar7 * 0x40000000)) +
           (uVar15 >> 0x1f | uVar15 << 1) + 0x8f1bbcdc + (uVar22 >> 2 | uVar22 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar5 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar3 = ((uVar6 | uVar18 >> 2 | uVar18 * 0x40000000) & (uVar7 >> 2 | uVar7 * 0x40000000) |
          uVar6 & (uVar18 >> 2 | uVar18 * 0x40000000)) +
          (uVar17 >> 0x1f | uVar17 << 1) + 0x8f1bbcdc + (uVar3 >> 2 | uVar3 * 0x40000000) +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar6 = (uVar5 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar22) +
          (uVar26 >> 0x1f | uVar26 << 1) + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar25 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar7 = (uVar5 ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^ uVar3) +
          (uVar23 >> 0x1f | uVar23 << 1) + 0xca62c1d6 + (uVar18 >> 2 | uVar18 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = (uVar25 ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^ uVar6) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0xca62c1d6 + uVar5 + (uVar7 >> 0x1b | uVar7 * 0x20);
  uStack_58 = uVar28 >> 0x1f | uVar28 << 1;
  uStack_54 = uVar9 >> 0x1f | uVar9 << 1;
  uStack_50 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = uVar13 >> 0x1f | uVar13 << 1;
  uVar9 = uVar5 ^ (uVar26 >> 0x1f | uVar26 << 1) ^ uStack_6c ^ uStack_58;
  uVar3 = uVar7 >> 2 | uVar7 * 0x40000000;
  uStack_4c = uVar9 >> 0x1f | uVar9 << 1;
  uVar5 = uVar5 ^ uStack_7c ^ uStack_64 ^ uStack_50;
  uStack_44 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = uVar27 >> 0x1f | uVar27 << 1;
  uVar28 = uVar5 ^ (uVar23 >> 0x1f | uVar23 << 1) ^ uStack_68 ^ uStack_54;
  uVar9 = (uVar25 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar7) +
          (uVar27 >> 0x1f | uVar27 << 1) + 0xca62c1d6 + (uVar22 >> 2 | uVar22 * 0x40000000) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar18 = (uVar3 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar11) + uStack_7c + 0xca62c1d6 + uVar25 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar3 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar9) +
          uStack_78 + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar18 >> 0x1b | uVar18 * 0x20);
  uVar7 = (uVar25 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar18) + uStack_74 + 0xca62c1d6 + uVar3 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar3 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar25 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar9) +
          uStack_70 + 0xca62c1d6 + (uVar11 >> 2 | uVar11 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar22 = (uVar3 ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^ uVar7) + uStack_6c + 0xca62c1d6 + uVar25 +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar3 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar9) +
          uStack_68 + 0xca62c1d6 + (uVar18 >> 2 | uVar18 * 0x40000000) +
          (uVar22 >> 0x1b | uVar22 * 0x20);
  uVar6 = (uVar25 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar22) + uStack_64 + 0xca62c1d6 + uVar3 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar3 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar25 ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^ uVar9) +
          uStack_60 + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar7 = (uVar3 ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^ uVar6) + uStack_5c + 0xca62c1d6 + uVar25 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uStack_48 = uVar28 >> 0x1f | uVar28 << 1;
  uVar25 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar9 = (uVar3 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar9) +
          uStack_58 + 0xca62c1d6 + (uVar22 >> 2 | uVar22 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar3 = (uVar25 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar7) + uStack_54 + 0xca62c1d6 + uVar3 +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uStack_80 = uVar5 ^ uStack_78 ^ uStack_60 ^ uStack_4c;
  uVar5 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar6 = (uVar25 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar9) +
          uStack_50 + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uStack_2c = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar9 = (uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar3) + uStack_4c + 0xca62c1d6 + uVar25 +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uStack_2c;
  uStack_40 = uStack_80 >> 0x1f | uStack_80 << 1;
  uVar25 = (uVar5 ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^ uVar6) +
           uStack_48 + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  uStack_30 = uVar9 >> 2 | uVar9 * 0x40000000;
  uStack_38 = (uStack_2c ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^ uVar9) +
              uStack_44 + 0xca62c1d6 + uVar5 + (uVar25 >> 0x1b | uVar25 * 0x20);
  uStack_34 = uVar25 >> 2 | uVar25 * 0x40000000;
  iStack_3c = (uStack_2c ^ uStack_30 ^ uVar25) +
              uStack_40 + 0xca62c1d6 + (uVar3 >> 2 | uVar3 * 0x40000000) +
              (uStack_38 >> 0x1b | uStack_38 * 0x20);
  *(uint *)(param_1 + 8) = uVar2 + iStack_3c;
  *(uint *)(param_1 + 0xc) = uVar4 + uStack_38;
  *(uint *)(param_1 + 0x10) = uVar1 + uStack_34;
  *(uint *)(param_1 + 0x14) = uVar8 + uStack_30;
  FUN_0ca87d4c(&uStack_80,0x58);
  return 0;
}


