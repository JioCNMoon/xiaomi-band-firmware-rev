// FUN_0c19dedc @ 0xc19dedc  (thumb)

undefined4 FUN_0c19dedc(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  int iVar3;
  uint unaff_r5;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  uint uVar6;
  uint unaff_r9;
  uint uVar7;
  uint uVar8;
  uint unaff_r10;
  uint uVar9;
  uint uVar10;
  int in_r12;
  uint uVar11;
  uint uVar12;
  uint in_lr;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar11 = in_r12 + (in_lr >> 0x1b | in_lr << 5);
  uVar4 = (unaff_r5 ^ in_lr) +
          unaff_r6 + (unaff_r4 >> 0x1f | unaff_r4 << 1) +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar8 = *(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1;
  uVar2 = (param_4 ^ (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) ^ uVar11
          ) + unaff_r6 + (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) +
              param_3 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar10 = uVar8 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
           (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
           (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  *(uint *)(unaff_r7 + 100) = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar5 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x24) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1);
  uVar8 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = (param_4 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar4) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x6ed9eba1 +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(unaff_r7 + 0x5c) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 0x30) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (uVar10 >> 0x1f | uVar10 << 1);
  uVar13 = (*(uint *)(unaff_r7 + 100) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar2) +
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) + 0x6ed9eba1 +
           param_4 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar4 = unaff_r10 >> 0x1f | unaff_r10 << 1;
  uVar9 = uVar4 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
          (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar5 = (*(uint *)(unaff_r7 + 100) ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^ uVar5) +
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x6ed9eba1 +
          (uVar11 >> 2 | uVar11 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar11 = (uVar8 ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^ uVar13) +
           (unaff_r10 >> 0x1f | unaff_r10 << 1) + 0x6ed9eba1 + *(int *)(unaff_r7 + 100) +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(unaff_r7 + 100) = uVar8 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar5;
  *(uint *)(unaff_r7 + 0x20) =
       uVar4 ^ (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar2 = *(int *)(unaff_r7 + 100) +
          (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x6ed9eba1 +
          (uVar2 >> 2 | uVar2 * 0x40000000) + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar4 = *(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1;
  uVar5 = uVar5 >> 2 | uVar5 * 0x40000000;
  *(uint *)(unaff_r7 + 0x58) =
       uVar4 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  *(uint *)(unaff_r7 + 0x18) =
       uVar4 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (uVar9 >> 0x1f | uVar9 << 1);
  uVar6 = (uVar5 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar11) +
          (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x6ed9eba1 +
          uVar8 + (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar8 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar4 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar4 ^ (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (uVar10 >> 0x1f | uVar10 << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar2 = (uVar5 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar2) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x6ed9eba1 +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar14 = (uVar8 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar6) +
           (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x6ed9eba1 +
           uVar5 + (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(unaff_r7 + 0x14) =
       uVar4 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
       (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar4 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar5 = *(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1;
  uVar11 = (uVar8 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar2) +
           (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) + 0x6ed9eba1 +
           (uVar11 >> 2 | uVar11 * 0x40000000) + (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  *(uint *)(unaff_r7 + 0x34) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  *(uint *)(unaff_r7 + 100) =
       (uVar4 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar14) +
       (unaff_r9 >> 0x1f | unaff_r9 << 1) + 0x6ed9eba1 + uVar8 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar13 = *(uint *)(unaff_r7 + 100);
  uVar8 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar11 = (uVar4 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar11) +
           (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) + 0x6ed9eba1 +
           (uVar6 >> 2 | uVar6 * 0x40000000) + (uVar13 >> 0x1b | uVar13 << 5);
  uVar2 = *(uint *)(unaff_r7 + 0x28);
  uVar5 = uVar2 >> 0x1f | uVar2 << 1;
  uVar7 = uVar5 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^ (uVar9 >> 0x1f | uVar9 << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  *(uint *)(unaff_r7 + 0x28) =
       uVar5 ^ (uVar10 >> 0x1f | uVar10 << 1) ^
       (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1);
  uVar6 = *(uint *)(unaff_r7 + 0x1c);
  uVar5 = uVar6 >> 0x1f | uVar6 << 1;
  uVar2 = (uVar8 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar13) +
          (uVar2 >> 0x1f | uVar2 << 1) + 0x6ed9eba1 + uVar4 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar4 = uVar11 >> 2 | uVar11 * 0x40000000;
  *(uint *)(unaff_r7 + 0x50) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1);
  *(uint *)(unaff_r7 + 0x1c) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
       (uVar7 >> 0x1f | uVar7 << 1);
  uVar6 = (uVar8 ^ (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) ^ uVar11) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0x6ed9eba1 + (uVar14 >> 2 | uVar14 * 0x40000000) +
          (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar15 = (uVar4 ^ (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) ^ uVar2) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0x6ed9eba1 + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar5 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x60) =
       (uVar4 ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^ uVar6) +
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) + 0x6ed9eba1 +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar11 = *(uint *)(unaff_r7 + 0x30);
  uVar8 = uVar6 >> 2 | uVar6 * 0x40000000;
  *(uint *)(unaff_r7 + 0x4c) =
       (uVar5 >> 0x1f | uVar5 << 1) + 0x6ed9eba1 + uVar4 +
       (uVar8 ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^ uVar15) +
       (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar4 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1;
  uVar14 = uVar4 ^ (uVar10 >> 0x1f | uVar10 << 1) ^
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
           (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1);
  *(uint *)(unaff_r7 + 0x40) = uVar14;
  uVar10 = *(uint *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x30) =
       uVar4 ^ (uVar9 >> 0x1f | uVar9 << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1);
  uVar13 = *(uint *)(unaff_r7 + 0x60);
  uVar6 = *(uint *)(unaff_r7 + 0x4c);
  *(uint *)(unaff_r7 + 0x5c) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 100) =
       (uVar8 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar13) +
       (uVar11 >> 0x1f | uVar11 << 1) + 0x6ed9eba1 + (uVar2 >> 2 | uVar2 * 0x40000000) +
       (uVar6 >> 0x1b | uVar6 << 5);
  uVar11 = *(uint *)(unaff_r7 + 100);
  uVar4 = *(uint *)(unaff_r7 + 0x4c);
  uVar2 = *(uint *)(unaff_r7 + 0x60);
  *(uint *)(unaff_r7 + 0x3c) =
       uVar5 ^ (uVar10 >> 0x1f | uVar10 << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (uVar14 >> 0x1f | uVar14 << 1);
  uVar5 = ((uVar6 | uVar13 >> 2 | uVar13 << 0x1e) & (uVar15 >> 2 | uVar15 * 0x40000000) |
          uVar4 & (uVar2 >> 2 | uVar2 << 0x1e)) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + uVar8 + (uVar11 >> 0x1b | uVar11 << 5);
  uVar13 = *(uint *)(unaff_r7 + 0x20);
  uVar8 = uVar13 >> 0x1f | uVar13 << 1;
  uVar6 = ((uVar11 | uVar6 >> 2 | uVar6 << 0x1e) & (uVar2 >> 2 | uVar2 << 0x1e) |
          *(uint *)(unaff_r7 + 100) & (uVar4 >> 2 | uVar4 << 0x1e)) +
          (uVar10 >> 0x1f | uVar10 << 1) + 0x8f1bbcdc + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(unaff_r7 + 0x4c) =
       uVar8 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ (uVar7 >> 0x1f | uVar7 << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar11 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x24) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1);
  uVar2 = *(uint *)(unaff_r7 + 0x18);
  uVar10 = ((uVar5 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar4 >> 2 | uVar4 << 0x1e) | uVar5 & (uVar11 >> 2 | uVar11 << 0x1e)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc +
           (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar8 = uVar2 >> 0x1f | uVar2 << 1;
  uVar4 = ((uVar6 | uVar5 >> 2 | uVar5 * 0x40000000) & (uVar11 >> 2 | uVar11 << 0x1e) |
          uVar6 & (uVar5 >> 2 | uVar5 * 0x40000000)) +
          (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 << 0x1e) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  *(uint *)(unaff_r7 + 0x58) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar2 = *(uint *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x38) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  uVar13 = ((uVar10 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar5 >> 2 | uVar5 * 0x40000000) |
           uVar10 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc +
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       (uVar13 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000);
  uVar11 = *(uint *)(unaff_r7 + 0x14);
  uVar8 = uVar11 >> 0x1f | uVar11 << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar8 ^ (uVar2 >> 0x1f | uVar2 << 1) ^
       (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar9 = ((uVar4 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
          uVar4 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x8f1bbcdc +
          (uVar5 >> 2 | uVar5 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar6 = (*(uint *)(unaff_r7 + 100) | uVar13 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (uVar11 >> 0x1f | uVar11 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x20) =
       uVar8 ^ (uVar7 >> 0x1f | uVar7 << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1);
  uVar8 = uVar5 >> 0x1f | uVar5 << 1;
  uVar10 = (uVar9 & (uVar13 >> 2 | uVar13 * 0x40000000) |
           (uVar9 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar4 >> 2 | uVar4 * 0x40000000)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar10 >> 2 | uVar10 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  uVar11 = ((uVar6 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
           uVar6 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
           (uVar7 >> 0x1f | uVar7 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 * 0x40000000) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  *(uint *)(unaff_r7 + 0x18) =
       uVar8 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  uVar2 = ((uVar10 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
          uVar10 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x8f1bbcdc +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar13 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x60) = uVar2;
  uVar8 = uVar13 >> 0x1f | uVar13 << 1;
  uVar4 = uVar8 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  *(uint *)(unaff_r7 + 0x28) = uVar4;
  *(uint *)(unaff_r7 + 0x74) = uVar4;
  uVar8 = uVar8 ^ (uVar7 >> 0x1f | uVar7 << 1) ^
          (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x60);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 100) =
       ((uVar11 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
       uVar11 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
       (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
       (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar2 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x34) = uVar8;
  *(uint *)(unaff_r7 + 0x6c) = uVar8;
  uVar8 = uVar2 >> 0x1f | uVar2 << 1;
  uVar4 = uVar8 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar13 = ((uVar5 | uVar11 >> 2 | uVar11 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000) |
           uVar5 & (uVar11 >> 2 | uVar11 * 0x40000000)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
           (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar2 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar4;
  *(uint *)(unaff_r7 + 0x70) = uVar4;
  uVar8 = uVar8 ^ (uVar2 >> 0x1f | uVar2 << 1) ^
          (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
          *(uint *)(unaff_r7 + 0x34);
  uVar4 = *(uint *)(unaff_r7 + 100);
  uVar10 = ((*(uint *)(unaff_r7 + 100) | uVar5 >> 2 | uVar5 << 0x1e) &
            (uVar11 >> 2 | uVar11 * 0x40000000) | uVar4 & (uVar5 >> 2 | uVar5 << 0x1e)) +
           (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
           (uVar10 >> 2 | uVar10 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar14 = (uVar13 & (uVar4 >> 2 | uVar4 << 0x1e) |
           (uVar13 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar8;
  uVar11 = *(uint *)(unaff_r7 + 0x30);
  uVar4 = uVar11 >> 0x1f | uVar11 << 1;
  uVar5 = uVar4 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar2 = *(uint *)(unaff_r7 + 0x4c);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar4 = uVar4 ^ (uVar2 >> 0x1f | uVar2 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar8;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar5;
  *(uint *)(unaff_r7 + 0x7c) = uVar5;
  *(uint *)(unaff_r7 + 0x30) = uVar4;
  *(uint *)(unaff_r7 + 0x84) = uVar4;
  uVar6 = ((uVar10 | uVar13 >> 2 | uVar13 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar10 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
          (uVar11 >> 0x1f | uVar11 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar14 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
       uVar14 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar5 = uVar4 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar5;
  *(uint *)(unaff_r7 + 0x80) = uVar5;
  uVar4 = uVar4 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar4;
  *(uint *)(unaff_r7 + 0x88) = uVar4;
  uVar4 = *(uint *)(unaff_r7 + 100);
  uVar13 = ((uVar6 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000) |
           uVar6 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
           (uVar2 >> 0x1f | uVar2 << 1) + 0x8f1bbcdc + (uVar13 >> 2 | uVar13 * 0x40000000) +
           (uVar4 >> 0x1b | uVar4 << 5);
  uVar2 = ((uVar4 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
          uVar4 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar10 >> 2 | uVar10 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar13;
  uVar10 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar6 >> 2 | uVar6 * 0x40000000);
  uVar4 = uVar10 >> 0x1f | uVar10 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar11 = uVar4 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
           *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar9 = *(uint *)(unaff_r7 + 0x48);
  uVar15 = uVar5 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar12 = uVar4 ^ (uVar9 >> 0x1f | uVar9 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar11;
  uVar16 = uVar5 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar8 ^
           uVar11;
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar11 + 0xca62c1d6;
  uVar11 = *(uint *)(unaff_r7 + 0x60);
  uVar14 = ((uVar13 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar6 >> 2 | uVar6 * 0x40000000) | uVar7 & (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0x8f1bbcdc + (uVar14 >> 2 | uVar14 * 0x40000000) +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  iVar1 = *(int *)(unaff_r7 + 0x5c);
  uVar4 = uVar2 >> 2 | uVar2 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar4;
  uVar5 = ((uVar2 | uVar7 >> 2 | uVar7 << 0x1e) & (uVar5 >> 2 | uVar5 << 0x1e) |
          uVar2 & (uVar11 >> 2 | uVar11 << 0x1e)) + iVar1 + (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar9 = (uVar4 ^ (uVar11 >> 2 | uVar11 << 0x1e) ^ uVar14) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0xca62c1d6 +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar5) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar13 = (uVar4 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar9) +
           (uVar6 >> 0x1f | uVar6 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
           (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar5 = uVar15 >> 0x1f | uVar15 << 1;
  uVar11 = uVar12 >> 0x1f | uVar12 << 1;
  uVar2 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar13;
  *(uint *)(unaff_r7 + 0x90) = uVar5;
  *(uint *)(unaff_r7 + 0x94) = uVar11;
  *(uint *)(unaff_r7 + 0x98) = uVar2;
  *(uint *)(unaff_r7 + 0x4c) = uVar8 + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000);
  uVar8 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = *(uint *)(unaff_r7 + 0x40);
  uVar13 = uVar8 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar6 ^
           uVar5;
  uVar10 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar5 + 0xca62c1d6;
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = uVar7 >> 2 | uVar7 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar13 >> 0x1f | uVar13 << 1;
  iVar1 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar6 + 0xca62c1d6;
  uVar8 = uVar8 ^ uVar10 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar2;
  *(uint *)(unaff_r7 + 0x58) = uVar2 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar13 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar8 + 0xca62c1d6;
  uVar2 = uVar13 >> 0x1f | uVar13 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar8;
  uVar15 = uVar2 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar11;
  uVar6 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar11 + 0xca62c1d6;
  uVar11 = (uVar4 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar7) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0xca62c1d6 + (uVar14 >> 2 | uVar14 * 0x40000000) +
           (uVar6 >> 0x1b | uVar6 << 5);
  uVar13 = (uVar5 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar6) + uVar10 + 0xca62c1d6 + uVar4 +
           (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar8 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar11 = (uVar5 ^ (uVar6 >> 2 | uVar6 << 0x1e) ^ uVar11) +
           *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar9 >> 2 | uVar9 * 0x40000000) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar6 = (uVar8 ^ (uVar6 >> 2 | uVar6 << 0x1e) ^ uVar13) + iVar1 + uVar5 +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar4 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar5 = (uVar8 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar11) + *(int *)(unaff_r7 + 0x4c) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = (uVar4 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar6) + *(int *)(unaff_r7 + 0x48) + uVar8
           + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar4 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar13 = (uVar8 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar11) + *(int *)(unaff_r7 + 0x60) + uVar4
           + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar4 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = (uVar8 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar10 = (uVar4 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar13) +
           *(int *)(unaff_r7 + 0x38) + uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar8 = uVar15 >> 0x1f | uVar15 << 1;
  uVar5 = uVar6 >> 2 | uVar6 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar8;
  uVar11 = (uVar4 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar6) +
           *(int *)(unaff_r7 + 0x40) + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar6 = (uVar5 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar10) + *(int *)(unaff_r7 + 0x5c) + uVar4
          + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar7 = uVar2 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
          *(uint *)(unaff_r7 + 100);
  iVar1 = *(int *)(unaff_r7 + 0x34);
  uVar4 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar2 = (uVar5 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar11) +
          *(int *)(unaff_r7 + 0x58) + (uVar13 >> 2 | uVar13 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = uVar2 >> 2 | uVar2 * 0x40000000;
  uVar13 = (uVar4 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar6) +
           *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar5 + (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar11;
  uVar5 = uVar7 >> 0x1f | uVar7 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar5;
  uVar2 = (uVar4 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar2) +
          uVar8 + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar8 = uVar13 >> 2 | uVar13 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar11;
  uVar13 = (uVar11 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar13) + iVar1 + uVar4 +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  uVar4 = uVar2 >> 2 | uVar2 * 0x40000000;
  iVar1 = *(int *)(unaff_r7 + 8);
  iVar3 = (uVar11 ^ uVar8 ^ uVar2) + uVar5 + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar3;
  *(int *)(iVar1 + 8) = *(int *)(unaff_r7 + 4) + iVar3;
  *(uint *)(unaff_r7 + 0x68) = uVar7;
  *(uint *)(iVar1 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar13;
  *(uint *)(unaff_r7 + 0xb0) = uVar13;
  iVar3 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar1 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar4;
  *(uint *)(iVar1 + 0x14) = iVar3 + uVar8;
  *(uint *)(unaff_r7 + 0xb4) = uVar4;
  *(uint *)(unaff_r7 + 0xb8) = uVar8;
  FUN_0c1996f0();
  return 0;
}


