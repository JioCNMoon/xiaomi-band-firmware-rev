// FUN_0cb3bbb4 @ 0xcb3bbb4  (thumb)

void FUN_0cb3bbb4(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  int iStack_178;
  uint auStack_138 [69];
  
  puVar5 = auStack_138;
  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  uVar10 = param_1[4];
  uVar11 = param_1[5];
  uVar12 = param_1[6];
  uVar13 = param_1[7];
  puVar14 = (uint *)(param_2 + -4);
  puVar19 = puVar5;
  do {
    puVar14 = puVar14 + 1;
    uVar1 = *puVar14;
    *puVar19 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    puVar19 = puVar19 + 1;
  } while ((uint *)(param_2 + 0xc) != puVar14);
  piVar30 = (int *)0x2ce993c8;
  iStack_178 = 0x2ce993c8;
  uVar2 = uVar6;
  uVar3 = uVar7;
  puVar14 = puVar5;
  uVar23 = uVar8;
  uVar1 = uVar9;
  uVar26 = uVar12;
  iVar31 = param_2;
  uStack_188 = uVar11;
  uStack_184 = uVar10;
  uStack_180 = uVar13;
  do {
    uVar15 = *(uint *)(iVar31 + 0x10);
    uVar16 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
    uVar15 = *piVar30 + uStack_184 + (uVar2 >> 0x14 | uVar2 << 0xc);
    uVar15 = uVar15 >> 0x19 | uVar15 * 0x80;
    puVar14[4] = uVar16;
    uVar20 = (uVar15 ^ (uVar2 >> 0x14 | uVar2 << 0xc)) +
             (uVar16 ^ *puVar14) + (uVar2 ^ uVar3 ^ uVar23) + uVar1;
    iVar25 = piVar30[1];
    uStack_180 = *puVar14 + (uStack_184 ^ uStack_188 ^ uVar26) + uVar15 + uStack_180;
    uVar16 = uStack_180 ^
             (uStack_180 >> 0xf | uStack_180 * 0x20000) ^ (uStack_180 >> 0x17 | uStack_180 * 0x200);
    uVar1 = *(uint *)(iVar31 + 0x14);
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    puVar14[5] = uVar1;
    uVar15 = iVar25 + uVar16 + (uVar20 >> 0x14 | uVar20 * 0x1000);
    uVar15 = uVar15 >> 0x19 | uVar15 * 0x80;
    uVar28 = (uVar15 ^ (uVar20 >> 0x14 | uVar20 * 0x1000)) +
             (uVar2 ^ (uVar3 >> 0x17 | uVar3 << 9) ^ uVar20) + uVar23 + (uVar1 ^ puVar14[1]);
    iVar29 = iVar31 + 0x10;
    uVar15 = uVar15 + puVar14[1] + uVar26 +
                      (uStack_184 ^ (uStack_188 >> 0xd | uStack_188 << 0x13) ^ uVar16);
    uVar1 = *(uint *)(iVar31 + 0x18);
    uVar15 = uVar15 ^ (uVar15 >> 0xf | uVar15 * 0x20000) ^ (uVar15 >> 0x17 | uVar15 * 0x200);
    uVar23 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
    iVar25 = piVar30[2];
    puVar14[6] = uVar23;
    uVar1 = iVar25 + (uVar28 >> 0x14 | uVar28 * 0x1000) + uVar15;
    uVar1 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar3 = (uVar1 ^ (uVar28 >> 0x14 | uVar28 * 0x1000)) +
            (uVar20 ^ (uVar2 >> 0x17 | uVar2 << 9) ^ uVar28) +
            (uVar23 ^ puVar14[2]) + (uVar3 >> 0x17 | uVar3 << 9);
    uVar1 = uVar1 + puVar14[2] + (uStack_188 >> 0xd | uStack_188 << 0x13) +
                    (uVar16 ^ (uStack_184 >> 0xd | uStack_184 << 0x13) ^ uVar15);
    uStack_180 = uVar16 >> 0xd | uVar16 << 0x13;
    uStack_188 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar1 = *(uint *)(iVar31 + 0x1c);
    uVar26 = uStack_188 + piVar30[3] + (uVar3 >> 0x14 | uVar3 * 0x1000);
    uVar23 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
    puVar14[7] = uVar23;
    uVar1 = uVar20 >> 0x17 | uVar20 * 0x200;
    uVar26 = uVar26 >> 0x19 | uVar26 * 0x80;
    uVar2 = (uVar26 ^ (uVar3 >> 0x14 | uVar3 * 0x1000)) +
            (uVar28 ^ (uVar20 >> 0x17 | uVar20 * 0x200) ^ uVar3) +
            (uVar23 ^ puVar14[3]) + (uVar2 >> 0x17 | uVar2 << 9);
    uVar23 = uVar28 >> 0x17 | uVar28 * 0x200;
    uVar26 = uVar26 + puVar14[3] + (uStack_184 >> 0xd | uStack_184 << 0x13) +
                      (uVar15 ^ (uVar16 >> 0xd | uVar16 << 0x13) ^ uStack_188);
    uStack_184 = (uVar26 >> 0xf | uVar26 * 0x20000) ^ (uVar26 >> 0x17 | uVar26 * 0x200) ^ uVar26;
    uVar26 = uVar15 >> 0xd | uVar15 << 0x13;
    piVar30 = piVar30 + 4;
    puVar14 = puVar14 + 4;
    iVar31 = iVar29;
  } while (param_2 + 0x30 != iVar29);
  uStack_17c = 0xc;
  do {
    uVar16 = puVar5[0xd];
    uVar15 = *puVar5 ^ puVar5[7] ^ (uVar16 >> 0x11 | uVar16 << 0xf);
    uVar28 = puVar5[3];
    uVar20 = puVar5[10] ^ (uVar28 >> 0x19 | uVar28 << 7) ^ uVar15 ^ (uVar15 >> 0x11 | uVar15 << 0xf)
             ^ (uVar15 >> 9 | uVar15 << 0x17);
    puVar5[0x10] = uVar20;
    uVar15 = *(int *)(iStack_178 + 0x30) + uStack_184 + (uVar2 >> 0x14 | uVar2 << 0xc);
    uVar15 = uVar15 >> 0x19 | uVar15 * 0x80;
    uVar22 = uVar15 ^ (uVar2 >> 0x14 | uVar2 << 0xc);
    if (uStack_17c < 0x10) {
      uVar1 = (uVar20 ^ puVar5[0xc]) + uVar22 + uVar1 + (uVar2 ^ uVar3 ^ uVar23);
      iVar31 = (uStack_184 ^ uStack_188 ^ uVar26) + puVar5[0xc] + uStack_180;
    }
    else {
      uVar1 = (uVar20 ^ puVar5[0xc]) + uVar22 + uVar1 + ((uVar3 | uVar23) & uVar2 | uVar3 & uVar23);
      iVar31 = ((uStack_188 ^ uVar26) & uStack_184 ^ uVar26) + puVar5[0xc] + uStack_180;
    }
    uVar15 = uVar15 + iVar31;
    uVar15 = uVar15 ^ (uVar15 >> 0xf | uVar15 * 0x20000) ^ (uVar15 >> 0x17 | uVar15 * 0x200);
    uVar3 = uVar3 >> 0x17 | uVar3 << 9;
    uVar24 = puVar5[0xe];
    uVar22 = uStack_188 >> 0xd | uStack_188 << 0x13;
    uVar4 = puVar5[1] ^ puVar5[8] ^ (uVar24 >> 0x11 | uVar24 << 0xf);
    uVar17 = puVar5[0xb] ^ (puVar5[4] >> 0x19 | puVar5[4] << 7) ^ uVar4 ^
             (uVar4 >> 0x11 | uVar4 << 0xf) ^ (uVar4 >> 9 | uVar4 << 0x17);
    puVar5[0x11] = uVar17;
    uVar27 = uStack_184 ^ (uStack_188 >> 0xd | uStack_188 << 0x13);
    uVar4 = *(int *)(iStack_178 + 0x34) + (uVar1 >> 0x14 | uVar1 << 0xc) + uVar15;
    uVar4 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar21 = uVar4 ^ (uVar1 >> 0x14 | uVar1 << 0xc);
    uVar17 = uVar17 ^ uVar16;
    if (uStack_17c < 0xf) {
      iVar31 = uVar23 + uVar17 + (uVar3 ^ uVar2 ^ uVar1);
      uVar17 = uVar4;
      uVar4 = uVar15 ^ uVar27;
    }
    else {
      iVar31 = uVar23 + uVar17 + ((uVar3 | uVar2) & uVar1 | uVar3 & uVar2);
      uVar17 = uVar15 & uVar27 ^ uVar22;
    }
    uVar21 = iVar31 + uVar21;
    uVar23 = uStack_184 >> 0xd | uStack_184 << 0x13;
    uVar18 = puVar5[0xf];
    uVar27 = uVar2 >> 0x17 | uVar2 << 9;
    uVar17 = uVar16 + uVar26 + uVar4 + uVar17;
    uVar26 = puVar5[2] ^ puVar5[9] ^ (uVar18 >> 0x11 | uVar18 << 0xf);
    uVar2 = puVar5[0xc] ^ (puVar5[5] >> 0x19 | puVar5[5] << 7) ^ uVar26 ^
            (uVar26 >> 0x11 | uVar26 << 0xf) ^ (uVar26 >> 9 | uVar26 << 0x17);
    uVar17 = uVar17 ^ (uVar17 >> 0xf | uVar17 * 0x20000) ^ (uVar17 >> 0x17 | uVar17 * 0x200);
    uVar4 = uVar15 ^ (uStack_184 >> 0xd | uStack_184 << 0x13);
    uVar26 = *(int *)(iStack_178 + 0x38) + (uVar21 >> 0x14 | uVar21 * 0x1000) + uVar17;
    uVar26 = uVar26 >> 0x19 | uVar26 * 0x80;
    puVar5[0x12] = uVar2;
    uVar2 = uVar2 ^ uVar24;
    iVar31 = uVar24 + uVar22;
    if (uStack_17c < 0xe) {
      iVar25 = uVar2 + uVar3 + (uVar1 ^ uVar27 ^ uVar21);
      uStack_188 = uVar26 + (uVar17 ^ uVar4) + iVar31;
    }
    else {
      iVar25 = ((uVar1 | uVar27) & uVar21 | uVar1 & uVar27) + uVar3 + uVar2;
      uStack_188 = uVar26 + iVar31 + (uVar17 & uVar4 ^ uVar23);
    }
    uVar3 = iVar25 + (uVar26 ^ (uVar21 >> 0x14 | uVar21 * 0x1000));
    uStack_180 = uVar15 >> 0xd | uVar15 << 0x13;
    uStack_188 = (uStack_188 >> 0xf | uStack_188 << 0x11) ^ (uStack_188 >> 0x17 | uStack_188 << 9) ^
                 uStack_188;
    uVar1 = uVar1 >> 0x17 | uVar1 << 9;
    uVar26 = uVar28 ^ puVar5[10] ^ (uVar20 >> 0x11 | uVar20 << 0xf);
    uVar20 = uVar17 ^ (uVar15 >> 0xd | uVar15 << 0x13);
    uVar15 = uVar16 ^ (puVar5[6] >> 0x19 | puVar5[6] << 7) ^ uVar26 ^
             (uVar26 >> 0x11 | uVar26 << 0xf) ^ (uVar26 >> 9 | uVar26 << 0x17);
    uVar26 = *(int *)(iStack_178 + 0x3c) + (uVar3 >> 0x14 | uVar3 * 0x1000) + uStack_188;
    uStack_184 = uVar26 >> 0x19 | uVar26 * 0x80;
    puVar5[0x13] = uVar15;
    uVar2 = uStack_184 ^ (uVar3 >> 0x14 | uVar3 * 0x1000);
    if (uStack_17c == 0xc) {
      iVar31 = (uVar15 ^ auStack_138[0xf]) + uVar27 + (uVar21 ^ uVar1 ^ uVar3);
      uVar23 = (uStack_188 ^ uVar20) + uVar23 + auStack_138[0xf];
    }
    else {
      iVar31 = (uVar21 & uVar1 | (uVar21 | uVar1) & uVar3) + (uVar15 ^ uVar18) + uVar27;
      uStack_184 = uStack_184 + uVar23 + uVar18;
      uVar23 = uStack_188 & uVar20 ^ uStack_180;
    }
    uVar2 = uVar2 + iVar31;
    uStack_184 = uStack_184 + uVar23;
    uStack_184 = uStack_184 ^
                 (uStack_184 >> 0xf | uStack_184 * 0x20000) ^
                 (uStack_184 >> 0x17 | uStack_184 * 0x200);
    uVar23 = uVar21 >> 0x17 | uVar21 * 0x200;
    uStack_17c = uStack_17c + 4;
    uVar26 = uVar17 >> 0xd | uVar17 << 0x13;
    iStack_178 = iStack_178 + 0x10;
    puVar5 = puVar5 + 4;
  } while (uStack_17c != 0x40);
  *param_1 = uVar2 ^ uVar6;
  param_1[1] = uVar3 ^ uVar7;
  param_1[2] = uVar8 ^ uVar23;
  param_1[3] = uVar9 ^ uVar1;
  param_1[4] = uVar10 ^ uStack_184;
  param_1[5] = uVar11 ^ uStack_188;
  param_1[6] = uVar12 ^ uVar26;
  param_1[7] = uVar13 ^ uStack_180;
  return;
}


