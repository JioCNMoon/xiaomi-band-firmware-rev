// FUN_0c1a1050 @ 0xc1a1050  (thumb)

undefined4 FUN_0c1a1050(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r4;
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
  int *unaff_r7;
  int iVar15;
  uint uVar16;
  uint *unaff_r9;
  uint *unaff_r10;
  int iVar17;
  uint unaff_r11;
  uint in_r12;
  uint uVar18;
  int iVar19;
  uint in_lr;
  uint uVar20;
  int iVar21;
  byte in_CY;
  
  while( true ) {
    uVar8 = unaff_r7[10];
    uVar7 = (unaff_r7[0xd] ^ unaff_r7[0xe]) & uVar8 ^ unaff_r7[0xe];
    uVar1 = param_1 + uVar7;
    uVar5 = unaff_r7[0xf];
    unaff_r7[9] = param_3;
    uVar2 = unaff_r7[0xf];
    uVar9 = (uVar8 >> 0xe | uVar5 << 0x12) ^ (uVar8 >> 0x12 | uVar5 << 0xe) ^
            (uVar8 << 0x17 | uVar2 >> 9);
    uVar10 = uVar1 + uVar9;
    iVar15 = unaff_r7[4] + unaff_r4 + (uint)in_CY +
             ((param_2 ^ unaff_r7[0xc]) & uVar5 ^ param_2) + (uint)CARRY4(param_1,uVar7) +
             ((uVar2 >> 0xe | uVar8 << 0x12) ^ (uVar2 >> 0x12 | uVar8 << 0xe) ^
             (uVar2 << 0x17 | uVar8 >> 9)) + (uint)CARRY4(uVar1,uVar9);
    unaff_r7[4] = in_r12 + iVar15 + (uint)CARRY4(unaff_r7[2],uVar10);
    unaff_r7[7] = unaff_r7[2] + uVar10;
    uVar2 = (param_3 >> 0x1c | unaff_r11 << 4) ^ (param_3 << 0x1e | unaff_r11 >> 2) ^
            (param_3 << 0x19 | unaff_r11 >> 7);
    uVar5 = uVar2 + uVar10;
    uVar1 = (unaff_r7[6] | param_3) & in_lr | unaff_r7[6] & param_3;
    uVar18 = uVar5 + uVar1;
    uVar16 = iVar15 + ((unaff_r11 >> 0x1c | param_3 << 4) ^ (unaff_r11 << 0x1e | param_3 >> 2) ^
                      (unaff_r11 << 0x19 | param_3 >> 7)) + (uint)CARRY4(uVar2,uVar10) +
             ((unaff_r7[5] | unaff_r11) & unaff_r7[0xb] | unaff_r7[5] & unaff_r11) +
             (uint)CARRY4(uVar5,uVar1);
    uVar2 = unaff_r10[-6] + unaff_r9[-2];
    uVar11 = unaff_r7[7];
    uVar5 = uVar2 + unaff_r7[0xe];
    uVar1 = unaff_r7[4];
    uVar8 = (unaff_r7[10] ^ unaff_r7[0xd]) & uVar11 ^ unaff_r7[0xd];
    uVar7 = uVar5 + uVar8;
    uVar9 = (uVar11 >> 0xe | uVar1 << 0x12) ^ (uVar11 >> 0x12 | uVar1 << 0xe) ^
            (uVar11 << 0x17 | uVar1 >> 9);
    uVar10 = uVar7 + uVar9;
    iVar15 = unaff_r7[8] +
             unaff_r10[-5] + unaff_r9[-1] + (uint)CARRY4(unaff_r10[-6],unaff_r9[-2]) +
             (uint)CARRY4(uVar2,unaff_r7[0xe]) +
             ((unaff_r7[0xc] ^ unaff_r7[0xf]) & uVar1 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar5,uVar8) +
             ((uVar1 >> 0xe | uVar11 << 0x12) ^ (uVar1 >> 0x12 | uVar11 << 0xe) ^
             (uVar1 << 0x17 | uVar11 >> 9)) + (uint)CARRY4(uVar7,uVar9);
    uVar20 = in_lr + uVar10;
    unaff_r7[0xe] = unaff_r7[0xb] + iVar15 + (uint)CARRY4(in_lr,uVar10);
    uVar2 = (uVar18 >> 0x1c | uVar16 * 0x10) ^ (uVar18 * 0x40000000 | uVar16 >> 2) ^
            (uVar18 * 0x2000000 | uVar16 >> 7);
    uVar7 = uVar2 + uVar10;
    uVar1 = (unaff_r7[9] | uVar18) & unaff_r7[6] | unaff_r7[9] & uVar18;
    uVar5 = *unaff_r9;
    unaff_r7[0xb] = uVar7 + uVar1;
    uVar8 = unaff_r10[-4];
    unaff_r7[8] = iVar15 + ((uVar16 >> 0x1c | uVar18 * 0x10) ^ (uVar16 * 0x40000000 | uVar18 >> 2) ^
                           (uVar16 * 0x2000000 | uVar18 >> 7)) + (uint)CARRY4(uVar2,uVar10) +
                  ((unaff_r11 | uVar16) & unaff_r7[5] | unaff_r11 & uVar16) +
                  (uint)CARRY4(uVar7,uVar1);
    uVar7 = uVar8 + uVar5;
    uVar9 = uVar7 + unaff_r7[0xd];
    uVar1 = (unaff_r7[7] ^ unaff_r7[10]) & uVar20 ^ unaff_r7[10];
    uVar12 = unaff_r7[0xe];
    uVar10 = uVar9 + uVar1;
    uVar2 = (uVar20 >> 0xe | uVar12 << 0x12) ^ (uVar20 >> 0x12 | uVar12 << 0xe) ^
            (uVar20 * 0x800000 | uVar12 >> 9);
    uVar11 = uVar10 + uVar2;
    iVar15 = unaff_r7[0xc] +
             unaff_r10[-3] + unaff_r9[1] + (uint)CARRY4(uVar8,uVar5) +
             (uint)CARRY4(uVar7,unaff_r7[0xd]) +
             ((unaff_r7[0xf] ^ unaff_r7[4]) & uVar12 ^ unaff_r7[0xf]) + (uint)CARRY4(uVar9,uVar1) +
             ((uVar12 >> 0xe | uVar20 * 0x40000) ^ (uVar12 >> 0x12 | uVar20 * 0x4000) ^
             (uVar12 << 0x17 | uVar20 >> 9)) + (uint)CARRY4(uVar10,uVar2);
    uVar8 = unaff_r7[0xb];
    unaff_r7[3] = unaff_r7[6] + uVar11;
    uVar10 = unaff_r7[8];
    unaff_r7[0xc] = unaff_r7[5] + iVar15 + (uint)CARRY4(unaff_r7[6],uVar11);
    uVar1 = (uVar8 >> 0x1c | uVar10 << 4) ^ (uVar8 << 0x1e | uVar10 >> 2) ^
            (uVar8 << 0x19 | uVar10 >> 7);
    uVar7 = uVar1 + uVar11;
    uVar2 = (uVar18 | uVar8) & unaff_r7[9] | uVar18 & uVar8;
    uVar5 = unaff_r9[2];
    unaff_r7[0xd] = uVar7 + uVar2;
    uVar9 = unaff_r10[-2];
    unaff_r7[6] = iVar15 + ((uVar10 >> 0x1c | uVar8 << 4) ^ (uVar10 << 0x1e | uVar8 >> 2) ^
                           (uVar10 << 0x19 | uVar8 >> 7)) + (uint)CARRY4(uVar1,uVar11) +
                  ((uVar16 | uVar10) & unaff_r11 | uVar16 & uVar10) + (uint)CARRY4(uVar7,uVar2);
    uVar10 = uVar9 + uVar5;
    uVar1 = unaff_r10[-1];
    uVar2 = unaff_r9[3];
    iVar15 = unaff_r7[0xf];
    uVar11 = uVar10 + unaff_r7[10];
    uVar13 = unaff_r7[3];
    uVar6 = unaff_r7[0xc];
    uVar7 = (unaff_r7[7] ^ uVar20) & uVar13 ^ unaff_r7[7];
    uVar12 = uVar11 + uVar7;
    unaff_r7[0xf] = (uVar6 >> 0xe | uVar13 << 0x12) ^ (uVar6 >> 0x12 | uVar13 << 0xe);
    uVar8 = (uVar13 >> 0xe | uVar6 << 0x12) ^ (uVar13 >> 0x12 | uVar6 << 0xe) ^
            (uVar13 << 0x17 | (uint)unaff_r7[0xc] >> 9);
    unaff_r7[5] = uVar12 + uVar8;
    uVar14 = unaff_r7[0xd];
    uVar4 = unaff_r7[6];
    iVar3 = iVar15 + uVar1 + uVar2 + CARRY4(uVar9,uVar5) + (uint)CARRY4(uVar10,unaff_r7[10]) +
            ((unaff_r7[4] ^ unaff_r7[0xe]) & uVar6 ^ unaff_r7[4]) + (uint)CARRY4(uVar11,uVar7) +
            (unaff_r7[0xf] ^ (unaff_r7[0xc] << 0x17 | uVar13 >> 9)) + (uint)CARRY4(uVar12,uVar8);
    unaff_r7[0xf] =
         (uVar14 >> 0x1c | uVar4 << 4) ^ (uVar14 << 0x1e | uVar4 >> 2) ^
         (uVar14 << 0x19 | uVar4 >> 7);
    uVar2 = (unaff_r7[0xb] | uVar14) & uVar18 | unaff_r7[0xb] & unaff_r7[0xd];
    uVar1 = unaff_r7[0xf] + uVar2;
    uVar5 = unaff_r7[5];
    iVar15 = ((uVar4 >> 0x1c | uVar14 << 4) ^ (uVar4 << 0x1e | uVar14 >> 2) ^
             (uVar4 << 0x19 | uVar14 >> 7)) +
             ((uVar4 | unaff_r7[8]) & uVar16 | unaff_r7[8] & uVar4) +
             (uint)CARRY4(unaff_r7[0xf],uVar2);
    unaff_r7[10] = unaff_r7[9] + uVar5;
    uVar2 = unaff_r11 + iVar3 + (uint)CARRY4(unaff_r7[9],uVar5);
    unaff_r7[9] = uVar5 + uVar1;
    unaff_r7[0xf] = iVar3 + iVar15 + (uint)CARRY4(uVar5,uVar1);
    if ((uint *)unaff_r7[1] == unaff_r9) break;
    uVar10 = unaff_r7[10];
    uVar12 = *unaff_r10 + unaff_r9[4];
    uVar1 = (uVar10 >> 0xe | uVar2 * 0x40000) ^ (uVar10 >> 0x12 | uVar2 * 0x4000) ^
            (uVar10 << 0x17 | uVar2 >> 9);
    uVar9 = (uVar20 ^ unaff_r7[3]) & uVar10 ^ uVar20;
    uVar5 = uVar1 + uVar12;
    uVar7 = uVar5 + uVar9;
    uVar11 = unaff_r7[9];
    uVar8 = uVar7 + unaff_r7[7];
    iVar15 = unaff_r7[4] +
             ((uVar2 >> 0xe | uVar10 << 0x12) ^ (uVar2 >> 0x12 | uVar10 << 0xe) ^
             (uVar2 * 0x800000 | uVar10 >> 9)) +
             unaff_r10[1] + unaff_r9[5] + (uint)CARRY4(*unaff_r10,unaff_r9[4]) +
             (uint)CARRY4(uVar1,uVar12) +
             ((unaff_r7[0xe] ^ unaff_r7[0xc]) & uVar2 ^ unaff_r7[0xe]) + (uint)CARRY4(uVar5,uVar9) +
             (uint)CARRY4(uVar7,unaff_r7[7]);
    unaff_r7[7] = uVar8 + uVar18;
    unaff_r7[4] = iVar15 + uVar16 + CARRY4(uVar8,uVar18);
    uVar5 = (uVar11 >> 0x1c | unaff_r7[0xf] << 4) ^ (uVar11 << 0x1e | (uint)unaff_r7[0xf] >> 2) ^
            (uVar11 << 0x19 | (uint)unaff_r7[0xf] >> 7);
    uVar7 = uVar5 + uVar8;
    uVar1 = (uVar11 | unaff_r7[0xd]) & unaff_r7[0xb] | uVar11 & unaff_r7[0xd];
    uVar4 = uVar7 + uVar1;
    uVar12 = unaff_r7[7];
    in_r12 = iVar15 + (((uint)unaff_r7[0xf] >> 0x1c | uVar11 << 4) ^
                       (unaff_r7[0xf] << 0x1e | uVar11 >> 2) ^ (unaff_r7[0xf] << 0x19 | uVar11 >> 7)
                      ) + (uint)CARRY4(uVar5,uVar8) +
             ((unaff_r7[6] | unaff_r7[0xf]) & unaff_r7[8] | unaff_r7[6] & unaff_r7[0xf]) +
             (uint)CARRY4(uVar7,uVar1);
    uVar8 = unaff_r10[2] + unaff_r9[6];
    uVar7 = (unaff_r7[10] ^ unaff_r7[3]) & uVar12 ^ unaff_r7[3];
    uVar9 = uVar8 + uVar20;
    uVar10 = unaff_r7[4];
    uVar11 = uVar9 + uVar7;
    uVar1 = (uVar12 >> 0xe | uVar10 << 0x12) ^ (uVar12 >> 0x12 | uVar10 << 0xe) ^
            (uVar12 << 0x17 | uVar10 >> 9);
    uVar5 = uVar11 + uVar1;
    iVar15 = unaff_r7[0xe] +
             unaff_r10[3] + unaff_r9[7] + (uint)CARRY4(unaff_r10[2],unaff_r9[6]) +
             (uint)CARRY4(uVar8,uVar20) +
             ((uVar2 ^ unaff_r7[0xc]) & uVar10 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar9,uVar7) +
             ((uVar10 >> 0xe | uVar12 << 0x12) ^ (uVar10 >> 0x12 | uVar12 << 0xe) ^
             (uVar10 << 0x17 | uVar12 >> 9)) + (uint)CARRY4(uVar11,uVar1);
    unaff_r7[0xe] = uVar5 + unaff_r7[0xb];
    unaff_r7[8] = iVar15 + unaff_r7[8] + (uint)CARRY4(uVar5,unaff_r7[0xb]);
    uVar7 = (uVar4 >> 0x1c | in_r12 * 0x10) ^ (uVar4 * 0x40000000 | in_r12 >> 2) ^
            (uVar4 * 0x2000000 | in_r12 >> 7);
    uVar9 = uVar7 + uVar5;
    uVar1 = (uVar4 | unaff_r7[9]) & unaff_r7[0xd] | unaff_r7[9] & uVar4;
    in_lr = uVar9 + uVar1;
    unaff_r7[2] = uVar4;
    uVar8 = unaff_r7[8];
    unaff_r7[0xb] =
         iVar15 + ((in_r12 >> 0x1c | uVar4 * 0x10) ^ (in_r12 * 0x40000000 | uVar4 >> 2) ^
                  (in_r12 * 0x2000000 | uVar4 >> 7)) + (uint)CARRY4(uVar7,uVar5) +
         ((in_r12 | unaff_r7[0xf]) & unaff_r7[6] | in_r12 & unaff_r7[0xf]) +
         (uint)CARRY4(uVar9,uVar1);
    uVar9 = unaff_r10[4] + unaff_r9[8];
    uVar1 = uVar9 + unaff_r7[3];
    uVar7 = unaff_r7[0xe];
    uVar10 = (unaff_r7[7] ^ unaff_r7[10]) & uVar7 ^ unaff_r7[10];
    uVar5 = uVar1 + uVar10;
    uVar11 = unaff_r7[4];
    uVar12 = (uVar7 >> 0xe | uVar8 << 0x12) ^ (uVar7 >> 0x12 | uVar8 << 0xe) ^
             (unaff_r7[0xe] << 0x17 | uVar8 >> 9);
    uVar7 = uVar5 + uVar12;
    uVar4 = unaff_r7[0xd];
    iVar15 = unaff_r7[0xc] +
             unaff_r10[5] + unaff_r9[9] + (uint)CARRY4(unaff_r10[4],unaff_r9[8]) +
             (uint)CARRY4(uVar9,unaff_r7[3]) +
             ((uVar11 ^ uVar2) & uVar8 ^ uVar2) + (uint)CARRY4(uVar1,uVar10) +
             ((uVar8 >> 0xe | unaff_r7[0xe] << 0x12) ^ (uVar8 >> 0x12 | unaff_r7[0xe] << 0xe) ^
             (uVar8 << 0x17 | (uint)unaff_r7[0xe] >> 9)) + (uint)CARRY4(uVar5,uVar12);
    unaff_r7[0xd] = uVar7 + uVar4;
    unaff_r7[0xc] = iVar15 + unaff_r7[6] + (uint)CARRY4(uVar7,uVar4);
    uVar10 = unaff_r7[0xb];
    uVar8 = (in_lr >> 0x1c | uVar10 << 4) ^ (in_lr * 0x40000000 | uVar10 >> 2) ^
            (in_lr * 0x2000000 | uVar10 >> 7);
    uVar1 = uVar8 + uVar7;
    uVar9 = (unaff_r7[2] | in_lr) & unaff_r7[9] | unaff_r7[2] & in_lr;
    uVar12 = unaff_r9[10];
    unaff_r7[6] = uVar1 + uVar9;
    uVar5 = unaff_r10[6];
    unaff_r7[5] = iVar15 + ((uVar10 >> 0x1c | in_lr * 0x10) ^ (uVar10 << 0x1e | in_lr >> 2) ^
                           (uVar10 << 0x19 | in_lr >> 7)) + (uint)CARRY4(uVar8,uVar7) +
                  ((in_r12 | uVar10) & unaff_r7[0xf] | in_r12 & unaff_r7[0xb]) +
                  (uint)CARRY4(uVar1,uVar9);
    uVar1 = uVar5 + uVar12;
    uVar7 = uVar1 + unaff_r7[10];
    uVar10 = unaff_r7[0xd];
    uVar4 = (unaff_r7[7] ^ unaff_r7[0xe]) & uVar10 ^ unaff_r7[7];
    uVar8 = uVar7 + uVar4;
    uVar9 = unaff_r7[0xc];
    param_2 = unaff_r7[8];
    uVar6 = (uVar10 >> 0xe | uVar9 << 0x12) ^ (uVar10 >> 0x12 | uVar9 << 0xe) ^
            (uVar10 << 0x17 | uVar9 >> 9);
    uVar13 = uVar8 + uVar6;
    iVar15 = uVar2 + unaff_r10[7] + unaff_r9[0xb] + (uint)CARRY4(uVar5,uVar12) +
                     (uint)CARRY4(uVar1,unaff_r7[10]) +
             ((uVar11 ^ param_2) & uVar9 ^ uVar11) + (uint)CARRY4(uVar7,uVar4) +
             ((uVar9 >> 0xe | uVar10 << 0x12) ^ (uVar9 >> 0x12 | uVar10 << 0xe) ^
             (uVar9 << 0x17 | uVar10 >> 9)) + (uint)CARRY4(uVar8,uVar6);
    uVar5 = unaff_r7[6];
    unaff_r7[10] = unaff_r7[9] + uVar13;
    uVar7 = unaff_r7[5];
    unaff_r7[0xf] = unaff_r7[0xf] + iVar15 + (uint)CARRY4(unaff_r7[9],uVar13);
    uVar1 = (uVar5 >> 0x1c | uVar7 << 4) ^ (uVar5 << 0x1e | uVar7 >> 2) ^
            (uVar5 << 0x19 | uVar7 >> 7);
    uVar2 = uVar1 + uVar13;
    uVar8 = (in_lr | uVar5) & unaff_r7[2] | in_lr & uVar5;
    param_3 = uVar2 + uVar8;
    unaff_r11 = iVar15 + ((uVar7 << 0x19 | uVar5 >> 7) ^
                         (uVar7 >> 0x1c | uVar5 << 4) ^ (uVar7 << 0x1e | uVar5 >> 2)) +
                         (uint)CARRY4(uVar1,uVar13) +
                ((unaff_r7[0xb] | uVar7) & in_r12 | unaff_r7[0xb] & uVar7) +
                (uint)CARRY4(uVar2,uVar8);
    param_1 = unaff_r10[8] + unaff_r9[0xc];
    unaff_r4 = unaff_r10[9] + unaff_r9[0xd] + (uint)CARRY4(unaff_r10[8],unaff_r9[0xc]);
    in_CY = CARRY4(param_1,unaff_r7[7]);
    param_1 = param_1 + unaff_r7[7];
    unaff_r9 = unaff_r9 + 0x10;
    unaff_r10 = unaff_r10 + 0x10;
  }
  unaff_r7[0x12] = uVar1;
  unaff_r7[0x13] = iVar15;
  unaff_r7[0xc1] = unaff_r7[0xe];
  unaff_r7[0xb8] = unaff_r7[0xb];
  unaff_r7[2] = uVar2;
  iVar19 = *unaff_r7;
  iVar21 = unaff_r7[0xc];
  uVar7 = unaff_r7[3];
  iVar17 = unaff_r7[8];
  unaff_r7[0x10] = uVar5;
  unaff_r7[0x11] = iVar3;
  unaff_r7[0xb6] = unaff_r7[0xd];
  iVar3 = unaff_r7[4];
  unaff_r7[0xb7] = unaff_r7[6];
  iVar15 = unaff_r7[0xf];
  unaff_r7[0xbe] = uVar7;
  unaff_r7[0xbf] = iVar21;
  unaff_r7[0xba] = uVar18;
  unaff_r7[0xbb] = uVar16;
  unaff_r7[0xc3] = iVar3;
  unaff_r7[0xc0] = uVar20;
  unaff_r7[0xb9] = iVar17;
  unaff_r7[0xbc] = unaff_r7[10];
  unaff_r7[0xbd] = unaff_r7[2];
  unaff_r7[0xc2] = unaff_r7[7];
  uVar1 = unaff_r7[9];
  uVar2 = *(uint *)(iVar19 + 0x10);
  unaff_r7[0xb4] = uVar1;
  unaff_r7[0xb5] = iVar15;
  *(uint *)(iVar19 + 0x10) = uVar2 + uVar1;
  *(uint *)(iVar19 + 0x14) = iVar15 + *(int *)(iVar19 + 0x14) + (uint)CARRY4(uVar2,uVar1);
  uVar2 = unaff_r7[0xd];
  uVar1 = *(uint *)(iVar19 + 0x18);
  *(uint *)(iVar19 + 0x18) = uVar1 + uVar2;
  *(uint *)(iVar19 + 0x1c) = unaff_r7[6] + *(int *)(iVar19 + 0x1c) + (uint)CARRY4(uVar1,uVar2);
  uVar2 = unaff_r7[0xb];
  uVar1 = *(uint *)(iVar19 + 0x20);
  *(uint *)(iVar19 + 0x20) = uVar1 + uVar2;
  *(uint *)(iVar19 + 0x24) = iVar17 + *(int *)(iVar19 + 0x24) + (uint)CARRY4(uVar1,uVar2);
  uVar2 = *(uint *)(iVar19 + 0x28);
  *(uint *)(iVar19 + 0x28) = uVar2 + uVar18;
  uVar1 = unaff_r7[10];
  *(uint *)(iVar19 + 0x2c) = uVar16 + *(int *)(iVar19 + 0x2c) + (uint)CARRY4(uVar2,uVar18);
  uVar2 = *(uint *)(iVar19 + 0x30);
  *(uint *)(iVar19 + 0x30) = uVar2 + uVar1;
  *(uint *)(iVar19 + 0x34) = unaff_r7[2] + *(int *)(iVar19 + 0x34) + (uint)CARRY4(uVar2,uVar1);
  uVar1 = *(uint *)(iVar19 + 0x38);
  *(uint *)(iVar19 + 0x38) = uVar1 + uVar7;
  *(uint *)(iVar19 + 0x3c) = iVar21 + *(int *)(iVar19 + 0x3c) + (uint)CARRY4(uVar1,uVar7);
  uVar5 = *(uint *)(iVar19 + 0x40);
  uVar1 = unaff_r7[7];
  iVar15 = unaff_r7[0xe];
  *(uint *)(iVar19 + 0x40) = uVar5 + uVar20;
  uVar2 = *(uint *)(iVar19 + 0x48);
  *(uint *)(iVar19 + 0x44) = iVar15 + *(int *)(iVar19 + 0x44) + (uint)CARRY4(uVar5,uVar20);
  *(uint *)(iVar19 + 0x48) = uVar2 + uVar1;
  *(uint *)(iVar19 + 0x4c) = iVar3 + *(int *)(iVar19 + 0x4c) + (uint)CARRY4(uVar2,uVar1);
  FUN_0c1996f0(unaff_r7 + 0x10,0x2d0);
  return 0;
}


