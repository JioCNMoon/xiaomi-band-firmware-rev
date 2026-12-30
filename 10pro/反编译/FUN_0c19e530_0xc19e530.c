// FUN_0c19e530 @ 0xc19e530  (thumb)

undefined4 FUN_0c19e530(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  int iVar5;
  uint unaff_r5;
  uint uVar6;
  uint uVar7;
  uint unaff_r6;
  uint uVar8;
  uint uVar9;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar10;
  uint uVar11;
  uint unaff_r10;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r8;
  uVar12 = unaff_r6 >> 0x1f | unaff_r6 << 1;
  uVar6 = uVar12 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar15 = ((param_3 | param_4 >> 2 | param_4 << 0x1e) & (unaff_r10 >> 2 | unaff_r10 << 0x1e) |
           param_3 & (param_4 >> 2 | param_4 << 0x1e)) +
           (unaff_r6 >> 0x1f | unaff_r6 << 1) + 0x8f1bbcdc + (unaff_r5 >> 2 | unaff_r5 << 0x1e) +
           (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar8 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar6;
  *(uint *)(unaff_r7 + 0x70) = uVar6;
  uVar12 = uVar12 ^ (uVar8 >> 0x1f | uVar8 << 1) ^
           (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
           *(uint *)(unaff_r7 + 0x34);
  uVar6 = *(uint *)(unaff_r7 + 100);
  uVar13 = ((*(uint *)(unaff_r7 + 100) | unaff_r4 >> 2 | unaff_r4 << 0x1e) &
            (param_4 >> 2 | param_4 << 0x1e) | uVar6 & (unaff_r4 >> 2 | unaff_r4 << 0x1e)) +
           (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
           (unaff_r10 >> 2 | unaff_r10 << 0x1e) + (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar10 = (uVar15 & (uVar6 >> 2 | uVar6 << 0x1e) |
           (uVar15 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (unaff_r4 >> 2 | unaff_r4 << 0x1e)) +
           (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (param_4 >> 2 | param_4 << 0x1e) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar12;
  uVar1 = *(uint *)(unaff_r7 + 0x30);
  uVar6 = uVar1 >> 0x1f | uVar1 << 1;
  uVar8 = uVar6 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar2 = *(uint *)(unaff_r7 + 0x4c);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar6 = uVar6 ^ (uVar2 >> 0x1f | uVar2 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar12;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar8;
  *(uint *)(unaff_r7 + 0x7c) = uVar8;
  *(uint *)(unaff_r7 + 0x30) = uVar6;
  *(uint *)(unaff_r7 + 0x84) = uVar6;
  uVar4 = ((uVar13 | uVar15 >> 2 | uVar15 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar13 & (uVar15 >> 2 | uVar15 * 0x40000000)) +
          (uVar1 >> 0x1f | uVar1 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar10 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar15 >> 2 | uVar15 * 0x40000000) |
       uVar10 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar6 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar8 = uVar6 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar8;
  *(uint *)(unaff_r7 + 0x80) = uVar8;
  uVar6 = uVar6 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar6;
  *(uint *)(unaff_r7 + 0x88) = uVar6;
  uVar6 = *(uint *)(unaff_r7 + 100);
  uVar15 = ((uVar4 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
           uVar4 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar15 >> 2 | uVar15 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 << 5);
  uVar2 = ((uVar6 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000) |
          uVar6 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar15 >> 0x1b | uVar15 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar15;
  uVar13 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar4 >> 2 | uVar4 * 0x40000000);
  uVar6 = uVar13 >> 0x1f | uVar13 << 1;
  uVar8 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar1 = uVar6 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar9 = *(uint *)(unaff_r7 + 0x48);
  uVar11 = uVar8 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar14 = uVar6 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar1;
  uVar16 = uVar8 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar12 ^
           uVar1;
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  uVar8 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar1 + 0xca62c1d6;
  uVar1 = *(uint *)(unaff_r7 + 0x60);
  uVar10 = ((uVar15 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar4 >> 2 | uVar4 * 0x40000000) | uVar7 & (uVar8 >> 2 | uVar8 << 0x1e)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc + (uVar10 >> 2 | uVar10 * 0x40000000) +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  iVar3 = *(int *)(unaff_r7 + 0x5c);
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar6;
  uVar8 = ((uVar2 | uVar7 >> 2 | uVar7 << 0x1e) & (uVar8 >> 2 | uVar8 << 0x1e) |
          uVar2 & (uVar1 >> 2 | uVar1 << 0x1e)) + iVar3 + (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar9 = (uVar6 ^ (uVar1 >> 2 | uVar1 << 0x1e) ^ uVar10) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0xca62c1d6 +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar6 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar8) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar15 = (uVar6 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar9) +
           (uVar4 >> 0x1f | uVar4 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
           (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar8 = uVar11 >> 0x1f | uVar11 << 1;
  uVar1 = uVar14 >> 0x1f | uVar14 << 1;
  uVar2 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar15;
  *(uint *)(unaff_r7 + 0x90) = uVar8;
  *(uint *)(unaff_r7 + 0x94) = uVar1;
  *(uint *)(unaff_r7 + 0x98) = uVar2;
  *(uint *)(unaff_r7 + 0x4c) = uVar12 + 0xca62c1d6 + (uVar15 >> 2 | uVar15 * 0x40000000);
  uVar12 = uVar4 >> 0x1f | uVar4 << 1;
  uVar4 = *(uint *)(unaff_r7 + 0x40);
  uVar15 = uVar12 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar4 ^
           uVar8;
  uVar13 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar8 + 0xca62c1d6;
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  uVar8 = uVar7 >> 2 | uVar7 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar15 >> 0x1f | uVar15 << 1;
  iVar3 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar4 + 0xca62c1d6;
  uVar12 = uVar12 ^ uVar13 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar2;
  *(uint *)(unaff_r7 + 0x58) = uVar2 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar15 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar12 + 0xca62c1d6;
  uVar2 = uVar15 >> 0x1f | uVar15 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar12;
  uVar11 = uVar2 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar1;
  uVar4 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar1 + 0xca62c1d6;
  uVar1 = (uVar6 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar7) +
          (uVar15 >> 0x1f | uVar15 << 1) + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 << 5);
  uVar15 = (uVar8 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar4) + uVar13 + 0xca62c1d6 + uVar6 +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar12 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar8 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar4 = (uVar12 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar15) + iVar3 + uVar8 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar6 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar8 = (uVar12 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar1) + *(int *)(unaff_r7 + 0x4c) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = (uVar6 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar4) + *(int *)(unaff_r7 + 0x48) + uVar12
          + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar12 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar8 = (uVar6 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar8) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar15 = (uVar12 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar1) + *(int *)(unaff_r7 + 0x60) + uVar6
           + (uVar8 >> 0x1b | uVar8 * 0x20);
  uVar6 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar4 = (uVar12 ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^ uVar8) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar13 = (uVar6 ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^ uVar15) + *(int *)(unaff_r7 + 0x38) + uVar12
           + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar12 = uVar11 >> 0x1f | uVar11 << 1;
  uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar12;
  uVar1 = (uVar6 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar4) +
          *(int *)(unaff_r7 + 0x40) + (uVar1 >> 2 | uVar1 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar4 = (uVar8 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar13) + *(int *)(unaff_r7 + 0x5c) + uVar6
          + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar7 = uVar2 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
          *(uint *)(unaff_r7 + 100);
  iVar3 = *(int *)(unaff_r7 + 0x34);
  uVar6 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar2 = (uVar8 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar1) +
          *(int *)(unaff_r7 + 0x58) + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar15 = (uVar6 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar4) +
           *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar8 + (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar1;
  uVar8 = uVar7 >> 0x1f | uVar7 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar8;
  uVar2 = (uVar6 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar2) +
          uVar12 + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar1;
  uVar15 = (uVar1 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar15) + iVar3 + uVar6 +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar6 = uVar2 >> 2 | uVar2 * 0x40000000;
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar5 = (uVar1 ^ uVar12 ^ uVar2) + uVar8 + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar15 >> 0x1b | uVar15 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar5;
  *(int *)(iVar3 + 8) = *(int *)(unaff_r7 + 4) + iVar5;
  *(uint *)(unaff_r7 + 0x68) = uVar7;
  *(uint *)(iVar3 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar15;
  *(uint *)(unaff_r7 + 0xb0) = uVar15;
  iVar5 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar3 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar6;
  *(uint *)(iVar3 + 0x14) = iVar5 + uVar12;
  *(uint *)(unaff_r7 + 0xb4) = uVar6;
  *(uint *)(unaff_r7 + 0xb8) = uVar12;
  FUN_0c1996f0();
  return 0;
}


