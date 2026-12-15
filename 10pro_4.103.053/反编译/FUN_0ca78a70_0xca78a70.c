// FUN_0ca78a70 @ 0xca78a70  (thumb)

undefined4 FUN_0ca78a70(char *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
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
  uint *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  char *pcVar37;
  uint *puStack_bc;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint auStack_98 [4];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint auStack_68 [4];
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  
  auStack_98[0] = uRam2ce345e8;
  auStack_98[1] = uRam2ce345ec;
  auStack_98[2] = uRam2ce345f0;
  auStack_98[3] = uRam2ce345f4;
  uStack_88 = uRam2ce345f8;
  uStack_84 = uRam2ce345fc;
  uStack_80 = uRam2ce34600;
  uStack_7c = uRam2ce34604;
  uStack_78 = uRam2ce34608;
  uStack_74 = uRam2ce3460c;
  uStack_70 = uRam2ce34610;
  uStack_6c = uRam2ce34614;
  if (param_3 == 0x80) {
    auStack_68[0] = *param_2;
    auStack_68[1] = param_2[1];
    auStack_68[3] = param_2[3];
    auStack_68[2] = param_2[2];
    uStack_58 = 0;
    uStack_54 = 0;
  }
  else {
    if ((param_3 != 0xc0) && (param_3 != 0x100)) {
      return 0xffffffa4;
    }
    uStack_ac = *param_2;
    uStack_a8 = param_2[1];
    uStack_a4 = param_2[2];
    uStack_a0 = param_2[3];
    uStack_54 = param_2[5];
    uStack_58 = param_2[4];
    auStack_68[0] = uStack_ac;
    auStack_68[1] = uStack_a8;
    auStack_68[2] = uStack_a4;
    auStack_68[3] = uStack_a0;
    if (param_3 == 0x100) {
      uStack_4c = param_2[7];
      uStack_50 = param_2[6];
      *param_1 = '\x10';
      FUN_0ca6f8e4(auStack_68 + 4,auStack_68,&uStack_78,auStack_68 + 4);
      uStack_9c = 0;
      puVar21 = auStack_98;
      goto LAB_0ca6fade;
    }
  }
  uStack_a0 = auStack_68[3];
  uStack_a4 = auStack_68[2];
  uStack_a8 = auStack_68[1];
  uStack_ac = auStack_68[0];
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_9c = param_3 - 0x80U >> 6;
  *param_1 = ((char)uStack_9c + '\x06') * '\x02';
  FUN_0ca6f8e4(auStack_68 + 4,auStack_68,auStack_98 + uStack_9c * 4,auStack_68 + 4);
  uStack_9c = uStack_9c + 1;
  puVar21 = auStack_98 + uStack_9c * 4;
LAB_0ca6fade:
  uVar11 = uStack_4c;
  uVar10 = uStack_50;
  uVar9 = uStack_54;
  puStack_bc = auStack_68;
  uVar12 = puVar21[1] ^ uStack_54;
  uVar16 = puVar21[3] ^ uStack_4c;
  uVar20 = *puVar21 ^ uStack_58;
  uVar1 = uStack_58 >> 0x18;
  uVar2 = uStack_58 << 0x18 | (uStack_58 >> 8 & 0xff) << 0x10;
  uVar23 = uVar2 | (uStack_58 >> 0x10 & 0xff) << 8;
  uVar24 = puVar21[2] ^ uStack_50;
  uVar27 = (uint)*(byte *)((uVar12 >> 0x18) + 0x2ce343e8);
  uVar35 = (uint)*(byte *)((uVar12 & 0xff) + 0x2ce342e8);
  uVar32 = (uint)*(byte *)((uVar16 & 0xff) + 0x2ce342e8);
  uVar28 = (uint)*(byte *)((uVar16 >> 0x18) + 0x2ce343e8);
  uVar13 = (uint)*(byte *)(((uVar12 << 8) >> 0x18) + 0x2ce344e8);
  uVar33 = uVar35 | uVar27 << 0x18 | (uint)*(byte *)(((uVar12 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
  uVar34 = uVar33 | uVar13 << 0x10;
  uVar17 = (uint)*(byte *)(((uVar16 << 8) >> 0x18) + 0x2ce344e8);
  uVar14 = uVar32 | uVar28 << 0x18 | (uint)*(byte *)(((uVar16 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
  uVar12 = uVar14 << 0x10;
  uVar31 = (uint)*(byte *)((uVar20 & 0xff) + 0x2ce342e8) |
           (uint)*(byte *)((uVar20 >> 0x18) + 0x2ce343e8) << 0x18 |
           (uint)*(byte *)(((uVar20 << 0x10) >> 0x18) + 0x2ce341e8) << 8;
  uVar20 = uVar31 | (uint)*(byte *)(((uVar20 << 8) >> 0x18) + 0x2ce344e8) << 0x10;
  uVar28 = uVar32 << 0x18 | (uVar12 >> 0x18) << 0x10 | uVar17 << 8 | uVar28;
  uVar16 = (uint)*(byte *)(((uVar24 << 8) >> 0x18) + 0x2ce344e8) << 0x18 |
           (uint)*(byte *)((uVar24 >> 0x18) + 0x2ce343e8) << 0x10;
  uVar32 = uVar16 | (uint)*(byte *)((uVar24 & 0xff) + 0x2ce342e8) << 8 |
           (uint)*(byte *)(((uVar24 << 0x10) >> 0x18) + 0x2ce341e8);
  uVar24 = uVar32 ^ uVar34;
  uVar24 = ((uVar24 >> 0x10) << 0x18 | (uVar24 >> 0x18) << 0x10 | (uVar24 & 0xff) << 8 |
           uVar24 >> 8 & 0xff) ^ uVar28 ^ (uVar20 >> 0x10 | uVar31 << 0x10);
  uVar12 = ((uVar14 | uVar17 << 0x10) >> 0x10 | uVar12) ^ (uVar16 >> 0x10 | uVar32 << 0x10);
  uStack_44 = uStack_a8 ^ uVar20 ^ uVar24 ^ uVar12;
  uVar33 = uVar33 << 0x10;
  uVar12 = uVar24 ^ (uVar12 >> 0x10 | uVar12 << 0x10);
  uStack_48 = ((uVar12 >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10 | (uVar12 & 0xff) << 8 |
              uVar12 >> 8 & 0xff) ^ uStack_ac ^ (uVar34 >> 0x10 | uVar33);
  uStack_3c = (uVar35 << 0x18 | (uVar33 >> 0x18) << 0x10 | uVar13 << 8 | uVar27) ^
              (uVar20 >> 0x10 | uVar31 << 0x10);
  uVar12 = uVar24 << 0x10;
  uStack_40 = uVar28 ^ uStack_a4 ^
              (((uStack_3c << 0x10 & 0xff0000) >> 0x10) << 0x18 |
               ((uStack_3c << 0x10) >> 0x18) << 0x10 | (uStack_3c >> 0x10 & 0xff) << 8 |
              uStack_3c >> 0x18) ^ (uVar24 >> 0x10 | uVar12);
  uStack_3c = uStack_a0 ^ uVar32 ^
              (((uVar12 & 0xff0000) >> 0x10) << 0x18 | (uVar12 >> 0x18) << 0x10 |
               (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) ^ uStack_3c;
  if (uStack_9c == 2) {
    puVar21 = auStack_98;
  }
  else {
    puVar21 = auStack_98 + (uStack_9c + 1) * 4;
  }
  FUN_0ca6f8e4(auStack_38,auStack_68 + 8,puVar21,auStack_68 + 4);
  uStack_9c = 0;
  pcVar37 = param_1;
  puVar21 = puStack_bc;
  do {
    uStack_9c = uStack_9c + 1;
    uVar12 = uStack_9c & 3;
    uVar30 = puStack_bc[uVar12 * 4];
    uVar18 = auStack_68[uVar12 * 4 + 1];
    uVar29 = auStack_68[uVar12 * 4 + 2];
    uVar28 = uVar30 >> 0x18;
    uVar31 = uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10;
    uVar3 = uVar31 | (uVar30 >> 0x10 & 0xff) << 8;
    uVar25 = uVar3 | uVar28;
    uVar6 = uVar18 >> 0x18;
    uVar7 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10;
    uVar8 = uVar7 | (uVar18 >> 0x10 & 0xff) << 8;
    uVar36 = uVar8 | uVar6;
    uVar15 = auStack_68[uVar12 * 4 + 3];
    uVar12 = uVar25 << 1;
    uVar27 = uVar15 >> 0x18;
    uVar34 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10;
    uVar4 = uVar34 | (uVar15 >> 0x10 & 0xff) << 8;
    uVar22 = uVar4 | uVar27;
    uVar32 = uVar29 >> 0x18;
    uVar35 = uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10;
    uVar5 = uVar35 | (uVar29 >> 0x10 & 0xff) << 8;
    uVar19 = uVar5 | uVar32;
    uVar33 = uVar19 << 1;
    uVar16 = uVar36 << 0xd;
    uVar13 = uVar36 << 1;
    uVar14 = uVar19 << 0xd;
    uVar17 = uVar22 << 1;
    uVar20 = uVar25 << 0xd;
    uVar24 = uVar22 << 0xd;
    uVar26 = *puVar21;
    *(uint *)(pcVar37 + 4) =
         (((uVar31 & 0x7f80000) >> 0x13) << 0x18 | ((uVar31 >> 0x13 | uVar24) >> 8 & 0xff) << 0x10 |
          (uVar24 >> 0x10 & 0xff) << 8 | uVar24 >> 0x18) ^ uVar26;
    *(uint *)(pcVar37 + 0xc4) =
         ((uVar36 >> 1) << 0x18 | ((uVar8 & 0x1fe00) >> 9) << 0x10 |
          ((uVar7 & 0x1fe0000) >> 0x11) << 8 | (uVar36 >> 1 | uVar28 << 0x1f) >> 0x18) ^ uVar26;
    uVar24 = puVar21[1];
    *(uint *)(pcVar37 + 8) =
         (((uVar7 & 0x7f80000) >> 0x13) << 0x18 | ((uVar7 >> 0x13 | uVar20) >> 8 & 0xff) << 0x10 |
          (uVar20 >> 0x10 & 0xff) << 8 | uVar20 >> 0x18) ^ uVar24;
    *(uint *)(pcVar37 + 0x88) =
         ((uVar22 >> 3) << 0x18 | ((uVar4 & 0x7f800) >> 0xb) << 0x10 |
          ((uVar34 & 0x7f80000) >> 0x13) << 8 | (uVar22 >> 3 | uVar32 << 0x1d) >> 0x18) ^ uVar24;
    uVar20 = puVar21[2];
    *(uint *)(pcVar37 + 200) =
         ((uVar19 >> 1) << 0x18 | ((uVar5 & 0x1fe00) >> 9) << 0x10 |
          ((uVar35 & 0x1fe0000) >> 0x11) << 8 | (uVar19 >> 1 | uVar6 << 0x1f) >> 0x18) ^ uVar24;
    *(uint *)(pcVar37 + 0xc) =
         (((uVar35 & 0x7f80000) >> 0x13) << 0x18 | ((uVar35 >> 0x13 | uVar16) >> 8 & 0xff) << 0x10 |
          (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) ^ uVar20;
    *(uint *)(pcVar37 + 0x44) =
         uVar26 ^ (((uVar30 << 0x18) >> 0x1f | uVar17) << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                   (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18);
    *(uint *)(pcVar37 + 0x84) =
         ((uVar19 >> 3) << 0x18 | ((uVar5 & 0x7f800) >> 0xb) << 0x10 |
          ((uVar35 & 0x7f80000) >> 0x13) << 8 | (uVar19 >> 3 | uVar6 << 0x1d) >> 0x18) ^ uVar26;
    *(uint *)(pcVar37 + 0x48) =
         (((uVar18 << 0x18) >> 0x1f | uVar12) << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
          (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) ^ uVar24;
    *(uint *)(pcVar37 + 0x4c) =
         (((uVar29 << 0x18) >> 0x1f | uVar13) << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 |
          (uVar13 >> 0x10 & 0xff) << 8 | uVar13 >> 0x18) ^ uVar20;
    *(uint *)(pcVar37 + 0x8c) =
         ((uVar25 >> 3) << 0x18 | ((uVar3 & 0x7f800) >> 0xb) << 0x10 |
          ((uVar31 & 0x7f80000) >> 0x13) << 8 | (uVar25 >> 3 | uVar27 << 0x1d) >> 0x18) ^ uVar20;
    uVar12 = puVar21[3];
    *(uint *)(pcVar37 + 0xcc) =
         ((uVar22 >> 1) << 0x18 | ((uVar4 & 0x1fe00) >> 9) << 0x10 |
          ((uVar34 & 0x1fe0000) >> 0x11) << 8 | (uVar22 >> 1 | uVar32 << 0x1f) >> 0x18) ^ uVar20;
    *(uint *)(pcVar37 + 0x10) =
         (((uVar34 & 0x7f80000) >> 0x13) << 0x18 | ((uVar34 >> 0x13 | uVar14) >> 8 & 0xff) << 0x10 |
          (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) ^ uVar12;
    *(uint *)(pcVar37 + 0xd0) =
         ((uVar25 >> 1) << 0x18 | ((uVar3 & 0x1fe00) >> 9) << 0x10 |
          ((uVar31 & 0x1fe0000) >> 0x11) << 8 | (uVar25 >> 1 | uVar27 << 0x1f) >> 0x18) ^ uVar12;
    *(uint *)(pcVar37 + 0x50) =
         (((uVar15 << 0x18) >> 0x1f | uVar33) << 0x18 | (uVar33 >> 8 & 0xff) << 0x10 |
          (uVar33 >> 0x10 & 0xff) << 8 | uVar33 >> 0x18) ^ uVar12;
    *(uint *)(pcVar37 + 0x90) =
         ((uVar36 >> 3) << 0x18 | ((uVar8 & 0x7f800) >> 0xb) << 0x10 |
          ((uVar7 & 0x7f80000) >> 0x13) << 8 | (uVar36 >> 3 | uVar28 << 0x1d) >> 0x18) ^ uVar12;
    puVar21 = puVar21 + 4;
    pcVar37 = pcVar37 + 0x10;
  } while (uStack_9c != 4);
  uVar13 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10;
  uVar16 = uVar13 | (uVar9 >> 0x10 & 0xff) << 8;
  uVar28 = uVar16 >> 0xd;
  uVar14 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10;
  uVar20 = uVar14 | (uVar10 >> 0x10 & 0xff) << 8;
  uVar12 = (uVar23 | uVar1) << 0x13;
  uVar17 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10;
  uVar24 = uVar17 | (uVar11 >> 0x10 & 0xff) << 8;
  uVar23 = uVar23 >> 0xd;
  uVar33 = (uVar24 | uVar11 >> 0x18) << 0x13;
  uVar24 = uVar24 >> 0xd;
  uVar1 = (uVar20 | uVar10 >> 0x18) << 0x13;
  uVar20 = uVar20 >> 0xd;
  uVar16 = (uVar16 | uVar9 >> 0x18) << 0x13;
  *(uint *)(param_1 + 0x108) =
       auStack_68[1] ^
       (uVar20 << 0x18 | ((uVar14 & 0x1fe00000) >> 0x15) << 0x10 |
        ((uVar20 | uVar16) >> 0x10 & 0xff) << 8 | uVar16 >> 0x18);
  *(uint *)(param_1 + 0x10c) =
       auStack_68[2] ^
       (uVar24 << 0x18 | ((uVar17 & 0x1fe00000) >> 0x15) << 0x10 |
        ((uVar24 | uVar1) >> 0x10 & 0xff) << 8 | uVar1 >> 0x18);
  *(uint *)(param_1 + 0x110) =
       auStack_68[3] ^
       (uVar23 << 0x18 | ((uVar2 & 0x1fe00000) >> 0x15) << 0x10 |
        ((uVar23 | uVar33) >> 0x10 & 0xff) << 8 | uVar33 >> 0x18);
  *(uint *)(param_1 + 0x104) =
       auStack_68[0] ^
       (uVar28 << 0x18 | ((uVar13 & 0x1fe00000) >> 0x15) << 0x10 |
        ((uVar28 | uVar12) >> 0x10 & 0xff) << 8 | uVar12 >> 0x18);
  FUN_0ca87d4c(puStack_bc,0x40);
  return 0;
}


