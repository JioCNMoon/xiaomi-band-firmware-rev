// FUN_0c19f2e0 @ 0xc19f2e0  (thumb)

undefined4 FUN_0c19f2e0(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r6;
  uint uVar11;
  int iVar12;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  
  while( true ) {
    iVar7 = *(int *)(unaff_r7 + 0x44);
    uVar2 = unaff_r8 + unaff_r9 + param_3;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar4 = *(uint *)(unaff_r7 + 0x34);
    uVar1 = param_2 + (unaff_r11 | unaff_r6 & *(uint *)(unaff_r7 + 0x4c)) + unaff_r9 + param_3;
    iVar13 = ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
             unaff_r4 + unaff_r10;
    *(int *)(unaff_r7 + 0x3c) = iVar13;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar13;
    iVar14 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
             (uVar2 >> 0x19 | uVar2 * 0x80)) +
             param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar13 +
             ((in_r12 ^ in_lr) & uVar2 ^ in_r12);
    uVar5 = *(int *)(unaff_r7 + 0x50) + iVar14;
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
         (uVar1 >> 0x16 | uVar1 * 0x400);
    iVar13 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar1) & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & uVar1) +
         iVar14;
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    uVar9 = *(uint *)(unaff_r7 + 0x4c);
    uVar6 = ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) +
            param_4 + iVar7 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar6;
    iVar7 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            in_r12 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar6 +
            ((in_lr ^ uVar2) & uVar5 ^ in_lr);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar7;
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    uVar10 = *(uint *)(unaff_r7 + 0x3c);
    uVar9 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
            (uVar4 >> 0x16 | uVar4 << 10)) + ((uVar1 | uVar4) & uVar9 | uVar1 & uVar4) + iVar7;
    iVar7 = uVar8 + iVar13 +
            ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3) +
            ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar7;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar7;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar4 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar4;
    uVar8 = *(uint *)(unaff_r7 + 0x58);
    iVar7 = ((uVar8 >> 0xb | uVar8 << 0x15) ^ (uVar8 >> 6 | uVar8 << 0x1a) ^
            (uVar8 >> 0x19 | uVar8 << 7)) +
            ((uVar2 ^ uVar5) & *(uint *)(unaff_r7 + 0x58) ^ uVar2) + in_lr + iVar13 + iVar7;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) +
             ((*(uint *)(unaff_r7 + 0x50) | uVar9) & uVar1 | *(uint *)(unaff_r7 + 0x50) & uVar9) +
             iVar7;
    uVar8 = *(int *)(unaff_r7 + 0x4c) + iVar7;
    iVar7 = *(int *)(unaff_r7 + 0x5c);
    iVar14 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + uVar11 +
             *(int *)(unaff_r7 + 0x40) +
             ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10);
    *(int *)(iVar7 + 100) = iVar14;
    *(int *)(unaff_r7 + 0x5c) = iVar7 + 0x20;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar13 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
             (uVar8 >> 0x19 | uVar8 * 0x80)) +
             ((uVar5 ^ *(uint *)(unaff_r7 + 0x58)) & uVar8 ^ uVar5) + uVar2 + iVar7 + iVar14;
    uVar1 = uVar1 + iVar13;
    iVar7 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
            (uVar10 >> 0x16 | uVar10 * 0x400)) +
            ((uVar9 | uVar10) & *(uint *)(unaff_r7 + 0x50) | uVar9 & uVar10);
    unaff_r8 = iVar13 + iVar7;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar14;
    iVar7 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar6;
    uVar2 = *(uint *)(unaff_r7 + 0x14);
    uVar4 = *(uint *)(unaff_r7 + 0x44);
    iVar14 = *(int *)(unaff_r7 + 0x38);
    iVar13 = *(int *)(unaff_r7 + 0x18) +
             ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
             ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3) + iVar7;
    *(int *)(unaff_r7 + 0x14) = iVar7;
    uVar4 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar13;
    iVar12 = *(int *)(unaff_r7 + 0x54);
    iVar7 = *(int *)(iVar12 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar13;
    iVar13 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
             (uVar1 >> 0x19 | uVar1 * 0x80)) + ((uVar4 ^ uVar8) & uVar1 ^ uVar4) + iVar7 + iVar13 +
             uVar5;
    iVar7 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((unaff_r8 >> 0xd | unaff_r8 * 0x80000) ^ (unaff_r8 >> 2 | unaff_r8 * 0x40000000) ^
         (unaff_r8 >> 0x16 | unaff_r8 * 0x400)) + ((unaff_r8 | uVar10) & uVar9 | unaff_r8 & uVar10)
         + iVar13;
    uVar4 = *(uint *)(unaff_r7 + 0x48);
    param_1 = iVar7 + iVar13;
    uVar5 = *(uint *)(unaff_r7 + 0x20);
    iVar7 = uVar2 + iVar14 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar7;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar7;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar7 = ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80)) +
            ((uVar1 ^ uVar8) & param_1 ^ uVar8) +
            *(int *)(iVar12 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar7;
    uVar2 = *(uint *)(unaff_r7 + 0x1c);
    iVar13 = *(int *)(unaff_r7 + 0x4c);
    unaff_r6 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
               (uVar4 >> 0x16 | uVar4 << 10)) + ((unaff_r8 | uVar4) & uVar10 | unaff_r8 & uVar4) +
               iVar7;
    in_r12 = uVar9 + iVar7;
    uVar4 = *(uint *)(unaff_r7 + 0x40);
    iVar7 = ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3) +
            uVar5 + iVar15 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar15;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar7;
    *(int *)(unaff_r7 + 0x34) = iVar7;
    uVar4 = *(uint *)(unaff_r7 + 0x28);
    iVar7 = ((in_r12 >> 0xb | in_r12 * 0x200000) ^ (in_r12 >> 6 | in_r12 * 0x4000000) ^
            (in_r12 >> 0x19 | in_r12 * 0x80)) +
            ((uVar1 ^ param_1) & in_r12 ^ uVar1) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar8 + iVar7;
    unaff_r10 = *(int *)(unaff_r7 + 0x3c) + uVar4;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar5 = *(uint *)(unaff_r7 + 0x38);
    in_lr = uVar10 + iVar7;
    uVar6 = ((unaff_r6 >> 0xd | unaff_r6 * 0x80000) ^ (unaff_r6 >> 2 | unaff_r6 * 0x40000000) ^
            (unaff_r6 >> 0x16 | unaff_r6 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | unaff_r6) & unaff_r8 |
            *(uint *)(unaff_r7 + 0x50) & unaff_r6) + iVar7;
    iVar13 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
             iVar13 + uVar2 +
             ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10);
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar13;
    param_3 = ((param_1 ^ in_r12) & in_lr ^ param_1) + iVar7 + uVar1 + iVar13;
    *(uint *)(unaff_r7 + 0x4c) = uVar6;
    *(int *)(unaff_r7 + 0x30) = iVar13;
    param_2 = (uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
              (uVar6 >> 0x16 | uVar6 * 0x400);
    param_4 = *(uint *)(unaff_r7 + 0x24);
    unaff_r11 = (unaff_r6 | uVar6) & *(uint *)(unaff_r7 + 0x50);
    unaff_r9 = (in_lr >> 0xb | in_lr * 0x200000) ^ (in_lr >> 6 | in_lr * 0x4000000) ^
               (in_lr >> 0x19 | in_lr * 0x80);
    unaff_r4 = (param_4 >> 0x12 | param_4 << 0xe) ^ (param_4 >> 7 | param_4 << 0x19) ^ param_4 >> 3;
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar6;
  iVar12 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar13;
  *(int *)(unaff_r7 + 100) = iVar7;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar14;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar12 + 8) = *(int *)(iVar12 + 8) + unaff_r8;
  iVar7 = *(int *)(iVar12 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar12 + 0xc) = iVar7 + uVar10;
  iVar7 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar9;
  iVar13 = *(int *)(iVar12 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = uVar1;
  *(uint *)(unaff_r7 + 0x17c) = uVar8;
  *(int *)(iVar12 + 0x14) = iVar13 + iVar7;
  iVar14 = *(int *)(unaff_r7 + 0x5c);
  iVar15 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar12 + 0x18) = *(int *)(iVar12 + 0x18) + iVar14;
  iVar13 = *(int *)(iVar12 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar9;
  *(uint *)(unaff_r7 + 0x16c) = uVar10;
  iVar7 = *(int *)(iVar12 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = uVar5;
  *(int *)(unaff_r7 + 0x180) = iVar15;
  *(int *)(unaff_r7 + 0x178) = iVar14;
  *(uint *)(unaff_r7 + 0x168) = unaff_r8;
  *(uint *)(iVar12 + 0x1c) = iVar13 + uVar8;
  *(int *)(iVar12 + 0x20) = iVar7 + iVar15;
  *(uint *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + uVar5;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


