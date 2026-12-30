// FUN_0c1a0828 @ 0xc1a0828  (thumb)

undefined4 FUN_0c1a0828(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uStack_32c;
  uint uStack_328;
  uint uStack_320;
  uint uStack_31c;
  uint uStack_318;
  uint uStack_314;
  uint uStack_310;
  uint uStack_30c;
  uint uStack_308;
  uint uStack_304;
  uint uStack_300;
  uint uStack_2fc;
  uint uStack_2f8;
  int iStack_2f4;
  uint uStack_2f0;
  int iStack_2ec;
  uint uStack_2e8;
  uint uStack_2e4;
  uint auStack_2e0 [7];
  uint uStack_2c4;
  uint uStack_2c0;
  uint uStack_2bc;
  uint uStack_2b8;
  uint uStack_2b4;
  uint uStack_2b0;
  uint uStack_2ac;
  uint uStack_2a8;
  uint uStack_2a4;
  uint auStack_2a0 [7];
  uint uStack_284;
  uint uStack_280;
  uint uStack_27c;
  uint uStack_278;
  uint uStack_274;
  uint uStack_270;
  uint uStack_26c;
  uint auStack_268 [92];
  uint uStack_f8;
  int iStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_b0;
  int iStack_ac;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  uint auStack_68 [7];
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar15 = auStack_68;
  puVar6 = (uint *)(param_1 + 0x10);
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar5 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar15 = uVar1;
    puVar15[1] = uVar2;
    puVar15[2] = uVar3;
    puVar15[3] = uVar5;
    puVar15 = puVar15 + 4;
  } while (puVar6 != (uint *)(param_1 + 0x50));
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  auStack_2e0[0] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[4];
  auStack_2e0[3] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[7];
  auStack_2e0[1] =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  auStack_2e0[4] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[8];
  uVar1 = param_2[6];
  uStack_2c4 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar2 = param_2[0xb];
  auStack_2e0[5] =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uStack_2c0 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar1 = param_2[10];
  uVar2 = param_2[0xc];
  uStack_2bc = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uStack_2b4 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar1 = param_2[0xf];
  uVar2 = param_2[0xe];
  uStack_2b0 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uStack_2ac = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar1 = param_2[5];
  uVar2 = *param_2;
  auStack_2e0[2] =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = param_2[9];
  uVar3 = param_2[1];
  auStack_2e0[6] =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  uVar1 = param_2[0xd];
  uVar9 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar5 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uStack_2e8 = uVar9;
  uStack_2e4 = uVar5;
  uStack_2b8 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar1 = param_2[0x10];
  uVar2 = param_2[0x1c];
  uStack_2a4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  uVar3 = param_2[0x11];
  uVar1 = param_2[0x1f];
  uStack_2a8 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  uVar3 = param_2[0x12];
  uVar16 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
  ;
  auStack_2a0[1] =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = param_2[0x13];
  uVar2 = param_2[0x1d];
  auStack_2a0[0] =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = param_2[0x14];
  auStack_2a0[3] =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = param_2[0x15];
  uStack_300 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  auStack_2a0[2] =
       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar2 = param_2[0x16];
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  auStack_2a0[5] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[0x17];
  uStack_274 = uVar16;
  auStack_2a0[4] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[0x18];
  uStack_278 = uStack_300;
  uStack_284 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar2 = param_2[0x19];
  auStack_2a0[6] =
       uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar2 = param_2[0x1a];
  uStack_27c = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar2 = param_2[0x1b];
  uStack_280 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
  uVar2 = param_2[0x1e];
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uStack_270 = uVar1;
  uStack_26c = uVar2;
  iVar20 = 0x10;
  puVar6 = &uStack_2f8;
  do {
    uVar4 = puVar6[6];
    uVar21 = puVar6[7];
    uVar3 = uStack_300 << 0xd;
    uVar7 = uStack_300 >> 0x1d;
    uVar12 = (uStack_300 >> 0x13 | uVar16 << 0xd) ^ (uStack_300 << 3 | uVar16 >> 0x1d) ^
             (uStack_300 >> 6 | uVar16 << 0x1a);
    uVar13 = uVar12 + puVar6[0x16];
    uVar17 = (uVar4 >> 1 | uVar21 << 0x1f) ^ (uVar4 >> 8 | uVar21 << 0x18) ^
             (uVar4 >> 7 | uVar21 << 0x19);
    uVar18 = uVar13 + uVar17;
    uStack_300 = uVar18 + uVar9;
    uVar16 = uVar5 + ((uVar16 >> 0x13 | uVar3) ^ (uVar16 << 3 | uVar7) ^ uVar16 >> 6) +
                     puVar6[0x17] + (uint)CARRY4(uVar12,puVar6[0x16]) +
                     ((uVar21 >> 1 | uVar4 << 0x1f) ^ (uVar21 >> 8 | uVar4 << 0x18) ^ uVar21 >> 7) +
                     (uint)CARRY4(uVar13,uVar17) + (uint)CARRY4(uVar18,uVar9);
    uVar7 = uVar1 >> 0x1d;
    uVar3 = uVar1 << 0xd;
    uVar9 = puVar6[8];
    uVar5 = puVar6[9];
    uVar12 = (uVar1 << 3 | uVar2 >> 0x1d) ^ (uVar1 >> 0x13 | uVar2 << 0xd) ^
             (uVar1 >> 6 | uVar2 << 0x1a);
    puVar6[0x24] = uStack_300;
    puVar6[0x25] = uVar16;
    uVar17 = uVar4 + puVar6[0x18];
    uVar13 = uVar12 + uVar17;
    uVar18 = (uVar9 >> 8 | uVar5 << 0x18) ^ (uVar9 >> 1 | uVar5 << 0x1f) ^
             (uVar9 >> 7 | uVar5 << 0x19);
    iVar20 = iVar20 + 2;
    uVar1 = uVar13 + uVar18;
    uVar2 = ((uVar2 << 3 | uVar7) ^ (uVar2 >> 0x13 | uVar3) ^ uVar2 >> 6) +
            uVar21 + puVar6[0x19] + (uint)CARRY4(uVar4,puVar6[0x18]) + (uint)CARRY4(uVar12,uVar17) +
            ((uVar5 >> 8 | uVar9 << 0x18) ^ (uVar5 >> 1 | uVar9 << 0x1f) ^ uVar5 >> 7) +
            (uint)CARRY4(uVar13,uVar18);
    puVar6[0x26] = uVar1;
    puVar6[0x27] = uVar2;
    puVar6 = puVar6 + 4;
  } while (iVar20 != 0x4e);
  uVar3 = (uStack_88 << 3 | uStack_84 >> 0x1d) ^ (uStack_88 >> 0x13 | uStack_84 << 0xd) ^
          (uStack_88 >> 6 | uStack_84 << 0x1a);
  uVar1 = uStack_f8 + uStack_b0 + uVar3;
  uVar2 = (uStack_f0 >> 8 | uStack_ec << 0x18) ^ (uStack_f0 >> 1 | uStack_ec << 0x1f) ^
          (uStack_f0 >> 7 | uStack_ec << 0x19);
  uStack_78 = uVar1 + uVar2;
  iStack_74 = iStack_f4 + iStack_ac + (uint)CARRY4(uStack_f8,uStack_b0) +
              ((uStack_84 >> 0x13 | uStack_88 << 0xd) ^ (uStack_84 << 3 | uStack_88 >> 0x1d) ^
              uStack_84 >> 6) + (uint)CARRY4(uStack_f8 + uStack_b0,uVar3) +
              ((uStack_ec >> 8 | uStack_f0 << 0x18) ^ (uStack_ec >> 1 | uStack_f0 << 0x1f) ^
              uStack_ec >> 7) + (uint)CARRY4(uVar1,uVar2);
  uVar2 = (uStack_80 >> 6 | uStack_7c << 0x1a) ^
          (uStack_80 >> 0x13 | uStack_7c << 0xd) ^ (uStack_80 << 3 | uStack_7c >> 0x1d);
  uVar3 = uVar2 + uStack_f0 + uStack_a8;
  uVar1 = (uStack_e8 >> 8 | uStack_e4 << 0x18) ^ (uStack_e8 >> 1 | uStack_e4 << 0x1f) ^
          (uStack_e8 >> 7 | uStack_e4 << 0x19);
  iStack_70 = uVar3 + uVar1;
  iStack_6c = ((uStack_7c >> 0x13 | uStack_80 << 0xd) ^ (uStack_7c << 3 | uStack_80 >> 0x1d) ^
              uStack_7c >> 6) +
              uStack_ec + iStack_a4 + (uint)CARRY4(uStack_f0,uStack_a8) +
              (uint)CARRY4(uVar2,uStack_f0 + uStack_a8) +
              ((uStack_e4 >> 8 | uStack_e8 << 0x18) ^ (uStack_e4 >> 1 | uStack_e8 << 0x1f) ^
              uStack_e4 >> 7) + (uint)CARRY4(uVar3,uVar1);
  uStack_328 = uStack_2c;
  uStack_31c = uStack_30;
  uStack_310 = uStack_48;
  uStack_300 = uStack_34;
  uStack_314 = auStack_68[0];
  uStack_304 = auStack_68[2];
  uStack_320 = auStack_68[3];
  uStack_32c = uStack_40;
  uStack_30c = auStack_68[4];
  uStack_308 = uStack_3c;
  uStack_2fc = auStack_68[1];
  uStack_318 = auStack_68[5];
  puVar6 = &uStack_2f8;
  puVar15 = (uint *)0x2ccdf210;
  do {
    uVar16 = *puVar15 + puVar6[4];
    uVar1 = (uStack_310 >> 0xe | uStack_44 << 0x12) ^ (uStack_310 >> 0x12 | uStack_44 << 0xe) ^
            (uStack_310 << 0x17 | uStack_44 >> 9);
    uVar9 = (uStack_38 ^ uStack_32c) & uStack_310 ^ uStack_38;
    puVar14 = puVar6 + 0x10;
    uVar2 = uVar1 + uVar16;
    uVar3 = uVar2 + uVar9;
    uVar5 = uVar3 + uStack_31c;
    iVar20 = uStack_328 +
             ((uStack_44 >> 0xe | uStack_310 << 0x12) ^ (uStack_44 >> 0x12 | uStack_310 << 0xe) ^
             (uStack_44 << 0x17 | uStack_310 >> 9)) +
             puVar15[1] + puVar6[5] + (uint)CARRY4(*puVar15,puVar6[4]) + (uint)CARRY4(uVar1,uVar16)
             + ((uStack_300 ^ uStack_308) & uStack_44 ^ uStack_300) + (uint)CARRY4(uVar2,uVar9) +
             (uint)CARRY4(uVar3,uStack_31c);
    uVar18 = uVar5 + auStack_68[6];
    uVar21 = iVar20 + uStack_4c + CARRY4(uVar5,auStack_68[6]);
    uVar2 = (uStack_314 >> 0x1c | uStack_2fc << 4) ^ (uStack_314 << 0x1e | uStack_2fc >> 2) ^
            (uStack_314 << 0x19 | uStack_2fc >> 7);
    uVar3 = uVar2 + uVar5;
    uVar1 = (uStack_314 | uStack_304) & uStack_30c | uStack_314 & uStack_304;
    uVar10 = uVar3 + uVar1;
    uStack_328 = iVar20 + ((uStack_2fc >> 0x1c | uStack_314 << 4) ^
                           (uStack_2fc << 0x1e | uStack_314 >> 2) ^
                          (uStack_2fc << 0x19 | uStack_314 >> 7)) + (uint)CARRY4(uVar2,uVar5) +
                 ((uStack_320 | uStack_2fc) & uStack_318 | uStack_320 & uStack_2fc) +
                 (uint)CARRY4(uVar3,uVar1);
    uVar5 = puVar15[2] + puVar6[6];
    uVar3 = (uStack_310 ^ uStack_32c) & uVar18 ^ uStack_32c;
    uVar9 = uVar5 + uStack_38;
    uVar16 = uVar9 + uVar3;
    uVar1 = (uVar18 >> 0xe | uVar21 * 0x40000) ^ (uVar18 >> 0x12 | uVar21 * 0x4000) ^
            (uVar18 * 0x800000 | uVar21 >> 9);
    uVar2 = uVar16 + uVar1;
    iVar20 = uStack_300 +
             puVar15[3] + puVar6[7] + (uint)CARRY4(puVar15[2],puVar6[6]) +
             (uint)CARRY4(uVar5,uStack_38) +
             ((uStack_44 ^ uStack_308) & uVar21 ^ uStack_308) + (uint)CARRY4(uVar9,uVar3) +
             ((uVar21 >> 0xe | uVar18 * 0x40000) ^ (uVar21 >> 0x12 | uVar18 * 0x4000) ^
             (uVar21 * 0x800000 | uVar18 >> 9)) + (uint)CARRY4(uVar16,uVar1);
    uVar9 = uVar2 + uStack_30c;
    uVar16 = iVar20 + uStack_318 + CARRY4(uVar2,uStack_30c);
    uVar3 = (uVar10 >> 0x1c | uStack_328 * 0x10) ^ (uVar10 * 0x40000000 | uStack_328 >> 2) ^
            (uVar10 * 0x2000000 | uStack_328 >> 7);
    uVar5 = uVar3 + uVar2;
    uVar1 = (uVar10 | uStack_314) & uStack_304 | uStack_314 & uVar10;
    uVar22 = uVar5 + uVar1;
    uStack_300 = iVar20 + ((uStack_328 >> 0x1c | uVar10 * 0x10) ^
                           (uStack_328 * 0x40000000 | uVar10 >> 2) ^
                          (uStack_328 * 0x2000000 | uVar10 >> 7)) + (uint)CARRY4(uVar3,uVar2) +
                 ((uStack_328 | uStack_2fc) & uStack_320 | uStack_328 & uStack_2fc) +
                 (uint)CARRY4(uVar5,uVar1);
    uVar5 = puVar15[4] + puVar6[8];
    uVar1 = uVar5 + uStack_32c;
    uVar7 = (uVar18 ^ uStack_310) & uVar9 ^ uStack_310;
    uVar2 = uVar1 + uVar7;
    uVar12 = (uVar9 >> 0xe | uVar16 * 0x40000) ^ (uVar9 >> 0x12 | uVar16 * 0x4000) ^
             (uVar9 * 0x800000 | uVar16 >> 9);
    uVar3 = uVar2 + uVar12;
    iVar20 = uStack_308 +
             puVar15[5] + puVar6[9] + (uint)CARRY4(puVar15[4],puVar6[8]) +
             (uint)CARRY4(uVar5,uStack_32c) +
             ((uVar21 ^ uStack_44) & uVar16 ^ uStack_44) + (uint)CARRY4(uVar1,uVar7) +
             ((uVar16 >> 0xe | uVar9 * 0x40000) ^ (uVar16 >> 0x12 | uVar9 * 0x4000) ^
             (uVar16 * 0x800000 | uVar9 >> 9)) + (uint)CARRY4(uVar2,uVar12);
    uVar13 = uVar3 + uStack_304;
    uVar4 = iVar20 + uStack_320 + CARRY4(uVar3,uStack_304);
    uVar5 = (uVar22 >> 0x1c | uStack_300 * 0x10) ^ (uVar22 * 0x40000000 | uStack_300 >> 2) ^
            (uVar22 * 0x2000000 | uStack_300 >> 7);
    uVar1 = uVar5 + uVar3;
    uVar7 = (uVar10 | uVar22) & uStack_314 | uVar10 & uVar22;
    uVar2 = uVar1 + uVar7;
    uStack_308 = iVar20 + ((uStack_300 >> 0x1c | uVar22 * 0x10) ^
                           (uStack_300 * 0x40000000 | uVar22 >> 2) ^
                          (uStack_300 * 0x2000000 | uVar22 >> 7)) + (uint)CARRY4(uVar5,uVar3) +
                 ((uStack_328 | uStack_300) & uStack_2fc | uStack_328 & uStack_300) +
                 (uint)CARRY4(uVar1,uVar7);
    uVar1 = puVar15[6] + puVar6[10];
    uVar3 = uVar1 + uStack_310;
    uVar7 = (uVar18 ^ uVar9) & uVar13 ^ uVar18;
    uVar5 = uVar3 + uVar7;
    uVar12 = (uVar13 >> 0xe | uVar4 * 0x40000) ^ (uVar13 >> 0x12 | uVar4 * 0x4000) ^
             (uVar13 * 0x800000 | uVar4 >> 9);
    uVar8 = uVar5 + uVar12;
    iVar20 = uStack_44 +
             puVar15[7] + puVar6[0xb] + (uint)CARRY4(puVar15[6],puVar6[10]) +
             (uint)CARRY4(uVar1,uStack_310) +
             ((uVar21 ^ uVar16) & uVar4 ^ uVar21) + (uint)CARRY4(uVar3,uVar7) +
             ((uVar4 >> 0xe | uVar13 * 0x40000) ^ (uVar4 >> 0x12 | uVar13 * 0x4000) ^
             (uVar4 * 0x800000 | uVar13 >> 9)) + (uint)CARRY4(uVar5,uVar12);
    uVar17 = uStack_314 + uVar8;
    uStack_2fc = uStack_2fc + iVar20 + (uint)CARRY4(uStack_314,uVar8);
    uVar1 = (uVar2 >> 0x1c | uStack_308 * 0x10) ^ (uVar2 * 0x40000000 | uStack_308 >> 2) ^
            (uVar2 * 0x2000000 | uStack_308 >> 7);
    uVar3 = uVar1 + uVar8;
    uVar5 = (uVar22 | uVar2) & uVar10 | uVar22 & uVar2;
    uVar7 = uVar3 + uVar5;
    uVar19 = iVar20 + ((uStack_308 * 0x2000000 | uVar2 >> 7) ^
                      (uStack_308 >> 0x1c | uVar2 * 0x10) ^ (uStack_308 * 0x40000000 | uVar2 >> 2))
                      + (uint)CARRY4(uVar1,uVar8) +
             ((uStack_300 | uStack_308) & uStack_328 | uStack_300 & uStack_308) +
             (uint)CARRY4(uVar3,uVar5);
    uVar1 = puVar15[8] + puVar6[0xc];
    uVar3 = uVar1 + uVar18;
    uVar12 = (uVar13 ^ uVar9) & uVar17 ^ uVar9;
    uVar5 = uVar3 + uVar12;
    uVar8 = (uVar17 >> 0xe | uStack_2fc * 0x40000) ^ (uVar17 >> 0x12 | uStack_2fc * 0x4000) ^
            (uVar17 * 0x800000 | uStack_2fc >> 9);
    uVar11 = uVar5 + uVar8;
    iVar20 = uVar21 + puVar15[9] + puVar6[0xd] + (uint)CARRY4(puVar15[8],puVar6[0xc]) +
                      (uint)CARRY4(uVar1,uVar18) +
             ((uVar16 ^ uVar4) & uStack_2fc ^ uVar16) + (uint)CARRY4(uVar3,uVar12) +
             ((uStack_2fc >> 0xe | uVar17 * 0x40000) ^ (uStack_2fc >> 0x12 | uVar17 * 0x4000) ^
             (uStack_2fc * 0x800000 | uVar17 >> 9)) + (uint)CARRY4(uVar5,uVar8);
    uStack_31c = uVar10 + uVar11;
    uStack_328 = uStack_328 + iVar20 + (uint)CARRY4(uVar10,uVar11);
    uVar3 = (uVar7 >> 0x1c | uVar19 * 0x10) ^ (uVar7 * 0x40000000 | uVar19 >> 2) ^
            (uVar7 * 0x2000000 | uVar19 >> 7);
    uVar5 = uVar3 + uVar11;
    uVar1 = (uVar2 | uVar7) & uVar22 | uVar2 & uVar7;
    auStack_68[6] = uVar5 + uVar1;
    uStack_4c = iVar20 + ((uVar19 >> 0x1c | uVar7 * 0x10) ^ (uVar19 * 0x40000000 | uVar7 >> 2) ^
                         (uVar19 * 0x2000000 | uVar7 >> 7)) + (uint)CARRY4(uVar3,uVar11) +
                ((uStack_308 | uVar19) & uStack_300 | uStack_308 & uVar19) +
                (uint)CARRY4(uVar5,uVar1);
    uVar1 = puVar15[10] + puVar6[0xe];
    uVar3 = uVar1 + uVar9;
    uVar12 = (uVar17 ^ uVar13) & uStack_31c ^ uVar13;
    uVar5 = uVar3 + uVar12;
    uVar18 = (uStack_31c >> 0xe | uStack_328 * 0x40000) ^ (uStack_31c >> 0x12 | uStack_328 * 0x4000)
             ^ (uStack_31c * 0x800000 | uStack_328 >> 9);
    uVar21 = uVar5 + uVar18;
    iVar20 = uVar16 + puVar15[0xb] + puVar6[0xf] + (uint)CARRY4(puVar15[10],puVar6[0xe]) +
                      (uint)CARRY4(uVar1,uVar9) +
             ((uVar4 ^ uStack_2fc) & uStack_328 ^ uVar4) + (uint)CARRY4(uVar3,uVar12) +
             ((uStack_328 >> 0xe | uStack_31c * 0x40000) ^
              (uStack_328 >> 0x12 | uStack_31c * 0x4000) ^ (uStack_328 * 0x800000 | uStack_31c >> 9)
             ) + (uint)CARRY4(uVar5,uVar18);
    uStack_38 = uVar22 + uVar21;
    uStack_300 = uStack_300 + iVar20 + (uint)CARRY4(uVar22,uVar21);
    uVar3 = (auStack_68[6] >> 0x1c | uStack_4c * 0x10) ^
            (auStack_68[6] * 0x40000000 | uStack_4c >> 2) ^
            (auStack_68[6] * 0x2000000 | uStack_4c >> 7);
    uVar5 = uVar3 + uVar21;
    uVar1 = (uVar7 | auStack_68[6]) & uVar2 | uVar7 & auStack_68[6];
    uStack_30c = uVar5 + uVar1;
    uStack_318 = iVar20 + ((uStack_4c >> 0x1c | auStack_68[6] * 0x10) ^
                           (uStack_4c * 0x40000000 | auStack_68[6] >> 2) ^
                          (uStack_4c * 0x2000000 | auStack_68[6] >> 7)) + (uint)CARRY4(uVar3,uVar21)
                 + ((uVar19 | uStack_4c) & uStack_308 | uVar19 & uStack_4c) +
                   (uint)CARRY4(uVar5,uVar1);
    uVar5 = puVar15[0xc] + *puVar14;
    uVar9 = uVar5 + uVar13;
    uVar1 = (uStack_31c ^ uVar17) & uStack_38 ^ uVar17;
    uVar16 = uVar9 + uVar1;
    uVar3 = (uStack_38 >> 0xe | uStack_300 * 0x40000) ^ (uStack_38 >> 0x12 | uStack_300 * 0x4000) ^
            (uStack_38 * 0x800000 | uStack_300 >> 9);
    uVar12 = uVar16 + uVar3;
    iVar20 = uVar4 + puVar15[0xd] + puVar6[0x11] + (uint)CARRY4(puVar15[0xc],*puVar14) +
                     (uint)CARRY4(uVar5,uVar13) +
             ((uStack_2fc ^ uStack_328) & uStack_300 ^ uStack_2fc) + (uint)CARRY4(uVar9,uVar1) +
             ((uStack_300 >> 0xe | uStack_38 * 0x40000) ^ (uStack_300 >> 0x12 | uStack_38 * 0x4000)
             ^ (uStack_300 * 0x800000 | uStack_38 >> 9)) + (uint)CARRY4(uVar16,uVar3);
    uStack_32c = uVar2 + uVar12;
    uStack_308 = uStack_308 + iVar20 + (uint)CARRY4(uVar2,uVar12);
    uVar1 = (uStack_30c >> 0x1c | uStack_318 * 0x10) ^ (uStack_30c * 0x40000000 | uStack_318 >> 2) ^
            (uStack_30c * 0x2000000 | uStack_318 >> 7);
    uVar3 = uVar1 + uVar12;
    uVar2 = (auStack_68[6] | uStack_30c) & uVar7 | auStack_68[6] & uStack_30c;
    uStack_304 = uVar3 + uVar2;
    uStack_320 = iVar20 + ((uStack_318 >> 0x1c | uStack_30c * 0x10) ^
                           (uStack_318 * 0x40000000 | uStack_30c >> 2) ^
                          (uStack_318 * 0x2000000 | uStack_30c >> 7)) + (uint)CARRY4(uVar1,uVar12) +
                 ((uStack_4c | uStack_318) & uVar19 | uStack_4c & uStack_318) +
                 (uint)CARRY4(uVar3,uVar2);
    uVar3 = puVar15[0xe] + puVar6[0x12];
    uVar5 = uVar3 + uVar17;
    uVar1 = (uStack_31c ^ uStack_38) & uStack_32c ^ uStack_31c;
    uVar9 = uVar5 + uVar1;
    uVar2 = (uStack_32c >> 0xe | uStack_308 * 0x40000) ^ (uStack_32c >> 0x12 | uStack_308 * 0x4000)
            ^ (uStack_32c * 0x800000 | uStack_308 >> 9);
    uStack_2f8 = uVar9 + uVar2;
    iStack_2f4 = uStack_2fc +
                 puVar15[0xf] + puVar6[0x13] + (uint)CARRY4(puVar15[0xe],puVar6[0x12]) +
                 (uint)CARRY4(uVar3,uVar17) +
                 ((uStack_328 ^ uStack_300) & uStack_308 ^ uStack_328) + (uint)CARRY4(uVar5,uVar1) +
                 ((uStack_308 >> 0xe | uStack_32c * 0x40000) ^
                  (uStack_308 >> 0x12 | uStack_32c * 0x4000) ^
                 (uStack_308 * 0x800000 | uStack_32c >> 9)) + (uint)CARRY4(uVar9,uVar2);
    uVar1 = (uStack_304 >> 0x1c | uStack_320 * 0x10) ^ (uStack_304 * 0x40000000 | uStack_320 >> 2) ^
            (uStack_304 * 0x2000000 | uStack_320 >> 7);
    uVar2 = (uStack_30c | uStack_304) & auStack_68[6] | uStack_30c & uStack_304;
    uStack_2f0 = uVar1 + uVar2;
    iStack_2ec = ((uStack_320 >> 0x1c | uStack_304 * 0x10) ^
                  (uStack_320 * 0x40000000 | uStack_304 >> 2) ^
                 (uStack_320 * 0x2000000 | uStack_304 >> 7)) +
                 ((uStack_320 | uStack_318) & uStack_4c | uStack_318 & uStack_320) +
                 (uint)CARRY4(uVar1,uVar2);
    uStack_310 = uVar7 + uStack_2f8;
    uStack_44 = uVar19 + iStack_2f4 + (uint)CARRY4(uVar7,uStack_2f8);
    uStack_314 = uStack_2f8 + uStack_2f0;
    uStack_2fc = iStack_2f4 + iStack_2ec + (uint)CARRY4(uStack_2f8,uStack_2f0);
    puVar6 = puVar14;
    puVar15 = puVar15 + 0x10;
  } while (&uStack_78 != puVar14);
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar1 + uStack_314;
  *(uint *)(param_1 + 0x14) = uStack_2fc + *(int *)(param_1 + 0x14) + (uint)CARRY4(uVar1,uStack_314)
  ;
  uVar1 = *(uint *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x18) = uVar1 + uStack_304;
  *(uint *)(param_1 + 0x1c) = uStack_320 + *(int *)(param_1 + 0x1c) + (uint)CARRY4(uVar1,uStack_304)
  ;
  uVar1 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar1 + uStack_30c;
  *(uint *)(param_1 + 0x24) = uStack_318 + *(int *)(param_1 + 0x24) + (uint)CARRY4(uVar1,uStack_30c)
  ;
  uVar1 = *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar1 + auStack_68[6];
  *(uint *)(param_1 + 0x2c) =
       uStack_4c + *(int *)(param_1 + 0x2c) + (uint)CARRY4(uVar1,auStack_68[6]);
  uVar1 = *(uint *)(param_1 + 0x30);
  *(uint *)(param_1 + 0x30) = uVar1 + uStack_310;
  *(uint *)(param_1 + 0x34) = uStack_44 + *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar1,uStack_310);
  uVar1 = *(uint *)(param_1 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar1 + uStack_32c;
  *(uint *)(param_1 + 0x3c) = uStack_308 + *(int *)(param_1 + 0x3c) + (uint)CARRY4(uVar1,uStack_32c)
  ;
  uVar2 = *(uint *)(param_1 + 0x40);
  *(uint *)(param_1 + 0x40) = uVar2 + uStack_38;
  uVar1 = *(uint *)(param_1 + 0x48);
  *(uint *)(param_1 + 0x44) = uStack_300 + *(int *)(param_1 + 0x44) + (uint)CARRY4(uVar2,uStack_38);
  *(uint *)(param_1 + 0x48) = uVar1 + uStack_31c;
  *(uint *)(param_1 + 0x4c) = uStack_328 + *(int *)(param_1 + 0x4c) + (uint)CARRY4(uVar1,uStack_31c)
  ;
  auStack_68[0] = uStack_314;
  auStack_68[1] = uStack_2fc;
  auStack_68[2] = uStack_304;
  auStack_68[3] = uStack_320;
  auStack_68[4] = uStack_30c;
  auStack_68[5] = uStack_318;
  uStack_48 = uStack_310;
  uStack_40 = uStack_32c;
  uStack_3c = uStack_308;
  uStack_34 = uStack_300;
  uStack_30 = uStack_31c;
  uStack_2c = uStack_328;
  FUN_0c1996f0(&uStack_2f8,0x2d0);
  return 0;
}


