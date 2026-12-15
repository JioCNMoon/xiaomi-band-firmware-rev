// FUN_0cb1a4a0 @ 0xcb1a4a0  (thumb)

void FUN_0cb1a4a0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 auStack_338 [16];
  undefined4 auStack_2f8 [48];
  uint auStack_238 [64];
  uint auStack_138 [69];
  
  uVar21 = *param_1;
  uVar9 = param_1[1];
  uVar10 = param_1[2];
  uVar3 = param_1[3];
  uVar11 = param_1[4];
  uVar12 = param_1[5];
  uVar13 = param_1[6];
  uVar14 = param_1[7];
  for (iVar7 = 0; iVar7 < 0x10; iVar7 = iVar7 + 1) {
    uVar4 = *(uint *)(param_2 + iVar7 * 4);
    auStack_138[iVar7] = uVar4 >> 8 & 0xff00 | uVar4 >> 0x18 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18
    ;
  }
  for (iVar7 = 0x10; iVar7 < 0x44; iVar7 = iVar7 + 1) {
    uVar4 = auStack_138[iVar7 + -0x10] ^ auStack_138[iVar7 + -9] ^
            (auStack_138[iVar7 + -3] >> 0x11 | auStack_138[iVar7 + -3] << 0xf);
    auStack_138[iVar7] =
         uVar4 ^ (uVar4 >> 0x11 | uVar4 << 0xf) ^ (uVar4 >> 9 | uVar4 << 0x17) ^
         (auStack_138[iVar7 + -0xd] >> 0x19 | auStack_138[iVar7 + -0xd] << 7) ^
         auStack_138[iVar7 + -6];
  }
  for (iVar7 = 0; iVar7 < 0x40; iVar7 = iVar7 + 1) {
    auStack_238[iVar7] = auStack_138[iVar7] ^ auStack_138[iVar7 + 4];
  }
  uVar4 = uVar3;
  uVar8 = uVar14;
  uVar6 = uVar11;
  uVar15 = uVar13;
  uVar18 = uVar10;
  uVar19 = uVar9;
  uVar20 = uVar12;
  uVar23 = uVar21;
  for (iVar7 = 0; uVar22 = uVar6, iVar7 < 0x10; iVar7 = iVar7 + 1) {
    auStack_338[iVar7] = 0x79cc4519;
    uVar6 = 0x20U - iVar7 & 0x1f;
    uVar6 = uVar22 + (uVar23 >> 0x14 | uVar23 << 0xc) +
            (0x79cc4519U >> uVar6 | 0x79cc4519 << 0x20 - uVar6);
    uVar16 = uVar6 >> 0x19 | uVar6 * 0x80;
    iVar5 = (uVar23 ^ uVar19 ^ uVar18) + uVar4;
    puVar2 = auStack_238 + iVar7;
    uVar6 = (uVar22 ^ uVar20 ^ uVar15) + uVar8 + uVar16 + auStack_138[iVar7];
    uVar4 = uVar18;
    uVar8 = uVar15;
    uVar6 = uVar6 ^ (uVar6 >> 0x17 | uVar6 * 0x200) ^ (uVar6 >> 0xf | uVar6 * 0x20000);
    uVar15 = uVar20 >> 0xd | uVar20 << 0x13;
    uVar18 = uVar19 >> 0x17 | uVar19 << 9;
    uVar19 = uVar23;
    uVar20 = uVar22;
    uVar23 = iVar5 + (uVar16 ^ (uVar23 >> 0x14 | uVar23 << 0xc)) + *puVar2;
  }
  for (uVar6 = 0x10; uVar17 = uVar15, uVar16 = uVar22, (int)uVar6 < 0x40; uVar6 = uVar6 + 1) {
    auStack_338[uVar6] = 0x7a879d8a;
    uVar15 = uVar6 & 0x1f;
    uVar22 = 0x7a879d8a << uVar15;
    if ((int)uVar6 < 1) {
      uVar15 = -(-uVar6 & 0x1f);
    }
    uVar15 = uVar16 + (uVar23 >> 0x14 | uVar23 << 0xc) +
             (uVar22 | 0x7a879d8aU >> (0x20 - uVar15 & 0xff));
    uVar1 = uVar15 >> 0x19 | uVar15 * 0x80;
    iVar7 = ((uVar19 | uVar18) & uVar23 | uVar19 & uVar18) + uVar4;
    puVar2 = auStack_238 + uVar6;
    uVar8 = ((uVar20 ^ uVar17) & uVar16 ^ uVar17) + uVar8 + uVar1 + auStack_138[uVar6];
    uVar4 = uVar18;
    uVar22 = uVar8 ^ (uVar8 >> 0x17 | uVar8 * 0x200) ^ (uVar8 >> 0xf | uVar8 * 0x20000);
    uVar15 = uVar20 >> 0xd | uVar20 << 0x13;
    uVar18 = uVar19 >> 0x17 | uVar19 << 9;
    uVar19 = uVar23;
    uVar20 = uVar16;
    uVar8 = uVar17;
    uVar23 = iVar7 + (uVar1 ^ (uVar23 >> 0x14 | uVar23 << 0xc)) + *puVar2;
  }
  *param_1 = uVar23 ^ uVar21;
  param_1[1] = uVar19 ^ uVar9;
  param_1[2] = uVar18 ^ uVar10;
  param_1[3] = uVar4 ^ uVar3;
  param_1[4] = uVar16 ^ uVar11;
  param_1[5] = uVar20 ^ uVar12;
  param_1[6] = uVar17 ^ uVar13;
  param_1[7] = uVar8 ^ uVar14;
  return;
}


