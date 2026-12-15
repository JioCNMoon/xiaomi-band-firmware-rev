// FUN_0ca8d514 @ 0xca8d514  (thumb)

undefined4 FUN_0ca8d514(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  uint uStack_198;
  uint uStack_194;
  uint uStack_190;
  uint uStack_18c;
  uint uStack_188;
  uint uStack_184;
  uint uStack_178;
  uint uStack_174;
  uint uStack_16c;
  uint uStack_168;
  uint uStack_164;
  uint uStack_160;
  int iStack_15c;
  uint uStack_158;
  uint *puStack_154;
  uint uStack_150;
  int iStack_14c;
  uint uStack_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint auStack_108 [30];
  uint auStack_90 [15];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar7 = *(uint *)(param_1 + 8);
  iStack_15c = 0x2ce378dc;
  piVar21 = (int *)0x2ce378dc;
  uVar12 = *(uint *)(param_1 + 0x10);
  uStack_160 = *(uint *)(param_1 + 0x14);
  uVar14 = *param_2;
  uStack_198 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_148 = uStack_198;
  uVar14 = param_2[1];
  uStack_144 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uVar14 = param_2[2];
  uStack_190 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_140 = uStack_190;
  uVar14 = param_2[3];
  uStack_13c = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uVar14 = param_2[4];
  uStack_188 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_138 = uStack_188;
  uVar14 = param_2[5];
  uStack_18c = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_134 = uStack_18c;
  uVar14 = param_2[6];
  uStack_1a0 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_130 = uStack_1a0;
  uVar14 = param_2[7];
  uStack_184 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
               uVar14 >> 0x18;
  uStack_12c = uStack_184;
  uVar14 = *(uint *)(param_1 + 0x18);
  uVar10 = *(uint *)(param_1 + 0x1c);
  uStack_158 = *(uint *)(param_1 + 0x20);
  uVar15 = *(uint *)(param_1 + 0x24);
  uVar16 = param_2[8];
  uVar13 = param_2[0xe];
  uStack_128 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18;
  uVar16 = param_2[9];
  uStack_16c = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uStack_124 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
               uVar16 >> 0x18;
  uVar13 = param_2[10];
  uStack_178 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uStack_120 = uStack_178;
  uVar13 = param_2[0xb];
  uStack_11c = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uVar13 = param_2[0xc];
  uStack_164 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uStack_118 = uStack_164;
  uVar13 = param_2[0xd];
  uStack_174 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uStack_114 = uStack_174;
  uVar13 = param_2[0xf];
  uStack_168 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
               uVar13 >> 0x18;
  uStack_110 = uStack_16c;
  uStack_10c = uStack_168;
  puVar18 = &uStack_150;
  do {
    iVar8 = ((uVar14 >> 0xb | uVar14 << 0x15) ^ (uVar14 >> 6 | uVar14 << 0x1a) ^
            (uVar14 >> 0x19 | uVar14 << 7)) + *piVar21 + puVar18[2] +
            ((uStack_158 ^ uVar10) & uVar14 ^ uStack_158) + uVar15;
    uStack_160 = uStack_160 + iVar8;
    uVar15 = ((uVar7 >> 0xd | uVar7 << 0x13) ^ (uVar7 >> 2 | uVar7 << 0x1e) ^
             (uVar7 >> 0x16 | uVar7 << 10)) + iVar8 + ((uVar7 | uVar9) & uVar12 | uVar7 & uVar9);
    iVar8 = puVar18[3] + piVar21[1] + uStack_158 + ((uVar14 ^ uVar10) & uStack_160 ^ uVar10) +
            ((uStack_160 >> 0xb | uStack_160 * 0x200000) ^
             (uStack_160 >> 6 | uStack_160 * 0x4000000) ^ (uStack_160 >> 0x19 | uStack_160 * 0x80));
    uVar12 = iVar8 + uVar12;
    uStack_158 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
                 (uVar15 >> 0x16 | uVar15 * 0x400)) + iVar8 +
                 ((uVar15 | uVar7) & uVar9 | uVar15 & uVar7);
    iVar8 = ((uStack_160 ^ uVar14) & uVar12 ^ uVar14) + piVar21[2] + puVar18[4] + uVar10 +
            ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80));
    uVar9 = iVar8 + uVar9;
    uVar10 = ((uStack_158 >> 0xd | uStack_158 * 0x80000) ^
              (uStack_158 >> 2 | uStack_158 * 0x40000000) ^
             (uStack_158 >> 0x16 | uStack_158 * 0x400)) + iVar8 +
             ((uVar15 | uStack_158) & uVar7 | uVar15 & uStack_158);
    iVar8 = piVar21[3] + puVar18[5] + uVar14 + ((uStack_160 ^ uVar12) & uVar9 ^ uStack_160) +
            ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80));
    uVar7 = uVar7 + iVar8;
    uVar14 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar8 +
             ((uStack_158 | uVar10) & uVar15 | uStack_158 & uVar10);
    iVar8 = piVar21[4] + puVar18[6] + uStack_160 + ((uVar12 ^ uVar9) & uVar7 ^ uVar12) +
            ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80));
    uVar15 = uVar15 + iVar8;
    uStack_160 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                 (uVar14 >> 0x16 | uVar14 * 0x400)) + iVar8 +
                 ((uVar10 | uVar14) & uStack_158 | uVar10 & uVar14);
    iVar8 = ((uVar9 ^ uVar7) & uVar15 ^ uVar9) + piVar21[5] + puVar18[7] + uVar12 +
            ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80));
    uStack_158 = uStack_158 + iVar8;
    uVar12 = ((uStack_160 >> 0xd | uStack_160 * 0x80000) ^
              (uStack_160 >> 2 | uStack_160 * 0x40000000) ^
             (uStack_160 >> 0x16 | uStack_160 * 0x400)) + iVar8 +
             ((uVar14 | uStack_160) & uVar10 | uVar14 & uStack_160);
    iVar8 = ((uVar7 ^ uVar15) & uStack_158 ^ uVar7) + piVar21[6] + puVar18[8] + uVar9 +
            ((uStack_158 >> 0xb | uStack_158 * 0x200000) ^
             (uStack_158 >> 6 | uStack_158 * 0x4000000) ^ (uStack_158 >> 0x19 | uStack_158 * 0x80));
    uVar10 = uVar10 + iVar8;
    uVar9 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
            (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar8 +
            ((uStack_160 | uVar12) & uVar14 | uStack_160 & uVar12);
    iVar8 = ((uVar15 ^ uStack_158) & uVar10 ^ uVar15) + piVar21[7] + puVar18[9] + uVar7 +
            ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80));
    uVar14 = uVar14 + iVar8;
    puVar18 = puVar18 + 8;
    uVar7 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar8 +
            ((uVar12 | uVar9) & uStack_160 | uVar12 & uVar9);
    piVar21 = piVar21 + 8;
  } while (puVar18 != &uStack_110);
  uVar13 = uStack_124;
  uVar16 = uStack_11c;
  uStack_1a4 = uStack_128;
  uStack_19c = uStack_144;
  uStack_194 = uStack_13c;
  puStack_154 = &uStack_150;
  do {
    uVar22 = uVar16;
    uVar11 = uVar13;
    uVar6 = uStack_184;
    uVar16 = uStack_190;
    uVar17 = uStack_198 +
             ((uStack_16c >> 0x13 | uStack_16c << 0xd) ^ (uStack_16c >> 0x11 | uStack_16c << 0xf) ^
             uStack_16c >> 10) +
             ((uStack_19c >> 0x12 | uStack_19c << 0xe) ^ (uStack_19c >> 7 | uStack_19c << 0x19) ^
             uStack_19c >> 3) + uVar11;
    puStack_154[0x12] = uVar17;
    iVar8 = ((uVar14 >> 0xb | uVar14 << 0x15) ^ (uVar14 >> 6 | uVar14 << 0x1a) ^
            (uVar14 >> 0x19 | uVar14 << 7)) + ((uStack_158 ^ uVar10) & uVar14 ^ uStack_158) +
            *(int *)(iStack_15c + 0x40) + uVar17 + uVar15;
    uVar15 = ((uVar7 >> 0xd | uVar7 << 0x13) ^ (uVar7 >> 2 | uVar7 << 0x1e) ^
             (uVar7 >> 0x16 | uVar7 << 10)) + ((uVar7 | uVar9) & uVar12 | uVar7 & uVar9) + iVar8;
    uStack_160 = uStack_160 + iVar8;
    uVar13 = uStack_19c + uStack_178 +
             ((uStack_168 >> 0x13 | uStack_168 << 0xd) ^ (uStack_168 >> 0x11 | uStack_168 << 0xf) ^
             uStack_168 >> 10) +
             ((uStack_190 >> 0x12 | uStack_190 << 0xe) ^ (uStack_190 >> 7 | uStack_190 << 0x19) ^
             uStack_190 >> 3);
    puStack_154[0x13] = uVar13;
    uStack_190 = uStack_178;
    iVar8 = ((uStack_160 >> 0xb | uStack_160 * 0x200000) ^
             (uStack_160 >> 6 | uStack_160 * 0x4000000) ^ (uStack_160 >> 0x19 | uStack_160 * 0x80))
            + ((uVar14 ^ uVar10) & uStack_160 ^ uVar10) +
              *(int *)(iStack_15c + 0x44) + uStack_158 + uVar13;
    uStack_158 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
                 (uVar15 >> 0x16 | uVar15 * 0x400)) + ((uVar7 | uVar15) & uVar9 | uVar7 & uVar15) +
                 iVar8;
    uVar12 = uVar12 + iVar8;
    uStack_178 = ((uStack_194 >> 0x12 | uStack_194 << 0xe) ^ (uStack_194 >> 7 | uStack_194 << 0x19)
                 ^ uStack_194 >> 3) + uVar16 + uVar22 +
                 ((uVar17 >> 0x13 | uVar17 * 0x2000) ^ (uVar17 >> 0x11 | uVar17 * 0x8000) ^
                 uVar17 >> 10);
    puStack_154[0x14] = uStack_178;
    iVar8 = ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80)) +
            ((uVar14 ^ uStack_160) & uVar12 ^ uVar14) +
            *(int *)(iStack_15c + 0x48) + uVar10 + uStack_178;
    uVar1 = uStack_188 >> 0x12;
    uVar3 = uStack_188 << 0xe;
    uVar2 = uStack_188 >> 7;
    uVar4 = uStack_188 << 0x19;
    uVar16 = uStack_188 >> 3;
    iVar20 = uStack_174 + uStack_188;
    uStack_188 = uStack_164;
    uVar9 = uVar9 + iVar8;
    uVar10 = ((uStack_158 >> 0xd | uStack_158 * 0x80000) ^
              (uStack_158 >> 2 | uStack_158 * 0x40000000) ^
             (uStack_158 >> 0x16 | uStack_158 * 0x400)) +
             ((uVar15 | uStack_158) & uVar7 | uVar15 & uStack_158) + iVar8;
    uVar16 = ((uVar1 | uVar3) ^ (uVar2 | uVar4) ^ uVar16) + uStack_164 + uStack_194 +
             ((uVar13 >> 0x13 | uVar13 * 0x2000) ^ (uVar13 >> 0x11 | uVar13 * 0x8000) ^ uVar13 >> 10
             );
    iVar8 = *(int *)(iStack_15c + 0x4c);
    puStack_154[0x15] = uVar16;
    uVar2 = uStack_18c >> 0x12;
    uVar4 = uStack_18c << 0xe;
    uVar3 = uStack_18c >> 7;
    uVar5 = uStack_18c << 0x19;
    uVar1 = uStack_18c >> 3;
    iVar19 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
             (uVar9 >> 0x19 | uVar9 * 0x80)) +
             ((uStack_160 ^ uVar12) & uVar9 ^ uStack_160) + iVar8 + uVar14 + uVar16;
    uVar7 = uVar7 + iVar19;
    iVar8 = uStack_18c + uStack_16c;
    uStack_18c = uStack_174;
    uVar14 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) +
             ((uStack_158 | uVar10) & uVar15 | uStack_158 & uVar10) + iVar19;
    uStack_164 = ((uStack_178 >> 0x13 | uStack_178 * 0x2000) ^
                  (uStack_178 >> 0x11 | uStack_178 * 0x8000) ^ uStack_178 >> 10) +
                 ((uVar2 | uVar4) ^ (uVar3 | uVar5) ^ uVar1) + iVar20;
    puStack_154[0x16] = uStack_164;
    iVar20 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
             (uVar7 >> 0x19 | uVar7 * 0x80)) +
             uStack_160 + *(int *)(iStack_15c + 0x50) + uStack_164 +
             ((uVar12 ^ uVar9) & uVar7 ^ uVar12);
    uVar15 = uVar15 + iVar20;
    uVar2 = uStack_1a0 >> 0x12;
    uVar4 = uStack_1a0 << 0xe;
    uVar3 = uStack_1a0 >> 7;
    uVar5 = uStack_1a0 << 0x19;
    uVar1 = uStack_1a0 >> 3;
    iVar19 = uStack_1a0 + uStack_168;
    uStack_1a0 = uStack_16c;
    uStack_160 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                 (uVar14 >> 0x16 | uVar14 * 0x400)) +
                 ((uVar10 | uVar14) & uStack_158 | uVar10 & uVar14) + iVar20;
    uStack_174 = ((uVar2 | uVar4) ^ (uVar3 | uVar5) ^ uVar1) + iVar8 +
                 ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^
                 uVar16 >> 10);
    puStack_154[0x17] = uStack_174;
    iVar8 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80)) +
            uVar12 + *(int *)(iStack_15c + 0x54) + uStack_174 + ((uVar9 ^ uVar7) & uVar15 ^ uVar9);
    uStack_158 = uStack_158 + iVar8;
    uVar12 = ((uStack_160 >> 0xd | uStack_160 * 0x80000) ^
              (uStack_160 >> 2 | uStack_160 * 0x40000000) ^
             (uStack_160 >> 0x16 | uStack_160 * 0x400)) +
             ((uVar14 | uStack_160) & uVar10 | uVar14 & uStack_160) + iVar8;
    uStack_16c = iVar19 + ((uStack_184 >> 0x12 | uStack_184 << 0xe) ^
                           (uStack_184 >> 7 | uStack_184 << 0x19) ^ uStack_184 >> 3) +
                 ((uStack_164 >> 0x13 | uStack_164 * 0x2000) ^
                  (uStack_164 >> 0x11 | uStack_164 * 0x8000) ^ uStack_164 >> 10);
    puStack_154[0x18] = uStack_16c;
    uStack_184 = uStack_168;
    uStack_198 = uStack_1a4;
    iVar8 = ((uStack_158 >> 0xb | uStack_158 * 0x200000) ^
             (uStack_158 >> 6 | uStack_158 * 0x4000000) ^ (uStack_158 >> 0x19 | uStack_158 * 0x80))
            + ((uVar7 ^ uVar15) & uStack_158 ^ uVar7) +
              uVar9 + *(int *)(iStack_15c + 0x58) + uStack_16c;
    uVar9 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
            (uVar12 >> 0x16 | uVar12 * 0x400)) +
            ((uStack_160 | uVar12) & uVar14 | uStack_160 & uVar12) + iVar8;
    uVar10 = uVar10 + iVar8;
    uStack_168 = ((uStack_1a4 >> 0x12 | uStack_1a4 << 0xe) ^ (uStack_1a4 >> 7 | uStack_1a4 << 0x19)
                 ^ uStack_1a4 >> 3) + uVar6 + uVar17 +
                 ((uStack_174 >> 0x13 | uStack_174 * 0x2000) ^
                  (uStack_174 >> 0x11 | uStack_174 * 0x8000) ^ uStack_174 >> 10);
    puVar18 = puStack_154 + 8;
    puStack_154[0x19] = uStack_168;
    piVar21 = (int *)(iStack_15c + 0x5c);
    iStack_15c = iStack_15c + 0x20;
    uStack_150 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
                 (uVar10 >> 0x19 | uVar10 * 0x80)) +
                 ((uVar15 ^ uStack_158) & uVar10 ^ uVar15) + uVar7 + *piVar21 + uStack_168;
    uVar14 = uVar14 + uStack_150;
    iStack_14c = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
                 (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar12 | uVar9) & uStack_160 | uVar12 & uVar9)
    ;
    uVar7 = uStack_150 + iStack_14c;
    uStack_1a4 = uVar17;
    uStack_19c = uVar11;
    uStack_194 = uVar22;
    puStack_154 = puVar18;
  } while (puVar18 != auStack_90);
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar7;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar9;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar12;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uStack_160;
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar14;
  *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar10;
  *(uint *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + uStack_158;
  *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar15;
  uStack_54 = uStack_174;
  uStack_50 = uStack_16c;
  uStack_4c = uStack_168;
  uStack_48 = uVar7;
  uStack_44 = uVar9;
  uStack_40 = uVar12;
  uStack_3c = uStack_160;
  uStack_38 = uVar14;
  uStack_34 = uVar10;
  uStack_30 = uStack_158;
  uStack_2c = uVar15;
  FUN_0ca87d4c(&uStack_150,0x128);
  return 0;
}


