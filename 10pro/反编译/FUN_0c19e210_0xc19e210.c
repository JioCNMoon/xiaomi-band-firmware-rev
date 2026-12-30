// FUN_0c19e210 @ 0xc19e210  (thumb)

undefined4 FUN_0c19e210(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r6;
  uint uVar10;
  int unaff_r7;
  uint unaff_r9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar14;
  uint in_r12;
  uint uVar15;
  uint in_lr;
  uint uVar16;
  
  uVar8 = *(uint *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  uVar1 = *(uint *)(unaff_r7 + 0x30);
  uVar11 = in_r12 >> 2 | in_r12 << 0x1e;
  *(uint *)(unaff_r7 + 0x4c) =
       unaff_r6 + (uVar8 >> 0x1f | uVar8 << 1) + param_3 +
       (uVar11 ^ (param_4 >> 2 | param_4 << 0x1e) ^ in_lr) +
       (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1;
  uVar14 = uVar8 ^ (unaff_r11 >> 0x1f | unaff_r11 << 1) ^
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
           (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1);
  *(uint *)(unaff_r7 + 0x40) = uVar14;
  uVar9 = *(uint *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x30) =
       uVar8 ^ (unaff_r10 >> 0x1f | unaff_r10 << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1);
  uVar6 = *(uint *)(unaff_r7 + 0x60);
  uVar3 = *(uint *)(unaff_r7 + 0x4c);
  *(uint *)(unaff_r7 + 0x5c) =
       uVar5 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 100) =
       (uVar11 ^ (in_lr >> 2 | in_lr << 0x1e) ^ uVar6) +
       unaff_r6 + (uVar1 >> 0x1f | uVar1 << 1) + (param_4 >> 2 | param_4 << 0x1e) +
       (uVar3 >> 0x1b | uVar3 << 5);
  uVar1 = *(uint *)(unaff_r7 + 100);
  uVar8 = *(uint *)(unaff_r7 + 0x4c);
  uVar4 = *(uint *)(unaff_r7 + 0x60);
  *(uint *)(unaff_r7 + 0x3c) =
       uVar5 ^ (uVar9 >> 0x1f | uVar9 << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (uVar14 >> 0x1f | uVar14 << 1);
  uVar5 = ((uVar3 | uVar6 >> 2 | uVar6 << 0x1e) & (in_lr >> 2 | in_lr << 0x1e) |
          uVar8 & (uVar4 >> 2 | uVar4 << 0x1e)) +
          (unaff_r10 >> 0x1f | unaff_r10 << 1) + 0x8f1bbcdc + uVar11 + (uVar1 >> 0x1b | uVar1 << 5);
  uVar6 = *(uint *)(unaff_r7 + 0x20);
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = ((uVar1 | uVar3 >> 2 | uVar3 << 0x1e) & (uVar4 >> 2 | uVar4 << 0x1e) |
          *(uint *)(unaff_r7 + 100) & (uVar8 >> 2 | uVar8 << 0x1e)) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + (in_lr >> 2 | in_lr << 0x1e) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(unaff_r7 + 0x4c) =
       uVar11 ^ (unaff_r10 >> 0x1f | unaff_r10 << 1) ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar1 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x24) =
       uVar11 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1);
  uVar3 = *(uint *)(unaff_r7 + 0x18);
  uVar9 = ((uVar5 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar8 >> 2 | uVar8 << 0x1e) | uVar5 & (uVar1 >> 2 | uVar1 << 0x1e)) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar11 = uVar3 >> 0x1f | uVar3 << 1;
  uVar8 = ((uVar4 | uVar5 >> 2 | uVar5 * 0x40000000) & (uVar1 >> 2 | uVar1 << 0x1e) |
          uVar4 & (uVar5 >> 2 | uVar5 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc + (uVar8 >> 2 | uVar8 << 0x1e) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  *(uint *)(unaff_r7 + 0x58) =
       uVar11 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar3 = *(uint *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x38) =
       uVar11 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  uVar6 = ((uVar9 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar5 >> 2 | uVar5 * 0x40000000) |
          uVar9 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar8 >> 0x1b | uVar8 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       (uVar6 | uVar8 >> 2 | uVar8 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000);
  uVar1 = *(uint *)(unaff_r7 + 0x14);
  uVar11 = uVar1 >> 0x1f | uVar1 << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar11 ^ (uVar3 >> 0x1f | uVar3 << 1) ^
       (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar14 = ((uVar8 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar4 >> 2 | uVar4 * 0x40000000) |
           uVar8 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
           (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x8f1bbcdc +
           (uVar5 >> 2 | uVar5 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = (*(uint *)(unaff_r7 + 100) | uVar6 & (uVar8 >> 2 | uVar8 * 0x40000000)) +
          (uVar1 >> 0x1f | uVar1 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar5 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x20) =
       uVar11 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1);
  uVar11 = uVar5 >> 0x1f | uVar5 << 1;
  uVar9 = (uVar14 & (uVar6 >> 2 | uVar6 * 0x40000000) |
          (uVar14 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar8 >> 2 | uVar8 * 0x40000000)) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar11 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  uVar1 = ((uVar4 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
          uVar4 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
          (unaff_r9 >> 0x1f | unaff_r9 << 1) + 0x8f1bbcdc + (uVar8 >> 2 | uVar8 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  *(uint *)(unaff_r7 + 0x18) =
       uVar11 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  uVar3 = ((uVar9 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
          uVar9 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x8f1bbcdc +
          (uVar6 >> 2 | uVar6 * 0x40000000) + (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar6 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x60) = uVar3;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar8 = uVar11 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 0x28) = uVar8;
  *(uint *)(unaff_r7 + 0x74) = uVar8;
  uVar11 = uVar11 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
           (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
           (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  uVar5 = *(uint *)(unaff_r7 + 0x60);
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  *(uint *)(unaff_r7 + 100) =
       ((uVar1 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar4 >> 2 | uVar4 * 0x40000000) |
       uVar1 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
       (uVar6 >> 0x1f | uVar6 << 1) + 0x8f1bbcdc + (uVar14 >> 2 | uVar14 * 0x40000000) +
       (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar3 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x34) = uVar11;
  *(uint *)(unaff_r7 + 0x6c) = uVar11;
  uVar11 = uVar3 >> 0x1f | uVar3 << 1;
  uVar8 = uVar11 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar6 = ((uVar5 | uVar1 >> 2 | uVar1 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
          uVar5 & (uVar1 >> 2 | uVar1 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar3 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar8;
  *(uint *)(unaff_r7 + 0x70) = uVar8;
  uVar11 = uVar11 ^ (uVar3 >> 0x1f | uVar3 << 1) ^
           (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
           *(uint *)(unaff_r7 + 0x34);
  uVar8 = *(uint *)(unaff_r7 + 100);
  uVar9 = ((*(uint *)(unaff_r7 + 100) | uVar5 >> 2 | uVar5 << 0x1e) &
           (uVar1 >> 2 | uVar1 * 0x40000000) | uVar8 & (uVar5 >> 2 | uVar5 << 0x1e)) +
          (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
          (uVar9 >> 2 | uVar9 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar12 = (uVar6 & (uVar8 >> 2 | uVar8 << 0x1e) |
           (uVar6 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc + (uVar1 >> 2 | uVar1 * 0x40000000) +
           (uVar9 >> 0x1b | uVar9 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar11;
  uVar1 = *(uint *)(unaff_r7 + 0x30);
  uVar8 = uVar1 >> 0x1f | uVar1 << 1;
  uVar5 = uVar8 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar3 = *(uint *)(unaff_r7 + 0x4c);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar8 = uVar8 ^ (uVar3 >> 0x1f | uVar3 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar11;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar5;
  *(uint *)(unaff_r7 + 0x7c) = uVar5;
  *(uint *)(unaff_r7 + 0x30) = uVar8;
  *(uint *)(unaff_r7 + 0x84) = uVar8;
  uVar4 = ((uVar9 | uVar6 >> 2 | uVar6 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar9 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (uVar1 >> 0x1f | uVar1 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar12 >> 0x1b | uVar12 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar12 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
       uVar12 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar8 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar5 = uVar8 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar5;
  *(uint *)(unaff_r7 + 0x80) = uVar5;
  uVar8 = uVar8 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar8;
  *(uint *)(unaff_r7 + 0x88) = uVar8;
  uVar8 = *(uint *)(unaff_r7 + 100);
  uVar6 = ((uVar4 | uVar12 >> 2 | uVar12 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
          uVar4 & (uVar12 >> 2 | uVar12 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar8 >> 0x1b | uVar8 << 5);
  uVar3 = ((uVar8 | uVar4 >> 2 | uVar4 * 0x40000000) & (uVar12 >> 2 | uVar12 * 0x40000000) |
          uVar8 & (uVar4 >> 2 | uVar4 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar9 >> 2 | uVar9 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar6;
  uVar9 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar4 >> 2 | uVar4 * 0x40000000);
  uVar8 = uVar9 >> 0x1f | uVar9 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar1 = uVar8 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar10 = *(uint *)(unaff_r7 + 0x48);
  uVar13 = uVar5 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar15 = uVar8 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar1;
  uVar16 = uVar5 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar11 ^
           uVar1;
  uVar14 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar1 + 0xca62c1d6;
  uVar1 = *(uint *)(unaff_r7 + 0x60);
  uVar12 = ((uVar6 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar4 >> 2 | uVar4 * 0x40000000) | uVar14 & (uVar5 >> 2 | uVar5 << 0x1e)) +
           (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + (uVar12 >> 2 | uVar12 * 0x40000000) +
           (uVar3 >> 0x1b | uVar3 * 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x5c);
  uVar8 = uVar3 >> 2 | uVar3 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar8;
  uVar5 = ((uVar3 | uVar14 >> 2 | uVar14 << 0x1e) & (uVar5 >> 2 | uVar5 << 0x1e) |
          uVar3 & (uVar1 >> 2 | uVar1 << 0x1e)) + iVar2 + (uVar12 >> 0x1b | uVar12 * 0x20);
  uVar10 = (uVar8 ^ (uVar1 >> 2 | uVar1 << 0x1e) ^ uVar12) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0xca62c1d6 +
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar4 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar5) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar6 = (uVar8 ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^ uVar10) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
          (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar5 = uVar13 >> 0x1f | uVar13 << 1;
  uVar1 = uVar15 >> 0x1f | uVar15 << 1;
  uVar3 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar6;
  *(uint *)(unaff_r7 + 0x90) = uVar5;
  *(uint *)(unaff_r7 + 0x94) = uVar1;
  *(uint *)(unaff_r7 + 0x98) = uVar3;
  *(uint *)(unaff_r7 + 0x4c) = uVar11 + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000);
  uVar11 = uVar4 >> 0x1f | uVar4 << 1;
  uVar4 = *(uint *)(unaff_r7 + 0x40);
  uVar6 = uVar11 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar4 ^
          uVar5;
  uVar9 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar5 + 0xca62c1d6;
  uVar14 = *(uint *)(unaff_r7 + 0x60);
  uVar5 = uVar14 >> 2 | uVar14 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar6 >> 0x1f | uVar6 << 1;
  iVar2 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar4 + 0xca62c1d6;
  uVar11 = uVar11 ^ uVar9 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar3;
  *(uint *)(unaff_r7 + 0x58) = uVar3 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar6 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar11 + 0xca62c1d6;
  uVar3 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar11;
  uVar13 = uVar3 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar1;
  uVar4 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar1 + 0xca62c1d6;
  uVar1 = (uVar8 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar14) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0xca62c1d6 + (uVar12 >> 2 | uVar12 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 << 5);
  uVar6 = (uVar5 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar4) + uVar9 + 0xca62c1d6 + uVar8 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar11 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar5 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar4 = (uVar11 ^ (uVar4 >> 2 | uVar4 << 0x1e) ^ uVar6) + iVar2 + uVar5 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar5 = (uVar11 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar1) + *(int *)(unaff_r7 + 0x4c) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = (uVar8 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar4) + *(int *)(unaff_r7 + 0x48) + uVar11 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar11 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar8 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar6 = (uVar11 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar1) + *(int *)(unaff_r7 + 0x60) + uVar8 +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar4 = (uVar11 ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar9 = (uVar8 ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^ uVar6) + *(int *)(unaff_r7 + 0x38) + uVar11 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar11 = uVar13 >> 0x1f | uVar13 << 1;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar11;
  uVar1 = (uVar8 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar4) +
          *(int *)(unaff_r7 + 0x40) + (uVar1 >> 2 | uVar1 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar4 = (uVar5 ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^ uVar9) + *(int *)(unaff_r7 + 0x5c) + uVar8 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar14 = uVar3 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
           *(uint *)(unaff_r7 + 100);
  iVar2 = *(int *)(unaff_r7 + 0x34);
  uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar3 = (uVar5 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar1) +
          *(int *)(unaff_r7 + 0x58) + (uVar6 >> 2 | uVar6 * 0x40000000) +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar1 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar6 = (uVar8 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar4) +
          *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar5 + (uVar3 >> 0x1b | uVar3 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar1;
  uVar5 = uVar14 >> 0x1f | uVar14 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar5;
  uVar3 = (uVar8 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar3) +
          uVar11 + 0xca62c1d6 + (uVar9 >> 2 | uVar9 * 0x40000000) + (uVar6 >> 0x1b | uVar6 * 0x20);
  uVar11 = uVar6 >> 2 | uVar6 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar1;
  uVar6 = (uVar1 ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^ uVar6) + iVar2 + uVar8 +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar8 = uVar3 >> 2 | uVar3 * 0x40000000;
  iVar2 = *(int *)(unaff_r7 + 8);
  iVar7 = (uVar1 ^ uVar11 ^ uVar3) + uVar5 + 0xca62c1d6 + (uVar4 >> 2 | uVar4 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar7;
  *(int *)(iVar2 + 8) = *(int *)(unaff_r7 + 4) + iVar7;
  *(uint *)(unaff_r7 + 0x68) = uVar14;
  *(uint *)(iVar2 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar6;
  *(uint *)(unaff_r7 + 0xb0) = uVar6;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar2 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar8;
  *(uint *)(iVar2 + 0x14) = iVar7 + uVar11;
  *(uint *)(unaff_r7 + 0xb4) = uVar8;
  *(uint *)(unaff_r7 + 0xb8) = uVar11;
  FUN_0c1996f0();
  return 0;
}


