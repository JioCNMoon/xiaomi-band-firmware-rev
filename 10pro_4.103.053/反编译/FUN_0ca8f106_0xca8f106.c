// FUN_0ca8f106 @ 0xca8f106  (thumb)

undefined4 FUN_0ca8f106(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  uint uVar10;
  uint *unaff_r5;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *unaff_r7;
  undefined4 *unaff_r8;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int in_r12;
  int iVar26;
  uint uVar27;
  int iVar28;
  undefined4 *in_lr;
  uint uVar29;
  uint uVar30;
  int iVar31;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = *unaff_r4;
    uVar3 = unaff_r4[1];
    uVar4 = unaff_r4[2];
    uVar8 = unaff_r4[3];
    unaff_r4 = unaff_r4 + 4;
    *in_lr = uVar1;
    in_lr[1] = uVar3;
    in_lr[2] = uVar4;
    in_lr[3] = uVar8;
    in_lr = in_lr + 4;
    in_ZR = unaff_r4 == unaff_r8;
  }
  uVar9 = unaff_r5[3];
  uVar5 = unaff_r5[2];
  unaff_r7[0x16] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar9 = unaff_r5[4];
  unaff_r7[0x19] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar9 = unaff_r5[7];
  unaff_r7[0x17] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  unaff_r7[0x1a] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar9 = unaff_r5[8];
  uVar5 = unaff_r5[6];
  unaff_r7[0x1d] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar9 = unaff_r5[0xb];
  unaff_r7[0x1b] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  unaff_r7[0x1e] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar5 = unaff_r5[10];
  uVar9 = unaff_r5[0xc];
  unaff_r7[0x1f] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  unaff_r7[0x21] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar5 = unaff_r5[0xf];
  uVar9 = unaff_r5[0xe];
  unaff_r7[0x22] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  unaff_r7[0x23] =
       uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  uVar5 = unaff_r5[5];
  uVar9 = *unaff_r5;
  unaff_r7[0x18] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = unaff_r5[9];
  uVar12 = unaff_r5[1];
  unaff_r7[0x1c] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = unaff_r5[0xd];
  uVar13 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  uVar10 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
  ;
  unaff_r7[0x14] = uVar13;
  unaff_r7[0x15] = uVar10;
  unaff_r7[0x20] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar5 = unaff_r5[0x10];
  uVar9 = unaff_r5[0x1c];
  unaff_r7[0x25] =
       uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  uVar12 = unaff_r5[0x11];
  uVar5 = unaff_r5[0x1f];
  unaff_r7[0x24] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x12];
  uVar23 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
  ;
  unaff_r7[0x27] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x13];
  uVar9 = unaff_r5[0x1d];
  unaff_r7[0x26] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x14];
  piVar2 = unaff_r7 + 0x10;
  unaff_r7[0x29] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x15];
  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
  unaff_r7[0x28] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x16];
  uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  unaff_r7[0x2b] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x17];
  unaff_r7[0x31] = uVar23;
  unaff_r7[0x2a] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x18];
  unaff_r7[0x30] = uVar9;
  unaff_r7[0x2d] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x19];
  unaff_r7[0x2c] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x1a];
  unaff_r7[0x2f] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x1b];
  unaff_r7[0x2e] =
       uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18
  ;
  uVar12 = unaff_r5[0x1e];
  uVar12 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
           uVar12 >> 0x18;
  unaff_r7[0x32] = uVar5;
  unaff_r7[0x33] = uVar12;
  unaff_r7[0xc] = in_r12;
  unaff_r7[0xd] = (int)piVar2;
  iVar26 = 0x10;
  unaff_r7[0xe] = uVar9;
  do {
    unaff_r7[0xf] = piVar2[6];
    uVar9 = unaff_r7[0xe];
    uVar29 = piVar2[7];
    uVar17 = (uVar9 >> 0x13 | uVar23 << 0xd) ^ (uVar9 << 3 | uVar23 >> 0x1d) ^
             (uVar9 >> 6 | uVar23 << 0x1a);
    uVar18 = uVar17 + piVar2[0x16];
    uVar6 = unaff_r7[0xf];
    uVar24 = ((uint)unaff_r7[0xf] >> 1 | uVar29 << 0x1f) ^
             ((uint)unaff_r7[0xf] >> 8 | uVar29 << 0x18) ^ (uVar6 >> 7 | uVar29 << 0x19);
    uVar25 = uVar18 + uVar24;
    iVar7 = uVar25 + uVar13;
    uVar23 = uVar10 + ((uVar23 >> 0x13 | uVar9 << 0xd) ^ (uVar23 << 3 | uVar9 >> 0x1d) ^ uVar23 >> 6
                      ) + piVar2[0x17] + (uint)CARRY4(uVar17,piVar2[0x16]) +
                      ((uVar29 >> 1 | uVar6 << 0x1f) ^ (uVar29 >> 8 | uVar6 << 0x18) ^ uVar29 >> 7)
                      + (uint)CARRY4(uVar18,uVar24) + (uint)CARRY4(uVar25,uVar13);
    uVar6 = uVar5 >> 0x1d;
    uVar9 = uVar5 << 0xd;
    uVar13 = piVar2[8];
    uVar10 = piVar2[9];
    uVar17 = (uVar5 << 3 | uVar12 >> 0x1d) ^ (uVar5 >> 0x13 | uVar12 << 0xd) ^
             (uVar5 >> 6 | uVar12 << 0x1a);
    piVar2[0x24] = iVar7;
    piVar2[0x25] = uVar23;
    unaff_r7[0xe] = iVar7;
    uVar24 = unaff_r7[0xf] + piVar2[0x18];
    uVar18 = uVar17 + uVar24;
    uVar25 = (uVar13 >> 8 | uVar10 << 0x18) ^ (uVar13 >> 1 | uVar10 << 0x1f) ^
             (uVar13 >> 7 | uVar10 << 0x19);
    iVar26 = iVar26 + 2;
    uVar5 = uVar18 + uVar25;
    uVar12 = ((uVar12 << 3 | uVar6) ^ (uVar12 >> 0x13 | uVar9) ^ uVar12 >> 6) +
             uVar29 + piVar2[0x19] + (uint)CARRY4(unaff_r7[0xf],piVar2[0x18]) +
             (uint)CARRY4(uVar17,uVar24) +
             ((uVar10 >> 8 | uVar13 << 0x18) ^ (uVar10 >> 1 | uVar13 << 0x1f) ^ uVar10 >> 7) +
             (uint)CARRY4(uVar18,uVar25);
    piVar2[0x26] = uVar5;
    piVar2[0x27] = uVar12;
    piVar2 = piVar2 + 4;
  } while (iVar26 != 0x4e);
  uVar5 = unaff_r7[0xac];
  uVar13 = unaff_r7[0xad];
  uVar6 = unaff_r7[0x90] + unaff_r7[0xa2];
  uVar18 = (uVar5 << 3 | uVar13 >> 0x1d) ^ (uVar5 >> 0x13 | uVar13 << 0xd) ^
           (uVar5 >> 6 | uVar13 << 0x1a);
  uVar12 = uVar6 + uVar18;
  uVar24 = unaff_r7[0x92];
  uVar9 = unaff_r7[0x93];
  uVar23 = (uVar24 >> 8 | uVar9 << 0x18) ^ (uVar24 >> 1 | uVar9 << 0x1f) ^
           (uVar24 >> 7 | uVar9 << 0x19);
  uVar10 = unaff_r7[0xae];
  uVar17 = unaff_r7[0xaf];
  unaff_r7[0xb0] = uVar12 + uVar23;
  unaff_r7[0xb1] =
       unaff_r7[0x91] + unaff_r7[0xa3] + (uint)CARRY4(unaff_r7[0x90],unaff_r7[0xa2]) +
       ((uVar13 >> 0x13 | uVar5 << 0xd) ^ (uVar13 << 3 | uVar5 >> 0x1d) ^ uVar13 >> 6) +
       (uint)CARRY4(uVar6,uVar18) +
       ((uVar9 >> 8 | uVar24 << 0x18) ^ (uVar9 >> 1 | uVar24 << 0x1f) ^ uVar9 >> 7) +
       (uint)CARRY4(uVar12,uVar23);
  puVar19 = (uint *)unaff_r7[0xd];
  uVar18 = uVar24 + unaff_r7[0xa4];
  uVar12 = unaff_r7[0x94];
  uVar6 = unaff_r7[0x95];
  uVar13 = (uVar10 >> 6 | uVar17 << 0x1a) ^
           (uVar10 >> 0x13 | uVar17 << 0xd) ^ (uVar10 << 3 | uVar17 >> 0x1d);
  uVar23 = uVar13 + uVar18;
  uVar5 = (uVar12 >> 8 | uVar6 << 0x18) ^ (uVar12 >> 1 | uVar6 << 0x1f) ^
          (uVar12 >> 7 | uVar6 << 0x19);
  unaff_r7[0xb2] = uVar23 + uVar5;
  unaff_r7[0xb3] =
       ((uVar17 >> 0x13 | uVar10 << 0xd) ^ (uVar17 << 3 | uVar10 >> 0x1d) ^ uVar17 >> 6) +
       uVar9 + unaff_r7[0xa5] + (uint)CARRY4(uVar24,unaff_r7[0xa4]) + (uint)CARRY4(uVar13,uVar18) +
       ((uVar6 >> 8 | uVar12 << 0x18) ^ (uVar6 >> 1 | uVar12 << 0x1f) ^ uVar6 >> 7) +
       (uint)CARRY4(uVar23,uVar5);
  unaff_r7[4] = unaff_r7[0xc3];
  unaff_r7[7] = unaff_r7[0xc2];
  unaff_r7[10] = unaff_r7[0xbc];
  uVar9 = unaff_r7[0xc0];
  uVar12 = unaff_r7[0xbd];
  unaff_r7[0xe] = unaff_r7[0xc1];
  unaff_r7[9] = unaff_r7[0xb4];
  unaff_r7[0xd] = unaff_r7[0xb6];
  *unaff_r7 = unaff_r7[0xc];
  unaff_r7[1] = (int)(unaff_r7 + 0xb0);
  unaff_r7[6] = unaff_r7[0xb7];
  unaff_r7[3] = unaff_r7[0xbe];
  unaff_r7[0xb] = unaff_r7[0xb8];
  unaff_r7[0xc] = unaff_r7[0xbf];
  uVar5 = unaff_r7[0xba];
  uVar10 = unaff_r7[0xbb];
  unaff_r7[0xf] = unaff_r7[0xb5];
  unaff_r7[8] = unaff_r7[0xb9];
  puVar21 = (uint *)0x2ce37ad0;
  do {
    uVar24 = unaff_r7[10];
    uVar29 = *puVar21 + puVar19[4];
    uVar13 = (uVar24 >> 0xe | uVar12 << 0x12) ^ (uVar24 >> 0x12 | uVar12 << 0xe) ^
             (uVar24 << 0x17 | uVar12 >> 9);
    uVar18 = (uVar9 ^ unaff_r7[3]) & uVar24 ^ uVar9;
    puVar20 = puVar19 + 0x10;
    uVar23 = uVar13 + uVar29;
    uVar6 = uVar23 + uVar18;
    uVar25 = unaff_r7[9];
    uVar17 = uVar6 + unaff_r7[7];
    iVar26 = unaff_r7[4] +
             ((uVar12 >> 0xe | uVar24 << 0x12) ^ (uVar12 >> 0x12 | uVar24 << 0xe) ^
             (uVar12 << 0x17 | uVar24 >> 9)) +
             puVar21[1] + puVar19[5] + (uint)CARRY4(*puVar21,puVar19[4]) +
             (uint)CARRY4(uVar13,uVar29) +
             ((unaff_r7[0xe] ^ unaff_r7[0xc]) & uVar12 ^ unaff_r7[0xe]) +
             (uint)CARRY4(uVar23,uVar18) + (uint)CARRY4(uVar6,unaff_r7[7]);
    unaff_r7[7] = uVar17 + uVar5;
    unaff_r7[4] = iVar26 + uVar10 + CARRY4(uVar17,uVar5);
    uVar10 = (uVar25 >> 0x1c | unaff_r7[0xf] << 4) ^ (uVar25 << 0x1e | (uint)unaff_r7[0xf] >> 2) ^
             (uVar25 << 0x19 | (uint)unaff_r7[0xf] >> 7);
    uVar13 = uVar10 + uVar17;
    uVar5 = (uVar25 | unaff_r7[0xd]) & unaff_r7[0xb] | uVar25 & unaff_r7[0xd];
    uVar24 = uVar13 + uVar5;
    uVar18 = unaff_r7[7];
    uVar27 = iVar26 + (((uint)unaff_r7[0xf] >> 0x1c | uVar25 << 4) ^
                       (unaff_r7[0xf] << 0x1e | uVar25 >> 2) ^ (unaff_r7[0xf] << 0x19 | uVar25 >> 7)
                      ) + (uint)CARRY4(uVar10,uVar17) +
             ((unaff_r7[6] | unaff_r7[0xf]) & unaff_r7[8] | unaff_r7[6] & unaff_r7[0xf]) +
             (uint)CARRY4(uVar13,uVar5);
    uVar23 = puVar21[2] + puVar19[6];
    uVar13 = (unaff_r7[10] ^ unaff_r7[3]) & uVar18 ^ unaff_r7[3];
    uVar6 = uVar23 + uVar9;
    uVar17 = unaff_r7[4];
    uVar25 = uVar6 + uVar13;
    uVar5 = (uVar18 >> 0xe | uVar17 << 0x12) ^ (uVar18 >> 0x12 | uVar17 << 0xe) ^
            (uVar18 << 0x17 | uVar17 >> 9);
    uVar10 = uVar25 + uVar5;
    iVar26 = unaff_r7[0xe] +
             puVar21[3] + puVar19[7] + (uint)CARRY4(puVar21[2],puVar19[6]) +
             (uint)CARRY4(uVar23,uVar9) +
             ((uVar12 ^ unaff_r7[0xc]) & uVar17 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar6,uVar13) +
             ((uVar17 >> 0xe | uVar18 << 0x12) ^ (uVar17 >> 0x12 | uVar18 << 0xe) ^
             (uVar17 << 0x17 | uVar18 >> 9)) + (uint)CARRY4(uVar25,uVar5);
    unaff_r7[0xe] = uVar10 + unaff_r7[0xb];
    unaff_r7[8] = iVar26 + unaff_r7[8] + (uint)CARRY4(uVar10,unaff_r7[0xb]);
    uVar9 = (uVar24 >> 0x1c | uVar27 * 0x10) ^ (uVar24 * 0x40000000 | uVar27 >> 2) ^
            (uVar24 * 0x2000000 | uVar27 >> 7);
    uVar23 = uVar9 + uVar10;
    uVar5 = (uVar24 | unaff_r7[9]) & unaff_r7[0xd] | unaff_r7[9] & uVar24;
    uVar30 = uVar23 + uVar5;
    unaff_r7[2] = uVar24;
    uVar13 = unaff_r7[8];
    unaff_r7[0xb] =
         iVar26 + ((uVar27 >> 0x1c | uVar24 * 0x10) ^ (uVar27 * 0x40000000 | uVar24 >> 2) ^
                  (uVar27 * 0x2000000 | uVar24 >> 7)) + (uint)CARRY4(uVar9,uVar10) +
         ((uVar27 | unaff_r7[0xf]) & unaff_r7[6] | uVar27 & unaff_r7[0xf]) +
         (uint)CARRY4(uVar23,uVar5);
    uVar23 = puVar21[4] + puVar19[8];
    uVar5 = uVar23 + unaff_r7[3];
    uVar10 = unaff_r7[0xe];
    uVar6 = (unaff_r7[7] ^ unaff_r7[10]) & uVar10 ^ unaff_r7[10];
    uVar9 = uVar5 + uVar6;
    uVar18 = unaff_r7[4];
    uVar17 = (uVar10 >> 0xe | uVar13 << 0x12) ^ (uVar10 >> 0x12 | uVar13 << 0xe) ^
             (unaff_r7[0xe] << 0x17 | uVar13 >> 9);
    uVar10 = uVar9 + uVar17;
    uVar24 = unaff_r7[0xd];
    iVar26 = unaff_r7[0xc] +
             puVar21[5] + puVar19[9] + (uint)CARRY4(puVar21[4],puVar19[8]) +
             (uint)CARRY4(uVar23,unaff_r7[3]) +
             ((uVar18 ^ uVar12) & uVar13 ^ uVar12) + (uint)CARRY4(uVar5,uVar6) +
             ((uVar13 >> 0xe | unaff_r7[0xe] << 0x12) ^ (uVar13 >> 0x12 | unaff_r7[0xe] << 0xe) ^
             (uVar13 << 0x17 | (uint)unaff_r7[0xe] >> 9)) + (uint)CARRY4(uVar9,uVar17);
    unaff_r7[0xd] = uVar10 + uVar24;
    unaff_r7[0xc] = iVar26 + unaff_r7[6] + (uint)CARRY4(uVar10,uVar24);
    uVar6 = unaff_r7[0xb];
    uVar13 = (uVar30 >> 0x1c | uVar6 << 4) ^ (uVar30 * 0x40000000 | uVar6 >> 2) ^
             (uVar30 * 0x2000000 | uVar6 >> 7);
    uVar5 = uVar13 + uVar10;
    uVar23 = (unaff_r7[2] | uVar30) & unaff_r7[9] | unaff_r7[2] & uVar30;
    uVar24 = puVar19[10];
    unaff_r7[6] = uVar5 + uVar23;
    uVar9 = puVar21[6];
    unaff_r7[5] = iVar26 + ((uVar6 >> 0x1c | uVar30 * 0x10) ^ (uVar6 << 0x1e | uVar30 >> 2) ^
                           (uVar6 << 0x19 | uVar30 >> 7)) + (uint)CARRY4(uVar13,uVar10) +
                  ((uVar27 | uVar6) & unaff_r7[0xf] | uVar27 & unaff_r7[0xb]) +
                  (uint)CARRY4(uVar5,uVar23);
    uVar5 = uVar9 + uVar24;
    uVar10 = uVar5 + unaff_r7[10];
    uVar6 = unaff_r7[0xd];
    uVar25 = (unaff_r7[7] ^ unaff_r7[0xe]) & uVar6 ^ unaff_r7[7];
    uVar13 = uVar10 + uVar25;
    uVar23 = unaff_r7[0xc];
    uVar17 = unaff_r7[8];
    uVar29 = (uVar6 >> 0xe | uVar23 << 0x12) ^ (uVar6 >> 0x12 | uVar23 << 0xe) ^
             (uVar6 << 0x17 | uVar23 >> 9);
    uVar11 = uVar13 + uVar29;
    iVar26 = uVar12 + puVar21[7] + puVar19[0xb] + (uint)CARRY4(uVar9,uVar24) +
                      (uint)CARRY4(uVar5,unaff_r7[10]) +
             ((uVar18 ^ uVar17) & uVar23 ^ uVar18) + (uint)CARRY4(uVar10,uVar25) +
             ((uVar23 >> 0xe | uVar6 << 0x12) ^ (uVar23 >> 0x12 | uVar6 << 0xe) ^
             (uVar23 << 0x17 | uVar6 >> 9)) + (uint)CARRY4(uVar13,uVar29);
    uVar12 = unaff_r7[6];
    unaff_r7[10] = unaff_r7[9] + uVar11;
    uVar13 = unaff_r7[5];
    unaff_r7[0xf] = unaff_r7[0xf] + iVar26 + (uint)CARRY4(unaff_r7[9],uVar11);
    uVar5 = (uVar12 >> 0x1c | uVar13 << 4) ^ (uVar12 << 0x1e | uVar13 >> 2) ^
            (uVar12 << 0x19 | uVar13 >> 7);
    uVar9 = uVar5 + uVar11;
    uVar23 = (uVar30 | uVar12) & unaff_r7[2] | uVar30 & uVar12;
    uVar6 = uVar9 + uVar23;
    uVar18 = puVar19[0xc];
    uVar10 = puVar21[8];
    uVar12 = iVar26 + ((uVar13 << 0x19 | uVar12 >> 7) ^
                      (uVar13 >> 0x1c | uVar12 << 4) ^ (uVar13 << 0x1e | uVar12 >> 2)) +
                      (uint)CARRY4(uVar5,uVar11) +
             ((unaff_r7[0xb] | uVar13) & uVar27 | unaff_r7[0xb] & uVar13) +
             (uint)CARRY4(uVar9,uVar23);
    uVar5 = uVar10 + uVar18;
    uVar29 = puVar21[9];
    uVar24 = puVar19[0xd];
    uVar9 = uVar5 + unaff_r7[7];
    uVar14 = unaff_r7[10];
    uVar11 = (unaff_r7[0xd] ^ unaff_r7[0xe]) & uVar14 ^ unaff_r7[0xe];
    uVar13 = uVar9 + uVar11;
    uVar25 = unaff_r7[0xf];
    unaff_r7[9] = uVar6;
    uVar23 = unaff_r7[0xf];
    uVar15 = (uVar14 >> 0xe | uVar25 << 0x12) ^ (uVar14 >> 0x12 | uVar25 << 0xe) ^
             (uVar14 << 0x17 | uVar23 >> 9);
    uVar16 = uVar13 + uVar15;
    iVar26 = unaff_r7[4] + uVar29 + uVar24 + CARRY4(uVar10,uVar18) + (uint)CARRY4(uVar5,unaff_r7[7])
             + ((uVar17 ^ unaff_r7[0xc]) & uVar25 ^ uVar17) + (uint)CARRY4(uVar9,uVar11) +
             ((uVar23 >> 0xe | uVar14 << 0x12) ^ (uVar23 >> 0x12 | uVar14 << 0xe) ^
             (uVar23 << 0x17 | uVar14 >> 9)) + (uint)CARRY4(uVar13,uVar15);
    unaff_r7[4] = uVar27 + iVar26 + (uint)CARRY4(unaff_r7[2],uVar16);
    unaff_r7[7] = unaff_r7[2] + uVar16;
    uVar10 = (uVar6 >> 0x1c | uVar12 * 0x10) ^ (uVar6 * 0x40000000 | uVar12 >> 2) ^
             (uVar6 * 0x2000000 | uVar12 >> 7);
    uVar13 = uVar10 + uVar16;
    uVar9 = (unaff_r7[6] | uVar6) & uVar30 | unaff_r7[6] & uVar6;
    uVar5 = uVar13 + uVar9;
    uVar10 = iVar26 + ((uVar12 >> 0x1c | uVar6 * 0x10) ^ (uVar12 * 0x40000000 | uVar6 >> 2) ^
                      (uVar12 * 0x2000000 | uVar6 >> 7)) + (uint)CARRY4(uVar10,uVar16) +
             ((unaff_r7[5] | uVar12) & unaff_r7[0xb] | unaff_r7[5] & uVar12) +
             (uint)CARRY4(uVar13,uVar9);
    uVar13 = puVar21[10] + puVar19[0xe];
    uVar25 = unaff_r7[7];
    uVar23 = uVar13 + unaff_r7[0xe];
    uVar9 = unaff_r7[4];
    uVar17 = (unaff_r7[10] ^ unaff_r7[0xd]) & uVar25 ^ unaff_r7[0xd];
    uVar6 = uVar23 + uVar17;
    uVar18 = (uVar25 >> 0xe | uVar9 << 0x12) ^ (uVar25 >> 0x12 | uVar9 << 0xe) ^
             (uVar25 << 0x17 | uVar9 >> 9);
    uVar24 = uVar6 + uVar18;
    iVar26 = unaff_r7[8] +
             puVar21[0xb] + puVar19[0xf] + (uint)CARRY4(puVar21[10],puVar19[0xe]) +
             (uint)CARRY4(uVar13,unaff_r7[0xe]) +
             ((unaff_r7[0xc] ^ unaff_r7[0xf]) & uVar9 ^ unaff_r7[0xc]) + (uint)CARRY4(uVar23,uVar17)
             + ((uVar9 >> 0xe | uVar25 << 0x12) ^ (uVar9 >> 0x12 | uVar25 << 0xe) ^
               (uVar9 << 0x17 | uVar25 >> 9)) + (uint)CARRY4(uVar6,uVar18);
    uVar9 = uVar30 + uVar24;
    unaff_r7[0xe] = unaff_r7[0xb] + iVar26 + (uint)CARRY4(uVar30,uVar24);
    uVar23 = (uVar5 >> 0x1c | uVar10 * 0x10) ^ (uVar5 * 0x40000000 | uVar10 >> 2) ^
             (uVar5 * 0x2000000 | uVar10 >> 7);
    uVar17 = uVar23 + uVar24;
    uVar13 = (unaff_r7[9] | uVar5) & unaff_r7[6] | unaff_r7[9] & uVar5;
    uVar6 = *puVar20;
    unaff_r7[0xb] = uVar17 + uVar13;
    uVar18 = puVar21[0xc];
    unaff_r7[8] = iVar26 + ((uVar10 >> 0x1c | uVar5 * 0x10) ^ (uVar10 * 0x40000000 | uVar5 >> 2) ^
                           (uVar10 * 0x2000000 | uVar5 >> 7)) + (uint)CARRY4(uVar23,uVar24) +
                  ((uVar12 | uVar10) & unaff_r7[5] | uVar12 & uVar10) + (uint)CARRY4(uVar17,uVar13);
    uVar17 = uVar18 + uVar6;
    uVar24 = uVar17 + unaff_r7[0xd];
    uVar13 = (unaff_r7[7] ^ unaff_r7[10]) & uVar9 ^ unaff_r7[10];
    uVar11 = unaff_r7[0xe];
    uVar25 = uVar24 + uVar13;
    uVar23 = (uVar9 >> 0xe | uVar11 << 0x12) ^ (uVar9 >> 0x12 | uVar11 << 0xe) ^
             (uVar9 * 0x800000 | uVar11 >> 9);
    uVar29 = uVar25 + uVar23;
    iVar26 = unaff_r7[0xc] +
             puVar21[0xd] + puVar19[0x11] + (uint)CARRY4(uVar18,uVar6) +
             (uint)CARRY4(uVar17,unaff_r7[0xd]) +
             ((unaff_r7[0xf] ^ unaff_r7[4]) & uVar11 ^ unaff_r7[0xf]) + (uint)CARRY4(uVar24,uVar13)
             + ((uVar11 >> 0xe | uVar9 * 0x40000) ^ (uVar11 >> 0x12 | uVar9 * 0x4000) ^
               (uVar11 << 0x17 | uVar9 >> 9)) + (uint)CARRY4(uVar25,uVar23);
    uVar18 = unaff_r7[0xb];
    unaff_r7[3] = unaff_r7[6] + uVar29;
    uVar25 = unaff_r7[8];
    unaff_r7[0xc] = unaff_r7[5] + iVar26 + (uint)CARRY4(unaff_r7[6],uVar29);
    uVar13 = (uVar18 >> 0x1c | uVar25 << 4) ^ (uVar18 << 0x1e | uVar25 >> 2) ^
             (uVar18 << 0x19 | uVar25 >> 7);
    uVar17 = uVar13 + uVar29;
    uVar23 = (uVar5 | uVar18) & unaff_r7[9] | uVar5 & uVar18;
    uVar6 = puVar19[0x12];
    unaff_r7[0xd] = uVar17 + uVar23;
    uVar24 = puVar21[0xe];
    unaff_r7[6] = iVar26 + ((uVar25 >> 0x1c | uVar18 << 4) ^ (uVar25 << 0x1e | uVar18 >> 2) ^
                           (uVar25 << 0x19 | uVar18 >> 7)) + (uint)CARRY4(uVar13,uVar29) +
                  ((uVar10 | uVar25) & uVar12 | uVar10 & uVar25) + (uint)CARRY4(uVar17,uVar23);
    uVar25 = uVar24 + uVar6;
    uVar13 = puVar21[0xf];
    uVar23 = puVar19[0x13];
    iVar26 = unaff_r7[0xf];
    uVar29 = uVar25 + unaff_r7[10];
    uVar16 = unaff_r7[3];
    uVar15 = unaff_r7[0xc];
    uVar17 = (unaff_r7[7] ^ uVar9) & uVar16 ^ unaff_r7[7];
    uVar11 = uVar29 + uVar17;
    unaff_r7[0xf] = (uVar15 >> 0xe | uVar16 << 0x12) ^ (uVar15 >> 0x12 | uVar16 << 0xe);
    uVar18 = (uVar16 >> 0xe | uVar15 << 0x12) ^ (uVar16 >> 0x12 | uVar15 << 0xe) ^
             (uVar16 << 0x17 | (uint)unaff_r7[0xc] >> 9);
    unaff_r7[5] = uVar11 + uVar18;
    uVar27 = unaff_r7[0xd];
    uVar14 = unaff_r7[6];
    iVar7 = iVar26 + uVar13 + uVar23 + CARRY4(uVar24,uVar6) + (uint)CARRY4(uVar25,unaff_r7[10]) +
            ((unaff_r7[4] ^ unaff_r7[0xe]) & uVar15 ^ unaff_r7[4]) + (uint)CARRY4(uVar29,uVar17) +
            (unaff_r7[0xf] ^ (unaff_r7[0xc] << 0x17 | uVar16 >> 9)) + (uint)CARRY4(uVar11,uVar18);
    unaff_r7[0xf] =
         (uVar27 >> 0x1c | uVar14 << 4) ^ (uVar27 << 0x1e | uVar14 >> 2) ^
         (uVar27 << 0x19 | uVar14 >> 7);
    uVar23 = (unaff_r7[0xb] | uVar27) & uVar5 | unaff_r7[0xb] & unaff_r7[0xd];
    uVar13 = unaff_r7[0xf] + uVar23;
    uVar6 = unaff_r7[5];
    iVar26 = ((uVar14 >> 0x1c | uVar27 << 4) ^ (uVar14 << 0x1e | uVar27 >> 2) ^
             (uVar14 << 0x19 | uVar27 >> 7)) +
             ((uVar14 | unaff_r7[8]) & uVar10 | unaff_r7[8] & uVar14) +
             (uint)CARRY4(unaff_r7[0xf],uVar23);
    unaff_r7[10] = unaff_r7[9] + uVar6;
    uVar12 = uVar12 + iVar7 + (uint)CARRY4(unaff_r7[9],uVar6);
    unaff_r7[9] = uVar6 + uVar13;
    unaff_r7[0xf] = iVar7 + iVar26 + (uint)CARRY4(uVar6,uVar13);
    puVar19 = puVar20;
    puVar21 = puVar21 + 0x10;
  } while ((uint *)unaff_r7[1] != puVar20);
  unaff_r7[0x12] = uVar13;
  unaff_r7[0x13] = iVar26;
  unaff_r7[0xc1] = unaff_r7[0xe];
  unaff_r7[0xb8] = unaff_r7[0xb];
  unaff_r7[2] = uVar12;
  iVar28 = *unaff_r7;
  iVar31 = unaff_r7[0xc];
  uVar23 = unaff_r7[3];
  iVar22 = unaff_r7[8];
  unaff_r7[0x10] = uVar6;
  unaff_r7[0x11] = iVar7;
  unaff_r7[0xb6] = unaff_r7[0xd];
  iVar7 = unaff_r7[4];
  unaff_r7[0xb7] = unaff_r7[6];
  iVar26 = unaff_r7[0xf];
  unaff_r7[0xbe] = uVar23;
  unaff_r7[0xbf] = iVar31;
  unaff_r7[0xba] = uVar5;
  unaff_r7[0xbb] = uVar10;
  unaff_r7[0xc3] = iVar7;
  unaff_r7[0xc0] = uVar9;
  unaff_r7[0xb9] = iVar22;
  unaff_r7[0xbc] = unaff_r7[10];
  unaff_r7[0xbd] = unaff_r7[2];
  unaff_r7[0xc2] = unaff_r7[7];
  uVar12 = unaff_r7[9];
  uVar13 = *(uint *)(iVar28 + 0x10);
  unaff_r7[0xb4] = uVar12;
  unaff_r7[0xb5] = iVar26;
  *(uint *)(iVar28 + 0x10) = uVar13 + uVar12;
  *(uint *)(iVar28 + 0x14) = iVar26 + *(int *)(iVar28 + 0x14) + (uint)CARRY4(uVar13,uVar12);
  uVar13 = unaff_r7[0xd];
  uVar12 = *(uint *)(iVar28 + 0x18);
  *(uint *)(iVar28 + 0x18) = uVar12 + uVar13;
  *(uint *)(iVar28 + 0x1c) = unaff_r7[6] + *(int *)(iVar28 + 0x1c) + (uint)CARRY4(uVar12,uVar13);
  uVar13 = unaff_r7[0xb];
  uVar12 = *(uint *)(iVar28 + 0x20);
  *(uint *)(iVar28 + 0x20) = uVar12 + uVar13;
  *(uint *)(iVar28 + 0x24) = iVar22 + *(int *)(iVar28 + 0x24) + (uint)CARRY4(uVar12,uVar13);
  uVar13 = *(uint *)(iVar28 + 0x28);
  *(uint *)(iVar28 + 0x28) = uVar13 + uVar5;
  uVar12 = unaff_r7[10];
  *(uint *)(iVar28 + 0x2c) = uVar10 + *(int *)(iVar28 + 0x2c) + (uint)CARRY4(uVar13,uVar5);
  uVar5 = *(uint *)(iVar28 + 0x30);
  *(uint *)(iVar28 + 0x30) = uVar5 + uVar12;
  *(uint *)(iVar28 + 0x34) = unaff_r7[2] + *(int *)(iVar28 + 0x34) + (uint)CARRY4(uVar5,uVar12);
  uVar5 = *(uint *)(iVar28 + 0x38);
  *(uint *)(iVar28 + 0x38) = uVar5 + uVar23;
  *(uint *)(iVar28 + 0x3c) = iVar31 + *(int *)(iVar28 + 0x3c) + (uint)CARRY4(uVar5,uVar23);
  uVar10 = *(uint *)(iVar28 + 0x40);
  uVar5 = unaff_r7[7];
  iVar26 = unaff_r7[0xe];
  *(uint *)(iVar28 + 0x40) = uVar10 + uVar9;
  uVar12 = *(uint *)(iVar28 + 0x48);
  *(uint *)(iVar28 + 0x44) = iVar26 + *(int *)(iVar28 + 0x44) + (uint)CARRY4(uVar10,uVar9);
  *(uint *)(iVar28 + 0x48) = uVar12 + uVar5;
  *(uint *)(iVar28 + 0x4c) = iVar7 + *(int *)(iVar28 + 0x4c) + (uint)CARRY4(uVar12,uVar5);
  FUN_0ca87d4c(unaff_r7 + 0x10,0x2d0);
  return 0;
}


