// FUN_0c19f1c2 @ 0xc19f1c2  (thumb)

undefined4 FUN_0c19f1c2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_r6;
  uint uVar14;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar15;
  uint unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint uVar16;
  uint in_lr;
  uint uVar17;
  
  while( true ) {
    iVar1 = (param_3 ^ (param_1 >> 6 | param_1 << 0x1a) ^ (param_1 >> 0x19 | param_1 << 7)) +
            unaff_r6;
    uVar4 = *(uint *)(unaff_r7 + 0x1c);
    iVar6 = *(int *)(unaff_r7 + 0x4c);
    uVar14 = ((param_4 >> 0xd | param_4 << 0x13) ^ (param_4 >> 2 | param_4 << 0x1e) ^
             (param_4 >> 0x16 | param_4 << 10)) + ((unaff_r8 | param_4) & in_lr | unaff_r10) + iVar1
    ;
    uVar16 = in_r12 + iVar1;
    uVar7 = *(uint *)(unaff_r7 + 0x40);
    iVar1 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
            param_2 + unaff_r11 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    *(int *)(unaff_r7 + 0x1c) = unaff_r11;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar1;
    *(int *)(unaff_r7 + 0x34) = iVar1;
    uVar5 = *(uint *)(unaff_r7 + 0x28);
    iVar1 = ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80)) +
            ((unaff_r9 ^ param_1) & uVar16 ^ unaff_r9) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + unaff_r5 + iVar1;
    iVar8 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar7 = *(uint *)(unaff_r7 + 0x38);
    uVar17 = in_lr + iVar1;
    uVar9 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
            (uVar14 >> 0x16 | uVar14 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar14) & unaff_r8 | *(uint *)(unaff_r7 + 0x50) & uVar14)
            + iVar1;
    iVar6 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            iVar6 + uVar4 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar6;
    *(uint *)(unaff_r7 + 0x4c) = uVar9;
    *(int *)(unaff_r7 + 0x30) = iVar6;
    uVar10 = *(uint *)(unaff_r7 + 0x24);
    iVar11 = *(int *)(unaff_r7 + 0x44);
    iVar1 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
            (uVar17 >> 0x19 | uVar17 * 0x80)) +
            ((param_1 ^ uVar16) & uVar17 ^ param_1) + iVar1 + unaff_r9 + iVar6;
    uVar2 = unaff_r8 + iVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar4 = *(uint *)(unaff_r7 + 0x34);
    uVar7 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) +
            ((uVar14 | uVar9) & *(uint *)(unaff_r7 + 0x50) | uVar14 & *(uint *)(unaff_r7 + 0x4c)) +
            iVar1;
    iVar1 = ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            iVar8 + uVar5;
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar1;
    iVar1 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80)) +
            param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar1 +
            ((uVar16 ^ uVar17) & uVar2 ^ uVar16);
    uVar5 = *(int *)(unaff_r7 + 0x50) + iVar1;
    uVar12 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
         (uVar7 >> 0x16 | uVar7 * 0x400);
    iVar6 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar7) & uVar14 | *(uint *)(unaff_r7 + 0x4c) & uVar7) +
         iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    uVar13 = *(uint *)(unaff_r7 + 0x4c);
    uVar9 = ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3) +
            uVar10 + iVar11 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar9;
    iVar1 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            uVar16 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar9 +
            ((uVar17 ^ uVar2) & uVar5 ^ uVar17);
    *(uint *)(unaff_r7 + 0x58) = uVar14 + iVar1;
    uVar14 = *(uint *)(unaff_r7 + 0x2c);
    uVar10 = *(uint *)(unaff_r7 + 0x3c);
    in_r12 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
             (uVar4 >> 0x16 | uVar4 << 10)) + ((uVar7 | uVar4) & uVar13 | uVar7 & uVar4) + iVar1;
    iVar1 = uVar12 + iVar6 +
            ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3) +
            ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar1;
    iVar6 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar4 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar4;
    uVar10 = *(uint *)(unaff_r7 + 0x58);
    iVar1 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) +
            ((uVar2 ^ uVar5) & *(uint *)(unaff_r7 + 0x58) ^ uVar2) + uVar17 + iVar6 + iVar1;
    in_lr = ((in_r12 >> 0xd | in_r12 * 0x80000) ^ (in_r12 >> 2 | in_r12 * 0x40000000) ^
            (in_r12 >> 0x16 | in_r12 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | in_r12) & uVar7 | *(uint *)(unaff_r7 + 0x50) & in_r12) +
            iVar1;
    unaff_r5 = *(int *)(unaff_r7 + 0x4c) + iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x5c);
    iVar8 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + uVar14 +
            *(int *)(unaff_r7 + 0x40) +
            ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10);
    *(int *)(iVar1 + 100) = iVar8;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + 0x20;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar6 = ((unaff_r5 >> 0xb | unaff_r5 * 0x200000) ^ (unaff_r5 >> 6 | unaff_r5 * 0x4000000) ^
            (unaff_r5 >> 0x19 | unaff_r5 * 0x80)) +
            ((uVar5 ^ *(uint *)(unaff_r7 + 0x58)) & unaff_r5 ^ uVar5) + uVar2 + iVar1 + iVar8;
    unaff_r9 = uVar7 + iVar6;
    iVar1 = ((in_lr >> 0xd | in_lr * 0x80000) ^ (in_lr >> 2 | in_lr * 0x40000000) ^
            (in_lr >> 0x16 | in_lr * 0x400)) +
            ((in_r12 | in_lr) & *(uint *)(unaff_r7 + 0x50) | in_r12 & in_lr);
    unaff_r8 = iVar6 + iVar1;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar8;
    iVar1 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    unaff_r11 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar9;
    uVar7 = *(uint *)(unaff_r7 + 0x14);
    uVar4 = *(uint *)(unaff_r7 + 0x44);
    iVar8 = *(int *)(unaff_r7 + 0x38);
    iVar6 = *(int *)(unaff_r7 + 0x18) +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) + iVar1;
    *(int *)(unaff_r7 + 0x14) = iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar6;
    iVar11 = *(int *)(unaff_r7 + 0x54);
    iVar1 = *(int *)(iVar11 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar6;
    iVar6 = ((unaff_r9 >> 0xb | unaff_r9 * 0x200000) ^ (unaff_r9 >> 6 | unaff_r9 * 0x4000000) ^
            (unaff_r9 >> 0x19 | unaff_r9 * 0x80)) + ((uVar4 ^ unaff_r5) & unaff_r9 ^ uVar4) + iVar1
            + iVar6 + uVar5;
    iVar1 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((unaff_r8 >> 0xd | unaff_r8 * 0x80000) ^ (unaff_r8 >> 2 | unaff_r8 * 0x40000000) ^
         (unaff_r8 >> 0x16 | unaff_r8 * 0x400)) + ((unaff_r8 | in_lr) & in_r12 | unaff_r8 & in_lr) +
         iVar6;
    uVar4 = *(uint *)(unaff_r7 + 0x48);
    param_1 = iVar1 + iVar6;
    param_2 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = uVar7 + iVar8 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10) +
            ((param_2 >> 0x12 | param_2 << 0xe) ^ (param_2 >> 7 | param_2 << 0x19) ^ param_2 >> 3);
    param_4 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar1;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    unaff_r10 = unaff_r8 & param_4;
    unaff_r6 = ((unaff_r9 ^ unaff_r5) & param_1 ^ unaff_r5) +
               *(int *)(iVar11 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar1;
    param_3 = param_1 >> 0xb | param_1 * 0x200000;
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar9;
  iVar11 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar6;
  *(int *)(unaff_r7 + 100) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar8;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + unaff_r8;
  iVar1 = *(int *)(iVar11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar11 + 0xc) = iVar1 + in_lr;
  iVar1 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + in_r12;
  iVar6 = *(int *)(iVar11 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = unaff_r9;
  *(uint *)(unaff_r7 + 0x17c) = unaff_r5;
  *(int *)(iVar11 + 0x14) = iVar6 + iVar1;
  iVar8 = *(int *)(unaff_r7 + 0x5c);
  iVar15 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + iVar8;
  iVar6 = *(int *)(iVar11 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = in_r12;
  *(uint *)(unaff_r7 + 0x16c) = in_lr;
  iVar1 = *(int *)(iVar11 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = uVar5;
  *(int *)(unaff_r7 + 0x180) = iVar15;
  *(int *)(unaff_r7 + 0x178) = iVar8;
  *(uint *)(unaff_r7 + 0x168) = unaff_r8;
  *(uint *)(iVar11 + 0x1c) = iVar6 + unaff_r5;
  *(int *)(iVar11 + 0x20) = iVar1 + iVar15;
  *(uint *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + uVar5;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


