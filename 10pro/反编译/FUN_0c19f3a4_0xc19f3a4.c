// FUN_0c19f3a4 @ 0xc19f3a4  (thumb)

undefined4 FUN_0c19f3a4(uint param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar7;
  uint unaff_r6;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int iVar11;
  uint unaff_r10;
  uint in_r12;
  uint uVar12;
  uint in_lr;
  uint uVar13;
  
  while( true ) {
    iVar4 = ((unaff_r10 >> 0xb | unaff_r10 << 0x15) ^ (unaff_r10 >> 6 | unaff_r10 << 0x1a) ^
            (unaff_r10 >> 0x19 | unaff_r10 << 7)) +
            in_r12 + *(int *)(param_4 + 0x54) + unaff_r4 + ((in_lr ^ param_3) & unaff_r10 ^ in_lr);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar4;
    uVar8 = *(uint *)(unaff_r7 + 0x2c);
    uVar7 = *(uint *)(unaff_r7 + 0x3c);
    uVar12 = ((param_1 >> 0xd | param_1 << 0x13) ^ (param_1 >> 2 | param_1 << 0x1e) ^
             (param_1 >> 0x16 | param_1 << 10)) + (unaff_r9 & unaff_r5 | param_2 & param_1) + iVar4;
    iVar4 = unaff_r8 + ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3)
            + ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar4;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar4;
    iVar5 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar7 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    uVar9 = *(uint *)(unaff_r7 + 0x58);
    iVar4 = ((uVar9 >> 0xb | uVar9 << 0x15) ^ (uVar9 >> 6 | uVar9 << 0x1a) ^
            (uVar9 >> 0x19 | uVar9 << 7)) +
            ((param_3 ^ unaff_r10) & *(uint *)(unaff_r7 + 0x58) ^ param_3) + in_lr + iVar5 + iVar4;
    uVar13 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
             (uVar12 >> 0x16 | uVar12 * 0x400)) +
             ((*(uint *)(unaff_r7 + 0x50) | uVar12) & param_2 | *(uint *)(unaff_r7 + 0x50) & uVar12)
             + iVar4;
    uVar9 = *(int *)(unaff_r7 + 0x4c) + iVar4;
    iVar4 = *(int *)(unaff_r7 + 0x5c);
    iVar6 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) + uVar8 +
            *(int *)(unaff_r7 + 0x40) +
            ((unaff_r4 >> 0x13 | unaff_r4 << 0xd) ^ (unaff_r4 >> 0x11 | unaff_r4 << 0xf) ^
            unaff_r4 >> 10);
    *(int *)(iVar4 + 100) = iVar6;
    *(int *)(unaff_r7 + 0x5c) = iVar4 + 0x20;
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar5 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((unaff_r10 ^ *(uint *)(unaff_r7 + 0x58)) & uVar9 ^ unaff_r10) + param_3 + iVar4 + iVar6
    ;
    param_2 = param_2 + iVar5;
    iVar4 = ((uVar13 >> 0xd | uVar13 * 0x80000) ^ (uVar13 >> 2 | uVar13 * 0x40000000) ^
            (uVar13 >> 0x16 | uVar13 * 0x400)) +
            ((uVar12 | uVar13) & *(uint *)(unaff_r7 + 0x50) | uVar12 & uVar13);
    param_3 = iVar5 + iVar4;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar6;
    iVar4 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar11 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = unaff_r4;
    uVar8 = *(uint *)(unaff_r7 + 0x14);
    uVar7 = *(uint *)(unaff_r7 + 0x44);
    iVar6 = *(int *)(unaff_r7 + 0x38);
    iVar5 = *(int *)(unaff_r7 + 0x18) +
            ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) + iVar4;
    *(int *)(unaff_r7 + 0x14) = iVar4;
    uVar7 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar5;
    iVar10 = *(int *)(unaff_r7 + 0x54);
    iVar4 = *(int *)(iVar10 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar5;
    iVar5 = ((param_2 >> 0xb | param_2 * 0x200000) ^ (param_2 >> 6 | param_2 * 0x4000000) ^
            (param_2 >> 0x19 | param_2 * 0x80)) + ((uVar7 ^ uVar9) & param_2 ^ uVar7) + iVar4 +
            iVar5 + unaff_r10;
    iVar4 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((param_3 >> 0xd | param_3 * 0x80000) ^ (param_3 >> 2 | param_3 * 0x40000000) ^
         (param_3 >> 0x16 | param_3 * 0x400)) + ((param_3 | uVar13) & uVar12 | param_3 & uVar13) +
         iVar5;
    uVar2 = *(uint *)(unaff_r7 + 0x48);
    uVar7 = iVar4 + iVar5;
    uVar3 = *(uint *)(unaff_r7 + 0x20);
    iVar4 = uVar8 + iVar6 +
            ((uVar2 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 0x11 | uVar2 << 0xf) ^ uVar2 >> 10) +
            ((uVar3 >> 0x12 | uVar3 << 0xe) ^ (uVar3 >> 7 | uVar3 << 0x19) ^ uVar3 >> 3);
    uVar8 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar4;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar4;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    iVar4 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80)) +
            ((param_2 ^ uVar9) & uVar7 ^ uVar9) +
            *(int *)(iVar10 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar4;
    uVar2 = *(uint *)(unaff_r7 + 0x1c);
    iVar5 = *(int *)(unaff_r7 + 0x4c);
    unaff_r6 = ((uVar8 >> 0xd | uVar8 << 0x13) ^ (uVar8 >> 2 | uVar8 << 0x1e) ^
               (uVar8 >> 0x16 | uVar8 << 10)) + ((param_3 | uVar8) & uVar13 | param_3 & uVar8) +
               iVar4;
    in_r12 = uVar12 + iVar4;
    uVar8 = *(uint *)(unaff_r7 + 0x40);
    iVar4 = ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3) +
            uVar3 + iVar11 +
            ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar11;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar4;
    *(int *)(unaff_r7 + 0x34) = iVar4;
    uVar8 = *(uint *)(unaff_r7 + 0x28);
    iVar4 = ((in_r12 >> 0xb | in_r12 * 0x200000) ^ (in_r12 >> 6 | in_r12 * 0x4000000) ^
            (in_r12 >> 0x19 | in_r12 * 0x80)) +
            ((param_2 ^ uVar7) & in_r12 ^ param_2) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar9 + iVar4;
    iVar6 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar9 = *(uint *)(unaff_r7 + 0x38);
    in_lr = uVar13 + iVar4;
    uVar12 = ((unaff_r6 >> 0xd | unaff_r6 * 0x80000) ^ (unaff_r6 >> 2 | unaff_r6 * 0x40000000) ^
             (unaff_r6 >> 0x16 | unaff_r6 * 0x400)) +
             ((*(uint *)(unaff_r7 + 0x50) | unaff_r6) & param_3 |
             *(uint *)(unaff_r7 + 0x50) & unaff_r6) + iVar4;
    iVar5 = ((uVar8 >> 0x12 | uVar8 << 0xe) ^ (uVar8 >> 7 | uVar8 << 0x19) ^ uVar8 >> 3) +
            iVar5 + uVar2 +
            ((uVar9 >> 0x13 | uVar9 << 0xd) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^ uVar9 >> 10);
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar5;
    *(uint *)(unaff_r7 + 0x4c) = uVar12;
    *(int *)(unaff_r7 + 0x30) = iVar5;
    uVar13 = *(uint *)(unaff_r7 + 0x24);
    iVar10 = *(int *)(unaff_r7 + 0x44);
    iVar4 = ((in_lr >> 0xb | in_lr * 0x200000) ^ (in_lr >> 6 | in_lr * 0x4000000) ^
            (in_lr >> 0x19 | in_lr * 0x80)) +
            ((uVar7 ^ in_r12) & in_lr ^ uVar7) + iVar4 + param_2 + iVar5;
    param_3 = param_3 + iVar4;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar9 = *(uint *)(unaff_r7 + 0x34);
    param_2 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
              (uVar12 >> 0x16 | uVar12 * 0x400)) +
              ((unaff_r6 | uVar12) & *(uint *)(unaff_r7 + 0x50) |
              unaff_r6 & *(uint *)(unaff_r7 + 0x4c)) + iVar4;
    iVar4 = ((uVar9 >> 0x13 | uVar9 << 0xd) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^ uVar9 >> 10) +
            ((uVar13 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | uVar13 << 0x19) ^ uVar13 >> 3) +
            iVar6 + uVar8;
    *(int *)(unaff_r7 + 0x3c) = iVar4;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar4;
    iVar4 = ((param_3 >> 0xb | param_3 * 0x200000) ^ (param_3 >> 6 | param_3 * 0x4000000) ^
            (param_3 >> 0x19 | param_3 * 0x80)) +
            uVar7 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar4 +
            ((in_r12 ^ in_lr) & param_3 ^ in_r12);
    unaff_r10 = *(int *)(unaff_r7 + 0x50) + iVar4;
    uVar9 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (param_2 >> 0xd | param_2 * 0x80000) ^ (param_2 >> 2 | param_2 * 0x40000000) ^
         (param_2 >> 0x16 | param_2 * 0x400);
    unaff_r8 = uVar9 + *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | param_2) & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & param_2)
         + iVar4;
    uVar7 = *(uint *)(unaff_r7 + 0x30);
    unaff_r5 = *(uint *)(unaff_r7 + 0x4c);
    unaff_r4 = ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
               uVar13 + iVar10 +
               ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    param_1 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = unaff_r4;
    param_4 = *(int *)(unaff_r7 + 0x54);
    unaff_r9 = param_2 | param_1;
  }
  *(uint *)(unaff_r7 + 0x15c) = unaff_r4;
  iVar10 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar5;
  *(int *)(unaff_r7 + 100) = iVar4;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar6;
  uVar1 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar10 + 8) = *(int *)(iVar10 + 8) + param_3;
  iVar4 = *(int *)(iVar10 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar1;
  *(uint *)(iVar10 + 0xc) = iVar4 + uVar13;
  iVar4 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar12;
  iVar5 = *(int *)(iVar10 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = param_2;
  *(uint *)(unaff_r7 + 0x17c) = uVar9;
  *(int *)(iVar10 + 0x14) = iVar5 + iVar4;
  iVar6 = *(int *)(unaff_r7 + 0x5c);
  iVar11 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + iVar6;
  iVar5 = *(int *)(iVar10 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar12;
  *(uint *)(unaff_r7 + 0x16c) = uVar13;
  iVar4 = *(int *)(iVar10 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = unaff_r10;
  *(int *)(unaff_r7 + 0x180) = iVar11;
  *(int *)(unaff_r7 + 0x178) = iVar6;
  *(uint *)(unaff_r7 + 0x168) = param_3;
  *(uint *)(iVar10 + 0x1c) = iVar5 + uVar9;
  *(int *)(iVar10 + 0x20) = iVar4 + iVar11;
  *(uint *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x24) + unaff_r10;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


