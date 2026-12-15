// FUN_0ca78b08 @ 0xca78b08  (thumb)

undefined4 FUN_0ca78b08(undefined4 *param_1,uint *param_2,uint param_3)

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
  uint *puVar20;
  uint *puVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  uint uVar28;
  char *pcVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iStack_14c;
  int iStack_148;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint auStack_78 [20];
  uint uStack_28;
  
  puVar26 = param_1 + 1;
  func_0x0cbbb510(&uStack_b8,0,0x40);
  func_0x0cbbb510(puVar26,0,0x110);
  if (param_3 == 0xc0) {
    iStack_14c = 0x2c;
    iStack_148 = 1;
    *param_1 = 4;
    uStack_b8 = *param_2;
    uStack_b4 = param_2[1];
    uStack_b0 = param_2[2];
    uStack_ac = param_2[3];
    uStack_a8 = param_2[4];
    uStack_a4 = param_2[5];
    uStack_a0 = ~uStack_a8;
    uStack_9c = ~uStack_a4;
  }
  else {
    if (param_3 == 0x100) {
      uVar22 = 4;
      iStack_14c = 0x2c;
      iStack_148 = 1;
    }
    else {
      if (param_3 != 0x80) {
        return 0xffffffdc;
      }
      uVar22 = 3;
      iStack_14c = 0x20;
      iStack_148 = 0;
    }
    *param_1 = uVar22;
    func_0x0cbbb388(&uStack_b8,param_2,param_3 >> 3);
  }
  uVar8 = uStack_b8 >> 0x18;
  uVar11 = uStack_b8 << 0x18 | (uStack_b8 >> 8 & 0xff) << 0x10;
  uVar30 = uVar11 | (uStack_b8 >> 0x10 & 0xff) << 8 | uVar8;
  uVar9 = uStack_b4 >> 0x18;
  uVar12 = uStack_b4 << 0x18 | (uStack_b4 >> 8 & 0xff) << 0x10;
  uVar32 = uVar12 | (uStack_b4 >> 0x10 & 0xff) << 8 | uVar9;
  uVar1 = uStack_a4 >> 0x18;
  uVar4 = uStack_a4 << 0x18 | (uStack_a4 >> 8 & 0xff) << 0x10;
  uVar18 = uVar4 | (uStack_a4 >> 0x10 & 0xff) << 8 | uVar1;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uVar10 = uStack_a0 >> 0x18;
  uVar13 = uStack_a0 << 0x18 | (uStack_a0 >> 8 & 0xff) << 0x10;
  uVar33 = uVar13 | (uStack_a0 >> 0x10 & 0xff) << 8 | uVar10;
  uStack_c0 = 0;
  uStack_bc = 0;
  uVar2 = uStack_9c >> 0x18;
  uVar5 = uStack_9c << 0x18 | (uStack_9c >> 8 & 0xff) << 0x10;
  uVar19 = uVar5 | (uStack_9c >> 0x10 & 0xff) << 8 | uVar2;
  uStack_128 = 0xa09e667f;
  uStack_124 = 0x3bcc908b;
  uStack_120 = 0xb67ae858;
  uStack_11c = 0x4caa73b2;
  uStack_118 = 0xc6ef372f;
  uStack_114 = 0xe94f82be;
  uStack_110 = 0x54ff53a5;
  uStack_10c = 0xf1d36f1c;
  uVar23 = uStack_a8 << 0x18 | (uStack_a8 >> 8 & 0xff) << 0x10 | (uStack_a8 >> 0x10 & 0xff) << 8 |
           uStack_a8 >> 0x18;
  uStack_108 = 0x10e527fa;
  uStack_104 = 0xde682d1d;
  uVar31 = uStack_b0 >> 0x18;
  uVar6 = uStack_b0 << 0x18 | (uStack_b0 >> 8 & 0xff) << 0x10;
  uVar27 = uVar6 | (uStack_b0 >> 0x10 & 0xff) << 8 | uVar31;
  uVar3 = uStack_ac >> 0x18;
  uVar7 = uStack_ac << 0x18 | (uStack_ac >> 8 & 0xff) << 0x10;
  uVar28 = uVar7 | (uStack_ac >> 0x10 & 0xff) << 8 | uVar3;
  uStack_100 = 0xb05688c2;
  uStack_fc = 0xb3e6c1fd;
  uStack_d8 = uVar30 ^ uVar23;
  uStack_d4 = uVar32 ^ uVar18;
  uStack_d0 = uVar27 ^ uVar33;
  uStack_cc = uVar19 ^ uVar28;
  uStack_f8 = uVar30;
  uStack_f4 = uVar32;
  uStack_f0 = uVar27;
  uStack_ec = uVar28;
  uStack_e8 = uVar23;
  uStack_e4 = uVar18;
  uStack_e0 = uVar33;
  uStack_dc = uVar19;
  FUN_0ca74ffc(&uStack_d8,&uStack_128,&uStack_d0);
  FUN_0ca74ffc(&uStack_d0,&uStack_120,&uStack_d8);
  uStack_d8 = uVar30 ^ uStack_d8;
  uStack_d4 = uVar32 ^ uStack_d4;
  uStack_d0 = uStack_d0 ^ uVar27;
  uStack_cc = uStack_cc ^ uVar28;
  FUN_0ca74ffc(&uStack_d8,&uStack_118,&uStack_d0);
  FUN_0ca74ffc(&uStack_d0,&uStack_110,&uStack_d8);
  uVar17 = uStack_cc;
  uVar16 = uStack_d0;
  uVar15 = uStack_d4;
  uVar14 = uStack_d8;
  if (param_3 != 0x80) {
    uStack_c8 = uStack_d8 ^ uVar23;
    uStack_c4 = uStack_d4 ^ uVar18;
    uStack_c0 = uStack_d0 ^ uVar33;
    uStack_bc = uStack_cc ^ uVar19;
    FUN_0ca74ffc(&uStack_c8,&uStack_108,&uStack_c0,uVar19,uVar23);
    FUN_0ca74ffc(&uStack_c0,&uStack_100,&uStack_c8);
  }
  iVar34 = iStack_148 * 0x10;
  auStack_78[0] = uVar30;
  auStack_78[1] = uVar32;
  auStack_78[2] = uVar27;
  auStack_78[3] = uVar28;
  if (*(char *)(iVar34 + 0x2ce34980) != '\0') {
    auStack_78[4] = uVar12 >> 0x11 | uVar30 << 0xf;
    auStack_78[5] = uVar6 >> 0x11 | uVar32 << 0xf;
    auStack_78[6] = uVar7 >> 0x11 | uVar27 << 0xf;
    auStack_78[7] = uVar11 >> 0x11 | uVar28 << 0xf;
  }
  if (*(char *)(iVar34 + 0x2ce34981) != '\0') {
    auStack_78[8] = uVar32 >> 2 | uVar8 << 0x1e;
    auStack_78[9] = uVar27 >> 2 | uVar9 << 0x1e;
    auStack_78[10] = uVar28 >> 2 | uVar31 << 0x1e;
    auStack_78[0xb] = uVar30 >> 2 | uVar3 << 0x1e;
  }
  if (*(char *)(iVar34 + 0x2ce34982) != '\0') {
    auStack_78[0xc] = uVar12 >> 0x13 | uVar30 << 0xd;
    auStack_78[0xd] = uVar6 >> 0x13 | uVar32 << 0xd;
    auStack_78[0xe] = uVar7 >> 0x13 | uVar27 << 0xd;
    auStack_78[0xf] = uVar11 >> 0x13 | uVar28 << 0xd;
  }
  if (*(char *)(iVar34 + 0x2ce34983) != '\0') {
    auStack_78[0x10] = uVar32 >> 4 | uVar8 << 0x1c;
    auStack_78[0x13] = uVar30 >> 4 | uVar3 << 0x1c;
    auStack_78[0x12] = uVar28 >> 4 | uVar31 << 0x1c;
    auStack_78[0x11] = uVar27 >> 4 | uVar9 << 0x1c;
  }
  uVar31 = -iStack_148 & 0x50;
  pcVar29 = (char *)(uVar31 + 0x2ce348df);
  puVar20 = auStack_78;
  do {
    pcVar29 = pcVar29 + 1;
    puVar21 = puVar20 + 1;
    if (*pcVar29 != -1) {
      puVar26[*pcVar29] = *puVar20;
    }
    puVar20 = puVar21;
  } while (puVar21 != &uStack_28);
  if (param_3 != 0x80) {
    auStack_78[1] = uVar18;
    auStack_78[2] = uVar33;
    auStack_78[0] = uVar23;
    auStack_78[3] = uVar19;
    if (*(char *)(iVar34 + 0x2ce34984) != '\0') {
      auStack_78[4] = uVar4 >> 0x11 | uVar23 << 0xf;
      auStack_78[5] = uVar13 >> 0x11 | uVar18 << 0xf;
      auStack_78[6] = uVar5 >> 0x11 | uVar33 << 0xf;
      auStack_78[7] = uVar23 >> 0x11 | uVar19 << 0xf;
    }
    if (*(char *)(iVar34 + 0x2ce34985) != '\0') {
      auStack_78[8] = uVar18 >> 2 | uVar23 << 0x1e;
      auStack_78[9] = uVar33 >> 2 | uVar1 << 0x1e;
      auStack_78[10] = uVar19 >> 2 | uVar10 << 0x1e;
      auStack_78[0xb] = uVar23 >> 2 | uVar2 << 0x1e;
    }
    if (*(char *)(iVar34 + 0x2ce34986) != '\0') {
      auStack_78[0xc] = uVar4 >> 0x13 | uVar23 << 0xd;
      auStack_78[0xd] = uVar13 >> 0x13 | uVar18 << 0xd;
      auStack_78[0xe] = uVar5 >> 0x13 | uVar33 << 0xd;
      auStack_78[0xf] = uVar23 >> 0x13 | uVar19 << 0xd;
    }
    if (*(char *)(iVar34 + 0x2ce34987) != '\0') {
      auStack_78[0x10] = uVar18 >> 4 | uVar23 << 0x1c;
      auStack_78[0x13] = uVar23 >> 4 | uVar2 << 0x1c;
      auStack_78[0x12] = uVar19 >> 4 | uVar10 << 0x1c;
      auStack_78[0x11] = uVar33 >> 4 | uVar1 << 0x1c;
    }
    pcVar29 = (char *)(uVar31 + 0x2ce348f3);
    puVar20 = auStack_78;
    do {
      pcVar29 = pcVar29 + 1;
      puVar21 = puVar20 + 1;
      if (*pcVar29 != -1) {
        puVar26[*pcVar29] = *puVar20;
      }
      puVar20 = puVar21;
    } while (puVar21 != &uStack_28);
  }
  auStack_78[3] = uVar17;
  auStack_78[0] = uVar14;
  auStack_78[1] = uVar15;
  auStack_78[2] = uVar16;
  if (*(char *)(iVar34 + 0x2ce34988) != '\0') {
    auStack_78[4] = uVar15 >> 0x11 | uVar14 << 0xf;
    auStack_78[5] = uVar16 >> 0x11 | uVar15 << 0xf;
    auStack_78[6] = uVar17 >> 0x11 | uVar16 << 0xf;
    auStack_78[7] = uVar14 >> 0x11 | uVar17 << 0xf;
  }
  if (*(char *)(iVar34 + 0x2ce34989) != '\0') {
    auStack_78[8] = uVar15 >> 2 | uVar14 << 0x1e;
    auStack_78[9] = uVar16 >> 2 | uVar15 << 0x1e;
    auStack_78[10] = uVar17 >> 2 | uVar16 << 0x1e;
    auStack_78[0xb] = uVar14 >> 2 | uVar17 << 0x1e;
  }
  if (*(char *)(iVar34 + 0x2ce3498a) != '\0') {
    auStack_78[0xc] = uVar15 >> 0x13 | uVar14 << 0xd;
    auStack_78[0xd] = uVar16 >> 0x13 | uVar15 << 0xd;
    auStack_78[0xe] = uVar17 >> 0x13 | uVar16 << 0xd;
    auStack_78[0xf] = uVar14 >> 0x13 | uVar17 << 0xd;
  }
  if (*(char *)(iVar34 + 0x2ce3498b) != '\0') {
    auStack_78[0x10] = uVar15 >> 4 | uVar14 << 0x1c;
    auStack_78[0x13] = uVar14 >> 4 | uVar17 << 0x1c;
    auStack_78[0x12] = uVar17 >> 4 | uVar16 << 0x1c;
    auStack_78[0x11] = uVar16 >> 4 | uVar15 << 0x1c;
  }
  pcVar29 = (char *)(uVar31 + 0x2ce34907);
  puVar20 = auStack_78;
  do {
    pcVar29 = pcVar29 + 1;
    puVar21 = puVar20 + 1;
    if (*pcVar29 != -1) {
      puVar26[*pcVar29] = *puVar20;
    }
    puVar20 = puVar21;
  } while (puVar21 != &uStack_28);
  if (param_3 != 0x80) {
    auStack_78[0] = uStack_c8;
    auStack_78[1] = uStack_c4;
    auStack_78[2] = uStack_c0;
    auStack_78[3] = uStack_bc;
    if (*(char *)(iVar34 + 0x2ce3498c) != '\0') {
      auStack_78[4] = uStack_c8 << 0xf | uStack_c4 >> 0x11;
      auStack_78[5] = uStack_c4 << 0xf | uStack_c0 >> 0x11;
      auStack_78[6] = uStack_bc >> 0x11 | uStack_c0 << 0xf;
      auStack_78[7] = uStack_bc << 0xf | uStack_c8 >> 0x11;
    }
    if (*(char *)(iVar34 + 0x2ce3498d) != '\0') {
      auStack_78[8] = uStack_c8 << 0x1e | uStack_c4 >> 2;
      auStack_78[9] = uStack_c4 << 0x1e | uStack_c0 >> 2;
      auStack_78[10] = uStack_c0 << 0x1e | uStack_bc >> 2;
      auStack_78[0xb] = uStack_bc << 0x1e | uStack_c8 >> 2;
    }
    if (*(char *)(iVar34 + 0x2ce3498e) != '\0') {
      auStack_78[0xc] = uStack_c8 << 0xd | uStack_c4 >> 0x13;
      auStack_78[0xd] = uStack_c4 << 0xd | uStack_c0 >> 0x13;
      auStack_78[0xe] = uStack_bc >> 0x13 | uStack_c0 << 0xd;
      auStack_78[0xf] = uStack_c8 >> 0x13 | uStack_bc << 0xd;
    }
    if (*(char *)(iVar34 + 0x2ce3498f) != '\0') {
      auStack_78[0x10] = uStack_c4 >> 4 | uStack_c8 << 0x1c;
      auStack_78[0x13] = uStack_c8 >> 4 | uStack_bc << 0x1c;
      auStack_78[0x12] = uStack_bc >> 4 | uStack_c0 << 0x1c;
      auStack_78[0x11] = uStack_c0 >> 4 | uStack_c4 << 0x1c;
    }
    pcVar29 = (char *)(uVar31 + 0x2ce3491b);
    puVar20 = auStack_78;
    do {
      pcVar29 = pcVar29 + 1;
      puVar21 = puVar20 + 1;
      if (*pcVar29 != -1) {
        puVar26[*pcVar29] = *puVar20;
      }
      puVar20 = puVar21;
    } while (&uStack_28 != puVar21);
  }
  pcVar29 = (char *)((-iStack_148 & 0x14U) + 0x2ce348b7);
  puVar24 = param_1 + iStack_14c + 1;
  do {
    pcVar29 = pcVar29 + 1;
    puVar25 = puVar24 + 1;
    if (*pcVar29 != -1) {
      *puVar24 = puVar26[*pcVar29];
    }
    puVar24 = puVar25;
  } while (puVar25 != param_1 + iStack_14c + 1 + 0x14);
  return 0;
}


