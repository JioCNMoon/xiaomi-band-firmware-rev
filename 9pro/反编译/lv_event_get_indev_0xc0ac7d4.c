// lv_event_get_indev @ 0xc0ac7d4  (thumb)

undefined4 lv_event_get_indev(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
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
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  uint *puStack_344;
  uint *puStack_340;
  uint uStack_330;
  uint uStack_32c;
  uint uStack_328;
  uint uStack_324;
  uint uStack_320;
  uint uStack_31c;
  uint uStack_318;
  uint uStack_314;
  uint uStack_310;
  uint uStack_30c;
  uint uStack_308;
  uint *puStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  int iStack_2f4;
  uint uStack_2f0;
  int iStack_2ec;
  uint auStack_2e8 [18];
  uint auStack_2a0 [10];
  uint auStack_278 [128];
  uint auStack_78 [2];
  uint auStack_70 [2];
  uint auStack_68 [5];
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
  
  puStack_340 = (uint *)(param_1 + 8);
  puStack_344 = auStack_70;
  puVar2 = puStack_344;
  puVar3 = puStack_340;
  do {
    puVar1 = puVar3 + 2;
    uVar10 = puVar3[3];
    puVar2[2] = *puVar1;
    puVar2[3] = uVar10;
    puVar2 = puVar2 + 2;
    puVar3 = puVar1;
  } while ((uint *)(param_1 + 0x48) != puVar1);
  puVar2 = &uStack_2f0;
  iVar16 = param_2 + 0x80;
  do {
    func_0x0c4349f0(&uStack_300,param_2,8);
    uVar21 = FUN_0c0ac490(uStack_300,uStack_2fc);
    param_2 = param_2 + 8;
    puVar2 = puVar2 + 2;
    *(undefined8 *)puVar2 = uVar21;
  } while (iVar16 != param_2);
  iVar16 = 0x10;
  puVar2 = auStack_2e8;
  do {
    uVar4 = puVar2[0x1c];
    uVar11 = puVar2[0x1d];
    uVar10 = puVar2[2];
    uVar7 = puVar2[3];
    uVar5 = (uVar4 >> 6 | uVar11 << 0x1a) ^
            (uVar4 >> 0x13 | uVar11 << 0xd) ^ (uVar4 << 3 | uVar11 >> 0x1d);
    uVar12 = puVar2[0x12] + *puVar2;
    uVar6 = uVar5 + uVar12;
    uVar17 = (uVar10 >> 1 | uVar7 << 0x1f) ^ (uVar10 >> 8 | uVar7 << 0x18) ^
             (uVar10 >> 7 | uVar7 << 0x19);
    iVar16 = iVar16 + 1;
    puVar2[0x20] = uVar6 + uVar17;
    puVar2[0x21] = ((uVar11 >> 0x13 | uVar4 << 0xd) ^ (uVar11 << 3 | uVar4 >> 0x1d) ^ uVar11 >> 6) +
                   puVar2[0x13] + puVar2[1] + (uint)CARRY4(puVar2[0x12],*puVar2) +
                   (uint)CARRY4(uVar5,uVar12) +
                   ((uVar7 >> 1 | uVar10 << 0x1f) ^ (uVar7 >> 8 | uVar10 << 0x18) ^ uVar7 >> 7) +
                   (uint)CARRY4(uVar6,uVar17);
    puVar2 = puVar2 + 2;
  } while (iVar16 != 0x50);
  uStack_314 = uStack_30;
  uStack_318 = uStack_2c;
  uStack_31c = uStack_48;
  uStack_320 = uStack_44;
  uStack_324 = uStack_38;
  uStack_328 = uStack_34;
  uStack_32c = uStack_40;
  uStack_330 = uStack_3c;
  uStack_308 = auStack_68[2];
  uStack_30c = auStack_68[3];
  uStack_310 = uStack_54;
  puStack_304 = (uint *)0x2c62c7d8;
  puVar2 = &uStack_2f8;
  do {
    uVar11 = (uStack_31c >> 0xe | uStack_320 << 0x12) ^ (uStack_31c >> 0x12 | uStack_320 << 0xe) ^
             (uStack_31c << 0x17 | uStack_320 >> 9);
    uVar10 = *puStack_304 + puVar2[4];
    uVar4 = uVar11 + uVar10;
    uVar6 = (uStack_324 ^ uStack_32c) & uStack_31c ^ uStack_324;
    uVar5 = uVar4 + uVar6;
    uVar7 = uVar5 + uStack_314;
    iVar16 = uStack_318 +
             ((uStack_320 >> 0xe | uStack_31c << 0x12) ^ (uStack_320 >> 0x12 | uStack_31c << 0xe) ^
             (uStack_320 << 0x17 | uStack_31c >> 9)) +
             puStack_304[1] + puVar2[5] + (uint)CARRY4(*puStack_304,puVar2[4]) +
             (uint)CARRY4(uVar11,uVar10) +
             ((uStack_328 ^ uStack_330) & uStack_320 ^ uStack_328) + (uint)CARRY4(uVar4,uVar6) +
             (uint)CARRY4(uVar5,uStack_314);
    uVar10 = uVar7 + uStack_50;
    uVar4 = iVar16 + uStack_4c + CARRY4(uVar7,uStack_50);
    uVar5 = (auStack_68[0] >> 0x1c | auStack_68[1] << 4) ^
            (auStack_68[0] << 0x1e | auStack_68[1] >> 2) ^
            (auStack_68[0] << 0x19 | auStack_68[1] >> 7);
    uVar11 = (auStack_68[0] | uStack_308) & auStack_68[4] | auStack_68[0] & uStack_308;
    uVar6 = uVar5 + uVar11;
    uVar20 = uVar6 + uVar7;
    uStack_318 = iVar16 + ((auStack_68[1] >> 0x1c | auStack_68[0] << 4) ^
                           (auStack_68[1] << 0x1e | auStack_68[0] >> 2) ^
                          (auStack_68[1] << 0x19 | auStack_68[0] >> 7)) +
                          ((auStack_68[1] | uStack_30c) & uStack_310 | auStack_68[1] & uStack_30c) +
                          (uint)CARRY4(uVar5,uVar11) + (uint)CARRY4(uVar6,uVar7);
    uVar5 = puStack_304[2] + puVar2[6];
    uVar6 = uVar5 + uStack_324;
    uVar12 = (uStack_31c ^ uStack_32c) & uVar10 ^ uStack_32c;
    uVar7 = uVar6 + uVar12;
    uVar11 = (uVar10 * 0x800000 | uVar4 >> 9) ^
             (uVar10 >> 0xe | uVar4 * 0x40000) ^ (uVar10 >> 0x12 | uVar4 * 0x4000);
    uVar17 = uVar7 + uVar11;
    iVar16 = uStack_328 +
             puStack_304[3] + puVar2[7] + (uint)CARRY4(puStack_304[2],puVar2[6]) +
             (uint)CARRY4(uVar5,uStack_324) +
             ((uStack_330 ^ uStack_320) & uVar4 ^ uStack_330) + (uint)CARRY4(uVar6,uVar12) +
             ((uVar4 >> 0xe | uVar10 * 0x40000) ^ (uVar4 >> 0x12 | uVar10 * 0x4000) ^
             (uVar4 * 0x800000 | uVar10 >> 9)) + (uint)CARRY4(uVar7,uVar11);
    uVar7 = uVar17 + auStack_68[4];
    uVar11 = iVar16 + uStack_310 + CARRY4(uVar17,auStack_68[4]);
    uVar5 = (uVar20 >> 0x1c | uStack_318 * 0x10) ^ (uVar20 * 0x40000000 | uStack_318 >> 2) ^
            (uVar20 * 0x2000000 | uStack_318 >> 7);
    uVar18 = (uVar20 | auStack_68[0]) & uStack_308 | uVar20 & auStack_68[0];
    uVar6 = uVar5 + uVar18;
    uVar12 = uVar6 + uVar17;
    uStack_328 = iVar16 + ((uStack_318 >> 0x1c | uVar20 * 0x10) ^
                           (uStack_318 * 0x40000000 | uVar20 >> 2) ^
                          (uStack_318 * 0x2000000 | uVar20 >> 7)) +
                          ((uStack_318 | auStack_68[1]) & uStack_30c | uStack_318 & auStack_68[1]) +
                          (uint)CARRY4(uVar5,uVar18) + (uint)CARRY4(uVar6,uVar17);
    uVar5 = puStack_304[4] + puVar2[8];
    uVar6 = uVar5 + uStack_32c;
    uVar13 = (uStack_31c ^ uVar10) & uVar7 ^ uStack_31c;
    uVar17 = uVar6 + uVar13;
    uVar18 = (uVar7 * 0x800000 | uVar11 >> 9) ^
             (uVar7 >> 0xe | uVar11 * 0x40000) ^ (uVar7 >> 0x12 | uVar11 * 0x4000);
    uVar8 = uVar17 + uVar18;
    iVar16 = uStack_330 +
             puStack_304[5] + puVar2[9] + (uint)CARRY4(puStack_304[4],puVar2[8]) +
             (uint)CARRY4(uVar5,uStack_32c) +
             ((uVar4 ^ uStack_320) & uVar11 ^ uStack_320) + (uint)CARRY4(uVar6,uVar13) +
             ((uVar11 >> 0xe | uVar7 * 0x40000) ^ (uVar11 >> 0x12 | uVar7 * 0x4000) ^
             (uVar11 * 0x800000 | uVar7 >> 9)) + (uint)CARRY4(uVar17,uVar18);
    uVar17 = uStack_308 + uVar8;
    uStack_30c = uStack_30c + iVar16 + (uint)CARRY4(uStack_308,uVar8);
    uVar5 = (uVar12 >> 0x1c | uStack_328 * 0x10) ^ (uVar12 * 0x40000000 | uStack_328 >> 2) ^
            (uVar12 * 0x2000000 | uStack_328 >> 7);
    uVar18 = (uVar20 | uVar12) & auStack_68[0] | uVar20 & uVar12;
    uVar6 = uVar5 + uVar18;
    uVar19 = uVar6 + uVar8;
    uStack_330 = iVar16 + ((uStack_328 >> 0x1c | uVar12 * 0x10) ^
                           (uStack_328 * 0x40000000 | uVar12 >> 2) ^
                          (uStack_328 * 0x2000000 | uVar12 >> 7)) +
                          ((uStack_318 | uStack_328) & auStack_68[1] | uStack_318 & uStack_328) +
                          (uint)CARRY4(uVar5,uVar18) + (uint)CARRY4(uVar6,uVar8);
    uVar5 = puStack_304[6] + puVar2[10];
    uVar6 = uVar5 + uStack_31c;
    uVar14 = (uVar10 ^ uVar7) & uVar17 ^ uVar10;
    uVar18 = uVar6 + uVar14;
    uVar8 = (uVar17 * 0x800000 | uStack_30c >> 9) ^
            (uVar17 >> 0xe | uStack_30c * 0x40000) ^ (uVar17 >> 0x12 | uStack_30c * 0x4000);
    uVar13 = uVar18 + uVar8;
    iVar16 = uStack_320 +
             puStack_304[7] + puVar2[0xb] + (uint)CARRY4(puStack_304[6],puVar2[10]) +
             (uint)CARRY4(uVar5,uStack_31c) +
             ((uVar11 ^ uVar4) & uStack_30c ^ uVar4) + (uint)CARRY4(uVar6,uVar14) +
             ((uStack_30c >> 0xe | uVar17 * 0x40000) ^ (uStack_30c >> 0x12 | uVar17 * 0x4000) ^
             (uStack_30c * 0x800000 | uVar17 >> 9)) + (uint)CARRY4(uVar18,uVar8);
    uVar18 = auStack_68[0] + uVar13;
    auStack_68[1] = auStack_68[1] + iVar16 + (uint)CARRY4(auStack_68[0],uVar13);
    uVar5 = (uVar19 >> 0x1c | uStack_330 * 0x10) ^ (uVar19 * 0x40000000 | uStack_330 >> 2) ^
            (uVar19 * 0x2000000 | uStack_330 >> 7);
    uVar14 = (uVar12 | uVar19) & uVar20 | uVar12 & uVar19;
    uVar6 = uVar5 + uVar14;
    uVar8 = uVar6 + uVar13;
    uStack_320 = iVar16 + ((uStack_330 >> 0x1c | uVar19 * 0x10) ^
                           (uStack_330 * 0x40000000 | uVar19 >> 2) ^
                          (uStack_330 * 0x2000000 | uVar19 >> 7)) +
                          ((uStack_328 | uStack_330) & uStack_318 | uStack_328 & uStack_330) +
                          (uint)CARRY4(uVar5,uVar14) + (uint)CARRY4(uVar6,uVar13);
    uVar5 = puStack_304[8] + puVar2[0xc];
    uVar6 = uVar5 + uVar10;
    uVar15 = (uVar7 ^ uVar17) & uVar18 ^ uVar7;
    uVar13 = uVar6 + uVar15;
    uVar14 = (uVar18 * 0x800000 | auStack_68[1] >> 9) ^
             (uVar18 >> 0xe | auStack_68[1] * 0x40000) ^ (uVar18 >> 0x12 | auStack_68[1] * 0x4000);
    uVar9 = uVar13 + uVar14;
    iVar16 = uVar4 + puStack_304[9] + puVar2[0xd] + (uint)CARRY4(puStack_304[8],puVar2[0xc]) +
                     (uint)CARRY4(uVar5,uVar10) +
             ((uStack_30c ^ uVar11) & auStack_68[1] ^ uVar11) + (uint)CARRY4(uVar6,uVar15) +
             ((auStack_68[1] >> 0xe | uVar18 * 0x40000) ^ (auStack_68[1] >> 0x12 | uVar18 * 0x4000)
             ^ (auStack_68[1] * 0x800000 | uVar18 >> 9)) + (uint)CARRY4(uVar13,uVar14);
    uStack_314 = uVar20 + uVar9;
    uStack_318 = uStack_318 + iVar16 + (uint)CARRY4(uVar20,uVar9);
    uVar5 = (uVar8 >> 0x1c | uStack_320 * 0x10) ^ (uVar8 * 0x40000000 | uStack_320 >> 2) ^
            (uVar8 * 0x2000000 | uStack_320 >> 7);
    uVar10 = (uVar19 | uVar8) & uVar12 | uVar19 & uVar8;
    uVar4 = uVar5 + uVar10;
    uStack_50 = uVar4 + uVar9;
    uStack_4c = iVar16 + ((uStack_320 >> 0x1c | uVar8 * 0x10) ^
                          (uStack_320 * 0x40000000 | uVar8 >> 2) ^
                         (uStack_320 * 0x2000000 | uVar8 >> 7)) +
                         ((uStack_330 | uStack_320) & uStack_328 | uStack_330 & uStack_320) +
                         (uint)CARRY4(uVar5,uVar10) + (uint)CARRY4(uVar4,uVar9);
    uVar10 = puStack_304[10] + puVar2[0xe];
    uVar4 = uVar10 + uVar7;
    uVar14 = (uVar17 ^ uVar18) & uStack_314 ^ uVar17;
    uVar5 = uVar4 + uVar14;
    uVar13 = (uStack_314 >> 0xe | uStack_318 * 0x40000) ^ (uStack_314 >> 0x12 | uStack_318 * 0x4000)
             ^ (uStack_314 * 0x800000 | uStack_318 >> 9);
    uVar6 = uVar5 + uVar13;
    iVar16 = uVar11 + puStack_304[0xb] + puVar2[0xf] + (uint)CARRY4(puStack_304[10],puVar2[0xe]) +
                      (uint)CARRY4(uVar10,uVar7) +
             ((auStack_68[1] ^ uStack_30c) & uStack_318 ^ uStack_30c) + (uint)CARRY4(uVar4,uVar14) +
             ((uStack_318 >> 0xe | uStack_314 * 0x40000) ^
              (uStack_318 >> 0x12 | uStack_314 * 0x4000) ^ (uStack_318 * 0x800000 | uStack_314 >> 9)
             ) + (uint)CARRY4(uVar5,uVar13);
    uStack_324 = uVar12 + uVar6;
    uStack_328 = uStack_328 + iVar16 + (uint)CARRY4(uVar12,uVar6);
    uVar5 = (uStack_50 >> 0x1c | uStack_4c * 0x10) ^ (uStack_50 * 0x40000000 | uStack_4c >> 2) ^
            (uStack_50 * 0x2000000 | uStack_4c >> 7);
    uVar10 = (uVar8 | uStack_50) & uVar19 | uVar8 & uStack_50;
    uVar4 = uVar5 + uVar10;
    auStack_68[4] = uVar4 + uVar6;
    uStack_310 = iVar16 + ((uStack_4c >> 0x1c | uStack_50 * 0x10) ^
                           (uStack_4c * 0x40000000 | uStack_50 >> 2) ^
                          (uStack_4c * 0x2000000 | uStack_50 >> 7)) +
                          ((uStack_320 | uStack_4c) & uStack_330 | uStack_320 & uStack_4c) +
                          (uint)CARRY4(uVar5,uVar10) + (uint)CARRY4(uVar4,uVar6);
    uVar10 = puStack_304[0xc] + puVar2[0x10];
    uVar4 = uVar10 + uVar17;
    uVar7 = (uVar18 ^ uStack_314) & uStack_324 ^ uVar18;
    uVar5 = uVar4 + uVar7;
    uVar11 = (uStack_324 >> 0xe | uStack_328 * 0x40000) ^ (uStack_324 >> 0x12 | uStack_328 * 0x4000)
             ^ (uStack_324 * 0x800000 | uStack_328 >> 9);
    uVar6 = uVar5 + uVar11;
    iVar16 = uStack_30c +
             puStack_304[0xd] + puVar2[0x11] + (uint)CARRY4(puStack_304[0xc],puVar2[0x10]) +
             (uint)CARRY4(uVar10,uVar17) +
             ((uStack_318 ^ auStack_68[1]) & uStack_328 ^ auStack_68[1]) + (uint)CARRY4(uVar4,uVar7)
             + ((uStack_328 >> 0xe | uStack_324 * 0x40000) ^
                (uStack_328 >> 0x12 | uStack_324 * 0x4000) ^
               (uStack_328 * 0x800000 | uStack_324 >> 9)) + (uint)CARRY4(uVar5,uVar11);
    uStack_32c = uVar19 + uVar6;
    uStack_330 = uStack_330 + iVar16 + (uint)CARRY4(uVar19,uVar6);
    uVar5 = (auStack_68[4] >> 0x1c | uStack_310 * 0x10) ^
            (auStack_68[4] * 0x40000000 | uStack_310 >> 2) ^
            (auStack_68[4] * 0x2000000 | uStack_310 >> 7);
    uVar10 = (uStack_50 | auStack_68[4]) & uVar8 | uStack_50 & auStack_68[4];
    uVar4 = uVar5 + uVar10;
    uStack_308 = uVar4 + uVar6;
    uStack_30c = iVar16 + ((uStack_310 >> 0x1c | auStack_68[4] * 0x10) ^
                           (uStack_310 * 0x40000000 | auStack_68[4] >> 2) ^
                          (uStack_310 * 0x2000000 | auStack_68[4] >> 7)) +
                          ((uStack_4c | uStack_310) & uStack_320 | uStack_4c & uStack_310) +
                          (uint)CARRY4(uVar5,uVar10) + (uint)CARRY4(uVar4,uVar6);
    puVar3 = puVar2 + 0x12;
    puVar1 = puVar2 + 0x13;
    uVar10 = puStack_304[0xe] + *puVar3;
    uVar4 = uVar10 + uVar18;
    puVar2 = puVar2 + 0x10;
    uVar6 = (uStack_314 ^ uStack_324) & uStack_32c ^ uStack_314;
    uVar5 = uVar4 + uVar6;
    uVar7 = (uStack_32c >> 0xe | uStack_330 * 0x40000) ^ (uStack_32c >> 0x12 | uStack_330 * 0x4000)
            ^ (uStack_32c * 0x800000 | uStack_330 >> 9);
    uStack_2f8 = uVar5 + uVar7;
    iStack_2f4 = auStack_68[1] +
                 puStack_304[0xf] + *puVar1 + (uint)CARRY4(puStack_304[0xe],*puVar3) +
                 (uint)CARRY4(uVar10,uVar18) +
                 ((uStack_328 ^ uStack_318) & uStack_330 ^ uStack_318) + (uint)CARRY4(uVar4,uVar6) +
                 ((uStack_330 >> 0xe | uStack_32c * 0x40000) ^
                  (uStack_330 >> 0x12 | uStack_32c * 0x4000) ^
                 (uStack_330 * 0x800000 | uStack_32c >> 9)) + (uint)CARRY4(uVar5,uVar7);
    uVar10 = (uStack_308 >> 0x1c | uStack_30c * 0x10) ^ (uStack_308 * 0x40000000 | uStack_30c >> 2)
             ^ (uStack_308 * 0x2000000 | uStack_30c >> 7);
    uVar4 = (auStack_68[4] | uStack_308) & uStack_50 | auStack_68[4] & uStack_308;
    uStack_2f0 = uVar10 + uVar4;
    iStack_2ec = ((uStack_30c >> 0x1c | uStack_308 * 0x10) ^
                  (uStack_30c * 0x40000000 | uStack_308 >> 2) ^
                 (uStack_30c * 0x2000000 | uStack_308 >> 7)) +
                 ((uStack_310 | uStack_30c) & uStack_4c | uStack_310 & uStack_30c) +
                 (uint)CARRY4(uVar10,uVar4);
    uStack_31c = uVar8 + uStack_2f8;
    uStack_320 = uStack_320 + iStack_2f4 + (uint)CARRY4(uVar8,uStack_2f8);
    auStack_68[0] = uStack_2f8 + uStack_2f0;
    puStack_304 = puStack_304 + 0x10;
    auStack_68[1] = iStack_2f4 + iStack_2ec + (uint)CARRY4(uStack_2f8,uStack_2f0);
  } while (auStack_78 != puVar2);
  do {
    puVar2 = puStack_340 + 2;
    uVar5 = *puVar2;
    uVar10 = puStack_344[2];
    uVar4 = puStack_344[3];
    *puVar2 = uVar5 + uVar10;
    puStack_340[3] = puStack_340[3] + uVar4 + CARRY4(uVar5,uVar10);
    puStack_344 = puStack_344 + 2;
    puStack_340 = puVar2;
  } while ((uint *)(param_1 + 0x48) != puVar2);
  auStack_68[2] = uStack_308;
  auStack_68[3] = uStack_30c;
  uStack_54 = uStack_310;
  uStack_48 = uStack_31c;
  uStack_44 = uStack_320;
  uStack_40 = uStack_32c;
  uStack_3c = uStack_330;
  uStack_38 = uStack_324;
  uStack_34 = uStack_328;
  uStack_30 = uStack_314;
  uStack_2c = uStack_318;
  FUN_0c0a64b0(&uStack_2f8,0x2d0);
  return 0;
}


