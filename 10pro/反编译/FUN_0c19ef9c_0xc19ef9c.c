// FUN_0c19ef9c @ 0xc19ef9c  (thumb)

undefined4 FUN_0c19ef9c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_r7;
  int unaff_r8;
  uint uVar12;
  int unaff_r9;
  int iVar13;
  uint unaff_r10;
  int *unaff_r11;
  uint in_r12;
  uint in_lr;
  uint uVar14;
  
  while( true ) {
    uVar12 = unaff_r8 + unaff_r10;
    iVar9 = unaff_r5 + (param_3 & param_2 ^ param_1) +
            ((param_2 >> 0xb | param_2 << 0x15) ^ (param_2 >> 6 | param_2 << 0x1a) ^
            (param_2 >> 0x19 | param_2 << 7));
    param_4 = param_4 + iVar9;
    uVar1 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
            (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar9 +
            ((in_lr | uVar12) & in_r12 | in_lr & uVar12);
    iVar9 = ((unaff_r4 ^ param_2) & param_4 ^ unaff_r4) +
            unaff_r11[5] + *(int *)(unaff_r9 + 0x1c) + param_1 +
            ((param_4 >> 0xb | param_4 * 0x200000) ^ (param_4 >> 6 | param_4 * 0x4000000) ^
            (param_4 >> 0x19 | param_4 * 0x80));
    *(uint *)(unaff_r7 + 0x58) = in_r12 + iVar9;
    uVar7 = *(uint *)(unaff_r7 + 0x58);
    param_1 = ((uVar1 >> 0xd | uVar1 * 0x80000) ^ (uVar1 >> 2 | uVar1 * 0x40000000) ^
              (uVar1 >> 0x16 | uVar1 * 0x400)) + iVar9 + ((uVar12 | uVar1) & in_lr | uVar12 & uVar1)
    ;
    iVar9 = ((param_2 ^ param_4) & uVar7 ^ param_2) +
            unaff_r11[6] + *(int *)(unaff_r9 + 0x20) + unaff_r4 +
            ((uVar7 >> 0xb | uVar7 << 0x15) ^ (uVar7 >> 6 | uVar7 << 0x1a) ^
            (uVar7 >> 0x19 | uVar7 << 7));
    uVar7 = in_lr + iVar9;
    uVar14 = ((param_1 >> 0xd | param_1 * 0x80000) ^ (param_1 >> 2 | param_1 * 0x40000000) ^
             (param_1 >> 0x16 | param_1 * 0x400)) + iVar9 +
             ((uVar1 | param_1) & uVar12 | uVar1 & param_1);
    iVar9 = ((param_4 ^ *(uint *)(unaff_r7 + 0x58)) & uVar7 ^ param_4) +
            unaff_r11[7] + *(int *)(unaff_r9 + 0x24) + param_2 +
            ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80));
    uVar12 = uVar12 + iVar9;
    param_2 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
              (uVar14 >> 0x16 | uVar14 * 0x400)) + iVar9 +
              ((param_1 | uVar14) & uVar1 | param_1 & uVar14);
    if (unaff_r9 + 0x20 == unaff_r7 + 0xa0) break;
    uVar4 = *(uint *)(unaff_r7 + 0x58);
    iVar9 = ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80)) + unaff_r11[8] + *(int *)(unaff_r9 + 0x28) +
            ((uVar4 ^ uVar7) & uVar12 ^ uVar4) + param_4;
    uVar1 = uVar1 + iVar9;
    param_4 = ((param_2 >> 0xd | param_2 * 0x80000) ^ (param_2 >> 2 | param_2 * 0x40000000) ^
              (param_2 >> 0x16 | param_2 * 0x400)) + iVar9 +
              ((param_2 | uVar14) & param_1 | param_2 & uVar14);
    iVar9 = *(int *)(unaff_r9 + 0x2c) + unaff_r11[9] + uVar4 + ((uVar12 ^ uVar7) & uVar1 ^ uVar7) +
            ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
            (uVar1 >> 0x19 | uVar1 * 0x80));
    param_1 = iVar9 + param_1;
    in_r12 = ((param_4 >> 0xd | param_4 * 0x80000) ^ (param_4 >> 2 | param_4 * 0x40000000) ^
             (param_4 >> 0x16 | param_4 * 0x400)) + iVar9 +
             ((param_4 | param_2) & uVar14 | param_4 & param_2);
    iVar9 = ((uVar1 ^ uVar12) & param_1 ^ uVar12) +
            unaff_r11[10] + *(int *)(unaff_r9 + 0x30) + uVar7 +
            ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80));
    unaff_r4 = iVar9 + uVar14;
    in_lr = ((in_r12 >> 0xd | in_r12 * 0x80000) ^ (in_r12 >> 2 | in_r12 * 0x40000000) ^
            (in_r12 >> 0x16 | in_r12 * 0x400)) + iVar9 +
            ((param_4 | in_r12) & param_2 | param_4 & in_r12);
    iVar9 = unaff_r11[0xb] + *(int *)(unaff_r9 + 0x34) + uVar12 +
            ((uVar1 ^ param_1) & unaff_r4 ^ uVar1) +
            ((unaff_r4 >> 0xb | unaff_r4 * 0x200000) ^ (unaff_r4 >> 6 | unaff_r4 * 0x4000000) ^
            (unaff_r4 >> 0x19 | unaff_r4 * 0x80));
    param_2 = param_2 + iVar9;
    unaff_r8 = ((in_lr >> 0xd | in_lr * 0x80000) ^ (in_lr >> 2 | in_lr * 0x40000000) ^
               (in_lr >> 0x16 | in_lr * 0x400)) + iVar9;
    unaff_r5 = unaff_r11[0xc] + *(int *)(unaff_r9 + 0x38) + uVar1;
    unaff_r10 = (in_r12 | in_lr) & param_4 | in_r12 & in_lr;
    param_3 = param_1 ^ unaff_r4;
    unaff_r9 = unaff_r9 + 0x20;
    unaff_r11 = unaff_r11 + 8;
  }
  iVar13 = *(int *)(unaff_r7 + 0x50);
  iVar9 = *(int *)(unaff_r7 + 0x40);
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x120;
  *(uint *)(unaff_r7 + 0x50) = uVar1;
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x34);
  while( true ) {
    uVar4 = *(uint *)(unaff_r7 + 0x14);
    uVar1 = *(uint *)(unaff_r7 + 0x44);
    iVar2 = *(int *)(unaff_r7 + 0x38);
    iVar8 = *(int *)(unaff_r7 + 0x18) +
            ((uVar1 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 0x11 | uVar1 << 0xf) ^ uVar1 >> 10) +
            ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) + iVar9;
    *(int *)(unaff_r7 + 0x14) = iVar9;
    uVar1 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar8;
    iVar10 = *(int *)(unaff_r7 + 0x54);
    iVar9 = *(int *)(iVar10 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar8;
    iVar8 = ((uVar12 >> 0xb | uVar12 << 0x15) ^ (uVar12 >> 6 | uVar12 << 0x1a) ^
            (uVar12 >> 0x19 | uVar12 << 7)) + ((uVar1 ^ uVar7) & uVar12 ^ uVar1) + iVar9 + iVar8 +
            param_4;
    iVar9 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((param_2 >> 0xd | param_2 << 0x13) ^ (param_2 >> 2 | param_2 << 0x1e) ^
         (param_2 >> 0x16 | param_2 << 10)) + ((param_2 | uVar14) & param_1 | param_2 & uVar14) +
         iVar8;
    uVar5 = *(uint *)(unaff_r7 + 0x48);
    uVar1 = iVar9 + iVar8;
    uVar6 = *(uint *)(unaff_r7 + 0x20);
    iVar9 = uVar4 + iVar2 +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3);
    uVar4 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar9;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar9;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar9 = ((uVar1 >> 0xb | uVar1 * 0x200000) ^ (uVar1 >> 6 | uVar1 * 0x4000000) ^
            (uVar1 >> 0x19 | uVar1 * 0x80)) +
            ((uVar12 ^ uVar7) & uVar1 ^ uVar7) +
            *(int *)(iVar10 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar9;
    uVar5 = *(uint *)(unaff_r7 + 0x1c);
    iVar8 = *(int *)(unaff_r7 + 0x4c);
    uVar11 = ((uVar4 >> 0xd | uVar4 << 0x13) ^ (uVar4 >> 2 | uVar4 << 0x1e) ^
             (uVar4 >> 0x16 | uVar4 << 10)) + ((param_2 | uVar4) & uVar14 | param_2 & uVar4) + iVar9
    ;
    param_1 = param_1 + iVar9;
    uVar4 = *(uint *)(unaff_r7 + 0x40);
    iVar9 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            uVar6 + iVar13 +
            ((uVar4 >> 0x13 | uVar4 << 0xd) ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ uVar4 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar13;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar9;
    *(int *)(unaff_r7 + 0x34) = iVar9;
    uVar4 = *(uint *)(unaff_r7 + 0x28);
    iVar9 = ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80)) +
            ((uVar12 ^ uVar1) & param_1 ^ uVar12) +
            *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar7 + iVar9;
    iVar2 = *(int *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    uVar7 = *(uint *)(unaff_r7 + 0x38);
    uVar14 = uVar14 + iVar9;
    uVar6 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
            (uVar11 >> 0x16 | uVar11 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar11) & param_2 | *(uint *)(unaff_r7 + 0x50) & uVar11)
            + iVar9;
    iVar13 = ((uVar4 >> 0x12 | uVar4 << 0xe) ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar4 >> 3) +
             iVar8 + uVar5 +
             ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10);
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = iVar13;
    *(uint *)(unaff_r7 + 0x4c) = uVar6;
    *(int *)(unaff_r7 + 0x30) = iVar13;
    uVar5 = *(uint *)(unaff_r7 + 0x24);
    iVar8 = *(int *)(unaff_r7 + 0x44);
    iVar9 = ((uVar14 >> 0xb | uVar14 * 0x200000) ^ (uVar14 >> 6 | uVar14 * 0x4000000) ^
            (uVar14 >> 0x19 | uVar14 * 0x80)) +
            ((uVar1 ^ param_1) & uVar14 ^ uVar1) + iVar9 + uVar12 + iVar13;
    param_2 = param_2 + iVar9;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar7 = *(uint *)(unaff_r7 + 0x34);
    uVar12 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
             (uVar6 >> 0x16 | uVar6 * 0x400)) +
             ((uVar11 | uVar6) & *(uint *)(unaff_r7 + 0x50) | uVar11 & *(uint *)(unaff_r7 + 0x4c)) +
             iVar9;
    iVar9 = ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
            ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
            iVar2 + uVar4;
    *(int *)(unaff_r7 + 0x3c) = iVar9;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar9;
    iVar9 = ((param_2 >> 0xb | param_2 * 0x200000) ^ (param_2 >> 6 | param_2 * 0x4000000) ^
            (param_2 >> 0x19 | param_2 * 0x80)) +
            uVar1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar9 +
            ((param_1 ^ uVar14) & param_2 ^ param_1);
    param_4 = *(int *)(unaff_r7 + 0x50) + iVar9;
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
         (uVar12 >> 0x16 | uVar12 * 0x400);
    iVar13 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar12) & uVar11 | *(uint *)(unaff_r7 + 0x4c) & uVar12) +
         iVar9;
    uVar1 = *(uint *)(unaff_r7 + 0x30);
    uVar6 = *(uint *)(unaff_r7 + 0x4c);
    uVar4 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) +
            uVar5 + iVar8 +
            ((uVar1 >> 0x13 | uVar1 << 0xd) ^ (uVar1 >> 0x11 | uVar1 << 0xf) ^ uVar1 >> 10);
    uVar1 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar4;
    iVar9 = ((param_4 >> 0xb | param_4 * 0x200000) ^ (param_4 >> 6 | param_4 * 0x4000000) ^
            (param_4 >> 0x19 | param_4 * 0x80)) +
            param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar4 +
            ((uVar14 ^ param_2) & param_4 ^ uVar14);
    *(uint *)(unaff_r7 + 0x58) = uVar11 + iVar9;
    uVar11 = *(uint *)(unaff_r7 + 0x2c);
    uVar5 = *(uint *)(unaff_r7 + 0x3c);
    param_1 = ((uVar1 >> 0xd | uVar1 << 0x13) ^ (uVar1 >> 2 | uVar1 << 0x1e) ^
              (uVar1 >> 0x16 | uVar1 << 10)) + ((uVar12 | uVar1) & uVar6 | uVar12 & uVar1) + iVar9;
    iVar9 = uVar7 + iVar13 +
            ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3) +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar9;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar9;
    iVar13 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar1 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar1;
    uVar7 = *(uint *)(unaff_r7 + 0x58);
    iVar9 = ((uVar7 >> 0xb | uVar7 << 0x15) ^ (uVar7 >> 6 | uVar7 << 0x1a) ^
            (uVar7 >> 0x19 | uVar7 << 7)) +
            ((param_2 ^ param_4) & *(uint *)(unaff_r7 + 0x58) ^ param_2) + uVar14 + iVar13 + iVar9;
    uVar14 = ((param_1 >> 0xd | param_1 * 0x80000) ^ (param_1 >> 2 | param_1 * 0x40000000) ^
             (param_1 >> 0x16 | param_1 * 0x400)) +
             ((*(uint *)(unaff_r7 + 0x50) | param_1) & uVar12 | *(uint *)(unaff_r7 + 0x50) & param_1
             ) + iVar9;
    uVar7 = *(int *)(unaff_r7 + 0x4c) + iVar9;
    iVar9 = *(int *)(unaff_r7 + 0x5c);
    iVar8 = ((uVar1 >> 0x12 | uVar1 << 0xe) ^ (uVar1 >> 7 | uVar1 << 0x19) ^ uVar1 >> 3) + uVar11 +
            *(int *)(unaff_r7 + 0x40) +
            ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10);
    *(int *)(iVar9 + 100) = iVar8;
    *(int *)(unaff_r7 + 0x5c) = iVar9 + 0x20;
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar13 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
             (uVar7 >> 0x19 | uVar7 * 0x80)) +
             ((param_4 ^ *(uint *)(unaff_r7 + 0x58)) & uVar7 ^ param_4) + param_2 + iVar9 + iVar8;
    uVar12 = uVar12 + iVar13;
    iVar9 = ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
            (uVar14 >> 0x16 | uVar14 * 0x400)) +
            ((param_1 | uVar14) & *(uint *)(unaff_r7 + 0x50) | param_1 & uVar14);
    param_2 = iVar13 + iVar9;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar8;
    iVar9 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar13 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar4;
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar4;
  iVar2 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar13;
  *(int *)(unaff_r7 + 100) = iVar9;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar8;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + param_2;
  iVar9 = *(int *)(iVar2 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar2 + 0xc) = iVar9 + uVar14;
  iVar9 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + param_1;
  iVar13 = *(int *)(iVar2 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = uVar12;
  *(uint *)(unaff_r7 + 0x17c) = uVar7;
  *(int *)(iVar2 + 0x14) = iVar13 + iVar9;
  iVar8 = *(int *)(unaff_r7 + 0x5c);
  iVar10 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar8;
  iVar13 = *(int *)(iVar2 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = param_1;
  *(uint *)(unaff_r7 + 0x16c) = uVar14;
  iVar9 = *(int *)(iVar2 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = param_4;
  *(int *)(unaff_r7 + 0x180) = iVar10;
  *(int *)(unaff_r7 + 0x178) = iVar8;
  *(uint *)(unaff_r7 + 0x168) = param_2;
  *(uint *)(iVar2 + 0x1c) = iVar13 + uVar7;
  *(int *)(iVar2 + 0x20) = iVar9 + iVar10;
  *(uint *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + param_4;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


