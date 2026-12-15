// FUN_0c53a13c @ 0xc53a13c  (thumb)

undefined4 FUN_0c53a13c(uint param_1,int param_2)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint extraout_r1;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  char cVar12;
  byte bVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  uint uVar20;
  char *pcVar21;
  int iVar22;
  uint **ppuVar23;
  undefined4 *puVar24;
  int iVar25;
  byte *pbVar26;
  int *piVar27;
  uint *unaff_r8;
  undefined4 *unaff_r9;
  uint *unaff_r10;
  ushort uVar28;
  undefined2 uVar29;
  char *pcVar30;
  bool bVar31;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  int *piStack_1dc;
  uint *puStack_1d8;
  uint *puStack_1d4;
  uint *puStack_1d0;
  uint *puStack_1cc;
  uint *puStack_1c8;
  uint *puStack_1c4;
  uint *puStack_1c0;
  uint **ppuStack_1bc;
  uint uStack_1b8;
  uint *puStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [4];
  undefined1 auStack_190 [4];
  uint uStack_18c;
  uint *puStack_188;
  undefined4 uStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint *puStack_178;
  undefined4 uStack_174;
  uint *puStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint *puStack_128;
  uint *puStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  uint *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 *puStack_dc;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_84;
  char cStack_7c;
  char cStack_7b;
  char cStack_7a;
  undefined4 auStack_78 [4];
  uint uStack_68;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  ppuVar23 = &puStack_1e8;
  cVar12 = *(char *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0xc) = 0;
  if ((cVar12 == '\0') && (param_2 == 0)) {
    return 1;
  }
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_120 = 0;
  iStack_11c = 0;
  uStack_110 = 0;
  uStack_10c = 0x400;
  uStack_12c = 0x30000;
  uStack_130 = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_1b8 = param_1;
  puVar2 = (uint *)FUN_0c9c1e5c(0x14);
  puStack_128 = puVar2;
  puStack_124 = puVar2;
  if (puVar2 == (uint *)0x0) {
    puVar14 = *(uint **)(uStack_1b8 + 0x10);
    puStack_1c8 = *(uint **)(uStack_1b8 + 0x14);
    puStack_1c4 = &uStack_1b0;
    uStack_1a4 = 0x40000;
    uStack_1b0 = 0;
    puVar17 = unaff_r10;
    uStack_1ac = uStack_1b0;
    uStack_1a8 = uStack_1b0;
    if (puVar14 == puStack_1c8) goto LAB_0c53aa74;
  }
  else {
    puVar2[1] = 0x10000;
    puStack_1c4 = &uStack_1b0;
    uStack_1a4 = 0x40000;
    puVar14 = *(uint **)(uStack_1b8 + 0x10);
    puStack_1c8 = *(uint **)(uStack_1b8 + 0x14);
    puVar2[2] = 0;
    puVar2[3] = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    *puVar2 = 0;
    puVar2[4] = 0;
    uStack_1a8 = 0;
    if (puVar14 == puStack_1c8) {
      ppuStack_1bc = &puStack_fc;
      puStack_1b4 = &uStack_100;
      unaff_r10 = &uStack_168;
      goto LAB_0c53aab6;
    }
  }
  uStack_1a4 = 0x40000;
  uStack_1a8 = 0;
  puStack_1c4 = &uStack_1b0;
  unaff_r9 = auStack_1a0;
  puVar6 = puVar14;
  ppuVar23 = &puStack_1e8;
  uStack_1b0 = uStack_1a8;
  uStack_1ac = uStack_1a8;
LAB_0c53a1d4:
  puStack_1b4 = puStack_128;
  unaff_r9[3] = 0;
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  unaff_r9[2] = 0;
  pbVar26 = (byte *)*puVar6;
  *(undefined2 *)((int)unaff_r9 + 0xe) = 3;
  uVar20 = (uint)*pbVar26;
  pbVar7 = pbVar26;
  if (uVar20 != 0) {
    do {
      pbVar7 = pbVar7 + 1;
    } while (*pbVar7 != 0);
    uVar20 = (int)pbVar7 - (int)pbVar26;
  }
  puVar14 = puStack_1b4;
  puVar17 = unaff_r10;
  puVar2 = puVar6;
  puStack_1cc = (uint *)ppuVar23;
  if (puStack_1b4 == (uint *)0x0) goto LAB_0c53aa74;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_f4 = uStack_f4 & 0xffff0000;
  uStack_15c = uStack_15c & 0xffff0000;
  unaff_r9[1] = 0x10;
  puVar2 = (uint *)*puStack_1b4;
  ppuStack_1bc = &puStack_fc;
  if (puVar2 != (uint *)0x0) {
    uVar15 = puVar2[1];
    uVar9 = uVar15 + 0x200;
    if (uVar9 <= *puVar2) goto LAB_0c53a27c;
  }
  uVar9 = puStack_1b4[1];
  if (uVar9 < 0x200) {
    uVar9 = 0x200;
  }
  if (puStack_1b4[3] == 0) {
    uVar15 = FUN_0c9c1e5c(1);
    puStack_1b4[3] = uVar15;
    puStack_1b4[4] = uVar15;
  }
  if ((uVar9 == 0xfffffff4) || (puVar2 = (uint *)FUN_0ca57fd4(), puVar2 == (uint *)0x0)) {
    uStack_100 = 7;
    uStack_f8 = 0x2cce25c4;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    uRam00000000 = 7;
    puRam00000004 = puStack_fc;
    uRam00000008 = 0x2cce25c4;
    uRam0000000c = uStack_f4;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc53b122);
    (*pcVar1)();
  }
  puVar2[1] = 0;
  *puVar2 = uVar9;
  puVar2[2] = *puStack_1b4;
  *puStack_1b4 = (uint)puVar2;
  uVar15 = puVar2[1];
  uVar9 = uVar15 + 0x200;
LAB_0c53a27c:
  puVar2[1] = uVar9;
  puVar24 = (undefined4 *)((int)puVar2 + uVar15 + 0xc);
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  unaff_r8 = &uStack_100;
  *puVar24 = 7;
  puVar24[1] = puStack_fc;
  puVar24[2] = 0x2cce25c4;
  puVar24[3] = uStack_f4;
  puVar17 = &uStack_168;
  uStack_15c = CONCAT22(0x405,(undefined2)uStack_15c);
  puVar24[4] = uVar20;
  puVar24[5] = uStack_164;
  puVar24[6] = pbVar26;
  puVar24[7] = uStack_15c;
  puVar2 = puVar6 + 1;
  uVar20 = *puVar6;
  unaff_r9[2] = puVar24;
  pcVar30 = (char *)(uVar20 + 0x80);
  pcVar21 = pcVar30;
  if (*(char *)(uVar20 + 0x80) == '\0') {
    puStack_1c0 = (uint *)0x0;
  }
  else {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 != '\0');
    puStack_1c0 = (uint *)((int)pcVar21 - (int)pcVar30);
  }
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  puVar24[8] = 4;
  puVar24[9] = 0;
  puVar24[10] = 0x2cc93418;
  puVar24[0xb] = uStack_f4;
  puVar24[0xc] = puStack_1c0;
  puVar24[0xd] = 0;
  puVar24[0xe] = pcVar30;
  puVar24[0xf] = 0x4050000;
  uVar20 = (uint)*(byte *)(*puVar6 + 0xc0);
  pcVar30 = (char *)(*puVar6 + 0xc0);
  pcVar21 = pcVar30;
  if (uVar20 != 0) {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 != '\0');
    uVar20 = (int)pcVar21 - (int)pcVar30;
  }
  puStack_1c0 = puVar24 + 0x10;
  puStack_1d8 = puVar24 + 0x20;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  puStack_1d0 = puVar24 + 0x18;
  puStack_1d4 = puVar24 + 0x1c;
  piStack_1dc = puVar24 + 0x24;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  *puStack_1c0 = 0xb;
  puVar24[0x11] = 0;
  puVar24[0x12] = 0x2cc1dd8c;
  puVar24[0x13] = uStack_f4;
  puVar24[0x14] = uVar20;
  puVar24[0x15] = 0;
  puVar24[0x16] = pcVar30;
  puVar24[0x17] = 0x4050000;
  uVar20 = *(uint *)(*puVar6 + 0x104);
  if (-1 < (int)uVar20) {
    pcVar30 = (char *)0x1f6;
  }
  uVar28 = (ushort)pcVar30;
  if (-1 >= (int)uVar20) {
    uVar28 = 0x1d6;
  }
  *puStack_1d0 = 0xb;
  puVar24[0x19] = 0;
  puVar24[0x1a] = 0x2cc28cbc;
  puVar24[0x1b] = 0x4050000;
  uStack_f4 = (uint)uVar28 << 0x10;
  *puStack_1d4 = uVar20;
  puVar24[0x1d] = 0;
  puVar24[0x1e] = 0;
  puVar24[0x1f] = uStack_f4;
  iVar25 = *(int *)(*puVar6 + 0x100);
  uStack_164 = 0;
  uStack_168 = 0xb;
  uStack_160 = 0x2cc1dd98;
  uStack_15c = 0x4050000;
  if (iVar25 < 0) {
    uVar29 = 0xb6;
  }
  else {
    uVar29 = 0x1f6;
  }
  uStack_f8 = 0;
  uStack_f4._0_2_ = 0;
  *unaff_r9 = 5;
  *puStack_1d8 = uStack_168;
  puVar24[0x21] = uStack_164;
  puVar24[0x22] = uStack_160;
  puVar24[0x23] = uStack_15c;
  uStack_f4 = CONCAT22(uVar29,(undefined2)uStack_f4);
  *piStack_1dc = iVar25;
  puVar24[0x25] = iVar25 >> 0x1f;
  puVar24[0x26] = uStack_f8;
  puVar24[0x27] = uStack_f4;
  uStack_100 = *(uint *)(*puVar6 + 0x108);
  uStack_164 = 0;
  uStack_160 = 0x2cc28cc8;
  uStack_15c = 0x4050000;
  puStack_fc = (uint *)((int)uStack_100 >> 0x1f);
  puVar14 = puStack_fc;
  if ((int)uStack_100 < 0) {
    puVar14 = (uint *)0xb6;
  }
  uVar28 = (ushort)puVar14;
  if ((int)uStack_100 >= 0) {
    uVar28 = 0x1f6;
  }
  uStack_168 = 0x12;
  uStack_f8 = 0;
  uStack_f4 = (uint)uVar28 << 0x10;
  FUN_0c538f4c(unaff_r9,puVar17,unaff_r8,puStack_1b4);
  puVar14 = puStack_1b4;
  uStack_164 = 0;
  uStack_160 = 0x2cc2a628;
  uStack_100 = 0;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar6 + 0x124) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar17,unaff_r8,puStack_1b4);
  uStack_164 = 0;
  uStack_160 = 0x2cc2a648;
  uStack_100 = 0;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar6 + 0x125) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar17,unaff_r8,puVar14);
  uStack_164 = 0;
  uStack_100 = 0;
  uStack_160 = 0x2cbf715c;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 10;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar6 + 0x126) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar17,unaff_r8,puVar14);
  uVar20 = *(uint *)(*puVar6 + 0x128);
  puVar14 = *(uint **)(*puVar6 + 300);
  uStack_164 = 0;
  uStack_160 = 0x2cc2a664;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_15c = 0x4050000;
  uStack_168 = 0x12;
  uStack_100 = uVar20;
  puStack_fc = puVar14;
  if ((int)puVar14 < 0) {
    uVar29 = 0x116;
  }
  else {
    if (puVar14 == (uint *)0x0) goto LAB_0c53aa80;
    uVar29 = 0x196;
  }
LAB_0c53a5d2:
  uStack_f4 = CONCAT22(uVar29,(undefined2)uStack_f4);
  FUN_0c538f4c(unaff_r9,puVar17,unaff_r8,puStack_1b4);
  uVar20 = (uint)*(byte *)(puVar2[-1] + 0x148);
  pcVar30 = (char *)(puVar2[-1] + 0x148);
  pcVar21 = pcVar30;
  if (uVar20 != 0) {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 != '\0');
    uVar20 = (int)pcVar21 - (int)pcVar30;
  }
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = uStack_15c & 0xffff0000;
  *puVar17 = uVar20;
  puStack_fc = (uint *)0x0;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  puVar17[2] = (uint)pcVar30;
  ((byte *)((int)puVar17 + 0xe))[0] = 5;
  ((byte *)((int)puVar17 + 0xe))[1] = 4;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = 0x2cc2a654;
  uStack_100 = 7;
  FUN_0c538f4c(unaff_r9,unaff_r8,puVar17,puStack_1b4);
  auStack_190 = (undefined1  [4])0x0;
  uStack_18c = 0;
  puStack_188 = (uint *)0x0;
  uStack_184 = 0x40000;
  uVar20 = puVar2[-1];
  piVar27 = (int *)auStack_190;
  puVar6 = puVar2;
  if (0 < *(int *)(uVar20 + 0x130)) {
    puStack_1e0 = puVar2;
    piStack_1dc = (int *)auStack_190;
    puStack_1c0 = (uint *)0x0;
    puStack_1d8 = (uint *)0x0;
    puStack_1d0 = (uint *)0x0;
    puStack_1d4 = unaff_r8;
    do {
      puStack_180 = (uint *)0x0;
      puStack_17c = (uint *)0x0;
      puStack_178 = (uint *)0x0;
      uStack_174 = (uint *)0x0;
      iVar25 = (int)puStack_1c0 * 5;
      puStack_1e4 = (uint *)(uint)*(byte *)(*(int *)(uVar20 + 0x134) + iVar25);
      pcVar30 = (char *)(*(int *)(uVar20 + 0x134) + iVar25);
      pcVar21 = pcVar30;
      if (puStack_1e4 == (uint *)0x0) {
      }
      else {
        do {
          pcVar21 = pcVar21 + 1;
        } while (*pcVar21 != '\0');
        puStack_1e4 = (uint *)(pcVar21 + -(int)pcVar30);
      }
      uStack_164 = 0;
      uStack_160 = 0;
      *ppuStack_1bc = (uint *)0x0;
      ppuStack_1bc[1] = (uint *)0x0;
      *(undefined2 *)(ppuStack_1bc + 2) = 0;
      uStack_15c = uStack_15c & 0xffff0000;
      puVar2 = (uint *)*puStack_1b4;
      if (puVar2 == (uint *)0x0) {
LAB_0c53a6ec:
        uVar20 = puStack_1b4[1];
        if (uVar20 < 0x200) {
          uVar20 = 0x200;
        }
        if (puStack_1b4[3] == 0) {
          uVar9 = FUN_0c9c1e5c(1);
          puStack_1b4[3] = uVar9;
          puStack_1b4[4] = uVar9;
        }
        if ((uVar20 == 0xfffffff4) || (puVar2 = (uint *)FUN_0ca57fd4(), puVar2 == (uint *)0x0)) {
          uStack_100 = 4;
          uStack_f8 = 0x2cc2a65c;
          uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
          uRam00000000 = *puStack_1d4;
          puRam00000004 = (uint *)puStack_1d4[1];
          uRam00000008 = puStack_1d4[2];
          uRam0000000c = puStack_1d4[3];
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc53b100);
          (*pcVar1)();
        }
        puVar2[1] = 0;
        *puVar2 = uVar20;
        puVar2[2] = *puStack_1b4;
        *puStack_1b4 = (uint)puVar2;
        uVar9 = puVar2[1];
        uVar20 = uVar9 + 0x200;
      }
      else {
        uVar9 = puVar2[1];
        uVar20 = uVar9 + 0x200;
        if (*puVar2 < uVar20) goto LAB_0c53a6ec;
      }
      puVar2[1] = uVar20;
      uStack_f8 = 0x2cc2a65c;
      puStack_1e8 = (uint *)((int)puVar2 + uVar9 + 0xc);
      uStack_100 = 4;
      uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
      uVar20 = puStack_1d4[1];
      uVar9 = puStack_1d4[2];
      uVar15 = puStack_1d4[3];
      *puStack_1e8 = *puStack_1d4;
      puStack_1e8[1] = uVar20;
      puStack_1e8[2] = uVar9;
      puStack_1e8[3] = uVar15;
      puVar17[2] = (uint)pcVar30;
      *puVar17 = (uint)puStack_1e4;
      ((byte *)((int)puVar17 + 0xe))[0] = 5;
      ((byte *)((int)puVar17 + 0xe))[1] = 4;
      uVar20 = puVar17[1];
      uVar9 = puVar17[2];
      uVar15 = puVar17[3];
      puStack_1e8[4] = *puVar17;
      puStack_1e8[5] = uVar20;
      puStack_1e8[6] = uVar9;
      puStack_1e8[7] = uVar15;
      iVar25 = *(int *)(puStack_1e0[-1] + 0x134) + iVar25;
      uVar20 = (uint)*(byte *)(iVar25 + 0x10);
      pcVar30 = (char *)(iVar25 + 0x10);
      pcVar21 = pcVar30;
      if (uVar20 != 0) {
        do {
          pcVar21 = pcVar21 + 1;
        } while (*pcVar21 != '\0');
        uVar20 = (int)pcVar21 - (int)pcVar30;
      }
      uStack_164 = 0;
      uStack_160 = 0;
      *ppuStack_1bc = (uint *)0x0;
      ppuStack_1bc[1] = (uint *)0x0;
      *(undefined2 *)(ppuStack_1bc + 2) = 0;
      uStack_15c = (uint)uStack_15c._2_2_ << 0x10;
      uStack_100 = 5;
      uStack_f8 = 0x2cbeab10;
      uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
      uVar9 = puStack_1d4[1];
      uVar15 = puStack_1d4[2];
      uVar16 = puStack_1d4[3];
      puStack_1e8[8] = *puStack_1d4;
      puStack_1e8[9] = uVar9;
      puStack_1e8[10] = uVar15;
      puStack_1e8[0xb] = uVar16;
      *puVar17 = uVar20;
      puVar17[2] = (uint)pcVar30;
      ((byte *)((int)puVar17 + 0xe))[0] = 5;
      ((byte *)((int)puVar17 + 0xe))[1] = 4;
      uVar20 = puVar17[1];
      uVar9 = puVar17[2];
      uVar15 = puVar17[3];
      puStack_1e8[0xc] = *puVar17;
      puStack_1e8[0xd] = uVar20;
      puStack_1e8[0xe] = uVar9;
      puStack_1e8[0xf] = uVar15;
      puVar2 = (uint *)piStack_1dc[1];
      if (puVar2 <= puStack_1d0) {
        if (puVar2 == (uint *)0x0) {
          if (puStack_1d8 == (uint *)0x0) {
            puVar6 = (uint *)0x100;
            puVar14 = (uint *)0x10;
LAB_0c53af8e:
            puStack_1d8 = (uint *)FUN_0c53a0d4(puStack_1b4,puVar6);
          }
          else {
            puVar14 = (uint *)0x10;
            puVar6 = (uint *)0x100;
            puVar2 = (uint *)0x0;
LAB_0c53a7fc:
            puVar24 = (undefined4 *)*puStack_1b4;
            if ((puStack_1d8 == (uint *)(((puVar24[1] + 0xc) - (int)puVar2) + (int)puVar24)) &&
               (pcVar21 = (char *)((int)puVar6 + (puVar24[1] - (int)puVar2)),
               pcVar21 <= (char *)*puVar24)) {
              puVar24[1] = pcVar21;
            }
            else {
              puStack_1e4 = puVar2;
              puVar2 = (uint *)FUN_0c53a0d4(puStack_1b4);
              if ((puVar2 != (uint *)0x0) && (puStack_1e4 != (uint *)0x0)) {
                func_0x0c595e30(puVar2,puStack_1d8);
              }
              puStack_1d8 = puVar2;
            }
          }
        }
        else {
          puVar14 = (uint *)((int)puVar2 + ((int)puVar2 + 1U >> 1));
          if (puVar14 <= puVar2) goto LAB_0c53a836;
          puVar2 = (uint *)((int)puVar2 << 4);
          puVar6 = (uint *)((int)puVar14 * 0x10);
          if (puStack_1d8 == (uint *)0x0) goto LAB_0c53af8e;
          if (puVar6 == (uint *)0x0) {
            puStack_1d8 = puVar6;
          }
          else if (puVar2 < puVar6) goto LAB_0c53a7fc;
        }
        piStack_1dc[1] = (int)puVar14;
        piStack_1dc[2] = (int)puStack_1d8;
      }
LAB_0c53a836:
      puStack_1d0 = (uint *)((int)puStack_1d0 + 1);
      *piStack_1dc = (int)puStack_1d0;
      pcVar21 = (char *)((int)puStack_1d8 + (int)puStack_1c0);
      puStack_180 = (uint *)0x2;
      puStack_17c = (uint *)0x10;
      uStack_174 = (uint *)CONCAT22(3,(undefined2)uStack_174);
      puStack_178 = puStack_1e8;
      pcVar21[0] = '\x02';
      pcVar21[1] = '\0';
      pcVar21[2] = '\0';
      pcVar21[3] = '\0';
      pcVar21[4] = '\x10';
      pcVar21[5] = '\0';
      pcVar21[6] = '\0';
      pcVar21[7] = '\0';
      *(uint **)(pcVar21 + 8) = puStack_1e8;
      *(uint **)(pcVar21 + 0xc) = uStack_174;
      puStack_1c0 = puStack_1c0 + 4;
      uVar20 = puStack_1e0[-1];
      piVar27 = piStack_1dc;
      unaff_r8 = puStack_1d4;
      puVar6 = puStack_1e0;
    } while ((int)puStack_1d0 < *(int *)(uVar20 + 0x130));
  }
  puStack_fc = (uint *)0x0;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = 0x2cc2a634;
  uStack_100 = 5;
  FUN_0c538f4c(unaff_r9,unaff_r8,piVar27,puStack_1b4);
  iVar22 = *(int *)(puVar6[-1] + 0x120);
  iVar25 = -(iVar22 * 2 + 8U & 0xfffffff8);
  pcVar21 = (char *)((int)ppuVar23 + iVar25);
  puVar2 = (uint *)((int)ppuVar23 + iVar25);
  if (iVar22 != 0) {
    pbVar7 = (byte *)(puVar6[-1] + 0x10b);
    pcVar30 = (char *)((int)ppuVar23 + iVar25);
    do {
      pbVar7 = pbVar7 + 1;
      pcVar10 = pcVar30 + 2;
      bVar13 = *pbVar7 >> 4;
      if (*pbVar7 < 0xa0) {
        cVar12 = bVar13 + 0x30;
      }
      else {
        cVar12 = bVar13 + 0x37;
      }
      *pcVar30 = cVar12;
      bVar13 = *pbVar7 & 0xf;
      if (bVar13 < 10) {
        cVar12 = bVar13 + 0x30;
      }
      else {
        cVar12 = bVar13 + 0x37;
      }
      pcVar30[1] = cVar12;
      pcVar30 = pcVar10;
    } while (pcVar10 != (char *)((int)ppuVar23 + iVar22 * 2 + iVar25));
  }
  *(undefined1 *)((int)ppuVar23 + iVar22 * 2 + iVar25) = 0;
  iVar22 = *(int *)(puVar6[-1] + 0x120);
  *puVar17 = 0;
  puVar17[1] = 0;
  *(undefined1 *)((int)ppuVar23 + iVar22 * 2 + iVar25) = 0;
  uVar20 = (uint)*(byte *)((int)ppuVar23 + iVar25);
  puVar17[2] = 0;
  puVar17[3] = 0;
  unaff_r10 = puVar17;
  if (uVar20 != 0) {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 != '\0');
    uVar20 = (int)pcVar21 - ((int)ppuVar23 + iVar25);
    if (0xd < uVar20) goto LAB_0c53afa2;
  }
  *(byte *)((int)puVar17 + 0xd) = 0xd - (char)uVar20;
  ((byte *)((int)puVar17 + 0xe))[0] = 5;
  ((byte *)((int)puVar17 + 0xe))[1] = 0x1c;
  puVar2 = (uint *)((int)ppuVar23 + iVar25);
  do {
    func_0x0c595e30(puVar17,puVar2,uVar20);
    *(byte *)((int)puVar17 + uVar20) = 0;
    puStack_fc = (uint *)0x0;
    ppuStack_1bc[1] = (uint *)0x0;
    *(undefined2 *)(ppuStack_1bc + 2) = 0;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    uStack_100 = 0xb;
    uStack_f8 = 0x2cc18bec;
    FUN_0c538f4c(unaff_r9,unaff_r8,unaff_r10,puStack_1b4);
    if (*(short *)((int)puStack_1c4 + 0xe) != 4) {
      FUN_0ca3dfe4(0x2cc09220,0x607,0);
LAB_0c53b098:
      puVar14 = (uint *)0x100;
      puStack_1d0 = (uint *)0x10;
LAB_0c53b0a0:
      puVar17 = (uint *)FUN_0c53a0d4(puStack_1b4,puVar14);
      goto LAB_0c53aa24;
    }
    puVar2 = (uint *)puStack_1c4[1];
    puStack_1d4 = (uint *)*puStack_1c4;
    if (puVar2 <= (uint *)*puStack_1c4) {
      puStack_1c0 = (uint *)puStack_1c4[2];
      if (puVar2 == (uint *)0x0) {
        if (puStack_1c0 == (uint *)0x0) goto LAB_0c53b098;
        puVar14 = (uint *)0x100;
        puStack_1d0 = (uint *)0x10;
        puVar2 = (uint *)0x0;
LAB_0c53a9b8:
        puVar17 = (uint *)*puStack_1b4;
        uVar20 = puVar17[1];
        if ((puStack_1c0 == (uint *)(((uVar20 + 0xc) - (int)puVar2) + (int)puVar17)) &&
           (pcVar21 = (char *)((int)puVar14 + (uVar20 - (int)puVar2)), pcVar21 <= (char *)*puVar17))
        {
          puVar17[1] = (uint)pcVar21;
          puVar17 = puStack_1c0;
        }
        else if ((char *)*puVar17 < (char *)(uVar20 + (int)puVar14)) {
          puVar18 = (uint *)puStack_1b4[1];
          if ((uint *)puStack_1b4[1] < puVar14) {
            puVar18 = puVar14;
          }
          puStack_1d8 = puVar14;
          if (puStack_1b4[3] == 0) {
            uVar20 = FUN_0c9c1e5c(1);
            puStack_1b4[3] = uVar20;
            puStack_1b4[4] = uVar20;
          }
          if (puVar18 == (uint *)0xfffffff4) {
            puVar17 = (uint *)0x0;
          }
          else {
            puVar17 = (uint *)FUN_0ca57fd4();
            if (puVar17 != (uint *)0x0) {
              puVar17[1] = 0;
              *puVar17 = (uint)puVar18;
              puVar17[2] = *puStack_1b4;
              *puStack_1b4 = (uint)puVar17;
              puVar14 = puStack_1d8;
              goto LAB_0c53aa0e;
            }
          }
        }
        else {
LAB_0c53aa0e:
          uVar20 = puVar17[1];
          puVar17[1] = (uint)((int)puVar14 + uVar20);
          puVar17 = (uint *)((int)puVar17 + uVar20 + 0xc);
          if (puVar2 != (uint *)0x0) {
            func_0x0c595e30(puVar17,puStack_1c0,puVar2);
          }
        }
LAB_0c53aa24:
        puStack_1c4[2] = (uint)puVar17;
        puStack_1c4[1] = (uint)puStack_1d0;
      }
      else {
        puStack_1d0 = (uint *)((int)puVar2 + ((int)puVar2 + 1U >> 1));
        if (puVar2 < puStack_1d0) {
          puVar14 = (uint *)((int)puStack_1d0 * 0x10);
          puVar2 = (uint *)((int)puVar2 << 4);
          if (puStack_1c0 != (uint *)0x0) {
            puVar17 = puVar14;
            if ((puVar14 != (uint *)0x0) && (puVar17 = puStack_1c0, puVar2 < puVar14))
            goto LAB_0c53a9b8;
            goto LAB_0c53aa24;
          }
          goto LAB_0c53b0a0;
        }
      }
    }
    puVar24 = (undefined4 *)(puStack_1c4[2] + (int)puStack_1d4 * 0x10);
    *puStack_1c4 = (int)puStack_1d4 + 1;
    uVar8 = unaff_r9[1];
    uVar11 = unaff_r9[2];
    uVar19 = unaff_r9[3];
    *puVar24 = *unaff_r9;
    puVar24[1] = uVar8;
    puVar24[2] = uVar11;
    puVar24[3] = uVar19;
    ppuVar23 = (uint **)puStack_1cc;
    if (puStack_1c8 != puVar6) goto LAB_0c53a1d4;
    puVar14 = puStack_1c8;
    puVar17 = unaff_r10;
    puVar2 = puStack_128;
    puStack_1b4 = unaff_r8;
    if (puStack_128 == (uint *)0x0) break;
LAB_0c53aab6:
    puVar6 = puStack_128;
    puStack_fc = (uint *)0x0;
    ppuStack_1bc[1] = (uint *)0x0;
    *(undefined2 *)(ppuStack_1bc + 2) = 0;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    uStack_100 = 0xd;
    uStack_f8 = 0x2cc2a678;
    FUN_0c538f4c(&uStack_138,puStack_1b4,puStack_1c4,puStack_128);
    FUN_0c539258(unaff_r10,uStack_1b8);
    ppuVar23 = ppuStack_1bc;
    uStack_100 = 0x2cdbb02c;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar20 = unaff_r10[2];
    }
    else {
      uVar20 = (int)&uStack_168 + 1;
    }
    auStack_78[0] = 0x2cdbb040;
    FUN_0c9b2158(auStack_78,ppuStack_1bc);
    unaff_r9 = (undefined4 *)0x2cdbb064;
    uStack_30 = 0;
    uStack_2c = 0xffffffff;
    auStack_78[0] = 0x2cdbb078;
    uStack_100 = 0x2cdbb064;
    FUN_0c539fdc(ppuVar23);
    if (iStack_bc == 0) {
      iStack_bc = FUN_0ca46f2c(uVar20,0x2ccd822c);
      if (iStack_bc == 0) goto LAB_0c53ae22;
      uStack_84 = 0x10;
    }
    else {
LAB_0c53ae22:
      FUN_0c9b213c(auStack_78,uStack_68 | 4);
    }
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      FUN_0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
    }
    puVar2 = (uint *)(uStack_68 & 5);
    if (puVar2 != (uint *)0x0) {
      uVar8 = 0;
LAB_0c53ad50:
      auStack_78[0] = 0x2cdbb078;
      uStack_100 = 0x2cdbb064;
      FUN_0c4d74dc(ppuStack_1bc);
      FUN_0c9b2570(puStack_1b4,0x2cdbb04c);
      FUN_0c9b2284(auStack_78);
      puVar2 = puStack_124;
      if (puStack_124 == (uint *)0x0) goto LAB_0c53ada4;
      uVar20 = *puStack_124;
      goto joined_r0x0c53ad78;
    }
    unaff_r10[6] = 0x100;
    unaff_r10[7] = 0x144;
    *(undefined2 *)(unaff_r10 + 8) = 0x2000;
    uStack_16c = 0x100;
    unaff_r10[9] = 4;
    unaff_r10[1] = 0;
    unaff_r10[2] = 0;
    unaff_r10[3] = 0;
    unaff_r10[4] = 0;
    unaff_r10[5] = 0;
    *(byte *)(unaff_r10 + 10) = 0;
    *unaff_r10 = (uint)&puStack_180;
    puStack_180 = puVar2;
    puStack_17c = puVar2;
    puStack_178 = puVar2;
    uStack_174 = puVar2;
    puStack_170 = puVar2;
    FUN_0c52a69c(&uStack_138,unaff_r10);
    puVar3 = (undefined1 *)FUN_0c5387d8(&puStack_180);
    puVar2 = puStack_178;
    *puVar3 = 0;
    if (uStack_174 != puStack_178) {
      uStack_174 = (uint *)((int)uStack_174 + -1);
      uVar20 = func_0x0c5975d8(puStack_178);
      if (uVar20 < 0xb) {
        auStack_190[0] = (char)(uVar20 << 1);
        puVar14 = (uint *)(auStack_190 + 1);
        if (uVar20 != 0) goto LAB_0c53aea2;
      }
      else {
        uVar9 = uVar20 + 0x10 & 0xfffffff0;
        puVar14 = (uint *)FUN_0c9c1e5c(uVar9);
        auStack_190 = (undefined1  [4])(uVar9 | 1);
        uStack_18c = uVar20;
        puStack_188 = puVar14;
LAB_0c53aea2:
        puVar14 = (uint *)func_0x0c595c58(puVar14,puVar2,uVar20);
      }
      uVar9 = unaff_r10[3];
      *(undefined1 *)((int)puVar14 + uVar20) = 0;
      FUN_0ca57f88(uVar9);
      if (unaff_r10[2] != 0) {
        FUN_0c9c1eac(unaff_r10[2],1);
      }
      FUN_0ca57f88(puStack_178);
      if (puStack_17c != (uint *)0x0) {
        FUN_0c9c1eac(puStack_17c,1);
      }
      puVar2 = puStack_1b4;
      if ((int)auStack_190 << 0x1f < 0) {
        uStack_1b8 = uStack_18c;
        puStack_1c4 = puStack_188;
      }
      else {
        uStack_1b8 = (uint)auStack_190 >> 1 & 0x7f;
        puStack_1c4 = (uint *)(auStack_190 + 1);
      }
      FUN_0c9b2588(&puStack_180,puStack_1b4);
      if ((char)puStack_180 != '\0') {
        iVar25 = (int)puVar2 + *(int *)(uStack_100 - 0xc);
        puStack_1cc = (uint *)((int)puStack_1c4 + uStack_1b8);
        puVar2 = puStack_1cc;
        if ((*(uint *)(iVar25 + 4) & 0xb0) != 0x20) {
          puVar2 = puStack_1c4;
        }
        puStack_1c0 = *(uint **)(iVar25 + 0x4c);
        piVar27 = *(int **)(iVar25 + 0x18);
        puVar14 = puStack_1c4;
        if (puStack_1c0 == (uint *)0xffffffff) {
          puStack_1c8 = puStack_1c4;
          puStack_1c4 = puVar2;
          FUN_0c9b212c(unaff_r10,iVar25);
          piVar5 = (int *)FUN_0c9b67e0(unaff_r10,0x20120084);
          puVar17 = (uint *)(**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          FUN_0c9b60ec(unaff_r10);
          *(uint **)(iVar25 + 0x4c) = puVar17;
          puVar14 = puStack_1c8;
          puVar2 = puStack_1c4;
          puStack_1c0 = puVar17;
        }
        puStack_1c4 = puVar2;
        if (piVar27 != (int *)0x0) {
          puStack_1c8 = *(uint **)(iVar25 + 0xc);
          iVar22 = (int)puStack_1c4 - (int)puVar14;
          if ((int)uStack_1b8 < (int)puStack_1c8) {
            if ((iVar22 < 1) ||
               (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puVar14,iVar22), iVar22 == iVar4)) {
              iVar22 = (int)puStack_1c8 - uStack_1b8;
              FUN_0c9c273c(unaff_r10,iVar22,(uint)puStack_1c0 & 0xff);
              bVar31 = (int)((uint)(byte)*unaff_r10 << 0x1f) < 0;
              uVar20 = extraout_r1;
              if (bVar31) {
                uVar20 = unaff_r10[2];
              }
              if (!bVar31) {
                uVar20 = (int)&uStack_168 + 1;
              }
              iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar20,iVar22);
              if (iVar4 == iVar22) {
                if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
                  FUN_0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
                }
                goto LAB_0c53af60;
              }
              if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
                FUN_0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
              }
            }
          }
          else if ((iVar22 < 1) ||
                  (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puVar14,iVar22), iVar22 == iVar4))
          {
LAB_0c53af60:
            iVar22 = (int)puStack_1cc - (int)puStack_1c4;
            if ((iVar22 < 1) ||
               (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puStack_1c4,iVar22), iVar22 == iVar4)
               ) {
              *(undefined4 *)(iVar25 + 0xc) = 0;
              goto LAB_0c53acb0;
            }
          }
        }
        iVar25 = *(int *)(uStack_100 - 0xc) + (int)puStack_1b4;
        FUN_0c9b213c(iVar25,*(uint *)(iVar25 + 0x10) | 5);
      }
LAB_0c53acb0:
      FUN_0c9b27e8(&puStack_180);
      if ((int)auStack_190 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_188,(uint)auStack_190 & 0xfffffffe);
      }
      iVar25 = iStack_bc;
      ppuVar23 = ppuStack_1bc;
      if (iStack_bc == 0) {
LAB_0c53aebe:
        iVar25 = *(int *)(uStack_100 - 0xc) + (int)puStack_1b4;
        FUN_0c9b213c(iVar25,*(uint *)(iVar25 + 0x10) | 4);
      }
      else {
        iVar22 = FUN_0c4d6978(ppuStack_1bc);
        if (iVar22 != 0) {
          ppuVar23 = (uint **)0x0;
        }
        iVar25 = FUN_0ca47014(iVar25);
        if (iVar25 != 0) {
          ppuVar23 = (uint **)0x0;
        }
        uStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        iStack_bc = 0;
        if ((cStack_7c != '\0') && (puStack_dc != (undefined1 *)0x0)) {
          FUN_0c9c1eb8();
        }
        if ((cStack_7b != '\0') && (iStack_c4 != 0)) {
          FUN_0c9c1eb8();
        }
        iStack_c4 = 0;
        puStack_dc = auStack_d0;
        uStack_c8 = 8;
        cStack_7c = '\0';
        if (cStack_7a != '\0') {
          uStack_c0 = 0;
        }
        else {
          uStack_c0 = 8;
          iStack_c4 = FUN_0c9c1e90();
        }
        cStack_7b = cStack_7a == '\0';
        if (ppuVar23 == (uint **)0x0) goto LAB_0c53aebe;
      }
      uVar8 = 1;
      goto LAB_0c53ad50;
    }
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
    uVar20 = 0;
LAB_0c53afa2:
    *unaff_r10 = uVar20;
    ((byte *)((int)unaff_r10 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r10 + 0xe))[1] = 0xc;
    if (uVar20 == 0xffffffff) {
LAB_0c53b054:
      puVar17 = (uint *)0x0;
    }
    else {
      puVar24 = (undefined4 *)*puStack_1b4;
      puVar14 = (uint *)(uVar20 + 4 & 0xfffffffc);
      if ((puVar24 == (undefined4 *)0x0) || ((char *)*puVar24 < (char *)(puVar24[1] + (int)puVar14))
         ) {
        puStack_1c0 = (uint *)puStack_1b4[1];
        if ((uint *)puStack_1b4[1] < puVar14) {
          puStack_1c0 = puVar14;
        }
        if (puStack_1b4[3] == 0) {
          uVar9 = FUN_0c9c1e5c(1);
          puStack_1b4[3] = uVar9;
          puStack_1b4[4] = uVar9;
        }
        if ((puStack_1c0 == (uint *)0xfffffff4) ||
           (puVar24 = (undefined4 *)FUN_0ca57fd4(), puVar24 == (undefined4 *)0x0))
        goto LAB_0c53b054;
        *puVar24 = puStack_1c0;
        puVar24[1] = 0;
        puVar24[2] = *puStack_1b4;
        *puStack_1b4 = (uint)puVar24;
      }
      iVar25 = puVar24[1];
      puVar24[1] = (char *)((int)puVar14 + iVar25);
      puVar17 = (uint *)((int)puVar24 + iVar25 + 0xc);
    }
    unaff_r10[2] = (uint)puVar17;
  } while( true );
LAB_0c53aa74:
  uVar20 = 0;
  FUN_0ca3dfe4(0x2cc09220,0x906);
LAB_0c53aa80:
  if (puVar14 == (uint *)0x0 && (uint *)(uint)(0x7fffffff < uVar20) <= puVar14) {
    uVar29 = 0x1f6;
  }
  else {
    uVar29 = 0x1d6;
  }
  goto LAB_0c53a5d2;
joined_r0x0c53ad78:
  if (uVar20 == 0) {
LAB_0c53ad92:
    if (puVar2[4] != 0) {
      FUN_0c9c1eac(puVar2[4],1);
    }
    FUN_0c9c1eac(puVar2,0x14);
LAB_0c53ada4:
    FUN_0ca57f88(uStack_118);
    if (iStack_11c == 0) {
      return uVar8;
    }
    FUN_0c9c1eac(iStack_11c,1);
    return uVar8;
  }
  if (puVar2[2] == uVar20) {
    *(undefined4 *)(uVar20 + 4) = 0;
    goto LAB_0c53ad92;
  }
  uVar20 = *(uint *)(uVar20 + 8);
  FUN_0ca57f88();
  *puVar2 = uVar20;
  goto joined_r0x0c53ad78;
}


