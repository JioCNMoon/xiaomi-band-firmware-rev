// set_curr_limit_level @ 0xc53e7cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_curr_limit_level(int param_1)

{
  code *pcVar1;
  undefined4 **ppuVar2;
  undefined4 **ppuVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint extraout_r1;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 *extraout_r2;
  char cVar16;
  byte bVar17;
  undefined4 **ppuVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 uVar23;
  uint extraout_r3;
  int iVar24;
  uint *puVar25;
  undefined4 *puVar26;
  char *pcVar27;
  int *piVar28;
  undefined4 **unaff_r8;
  undefined4 *unaff_r9;
  uint *unaff_r10;
  ushort uVar29;
  uint **ppuVar30;
  undefined2 uVar31;
  bool bVar32;
  uint *puStack_1e8;
  uint *puStack_1e4;
  undefined4 **ppuStack_1e0;
  int *piStack_1dc;
  uint *puStack_1d8;
  undefined4 **ppuStack_1d4;
  undefined4 **ppuStack_1d0;
  undefined4 **ppuStack_1cc;
  undefined4 **ppuStack_1c8;
  undefined4 **ppuStack_1c4;
  undefined4 *puStack_1c0;
  int *piStack_1bc;
  uint uStack_1b8;
  undefined4 **ppuStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [4];
  undefined1 auStack_190 [4];
  uint uStack_18c;
  undefined4 **ppuStack_188;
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
  undefined4 **ppuStack_128;
  undefined4 **ppuStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 uStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  int iStack_fc;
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
  undefined4 *apuStack_78 [4];
  uint uStack_68;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar8 = *(int *)(param_1 + 4);
  uStack_1b8 = iVar8 + 0x24;
  ppuVar30 = &puStack_1e8;
  cVar16 = *(char *)(iVar8 + 0x30);
  *(undefined1 *)(iVar8 + 0x30) = 0;
  if (cVar16 == '\0') {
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
  ppuVar3 = (undefined4 **)func_0x0c9c1e5c(0x14);
  ppuStack_128 = ppuVar3;
  ppuStack_124 = ppuVar3;
  if (ppuVar3 == (undefined4 **)0x0) {
    ppuVar18 = *(undefined4 ***)(uStack_1b8 + 0x10);
    ppuStack_1c8 = *(undefined4 ***)(uStack_1b8 + 0x14);
    ppuStack_1c4 = &puStack_1b0;
    uStack_1a4 = 0x40000;
    puStack_1b0 = (undefined4 *)0x0;
    puVar25 = unaff_r10;
    puStack_1ac = puStack_1b0;
    puStack_1a8 = puStack_1b0;
    if (ppuVar18 == ppuStack_1c8) goto LAB_0c53aa74;
  }
  else {
    ppuVar3[1] = (undefined4 *)0x10000;
    ppuStack_1c4 = &puStack_1b0;
    uStack_1a4 = 0x40000;
    ppuVar18 = *(undefined4 ***)(uStack_1b8 + 0x10);
    ppuStack_1c8 = *(undefined4 ***)(uStack_1b8 + 0x14);
    ppuVar3[2] = (undefined4 *)0x0;
    ppuVar3[3] = (undefined4 *)0x0;
    puStack_1b0 = (undefined4 *)0x0;
    puStack_1ac = (undefined4 *)0x0;
    *ppuVar3 = (undefined4 *)0x0;
    ppuVar3[4] = (undefined4 *)0x0;
    puStack_1a8 = (undefined4 *)0x0;
    if (ppuVar18 == ppuStack_1c8) {
      piStack_1bc = &iStack_fc;
      ppuStack_1b4 = &puStack_100;
      unaff_r10 = &uStack_168;
      goto LAB_0c53aab6;
    }
  }
  uStack_1a4 = 0x40000;
  puStack_1a8 = (undefined4 *)0x0;
  ppuStack_1c4 = &puStack_1b0;
  unaff_r9 = auStack_1a0;
  ppuVar30 = &puStack_1e8;
  puStack_1b0 = puStack_1a8;
  puStack_1ac = puStack_1a8;
LAB_0c53a1d4:
  ppuStack_1b4 = ppuStack_128;
  unaff_r9[3] = 0;
  *unaff_r9 = 0;
  unaff_r9[1] = 0;
  unaff_r9[2] = 0;
  pcVar27 = (char *)*ppuVar18;
  *(undefined2 *)((int)unaff_r9 + 0xe) = 3;
  iVar8 = 0;
  if (*pcVar27 != '\0') {
    pcVar13 = pcVar27;
    do {
      pcVar13 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    iVar8 = (int)pcVar13 - (int)pcVar27;
  }
  puVar25 = unaff_r10;
  ppuVar3 = ppuVar18;
  ppuStack_1cc = ppuVar30;
  if (ppuStack_1b4 == (undefined4 **)0x0) goto LAB_0c53aa74;
  iStack_fc = 0;
  uStack_f8 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_f4 = uStack_f4 & 0xffff0000;
  uStack_15c = uStack_15c & 0xffff0000;
  unaff_r9[1] = 0x10;
  puVar25 = *ppuStack_1b4;
  piStack_1bc = &iStack_fc;
  if (puVar25 != (uint *)0x0) {
    uVar19 = puVar25[1];
    uVar12 = uVar19 + 0x200;
    if (uVar12 <= *puVar25) goto LAB_0c53a27c;
  }
  puVar20 = ppuStack_1b4[1];
  if (puVar20 < (undefined4 *)0x200) {
    puVar20 = (undefined4 *)0x200;
  }
  if (ppuStack_1b4[3] == (undefined4 *)0x0) {
    puVar26 = (undefined4 *)func_0x0c9c1e5c(1);
    ppuStack_1b4[3] = puVar26;
    ppuStack_1b4[4] = puVar26;
  }
  if ((puVar20 == (undefined4 *)0xfffffff4) ||
     (puVar25 = (uint *)func_0x0ca57fd4(), puVar25 == (uint *)0x0)) {
    puStack_100 = (undefined4 *)0x7;
    uStack_f8 = _DAT_0c53b128;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    puRam00000000 = (undefined4 *)0x7;
    puRam00000004 = (undefined4 *)iStack_fc;
    puRam00000008 = (undefined4 *)_DAT_0c53b128;
    puRam0000000c = (undefined4 *)uStack_f4;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc53b122);
    (*pcVar1)();
  }
  puVar25[1] = 0;
  *puVar25 = (uint)puVar20;
  puVar25[2] = (uint)*ppuStack_1b4;
  *ppuStack_1b4 = puVar25;
  uVar19 = puVar25[1];
  uVar12 = uVar19 + 0x200;
LAB_0c53a27c:
  puVar25[1] = uVar12;
  uVar11 = _DAT_0c53a600;
  puVar26 = (undefined4 *)((int)puVar25 + uVar19 + 0xc);
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  unaff_r8 = &puStack_100;
  *puVar26 = 7;
  puVar26[1] = iStack_fc;
  puVar26[2] = uVar11;
  puVar26[3] = uStack_f4;
  puVar25 = &uStack_168;
  uStack_15c = CONCAT22(0x405,(undefined2)uStack_15c);
  puVar26[4] = iVar8;
  puVar26[5] = uStack_164;
  puVar26[6] = pcVar27;
  puVar26[7] = uStack_15c;
  uVar11 = _DAT_0c53a604;
  ppuVar3 = ppuVar18 + 1;
  puVar20 = *ppuVar18;
  unaff_r9[2] = puVar26;
  pcVar27 = (char *)(puVar20 + 0x20);
  if (*(char *)(puVar20 + 0x20) == '\0') {
    puStack_1c0 = (undefined4 *)0x0;
  }
  else {
    pcVar13 = pcVar27;
    do {
      pcVar13 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    puStack_1c0 = (undefined4 *)((int)pcVar13 - (int)pcVar27);
  }
  piStack_1bc[1] = 0;
  *(undefined2 *)(piStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  puVar26[8] = 4;
  puVar26[9] = 0;
  puVar26[10] = uVar11;
  puVar26[0xb] = uStack_f4;
  puVar26[0xc] = puStack_1c0;
  puVar26[0xd] = 0;
  puVar26[0xe] = pcVar27;
  puVar26[0xf] = 0x4050000;
  uVar11 = _DAT_0c53a608;
  pcVar27 = (char *)(*ppuVar18 + 0x30);
  iVar8 = 0;
  if (*(char *)(*ppuVar18 + 0x30) != '\0') {
    pcVar13 = pcVar27;
    do {
      pcVar13 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    iVar8 = (int)pcVar13 - (int)pcVar27;
  }
  puStack_1c0 = puVar26 + 0x10;
  puStack_1d8 = puVar26 + 0x20;
  piStack_1bc[1] = 0;
  *(undefined2 *)(piStack_1bc + 2) = 0;
  ppuStack_1d0 = (undefined4 **)(puVar26 + 0x18);
  ppuStack_1d4 = (undefined4 **)(puVar26 + 0x1c);
  piStack_1dc = puVar26 + 0x24;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  *puStack_1c0 = 0xb;
  puVar26[0x11] = 0;
  puVar26[0x12] = uVar11;
  puVar26[0x13] = uStack_f4;
  puVar26[0x14] = iVar8;
  puVar26[0x15] = 0;
  puVar26[0x16] = pcVar27;
  puVar26[0x17] = 0x4050000;
  uVar11 = _DAT_0c53a60c;
  puVar20 = (undefined4 *)(*ppuVar18)[0x41];
  if ((int)puVar20 < 0) {
    uVar29 = 0x1d6;
  }
  else {
    uVar29 = 0x1f6;
  }
  *ppuStack_1d0 = (undefined4 *)0xb;
  puVar26[0x19] = 0;
  puVar26[0x1a] = uVar11;
  puVar26[0x1b] = 0x4050000;
  uStack_f4 = (uint)uVar29 << 0x10;
  *ppuStack_1d4 = puVar20;
  puVar26[0x1d] = 0;
  puVar26[0x1e] = 0;
  puVar26[0x1f] = uStack_f4;
  iVar8 = (*ppuVar18)[0x40];
  uStack_164 = 0;
  uStack_168 = 0xb;
  uStack_160 = _DAT_0c53a610;
  uStack_15c = 0x4050000;
  if (iVar8 < 0) {
    uVar31 = 0xb6;
  }
  else {
    uVar31 = 0x1f6;
  }
  uStack_f8 = 0;
  uStack_f4._0_2_ = 0;
  *unaff_r9 = 5;
  *puStack_1d8 = uStack_168;
  puVar26[0x21] = uStack_164;
  puVar26[0x22] = uStack_160;
  puVar26[0x23] = uStack_15c;
  uStack_160 = _DAT_0c53a614;
  uStack_f4 = CONCAT22(uVar31,(undefined2)uStack_f4);
  *piStack_1dc = iVar8;
  puVar26[0x25] = iVar8 >> 0x1f;
  puVar26[0x26] = uStack_f8;
  puVar26[0x27] = uStack_f4;
  puStack_100 = (undefined4 *)(*ppuVar18)[0x42];
  uStack_164 = 0;
  uStack_15c = 0x4050000;
  iStack_fc = (int)puStack_100 >> 0x1f;
  if ((int)puStack_100 < 0) {
    uVar29 = 0xb6;
  }
  else {
    uVar29 = 0x1f6;
  }
  uStack_168 = 0x12;
  uStack_f8 = 0;
  uStack_f4 = (uint)uVar29 << 0x10;
  func_0x0c538f4c(unaff_r9,puVar25,unaff_r8,ppuStack_1b4);
  ppuVar2 = ppuStack_1b4;
  uStack_164 = 0;
  uStack_160 = _DAT_0c53a618;
  puStack_100 = (undefined4 *)0x0;
  iStack_fc = 0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)(*ppuVar18 + 0x49) + 9) << 0x10;
  uStack_15c = 0x4050000;
  func_0x0c538f4c(unaff_r9,puVar25,unaff_r8,ppuStack_1b4);
  uStack_164 = 0;
  uStack_160 = _DAT_0c53a61c;
  puStack_100 = (undefined4 *)0x0;
  iStack_fc = 0;
  uStack_f8 = 0;
  uStack_168 = 0xb;
  uStack_f4 = (uint)(ushort)(*(byte *)((int)*ppuVar18 + 0x125) + 9) << 0x10;
  uStack_15c = 0x4050000;
  func_0x0c538f4c(unaff_r9,puVar25,unaff_r8,ppuVar2);
  uStack_164 = 0;
  puStack_100 = (undefined4 *)0x0;
  uStack_160 = _DAT_0c53a620;
  iStack_fc = 0;
  uStack_f8 = 0;
  uStack_168 = 10;
  uStack_f4 = (uint)(ushort)(*(byte *)((int)*ppuVar18 + 0x126) + 9) << 0x10;
  uStack_15c = 0x4050000;
  func_0x0c538f4c(unaff_r9,puVar25,unaff_r8,ppuVar2);
  puVar20 = (undefined4 *)(*ppuVar18)[0x4a];
  iStack_fc = (*ppuVar18)[0x4b];
  uStack_164 = 0;
  uStack_160 = _DAT_0c53a624;
  uStack_f4 = 0;
  uStack_f8 = 0;
  uStack_15c = 0x4050000;
  uStack_168 = 0x12;
  puStack_100 = puVar20;
  if (iStack_fc < 0) {
    uVar31 = 0x116;
  }
  else {
    uVar12 = 0;
    if (iStack_fc == 0) goto LAB_0c53aa80;
    uVar31 = 0x196;
  }
LAB_0c53a5d2:
  uStack_f4 = CONCAT22(uVar31,(undefined2)uStack_f4);
  func_0x0c538f4c(unaff_r9,puVar25,unaff_r8,ppuStack_1b4);
  pcVar27 = (char *)(ppuVar3[-1] + 0x52);
  uVar12 = 0;
  if (*(char *)(ppuVar3[-1] + 0x52) != '\0') {
    pcVar13 = pcVar27;
    do {
      pcVar13 = pcVar13 + 1;
    } while (*pcVar13 != '\0');
    uVar12 = (int)pcVar13 - (int)pcVar27;
  }
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = uStack_15c & 0xffff0000;
  *puVar25 = uVar12;
  iStack_fc = 0;
  piStack_1bc[1] = 0;
  *(undefined2 *)(piStack_1bc + 2) = 0;
  puVar25[2] = (uint)pcVar27;
  ((byte *)((int)puVar25 + 0xe))[0] = 5;
  ((byte *)((int)puVar25 + 0xe))[1] = 4;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = _DAT_0c53a930;
  puStack_100 = (undefined4 *)0x7;
  func_0x0c538f4c(unaff_r9,unaff_r8,puVar25,ppuStack_1b4);
  auStack_190 = (undefined1  [4])0x0;
  uStack_18c = 0;
  ppuStack_188 = (undefined4 **)0x0;
  uStack_184 = 0x40000;
  puVar20 = ppuVar3[-1];
  piVar28 = (int *)auStack_190;
  ppuVar18 = ppuVar3;
  if (0 < (int)puVar20[0x4c]) {
    ppuStack_1e0 = ppuVar3;
    piStack_1dc = (int *)auStack_190;
    puStack_1c0 = (undefined4 *)0x0;
    puStack_1d8 = (uint *)0x0;
    ppuStack_1d0 = (undefined4 **)0x0;
    ppuStack_1d4 = unaff_r8;
    do {
      puStack_180 = (uint *)0x0;
      puStack_17c = (uint *)0x0;
      puStack_178 = (uint *)0x0;
      uStack_174 = (uint *)0x0;
      iVar8 = (int)puStack_1c0 * 5;
      puStack_1e4 = (uint *)(uint)*(byte *)(puVar20[0x4d] + iVar8);
      pcVar27 = (char *)(puVar20[0x4d] + iVar8);
      if (puStack_1e4 == (uint *)0x0) {
      }
      else {
        pcVar13 = pcVar27;
        do {
          pcVar13 = pcVar13 + 1;
        } while (*pcVar13 != '\0');
        puStack_1e4 = (uint *)(pcVar13 + -(int)pcVar27);
      }
      uStack_164 = 0;
      uStack_160 = 0;
      *piStack_1bc = 0;
      piStack_1bc[1] = 0;
      *(undefined2 *)(piStack_1bc + 2) = 0;
      uStack_15c = uStack_15c & 0xffff0000;
      puVar4 = *ppuStack_1b4;
      if (puVar4 == (uint *)0x0) {
LAB_0c53a6ec:
        puVar20 = ppuStack_1b4[1];
        if (puVar20 < (undefined4 *)0x200) {
          puVar20 = (undefined4 *)0x200;
        }
        if (ppuStack_1b4[3] == (undefined4 *)0x0) {
          puVar26 = (undefined4 *)func_0x0c9c1e5c(1);
          ppuStack_1b4[3] = puVar26;
          ppuStack_1b4[4] = puVar26;
        }
        if ((puVar20 == (undefined4 *)0xfffffff4) ||
           (puVar4 = (uint *)func_0x0ca57fd4(), puVar4 == (uint *)0x0)) {
          puStack_100 = (undefined4 *)0x4;
          uStack_f8 = _DAT_0c53b124;
          uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
          puRam00000000 = *ppuStack_1d4;
          puRam00000004 = ppuStack_1d4[1];
          puRam00000008 = ppuStack_1d4[2];
          puRam0000000c = ppuStack_1d4[3];
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc53b100);
          (*pcVar1)();
        }
        puVar4[1] = 0;
        *puVar4 = (uint)puVar20;
        puVar4[2] = (uint)*ppuStack_1b4;
        *ppuStack_1b4 = puVar4;
        uVar19 = puVar4[1];
        uVar12 = uVar19 + 0x200;
      }
      else {
        uVar19 = puVar4[1];
        uVar12 = uVar19 + 0x200;
        if (*puVar4 < uVar12) goto LAB_0c53a6ec;
      }
      uStack_f8 = _DAT_0c53a934;
      puVar4[1] = uVar12;
      puStack_1e8 = (uint *)((int)puVar4 + uVar19 + 0xc);
      puStack_100 = (undefined4 *)0x4;
      uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
      puVar20 = ppuStack_1d4[1];
      puVar26 = ppuStack_1d4[2];
      puVar21 = ppuStack_1d4[3];
      *puStack_1e8 = (uint)*ppuStack_1d4;
      puStack_1e8[1] = (uint)puVar20;
      puStack_1e8[2] = (uint)puVar26;
      puStack_1e8[3] = (uint)puVar21;
      puVar25[2] = (uint)pcVar27;
      *puVar25 = (uint)puStack_1e4;
      ((byte *)((int)puVar25 + 0xe))[0] = 5;
      ((byte *)((int)puVar25 + 0xe))[1] = 4;
      uVar12 = puVar25[1];
      uVar19 = puVar25[2];
      uVar22 = puVar25[3];
      puStack_1e8[4] = *puVar25;
      puStack_1e8[5] = uVar12;
      puStack_1e8[6] = uVar19;
      puStack_1e8[7] = uVar22;
      pcVar27 = (char *)(ppuStack_1e0[-1][0x4d] + iVar8 + 0x10);
      uVar12 = 0;
      if (*(char *)(ppuStack_1e0[-1][0x4d] + iVar8 + 0x10) != '\0') {
        pcVar13 = pcVar27;
        do {
          pcVar13 = pcVar13 + 1;
        } while (*pcVar13 != '\0');
        uVar12 = (int)pcVar13 - (int)pcVar27;
      }
      uStack_164 = 0;
      uStack_160 = 0;
      *piStack_1bc = 0;
      piStack_1bc[1] = 0;
      *(undefined2 *)(piStack_1bc + 2) = 0;
      uStack_15c = (uint)uStack_15c._2_2_ << 0x10;
      puStack_100 = (undefined4 *)0x5;
      uStack_f8 = _DAT_0c53a938;
      uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
      puVar20 = ppuStack_1d4[1];
      puVar26 = ppuStack_1d4[2];
      puVar21 = ppuStack_1d4[3];
      puStack_1e8[8] = (uint)*ppuStack_1d4;
      puStack_1e8[9] = (uint)puVar20;
      puStack_1e8[10] = (uint)puVar26;
      puStack_1e8[0xb] = (uint)puVar21;
      *puVar25 = uVar12;
      puVar25[2] = (uint)pcVar27;
      ((byte *)((int)puVar25 + 0xe))[0] = 5;
      ((byte *)((int)puVar25 + 0xe))[1] = 4;
      uVar12 = puVar25[1];
      uVar19 = puVar25[2];
      uVar22 = puVar25[3];
      puStack_1e8[0xc] = *puVar25;
      puStack_1e8[0xd] = uVar12;
      puStack_1e8[0xe] = uVar19;
      puStack_1e8[0xf] = uVar22;
      ppuVar3 = (undefined4 **)piStack_1dc[1];
      if (ppuVar3 <= ppuStack_1d0) {
        if (ppuVar3 == (undefined4 **)0x0) {
          if (puStack_1d8 == (uint *)0x0) {
            puVar9 = (uint *)0x100;
            ppuVar18 = (undefined4 **)0x10;
LAB_0c53af8e:
            puStack_1d8 = (uint *)func_0x0c53a0d4(ppuStack_1b4,puVar9);
          }
          else {
            ppuVar18 = (undefined4 **)0x10;
            puVar9 = (uint *)0x100;
            puVar4 = (uint *)0x0;
LAB_0c53a7fc:
            puVar20 = *ppuStack_1b4;
            if ((puStack_1d8 == (uint *)(((puVar20[1] + 0xc) - (int)puVar4) + (int)puVar20)) &&
               (pcVar27 = (char *)((int)puVar9 + (puVar20[1] - (int)puVar4)),
               pcVar27 <= (char *)*puVar20)) {
              puVar20[1] = pcVar27;
            }
            else {
              puStack_1e4 = puVar4;
              puVar4 = (uint *)func_0x0c53a0d4(ppuStack_1b4);
              if ((puVar4 != (uint *)0x0) && (puStack_1e4 != (uint *)0x0)) {
                func_0x0c595e30(puVar4,puStack_1d8);
              }
              puStack_1d8 = puVar4;
            }
          }
        }
        else {
          ppuVar18 = (undefined4 **)((int)ppuVar3 + ((int)ppuVar3 + 1U >> 1));
          if (ppuVar18 <= ppuVar3) goto LAB_0c53a836;
          puVar4 = (uint *)((int)ppuVar3 << 4);
          puVar9 = (uint *)((int)ppuVar18 * 0x10);
          if (puStack_1d8 == (uint *)0x0) goto LAB_0c53af8e;
          if (puVar9 == (uint *)0x0) {
            puStack_1d8 = puVar9;
          }
          else if (puVar4 < puVar9) goto LAB_0c53a7fc;
        }
        piStack_1dc[1] = (int)ppuVar18;
        piStack_1dc[2] = (int)puStack_1d8;
      }
LAB_0c53a836:
      ppuStack_1d0 = (undefined4 **)((int)ppuStack_1d0 + 1);
      *piStack_1dc = (int)ppuStack_1d0;
      pcVar27 = (char *)((int)puStack_1d8 + (int)puStack_1c0);
      puStack_180 = (uint *)0x2;
      puStack_17c = (uint *)0x10;
      uStack_174 = (uint *)CONCAT22(3,(undefined2)uStack_174);
      puStack_178 = puStack_1e8;
      pcVar27[0] = '\x02';
      pcVar27[1] = '\0';
      pcVar27[2] = '\0';
      pcVar27[3] = '\0';
      pcVar27[4] = '\x10';
      pcVar27[5] = '\0';
      pcVar27[6] = '\0';
      pcVar27[7] = '\0';
      *(uint **)(pcVar27 + 8) = puStack_1e8;
      *(uint **)(pcVar27 + 0xc) = uStack_174;
      puStack_1c0 = puStack_1c0 + 4;
      puVar20 = ppuStack_1e0[-1];
    } while ((int)ppuStack_1d0 < (int)puVar20[0x4c]);
    piVar28 = piStack_1dc;
    unaff_r8 = ppuStack_1d4;
    ppuVar18 = ppuStack_1e0;
  }
  iStack_fc = 0;
  piStack_1bc[1] = 0;
  *(undefined2 *)(piStack_1bc + 2) = 0;
  uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
  uStack_f8 = _DAT_0c53a93c;
  puStack_100 = (undefined4 *)0x5;
  func_0x0c538f4c(unaff_r9,unaff_r8,piVar28,ppuStack_1b4);
  iVar24 = ppuVar18[-1][0x48];
  iVar8 = -(iVar24 * 2 + 8U & 0xfffffff8);
  puVar4 = (uint *)((int)ppuVar30 + iVar8);
  pcVar27 = (char *)((int)ppuVar30 + iVar8);
  if (iVar24 != 0) {
    pbVar10 = (byte *)((int)ppuVar18[-1] + 0x10b);
    pcVar13 = (char *)((int)ppuVar30 + iVar8);
    do {
      pbVar10 = pbVar10 + 1;
      pcVar14 = pcVar13 + 2;
      bVar17 = *pbVar10 >> 4;
      if (*pbVar10 < 0xa0) {
        cVar16 = bVar17 + 0x30;
      }
      else {
        cVar16 = bVar17 + 0x37;
      }
      *pcVar13 = cVar16;
      bVar17 = *pbVar10 & 0xf;
      if (bVar17 < 10) {
        cVar16 = bVar17 + 0x30;
      }
      else {
        cVar16 = bVar17 + 0x37;
      }
      pcVar13[1] = cVar16;
      pcVar13 = pcVar14;
    } while (pcVar14 != (char *)((int)ppuVar30 + iVar24 * 2 + iVar8));
  }
  *(undefined1 *)((int)ppuVar30 + iVar24 * 2 + iVar8) = 0;
  iVar24 = ppuVar18[-1][0x48];
  *puVar25 = 0;
  puVar25[1] = 0;
  *(undefined1 *)((int)ppuVar30 + iVar24 * 2 + iVar8) = 0;
  cVar16 = *(char *)((int)ppuVar30 + iVar8);
  puVar25[2] = 0;
  puVar25[3] = 0;
  uVar12 = 0;
  unaff_r10 = puVar25;
  if (cVar16 != '\0') {
    do {
      pcVar27 = pcVar27 + 1;
    } while (*pcVar27 != '\0');
    uVar12 = (int)pcVar27 - ((int)ppuVar30 + iVar8);
    if (0xd < uVar12) goto LAB_0c53afa2;
  }
  *(byte *)((int)puVar25 + 0xd) = 0xd - (char)uVar12;
  ((byte *)((int)puVar25 + 0xe))[0] = 5;
  ((byte *)((int)puVar25 + 0xe))[1] = 0x1c;
  puVar4 = (uint *)((int)ppuVar30 + iVar8);
  do {
    func_0x0c595e30(puVar25,puVar4,uVar12);
    piVar28 = piStack_1bc;
    *(byte *)((int)puVar25 + uVar12) = 0;
    iStack_fc = 0;
    piVar28[1] = 0;
    *(undefined2 *)(piVar28 + 2) = 0;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    puStack_100 = (undefined4 *)0xb;
    uStack_f8 = _DAT_0c53aa9c;
    func_0x0c538f4c(unaff_r9,unaff_r8,unaff_r10,ppuStack_1b4);
    if (*(short *)((int)ppuStack_1c4 + 0xe) != 4) {
      func_0x0ca3dfe4(_DAT_0c53b0dc,0x607,0);
LAB_0c53b098:
      puVar4 = (uint *)0x100;
      ppuStack_1d0 = (undefined4 **)0x10;
LAB_0c53b0a0:
      puVar20 = (undefined4 *)func_0x0c53a0d4(ppuStack_1b4,puVar4);
      goto LAB_0c53aa24;
    }
    ppuVar3 = (undefined4 **)ppuStack_1c4[1];
    ppuStack_1d4 = (undefined4 **)*ppuStack_1c4;
    if (ppuVar3 <= *ppuStack_1c4) {
      puStack_1c0 = ppuStack_1c4[2];
      if (ppuVar3 == (undefined4 **)0x0) {
        if (puStack_1c0 == (undefined4 *)0x0) goto LAB_0c53b098;
        puVar4 = (uint *)0x100;
        ppuStack_1d0 = (undefined4 **)0x10;
        puVar25 = (uint *)0x0;
LAB_0c53a9b8:
        puVar26 = *ppuStack_1b4;
        iVar8 = puVar26[1];
        if ((puStack_1c0 == (undefined4 *)(((iVar8 + 0xc) - (int)puVar25) + (int)puVar26)) &&
           (pcVar27 = (char *)((int)puVar4 + (iVar8 - (int)puVar25)), pcVar27 <= (char *)*puVar26))
        {
          puVar26[1] = pcVar27;
LAB_0c53b088:
          puVar20 = puStack_1c0;
        }
        else if ((char *)*puVar26 < (char *)(iVar8 + (int)puVar4)) {
          puVar9 = ppuStack_1b4[1];
          if (ppuStack_1b4[1] < puVar4) {
            puVar9 = puVar4;
          }
          puStack_1d8 = puVar4;
          if (ppuStack_1b4[3] == (undefined4 *)0x0) {
            puVar20 = (undefined4 *)func_0x0c9c1e5c(1);
            ppuStack_1b4[3] = puVar20;
            ppuStack_1b4[4] = puVar20;
          }
          if (puVar9 == (uint *)0xfffffff4) {
            puVar20 = (undefined4 *)0x0;
          }
          else {
            puVar26 = (undefined4 *)func_0x0ca57fd4();
            puVar20 = (undefined4 *)0x0;
            if (puVar26 != (undefined4 *)0x0) {
              puVar26[1] = 0;
              *puVar26 = puVar9;
              puVar26[2] = *ppuStack_1b4;
              *ppuStack_1b4 = puVar26;
              puVar4 = puStack_1d8;
              goto LAB_0c53aa0e;
            }
          }
        }
        else {
LAB_0c53aa0e:
          iVar8 = puVar26[1];
          puVar26[1] = (char *)((int)puVar4 + iVar8);
          puVar20 = (undefined4 *)((int)puVar26 + iVar8 + 0xc);
          if (puVar25 != (uint *)0x0) {
            func_0x0c595e30(puVar20,puStack_1c0,puVar25);
          }
        }
LAB_0c53aa24:
        ppuStack_1c4[2] = puVar20;
        ppuStack_1c4[1] = ppuStack_1d0;
      }
      else {
        ppuStack_1d0 = (undefined4 **)((int)ppuVar3 + ((int)ppuVar3 + 1U >> 1));
        if (ppuVar3 < ppuStack_1d0) {
          puVar4 = (uint *)((int)ppuStack_1d0 * 0x10);
          puVar25 = (uint *)((int)ppuVar3 << 4);
          if (puStack_1c0 != (undefined4 *)0x0) {
            puVar20 = (undefined4 *)0x0;
            if (puVar4 == (uint *)0x0) goto LAB_0c53aa24;
            if (puVar25 < puVar4) goto LAB_0c53a9b8;
            goto LAB_0c53b088;
          }
          goto LAB_0c53b0a0;
        }
      }
    }
    puVar20 = ppuStack_1c4[2] + (int)ppuStack_1d4 * 4;
    *ppuStack_1c4 = (undefined4 *)((int)ppuStack_1d4 + 1);
    uVar11 = unaff_r9[1];
    uVar15 = unaff_r9[2];
    uVar23 = unaff_r9[3];
    *puVar20 = *unaff_r9;
    puVar20[1] = uVar11;
    puVar20[2] = uVar15;
    puVar20[3] = uVar23;
    ppuVar30 = ppuStack_1cc;
    if (ppuStack_1c8 != ppuVar18) goto LAB_0c53a1d4;
    puVar25 = unaff_r10;
    ppuVar3 = ppuStack_128;
    ppuStack_1b4 = unaff_r8;
    if (ppuStack_128 == (undefined4 **)0x0) break;
LAB_0c53aab6:
    ppuVar18 = ppuStack_128;
    iStack_fc = 0;
    piStack_1bc[1] = 0;
    *(undefined2 *)(piStack_1bc + 2) = 0;
    uStack_f4 = CONCAT22(0x405,(undefined2)uStack_f4);
    puStack_100 = (undefined4 *)0xd;
    uStack_f8 = _DAT_0c53adc0;
    func_0x0c538f4c(&uStack_138,ppuStack_1b4,ppuStack_1c4,ppuStack_128);
    func_0x0c539258(unaff_r10,uStack_1b8);
    piVar28 = piStack_1bc;
    puStack_100 = _DAT_0c53adc4;
    apuStack_78[0] = _DAT_0c53adc4 + 5;
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      uVar12 = unaff_r10[2];
    }
    else {
      uVar12 = (int)&uStack_168 + 1;
    }
    func_0x0c9b2158(apuStack_78,piStack_1bc);
    unaff_r9 = _DAT_0c53add4;
    uStack_30 = 0;
    uStack_2c = 0xffffffff;
    apuStack_78[0] = _DAT_0c53add4 + 5;
    puStack_100 = _DAT_0c53add4;
    func_0x0c539fdc(piVar28);
    if (iStack_bc == 0) {
      iStack_bc = func_0x0ca46f2c(uVar12,_DAT_0c53adc8);
      if (iStack_bc == 0) goto LAB_0c53ae22;
      uStack_84 = 0x10;
    }
    else {
LAB_0c53ae22:
      func_0x0c9b213c(apuStack_78,uStack_68 | 4);
    }
    if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
      func_0x0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
    }
    puVar25 = (uint *)(uStack_68 & 5);
    if (puVar25 != (uint *)0x0) {
      uVar11 = 0;
LAB_0c53ad50:
      apuStack_78[0] = _DAT_0c53adcc;
      puStack_100 = unaff_r9;
      func_0x0c4d74dc(piStack_1bc);
      func_0x0c9b2570(ppuStack_1b4,_DAT_0c53add0);
      func_0x0c9b2284(apuStack_78);
      ppuVar3 = ppuStack_124;
      if (ppuStack_124 == (undefined4 **)0x0) goto LAB_0c53ada4;
      puVar20 = *ppuStack_124;
      if (puVar20 == (undefined4 *)0x0) goto LAB_0c53ad92;
      goto LAB_0c53ad88;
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
    puStack_180 = puVar25;
    puStack_17c = puVar25;
    puStack_178 = puVar25;
    uStack_174 = puVar25;
    puStack_170 = puVar25;
    func_0x0c52a69c(&uStack_138,unaff_r10);
    puVar5 = (undefined1 *)func_0x0c5387d8(&puStack_180);
    puVar4 = puStack_178;
    *puVar5 = 0;
    if (uStack_174 != puStack_178) {
      uStack_174 = (uint *)((int)uStack_174 + -1);
      uVar12 = func_0x0c5975d8(puStack_178);
      if (uVar12 < 0xb) {
        auStack_190[0] = (char)(uVar12 << 1);
        ppuVar3 = (undefined4 **)(auStack_190 + 1);
        if (uVar12 != 0) goto LAB_0c53aea2;
      }
      else {
        uVar19 = uVar12 + 0x10 & 0xfffffff0;
        ppuVar3 = (undefined4 **)func_0x0c9c1e5c(uVar19);
        auStack_190 = (undefined1  [4])(uVar19 | 1);
        uStack_18c = uVar12;
        ppuStack_188 = ppuVar3;
LAB_0c53aea2:
        ppuVar3 = (undefined4 **)func_0x0c595c58(ppuVar3,puVar4,uVar12);
      }
      uVar19 = unaff_r10[3];
      *(undefined1 *)((int)ppuVar3 + uVar12) = 0;
      func_0x0ca57f88(uVar19);
      if (unaff_r10[2] != 0) {
        func_0x0c9c1eac(unaff_r10[2],1);
      }
      func_0x0ca57f88(puStack_178);
      if (puStack_17c != (uint *)0x0) {
        func_0x0c9c1eac(puStack_17c,1);
      }
      ppuVar3 = ppuStack_1b4;
      if ((int)auStack_190 << 0x1f < 0) {
        uStack_1b8 = uStack_18c;
        ppuStack_1c4 = ppuStack_188;
      }
      else {
        uStack_1b8 = (uint)auStack_190 >> 1 & 0x7f;
        ppuStack_1c4 = (undefined4 **)(auStack_190 + 1);
      }
      func_0x0c9b2588(&puStack_180,ppuStack_1b4);
      if ((char)puStack_180 != '\0') {
        iVar8 = (int)ppuVar3 + puStack_100[-3];
        ppuStack_1cc = (undefined4 **)((int)ppuStack_1c4 + uStack_1b8);
        ppuVar3 = ppuStack_1cc;
        if ((*(uint *)(iVar8 + 4) & 0xb0) != 0x20) {
          ppuVar3 = ppuStack_1c4;
        }
        puStack_1c0 = *(undefined4 **)(iVar8 + 0x4c);
        piVar28 = *(int **)(iVar8 + 0x18);
        ppuVar18 = ppuStack_1c4;
        if (puStack_1c0 == (undefined4 *)0xffffffff) {
          ppuStack_1c8 = ppuStack_1c4;
          ppuStack_1c4 = ppuVar3;
          func_0x0c9b212c(unaff_r10,iVar8);
          piVar7 = (int *)func_0x0c9b67e0(unaff_r10,_DAT_0c53b0d4);
          puVar20 = (undefined4 *)(**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
          func_0x0c9b60ec(unaff_r10);
          *(undefined4 **)(iVar8 + 0x4c) = puVar20;
          ppuVar18 = ppuStack_1c8;
          ppuVar3 = ppuStack_1c4;
          puStack_1c0 = puVar20;
        }
        ppuStack_1c4 = ppuVar3;
        if (piVar28 != (int *)0x0) {
          ppuStack_1c8 = *(undefined4 ***)(iVar8 + 0xc);
          iVar24 = (int)ppuStack_1c4 - (int)ppuVar18;
          if ((int)uStack_1b8 < (int)ppuStack_1c8) {
            if ((iVar24 < 1) ||
               (iVar6 = (**(code **)(*piVar28 + 0x30))(piVar28,ppuVar18,iVar24), iVar24 == iVar6)) {
              iVar24 = (int)ppuStack_1c8 - uStack_1b8;
              func_0x0c9c273c(unaff_r10,iVar24,(uint)puStack_1c0 & 0xff);
              bVar32 = (int)((uint)(byte)*unaff_r10 << 0x1f) < 0;
              uVar12 = extraout_r1;
              if (bVar32) {
                uVar12 = unaff_r10[2];
              }
              if (!bVar32) {
                uVar12 = (int)&uStack_168 + 1;
              }
              iVar6 = (**(code **)(*piVar28 + 0x30))(piVar28,uVar12,iVar24);
              if (iVar6 == iVar24) {
                if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
                  func_0x0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
                }
                goto LAB_0c53af60;
              }
              if ((int)((uint)(byte)*unaff_r10 << 0x1f) < 0) {
                func_0x0c9c1eac(unaff_r10[2],*unaff_r10 & 0xfffffffe);
              }
            }
          }
          else if ((iVar24 < 1) ||
                  (iVar6 = (**(code **)(*piVar28 + 0x30))(piVar28,ppuVar18,iVar24), iVar24 == iVar6)
                  ) {
LAB_0c53af60:
            iVar24 = (int)ppuStack_1cc - (int)ppuStack_1c4;
            if ((iVar24 < 1) ||
               (iVar6 = (**(code **)(*piVar28 + 0x30))(piVar28,ppuStack_1c4,iVar24), iVar24 == iVar6
               )) {
              *(undefined4 *)(iVar8 + 0xc) = 0;
              goto LAB_0c53acb0;
            }
          }
        }
        func_0x0c9b213c(puStack_100[-3] + (int)ppuStack_1b4,
                        *(uint *)(puStack_100[-3] + (int)ppuStack_1b4 + 0x10) | 5);
      }
LAB_0c53acb0:
      func_0x0c9b27e8(&puStack_180);
      if ((int)auStack_190 << 0x1f < 0) {
        func_0x0c9c1eac(ppuStack_188,(uint)auStack_190 & 0xfffffffe);
      }
      iVar8 = iStack_bc;
      piVar28 = piStack_1bc;
      if (iStack_bc == 0) {
LAB_0c53aebe:
        func_0x0c9b213c(puStack_100[-3] + (int)ppuStack_1b4,
                        *(uint *)(puStack_100[-3] + (int)ppuStack_1b4 + 0x10) | 4);
      }
      else {
        iVar24 = func_0x0c4d6978(piStack_1bc);
        if (iVar24 != 0) {
          piVar28 = (int *)0x0;
        }
        iVar8 = func_0x0ca47014(iVar8);
        if (iVar8 != 0) {
          piVar28 = (int *)0x0;
        }
        uStack_f4 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        iStack_bc = 0;
        if ((cStack_7c != '\0') && (puStack_dc != (undefined1 *)0x0)) {
          func_0x0c9c1eb8();
        }
        if ((cStack_7b != '\0') && (iStack_c4 != 0)) {
          func_0x0c9c1eb8();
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
          iStack_c4 = func_0x0c9c1e90();
        }
        cStack_7b = cStack_7a == '\0';
        if (piVar28 == (int *)0x0) goto LAB_0c53aebe;
      }
      uVar11 = 1;
      goto LAB_0c53ad50;
    }
    func_0x0ca3dfe4(_DAT_0c53b0d8,0x89,0);
    uVar12 = 0;
LAB_0c53afa2:
    *unaff_r10 = uVar12;
    ((byte *)((int)unaff_r10 + 0xe))[0] = 5;
    ((byte *)((int)unaff_r10 + 0xe))[1] = 0xc;
    if (uVar12 == 0xffffffff) {
LAB_0c53b054:
      puVar25 = (uint *)0x0;
    }
    else {
      puVar25 = *ppuStack_1b4;
      puVar20 = (undefined4 *)(uVar12 + 4 & 0xfffffffc);
      if ((puVar25 == (uint *)0x0) || (*puVar25 < puVar25[1] + (int)puVar20)) {
        puStack_1c0 = ppuStack_1b4[1];
        if (ppuStack_1b4[1] < puVar20) {
          puStack_1c0 = puVar20;
        }
        if (ppuStack_1b4[3] == (undefined4 *)0x0) {
          puVar26 = (undefined4 *)func_0x0c9c1e5c(1);
          ppuStack_1b4[3] = puVar26;
          ppuStack_1b4[4] = puVar26;
        }
        if ((puStack_1c0 == (undefined4 *)0xfffffff4) ||
           (puVar25 = (uint *)func_0x0ca57fd4(), puVar25 == (uint *)0x0)) goto LAB_0c53b054;
        *puVar25 = (uint)puStack_1c0;
        puVar25[1] = 0;
        puVar25[2] = (uint)*ppuStack_1b4;
        *ppuStack_1b4 = puVar25;
      }
      uVar19 = puVar25[1];
      puVar25[1] = (int)puVar20 + uVar19;
      puVar25 = (uint *)((int)puVar25 + uVar19 + 0xc);
    }
    unaff_r10[2] = (uint)puVar25;
  } while( true );
LAB_0c53aa74:
  func_0x0ca3dfe4(_DAT_0c53aaa0,0x906,0);
  puVar20 = extraout_r2;
  uVar12 = extraout_r3;
LAB_0c53aa80:
  if (uVar12 == 0 && ((undefined4 *)0x7fffffff < puVar20) <= uVar12) {
    uVar31 = 0x1f6;
  }
  else {
    uVar31 = 0x1d6;
  }
  goto LAB_0c53a5d2;
  while( true ) {
    puVar20 = (undefined4 *)puVar20[2];
    func_0x0ca57f88();
    *ppuVar3 = puVar20;
    if (puVar20 == (undefined4 *)0x0) break;
LAB_0c53ad88:
    if (ppuVar3[2] == puVar20) {
      puVar20[1] = 0;
      break;
    }
  }
LAB_0c53ad92:
  if (ppuVar3[4] != (undefined4 *)0x0) {
    func_0x0c9c1eac(ppuVar3[4],1);
  }
  func_0x0c9c1eac(ppuVar3,0x14);
LAB_0c53ada4:
  func_0x0ca57f88(uStack_118);
  if (iStack_11c != 0) {
    func_0x0c9c1eac(iStack_11c,1);
  }
  return uVar11;
}


