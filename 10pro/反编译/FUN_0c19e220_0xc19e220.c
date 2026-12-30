// FUN_0c19e220 @ 0xc19e220  (thumb)

undefined4 FUN_0c19e220(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  int iVar8;
  uint unaff_r5;
  uint uVar9;
  int unaff_r6;
  uint uVar10;
  int unaff_r7;
  uint unaff_r9;
  uint uVar11;
  uint uVar12;
  uint unaff_r10;
  uint unaff_r11;
  uint uVar13;
  uint in_r12;
  uint uVar14;
  uint uVar15;
  uint in_lr;
  uint uVar16;
  
  *(uint *)(unaff_r7 + 0x4c) =
       unaff_r4 + (in_r12 ^ (param_4 >> 2 | param_4 << 0x1e) ^ in_lr) +
       (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar7 = unaff_r5 >> 0x1f | unaff_r5 << 1;
  uVar6 = *(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1;
  uVar13 = uVar7 ^ (unaff_r11 >> 0x1f | unaff_r11 << 1) ^
           (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
           (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1);
  *(uint *)(unaff_r7 + 0x40) = uVar13;
  uVar9 = *(uint *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x30) =
       uVar7 ^ (unaff_r10 >> 0x1f | unaff_r10 << 1) ^
       (*(uint *)(unaff_r7 + 0x14) >> 0x1f | *(uint *)(unaff_r7 + 0x14) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1);
  uVar7 = *(uint *)(unaff_r7 + 0x60);
  uVar3 = *(uint *)(unaff_r7 + 0x4c);
  *(uint *)(unaff_r7 + 0x5c) =
       uVar6 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1);
  *(uint *)(unaff_r7 + 100) =
       (in_r12 ^ (in_lr >> 2 | in_lr << 0x1e) ^ uVar7) +
       unaff_r6 + (param_3 >> 0x1f | param_3 << 1) + (param_4 >> 2 | param_4 << 0x1e) +
       (uVar3 >> 0x1b | uVar3 << 5);
  uVar4 = *(uint *)(unaff_r7 + 100);
  uVar1 = *(uint *)(unaff_r7 + 0x4c);
  uVar5 = *(uint *)(unaff_r7 + 0x60);
  *(uint *)(unaff_r7 + 0x3c) =
       uVar6 ^ (uVar9 >> 0x1f | uVar9 << 1) ^
       (*(uint *)(unaff_r7 + 0x34) >> 0x1f | *(uint *)(unaff_r7 + 0x34) << 1) ^
       (uVar13 >> 0x1f | uVar13 << 1);
  uVar6 = ((uVar3 | uVar7 >> 2 | uVar7 << 0x1e) & (in_lr >> 2 | in_lr << 0x1e) |
          uVar1 & (uVar5 >> 2 | uVar5 << 0x1e)) +
          (unaff_r10 >> 0x1f | unaff_r10 << 1) + 0x8f1bbcdc + in_r12 + (uVar4 >> 0x1b | uVar4 << 5);
  uVar13 = *(uint *)(unaff_r7 + 0x20);
  uVar7 = uVar13 >> 0x1f | uVar13 << 1;
  uVar5 = ((uVar4 | uVar3 >> 2 | uVar3 << 0x1e) & (uVar5 >> 2 | uVar5 << 0x1e) |
          *(uint *)(unaff_r7 + 100) & (uVar1 >> 2 | uVar1 << 0x1e)) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + (in_lr >> 2 | in_lr << 0x1e) +
          (uVar6 >> 0x1b | uVar6 * 0x20);
  *(uint *)(unaff_r7 + 0x4c) =
       uVar7 ^ (unaff_r10 >> 0x1f | unaff_r10 << 1) ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1);
  uVar3 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x24) =
       uVar7 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
       (*(uint *)(unaff_r7 + 0x28) >> 0x1f | *(uint *)(unaff_r7 + 0x28) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1);
  uVar4 = *(uint *)(unaff_r7 + 0x18);
  uVar13 = ((uVar6 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar1 >> 2 | uVar1 << 0x1e) | uVar6 & (uVar3 >> 2 | uVar3 << 0x1e)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc +
           (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar7 = uVar4 >> 0x1f | uVar4 << 1;
  uVar1 = ((uVar5 | uVar6 >> 2 | uVar6 * 0x40000000) & (uVar3 >> 2 | uVar3 << 0x1e) |
          uVar5 & (uVar6 >> 2 | uVar6 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc + (uVar1 >> 2 | uVar1 << 0x1e) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x58) =
       uVar7 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
       (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1);
  uVar4 = *(uint *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x38) =
       uVar7 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x1c) >> 0x1f | *(uint *)(unaff_r7 + 0x1c) << 1) ^
       (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1);
  uVar9 = ((uVar13 | uVar5 >> 2 | uVar5 * 0x40000000) & (uVar6 >> 2 | uVar6 * 0x40000000) |
          uVar13 & (uVar5 >> 2 | uVar5 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       (uVar9 | uVar1 >> 2 | uVar1 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000);
  uVar3 = *(uint *)(unaff_r7 + 0x14);
  uVar7 = uVar3 >> 0x1f | uVar3 << 1;
  *(uint *)(unaff_r7 + 0x48) =
       uVar7 ^ (uVar4 >> 0x1f | uVar4 << 1) ^
       (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
       (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1);
  uVar14 = ((uVar1 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar5 >> 2 | uVar5 * 0x40000000) |
           uVar1 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
           (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0x8f1bbcdc +
           (uVar6 >> 2 | uVar6 * 0x40000000) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = (*(uint *)(unaff_r7 + 100) | uVar9 & (uVar1 >> 2 | uVar1 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc + (uVar5 >> 2 | uVar5 * 0x40000000) +
          (uVar14 >> 0x1b | uVar14 * 0x20);
  uVar6 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x20) =
       uVar7 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
       (*(uint *)(unaff_r7 + 0x30) >> 0x1f | *(uint *)(unaff_r7 + 0x30) << 1) ^
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1);
  uVar7 = uVar6 >> 0x1f | uVar6 << 1;
  uVar13 = (uVar14 & (uVar9 >> 2 | uVar9 * 0x40000000) |
           (uVar14 | uVar9 >> 2 | uVar9 * 0x40000000) & (uVar1 >> 2 | uVar1 * 0x40000000)) +
           (uVar6 >> 0x1f | uVar6 << 1) + 0x8f1bbcdc + (uVar13 >> 2 | uVar13 * 0x40000000) +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  *(uint *)(unaff_r7 + 0x54) =
       uVar7 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
       (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
       (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1);
  uVar3 = ((uVar5 | uVar14 >> 2 | uVar14 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
          uVar5 & (uVar14 >> 2 | uVar14 * 0x40000000)) +
          (unaff_r9 >> 0x1f | unaff_r9 << 1) + 0x8f1bbcdc + (uVar1 >> 2 | uVar1 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x18) =
       uVar7 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) ^
       (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1);
  uVar4 = ((uVar13 | uVar5 >> 2 | uVar5 * 0x40000000) & (uVar14 >> 2 | uVar14 * 0x40000000) |
          uVar13 & (uVar5 >> 2 | uVar5 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) + 0x8f1bbcdc +
          (uVar9 >> 2 | uVar9 * 0x40000000) + (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar9 = *(uint *)(unaff_r7 + 0x28);
  *(uint *)(unaff_r7 + 0x60) = uVar4;
  uVar7 = uVar9 >> 0x1f | uVar9 << 1;
  uVar6 = uVar7 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x24) >> 0x1f | *(uint *)(unaff_r7 + 0x24) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0x28) = uVar6;
  *(uint *)(unaff_r7 + 0x74) = uVar6;
  uVar7 = uVar7 ^ (unaff_r9 >> 0x1f | unaff_r9 << 1) ^
          (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1);
  uVar1 = *(uint *)(unaff_r7 + 0x60);
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  *(uint *)(unaff_r7 + 100) =
       ((uVar3 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar5 >> 2 | uVar5 * 0x40000000) |
       uVar3 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
       (uVar9 >> 0x1f | uVar9 << 1) + 0x8f1bbcdc + (uVar14 >> 2 | uVar14 * 0x40000000) +
       (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar4 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x34) = uVar7;
  *(uint *)(unaff_r7 + 0x6c) = uVar7;
  uVar7 = uVar4 >> 0x1f | uVar4 << 1;
  uVar6 = uVar7 ^ (*(uint *)(unaff_r7 + 0x50) >> 0x1f | *(uint *)(unaff_r7 + 0x50) << 1) ^
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar9 = ((uVar1 | uVar3 >> 2 | uVar3 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
          uVar1 & (uVar3 >> 2 | uVar3 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc + (uVar5 >> 2 | uVar5 * 0x40000000) +
          (*(uint *)(unaff_r7 + 100) >> 0x1b | *(uint *)(unaff_r7 + 100) << 5);
  uVar4 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x50) = uVar6;
  *(uint *)(unaff_r7 + 0x70) = uVar6;
  uVar7 = uVar7 ^ (uVar4 >> 0x1f | uVar4 << 1) ^
          (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) ^
          *(uint *)(unaff_r7 + 0x34);
  uVar6 = *(uint *)(unaff_r7 + 100);
  uVar13 = ((*(uint *)(unaff_r7 + 100) | uVar1 >> 2 | uVar1 << 0x1e) &
            (uVar3 >> 2 | uVar3 * 0x40000000) | uVar6 & (uVar1 >> 2 | uVar1 << 0x1e)) +
           (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) + 0x8f1bbcdc +
           (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar11 = (uVar9 & (uVar6 >> 2 | uVar6 << 0x1e) |
           (uVar9 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
           (uVar1 >> 2 | uVar1 << 0x1e)) +
           (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc + (uVar3 >> 2 | uVar3 * 0x40000000) +
           (uVar13 >> 0x1b | uVar13 * 0x20);
  *(uint *)(unaff_r7 + 0x78) = uVar7;
  uVar3 = *(uint *)(unaff_r7 + 0x30);
  uVar6 = uVar3 >> 0x1f | uVar3 << 1;
  uVar1 = uVar6 ^ (*(uint *)(unaff_r7 + 0x40) >> 0x1f | *(uint *)(unaff_r7 + 0x40) << 1) ^
          (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^
          *(uint *)(unaff_r7 + 0x50);
  uVar4 = *(uint *)(unaff_r7 + 0x4c);
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  uVar6 = uVar6 ^ (uVar4 >> 0x1f | uVar4 << 1) ^
          (*(uint *)(unaff_r7 + 0x20) >> 0x1f | *(uint *)(unaff_r7 + 0x20) << 1) ^ uVar7;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0x40) = uVar1;
  *(uint *)(unaff_r7 + 0x7c) = uVar1;
  *(uint *)(unaff_r7 + 0x30) = uVar6;
  *(uint *)(unaff_r7 + 0x84) = uVar6;
  uVar5 = ((uVar13 | uVar9 >> 2 | uVar9 * 0x40000000) &
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) |
          uVar13 & (uVar9 >> 2 | uVar9 * 0x40000000)) +
          (uVar3 >> 0x1f | uVar3 << 1) + 0x8f1bbcdc +
          (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
          (uVar11 >> 0x1b | uVar11 * 0x20);
  *(uint *)(unaff_r7 + 100) =
       ((uVar11 | uVar13 >> 2 | uVar13 * 0x40000000) & (uVar9 >> 2 | uVar9 * 0x40000000) |
       uVar11 & (uVar13 >> 2 | uVar13 * 0x40000000)) +
       (*(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1) + 0x8f1bbcdc +
       (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
       (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar6 = *(uint *)(unaff_r7 + 0x3c) >> 0x1f | *(uint *)(unaff_r7 + 0x3c) << 1;
  uVar1 = uVar6 ^ (*(uint *)(unaff_r7 + 0x5c) >> 0x1f | *(uint *)(unaff_r7 + 0x5c) << 1) ^
          (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
          *(uint *)(unaff_r7 + 0x28);
  uVar1 = uVar1 >> 0x1f | uVar1 << 1;
  *(uint *)(unaff_r7 + 0x3c) = uVar1;
  *(uint *)(unaff_r7 + 0x80) = uVar1;
  uVar6 = uVar6 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
          (*(uint *)(unaff_r7 + 0x18) >> 0x1f | *(uint *)(unaff_r7 + 0x18) << 1) ^
          *(uint *)(unaff_r7 + 0x40);
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  *(uint *)(unaff_r7 + 0x1c) = uVar6;
  *(uint *)(unaff_r7 + 0x88) = uVar6;
  uVar6 = *(uint *)(unaff_r7 + 100);
  uVar9 = ((uVar5 | uVar11 >> 2 | uVar11 * 0x40000000) & (uVar13 >> 2 | uVar13 * 0x40000000) |
          uVar5 & (uVar11 >> 2 | uVar11 * 0x40000000)) +
          (uVar4 >> 0x1f | uVar4 << 1) + 0x8f1bbcdc + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar6 >> 0x1b | uVar6 << 5);
  uVar4 = ((uVar6 | uVar5 >> 2 | uVar5 * 0x40000000) & (uVar11 >> 2 | uVar11 * 0x40000000) |
          uVar6 & (uVar5 >> 2 | uVar5 * 0x40000000)) +
          (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) + 0x8f1bbcdc +
          (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar9 >> 0x1b | uVar9 * 0x20);
  *(uint *)(unaff_r7 + 0x60) = uVar9;
  uVar13 = *(uint *)(unaff_r7 + 0x24);
  *(uint *)(unaff_r7 + 0x5c) =
       (*(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1) + 0x8f1bbcdc +
       (uVar5 >> 2 | uVar5 * 0x40000000);
  uVar6 = uVar13 >> 0x1f | uVar13 << 1;
  uVar1 = *(uint *)(unaff_r7 + 0x38) >> 0x1f | *(uint *)(unaff_r7 + 0x38) << 1;
  uVar3 = uVar6 ^ (*(uint *)(unaff_r7 + 0x4c) >> 0x1f | *(uint *)(unaff_r7 + 0x4c) << 1) ^
          *(uint *)(unaff_r7 + 0x34) ^ *(uint *)(unaff_r7 + 0x3c);
  uVar10 = *(uint *)(unaff_r7 + 0x48);
  uVar12 = uVar1 ^ (*(uint *)(unaff_r7 + 0x58) >> 0x1f | *(uint *)(unaff_r7 + 0x58) << 1) ^
           *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x30);
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x28) + 0xca62c1d6;
  uVar3 = uVar3 >> 0x1f | uVar3 << 1;
  uVar15 = uVar6 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ *(uint *)(unaff_r7 + 0x28) ^
           *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x8c) = uVar3;
  uVar16 = uVar1 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^ uVar7 ^
           uVar3;
  uVar14 = *(uint *)(unaff_r7 + 0x60);
  uVar1 = *(uint *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x38) = uVar3 + 0xca62c1d6;
  uVar3 = *(uint *)(unaff_r7 + 0x60);
  uVar11 = ((uVar9 | *(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) &
            (uVar5 >> 2 | uVar5 * 0x40000000) | uVar14 & (uVar1 >> 2 | uVar1 << 0x1e)) +
           (uVar13 >> 0x1f | uVar13 << 1) + 0x8f1bbcdc + (uVar11 >> 2 | uVar11 * 0x40000000) +
           (uVar4 >> 0x1b | uVar4 * 0x20);
  iVar2 = *(int *)(unaff_r7 + 0x5c);
  uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
  *(uint *)(unaff_r7 + 0x5c) = uVar6;
  uVar1 = ((uVar4 | uVar14 >> 2 | uVar14 << 0x1e) & (uVar1 >> 2 | uVar1 << 0x1e) |
          uVar4 & (uVar3 >> 2 | uVar3 << 0x1e)) + iVar2 + (uVar11 >> 0x1b | uVar11 * 0x20);
  uVar10 = (uVar6 ^ (uVar3 >> 2 | uVar3 << 0x1e) ^ uVar11) +
           (uVar10 >> 0x1f | uVar10 << 1) + 0xca62c1d6 +
           (*(uint *)(unaff_r7 + 100) >> 2 | *(uint *)(unaff_r7 + 100) << 0x1e) +
           (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar6 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar5 = *(uint *)(unaff_r7 + 0x20);
  *(uint *)(unaff_r7 + 0x60) =
       (*(uint *)(unaff_r7 + 0x5c) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar1) +
       (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) + 0xca62c1d6 +
       (*(uint *)(unaff_r7 + 0x60) >> 2 | *(uint *)(unaff_r7 + 0x60) << 0x1e) +
       (uVar10 >> 0x1b | uVar10 * 0x20);
  uVar9 = (uVar6 ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^ uVar10) +
          (uVar5 >> 0x1f | uVar5 << 1) + 0xca62c1d6 + *(int *)(unaff_r7 + 0x5c) +
          (*(uint *)(unaff_r7 + 0x60) >> 0x1b | *(uint *)(unaff_r7 + 0x60) << 5);
  uVar1 = uVar12 >> 0x1f | uVar12 << 1;
  uVar3 = uVar15 >> 0x1f | uVar15 << 1;
  uVar4 = uVar16 >> 0x1f | uVar16 << 1;
  *(uint *)(unaff_r7 + 0x5c) = uVar9;
  *(uint *)(unaff_r7 + 0x90) = uVar1;
  *(uint *)(unaff_r7 + 0x94) = uVar3;
  *(uint *)(unaff_r7 + 0x98) = uVar4;
  *(uint *)(unaff_r7 + 0x4c) = uVar7 + 0xca62c1d6 + (uVar9 >> 2 | uVar9 * 0x40000000);
  uVar7 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = *(uint *)(unaff_r7 + 0x40);
  uVar9 = uVar7 ^ (*(uint *)(unaff_r7 + 0x48) >> 0x1f | *(uint *)(unaff_r7 + 0x48) << 1) ^ uVar5 ^
          uVar1;
  uVar13 = *(uint *)(unaff_r7 + 0x34);
  *(uint *)(unaff_r7 + 0x40) = uVar1 + 0xca62c1d6;
  uVar14 = *(uint *)(unaff_r7 + 0x60);
  uVar1 = uVar14 >> 2 | uVar14 << 0x1e;
  *(uint *)(unaff_r7 + 100) = uVar9 >> 0x1f | uVar9 << 1;
  iVar2 = *(int *)(unaff_r7 + 0x58);
  *(uint *)(unaff_r7 + 0x48) = uVar5 + 0xca62c1d6;
  uVar7 = uVar7 ^ uVar13 ^ *(uint *)(unaff_r7 + 0x30) ^ uVar4;
  *(uint *)(unaff_r7 + 0x58) = uVar4 + 0xca62c1d6;
  *(uint *)(unaff_r7 + 0x60) = *(uint *)(unaff_r7 + 0x30) + 0xca62c1d6;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar9 = *(uint *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 100);
  *(uint *)(unaff_r7 + 0x34) = uVar7 + 0xca62c1d6;
  uVar4 = uVar9 >> 0x1f | uVar9 << 1;
  *(uint *)(unaff_r7 + 0xa4) = uVar7;
  uVar12 = uVar4 ^ (*(uint *)(unaff_r7 + 0x54) >> 0x1f | *(uint *)(unaff_r7 + 0x54) << 1) ^
           *(uint *)(unaff_r7 + 0x3c) ^ uVar3;
  uVar5 = *(uint *)(unaff_r7 + 0x5c);
  *(uint *)(unaff_r7 + 0x5c) = uVar3 + 0xca62c1d6;
  uVar3 = (uVar6 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar14) +
          (uVar9 >> 0x1f | uVar9 << 1) + 0xca62c1d6 + (uVar11 >> 2 | uVar11 * 0x40000000) +
          (uVar5 >> 0x1b | uVar5 << 5);
  uVar9 = (uVar1 ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^ uVar5) + uVar13 + 0xca62c1d6 + uVar6 +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar7 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar3 = (uVar1 ^ (uVar5 >> 2 | uVar5 << 0x1e) ^ uVar3) +
          *(uint *)(unaff_r7 + 0x50) + 0xca62c1d6 + (uVar10 >> 2 | uVar10 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar5 = (uVar7 ^ (uVar5 >> 2 | uVar5 << 0x1e) ^ uVar9) + iVar2 + uVar1 +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar1 = (uVar7 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar3) + *(int *)(unaff_r7 + 0x4c) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar3 = (uVar6 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar5) + *(int *)(unaff_r7 + 0x48) + uVar7 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar7 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x3c) + 0xca62c1d6 + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar9 = (uVar7 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar3) + *(int *)(unaff_r7 + 0x60) + uVar6 +
          (uVar1 >> 0x1b | uVar1 * 0x20);
  uVar6 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar5 = (uVar7 ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^ uVar1) +
          *(uint *)(unaff_r7 + 0x1c) + 0xca62c1d6 + (uVar5 >> 2 | uVar5 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar13 = (uVar6 ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^ uVar9) + *(int *)(unaff_r7 + 0x38) + uVar7 +
           (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar7 = uVar12 >> 0x1f | uVar12 << 1;
  uVar1 = uVar5 >> 2 | uVar5 * 0x40000000;
  *(uint *)(unaff_r7 + 0xa0) = uVar7;
  uVar3 = (uVar6 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar5) +
          *(int *)(unaff_r7 + 0x40) + (uVar3 >> 2 | uVar3 * 0x40000000) +
          (uVar13 >> 0x1b | uVar13 * 0x20);
  uVar5 = (uVar1 ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar13) + *(int *)(unaff_r7 + 0x5c) + uVar6 +
          (uVar3 >> 0x1b | uVar3 * 0x20);
  uVar14 = uVar4 ^ *(uint *)(unaff_r7 + 0x50) ^ *(uint *)(unaff_r7 + 0x1c) ^
           *(uint *)(unaff_r7 + 100);
  iVar2 = *(int *)(unaff_r7 + 0x34);
  uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
  uVar4 = (uVar1 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar3) +
          *(int *)(unaff_r7 + 0x58) + (uVar9 >> 2 | uVar9 * 0x40000000) +
          (uVar5 >> 0x1b | uVar5 * 0x20);
  uVar3 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar9 = (uVar6 ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^ uVar5) +
          *(uint *)(unaff_r7 + 100) + 0xca62c1d6 + uVar1 + (uVar4 >> 0x1b | uVar4 * 0x20);
  *(uint *)(*(int *)(unaff_r7 + 8) + 0x18) = *(int *)(unaff_r7 + 0xc) + uVar3;
  uVar1 = uVar14 >> 0x1f | uVar14 << 1;
  *(uint *)(unaff_r7 + 0xa8) = uVar1;
  uVar4 = (uVar6 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar4) +
          uVar7 + 0xca62c1d6 + (uVar13 >> 2 | uVar13 * 0x40000000) + (uVar9 >> 0x1b | uVar9 * 0x20);
  uVar7 = uVar9 >> 2 | uVar9 * 0x40000000;
  *(uint *)(unaff_r7 + 0xbc) = uVar3;
  uVar9 = (uVar3 ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^ uVar9) + iVar2 + uVar6 +
          (uVar4 >> 0x1b | uVar4 * 0x20);
  uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
  iVar2 = *(int *)(unaff_r7 + 8);
  iVar8 = (uVar3 ^ uVar7 ^ uVar4) + uVar1 + 0xca62c1d6 + (uVar5 >> 2 | uVar5 * 0x40000000) +
          (uVar9 >> 0x1b | uVar9 * 0x20);
  *(int *)(unaff_r7 + 0xac) = iVar8;
  *(int *)(iVar2 + 8) = *(int *)(unaff_r7 + 4) + iVar8;
  *(uint *)(unaff_r7 + 0x68) = uVar14;
  *(uint *)(iVar2 + 0xc) = *(int *)(unaff_r7 + 0x2c) + uVar9;
  *(uint *)(unaff_r7 + 0xb0) = uVar9;
  iVar8 = *(int *)(unaff_r7 + 0x10);
  *(uint *)(iVar2 + 0x10) = *(int *)(unaff_r7 + 0x44) + uVar6;
  *(uint *)(iVar2 + 0x14) = iVar8 + uVar7;
  *(uint *)(unaff_r7 + 0xb4) = uVar6;
  *(uint *)(unaff_r7 + 0xb8) = uVar7;
  FUN_0c1996f0();
  return 0;
}


