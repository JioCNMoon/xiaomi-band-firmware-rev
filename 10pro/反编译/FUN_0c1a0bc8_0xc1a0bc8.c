// FUN_0c1a0bc8 @ 0xc1a0bc8  (thumb)

undefined4 FUN_0c1a0bc8(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int in_r3;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *unaff_r7;
  uint uVar18;
  uint *unaff_r9;
  uint *puVar19;
  uint *unaff_r10;
  int iVar20;
  int unaff_r11;
  int in_r12;
  uint uVar21;
  int iVar22;
  int in_lr;
  uint uVar23;
  int iVar24;
  
  unaff_r7[4] = in_r3;
  unaff_r7[7] = unaff_r7[0xc2];
  unaff_r7[10] = unaff_r7[0xbc];
  uVar8 = unaff_r7[0xc0];
  uVar10 = unaff_r7[0xbd];
  unaff_r7[0xe] = unaff_r7[0xc1];
  unaff_r7[9] = unaff_r7[0xb4];
  unaff_r7[0xd] = unaff_r7[0xb6];
  *unaff_r7 = in_r12;
  unaff_r7[1] = (int)(unaff_r7 + 0xb0);
  unaff_r7[6] = unaff_r7[0xb7];
  unaff_r7[3] = unaff_r11;
  unaff_r7[0xb] = unaff_r7[0xb8];
  unaff_r7[0xc] = in_lr;
  uVar5 = unaff_r7[0xba];
  uVar18 = unaff_r7[0xbb];
  unaff_r7[0xf] = unaff_r7[0xb5];
  unaff_r7[8] = unaff_r7[0xb9];
  do {
    uVar11 = unaff_r7[10];
    uVar14 = *unaff_r10 + unaff_r9[4];
    uVar1 = (uVar11 >> 0xe | uVar10 << 0x12) ^ (uVar11 >> 0x12 | uVar10 << 0xe) ^
            (uVar11 << 0x17 | uVar10 >> 9);
    uVar6 = (uVar8 ^ unaff_r7[3]) & uVar11 ^ uVar8;
    puVar19 = unaff_r9 + 0x10;
    uVar2 = uVar1 + uVar14;
    uVar3 = uVar2 + uVar6;
    uVar12 = unaff_r7[9];
    uVar4 = uVar3 + unaff_r7[7];
    iVar9 = unaff_r7[4] +
            ((uVar10 >> 0xe | uVar11 << 0x12) ^ (uVar10 >> 0x12 | uVar11 << 0xe) ^
            (uVar10 << 0x17 | uVar11 >> 9)) +
            unaff_r10[1] + unaff_r9[5] + (uint)CARRY4(*unaff_r10,unaff_r9[4]) +
            (uint)CARRY4(uVar1,uVar14) +
            ((unaff_r7[0xe] ^ unaff_r7[0xc]) & uVar10 ^ unaff_r7[0xe]) + (uint)CARRY4(uVar2,uVar6) +
            (uint)CARRY4(uVar3,unaff_r7[7]);
    unaff_r7[7] = uVar4 + uVar5;
    unaff_r7[4] = iVar9 + uVar18 + CARRY4(uVar4,uVar5);
    uVar18 = (uVar12 >> 0x1c | unaff_r7[0xf] << 4) ^ (uVar12 << 0x1e | (uint)unaff_r7[0xf] >> 2) ^
             (uVar12 << 0x19 | (uint)unaff_r7[0xf] >> 7);
    uVar1 = uVar18 + uVar4;
    uVar5 = (uVar12 | unaff_r7[0xd]) & unaff_r7[0xb] | uVar12 & unaff_r7[0xd];
    uVar11 = uVar1 + uVar5;
    uVar6 = unaff_r7[7];
    uVar21 = iVar9 + (((uint)unaff_r7[0xf] >> 0x1c | uVar12 << 4) ^
                      (unaff_r7[0xf] << 0x1e | uVar12 >> 2) ^ (unaff_r7[0xf] << 0x19 | uVar12 >> 7))
                     + (uint)CARRY4(uVar18,uVar4) +
             ((unaff_r7[6] | unaff_r7[0xf]) & unaff_r7[8] | unaff_r7[6] & unaff_r7[0xf]) +
             (uint)CARRY4(uVar1,uVar5);
    uVar2 = unaff_r10[2] + unaff_r9[6];
    uVar1 = (unaff_r7[10] ^ unaff_r7[3]) & uVar6 ^ unaff_r7[3];
    uVar3 = uVar2 + uVar8;
    uVar4 = unaff_r7[4];
    uVar12 = uVar3 + uVar1;
    uVar5 = (uVar6 >> 0xe | uVar4 << 0x12) ^ (uVar6 >> 0x12 | uVar4 << 0xe) ^
            (uVar6 << 0x17 | uVar4 >> 9);
    uVar18 = uVar12 + uVar5;
    iVar9 = unaff_r7[0xe] +
            unaff_r10[3] + unaff_r9[7] + (uint)CARRY4(unaff_r10[2],unaff_r9[6]) +
            (uint)CARRY4(uVar2,uVar8) +
            ((uVar10 ^ unaff_r7[0xc]) & uVar4 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar3,uVar1) +
            ((uVar4 >> 0xe | uVar6 << 0x12) ^ (uVar4 >> 0x12 | uVar6 << 0xe) ^
            (uVar4 << 0x17 | uVar6 >> 9)) + (uint)CARRY4(uVar12,uVar5);
    unaff_r7[0xe] = uVar18 + unaff_r7[0xb];
    unaff_r7[8] = iVar9 + unaff_r7[8] + (uint)CARRY4(uVar18,unaff_r7[0xb]);
    uVar8 = (uVar11 >> 0x1c | uVar21 * 0x10) ^ (uVar11 * 0x40000000 | uVar21 >> 2) ^
            (uVar11 * 0x2000000 | uVar21 >> 7);
    uVar2 = uVar8 + uVar18;
    uVar5 = (uVar11 | unaff_r7[9]) & unaff_r7[0xd] | unaff_r7[9] & uVar11;
    uVar23 = uVar2 + uVar5;
    unaff_r7[2] = uVar11;
    uVar1 = unaff_r7[8];
    unaff_r7[0xb] =
         iVar9 + ((uVar21 >> 0x1c | uVar11 * 0x10) ^ (uVar21 * 0x40000000 | uVar11 >> 2) ^
                 (uVar21 * 0x2000000 | uVar11 >> 7)) + (uint)CARRY4(uVar8,uVar18) +
         ((uVar21 | unaff_r7[0xf]) & unaff_r7[6] | uVar21 & unaff_r7[0xf]) +
         (uint)CARRY4(uVar2,uVar5);
    uVar2 = unaff_r10[4] + unaff_r9[8];
    uVar5 = uVar2 + unaff_r7[3];
    uVar18 = unaff_r7[0xe];
    uVar3 = (unaff_r7[7] ^ unaff_r7[10]) & uVar18 ^ unaff_r7[10];
    uVar8 = uVar5 + uVar3;
    uVar6 = unaff_r7[4];
    uVar4 = (uVar18 >> 0xe | uVar1 << 0x12) ^ (uVar18 >> 0x12 | uVar1 << 0xe) ^
            (unaff_r7[0xe] << 0x17 | uVar1 >> 9);
    uVar18 = uVar8 + uVar4;
    uVar11 = unaff_r7[0xd];
    iVar9 = unaff_r7[0xc] +
            unaff_r10[5] + unaff_r9[9] + (uint)CARRY4(unaff_r10[4],unaff_r9[8]) +
            (uint)CARRY4(uVar2,unaff_r7[3]) +
            ((uVar6 ^ uVar10) & uVar1 ^ uVar10) + (uint)CARRY4(uVar5,uVar3) +
            ((uVar1 >> 0xe | unaff_r7[0xe] << 0x12) ^ (uVar1 >> 0x12 | unaff_r7[0xe] << 0xe) ^
            (uVar1 << 0x17 | (uint)unaff_r7[0xe] >> 9)) + (uint)CARRY4(uVar8,uVar4);
    unaff_r7[0xd] = uVar18 + uVar11;
    unaff_r7[0xc] = iVar9 + unaff_r7[6] + (uint)CARRY4(uVar18,uVar11);
    uVar3 = unaff_r7[0xb];
    uVar1 = (uVar23 >> 0x1c | uVar3 << 4) ^ (uVar23 * 0x40000000 | uVar3 >> 2) ^
            (uVar23 * 0x2000000 | uVar3 >> 7);
    uVar5 = uVar1 + uVar18;
    uVar2 = (unaff_r7[2] | uVar23) & unaff_r7[9] | unaff_r7[2] & uVar23;
    uVar11 = unaff_r9[10];
    unaff_r7[6] = uVar5 + uVar2;
    uVar8 = unaff_r10[6];
    unaff_r7[5] = iVar9 + ((uVar3 >> 0x1c | uVar23 * 0x10) ^ (uVar3 << 0x1e | uVar23 >> 2) ^
                          (uVar3 << 0x19 | uVar23 >> 7)) + (uint)CARRY4(uVar1,uVar18) +
                  ((uVar21 | uVar3) & unaff_r7[0xf] | uVar21 & unaff_r7[0xb]) +
                  (uint)CARRY4(uVar5,uVar2);
    uVar5 = uVar8 + uVar11;
    uVar18 = uVar5 + unaff_r7[10];
    uVar3 = unaff_r7[0xd];
    uVar12 = (unaff_r7[7] ^ unaff_r7[0xe]) & uVar3 ^ unaff_r7[7];
    uVar1 = uVar18 + uVar12;
    uVar2 = unaff_r7[0xc];
    uVar4 = unaff_r7[8];
    uVar14 = (uVar3 >> 0xe | uVar2 << 0x12) ^ (uVar3 >> 0x12 | uVar2 << 0xe) ^
             (uVar3 << 0x17 | uVar2 >> 9);
    uVar13 = uVar1 + uVar14;
    iVar9 = uVar10 + unaff_r10[7] + unaff_r9[0xb] + (uint)CARRY4(uVar8,uVar11) +
                     (uint)CARRY4(uVar5,unaff_r7[10]) +
            ((uVar6 ^ uVar4) & uVar2 ^ uVar6) + (uint)CARRY4(uVar18,uVar12) +
            ((uVar2 >> 0xe | uVar3 << 0x12) ^ (uVar2 >> 0x12 | uVar3 << 0xe) ^
            (uVar2 << 0x17 | uVar3 >> 9)) + (uint)CARRY4(uVar1,uVar14);
    uVar10 = unaff_r7[6];
    unaff_r7[10] = unaff_r7[9] + uVar13;
    uVar1 = unaff_r7[5];
    unaff_r7[0xf] = unaff_r7[0xf] + iVar9 + (uint)CARRY4(unaff_r7[9],uVar13);
    uVar5 = (uVar10 >> 0x1c | uVar1 << 4) ^ (uVar10 << 0x1e | uVar1 >> 2) ^
            (uVar10 << 0x19 | uVar1 >> 7);
    uVar8 = uVar5 + uVar13;
    uVar2 = (uVar23 | uVar10) & unaff_r7[2] | uVar23 & uVar10;
    uVar3 = uVar8 + uVar2;
    uVar6 = unaff_r9[0xc];
    uVar18 = unaff_r10[8];
    uVar10 = iVar9 + ((uVar1 << 0x19 | uVar10 >> 7) ^
                     (uVar1 >> 0x1c | uVar10 << 4) ^ (uVar1 << 0x1e | uVar10 >> 2)) +
                     (uint)CARRY4(uVar5,uVar13) +
             ((unaff_r7[0xb] | uVar1) & uVar21 | unaff_r7[0xb] & uVar1) + (uint)CARRY4(uVar8,uVar2);
    uVar5 = uVar18 + uVar6;
    uVar14 = unaff_r10[9];
    uVar11 = unaff_r9[0xd];
    uVar8 = uVar5 + unaff_r7[7];
    uVar15 = unaff_r7[10];
    uVar13 = (unaff_r7[0xd] ^ unaff_r7[0xe]) & uVar15 ^ unaff_r7[0xe];
    uVar1 = uVar8 + uVar13;
    uVar12 = unaff_r7[0xf];
    unaff_r7[9] = uVar3;
    uVar2 = unaff_r7[0xf];
    uVar16 = (uVar15 >> 0xe | uVar12 << 0x12) ^ (uVar15 >> 0x12 | uVar12 << 0xe) ^
             (uVar15 << 0x17 | uVar2 >> 9);
    uVar17 = uVar1 + uVar16;
    iVar9 = unaff_r7[4] + uVar14 + uVar11 + CARRY4(uVar18,uVar6) + (uint)CARRY4(uVar5,unaff_r7[7]) +
            ((uVar4 ^ unaff_r7[0xc]) & uVar12 ^ uVar4) + (uint)CARRY4(uVar8,uVar13) +
            ((uVar2 >> 0xe | uVar15 << 0x12) ^ (uVar2 >> 0x12 | uVar15 << 0xe) ^
            (uVar2 << 0x17 | uVar15 >> 9)) + (uint)CARRY4(uVar1,uVar16);
    unaff_r7[4] = uVar21 + iVar9 + (uint)CARRY4(unaff_r7[2],uVar17);
    unaff_r7[7] = unaff_r7[2] + uVar17;
    uVar18 = (uVar3 >> 0x1c | uVar10 * 0x10) ^ (uVar3 * 0x40000000 | uVar10 >> 2) ^
             (uVar3 * 0x2000000 | uVar10 >> 7);
    uVar1 = uVar18 + uVar17;
    uVar8 = (unaff_r7[6] | uVar3) & uVar23 | unaff_r7[6] & uVar3;
    uVar5 = uVar1 + uVar8;
    uVar18 = iVar9 + ((uVar10 >> 0x1c | uVar3 * 0x10) ^ (uVar10 * 0x40000000 | uVar3 >> 2) ^
                     (uVar10 * 0x2000000 | uVar3 >> 7)) + (uint)CARRY4(uVar18,uVar17) +
             ((unaff_r7[5] | uVar10) & unaff_r7[0xb] | unaff_r7[5] & uVar10) +
             (uint)CARRY4(uVar1,uVar8);
    uVar1 = unaff_r10[10] + unaff_r9[0xe];
    uVar12 = unaff_r7[7];
    uVar2 = uVar1 + unaff_r7[0xe];
    uVar8 = unaff_r7[4];
    uVar4 = (unaff_r7[10] ^ unaff_r7[0xd]) & uVar12 ^ unaff_r7[0xd];
    uVar3 = uVar2 + uVar4;
    uVar6 = (uVar12 >> 0xe | uVar8 << 0x12) ^ (uVar12 >> 0x12 | uVar8 << 0xe) ^
            (uVar12 << 0x17 | uVar8 >> 9);
    uVar11 = uVar3 + uVar6;
    iVar9 = unaff_r7[8] +
            unaff_r10[0xb] + unaff_r9[0xf] + (uint)CARRY4(unaff_r10[10],unaff_r9[0xe]) +
            (uint)CARRY4(uVar1,unaff_r7[0xe]) +
            ((unaff_r7[0xc] ^ unaff_r7[0xf]) & uVar8 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar2,uVar4) +
            ((uVar8 >> 0xe | uVar12 << 0x12) ^ (uVar8 >> 0x12 | uVar12 << 0xe) ^
            (uVar8 << 0x17 | uVar12 >> 9)) + (uint)CARRY4(uVar3,uVar6);
    uVar8 = uVar23 + uVar11;
    unaff_r7[0xe] = unaff_r7[0xb] + iVar9 + (uint)CARRY4(uVar23,uVar11);
    uVar2 = (uVar5 >> 0x1c | uVar18 * 0x10) ^ (uVar5 * 0x40000000 | uVar18 >> 2) ^
            (uVar5 * 0x2000000 | uVar18 >> 7);
    uVar4 = uVar2 + uVar11;
    uVar1 = (unaff_r7[9] | uVar5) & unaff_r7[6] | unaff_r7[9] & uVar5;
    uVar3 = *puVar19;
    unaff_r7[0xb] = uVar4 + uVar1;
    uVar6 = unaff_r10[0xc];
    unaff_r7[8] = iVar9 + ((uVar18 >> 0x1c | uVar5 * 0x10) ^ (uVar18 * 0x40000000 | uVar5 >> 2) ^
                          (uVar18 * 0x2000000 | uVar5 >> 7)) + (uint)CARRY4(uVar2,uVar11) +
                  ((uVar10 | uVar18) & unaff_r7[5] | uVar10 & uVar18) + (uint)CARRY4(uVar4,uVar1);
    uVar4 = uVar6 + uVar3;
    uVar11 = uVar4 + unaff_r7[0xd];
    uVar1 = (unaff_r7[7] ^ unaff_r7[10]) & uVar8 ^ unaff_r7[10];
    uVar13 = unaff_r7[0xe];
    uVar12 = uVar11 + uVar1;
    uVar2 = (uVar8 >> 0xe | uVar13 << 0x12) ^ (uVar8 >> 0x12 | uVar13 << 0xe) ^
            (uVar8 * 0x800000 | uVar13 >> 9);
    uVar14 = uVar12 + uVar2;
    iVar9 = unaff_r7[0xc] +
            unaff_r10[0xd] + unaff_r9[0x11] + (uint)CARRY4(uVar6,uVar3) +
            (uint)CARRY4(uVar4,unaff_r7[0xd]) +
            ((unaff_r7[0xf] ^ unaff_r7[4]) & uVar13 ^ unaff_r7[0xf]) + (uint)CARRY4(uVar11,uVar1) +
            ((uVar13 >> 0xe | uVar8 * 0x40000) ^ (uVar13 >> 0x12 | uVar8 * 0x4000) ^
            (uVar13 << 0x17 | uVar8 >> 9)) + (uint)CARRY4(uVar12,uVar2);
    uVar6 = unaff_r7[0xb];
    unaff_r7[3] = unaff_r7[6] + uVar14;
    uVar12 = unaff_r7[8];
    unaff_r7[0xc] = unaff_r7[5] + iVar9 + (uint)CARRY4(unaff_r7[6],uVar14);
    uVar1 = (uVar6 >> 0x1c | uVar12 << 4) ^ (uVar6 << 0x1e | uVar12 >> 2) ^
            (uVar6 << 0x19 | uVar12 >> 7);
    uVar4 = uVar1 + uVar14;
    uVar2 = (uVar5 | uVar6) & unaff_r7[9] | uVar5 & uVar6;
    uVar3 = unaff_r9[0x12];
    unaff_r7[0xd] = uVar4 + uVar2;
    uVar11 = unaff_r10[0xe];
    unaff_r7[6] = iVar9 + ((uVar12 >> 0x1c | uVar6 << 4) ^ (uVar12 << 0x1e | uVar6 >> 2) ^
                          (uVar12 << 0x19 | uVar6 >> 7)) + (uint)CARRY4(uVar1,uVar14) +
                  ((uVar18 | uVar12) & uVar10 | uVar18 & uVar12) + (uint)CARRY4(uVar4,uVar2);
    uVar12 = uVar11 + uVar3;
    uVar1 = unaff_r10[0xf];
    uVar2 = unaff_r9[0x13];
    iVar9 = unaff_r7[0xf];
    uVar14 = uVar12 + unaff_r7[10];
    uVar17 = unaff_r7[3];
    uVar16 = unaff_r7[0xc];
    uVar4 = (unaff_r7[7] ^ uVar8) & uVar17 ^ unaff_r7[7];
    uVar13 = uVar14 + uVar4;
    unaff_r7[0xf] = (uVar16 >> 0xe | uVar17 << 0x12) ^ (uVar16 >> 0x12 | uVar17 << 0xe);
    uVar6 = (uVar17 >> 0xe | uVar16 << 0x12) ^ (uVar17 >> 0x12 | uVar16 << 0xe) ^
            (uVar17 << 0x17 | (uint)unaff_r7[0xc] >> 9);
    unaff_r7[5] = uVar13 + uVar6;
    uVar21 = unaff_r7[0xd];
    uVar15 = unaff_r7[6];
    iVar7 = iVar9 + uVar1 + uVar2 + CARRY4(uVar11,uVar3) + (uint)CARRY4(uVar12,unaff_r7[10]) +
            ((unaff_r7[4] ^ unaff_r7[0xe]) & uVar16 ^ unaff_r7[4]) + (uint)CARRY4(uVar14,uVar4) +
            (unaff_r7[0xf] ^ (unaff_r7[0xc] << 0x17 | uVar17 >> 9)) + (uint)CARRY4(uVar13,uVar6);
    unaff_r7[0xf] =
         (uVar21 >> 0x1c | uVar15 << 4) ^ (uVar21 << 0x1e | uVar15 >> 2) ^
         (uVar21 << 0x19 | uVar15 >> 7);
    uVar2 = (unaff_r7[0xb] | uVar21) & uVar5 | unaff_r7[0xb] & unaff_r7[0xd];
    uVar1 = unaff_r7[0xf] + uVar2;
    uVar3 = unaff_r7[5];
    iVar9 = ((uVar15 >> 0x1c | uVar21 << 4) ^ (uVar15 << 0x1e | uVar21 >> 2) ^
            (uVar15 << 0x19 | uVar21 >> 7)) +
            ((uVar15 | unaff_r7[8]) & uVar18 | unaff_r7[8] & uVar15) +
            (uint)CARRY4(unaff_r7[0xf],uVar2);
    unaff_r7[10] = unaff_r7[9] + uVar3;
    uVar10 = uVar10 + iVar7 + (uint)CARRY4(unaff_r7[9],uVar3);
    unaff_r7[9] = uVar3 + uVar1;
    unaff_r7[0xf] = iVar7 + iVar9 + (uint)CARRY4(uVar3,uVar1);
    unaff_r9 = puVar19;
    unaff_r10 = unaff_r10 + 0x10;
  } while ((uint *)unaff_r7[1] != puVar19);
  unaff_r7[0x12] = uVar1;
  unaff_r7[0x13] = iVar9;
  unaff_r7[0xc1] = unaff_r7[0xe];
  unaff_r7[0xb8] = unaff_r7[0xb];
  unaff_r7[2] = uVar10;
  iVar22 = *unaff_r7;
  iVar24 = unaff_r7[0xc];
  uVar2 = unaff_r7[3];
  iVar20 = unaff_r7[8];
  unaff_r7[0x10] = uVar3;
  unaff_r7[0x11] = iVar7;
  unaff_r7[0xb6] = unaff_r7[0xd];
  iVar7 = unaff_r7[4];
  unaff_r7[0xb7] = unaff_r7[6];
  iVar9 = unaff_r7[0xf];
  unaff_r7[0xbe] = uVar2;
  unaff_r7[0xbf] = iVar24;
  unaff_r7[0xba] = uVar5;
  unaff_r7[0xbb] = uVar18;
  unaff_r7[0xc3] = iVar7;
  unaff_r7[0xc0] = uVar8;
  unaff_r7[0xb9] = iVar20;
  unaff_r7[0xbc] = unaff_r7[10];
  unaff_r7[0xbd] = unaff_r7[2];
  unaff_r7[0xc2] = unaff_r7[7];
  uVar10 = unaff_r7[9];
  uVar1 = *(uint *)(iVar22 + 0x10);
  unaff_r7[0xb4] = uVar10;
  unaff_r7[0xb5] = iVar9;
  *(uint *)(iVar22 + 0x10) = uVar1 + uVar10;
  *(uint *)(iVar22 + 0x14) = iVar9 + *(int *)(iVar22 + 0x14) + (uint)CARRY4(uVar1,uVar10);
  uVar1 = unaff_r7[0xd];
  uVar10 = *(uint *)(iVar22 + 0x18);
  *(uint *)(iVar22 + 0x18) = uVar10 + uVar1;
  *(uint *)(iVar22 + 0x1c) = unaff_r7[6] + *(int *)(iVar22 + 0x1c) + (uint)CARRY4(uVar10,uVar1);
  uVar1 = unaff_r7[0xb];
  uVar10 = *(uint *)(iVar22 + 0x20);
  *(uint *)(iVar22 + 0x20) = uVar10 + uVar1;
  *(uint *)(iVar22 + 0x24) = iVar20 + *(int *)(iVar22 + 0x24) + (uint)CARRY4(uVar10,uVar1);
  uVar1 = *(uint *)(iVar22 + 0x28);
  *(uint *)(iVar22 + 0x28) = uVar1 + uVar5;
  uVar10 = unaff_r7[10];
  *(uint *)(iVar22 + 0x2c) = uVar18 + *(int *)(iVar22 + 0x2c) + (uint)CARRY4(uVar1,uVar5);
  uVar5 = *(uint *)(iVar22 + 0x30);
  *(uint *)(iVar22 + 0x30) = uVar5 + uVar10;
  *(uint *)(iVar22 + 0x34) = unaff_r7[2] + *(int *)(iVar22 + 0x34) + (uint)CARRY4(uVar5,uVar10);
  uVar5 = *(uint *)(iVar22 + 0x38);
  *(uint *)(iVar22 + 0x38) = uVar5 + uVar2;
  *(uint *)(iVar22 + 0x3c) = iVar24 + *(int *)(iVar22 + 0x3c) + (uint)CARRY4(uVar5,uVar2);
  uVar18 = *(uint *)(iVar22 + 0x40);
  uVar5 = unaff_r7[7];
  iVar9 = unaff_r7[0xe];
  *(uint *)(iVar22 + 0x40) = uVar18 + uVar8;
  uVar10 = *(uint *)(iVar22 + 0x48);
  *(uint *)(iVar22 + 0x44) = iVar9 + *(int *)(iVar22 + 0x44) + (uint)CARRY4(uVar18,uVar8);
  *(uint *)(iVar22 + 0x48) = uVar10 + uVar5;
  *(uint *)(iVar22 + 0x4c) = iVar7 + *(int *)(iVar22 + 0x4c) + (uint)CARRY4(uVar10,uVar5);
  FUN_0c1996f0(unaff_r7 + 0x10,0x2d0);
  return 0;
}


