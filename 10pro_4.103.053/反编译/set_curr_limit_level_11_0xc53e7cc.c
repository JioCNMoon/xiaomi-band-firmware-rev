// set_curr_limit_level_11 @ 0xc53e7cc  (thumb)

undefined4 set_curr_limit_level_11(int param_1)

{
  code *pcVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint extraout_r1;
  uint uVar10;
  char *pcVar11;
  undefined4 uVar12;
  char cVar13;
  byte bVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  uint **ppuVar24;
  undefined4 *puVar25;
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
  
  iVar6 = *(int *)(param_1 + 4);
  uStack_1b8 = iVar6 + 0x24;
  ppuVar24 = &puStack_1e8;
  cVar13 = *(char *)(iVar6 + 0x30);
  *(undefined1 *)(iVar6 + 0x30) = 0;
  if (cVar13 == '\0') {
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
  puVar2 = (uint *)FUN_0c9c1e5c(0x14);
  puStack_128 = puVar2;
  puStack_124 = puVar2;
  if (puVar2 == (uint *)0x0) {
    puVar15 = *(uint **)(uStack_1b8 + 0x10);
    puStack_1c8 = *(uint **)(uStack_1b8 + 0x14);
    puStack_1c4 = &uStack_1b0;
    uStack_1a4 = 0x40000;
    uStack_1b0 = 0;
    puVar18 = unaff_r10;
    uStack_1ac = uStack_1b0;
    uStack_1a8 = uStack_1b0;
    if (puVar15 == puStack_1c8) goto LAB_0c53aa74;
  }
  else {
    puVar2[1] = 0x10000;
    puStack_1c4 = &uStack_1b0;
    uStack_1a4 = 0x40000;
    puVar15 = *(uint **)(uStack_1b8 + 0x10);
    puStack_1c8 = *(uint **)(uStack_1b8 + 0x14);
    puVar2[2] = 0;
    puVar2[3] = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    *puVar2 = 0;
    puVar2[4] = 0;
    uStack_1a8 = 0;
    if (puVar15 == puStack_1c8) {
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
  puVar7 = puVar15;
  ppuVar24 = &puStack_1e8;
  uStack_1b0 = uStack_1a8;
  uStack_1ac = uStack_1a8;
LAB_0c53a1d4:
  puStack_1b4 = puStack_128;
  unaff_r9[3] = 0;
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  unaff_r9[2] = 0;
  pbVar26 = (byte *)*puVar7;
  *(undefined2 *)((int)unaff_r9 + 0xe) = 3;
  uVar21 = (uint)*pbVar26;
  pbVar8 = pbVar26;
  if (uVar21 != 0) {
    do {
      pbVar8 = pbVar8 + 1;
    } while (*pbVar8 != 0);
    uVar21 = (int)pbVar8 - (int)pbVar26;
  }
  puVar15 = puStack_1b4;
  puVar18 = unaff_r10;
  puVar2 = puVar7;
  puStack_1cc = (uint *)ppuVar24;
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
    uVar16 = puVar2[1];
    uVar10 = uVar16 + 0x200;
    if (uVar10 <= *puVar2) goto LAB_0c53a27c;
  }
  uVar10 = puStack_1b4[1];
  if (uVar10 < 0x200) {
    uVar10 = 0x200;
  }
  if (puStack_1b4[3] == 0) {
    uVar16 = FUN_0c9c1e5c(1);
    puStack_1b4[3] = uVar16;
    puStack_1b4[4] = uVar16;
  }
  if ((uVar10 == 0xfffffff4) || (puVar2 = (uint *)FUN_0ca57fd4(), puVar2 == (uint *)0x0)) {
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
  *puVar2 = uVar10;
  puVar2[2] = *puStack_1b4;
  *puStack_1b4 = (uint)puVar2;
  uVar16 = puVar2[1];
  uVar10 = uVar16 + 0x200;
LAB_0c53a27c:
  puVar2[1] = uVar10;
  puVar25 = (undefined4 *)((int)puVar2 + uVar16 + 0xc);
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  unaff_r8 = &uStack_100;
  *puVar25 = 7;
  puVar25[1] = puStack_fc;
  puVar25[2] = 0x2cce25c4;
  puVar25[3] = uStack_f4;
  puVar18 = &uStack_168;
  uStack_15c = CONCAT22(0x405,(undefined2)uStack_15c);
  puVar25[4] = uVar21;
  puVar25[5] = uStack_164;
  puVar25[6] = pbVar26;
  puVar25[7] = uStack_15c;
  puVar2 = puVar7 + 1;
  uVar21 = *puVar7;
  unaff_r9[2] = puVar25;
  pcVar30 = (char *)(uVar21 + 0x80);
  pcVar22 = pcVar30;
  if (*(char *)(uVar21 + 0x80) == '\0') {
    puStack_1c0 = (uint *)0x0;
  }
  else {
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    puStack_1c0 = (uint *)((int)pcVar22 - (int)pcVar30);
  }
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  puVar25[8] = 4;
  puVar25[9] = 0;
  puVar25[10] = 0x2cc93418;
  puVar25[0xb] = uStack_f4;
  puVar25[0xc] = puStack_1c0;
  puVar25[0xd] = 0;
  puVar25[0xe] = pcVar30;
  puVar25[0xf] = 0x4050000;
  uVar21 = (uint)*(byte *)(*puVar7 + 0xc0);
  pcVar30 = (char *)(*puVar7 + 0xc0);
  pcVar22 = pcVar30;
  if (uVar21 != 0) {
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    uVar21 = (int)pcVar22 - (int)pcVar30;
  }
  puStack_1c0 = puVar25 + 0x10;
  puStack_1d8 = puVar25 + 0x20;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  puStack_1d0 = puVar25 + 0x18;
  puStack_1d4 = puVar25 + 0x1c;
  piStack_1dc = puVar25 + 0x24;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  *puStack_1c0 = 0xb;
  puVar25[0x11] = 0;
  puVar25[0x12] = 0x2cc1dd8c;
  puVar25[0x13] = uStack_f4;
  puVar25[0x14] = uVar21;
  puVar25[0x15] = 0;
  puVar25[0x16] = pcVar30;
  puVar25[0x17] = 0x4050000;
  uVar21 = *(uint *)(*puVar7 + 0x104);
  if (-1 < (int)uVar21) {
    pcVar30 = (char *)0x1f6;
  }
  uVar28 = (ushort)pcVar30;
  if (-1 >= (int)uVar21) {
    uVar28 = 0x1d6;
  }
  *puStack_1d0 = 0xb;
  puVar25[0x19] = 0;
  puVar25[0x1a] = 0x2cc28cbc;
  puVar25[0x1b] = 0x4050000;
  uStack_f4 = (uint)uVar28 << 0x10;
  *puStack_1d4 = uVar21;
  puVar25[0x1d] = 0;
  puVar25[0x1e] = 0;
  puVar25[0x1f] = uStack_f4;
  iVar6 = *(int *)(*puVar7 + 0x100);
  uStack_164 = 0;
  uStack_168 = 0xb;
  uStack_160 = 0x2cc1dd98;
  uStack_15c = 0x4050000;
  if (iVar6 < 0) {
    uVar29 = 0xb6;
  }
  else {
    uVar29 = 0x1f6;
  }
  uStack_f8 = 0;
  uStack_f4._0_2_ = 0;
  *unaff_r9 = 5;
  *puStack_1d8 = uStack_168;
  puVar25[0x21] = uStack_164;
  puVar25[0x22] = uStack_160;
  puVar25[0x23] = uStack_15c;
  uStack_f4 = CONCAT22(uVar29,(undefined2)uStack_f4);
  *piStack_1dc = iVar6;
  puVar25[0x25] = iVar6 >> 0x1f;
  puVar25[0x26] = uStack_f8;
  puVar25[0x27] = uStack_f4;
  uStack_100 = *(uint *)(*puVar7 + 0x108);
  uStack_164 = 0;
  uStack_160 = 0x2cc28cc8;
  uStack_15c = 0x4050000;
  puStack_fc = (uint *)((int)uStack_100 >> 0x1f);
  puVar15 = puStack_fc;
  if ((int)uStack_100 < 0) {
    puVar15 = (uint *)0xb6;
  }
  uVar28 = (ushort)puVar15;
  if ((int)uStack_100 >= 0) {
    uVar28 = 0x1f6;
  }
  uStack_168 = 0x12;
  uStack_f8 = 0;
  uStack_f4 = (uint)uVar28 << 0x10;
  FUN_0c538f4c(unaff_r9,puVar18,unaff_r8,puStack_1b4);
  puVar15 = puStack_1b4;
  uStack_164 = 0;
  uStack_160 = 0x2cc2a628;
  uStack_100 = 0;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar7 + 0x124) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar18,unaff_r8,puStack_1b4);
  uStack_164 = 0;
  uStack_160 = 0x2cc2a648;
  uStack_100 = 0;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar7 + 0x125) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar18,unaff_r8,puVar15);
  uStack_164 = 0;
  uStack_100 = 0;
  uStack_160 = 0x2cbf715c;
  puStack_fc = (uint *)0x0;
  uStack_f8 = 0;
  uStack_168 = 10;
  uStack_f4 = (uint)(ushort)(*(byte *)(*puVar7 + 0x126) + 9) << 0x10;
  uStack_15c = 0x4050000;
  FUN_0c538f4c(unaff_r9,puVar18,unaff_r8,puVar15);
  uVar21 = *(uint *)(*puVar7 + 0x128);
  puVar15 = *(uint **)(*puVar7 + 300);
  uStack_164 = 0;
  uStack_160 = 0x2cc2a664;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_15c = 0x4050000;
  uStack_168 = 0x12;
  uStack_100 = uVar21;
  puStack_fc = puVar15;
  if ((int)puVar15 < 0) {
    uVar29 = 0x116;
  }
  else {
    if (puVar15 == (uint *)0x0) goto LAB_0c53aa80;
    uVar29 = 0x196;
  }
LAB_0c53a5d2:
  uStack_f4 = CONCAT22(uVar29,(undefined2)uStack_f4);
  FUN_0c538f4c(unaff_r9,puVar18,unaff_r8,puStack_1b4);
  uVar21 = (uint)*(byte *)(puVar2[-1] + 0x148);
  pcVar30 = (char *)(puVar2[-1] + 0x148);
  pcVar22 = pcVar30;
  if (uVar21 != 0) {
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    uVar21 = (int)pcVar22 - (int)pcVar30;
  }
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = uStack_15c & 0xffff0000;
  *puVar18 = uVar21;
  puStack_fc = (uint *)0x0;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  puVar18[2] = (uint)pcVar30;
  ((byte *)((int)puVar18 + 0xe))[0] = 5;
  ((byte *)((int)puVar18 + 0xe))[1] = 4;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = 0x2cc2a654;
  uStack_100 = 7;
  FUN_0c538f4c(unaff_r9,unaff_r8,puVar18,puStack_1b4);
  auStack_190 = (undefined1  [4])0x0;
  uStack_18c = 0;
  puStack_188 = (uint *)0x0;
  uStack_184 = 0x40000;
  uVar21 = puVar2[-1];
  piVar27 = (int *)auStack_190;
  puVar7 = puVar2;
  if (0 < *(int *)(uVar21 + 0x130)) {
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
      iVar6 = (int)puStack_1c0 * 5;
      puStack_1e4 = (uint *)(uint)*(byte *)(*(int *)(uVar21 + 0x134) + iVar6);
      pcVar30 = (char *)(*(int *)(uVar21 + 0x134) + iVar6);
      pcVar22 = pcVar30;
      if (puStack_1e4 == (uint *)0x0) {
      }
      else {
        do {
          pcVar22 = pcVar22 + 1;
        } while (*pcVar22 != '\0');
        puStack_1e4 = (uint *)(pcVar22 + -(int)pcVar30);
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
        uVar21 = puStack_1b4[1];
        if (uVar21 < 0x200) {
          uVar21 = 0x200;
        }
        if (puStack_1b4[3] == 0) {
          uVar10 = FUN_0c9c1e5c(1);
          puStack_1b4[3] = uVar10;
          puStack_1b4[4] = uVar10;
        }
        if ((uVar21 == 0xfffffff4) || (puVar2 = (uint *)FUN_0ca57fd4(), puVar2 == (uint *)0x0)) {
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
        *puVar2 = uVar21;
        puVar2[2] = *puStack_1b4;
        *puStack_1b4 = (uint)puVar2;
        uVar10 = puVar2[1];
        uVar21 = uVar10 + 0x200;
      }
      else {
        uVar10 = puVar2[1];
        uVar21 = uVar10 + 0x200;
        if (*puVar2 < uVar21) goto LAB_0c53a6ec;
      }
      puVar2[1] = uVar21;
      uStack_f8 = 0x2cc2a65c;
      puStack_1e8 = (uint *)((int)puVar2 + uVar10 + 0xc);
      uStack_100 = 4;
      uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
      uVar21 = puStack_1d4[1];
      uVar10 = puStack_1d4[2];
      uVar16 = puStack_1d4[3];
      *puStack_1e8 = *puStack_1d4;
      puStack_1e8[1] = uVar21;
      puStack_1e8[2] = uVar10;
      puStack_1e8[3] = uVar16;
      puVar18[2] = (uint)pcVar30;
      *puVar18 = (uint)puStack_1e4;
      ((byte *)((int)puVar18 + 0xe))[0] = 5;
      ((byte *)((int)puVar18 + 0xe))[1] = 4;
      uVar21 = puVar18[1];
      uVar10 = puVar18[2];
      uVar16 = puVar18[3];
      puStack_1e8[4] = *puVar18;
      puStack_1e8[5] = uVar21;
      puStack_1e8[6] = uVar10;
      puStack_1e8[7] = uVar16;
      iVar6 = *(int *)(puStack_1e0[-1] + 0x134) + iVar6;
      uVar21 = (uint)*(byte *)(iVar6 + 0x10);
      pcVar30 = (char *)(iVar6 + 0x10);
      pcVar22 = pcVar30;
      if (uVar21 != 0) {
        do {
          pcVar22 = pcVar22 + 1;
        } while (*pcVar22 != '\0');
        uVar21 = (int)pcVar22 - (int)pcVar30;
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
      uVar10 = puStack_1d4[1];
      uVar16 = puStack_1d4[2];
      uVar17 = puStack_1d4[3];
      puStack_1e8[8] = *puStack_1d4;
      puStack_1e8[9] = uVar10;
      puStack_1e8[10] = uVar16;
      puStack_1e8[0xb] = uVar17;
      *puVar18 = uVar21;
      puVar18[2] = (uint)pcVar30;
      ((byte *)((int)puVar18 + 0xe))[0] = 5;
      ((byte *)((int)puVar18 + 0xe))[1] = 4;
      uVar21 = puVar18[1];
      uVar10 = puVar18[2];
      uVar16 = puVar18[3];
      puStack_1e8[0xc] = *puVar18;
      puStack_1e8[0xd] = uVar21;
      puStack_1e8[0xe] = uVar10;
      puStack_1e8[0xf] = uVar16;
      puVar2 = (uint *)piStack_1dc[1];
      if (puVar2 <= puStack_1d0) {
        if (puVar2 == (uint *)0x0) {
          if (puStack_1d8 == (uint *)0x0) {
            puVar7 = (uint *)0x100;
            puVar15 = (uint *)0x10;
LAB_0c53af8e:
            puStack_1d8 = (uint *)FUN_0c53a0d4(puStack_1b4,puVar7);
          }
          else {
            puVar15 = (uint *)0x10;
            puVar7 = (uint *)0x100;
            puVar2 = (uint *)0x0;
LAB_0c53a7fc:
            puVar25 = (undefined4 *)*puStack_1b4;
            if ((puStack_1d8 == (uint *)(((puVar25[1] + 0xc) - (int)puVar2) + (int)puVar25)) &&
               (pcVar22 = (char *)((int)puVar7 + (puVar25[1] - (int)puVar2)),
               pcVar22 <= (char *)*puVar25)) {
              puVar25[1] = pcVar22;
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
          puVar15 = (uint *)((int)puVar2 + ((int)puVar2 + 1U >> 1));
          if (puVar15 <= puVar2) goto LAB_0c53a836;
          puVar2 = (uint *)((int)puVar2 << 4);
          puVar7 = (uint *)((int)puVar15 * 0x10);
          if (puStack_1d8 == (uint *)0x0) goto LAB_0c53af8e;
          if (puVar7 == (uint *)0x0) {
            puStack_1d8 = puVar7;
          }
          else if (puVar2 < puVar7) goto LAB_0c53a7fc;
        }
        piStack_1dc[1] = (int)puVar15;
        piStack_1dc[2] = (int)puStack_1d8;
      }
LAB_0c53a836:
      puStack_1d0 = (uint *)((int)puStack_1d0 + 1);
      *piStack_1dc = (int)puStack_1d0;
      pcVar22 = (char *)((int)puStack_1d8 + (int)puStack_1c0);
      puStack_180 = (uint *)0x2;
      puStack_17c = (uint *)0x10;
      uStack_174 = (uint *)CONCAT22(3,(undefined2)uStack_174);
      puStack_178 = puStack_1e8;
      pcVar22[0] = '\x02';
      pcVar22[1] = '\0';
      pcVar22[2] = '\0';
      pcVar22[3] = '\0';
      pcVar22[4] = '\x10';
      pcVar22[5] = '\0';
      pcVar22[6] = '\0';
      pcVar22[7] = '\0';
      *(uint **)(pcVar22 + 8) = puStack_1e8;
      *(uint **)(pcVar22 + 0xc) = uStack_174;
      puStack_1c0 = puStack_1c0 + 4;
      uVar21 = puStack_1e0[-1];
      piVar27 = piStack_1dc;
      unaff_r8 = puStack_1d4;
      puVar7 = puStack_1e0;
    } while ((int)puStack_1d0 < *(int *)(uVar21 + 0x130));
  }
  puStack_fc = (uint *)0x0;
  ppuStack_1bc[1] = (uint *)0x0;
  *(undefined2 *)(ppuStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = 0x2cc2a634;
  uStack_100 = 5;
  FUN_0c538f4c(unaff_r9,unaff_r8,piVar27,puStack_1b4);
  iVar23 = *(int *)(puVar7[-1] + 0x120);
  iVar6 = -(iVar23 * 2 + 8U & 0xfffffff8);
  pcVar22 = (char *)((int)ppuVar24 + iVar6);
  puVar2 = (uint *)((int)ppuVar24 + iVar6);
  if (iVar23 != 0) {
    pbVar8 = (byte *)(puVar7[-1] + 0x10b);
    pcVar30 = (char *)((int)ppuVar24 + iVar6);
    do {
      pbVar8 = pbVar8 + 1;
      pcVar11 = pcVar30 + 2;
      bVar14 = *pbVar8 >> 4;
      if (*pbVar8 < 0xa0) {
        cVar13 = bVar14 + 0x30;
      }
      else {
        cVar13 = bVar14 + 0x37;
      }
      *pcVar30 = cVar13;
      bVar14 = *pbVar8 & 0xf;
      if (bVar14 < 10) {
        cVar13 = bVar14 + 0x30;
      }
      else {
        cVar13 = bVar14 + 0x37;
      }
      pcVar30[1] = cVar13;
      pcVar30 = pcVar11;
    } while (pcVar11 != (char *)((int)ppuVar24 + iVar23 * 2 + iVar6));
  }
  *(undefined1 *)((int)ppuVar24 + iVar23 * 2 + iVar6) = 0;
  iVar23 = *(int *)(puVar7[-1] + 0x120);
  *puVar18 = 0;
  puVar18[1] = 0;
  *(undefined1 *)((int)ppuVar24 + iVar23 * 2 + iVar6) = 0;
  uVar21 = (uint)*(byte *)((int)ppuVar24 + iVar6);
  puVar18[2] = 0;
  puVar18[3] = 0;
  unaff_r10 = puVar18;
  if (uVar21 != 0) {
    do {
      pcVar22 = pcVar22 + 1;
    } while (*pcVar22 != '\0');
    uVar21 = (int)pcVar22 - ((int)ppuVar24 + iVar6);
    if (0xd < uVar21) goto LAB_0c53afa2;
  }
  *(byte *)((int)puVar18 + 0xd) = 0xd - (char)uVar21;
  ((byte *)((int)puVar18 + 0xe))[0] = 5;
  ((byte *)((int)puVar18 + 0xe))[1] = 0x1c;
  puVar2 = (uint *)((int)ppuVar24 + iVar6);
  do {
    func_0x0c595e30(puVar18,puVar2,uVar21);
    *(byte *)((int)puVar18 + uVar21) = 0;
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
      puVar15 = (uint *)0x100;
      puStack_1d0 = (uint *)0x10;
LAB_0c53b0a0:
      puVar18 = (uint *)FUN_0c53a0d4(puStack_1b4,puVar15);
      goto LAB_0c53aa24;
    }
    puVar2 = (uint *)puStack_1c4[1];
    puStack_1d4 = (uint *)*puStack_1c4;
    if (puVar2 <= (uint *)*puStack_1c4) {
      puStack_1c0 = (uint *)puStack_1c4[2];
      if (puVar2 == (uint *)0x0) {
        if (puStack_1c0 == (uint *)0x0) goto LAB_0c53b098;
        puVar15 = (uint *)0x100;
        puStack_1d0 = (uint *)0x10;
        puVar2 = (uint *)0x0;
LAB_0c53a9b8:
        puVar18 = (uint *)*puStack_1b4;
        uVar21 = puVar18[1];
        if ((puStack_1c0 == (uint *)(((uVar21 + 0xc) - (int)puVar2) + (int)puVar18)) &&
           (pcVar22 = (char *)((int)puVar15 + (uVar21 - (int)puVar2)), pcVar22 <= (char *)*puVar18))
        {
          puVar18[1] = (uint)pcVar22;
          puVar18 = puStack_1c0;
        }
        else if ((char *)*puVar18 < (char *)(uVar21 + (int)puVar15)) {
          puVar19 = (uint *)puStack_1b4[1];
          if ((uint *)puStack_1b4[1] < puVar15) {
            puVar19 = puVar15;
          }
          puStack_1d8 = puVar15;
          if (puStack_1b4[3] == 0) {
            uVar21 = FUN_0c9c1e5c(1);
            puStack_1b4[3] = uVar21;
            puStack_1b4[4] = uVar21;
          }
          if (puVar19 == (uint *)0xfffffff4) {
            puVar18 = (uint *)0x0;
          }
          else {
            puVar18 = (uint *)FUN_0ca57fd4();
            if (puVar18 != (uint *)0x0) {
              puVar18[1] = 0;
              *puVar18 = (uint)puVar19;
              puVar18[2] = *puStack_1b4;
              *puStack_1b4 = (uint)puVar18;
              puVar15 = puStack_1d8;
              goto LAB_0c53aa0e;
            }
          }
        }
        else {
LAB_0c53aa0e:
          uVar21 = puVar18[1];
          puVar18[1] = (uint)((int)puVar15 + uVar21);
          puVar18 = (uint *)((int)puVar18 + uVar21 + 0xc);
          if (puVar2 != (uint *)0x0) {
            func_0x0c595e30(puVar18,puStack_1c0,puVar2);
          }
        }
LAB_0c53aa24:
        puStack_1c4[2] = (uint)puVar18;
        puStack_1c4[1] = (uint)puStack_1d0;
      }
      else {
        puStack_1d0 = (uint *)((int)puVar2 + ((int)puVar2 + 1U >> 1));
        if (puVar2 < puStack_1d0) {
          puVar15 = (uint *)((int)puStack_1d0 * 0x10);
          puVar2 = (uint *)((int)puVar2 << 4);
          if (puStack_1c0 != (uint *)0x0) {
            puVar18 = puVar15;
            if ((puVar15 != (uint *)0x0) && (puVar18 = puStack_1c0, puVar2 < puVar15))
            goto LAB_0c53a9b8;
            goto LAB_0c53aa24;
          }
          goto LAB_0c53b0a0;
        }
      }
    }
    puVar25 = (undefined4 *)(puStack_1c4[2] + (int)puStack_1d4 * 0x10);
    *puStack_1c4 = (int)puStack_1d4 + 1;
    uVar9 = unaff_r9[1];
    uVar12 = unaff_r9[2];
    uVar20 = unaff_r9[3];
    *puVar25 = *unaff_r9;
    puVar25[1] = uVar9;
    puVar25[2] = uVar12;
    puVar25[3] = uVar20;
    ppuVar24 = (uint **)puStack_1cc;
    if (puStack_1c8 != puVar7) goto LAB_0c53a1d4;
    puVar15 = puStack_1c8;
    puVar18 = unaff_r10;
    puVar2 = puStack_128;
    puStack_1b4 = unaff_r8;
    if (puStack_128 == (uint *)0x0) break;
LAB_0c53aab6:
    puVar7 = puStack_128;
    puStack_fc = (uint *)0x0;
    ppuStack_1bc[1] = (uint *)0x0;
    *(undefined2 *)(ppuStack_1bc + 2) = 0;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    uStack_100 = 0xd;
    uStack_f8 = 0x2cc2a678;
    FUN_0c538f4c(&uStack_138,puStack_1b4,puStack_1c4,puStack_128);
    FUN_0c539258(unaff_r10,uStack_1b8);
    ppuVar24 = ppuStack_1bc;
    uStack_100 = 0x2cdbb02c;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar21 = unaff_r10[2];
    }
    else {
      uVar21 = (int)&uStack_168 + 1;
    }
    auStack_78[0] = 0x2cdbb040;
    FUN_0c9b2158(auStack_78,ppuStack_1bc);
    unaff_r9 = (undefined4 *)0x2cdbb064;
    uStack_30 = 0;
    uStack_2c = 0xffffffff;
    auStack_78[0] = 0x2cdbb078;
    uStack_100 = 0x2cdbb064;
    FUN_0c539fdc(ppuVar24);
    if (iStack_bc == 0) {
      iStack_bc = FUN_0ca46f2c(uVar21,0x2ccd822c);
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
      uVar9 = 0;
LAB_0c53ad50:
      auStack_78[0] = 0x2cdbb078;
      uStack_100 = 0x2cdbb064;
      FUN_0c4d74dc(ppuStack_1bc);
      FUN_0c9b2570(puStack_1b4,0x2cdbb04c);
      FUN_0c9b2284(auStack_78);
      puVar2 = puStack_124;
      if (puStack_124 == (uint *)0x0) goto LAB_0c53ada4;
      uVar21 = *puStack_124;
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
      uVar21 = func_0x0c5975d8(puStack_178);
      if (uVar21 < 0xb) {
        auStack_190[0] = (char)(uVar21 << 1);
        puVar15 = (uint *)(auStack_190 + 1);
        if (uVar21 != 0) goto LAB_0c53aea2;
      }
      else {
        uVar10 = uVar21 + 0x10 & 0xfffffff0;
        puVar15 = (uint *)FUN_0c9c1e5c(uVar10);
        auStack_190 = (undefined1  [4])(uVar10 | 1);
        uStack_18c = uVar21;
        puStack_188 = puVar15;
LAB_0c53aea2:
        puVar15 = (uint *)func_0x0c595c58(puVar15,puVar2,uVar21);
      }
      uVar10 = unaff_r10[3];
      *(undefined1 *)((int)puVar15 + uVar21) = 0;
      FUN_0ca57f88(uVar10);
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
        iVar6 = (int)puVar2 + *(int *)(uStack_100 - 0xc);
        puStack_1cc = (uint *)((int)puStack_1c4 + uStack_1b8);
        puVar2 = puStack_1cc;
        if ((*(uint *)(iVar6 + 4) & 0xb0) != 0x20) {
          puVar2 = puStack_1c4;
        }
        puStack_1c0 = *(uint **)(iVar6 + 0x4c);
        piVar27 = *(int **)(iVar6 + 0x18);
        puVar15 = puStack_1c4;
        if (puStack_1c0 == (uint *)0xffffffff) {
          puStack_1c8 = puStack_1c4;
          puStack_1c4 = puVar2;
          FUN_0c9b212c(unaff_r10,iVar6);
          piVar5 = (int *)FUN_0c9b67e0(unaff_r10,0x20120084);
          puVar18 = (uint *)(**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          FUN_0c9b60ec(unaff_r10);
          *(uint **)(iVar6 + 0x4c) = puVar18;
          puVar15 = puStack_1c8;
          puVar2 = puStack_1c4;
          puStack_1c0 = puVar18;
        }
        puStack_1c4 = puVar2;
        if (piVar27 != (int *)0x0) {
          puStack_1c8 = *(uint **)(iVar6 + 0xc);
          iVar23 = (int)puStack_1c4 - (int)puVar15;
          if ((int)uStack_1b8 < (int)puStack_1c8) {
            if ((iVar23 < 1) ||
               (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puVar15,iVar23), iVar23 == iVar4)) {
              iVar23 = (int)puStack_1c8 - uStack_1b8;
              FUN_0c9c273c(unaff_r10,iVar23,(uint)puStack_1c0 & 0xff);
              bVar31 = (int)((uint)(byte)*unaff_r10 << 0x1f) < 0;
              uVar21 = extraout_r1;
              if (bVar31) {
                uVar21 = unaff_r10[2];
              }
              if (!bVar31) {
                uVar21 = (int)&uStack_168 + 1;
              }
              iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,uVar21,iVar23);
              if (iVar4 == iVar23) {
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
          else if ((iVar23 < 1) ||
                  (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puVar15,iVar23), iVar23 == iVar4))
          {
LAB_0c53af60:
            iVar23 = (int)puStack_1cc - (int)puStack_1c4;
            if ((iVar23 < 1) ||
               (iVar4 = (**(code **)(*piVar27 + 0x30))(piVar27,puStack_1c4,iVar23), iVar23 == iVar4)
               ) {
              *(undefined4 *)(iVar6 + 0xc) = 0;
              goto LAB_0c53acb0;
            }
          }
        }
        iVar6 = *(int *)(uStack_100 - 0xc) + (int)puStack_1b4;
        FUN_0c9b213c(iVar6,*(uint *)(iVar6 + 0x10) | 5);
      }
LAB_0c53acb0:
      FUN_0c9b27e8(&puStack_180);
      if ((int)auStack_190 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_188,(uint)auStack_190 & 0xfffffffe);
      }
      iVar6 = iStack_bc;
      ppuVar24 = ppuStack_1bc;
      if (iStack_bc == 0) {
LAB_0c53aebe:
        iVar6 = *(int *)(uStack_100 - 0xc) + (int)puStack_1b4;
        FUN_0c9b213c(iVar6,*(uint *)(iVar6 + 0x10) | 4);
      }
      else {
        iVar23 = FUN_0c4d6978(ppuStack_1bc);
        if (iVar23 != 0) {
          ppuVar24 = (uint **)0x0;
        }
        iVar6 = FUN_0ca47014(iVar6);
        if (iVar6 != 0) {
          ppuVar24 = (uint **)0x0;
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
        if (ppuVar24 == (uint **)0x0) goto LAB_0c53aebe;
      }
      uVar9 = 1;
      goto LAB_0c53ad50;
    }
    FUN_0ca3dfe4(0x2cc09334,0x89,0);
    uVar21 = 0;
LAB_0c53afa2:
    *unaff_r10 = uVar21;
    ((byte *)((int)unaff_r10 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r10 + 0xe))[1] = 0xc;
    if (uVar21 == 0xffffffff) {
LAB_0c53b054:
      puVar18 = (uint *)0x0;
    }
    else {
      puVar25 = (undefined4 *)*puStack_1b4;
      puVar15 = (uint *)(uVar21 + 4 & 0xfffffffc);
      if ((puVar25 == (undefined4 *)0x0) || ((char *)*puVar25 < (char *)(puVar25[1] + (int)puVar15))
         ) {
        puStack_1c0 = (uint *)puStack_1b4[1];
        if ((uint *)puStack_1b4[1] < puVar15) {
          puStack_1c0 = puVar15;
        }
        if (puStack_1b4[3] == 0) {
          uVar10 = FUN_0c9c1e5c(1);
          puStack_1b4[3] = uVar10;
          puStack_1b4[4] = uVar10;
        }
        if ((puStack_1c0 == (uint *)0xfffffff4) ||
           (puVar25 = (undefined4 *)FUN_0ca57fd4(), puVar25 == (undefined4 *)0x0))
        goto LAB_0c53b054;
        *puVar25 = puStack_1c0;
        puVar25[1] = 0;
        puVar25[2] = *puStack_1b4;
        *puStack_1b4 = (uint)puVar25;
      }
      iVar6 = puVar25[1];
      puVar25[1] = (char *)((int)puVar15 + iVar6);
      puVar18 = (uint *)((int)puVar25 + iVar6 + 0xc);
    }
    unaff_r10[2] = (uint)puVar18;
  } while( true );
LAB_0c53aa74:
  uVar21 = 0;
  FUN_0ca3dfe4(0x2cc09220,0x906);
LAB_0c53aa80:
  if (puVar15 == (uint *)0x0 && (uint *)(uint)(0x7fffffff < uVar21) <= puVar15) {
    uVar29 = 0x1f6;
  }
  else {
    uVar29 = 0x1d6;
  }
  goto LAB_0c53a5d2;
joined_r0x0c53ad78:
  if (uVar21 == 0) {
LAB_0c53ad92:
    if (puVar2[4] != 0) {
      FUN_0c9c1eac(puVar2[4],1);
    }
    FUN_0c9c1eac(puVar2,0x14);
LAB_0c53ada4:
    FUN_0ca57f88(uStack_118);
    if (iStack_11c == 0) {
      return uVar9;
    }
    FUN_0c9c1eac(iStack_11c,1);
    return uVar9;
  }
  if (puVar2[2] == uVar21) {
    *(undefined4 *)(uVar21 + 4) = 0;
    goto LAB_0c53ad92;
  }
  uVar21 = *(uint *)(uVar21 + 8);
  FUN_0ca57f88();
  *puVar2 = uVar21;
  goto joined_r0x0c53ad78;
}


