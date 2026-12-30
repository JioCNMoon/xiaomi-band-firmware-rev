// FUN_0c19f26c @ 0xc19f26c  (thumb)

undefined4 FUN_0c19f26c(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r6;
  uint uVar13;
  int iVar14;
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
    uVar5 = *(uint *)(unaff_r7 + 0x38);
    uVar16 = in_lr + param_3;
    uVar6 = (unaff_r5 ^ (unaff_r6 >> 0x16 | unaff_r6 << 10)) +
            (unaff_r11 & unaff_r8 | param_4 & unaff_r6) + param_3;
    param_2 = param_2 + ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^
                        uVar5 >> 10);
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x4c);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x54) = param_2;
    *(uint *)(unaff_r7 + 0x4c) = uVar6;
    *(int *)(unaff_r7 + 0x30) = param_2;
    uVar7 = *(uint *)(unaff_r7 + 0x24);
    iVar8 = *(int *)(unaff_r7 + 0x44);
    iVar1 = ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80)) +
            ((param_1 ^ in_r12) & uVar16 ^ param_1) + iVar1 + unaff_r9 + param_2;
    uVar2 = unaff_r8 + iVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar5 = *(uint *)(unaff_r7 + 0x34);
    uVar6 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
            (uVar6 >> 0x16 | uVar6 * 0x400)) +
            ((unaff_r6 | uVar6) & *(uint *)(unaff_r7 + 0x50) | unaff_r6 & *(uint *)(unaff_r7 + 0x4c)
            ) + iVar1;
    iVar1 = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) + unaff_r10
    ;
    *(int *)(unaff_r7 + 0x3c) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x58) = iVar1;
    iVar1 = ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80)) +
            param_1 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x50) + iVar1 +
            ((in_r12 ^ uVar16) & uVar2 ^ in_r12);
    uVar4 = *(int *)(unaff_r7 + 0x50) + iVar1;
    uVar9 = *(uint *)(unaff_r7 + 0x10);
    *(uint *)(unaff_r7 + 0x58) =
         (uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
         (uVar6 >> 0x16 | uVar6 * 0x400);
    iVar10 = *(int *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x44);
    *(uint *)(unaff_r7 + 0x50) =
         *(int *)(unaff_r7 + 0x58) +
         ((*(uint *)(unaff_r7 + 0x4c) | uVar6) & unaff_r6 | *(uint *)(unaff_r7 + 0x4c) & uVar6) +
         iVar1;
    uVar5 = *(uint *)(unaff_r7 + 0x30);
    uVar11 = *(uint *)(unaff_r7 + 0x4c);
    uVar7 = ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
            uVar7 + iVar8 +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10);
    uVar5 = *(uint *)(unaff_r7 + 0x50);
    *(uint *)(*(int *)(unaff_r7 + 0x5c) + 0x5c) = uVar7;
    iVar1 = ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80)) +
            in_r12 + *(int *)(*(int *)(unaff_r7 + 0x54) + 0x54) + uVar7 +
            ((uVar16 ^ uVar2) & uVar4 ^ uVar16);
    *(uint *)(unaff_r7 + 0x58) = unaff_r6 + iVar1;
    uVar13 = *(uint *)(unaff_r7 + 0x2c);
    uVar12 = *(uint *)(unaff_r7 + 0x3c);
    uVar11 = ((uVar5 >> 0xd | uVar5 << 0x13) ^ (uVar5 >> 2 | uVar5 << 0x1e) ^
             (uVar5 >> 0x16 | uVar5 << 10)) + ((uVar6 | uVar5) & uVar11 | uVar6 & uVar5) + iVar1;
    iVar1 = uVar9 + iVar10 +
            ((uVar13 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | uVar13 << 0x19) ^ uVar13 >> 3) +
            ((uVar12 >> 0x13 | uVar12 << 0xd) ^ (uVar12 >> 0x11 | uVar12 << 0xf) ^ uVar12 >> 10);
    *(int *)(unaff_r7 + 0x44) = iVar1;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x60) = iVar1;
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x58);
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x48);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x18) = uVar5;
    uVar9 = *(uint *)(unaff_r7 + 0x58);
    iVar1 = ((uVar9 >> 0xb | uVar9 << 0x15) ^ (uVar9 >> 6 | uVar9 << 0x1a) ^
            (uVar9 >> 0x19 | uVar9 << 7)) +
            ((uVar2 ^ uVar4) & *(uint *)(unaff_r7 + 0x58) ^ uVar2) + uVar16 + iVar8 + iVar1;
    in_lr = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
            (uVar11 >> 0x16 | uVar11 * 0x400)) +
            ((*(uint *)(unaff_r7 + 0x50) | uVar11) & uVar6 | *(uint *)(unaff_r7 + 0x50) & uVar11) +
            iVar1;
    uVar9 = *(int *)(unaff_r7 + 0x4c) + iVar1;
    iVar1 = *(int *)(unaff_r7 + 0x5c);
    iVar10 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) + uVar13 +
             *(int *)(unaff_r7 + 0x40) +
             ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10);
    *(int *)(iVar1 + 100) = iVar10;
    *(int *)(unaff_r7 + 0x5c) = iVar1 + 0x20;
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x54) + 0x5c);
    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + 0x20;
    iVar8 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80)) +
            ((uVar4 ^ *(uint *)(unaff_r7 + 0x58)) & uVar9 ^ uVar4) + uVar2 + iVar1 + iVar10;
    unaff_r9 = uVar6 + iVar8;
    iVar1 = ((in_lr >> 0xd | in_lr * 0x80000) ^ (in_lr >> 2 | in_lr * 0x40000000) ^
            (in_lr >> 0x16 | in_lr * 0x400)) +
            ((uVar11 | in_lr) & *(uint *)(unaff_r7 + 0x50) | uVar11 & in_lr);
    unaff_r8 = iVar8 + iVar1;
    if (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 8)) break;
    *(int *)(unaff_r7 + 0x48) = iVar10;
    iVar1 = *(int *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar15 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(uint *)(unaff_r7 + 0x3c) = uVar7;
    uVar6 = *(uint *)(unaff_r7 + 0x14);
    uVar5 = *(uint *)(unaff_r7 + 0x44);
    iVar10 = *(int *)(unaff_r7 + 0x38);
    iVar8 = *(int *)(unaff_r7 + 0x18) +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) + iVar1;
    *(int *)(unaff_r7 + 0x14) = iVar1;
    uVar5 = *(uint *)(unaff_r7 + 0x58);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x48) = iVar8;
    iVar14 = *(int *)(unaff_r7 + 0x54);
    iVar1 = *(int *)(iVar14 + 0x40);
    *(int *)(unaff_r7 + 0x40) = iVar8;
    iVar8 = ((unaff_r9 >> 0xb | unaff_r9 * 0x200000) ^ (unaff_r9 >> 6 | unaff_r9 * 0x4000000) ^
            (unaff_r9 >> 0x19 | unaff_r9 * 0x80)) + ((uVar5 ^ uVar9) & unaff_r9 ^ uVar5) + iVar1 +
            iVar8 + uVar4;
    iVar1 = *(int *)(unaff_r7 + 0x50);
    *(uint *)(unaff_r7 + 0x50) =
         ((unaff_r8 >> 0xd | unaff_r8 * 0x80000) ^ (unaff_r8 >> 2 | unaff_r8 * 0x40000000) ^
         (unaff_r8 >> 0x16 | unaff_r8 * 0x400)) + ((unaff_r8 | in_lr) & uVar11 | unaff_r8 & in_lr) +
         iVar8;
    uVar5 = *(uint *)(unaff_r7 + 0x48);
    param_1 = iVar1 + iVar8;
    uVar2 = *(uint *)(unaff_r7 + 0x20);
    iVar1 = uVar6 + iVar10 +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
            ((uVar2 >> 0x12 | uVar2 << 0xe) ^ (uVar2 >> 7 | uVar2 << 0x19) ^ uVar2 >> 3);
    uVar5 = *(uint *)(unaff_r7 + 0x50);
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x4c) = iVar1;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x38);
    *(int *)(unaff_r7 + 0x38) = iVar1;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    iVar1 = ((param_1 >> 0xb | param_1 * 0x200000) ^ (param_1 >> 6 | param_1 * 0x4000000) ^
            (param_1 >> 0x19 | param_1 * 0x80)) +
            ((unaff_r9 ^ uVar9) & param_1 ^ uVar9) +
            *(int *)(iVar14 + 0x44) + *(int *)(unaff_r7 + 0x58) + iVar1;
    uVar6 = *(uint *)(unaff_r7 + 0x1c);
    iVar8 = *(int *)(unaff_r7 + 0x4c);
    unaff_r6 = ((uVar5 >> 0xd | uVar5 << 0x13) ^ (uVar5 >> 2 | uVar5 << 0x1e) ^
               (uVar5 >> 0x16 | uVar5 << 10)) + ((unaff_r8 | uVar5) & in_lr | unaff_r8 & uVar5) +
               iVar1;
    in_r12 = uVar11 + iVar1;
    uVar5 = *(uint *)(unaff_r7 + 0x40);
    iVar1 = ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) +
            uVar2 + iVar15 +
            ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10);
    *(int *)(unaff_r7 + 0x1c) = iVar15;
    *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x50) = iVar1;
    *(int *)(unaff_r7 + 0x34) = iVar1;
    unaff_r11 = *(uint *)(unaff_r7 + 0x50) | unaff_r6;
    uVar5 = *(uint *)(unaff_r7 + 0x28);
    param_3 = ((in_r12 >> 0xb | in_r12 * 0x200000) ^ (in_r12 >> 6 | in_r12 * 0x4000000) ^
              (in_r12 >> 0x19 | in_r12 * 0x80)) +
              ((unaff_r9 ^ param_1) & in_r12 ^ unaff_r9) +
              *(int *)(*(int *)(unaff_r7 + 0x54) + 0x48) + uVar9 + iVar1;
    param_2 = ((uVar5 >> 0x12 | uVar5 << 0xe) ^ (uVar5 >> 7 | uVar5 << 0x19) ^ uVar5 >> 3) +
              iVar8 + uVar6;
    unaff_r10 = *(int *)(unaff_r7 + 0x3c) + uVar5;
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
    param_4 = *(uint *)(unaff_r7 + 0x50);
    unaff_r5 = (unaff_r6 >> 0xd | unaff_r6 * 0x80000) ^ (unaff_r6 >> 2 | unaff_r6 * 0x40000000);
  }
  *(uint *)(unaff_r7 + 0x15c) = uVar7;
  iVar14 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r7 + 0x60) = iVar8;
  *(int *)(unaff_r7 + 100) = iVar1;
  *(undefined4 *)(unaff_r7 + 0x160) = *(undefined4 *)(unaff_r7 + 0x44);
  *(int *)(unaff_r7 + 0x164) = iVar10;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x50);
  *(uint *)(iVar14 + 8) = *(int *)(iVar14 + 8) + unaff_r8;
  iVar1 = *(int *)(iVar14 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x174) = uVar3;
  *(uint *)(iVar14 + 0xc) = iVar1 + in_lr;
  iVar1 = *(int *)(unaff_r7 + 0x50);
  *(uint *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + uVar11;
  iVar8 = *(int *)(iVar14 + 0x14);
  *(uint *)(unaff_r7 + 0x5c) = unaff_r9;
  *(uint *)(unaff_r7 + 0x17c) = uVar9;
  *(int *)(iVar14 + 0x14) = iVar8 + iVar1;
  iVar10 = *(int *)(unaff_r7 + 0x5c);
  iVar15 = *(int *)(unaff_r7 + 0x58);
  *(int *)(iVar14 + 0x18) = *(int *)(iVar14 + 0x18) + iVar10;
  iVar8 = *(int *)(iVar14 + 0x1c);
  *(uint *)(unaff_r7 + 0x170) = uVar11;
  *(uint *)(unaff_r7 + 0x16c) = in_lr;
  iVar1 = *(int *)(iVar14 + 0x20);
  *(uint *)(unaff_r7 + 0x184) = uVar4;
  *(int *)(unaff_r7 + 0x180) = iVar15;
  *(int *)(unaff_r7 + 0x178) = iVar10;
  *(uint *)(unaff_r7 + 0x168) = unaff_r8;
  *(uint *)(iVar14 + 0x1c) = iVar8 + uVar9;
  *(int *)(iVar14 + 0x20) = iVar1 + iVar15;
  *(uint *)(iVar14 + 0x24) = *(int *)(iVar14 + 0x24) + uVar4;
  FUN_0c1996f0(unaff_r7 + 0x60,0x128);
  return 0;
}


