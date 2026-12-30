// FUN_0c19e324 @ 0xc19e324  (thumb)

undefined4 FUN_0c19e324(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  uint unaff_r9;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r11;
  int in_r12;
  uint uVar13;
  uint uVar14;
  uint in_lr;
  uint uVar15;
  uint uVar16;
  
  uVar2 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x24) =
       unaff_r5 ^ (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  uVar15 = (in_lr & (param_3 >> 2 | param_3 << 0x1e) | param_4 & (uVar2 >> 2 | uVar2 << 0x1e)) +
           in_r12 + (unaff_r11 >> 0x1b | unaff_r11 << 5);
  uVar9 = uVar5 >> 0x1f | uVar5 << 1;
  uVar2 = ((unaff_r11 | param_4 >> 2 | param_4 << 0x1e) & (uVar2 >> 2 | uVar2 << 0x1e) |
          unaff_r11 & (param_4 >> 2 | param_4 << 0x1e)) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (param_3 >> 2 | param_3 << 0x1e) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  *(uint *)(unaff_r7 + 0x58) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar6 = *(uint *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x38) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  uVar8 = ((uVar15 | unaff_r11 >> 2 | unaff_r11 << 0x1e) & (param_4 >> 2 | param_4 << 0x1e) |
          uVar15 & (unaff_r11 >> 2 | unaff_r11 << 0x1e)) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       (uVar8 | uVar2 >> 2 | uVar2 * 0x40000000) & (uVar15 >> 2 | uVar15 * 0x40000000);
  uVar5 = *(uint *)(unaff_r7 + 0x14);
  uVar9 = uVar5 >> 0x1f | uVar5 << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar9 ^ (uVar6 >> 0x1f | uVar6 << 1) ^
       (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar13 = ((uVar2 | uVar15 >> 2 | uVar15 * 0x40000000) & (unaff_r11 >> 2 | unaff_r11 << 0x1e) |
           uVar2 & (uVar15 >> 2 | uVar15 * 0x40000000)) +
           (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x8f1bbcdc +
           (param_4 >> 2 | param_4 << 0x1e) + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar4 = (*(uint *)(unaff_r7 + 100) | uVar8 & (uVar2 >> 2 | uVar2 * 0x40000000)) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (unaff_r11 >> 2 | unaff_r11 << 0x1e) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar5 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x20) =
       uVar9 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1);
  uVar9 = uVar5 >> 0x1f | uVar5 << 1;
  uVar12 = (uVar13 & (uVar8 >> 2 | uVar8 * 0x40000000) |
           (uVar13 | uVar8 >> 2 | uVar8 * 0x40000000) & (uVar2 >> 2 | uVar2 * 0x40000000)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar15 >> 2 | uVar15 * 0x40000000) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  uVar6 = ((uVar4 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar8 >> 2 | uVar8 * 0x40000000) |
          uVar4 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
          (unaff_r9 >> 0x1f | unaff_r9 << 1) + 0x8f1bbcdc + (uVar2 >> 2 | uVar2 * 0x40000000) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  *(uint *)(unaff_r7 + 0x18) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  uVar8 = ((uVar12 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
          uVar12 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x8f1bbcdc +
          (uVar8 >> 2 | uVar8 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar15 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x60) = uVar8;
  uVar9 = uVar15 >> 0x1f | uVar15 << 1;
  uVar2 = uVar9 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x28) = uVar2;
  *(uint *)(unaff_r7 + 0x74) = uVar2;
  uVar9 = uVar9 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
          (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x60);
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  *(uint *)(unaff_r7 + 100) =
       ((uVar6 | uVar12 >> 2 | uVar12 * 0x40000000) & (uVar4 >> 2 | uVar4 * 0x40000000) |
       uVar6 & (uVar12 >> 2 | uVar12 * 0x40000000)) +
       (uVar15 >> 0x1f | uVar15 << 1) + 0x8f1bbcdc + (uVar13 >> 2 | uVar13 * 0x40000000) +
       (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar8 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x34) = uVar9;
  *(uint *)(unaff_r7 + 0x6c) = uVar9;
  uVar9 = uVar8 >> 0x1f | uVar8 << 1;
  uVar2 = uVar9 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar15 = ((uVar5 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar12 >> 2 | uVar12 * 0x40000000) |
           uVar5 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
           (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 * 0x40000000) +
           (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar8 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar2;
  *(uint *)(unaff_r7 + 0x70) = uVar2;
  uVar9 = uVar9 ^ (uVar8 >> 0x1f | uVar8 << 1) ^
          (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
          *(uint *)(unaff_r7 + 0x34);
  uVar2 = *(uint *)(unaff_r7 + 100);
  uVar12 = ((*(uint *)(unaff_r7 + 100) | uVar5 >> 2 | uVar5 << 0x1e) &
            (uVar6 >> 2 | uVar6 * 0x40000000) | uVar2 & (uVar5 >> 2 | uVar5 << 0x1e)) +
           (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
           (uVar12 >> 2 | uVar12 * 0x40000000) + (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar10 = (uVar15 & (uVar2 >> 2 | uVar2 << 0x1e) |
           (uVar15 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
           (uVar12 >> 0x1b | uVar12 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar9;
  uVar6 = *(uint *)(unaff_r7 + 0x30);
  uVar2 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = uVar2 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar8 = *(uint *)(unaff_r7 + 0x4c);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar2 = uVar2 ^ (uVar8 >> 0x1f | uVar8 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar9;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar5;
  *(uint *)(unaff_r7 + 0x7c) = uVar5;
  *(uint *)(unaff_r7 + 0x30) = uVar2;
  *(uint *)(unaff_r7 + 0x84) = uVar2;
  uVar4 = ((uVar12 | uVar15 >> 2 | uVar15 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar12 & (uVar15 >> 2 | uVar15 * 0x40000000)) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar10 | uVar12 >> 2 | uVar12 * 0x40000000) & (uVar15 >> 2 | uVar15 * 0x40000000) |
       uVar10 & (uVar12 >> 2 | uVar12 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar5 = uVar2 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar5;
  *(uint *)(unaff_r7 + 0x80) = uVar5;
  uVar2 = uVar2 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar2;
  *(uint *)(unaff_r7 + 0x88) = uVar2;
  uVar2 = *(uint *)(unaff_r7 + 100);
  uVar15 = ((uVar4 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar12 >> 2 | uVar12 * 0x40000000) |
           uVar4 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
           (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (uVar15 >> 2 | uVar15 * 0x40000000) +
           (uVar2 >> 0x1b | uVar2 << 5);
  uVar8 = ((uVar2 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000) |
          uVar2 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar12 >> 2 | uVar12 * 0x40000000) + (uVar15 >> 0x1b | uVar15 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar15;
  uVar12 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar4 >> 2 | uVar4 * 0x40000000);
  uVar2 = uVar12 >> 0x1f | uVar12 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar6 = uVar2 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar7 = *(uint *)(unaff_r7 + 0x48);
  uVar11 = uVar5 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar14 = uVar2 ^ (uVar7 >> 0x1f | uVar7 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar6;
  uVar16 = uVar5 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar9 ^
           uVar6;
  uVar13 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar6 + 0xca62c1d6;
  uVar6 = *(uint *)(unaff_r7 + 0x60);
  uVar10 = ((uVar15 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar4 >> 2 | uVar4 * 0x40000000) | uVar13 & (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar12 >> 0x1f | uVar12 << 1) + 0x8f1bbcdc + (uVar10 >> 2 | uVar10 * 0x40000000) +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  iVar1 = *(int *)(unaff_r7 + 0x5c);
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar2;
  uVar5 = ((uVar8 | uVar13 >> 2 | uVar13 << 0x1e) & (uVar5 >> 2 | uVar5 << 0x1e) |
          uVar8 & (uVar6 >> 2 | uVar6 << 0x1e)) + iVar1 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar7 = (uVar2 ^ (uVar6 >> 2 | uVar6 << 0x1e) ^ uVar10) +
          (uVar7 >> 0x1f | uVar7 << 1) + 0xca62c1d6 +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar4 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar5) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar15 = (uVar2 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar7) +
           (uVar4 >> 0x1f | uVar4 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
           (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar5 = uVar11 >> 0x1f | uVar11 << 1;
  uVar6 = uVar14 >> 0x1f | uVar14 << 1;
  uVar8 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar15;
  *(uint *)(unaff_r7 + 0x90) = uVar5;
  *(uint *)(unaff_r7 + 0x94) = uVar6;
  *(uint *)(unaff_r7 + 0x98) = uVar8;
  *(uint *)(unaff_r7 + 0x4c) = uVar9 + 0xca62c1d6 + (uVar15 >> 2 | uVar15 * 0x40000000);
  uVar9 = uVar4 >> 0x1f | uVar4 << 1;
  uVar4 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = uVar9 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar4 ^
           uVar5;
  uVar12 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar5 + 0xca62c1d6;
  uVar13 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = uVar13 >> 2 | uVar13 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar15 >> 0x1f | uVar15 << 1;
  iVar1 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar4 + 0xca62c1d6;
  uVar9 = uVar9 ^ uVar12 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar8;
  *(uint *)(unaff_r7 + 0x58) = uVar8 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar15 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar9 + 0xca62c1d6;
  uVar8 = uVar15 >> 0x1f | uVar15 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar9;
  uVar11 = uVar8 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar6;
  uVar4 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar6 + 0xca62c1d6;
  uVar6 = (uVar2 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar13) +
          (uVar15 >> 0x1f | uVar15 << 1) + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 << 5);
  uVar15 = (uVar5 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar4) + uVar12 + 0xca62c1d6 + uVar2 +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar5 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar6) +
          *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar4 = (uVar9 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar15) + iVar1 + uVar5 +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar2 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar5 = (uVar9 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar6) + *(int *)(unaff_r7 + 0x4c) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar6 = (uVar2 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar4) + *(int *)(unaff_r7 + 0x48) + uVar9
          + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar2 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar15 = (uVar9 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar6) + *(int *)(unaff_r7 + 0x60) + uVar2 +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar4 = (uVar9 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar12 = (uVar2 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar15) + *(int *)(unaff_r7 + 0x38) + uVar9
           + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar9 = uVar11 >> 0x1f | uVar11 << 1;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar9;
  uVar6 = (uVar2 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar4) +
          *(int *)(unaff_r7 + 0x40) + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar4 = (uVar5 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar12) + *(int *)(unaff_r7 + 0x5c) + uVar2
          + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar13 = uVar8 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
           *(uint *)(unaff_r7 + 100);
  iVar1 = *(int *)(unaff_r7 + 0x34);
  uVar2 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = (uVar5 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar6) +
          *(int *)(unaff_r7 + 0x58) + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar6 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar15 = (uVar2 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar4) +
           *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar5 + (uVar8 >> 0x1b | uVar8 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar6;
  uVar5 = uVar13 >> 0x1f | uVar13 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar5;
  uVar8 = (uVar2 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar8) +
          uVar9 + 0xca62c1d6 + (uVar12 >> 2 | uVar12 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar9 = uVar15 >> 2 | uVar15 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar6;
  uVar15 = (uVar6 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar15) + iVar1 + uVar2 +
           (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar2 = uVar8 >> 2 | uVar8 * 0x40000000;
  iVar1 = *(int *)(unaff_r7 + 8);
  iVar3 = (uVar6 ^ uVar9 ^ uVar8) + uVar5 + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar3;
  *(int *)(iVar1 + 8) = *(int *)(unaff_r7 + 4) + iVar3;
  *(uint *)(unaff_r7 + 0x68) = uVar13;
  *(uint *)(iVar1 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar15;
  *(uint *)(unaff_r7 + 0xb0) = uVar15;
  iVar3 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar1 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar2;
  *(uint *)(iVar1 + 0x14) = iVar3 + uVar9;
  *(uint *)(unaff_r7 + 0xb4) = uVar2;
  *(uint *)(unaff_r7 + 0xb8) = uVar9;
  FUN_0c1996f0();
  return 0;
}


