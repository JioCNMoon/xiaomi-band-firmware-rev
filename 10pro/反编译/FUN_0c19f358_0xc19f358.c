// FUN_0c19f358 @ 0xc19f358  (thumb)

undefined4 FUN_0c19f358(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint unaff_r5;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  int iVar11;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar12;
  uint unaff_r10;
  uint in_r12;
  uint uVar13;
  uint in_lr;
  
  while( true ) {
    iVar7 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) + (param_4 & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & param_2) +
         unaff_r9;
    uVar1 = *(uint *)(unaff_r7 + 0x30);
    uVar8 = *(uint *)(unaff_r7 + 0x4c);
    uVar6 = ((unaff_r5 >> 0x12 | unaff_r5 << 0xe) ^ (unaff_r5 >> 7 | unaff_r5 << 0x19) ^
            unaff_r5 >> 3) + unaff_r8 +
            ((uVar1 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 0x11 | uVar1 << 0xf) ^ uVar1 >> 10);
    uVar1 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar6;
    iVar4 = ((unaff_r10 >> 0xb | unaff_r10 << 0x15) ^ (unaff_r10 >> 6 | unaff_r10 << 0x1a) ^
            (unaff_r10 >> 0x19 | unaff_r10 << 7)) +
            in_r12 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar6 +
            ((in_lr ^ param_3) & unaff_r10 ^ in_lr);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar4;
    uVar10 = *(uint *)(unaff_r7 + 0x2c);
    uVar9 = *(uint *)(unaff_r7 + 0x3c);
    uVar13 = ((uVar1 >> 0xd | uVar1 << 0x13) ^ (uVar1 >> 2 | uVar1 << 0x1e) ^
             (uVar1 >> 0x16 | uVar1 << 10)) + ((param_2 | uVar1) & uVar8 | param_2 & uVar1) + iVar4;
    iVar4 = unaff_r5 + iVar7 +
            ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            ((uVar9 >> 0x13 | uVar9 << 0xd) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^ uVar9 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar4;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar4;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar1 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    uVar8 = *(uint *)(unaff_r7 + 0x58);
    iVar4 = ((uVar8 >> 0xb | uVar8 << 0x15) ^ (uVar8 >> 6 | uVar8 << 0x1a) ^
            (uVar8 >> 0x19 | uVar8 << 7)) +
            ((param_3 ^ unaff_r10) & *(uint *)(unaff_r7 + 0x58) ^ param_3) + in_lr + iVar7 + iVar4;
    uVar9 = ((uVar13 >> 0xd | uVar13 * 0x80000) ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^
            (uVar13 >> 0x16 | uVar13 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar13) & param_2 | *(uint *)(unaff_r7 + 0x50) & uVar13)
            + iVar4;
    uVar8 = *(int *)(unaff_r7 + 0x4c) + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0x5c);
    iVar5 = ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) + uVar10 +
            *(int *)(unaff_r7 + 0x40) +
            ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10);
    *(int *)(iVar4 + 100) = iVar5;
    *(int *)(unaff_r7 + 0x5c) = iVar4 + 0x20;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar7 = ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80)) +
            ((unaff_r10 ^ *(uint *)(unaff_r7 + 0x58)) & uVar8 ^ unaff_r10) + param_3 + iVar4 + iVar5
    ;
    param_2 = param_2 + iVar7;
    iVar4 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
            (uVar9 >> 0x16 | uVar9 * 0x400)) +
            ((uVar13 | uVar9) & *(uint *)(unaff_r7 + 0x50) | uVar13 & uVar9);
    param_3 = iVar7 + iVar4;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar5;
    iVar4 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar12 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar6;
    uVar6 = *(uint *)(unaff_r7 + 0x14);
    uVar1 = *(uint *)(unaff_r7 + 0x44);
    iVar5 = *(int *)(unaff_r7 + 0x38);
    iVar7 = *(int *)(unaff_r7 + 0x18) +
            ((uVar1 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 0x11 | uVar1 << 0xf) ^ uVar1 >> 10) +
            ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) + iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    uVar1 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar7;
    iVar11 = *(int *)(unaff_r7 + 0x54);
    iVar4 = *(int *)(iVar11 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar7;
    iVar7 = ((param_2 >> 0xb | param_2 * 0x200000) ^ (param_2 >> 6 | param_2 * 0x4000000) ^
            (param_2 >> 0x19 | param_2 * 0x80)) + ((uVar1 ^ uVar8) & param_2 ^ uVar1) + iVar4 +
            iVar7 + unaff_r10;
    iVar4 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((param_3 >> 0xd | param_3 * 0x80000) ^ (param_3 >> 2 | param_3 * 0x40000000) ^
         (param_3 >> 0x16 | param_3 * 0x400)) + ((param_3 | uVar9) & uVar13 | param_3 & uVar9) +
         iVar7;
    uVar10 = *(uint *)(unaff_r7 + 0x48);
    uVar1 = iVar4 + iVar7;
    uVar3 = *(uint *)(unaff_r7 + 0x20);
    iVar4 = uVar6 + iVar5 +
            ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10) +
            ((uVar3 >> 0x12 | uVar3 << 0xe) ^ (uVar3 >> 7 | uVar3 << 0x19) ^ uVar3 >> 3);
    uVar6 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar4;
    uVar2 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar4;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
    iVar4 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
            (uVar1 >> 0x19 | uVar1 * 0x80)) +
            ((param_2 ^ uVar8) & uVar1 ^ uVar8) +
            *(int *)(iVar11 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar4;
    uVar10 = *(uint *)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(unaff_r7 + 0x4c);
    unaff_r6 = ((uVar6 >> 0xd | uVar6 << 0x13) ^ (uVar6 >> 2 | uVar6 << 0x1e) ^
               (uVar6 >> 0x16 | uVar6 << 10)) + ((param_3 | uVar6) & uVar9 | param_3 & uVar6) +
               iVar4;
    in_r12 = uVar13 + iVar4;
    uVar6 = *(uint *)(unaff_r7 + 0x40);
    iVar4 = ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            uVar3 + iVar12 +
            ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar12;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar4;
    *(int *)(unaff_r7 + 0x34) = iVar4;
    uVar6 = *(uint *)(unaff_r7 + 0x28);
    iVar4 = ((in_r12 >> 0xb | in_r12 * 0x200000) ^ (in_r12 >> 6 | in_r12 * 0x4000000) ^
            (in_r12 >> 0x19 | in_r12 * 0x80)) +
            ((param_2 ^ uVar1) & in_r12 ^ param_2) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar8 + iVar4;
    iVar5 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar8 = *(uint *)(unaff_r7 + 0x38);
    in_lr = uVar9 + iVar4;
    uVar9 = ((unaff_r6 >> 0xd | unaff_r6 * 0x80000) ^ (unaff_r6 >> 2 | unaff_r6 * 0x40000000) ^
            (unaff_r6 >> 0x16 | unaff_r6 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | unaff_r6) & param_3 |
            *(uint *)(unaff_r7 + 0x50) & unaff_r6) + iVar4;
    iVar7 = ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) +
            iVar7 + uVar10 +
            ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10);
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar7;
    *(uint *)(unaff_r7 + 0x4c) = uVar9;
    *(int *)(unaff_r7 + 0x30) = iVar7;
    uVar10 = *(uint *)(unaff_r7 + 0x24);
    iVar4 = ((in_lr >> 0xb | in_lr * 0x200000) ^ (in_lr >> 6 | in_lr * 0x4000000) ^
            (in_lr >> 0x19 | in_lr * 0x80)) +
            ((uVar1 ^ in_r12) & in_lr ^ uVar1) + iVar4 + param_2 + iVar7;
    param_3 = param_3 + iVar4;
    unaff_r8 = uVar10 + *(int *)(unaff_r7 + 0x44);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar8 = *(uint *)(unaff_r7 + 0x34);
    param_2 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
              (uVar9 >> 0x16 | uVar9 * 0x400)) +
              ((unaff_r6 | uVar9) & *(uint *)(unaff_r7 + 0x50) |
              unaff_r6 & *(uint *)(unaff_r7 + 0x4c)) + iVar4;
    iVar4 = ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10) +
            ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
            iVar5 + uVar6;
    *(int *)(unaff_r7 + 0x3c) = iVar4;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar4;
    unaff_r9 = ((param_3 >> 0xb | param_3 * 0x200000) ^ (param_3 >> 6 | param_3 * 0x4000000) ^
               (param_3 >> 0x19 | param_3 * 0x80)) +
               uVar1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar4 +
               ((in_r12 ^ in_lr) & param_3 ^ in_r12);
    unaff_r10 = *(int *)(unaff_r7 + 0x50) + unaff_r9;
    param_4 = *(uint *)(unaff_r7 + 0x4c) | param_2;
    unaff_r5 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (param_2 >> 0xd | param_2 * 0x80000) ^ (param_2 >> 2 | param_2 * 0x40000000) ^
         (param_2 >> 0x16 | param_2 * 0x400);
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar6;
  iVar11 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar7;
  *(int *)(unaff_r7 + 100) = iVar4;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar5;
  uVar2 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + param_3;
  iVar4 = *(int *)(iVar11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar2;
  *(uint *)(iVar11 + 0xc) = iVar4 + uVar9;
  iVar4 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar13;
  iVar7 = *(int *)(iVar11 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = param_2;
  *(uint *)(unaff_r7 + 0x17c) = uVar8;
  *(int *)(iVar11 + 0x14) = iVar7 + iVar4;
  iVar5 = *(int *)(unaff_r7 + 0x5c);
  iVar12 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + iVar5;
  iVar7 = *(int *)(iVar11 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar13;
  *(uint *)(unaff_r7 + 0x16c) = uVar9;
  iVar4 = *(int *)(iVar11 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = unaff_r10;
  *(int *)(unaff_r7 + 0x180) = iVar12;
  *(int *)(unaff_r7 + 0x178) = iVar5;
  *(uint *)(unaff_r7 + 0x168) = param_3;
  *(uint *)(iVar11 + 0x1c) = iVar7 + uVar8;
  *(int *)(iVar11 + 0x20) = iVar4 + iVar12;
  *(uint *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + unaff_r10;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


