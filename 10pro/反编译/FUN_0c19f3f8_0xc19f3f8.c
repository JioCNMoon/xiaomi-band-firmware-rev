// FUN_0c19f3f8 @ 0xc19f3f8  (thumb)

undefined4 FUN_0c19f3f8(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  int iVar11;
  int unaff_r7;
  int unaff_r8;
  int iVar12;
  uint unaff_r10;
  uint uVar13;
  uint in_r12;
  uint in_lr;
  uint uVar14;
  
  while( true ) {
    iVar1 = unaff_r8 +
            ((unaff_r5 >> 0x13 | unaff_r5 << 0xd) ^ (unaff_r5 >> 0x11 | unaff_r5 << 0xf) ^
            unaff_r5 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar1;
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar2 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar2;
    uVar10 = *(uint *)(unaff_r7 + 0x58);
    iVar1 = ((uVar10 >> 0xb | uVar10 << 0x15) ^ (uVar10 >> 6 | uVar10 << 0x1a) ^
            (uVar10 >> 0x19 | uVar10 << 7)) +
            ((param_3 ^ unaff_r10) & *(uint *)(unaff_r7 + 0x58) ^ param_3) + in_lr + iVar7 + iVar1;
    uVar14 = ((in_r12 >> 0xd | in_r12 << 0x13) ^ (in_r12 >> 2 | in_r12 << 0x1e) ^
             (in_r12 >> 0x16 | in_r12 << 10)) +
             ((*(uint *)(unaff_r7 + 0x50) | in_r12) & param_2 | *(uint *)(unaff_r7 + 0x50) & in_r12)
             + iVar1;
    uVar10 = *(int *)(unaff_r7 + 0x4c) + iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x5c);
    iVar8 = ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3) + unaff_r6
            + *(int *)(unaff_r7 + 0x40) +
            ((unaff_r4 >> 0x13 | unaff_r4 << 0xd) ^ (unaff_r4 >> 0x11 | unaff_r4 << 0xf) ^
            unaff_r4 >> 10);
    *(int *)(iVar1 + 100) = iVar8;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + 0x20;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar7 = ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80)) +
            ((unaff_r10 ^ *(uint *)(unaff_r7 + 0x58)) & uVar10 ^ unaff_r10) +
            param_3 + iVar1 + iVar8;
    param_2 = param_2 + iVar7;
    iVar1 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
            (uVar14 >> 0x16 | uVar14 * 0x400)) +
            ((in_r12 | uVar14) & *(uint *)(unaff_r7 + 0x50) | in_r12 & uVar14);
    param_3 = iVar7 + iVar1;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar8;
    iVar1 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar12 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = unaff_r4;
    uVar4 = *(uint *)(unaff_r7 + 0x14);
    uVar2 = *(uint *)(unaff_r7 + 0x44);
    iVar8 = *(int *)(unaff_r7 + 0x38);
    iVar7 = *(int *)(unaff_r7 + 0x18) +
            ((uVar2 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 0x11 | uVar2 << 0xf) ^ uVar2 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + iVar1;
    *(int *)(unaff_r7 + 0x14) = iVar1;
    uVar2 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar7;
    iVar11 = *(int *)(unaff_r7 + 0x54);
    iVar1 = *(int *)(iVar11 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar7;
    iVar7 = ((param_2 >> 0xb | param_2 * 0x200000) ^ (param_2 >> 6 | param_2 * 0x4000000) ^
            (param_2 >> 0x19 | param_2 * 0x80)) + ((uVar2 ^ uVar10) & param_2 ^ uVar2) + iVar1 +
            iVar7 + unaff_r10;
    iVar1 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((param_3 >> 0xd | param_3 * 0x80000) ^ (param_3 >> 2 | param_3 * 0x40000000) ^
         (param_3 >> 0x16 | param_3 * 0x400)) + ((param_3 | uVar14) & in_r12 | param_3 & uVar14) +
         iVar7;
    uVar5 = *(uint *)(unaff_r7 + 0x48);
    uVar2 = iVar1 + iVar7;
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = uVar4 + iVar8 +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar1;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar1 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80)) +
            ((param_2 ^ uVar10) & uVar2 ^ uVar10) +
            *(int *)(iVar11 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar1;
    uVar5 = *(uint *)(unaff_r7 + 0x1c);
    iVar7 = *(int *)(unaff_r7 + 0x4c);
    uVar9 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
            (uVar4 >> 0x16 | uVar4 << 10)) + ((param_3 | uVar4) & uVar14 | param_3 & uVar4) + iVar1;
    uVar13 = in_r12 + iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x40);
    iVar1 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            uVar6 + iVar12 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar12;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar1;
    *(int *)(unaff_r7 + 0x34) = iVar1;
    uVar4 = *(uint *)(unaff_r7 + 0x28);
    iVar1 = ((uVar13 >> 0xb | uVar13 * 0x200000) ^ (uVar13 >> 6 | uVar13 * 0x4000000) ^
            (uVar13 >> 0x19 | uVar13 * 0x80)) +
            ((param_2 ^ uVar2) & uVar13 ^ param_2) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar10 + iVar1;
    iVar8 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar10 = *(uint *)(unaff_r7 + 0x38);
    in_lr = uVar14 + iVar1;
    uVar14 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) +
             ((*(uint *)(unaff_r7 + 0x50) | uVar9) & param_3 | *(uint *)(unaff_r7 + 0x50) & uVar9) +
             iVar1;
    iVar7 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
            iVar7 + uVar5 +
            ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar7;
    *(uint *)(unaff_r7 + 0x4c) = uVar14;
    *(int *)(unaff_r7 + 0x30) = iVar7;
    uVar5 = *(uint *)(unaff_r7 + 0x24);
    iVar11 = *(int *)(unaff_r7 + 0x44);
    iVar1 = ((in_lr >> 0xb | in_lr * 0x200000) ^ (in_lr >> 6 | in_lr * 0x4000000) ^
            (in_lr >> 0x19 | in_lr * 0x80)) +
            ((uVar2 ^ uVar13) & in_lr ^ uVar2) + iVar1 + param_2 + iVar7;
    param_3 = param_3 + iVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar10 = *(uint *)(unaff_r7 + 0x34);
    param_2 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
              (uVar14 >> 0x16 | uVar14 * 0x400)) +
              ((uVar9 | uVar14) & *(uint *)(unaff_r7 + 0x50) | uVar9 & *(uint *)(unaff_r7 + 0x4c)) +
              iVar1;
    iVar1 = ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            iVar8 + uVar4;
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar1;
    iVar1 = ((param_3 >> 0xb | param_3 * 0x200000) ^ (param_3 >> 6 | param_3 * 0x4000000) ^
            (param_3 >> 0x19 | param_3 * 0x80)) +
            uVar2 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar1 +
            ((uVar13 ^ in_lr) & param_3 ^ uVar13);
    unaff_r10 = *(int *)(unaff_r7 + 0x50) + iVar1;
    uVar10 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (param_2 >> 0xd | param_2 * 0x80000) ^ (param_2 >> 2 | param_2 * 0x40000000) ^
         (param_2 >> 0x16 | param_2 * 0x400);
    iVar7 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | param_2) & uVar9 | *(uint *)(unaff_r7 + 0x4c) & param_2) +
         iVar1;
    uVar2 = *(uint *)(unaff_r7 + 0x30);
    uVar14 = *(uint *)(unaff_r7 + 0x4c);
    unaff_r4 = ((uVar10 >> 0x12 | uVar10 << 0xe) ^ (uVar10 >> 7 | uVar10 << 0x19) ^ uVar10 >> 3) +
               uVar5 + iVar11 +
               ((uVar2 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 0x11 | uVar2 << 0xf) ^ uVar2 >> 10);
    uVar2 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = unaff_r4;
    iVar1 = ((unaff_r10 >> 0xb | unaff_r10 * 0x200000) ^ (unaff_r10 >> 6 | unaff_r10 * 0x4000000) ^
            (unaff_r10 >> 0x19 | unaff_r10 * 0x80)) +
            uVar13 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + unaff_r4 +
            ((in_lr ^ param_3) & unaff_r10 ^ in_lr);
    *(uint *)(unaff_r7 + 0x58) = uVar9 + iVar1;
    unaff_r6 = *(uint *)(unaff_r7 + 0x2c);
    unaff_r8 = uVar10 + iVar7 +
               ((unaff_r6 >> 0x12 | unaff_r6 << 0xe) ^ (unaff_r6 >> 7 | unaff_r6 << 0x19) ^
               unaff_r6 >> 3);
    unaff_r5 = *(uint *)(unaff_r7 + 0x3c);
    in_r12 = ((uVar2 >> 0xd | uVar2 << 0x13) ^ (uVar2 >> 2 | uVar2 << 0x1e) ^
             (uVar2 >> 0x16 | uVar2 << 10)) + ((param_2 | uVar2) & uVar14 | param_2 & uVar2) + iVar1
    ;
  }
  *(uint *)(unaff_r7 + 0x15c) = unaff_r4;
  iVar11 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar7;
  *(int *)(unaff_r7 + 100) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar8;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + param_3;
  iVar1 = *(int *)(iVar11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar11 + 0xc) = iVar1 + uVar14;
  iVar1 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + in_r12;
  iVar7 = *(int *)(iVar11 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = param_2;
  *(uint *)(unaff_r7 + 0x17c) = uVar10;
  *(int *)(iVar11 + 0x14) = iVar7 + iVar1;
  iVar8 = *(int *)(unaff_r7 + 0x5c);
  iVar12 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar11 + 0x18) = *(int *)(iVar11 + 0x18) + iVar8;
  iVar7 = *(int *)(iVar11 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = in_r12;
  *(uint *)(unaff_r7 + 0x16c) = uVar14;
  iVar1 = *(int *)(iVar11 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = unaff_r10;
  *(int *)(unaff_r7 + 0x180) = iVar12;
  *(int *)(unaff_r7 + 0x178) = iVar8;
  *(uint *)(unaff_r7 + 0x168) = param_3;
  *(uint *)(iVar11 + 0x1c) = iVar7 + uVar10;
  *(int *)(iVar11 + 0x20) = iVar1 + iVar12;
  *(uint *)(iVar11 + 0x24) = *(int *)(iVar11 + 0x24) + unaff_r10;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


