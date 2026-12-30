// FUN_0c19df60 @ 0xc19df60  (thumb)

undefined4 FUN_0c19df60(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  int iVar6;
  uint unaff_r6;
  int unaff_r7;
  uint uVar7;
  uint unaff_r9;
  uint uVar8;
  uint uVar9;
  uint unaff_r10;
  uint uVar10;
  uint unaff_r11;
  uint uVar11;
  uint in_r12;
  uint uVar12;
  uint in_lr;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  uVar1 = param_3 + (unaff_r4 >> 0x1b | unaff_r4 << 5);
  *(uint *)(unaff_r7 + 0x5c) =
       in_lr ^ (unaff_r6 >> 0x1f | unaff_r6 << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 0x30) =
       in_lr ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (unaff_r11 >> 0x1f | unaff_r11 << 1);
  uVar13 = (*(uint *)(unaff_r7 + 100) ^ (in_r12 >> 2 | in_r12 << 0x1e) ^ unaff_r4) +
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) + 0x6ed9eba1 +
           param_4 + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar2 = unaff_r10 >> 0x1f | unaff_r10 << 1;
  uVar10 = uVar2 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
           (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
           (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar1 = (*(uint *)(unaff_r7 + 100) ^ (unaff_r4 >> 2 | unaff_r4 << 0x1e) ^ uVar1) +
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x6ed9eba1 +
          (in_r12 >> 2 | in_r12 << 0x1e) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar4 = (uVar9 ^ (unaff_r4 >> 2 | unaff_r4 << 0x1e) ^ uVar13) +
          (unaff_r10 >> 0x1f | unaff_r10 << 1) + 0x6ed9eba1 + *(int *)(unaff_r7 + 100) +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  *(uint *)(unaff_r7 + 100) = uVar9 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar1;
  *(uint *)(unaff_r7 + 0x20) =
       uVar2 ^ (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar5 = *(int *)(unaff_r7 + 100) +
          (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x6ed9eba1 +
          (unaff_r4 >> 2 | unaff_r4 << 0x1e) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = *(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  *(uint *)(unaff_r7 + 0x58) =
       uVar2 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  *(uint *)(unaff_r7 + 0x18) =
       uVar2 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (uVar10 >> 0x1f | uVar10 << 1);
  uVar7 = (uVar1 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar4) +
          (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x6ed9eba1 +
          uVar9 + (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar2 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar2 ^ (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (unaff_r11 >> 0x1f | unaff_r11 << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar5 = (uVar1 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar5) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x6ed9eba1 +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar14 = (uVar9 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar7) +
           (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x6ed9eba1 +
           uVar1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(unaff_r7 + 0x14) =
       uVar2 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
       (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar1 = *(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1;
  uVar4 = (uVar9 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar5) +
          (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) + 0x6ed9eba1 +
          (uVar4 >> 2 | uVar4 * 0x40000000) + (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar1 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  *(uint *)(unaff_r7 + 0x34) =
       uVar1 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  *(uint *)(unaff_r7 + 100) =
       (uVar2 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar14) +
       (unaff_r9 >> 0x1f | unaff_r9 << 1) + 0x6ed9eba1 + uVar9 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar13 = *(uint *)(unaff_r7 + 100);
  uVar9 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar2 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar4) +
          (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) + 0x6ed9eba1 +
          (uVar7 >> 2 | uVar7 * 0x40000000) + (uVar13 >> 0x1b | uVar13 << 5);
  uVar5 = *(uint *)(unaff_r7 + 0x28);
  uVar1 = uVar5 >> 0x1f | uVar5 << 1;
  uVar8 = uVar1 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^ (uVar10 >> 0x1f | uVar10 << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  *(uint *)(unaff_r7 + 0x28) =
       uVar1 ^ (unaff_r11 >> 0x1f | unaff_r11 << 1) ^
       (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1);
  uVar7 = *(uint *)(unaff_r7 + 0x1c);
  uVar1 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar9 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar13) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x6ed9eba1 + uVar2 + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
  *(uint *)(unaff_r7 + 0x50) =
       uVar1 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1);
  *(uint *)(unaff_r7 + 0x1c) =
       uVar1 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
       (uVar8 >> 0x1f | uVar8 << 1);
  uVar7 = (uVar9 ^ (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) ^ uVar4) +
          (uVar7 >> 0x1f | uVar7 << 1) + 0x6ed9eba1 + (uVar14 >> 2 | uVar14 * 0x40000000) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar15 = (uVar2 ^ (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) ^ uVar5) +
           (unaff_r11 >> 0x1f | unaff_r11 << 1) + 0x6ed9eba1 + uVar9 +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar1 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x60) =
       (uVar2 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar7) +
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) + 0x6ed9eba1 +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar15 >> 0x1b | uVar15 * 0x20);
  uVar4 = *(uint *)(unaff_r7 + 0x30);
  uVar9 = uVar7 >> 2 | uVar7 * 0x40000000;
  *(uint *)(unaff_r7 + 0x4c) =
       (uVar1 >> 0x1f | uVar1 << 1) + 0x6ed9eba1 + uVar2 +
       (uVar9 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar15) +
       (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar2 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = *(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1;
  uVar11 = uVar2 ^ (unaff_r11 >> 0x1f | unaff_r11 << 1) ^
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
           (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1);
  *(uint *)(unaff_r7 + 0x40) = uVar11;
  uVar14 = *(uint *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x30) =
       uVar2 ^ (uVar10 >> 0x1f | uVar10 << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1);
  uVar13 = *(uint *)(unaff_r7 + 0x60);
  uVar7 = *(uint *)(unaff_r7 + 0x4c);
  *(uint *)(unaff_r7 + 0x5c) =
       uVar1 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 100) =
       (uVar9 ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^ uVar13) +
       (uVar4 >> 0x1f | uVar4 << 1) + 0x6ed9eba1 + (uVar5 >> 2 | uVar5 * 0x40000000) +
       (uVar7 >> 0x1b | uVar7 << 5);
  uVar4 = *(uint *)(unaff_r7 + 100);
  uVar2 = *(uint *)(unaff_r7 + 0x4c);
  uVar5 = *(uint *)(unaff_r7 + 0x60);
  *(uint *)(unaff_r7 + 0x3c) =
       uVar1 ^ (uVar14 >> 0x1f | uVar14 << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (uVar11 >> 0x1f | uVar11 << 1);
  uVar1 = ((uVar7 | uVar13 >> 2 | uVar13 << 0x1e) & (uVar15 >> 2 | uVar15 * 0x40000000) |
          uVar2 & (uVar5 >> 2 | uVar5 << 0x1e)) +
          (uVar10 >> 0x1f | uVar10 << 1) + 0x8f1bbcdc + uVar9 + (uVar4 >> 0x1b | uVar4 << 5);
  uVar13 = *(uint *)(unaff_r7 + 0x20);
  uVar9 = uVar13 >> 0x1f | uVar13 << 1;
  uVar7 = ((uVar4 | uVar7 >> 2 | uVar7 << 0x1e) & (uVar5 >> 2 | uVar5 << 0x1e) |
          *(uint *)(unaff_r7 + 100) & (uVar2 >> 2 | uVar2 << 0x1e)) +
          (uVar14 >> 0x1f | uVar14 << 1) + 0x8f1bbcdc + (uVar15 >> 2 | uVar15 * 0x40000000) +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  *(uint *)(unaff_r7 + 0x4c) =
       uVar9 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ (uVar8 >> 0x1f | uVar8 << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar4 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x24) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  uVar14 = ((uVar1 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar2 >> 2 | uVar2 << 0x1e) | uVar1 & (uVar4 >> 2 | uVar4 << 0x1e)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc +
           (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = uVar5 >> 0x1f | uVar5 << 1;
  uVar2 = ((uVar7 | uVar1 >> 2 | uVar1 * 0x40000000) & (uVar4 >> 2 | uVar4 << 0x1e) |
          uVar7 & (uVar1 >> 2 | uVar1 * 0x40000000)) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar2 >> 2 | uVar2 << 0x1e) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 0x58) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x38) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  uVar13 = ((uVar14 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar1 >> 2 | uVar1 * 0x40000000) |
           uVar14 & (uVar7 >> 2 | uVar7 * 0x40000000)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc +
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
           (uVar2 >> 0x1b | uVar2 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       (uVar13 | uVar2 >> 2 | uVar2 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000);
  uVar4 = *(uint *)(unaff_r7 + 0x14);
  uVar9 = uVar4 >> 0x1f | uVar4 << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar9 ^ (uVar5 >> 0x1f | uVar5 << 1) ^
       (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar10 = ((uVar2 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar7 >> 2 | uVar7 * 0x40000000) |
           uVar2 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
           (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x8f1bbcdc +
           (uVar1 >> 2 | uVar1 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar7 = (*(uint *)(unaff_r7 + 100) | uVar13 & (uVar2 >> 2 | uVar2 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar1 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x20) =
       uVar9 ^ (uVar8 >> 0x1f | uVar8 << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1);
  uVar9 = uVar1 >> 0x1f | uVar1 << 1;
  uVar14 = (uVar10 & (uVar13 >> 2 | uVar13 * 0x40000000) |
           (uVar10 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar2 >> 2 | uVar2 * 0x40000000)) +
           (uVar1 >> 0x1f | uVar1 << 1) + 0x8f1bbcdc + (uVar14 >> 2 | uVar14 * 0x40000000) +
           (uVar7 >> 0x1b | uVar7 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  uVar4 = ((uVar7 | uVar10 >> 2 | uVar10 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
          uVar7 & (uVar10 >> 2 | uVar10 * 0x40000000)) +
          (uVar8 >> 0x1f | uVar8 << 1) + 0x8f1bbcdc + (uVar2 >> 2 | uVar2 * 0x40000000) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 0x18) =
       uVar9 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  uVar5 = ((uVar14 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar10 >> 2 | uVar10 * 0x40000000) |
          uVar14 & (uVar7 >> 2 | uVar7 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x8f1bbcdc +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar13 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x60) = uVar5;
  uVar9 = uVar13 >> 0x1f | uVar13 << 1;
  uVar2 = uVar9 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x28) = uVar2;
  *(uint *)(unaff_r7 + 0x74) = uVar2;
  uVar9 = uVar9 ^ (uVar8 >> 0x1f | uVar8 << 1) ^
          (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  uVar1 = *(uint *)(unaff_r7 + 0x60);
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  *(uint *)(unaff_r7 + 100) =
       ((uVar4 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar7 >> 2 | uVar7 * 0x40000000) |
       uVar4 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
       (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc + (uVar10 >> 2 | uVar10 * 0x40000000) +
       (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar5 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x34) = uVar9;
  *(uint *)(unaff_r7 + 0x6c) = uVar9;
  uVar9 = uVar5 >> 0x1f | uVar5 << 1;
  uVar2 = uVar9 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  uVar13 = ((uVar1 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
           uVar1 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar7 >> 2 | uVar7 * 0x40000000) +
           (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar5 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar2;
  *(uint *)(unaff_r7 + 0x70) = uVar2;
  uVar9 = uVar9 ^ (uVar5 >> 0x1f | uVar5 << 1) ^
          (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
          *(uint *)(unaff_r7 + 0x34);
  uVar2 = *(uint *)(unaff_r7 + 100);
  uVar14 = ((*(uint *)(unaff_r7 + 100) | uVar1 >> 2 | uVar1 << 0x1e) &
            (uVar4 >> 2 | uVar4 * 0x40000000) | uVar2 & (uVar1 >> 2 | uVar1 << 0x1e)) +
           (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
           (uVar14 >> 2 | uVar14 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar11 = (uVar13 & (uVar2 >> 2 | uVar2 << 0x1e) |
           (uVar13 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar1 >> 2 | uVar1 << 0x1e)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 * 0x40000000) +
           (uVar14 >> 0x1b | uVar14 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar9;
  uVar4 = *(uint *)(unaff_r7 + 0x30);
  uVar2 = uVar4 >> 0x1f | uVar4 << 1;
  uVar1 = uVar2 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar5 = *(uint *)(unaff_r7 + 0x4c);
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar2 = uVar2 ^ (uVar5 >> 0x1f | uVar5 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar9;
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar1;
  *(uint *)(unaff_r7 + 0x7c) = uVar1;
  *(uint *)(unaff_r7 + 0x30) = uVar2;
  *(uint *)(unaff_r7 + 0x84) = uVar2;
  uVar7 = ((uVar14 | uVar13 >> 2 | uVar13 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar14 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar11 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
       uVar11 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar2 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar1 = uVar2 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar1;
  *(uint *)(unaff_r7 + 0x80) = uVar1;
  uVar2 = uVar2 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar2 = uVar2 >> 0x1f | uVar2 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar2;
  *(uint *)(unaff_r7 + 0x88) = uVar2;
  uVar2 = *(uint *)(unaff_r7 + 100);
  uVar13 = ((uVar7 | uVar11 >> 2 | uVar11 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
           uVar7 & (uVar11 >> 2 | uVar11 * 0x40000000)) +
           (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar13 >> 2 | uVar13 * 0x40000000) +
           (uVar2 >> 0x1b | uVar2 << 5);
  uVar5 = ((uVar2 | uVar7 >> 2 | uVar7 * 0x40000000) & (uVar11 >> 2 | uVar11 * 0x40000000) |
          uVar2 & (uVar7 >> 2 | uVar7 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar14 >> 2 | uVar14 * 0x40000000) + (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar13;
  uVar14 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar7 >> 2 | uVar7 * 0x40000000);
  uVar2 = uVar14 >> 0x1f | uVar14 << 1;
  uVar1 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar4 = uVar2 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar10 = *(uint *)(unaff_r7 + 0x48);
  uVar15 = uVar1 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar12 = uVar2 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar4;
  uVar16 = uVar1 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar9 ^
           uVar4;
  uVar8 = *(uint *)(unaff_r7 + 0x60);
  uVar1 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar4 + 0xca62c1d6;
  uVar4 = *(uint *)(unaff_r7 + 0x60);
  uVar11 = ((uVar13 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar7 >> 2 | uVar7 * 0x40000000) | uVar8 & (uVar1 >> 2 | uVar1 << 0x1e)) +
           (uVar14 >> 0x1f | uVar14 << 1) + 0x8f1bbcdc + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  iVar3 = *(int *)(unaff_r7 + 0x5c);
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar2;
  uVar1 = ((uVar5 | uVar8 >> 2 | uVar8 << 0x1e) & (uVar1 >> 2 | uVar1 << 0x1e) |
          uVar5 & (uVar4 >> 2 | uVar4 << 0x1e)) + iVar3 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar10 = (uVar2 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar11) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0xca62c1d6 +
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar7 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar1) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar13 = (uVar2 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar10) +
           (uVar7 >> 0x1f | uVar7 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
           (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar1 = uVar15 >> 0x1f | uVar15 << 1;
  uVar4 = uVar12 >> 0x1f | uVar12 << 1;
  uVar5 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar13;
  *(uint *)(unaff_r7 + 0x90) = uVar1;
  *(uint *)(unaff_r7 + 0x94) = uVar4;
  *(uint *)(unaff_r7 + 0x98) = uVar5;
  *(uint *)(unaff_r7 + 0x4c) = uVar9 + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000);
  uVar9 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = *(uint *)(unaff_r7 + 0x40);
  uVar13 = uVar9 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar7 ^
           uVar1;
  uVar14 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar1 + 0xca62c1d6;
  uVar8 = *(uint *)(unaff_r7 + 0x60);
  uVar1 = uVar8 >> 2 | uVar8 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar13 >> 0x1f | uVar13 << 1;
  iVar3 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar7 + 0xca62c1d6;
  uVar9 = uVar9 ^ uVar14 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar5;
  *(uint *)(unaff_r7 + 0x58) = uVar5 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar13 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar9 + 0xca62c1d6;
  uVar5 = uVar13 >> 0x1f | uVar13 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar9;
  uVar15 = uVar5 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar4;
  uVar7 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar4 + 0xca62c1d6;
  uVar4 = (uVar2 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar8) +
          (uVar13 >> 0x1f | uVar13 << 1) + 0xca62c1d6 + (uVar11 >> 2 | uVar11 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 << 5);
  uVar13 = (uVar1 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar7) + uVar14 + 0xca62c1d6 + uVar2 +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar9 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar4 = (uVar1 ^ (uVar7 >> 2 | uVar7 << 0x1e) ^ uVar4) +
          *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar7 = (uVar9 ^ (uVar7 >> 2 | uVar7 << 0x1e) ^ uVar13) + iVar3 + uVar1 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar1 = (uVar9 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar4) + *(int *)(unaff_r7 + 0x4c) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar4 = (uVar2 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar7) + *(int *)(unaff_r7 + 0x48) + uVar9
          + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar2 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar13 = (uVar9 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar4) + *(int *)(unaff_r7 + 0x60) + uVar2 +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar2 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar7 = (uVar9 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar14 = (uVar2 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar13) + *(int *)(unaff_r7 + 0x38) + uVar9
           + (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar9 = uVar15 >> 0x1f | uVar15 << 1;
  uVar1 = uVar7 >> 2 | uVar7 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar9;
  uVar4 = (uVar2 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar7) +
          *(int *)(unaff_r7 + 0x40) + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar7 = (uVar1 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar14) + *(int *)(unaff_r7 + 0x5c) + uVar2
          + (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar8 = uVar5 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
          *(uint *)(unaff_r7 + 100);
  iVar3 = *(int *)(unaff_r7 + 0x34);
  uVar2 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar5 = (uVar1 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar4) +
          *(int *)(unaff_r7 + 0x58) + (uVar13 >> 2 | uVar13 * 0x40000000) +
          (uVar7 >> 0x1b | uVar7 * 0x20);
  uVar4 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar13 = (uVar2 ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^ uVar7) +
           *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar1 + (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar4;
  uVar1 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar1;
  uVar5 = (uVar2 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar5) +
          uVar9 + 0xca62c1d6 + (uVar14 >> 2 | uVar14 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar9 = uVar13 >> 2 | uVar13 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar4;
  uVar13 = (uVar4 ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^ uVar13) + iVar3 + uVar2 +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar2 = uVar5 >> 2 | uVar5 * 0x40000000;
  iVar3 = *(int *)(unaff_r7 + 8);
  iVar6 = (uVar4 ^ uVar9 ^ uVar5) + uVar1 + 0xca62c1d6 + (uVar7 >> 2 | uVar7 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar6;
  *(int *)(iVar3 + 8) = *(int *)(unaff_r7 + 4) + iVar6;
  *(uint *)(unaff_r7 + 0x68) = uVar8;
  *(uint *)(iVar3 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar13;
  *(uint *)(unaff_r7 + 0xb0) = uVar13;
  iVar6 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar3 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar2;
  *(uint *)(iVar3 + 0x14) = iVar6 + uVar9;
  *(uint *)(unaff_r7 + 0xb4) = uVar2;
  *(uint *)(unaff_r7 + 0xb8) = uVar9;
  FUN_0c1996f0();
  return 0;
}


