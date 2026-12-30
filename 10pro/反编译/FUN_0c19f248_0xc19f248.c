// FUN_0c19f248 @ 0xc19f248  (thumb)

undefined4 FUN_0c19f248(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint unaff_r6;
  uint uVar14;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar15;
  int unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  uint uVar16;
  
  while( true ) {
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar7 = *(uint *)(unaff_r7 + 0x38);
    uVar16 = in_lr + param_3 + param_2;
    uVar8 = ((unaff_r6 >> 0xd | unaff_r6 << 0x13) ^ (unaff_r6 >> 2 | unaff_r6 << 0x1e) ^
            (unaff_r6 >> 0x16 | unaff_r6 << 10)) +
            (unaff_r11 & unaff_r8 | *(uint *)(unaff_r7 + 0x50) & unaff_r6) + param_3 + param_2;
    iVar4 = ((param_4 >> 0x12 | param_4 << 0xe) ^ (param_4 >> 7 | param_4 << 0x19) ^ param_4 >> 3) +
            unaff_r10 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar4;
    *(uint *)(unaff_r7 + 0x4c) = uVar8;
    *(int *)(unaff_r7 + 0x30) = iVar4;
    uVar9 = *(uint *)(unaff_r7 + 0x24);
    iVar10 = *(int *)(unaff_r7 + 0x44);
    iVar1 = ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80)) +
            ((param_1 ^ in_r12) & uVar16 ^ param_1) + iVar1 + unaff_r9 + iVar4;
    uVar2 = unaff_r8 + iVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar7 = *(uint *)(unaff_r7 + 0x34);
    uVar8 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) +
            ((unaff_r6 | uVar8) & *(uint *)(unaff_r7 + 0x50) | unaff_r6 & *(uint *)(unaff_r7 + 0x4c)
            ) + iVar1;
    iVar1 = ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
            iVar6 + param_4;
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar1;
    iVar1 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80)) +
            param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar1 +
            ((in_r12 ^ uVar16) & uVar2 ^ in_r12);
    uVar5 = *(int *)(unaff_r7 + 0x50) + iVar1;
    uVar11 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
         (uVar8 >> 0x16 | uVar8 * 0x400);
    iVar4 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar8) & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & uVar8) +
         iVar1;
    uVar7 = *(uint *)(unaff_r7 + 0x30);
    uVar12 = *(uint *)(unaff_r7 + 0x4c);
    uVar9 = ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3) +
            uVar9 + iVar10 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    uVar7 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar9;
    iVar1 = ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80)) +
            in_r12 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar9 +
            ((uVar16 ^ uVar2) & uVar5 ^ uVar16);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar1;
    uVar14 = *(uint *)(unaff_r7 + 0x2c);
    uVar13 = *(uint *)(unaff_r7 + 0x3c);
    uVar12 = ((uVar7 >> 0xd | uVar7 << 0x13) ^ (uVar7 >> 2 | uVar7 << 0x1e) ^
             (uVar7 >> 0x16 | uVar7 << 10)) + ((uVar8 | uVar7) & uVar12 | uVar8 & uVar7) + iVar1;
    iVar1 = uVar11 + iVar4 +
            ((uVar14 >> 0x12 | uVar14 << 0xe) ^ (uVar14 >> 7 | uVar14 << 0x19) ^ uVar14 >> 3) +
            ((uVar13 >> 0x13 | uVar13 << 0xd) ^ (uVar13 >> 0x11 | uVar13 << 0xf) ^ uVar13 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar1;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    uVar11 = *(uint *)(unaff_r7 + 0x58);
    iVar1 = ((uVar11 >> 0xb | uVar11 << 0x15) ^ (uVar11 >> 6 | uVar11 << 0x1a) ^
            (uVar11 >> 0x19 | uVar11 << 7)) +
            ((uVar2 ^ uVar5) & *(uint *)(unaff_r7 + 0x58) ^ uVar2) + uVar16 + iVar4 + iVar1;
    in_lr = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
            (uVar12 >> 0x16 | uVar12 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar12) & uVar8 | *(uint *)(unaff_r7 + 0x50) & uVar12) +
            iVar1;
    uVar11 = *(int *)(unaff_r7 + 0x4c) + iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x5c);
    iVar6 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) + uVar14 +
            *(int *)(unaff_r7 + 0x40) +
            ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10);
    *(int *)(iVar1 + 100) = iVar6;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + 0x20;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar4 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80)) +
            ((uVar5 ^ *(uint *)(unaff_r7 + 0x58)) & uVar11 ^ uVar5) + uVar2 + iVar1 + iVar6;
    unaff_r9 = uVar8 + iVar4;
    iVar1 = ((in_lr >> 0xd | in_lr * 0x80000) ^ (in_lr >> 2 | in_lr * 0x40000000) ^
            (in_lr >> 0x16 | in_lr * 0x400)) +
            ((uVar12 | in_lr) & *(uint *)(unaff_r7 + 0x50) | uVar12 & in_lr);
    unaff_r8 = iVar4 + iVar1;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar6;
    iVar1 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar9;
    uVar8 = *(uint *)(unaff_r7 + 0x14);
    uVar7 = *(uint *)(unaff_r7 + 0x44);
    iVar6 = *(int *)(unaff_r7 + 0x38);
    iVar4 = *(int *)(unaff_r7 + 0x18) +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) + iVar1;
    *(int *)(unaff_r7 + 0x14) = iVar1;
    uVar7 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar4;
    iVar10 = *(int *)(unaff_r7 + 0x54);
    iVar1 = *(int *)(iVar10 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar4;
    iVar4 = ((unaff_r9 >> 0xb | unaff_r9 * 0x200000) ^ (unaff_r9 >> 6 | unaff_r9 * 0x4000000) ^
            (unaff_r9 >> 0x19 | unaff_r9 * 0x80)) + ((uVar7 ^ uVar11) & unaff_r9 ^ uVar7) + iVar1 +
            iVar4 + uVar5;
    iVar1 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((unaff_r8 >> 0xd | unaff_r8 * 0x80000) ^ (unaff_r8 >> 2 | unaff_r8 * 0x40000000) ^
         (unaff_r8 >> 0x16 | unaff_r8 * 0x400)) + ((unaff_r8 | in_lr) & uVar12 | unaff_r8 & in_lr) +
         iVar4;
    uVar7 = *(uint *)(unaff_r7 + 0x48);
    param_1 = iVar1 + iVar4;
    uVar2 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = uVar8 + iVar6 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3);
    uVar7 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar1;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar1 = ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80)) +
            ((unaff_r9 ^ uVar11) & param_1 ^ uVar11) +
            *(int *)(iVar10 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar1;
    uVar8 = *(uint *)(unaff_r7 + 0x1c);
    unaff_r6 = ((uVar7 >> 0xd | uVar7 << 0x13) ^ (uVar7 >> 2 | uVar7 << 0x1e) ^
               (uVar7 >> 0x16 | uVar7 << 10)) + ((unaff_r8 | uVar7) & in_lr | unaff_r8 & uVar7) +
               iVar1;
    in_r12 = uVar12 + iVar1;
    unaff_r10 = *(int *)(unaff_r7 + 0x4c) + uVar8;
    uVar7 = *(uint *)(unaff_r7 + 0x40);
    iVar1 = ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) +
            uVar2 + iVar15 +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar15;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar1;
    *(int *)(unaff_r7 + 0x34) = iVar1;
    param_2 = ((unaff_r9 ^ param_1) & in_r12 ^ unaff_r9) +
              *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar11 + iVar1;
    unaff_r11 = *(uint *)(unaff_r7 + 0x50) | unaff_r6;
    param_4 = *(uint *)(unaff_r7 + 0x28);
    param_3 = (in_r12 >> 0xb | in_r12 * 0x200000) ^ (in_r12 >> 6 | in_r12 * 0x4000000) ^
              (in_r12 >> 0x19 | in_r12 * 0x80);
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar9;
  iVar10 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar4;
  *(int *)(unaff_r7 + 100) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar6;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar10 + 8) = *(int *)(iVar10 + 8) + unaff_r8;
  iVar1 = *(int *)(iVar10 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar10 + 0xc) = iVar1 + in_lr;
  iVar1 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar12;
  iVar4 = *(int *)(iVar10 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = unaff_r9;
  *(uint *)(unaff_r7 + 0x17c) = uVar11;
  *(int *)(iVar10 + 0x14) = iVar4 + iVar1;
  iVar6 = *(int *)(unaff_r7 + 0x5c);
  iVar15 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + iVar6;
  iVar4 = *(int *)(iVar10 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar12;
  *(uint *)(unaff_r7 + 0x16c) = in_lr;
  iVar1 = *(int *)(iVar10 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = uVar5;
  *(int *)(unaff_r7 + 0x180) = iVar15;
  *(int *)(unaff_r7 + 0x178) = iVar6;
  *(uint *)(unaff_r7 + 0x168) = unaff_r8;
  *(uint *)(iVar10 + 0x1c) = iVar4 + uVar11;
  *(int *)(iVar10 + 0x20) = iVar1 + iVar15;
  *(uint *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x24) + uVar5;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


