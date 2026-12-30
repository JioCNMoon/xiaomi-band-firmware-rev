// FUN_0c19f228 @ 0xc19f228  (thumb)

undefined4 FUN_0c19f228(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar15;
  int unaff_r10;
  uint in_r12;
  uint in_lr;
  uint uVar16;
  
  while( true ) {
    uVar4 = *(uint *)(unaff_r7 + 0x28);
    iVar1 = ((in_r12 >> 0xb | in_r12 << 0x15) ^ (in_r12 >> 6 | in_r12 << 0x1a) ^
            (in_r12 >> 0x19 | in_r12 << 7)) + (param_2 & in_r12 ^ unaff_r9) + param_3 + unaff_r4;
    iVar7 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar8 = *(uint *)(unaff_r7 + 0x38);
    uVar16 = in_lr + iVar1;
    uVar9 = ((unaff_r6 >> 0xd | unaff_r6 << 0x13) ^ (unaff_r6 >> 2 | unaff_r6 << 0x1e) ^
            (unaff_r6 >> 0x16 | unaff_r6 << 10)) +
            ((*(uint *)(unaff_r7 + 0x50) | unaff_r6) & unaff_r8 |
            *(uint *)(unaff_r7 + 0x50) & unaff_r6) + iVar1;
    iVar5 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + unaff_r10
            + ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar5;
    *(uint *)(unaff_r7 + 0x4c) = uVar9;
    *(int *)(unaff_r7 + 0x30) = iVar5;
    uVar10 = *(uint *)(unaff_r7 + 0x24);
    iVar11 = *(int *)(unaff_r7 + 0x44);
    iVar1 = ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80)) +
            ((param_1 ^ in_r12) & uVar16 ^ param_1) + iVar1 + unaff_r9 + iVar5;
    uVar2 = unaff_r8 + iVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar6 = *(uint *)(unaff_r7 + 0x34);
    uVar8 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) +
            ((unaff_r6 | uVar9) & *(uint *)(unaff_r7 + 0x50) | unaff_r6 & *(uint *)(unaff_r7 + 0x4c)
            ) + iVar1;
    iVar1 = ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10) +
            ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            iVar7 + uVar4;
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar1;
    iVar1 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80)) +
            param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar1 +
            ((in_r12 ^ uVar16) & uVar2 ^ in_r12);
    uVar6 = *(int *)(unaff_r7 + 0x50) + iVar1;
    uVar12 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
         (uVar8 >> 0x16 | uVar8 * 0x400);
    iVar5 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar8) & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & uVar8) +
         iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    uVar13 = *(uint *)(unaff_r7 + 0x4c);
    uVar9 = ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3) +
            uVar10 + iVar11 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar9;
    iVar1 = ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
            (uVar6 >> 0x19 | uVar6 * 0x80)) +
            in_r12 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar9 +
            ((uVar16 ^ uVar2) & uVar6 ^ uVar16);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar1;
    uVar14 = *(uint *)(unaff_r7 + 0x2c);
    uVar10 = *(uint *)(unaff_r7 + 0x3c);
    uVar13 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
             (uVar4 >> 0x16 | uVar4 << 10)) + ((uVar8 | uVar4) & uVar13 | uVar8 & uVar4) + iVar1;
    iVar1 = uVar12 + iVar5 +
            ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3) +
            ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar1;
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar4 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar4;
    uVar10 = *(uint *)(unaff_r7 + 0x58);
    iVar1 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) +
            ((uVar2 ^ uVar6) & *(uint *)(unaff_r7 + 0x58) ^ uVar2) + uVar16 + iVar5 + iVar1;
    in_lr = ((uVar13 >> 0xd | uVar13 * 0x80000) ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^
            (uVar13 >> 0x16 | uVar13 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar13) & uVar8 | *(uint *)(unaff_r7 + 0x50) & uVar13) +
            iVar1;
    uVar10 = *(int *)(unaff_r7 + 0x4c) + iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x5c);
    iVar7 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + uVar14 +
            *(int *)(unaff_r7 + 0x40) +
            ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10);
    *(int *)(iVar1 + 100) = iVar7;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + 0x20;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar5 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80)) +
            ((uVar6 ^ *(uint *)(unaff_r7 + 0x58)) & uVar10 ^ uVar6) + uVar2 + iVar1 + iVar7;
    unaff_r9 = uVar8 + iVar5;
    iVar1 = ((in_lr >> 0xd | in_lr * 0x80000) ^ (in_lr >> 2 | in_lr * 0x40000000) ^
            (in_lr >> 0x16 | in_lr * 0x400)) +
            ((uVar13 | in_lr) & *(uint *)(unaff_r7 + 0x50) | uVar13 & in_lr);
    unaff_r8 = iVar5 + iVar1;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar7;
    iVar1 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar9;
    uVar8 = *(uint *)(unaff_r7 + 0x14);
    uVar4 = *(uint *)(unaff_r7 + 0x44);
    iVar7 = *(int *)(unaff_r7 + 0x38);
    iVar5 = *(int *)(unaff_r7 + 0x18) +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) + iVar1;
    *(int *)(unaff_r7 + 0x14) = iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar5;
    iVar11 = *(int *)(unaff_r7 + 0x54);
    iVar1 = *(int *)(iVar11 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar5;
    iVar5 = ((unaff_r9 >> 0xb | unaff_r9 * 0x200000) ^ (unaff_r9 >> 6 | unaff_r9 * 0x4000000) ^
            (unaff_r9 >> 0x19 | unaff_r9 * 0x80)) + ((uVar4 ^ uVar10) & unaff_r9 ^ uVar4) + iVar1 +
            iVar5 + uVar6;
    iVar1 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((unaff_r8 >> 0xd | unaff_r8 * 0x80000) ^ (unaff_r8 >> 2 | unaff_r8 * 0x40000000) ^
         (unaff_r8 >> 0x16 | unaff_r8 * 0x400)) + ((unaff_r8 | in_lr) & uVar13 | unaff_r8 & in_lr) +
         iVar5;
    uVar4 = *(uint *)(unaff_r7 + 0x48);
    param_1 = iVar1 + iVar5;
    uVar2 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = uVar8 + iVar7 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar1;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar1 = ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80)) +
            ((unaff_r9 ^ uVar10) & param_1 ^ uVar10) +
            *(int *)(iVar11 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar1;
    uVar8 = *(uint *)(unaff_r7 + 0x1c);
    unaff_r6 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
               (uVar4 >> 0x16 | uVar4 << 10)) + ((unaff_r8 | uVar4) & in_lr | unaff_r8 & uVar4) +
               iVar1;
    in_r12 = uVar13 + iVar1;
    unaff_r10 = *(int *)(unaff_r7 + 0x4c) + uVar8;
    uVar4 = *(uint *)(unaff_r7 + 0x40);
    unaff_r4 = ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) +
               uVar2 + iVar15 +
               ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar15;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = unaff_r4;
    *(int *)(unaff_r7 + 0x34) = unaff_r4;
    param_2 = unaff_r9 ^ param_1;
    param_3 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar10;
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar9;
  iVar11 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar5;
  *(int *)(unaff_r7 + 100) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar7;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + unaff_r8;
  iVar1 = *(int *)(iVar11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar11 + 0xc) = iVar1 + in_lr;
  iVar1 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar13;
  iVar5 = *(int *)(iVar11 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = unaff_r9;
  *(uint *)(unaff_r7 + 0x17c) = uVar10;
  *(int *)(iVar11 + 0x14) = iVar5 + iVar1;
  iVar7 = *(int *)(unaff_r7 + 0x5c);
  iVar15 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + iVar7;
  iVar5 = *(int *)(iVar11 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar13;
  *(uint *)(unaff_r7 + 0x16c) = in_lr;
  iVar1 = *(int *)(iVar11 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = uVar6;
  *(int *)(unaff_r7 + 0x180) = iVar15;
  *(int *)(unaff_r7 + 0x178) = iVar7;
  *(uint *)(unaff_r7 + 0x168) = unaff_r8;
  *(uint *)(iVar11 + 0x1c) = iVar5 + uVar10;
  *(int *)(iVar11 + 0x20) = iVar1 + iVar15;
  *(uint *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + uVar6;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


