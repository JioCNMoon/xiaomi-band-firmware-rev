// FUN_0c0a7e9c @ 0xc0a7e9c  (thumb)

undefined4 FUN_0c0a7e9c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puStack_16c;
  uint *puStack_168;
  int iStack_15c;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  int iStack_14c;
  uint auStack_148 [46];
  uint auStack_90 [15];
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint auStack_48 [4];
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puStack_168 = (uint *)(param_1 + 4);
  puStack_16c = &uStack_4c;
  puVar6 = puStack_16c;
  puVar9 = puStack_168;
  do {
    puVar9 = puVar9 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar9;
  } while ((uint *)(param_1 + 0x24) != puVar9);
  iVar12 = 0;
  piVar14 = &iStack_14c;
  do {
    algo_osahs_mem(param_2 + iVar12);
    iVar2 = FUN_0c09f98c();
    iVar12 = iVar12 + 4;
    piVar14 = piVar14 + 1;
    *piVar14 = iVar2;
  } while (iVar12 != 0x40);
  piVar14 = (int *)0x2c62b0e4;
  iStack_15c = 0x2c62b0e4;
  uStack_154 = uStack_2c;
  uStack_158 = uStack_38;
  uVar10 = auStack_48[3];
  puVar9 = &uStack_150;
  uVar15 = auStack_48[1];
  uVar17 = auStack_48[2];
  uVar13 = auStack_48[0];
  uVar5 = uStack_34;
  uVar3 = uStack_30;
  do {
    iVar12 = *piVar14 + puVar9[2] +
             ((uStack_158 >> 0xb | uStack_158 << 0x15) ^ (uStack_158 >> 6 | uStack_158 << 0x1a) ^
             (uStack_158 >> 0x19 | uStack_158 << 7)) + ((uVar3 ^ uVar5) & uStack_158 ^ uVar3) +
             uStack_154;
    uStack_154 = ((uVar13 >> 0xd | uVar13 << 0x13) ^ (uVar13 >> 2 | uVar13 << 0x1e) ^
                 (uVar13 >> 0x16 | uVar13 << 10)) + ((uVar13 | uVar15) & uVar17 | uVar13 & uVar15) +
                 iVar12;
    uVar10 = uVar10 + iVar12;
    iVar12 = piVar14[1] + puVar9[3] + uVar3 + ((uStack_158 ^ uVar5) & uVar10 ^ uVar5) +
             ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
             (uVar10 >> 0x19 | uVar10 * 0x80));
    uVar17 = iVar12 + uVar17;
    uVar3 = ((uStack_154 >> 0xd | uStack_154 * 0x80000) ^
             (uStack_154 >> 2 | uStack_154 * 0x40000000) ^ (uStack_154 >> 0x16 | uStack_154 * 0x400)
            ) + ((uStack_154 | uVar13) & uVar15 | uStack_154 & uVar13) + iVar12;
    iVar12 = piVar14[2] + puVar9[4] + uVar5 + ((uStack_158 ^ uVar10) & uVar17 ^ uStack_158) +
             ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
             (uVar17 >> 0x19 | uVar17 * 0x80));
    uVar15 = iVar12 + uVar15;
    uVar5 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
            (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uStack_154 | uVar3) & uVar13 | uStack_154 & uVar3)
            + iVar12;
    iVar12 = puVar9[5] + piVar14[3] + uStack_158 + ((uVar10 ^ uVar17) & uVar15 ^ uVar10) +
             ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
             (uVar15 >> 0x19 | uVar15 * 0x80));
    uVar13 = uVar13 + iVar12;
    uStack_158 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                 (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar3 | uVar5) & uStack_154 | uVar3 & uVar5) +
                 iVar12;
    puVar6 = puVar9 + 8;
    iVar12 = piVar14[4] + puVar9[6] + uVar10 + ((uVar17 ^ uVar15) & uVar13 ^ uVar17) +
             ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
             (uVar13 >> 0x19 | uVar13 * 0x80));
    uStack_154 = uStack_154 + iVar12;
    uVar10 = ((uStack_158 >> 0xd | uStack_158 * 0x80000) ^
              (uStack_158 >> 2 | uStack_158 * 0x40000000) ^
             (uStack_158 >> 0x16 | uStack_158 * 0x400)) +
             ((uVar5 | uStack_158) & uVar3 | uVar5 & uStack_158) + iVar12;
    iVar12 = uVar17 + piVar14[5] + puVar9[7] + ((uVar15 ^ uVar13) & uStack_154 ^ uVar15) +
             ((uStack_154 >> 0xb | uStack_154 * 0x200000) ^
              (uStack_154 >> 6 | uStack_154 * 0x4000000) ^ (uStack_154 >> 0x19 | uStack_154 * 0x80))
    ;
    uVar3 = uVar3 + iVar12;
    uVar17 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) +
             ((uStack_158 | uVar10) & uVar5 | uStack_158 & uVar10) + iVar12;
    iVar12 = piVar14[6] + *puVar6 + uVar15 + ((uVar13 ^ uStack_154) & uVar3 ^ uVar13) +
             ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
             (uVar3 >> 0x19 | uVar3 * 0x80));
    uVar5 = uVar5 + iVar12;
    uVar15 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
             (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar10 | uVar17) & uStack_158 | uVar10 & uVar17)
             + iVar12;
    piVar1 = piVar14 + 7;
    piVar14 = piVar14 + 8;
    iVar12 = *piVar1 + puVar9[9] + uVar13 + ((uStack_154 ^ uVar3) & uVar5 ^ uStack_154) +
             ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
             (uVar5 >> 0x19 | uVar5 * 0x80));
    uStack_158 = uStack_158 + iVar12;
    uVar13 = iVar12 + ((uVar17 | uVar15) & uVar10 | uVar17 & uVar15) +
                      ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
                      (uVar15 >> 0x16 | uVar15 * 0x400));
    puVar9 = puVar6;
  } while (auStack_148 + 0xe != puVar6);
  uStack_2c = uStack_154;
  auStack_48[3] = uVar10;
  uStack_38 = uStack_158;
  uStack_30 = uVar3;
  auStack_48[2] = uVar17;
  uStack_34 = uVar5;
  auStack_48[1] = uVar15;
  auStack_48[0] = uVar13;
  puVar9 = &uStack_150;
  do {
    uVar7 = puVar9[0x10];
    uVar4 = puVar9[3];
    puVar6 = puVar9 + 8;
    uVar7 = puVar9[0xb] + puVar9[2] +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3);
    iVar12 = *(int *)(iStack_15c + 0x40);
    puVar9[0x12] = uVar7;
    iVar12 = uStack_154 +
             iVar12 + ((uVar3 ^ uVar5) & uStack_158 ^ uVar3) +
                      ((uStack_158 >> 0xb | uStack_158 << 0x15) ^
                       (uStack_158 >> 6 | uStack_158 << 0x1a) ^
                      (uStack_158 >> 0x19 | uStack_158 << 7)) + uVar7;
    uVar10 = uVar10 + iVar12;
    uVar11 = puVar9[0x11];
    uStack_154 = ((uVar13 >> 0xd | uVar13 << 0x13) ^ (uVar13 >> 2 | uVar13 << 0x1e) ^
                 (uVar13 >> 0x16 | uVar13 << 10)) + ((uVar13 | uVar15) & uVar17 | uVar13 & uVar15) +
                 iVar12;
    uVar8 = puVar9[4];
    uVar4 = uVar4 + puVar9[0xc] +
            ((uVar11 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^ uVar11 >> 10) +
            ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3);
    puVar9[0x13] = uVar4;
    iVar12 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
             (uVar10 >> 0x19 | uVar10 * 0x80)) +
             ((uStack_158 ^ uVar5) & uVar10 ^ uVar5) + *(int *)(iStack_15c + 0x44) + uVar3 + uVar4;
    uVar17 = uVar17 + iVar12;
    uVar3 = ((uStack_154 >> 0xd | uStack_154 * 0x80000) ^
             (uStack_154 >> 2 | uStack_154 * 0x40000000) ^ (uStack_154 >> 0x16 | uStack_154 * 0x400)
            ) + ((uVar13 | uStack_154) & uVar15 | uVar13 & uStack_154) + iVar12;
    uVar18 = puVar9[5];
    uVar8 = uVar8 + puVar9[0xd] +
            ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            ((uVar18 >> 0x12 | uVar18 << 0xe) ^ (uVar18 >> 7 | uVar18 << 0x19) ^ uVar18 >> 3);
    puVar9[0x14] = uVar8;
    iVar12 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
             (uVar17 >> 0x19 | uVar17 * 0x80)) +
             ((uStack_158 ^ uVar10) & uVar17 ^ uStack_158) +
             *(int *)(iStack_15c + 0x48) + uVar5 + uVar8;
    uVar15 = uVar15 + iVar12;
    uVar5 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
            (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uStack_154 | uVar3) & uVar13 | uStack_154 & uVar3)
            + iVar12;
    uVar11 = puVar9[6];
    uVar4 = uVar18 + puVar9[0xe] +
            ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
            ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3);
    iVar12 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
             (uVar15 >> 0x19 | uVar15 * 0x80)) +
             ((uVar10 ^ uVar17) & uVar15 ^ uVar10) +
             *(int *)(iStack_15c + 0x4c) + uStack_158 + uVar4;
    uVar13 = uVar13 + iVar12;
    uStack_158 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
                 (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar3 | uVar5) & uStack_154 | uVar3 & uVar5) +
                 iVar12;
    uVar18 = puVar9[7];
    puVar9[0x15] = uVar4;
    uVar16 = uVar11 + puVar9[0xf] +
             ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^ uVar8 >> 10) +
             ((uVar18 >> 0x12 | uVar18 << 0xe) ^ (uVar18 >> 7 | uVar18 << 0x19) ^ uVar18 >> 3);
    puVar9[0x16] = uVar16;
    iVar12 = ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
             (uVar13 >> 0x19 | uVar13 * 0x80)) +
             *(int *)(iStack_15c + 0x50) + uVar16 + uVar10 + ((uVar17 ^ uVar15) & uVar13 ^ uVar17);
    uStack_154 = uStack_154 + iVar12;
    uVar10 = ((uStack_158 >> 0xd | uStack_158 * 0x80000) ^
              (uStack_158 >> 2 | uStack_158 * 0x40000000) ^
             (uStack_158 >> 0x16 | uStack_158 * 0x400)) +
             ((uVar5 | uStack_158) & uVar3 | uVar5 & uStack_158) + iVar12;
    uVar8 = *puVar6;
    uVar18 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
             puVar9[0x10] + uVar18 +
             ((*puVar6 >> 0x12 | *puVar6 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3);
    iVar12 = ((uStack_154 >> 0xb | uStack_154 * 0x200000) ^
              (uStack_154 >> 6 | uStack_154 * 0x4000000) ^ (uStack_154 >> 0x19 | uStack_154 * 0x80))
             + ((uVar15 ^ uVar13) & uStack_154 ^ uVar15) +
               *(int *)(iStack_15c + 0x54) + uVar18 + uVar17;
    uVar3 = uVar3 + iVar12;
    uVar17 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) +
             ((uStack_158 | uVar10) & uVar5 | uStack_158 & uVar10) + iVar12;
    uVar11 = puVar9[9];
    uVar4 = ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10)
            + puVar9[0x11] + *puVar6 +
            ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3);
    puVar9[0x17] = uVar18;
    iVar12 = *(int *)(iStack_15c + 0x58);
    puVar9[0x18] = uVar4;
    iVar12 = ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
             (uVar3 >> 0x19 | uVar3 * 0x80)) +
             ((uVar13 ^ uStack_154) & uVar3 ^ uVar13) + iVar12 + uVar4 + uVar15;
    uVar5 = uVar5 + iVar12;
    uVar15 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
             (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar10 | uVar17) & uStack_158 | uVar10 & uVar17)
             + iVar12;
    uVar8 = puVar9[10];
    uVar7 = uVar7 + uVar11 +
            ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10)
            + ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3);
    uStack_150 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
                 (uVar5 >> 0x19 | uVar5 * 0x80)) +
                 ((uStack_154 ^ uVar3) & uVar5 ^ uStack_154) +
                 *(int *)(iStack_15c + 0x5c) + uVar7 + uVar13;
    uStack_158 = uStack_158 + uStack_150;
    iStack_15c = iStack_15c + 0x20;
    puVar9[0x19] = uVar7;
    iStack_14c = ((uVar17 | uVar15) & uVar10 | uVar17 & uVar15) +
                 ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
                 (uVar15 >> 0x16 | uVar15 * 0x400));
    uVar13 = uStack_150 + iStack_14c;
    puVar9 = puVar6;
  } while (auStack_90 != puVar6);
  do {
    puStack_168 = puStack_168 + 1;
    puStack_16c = puStack_16c + 1;
    *puStack_168 = *puStack_168 + *puStack_16c;
  } while ((uint *)(param_1 + 0x24) != puStack_168);
  uStack_54 = uVar18;
  uStack_50 = uVar4;
  uStack_4c = uVar7;
  auStack_48[0] = uVar13;
  auStack_48[1] = uVar15;
  auStack_48[2] = uVar17;
  auStack_48[3] = uVar10;
  uStack_38 = uStack_158;
  uStack_34 = uVar5;
  uStack_30 = uVar3;
  uStack_2c = uStack_154;
  FUN_0c0a64b0(&uStack_150,0x128);
  return 0;
}


