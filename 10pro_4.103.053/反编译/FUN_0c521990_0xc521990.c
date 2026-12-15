// FUN_0c521990 @ 0xc521990  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5220e4) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c521990(int param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  char *pcVar18;
  char *pcVar19;
  uint *puVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 *puVar23;
  uint *puVar24;
  char *unaff_r10;
  uint unaff_r11;
  char *pcVar25;
  char *pcVar26;
  uint *puVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  bool bVar30;
  undefined8 uVar31;
  int iStack_204;
  undefined4 uStack_200;
  uint auStack_1fc [2];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  uint *puStack_1d4;
  undefined1 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [2];
  undefined1 auStack_1b6 [2];
  uint uStack_1b4;
  uint *puStack_1b0;
  undefined1 auStack_1ac [4];
  uint uStack_1a8;
  uint *puStack_1a4;
  uint uStack_19c;
  uint *puStack_198;
  undefined4 *puStack_194;
  undefined1 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  char *pcStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [4];
  int iStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  int iStack_168;
  undefined4 uStack_164;
  undefined4 *puStack_160;
  int iStack_15c;
  char *pcStack_154;
  char *pcStack_150;
  int iStack_14c;
  undefined1 *puStack_148;
  undefined4 *puStack_144;
  char *pcStack_140;
  undefined4 uStack_13c;
  int iStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  char *pcStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  char *pcStack_110;
  undefined1 auStack_10c [4];
  char *pcStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  char *pcStack_fc;
  char *pcStack_f8;
  undefined4 uStack_f4;
  char *pcStack_f0;
  char *pcStack_ec;
  undefined1 auStack_e8 [64];
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  
  pcVar19 = (char *)&uStack_a8;
  FUN_0ca4f97c(pcVar19,0);
  iVar16 = iStack_a4 +
           ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
            (uint)(uStack_a8 * 0x20 < uStack_a8)) * 0x200 | uStack_a8 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_a8 * 0x3e00,uStack_a8);
  uVar9 = iStack_a0 / 1000;
  iStack_138 = uStack_a8 * 1000000 + uVar9;
  iStack_134 = iStack_a4 +
               (((iVar16 * 0x40 | uStack_a8 * 0x3e01 >> 0x1a) - iVar16) -
               (uint)(uStack_a8 * 0xf8040 < uStack_a8 * 0x3e01)) +
               (uint)CARRY4(uStack_a8 * 999999,uStack_a8) +
               ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000000,uVar9);
  FUN_0ca46938(auStack_e8,0x40,0x2cc3cb50);
  FUN_0ca46938(pcVar19,0x80,0x2cc28a34,auStack_e8);
  puVar21 = (undefined4 *)0x2cc39684;
  uStack_118 = 0;
  pcStack_114 = (char *)0x0;
  pcStack_110 = (char *)0x0;
  pcVar18 = (char *)0x2cc39684;
  do {
    pcVar12 = pcVar18;
    pcVar18 = pcVar12 + 1;
  } while (*pcVar18 != '\0');
  pcVar22 = pcVar12 + -0x2cc39683;
  pcVar2 = pcStack_114;
  if (pcVar22 == (char *)0x0) {
LAB_0c521aba:
    pcStack_114 = pcVar2;
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
      pcVar18 = *(char **)(param_1 + 0x28);
      pcVar22 = *(char **)(param_1 + 0x2c);
      if (pcVar18 < (char *)0xb) {
        auStack_10c[0] = (char)((int)pcVar18 << 1);
        puVar21 = (undefined4 *)((int)auStack_10c + 1);
      }
      else {
        if ((char *)0xffffffef < pcVar18) goto LAB_0c521fce;
        puVar21 = (undefined4 *)FUN_0c9c1e5c((uint)(pcVar18 + 0x10) & 0xfffffff0);
        auStack_10c = (undefined1  [4])((uint)(pcVar18 + 0x10) & 0xfffffff0 | 1);
        pcStack_108 = pcVar18;
        puStack_104 = puVar21;
      }
      func_0x0c595c58(puVar21,pcVar22,pcVar18 + 1);
    }
    else {
      auStack_10c = *(undefined1 (*) [4])(param_1 + 0x24);
      pcStack_108 = *(char **)(param_1 + 0x28);
      puStack_104 = *(undefined4 **)(param_1 + 0x2c);
    }
    FUN_0c9c7e38(&uStack_f4,&uStack_118);
    if (pcStack_f0 == (char *)0x0) {
      FUN_0c9c803c(&uStack_f4,auStack_10c);
      if (pcStack_f0 != (char *)0x0) {
        FUN_0c9c2adc(auStack_10c,0x2f);
      }
      pcVar18 = pcStack_110;
      pcVar12 = pcStack_114;
      if (-1 < (int)(uStack_118 << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_118 + 1);
        pcVar12 = (char *)(uStack_118 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_10c,pcVar18,pcVar12);
    }
    else {
      FUN_0c9c2ef4(auStack_10c,&uStack_118);
    }
    uStack_100 = 0;
    pcStack_fc = (char *)0x0;
    pcStack_f8 = (char *)0x0;
    pcVar18 = pcVar19;
    pcVar12 = pcStack_fc;
    if ((uStack_a8 & 0xff) != 0) {
      do {
        pcVar18 = pcVar18 + 1;
      } while (*pcVar18 != '\0');
      pcVar22 = pcVar18 + -(int)pcVar19;
      if (pcVar22 != (char *)0x0) {
        unaff_r10 = (char *)((int)&uStack_100 + 1);
        if ((pcVar19 < unaff_r10) || ((char *)((int)&uStack_100 + 2) <= pcVar19)) {
          if (pcVar22 < (char *)0xb) {
LAB_0c521c6a:
            pcVar12 = unaff_r10;
            uVar9 = unaff_r11;
          }
          else {
            unaff_r11 = 0;
            iStack_134 = 0;
            uStack_130 = 0;
            iStack_138 = 0;
            FUN_0c9c2924(&uStack_100,10,pcVar22 + -10,0);
            pcVar12 = pcStack_f8;
            uVar9 = 0;
            if (-1 < (int)(uStack_100 << 0x1f)) goto LAB_0c521c6a;
          }
          unaff_r11 = uVar9;
          pcStack_fc = (char *)0x0;
          if (pcVar18 != pcVar19) {
            pcVar26 = pcVar18 + -(int)pcVar19;
            pcVar2 = pcVar12;
            if ((pcVar26 + -1 < (char *)0x6) || ((uint)((int)pcVar12 - ((int)&uStack_a8 + 1)) < 3))
            {
              do {
                pcVar11 = pcVar19 + 1;
                *pcVar2 = *pcVar19;
                pcVar2 = pcVar2 + 1;
                pcVar19 = pcVar11;
              } while (pcVar11 != pcVar18);
            }
            else {
              unaff_r10 = (char *)((uint)pcVar26 & 0xfffffffc);
              unaff_r11 = (uint)pcVar26 >> 2;
              pcVar25 = unaff_r10 + (int)pcVar12;
              pcVar2 = pcVar19;
              pcVar11 = pcVar12;
              do {
                pcVar13 = pcVar11 + 4;
                *(undefined4 *)pcVar11 = *(undefined4 *)pcVar2;
                pcVar2 = pcVar2 + 4;
                pcVar11 = pcVar13;
              } while (pcVar25 != pcVar13);
              if (((pcVar26 != unaff_r10) &&
                  (pcVar12[unaff_r11 * 4] = pcVar19[unaff_r11 * 4],
                  pcVar18 != unaff_r10 + (int)&uStack_a8 + 1)) &&
                 (pcVar25[1] = unaff_r10[(int)&uStack_a8 + 1],
                 pcVar18 != unaff_r10 + (int)&uStack_a8 + 2)) {
                pcVar25[2] = unaff_r10[(int)&uStack_a8 + 2];
              }
            }
            pcVar12 = pcVar12 + (int)pcVar26;
          }
          *pcVar12 = '\0';
          pcVar19 = (char *)(uStack_100 << 0x1f);
          pcVar12 = pcVar22;
          if (-1 < (int)pcVar19) {
            pcVar22 = (char *)((int)pcVar22 * 2);
            uStack_100 = CONCAT31(uStack_100._1_3_,(char)pcVar22);
            pcVar12 = pcStack_fc;
          }
        }
        else {
          puVar21 = (undefined4 *)auStack_10c;
          if ((char *)0xffffffef < pcVar22) goto LAB_0c521fce;
          if (pcVar22 < (char *)0xb) {
            pcVar22 = (char *)((int)pcVar22 * 2);
            uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)pcVar22);
            pcVar12 = (char *)((int)&uStack_f4 + 1);
          }
          else {
            unaff_r10 = (char *)((uint)(pcVar22 + 0x10) & 0xfffffff0);
            pcVar12 = (char *)FUN_0c9c1e5c(unaff_r10);
            uStack_f4 = (uint)unaff_r10 | 1;
            pcStack_f0 = pcVar22;
            pcStack_ec = pcVar12;
          }
          if (pcVar18 != pcVar19) {
            iVar16 = func_0x0c595e30(pcVar12,pcVar19,(int)pcVar18 - (int)pcVar19);
            pcVar12 = (char *)(iVar16 + ((int)pcVar18 - (int)pcVar19));
          }
          *pcVar12 = '\0';
          pcVar18 = pcStack_ec;
          pcVar12 = pcStack_f0;
          if (-1 < (int)(uStack_f4 << 0x1f)) {
            pcVar18 = (char *)((int)&uStack_f4 + 1);
            pcVar12 = (char *)(uStack_f4 >> 1 & 0x7f);
          }
          FUN_0c9c25bc(&uStack_100,pcVar18,pcVar12);
          pcVar12 = pcStack_fc;
          if ((int)(uStack_f4 << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_ec,uStack_f4 & 0xfffffffe);
            pcVar12 = pcStack_fc;
          }
        }
      }
    }
    pcStack_fc = pcVar12;
    puVar21 = puStack_104;
    pcVar18 = pcStack_108;
    if (-1 < (int)auStack_10c << 0x1f) {
      auStack_124 = auStack_10c;
      pcStack_120 = pcStack_108;
      puStack_11c = puStack_104;
      goto LAB_0c521ba8;
    }
    if (pcStack_108 < (char *)0xb) {
      auStack_124[0] = (char)((int)pcStack_108 << 1);
      puVar3 = (undefined4 *)((int)auStack_124 + 1);
    }
    else {
      if ((char *)0xffffffef < pcStack_108) goto LAB_0c521fce;
      pcVar19 = pcStack_108 + 0x10;
      puVar3 = (undefined4 *)FUN_0c9c1e5c((uint)pcVar19 & 0xfffffff0);
      auStack_124 = (undefined1  [4])((uint)pcVar19 & 0xfffffff0 | 1);
      pcStack_120 = pcVar18;
      puStack_11c = puVar3;
    }
    func_0x0c595c58(puVar3,puVar21,pcVar18 + 1);
LAB_0c521ba8:
    FUN_0c9c7e38(&uStack_f4,&uStack_100);
    if (pcStack_f0 == (char *)0x0) {
      FUN_0c9c803c(&uStack_f4,auStack_124);
      if (pcStack_f0 != (char *)0x0) {
        FUN_0c9c2adc(auStack_124,0x2f);
      }
      pcVar18 = pcStack_f8;
      pcVar19 = pcStack_fc;
      if (-1 < (int)(uStack_100 << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_100 + 1);
        pcVar19 = (char *)(uStack_100 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_124,pcVar18,pcVar19);
    }
    else {
      FUN_0c9c2ef4(auStack_124,&uStack_100);
    }
    if ((int)(uStack_100 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_f8,uStack_100 & 0xfffffffe);
    }
    if ((int)auStack_10c << 0x1f < 0) {
      FUN_0c9c1eac(puStack_104,(uint)auStack_10c & 0xfffffffe);
    }
    if ((int)(uStack_118 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_110,uStack_118 & 0xfffffffe);
    }
    uStack_100 = 0;
    pcStack_fc = (char *)FUN_0c9c4dc0();
    FUN_0c9c7a18(auStack_124,&uStack_100);
    if (uStack_100 == 0) {
      FUN_0c9c2ef4(param_1 + 8,auStack_124);
      puVar17 = (uint *)0x1;
    }
    else {
      puVar21 = puStack_11c;
      if (-1 < (int)auStack_124 << 0x1f) {
        puVar21 = (undefined4 *)((int)auStack_124 + 1);
      }
      FUN_0c9c4e08(&uStack_f4,&uStack_100);
      pcVar18 = pcStack_ec;
      if (-1 < (int)(uStack_f4 << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_f4 + 1);
      }
      FUN_0c5215b8(param_1,0x2cc28a44,puVar21,pcVar18);
      if ((int)(uStack_f4 << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_ec,uStack_f4 & 0xfffffffe);
      }
      puVar17 = (uint *)0x0;
    }
    if (-1 < (int)auStack_124 << 0x1f) {
      return puVar17;
    }
    FUN_0c9c1eac(puStack_11c,(uint)auStack_124 & 0xfffffffe);
    return puVar17;
  }
  unaff_r10 = (char *)((int)&uStack_118 + 1);
  if (((char *)0x2cc39684 < unaff_r10) || ((int)&uStack_118 + 2U < 0x2cc39685)) {
    if (pcVar22 < (char *)0xb) {
LAB_0c521c76:
      pcVar2 = unaff_r10;
      uVar9 = unaff_r11;
    }
    else {
      unaff_r11 = 0;
      iStack_134 = 0;
      uStack_130 = 0;
      iStack_138 = 0;
      FUN_0c9c2924(&uStack_118,10,pcVar12 + -0x2cc3968d,0);
      pcVar2 = pcStack_110;
      uVar9 = 0;
      if (-1 < (int)(uStack_118 << 0x1f)) goto LAB_0c521c76;
    }
    unaff_r11 = uVar9;
    pcStack_114 = (char *)0x0;
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar25 = pcVar12 + -0x2cc39683;
      pcVar11 = (char *)0x2cc39684;
      pcVar26 = pcVar2;
      if ((pcVar12 + -0x2cc39684 < (char *)0x6) || (pcVar2 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar12 = pcVar11 + 1;
          *pcVar26 = *pcVar11;
          pcVar26 = pcVar26 + 1;
          pcVar11 = pcVar12;
        } while (pcVar18 != pcVar12);
      }
      else {
        unaff_r10 = (char *)((uint)pcVar25 & 0xfffffffc);
        unaff_r11 = (uint)pcVar25 >> 2;
        pcVar26 = unaff_r10 + (int)pcVar2;
        pcVar12 = pcVar2;
        do {
          pcVar13 = pcVar12 + 4;
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
          pcVar12 = pcVar13;
          pcVar11 = pcVar11 + 4;
        } while (pcVar26 != pcVar13);
        if (((pcVar25 != unaff_r10) &&
            (pcVar2[unaff_r11 * 4] = *(char *)(unaff_r11 * 4 + 0x2cc39684),
            pcVar18 != unaff_r10 + 0x2cc39685)) &&
           (pcVar26[1] = unaff_r10[0x2cc39685], pcVar18 != unaff_r10 + 0x2cc39686)) {
          pcVar26[2] = unaff_r10[0x2cc39686];
        }
      }
      pcVar2 = pcVar2 + (int)pcVar25;
    }
    *pcVar2 = '\0';
    pcVar2 = pcVar22;
    if (-1 < (int)(uStack_118 << 0x1f)) {
      pcVar22 = (char *)((int)pcVar22 * 2);
      uStack_118 = CONCAT31(uStack_118._1_3_,(char)pcVar22);
      pcVar2 = pcStack_114;
    }
    goto LAB_0c521aba;
  }
  if (pcVar22 < (char *)0xfffffff0) {
    if (pcVar22 < (char *)0xb) {
      pcVar22 = (char *)((int)pcVar22 * 2);
      uStack_f4 = CONCAT31(uStack_f4._1_3_,(char)pcVar22);
      pcVar2 = (char *)((int)&uStack_f4 + 1);
    }
    else {
      unaff_r10 = (char *)((uint)(pcVar12 + -0x2cc39673) & 0xfffffff0);
      pcVar2 = (char *)FUN_0c9c1e5c(unaff_r10);
      uStack_f4 = (uint)unaff_r10 | 1;
      pcStack_f0 = pcVar22;
      pcStack_ec = pcVar2;
    }
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar25 = pcVar12 + -0x2cc39683;
      pcVar11 = (char *)0x2cc39684;
      pcVar26 = pcVar2;
      if ((pcVar12 + -0x2cc39684 < (char *)0x6) || (pcVar2 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar12 = pcVar11 + 1;
          *pcVar26 = *pcVar11;
          pcVar26 = pcVar26 + 1;
          pcVar11 = pcVar12;
        } while (pcVar12 != pcVar18);
      }
      else {
        pcVar26 = (char *)((uint)pcVar25 & 0xfffffffc);
        unaff_r10 = (char *)((uint)pcVar25 >> 2);
        pcVar12 = pcVar2;
        do {
          pcVar13 = pcVar12;
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar12 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        } while (pcVar13 + 4 != pcVar26 + (int)pcVar2);
        pcVar22 = pcVar26;
        if (pcVar26 != pcVar25) {
          pcVar22 = pcVar26 + 0x2cc39684;
          pcVar2[(int)unaff_r10 * 4] = *(char *)((int)unaff_r10 * 4 + 0x2cc39684);
          if ((pcVar18 != pcVar26 + 0x2cc39685) &&
             (pcVar13[5] = pcVar26[0x2cc39685], pcVar18 != pcVar26 + 0x2cc39686)) {
            pcVar13[6] = pcVar26[0x2cc39686];
          }
        }
      }
      pcVar2 = pcVar2 + (int)pcVar25;
    }
    *pcVar2 = '\0';
    pcVar18 = pcStack_ec;
    pcVar12 = pcStack_f0;
    if (-1 < (int)(uStack_f4 << 0x1f)) {
      pcVar18 = (char *)((int)&uStack_f4 + 1);
      pcVar12 = (char *)(uStack_f4 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_118,pcVar18,pcVar12);
    pcVar2 = pcStack_114;
    if ((int)(uStack_f4 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_ec,uStack_f4 & 0xfffffffe);
      pcVar2 = pcStack_114;
    }
    goto LAB_0c521aba;
  }
LAB_0c521fce:
  uVar28 = 0xc521fd3;
  uVar31 = FUN_0ca47fd4();
  iVar16 = (int)((ulonglong)uVar31 >> 0x20);
  puVar17 = (uint *)uVar31;
  bVar1 = *(byte *)(iVar16 + 0x30);
  pcStack_154 = pcVar18;
  pcStack_150 = pcVar19;
  iStack_14c = param_1;
  puStack_148 = auStack_128;
  puStack_144 = puVar21;
  pcStack_140 = pcVar22;
  uStack_13c = uVar28;
  if ((bVar1 & 1) == 0) {
    puVar3 = (undefined4 *)(uint)(bVar1 >> 1);
    puVar23 = puVar3 + 1;
    if (puVar23 < (undefined4 *)0xb) goto LAB_0c522002;
LAB_0c5220b6:
    iVar4 = FUN_0c9c1e5c((uint)(puVar3 + 5) & 0xfffffff0);
    uStack_170 = (uint)(puVar3 + 5) & 0xfffffff0 | 1;
    puStack_16c = puVar23;
    iStack_168 = iVar4;
    if ((*(byte *)(iVar16 + 0x30) & 1) == 0) goto LAB_0c5220ec;
LAB_0c522026:
    iVar8 = *(int *)(iVar16 + 0x38);
joined_r0x0c5220f2:
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = func_0x0c595c58(iVar4,iVar8,puVar3);
    }
    *(undefined4 *)(iVar4 + (int)puVar3) = uRam2cc28a64;
    *(undefined1 *)(iVar4 + (int)puVar23) = 0;
    puVar3 = &uStack_164;
    uStack_164 = uStack_170;
    puStack_160 = puStack_16c;
    iStack_15c = iStack_168;
    uStack_170 = 0;
    puStack_16c = (undefined4 *)0x0;
    iStack_168 = 0;
    if (-1 < (int)((uint)*(byte *)(iVar16 + 0x24) << 0x1f)) {
      uVar9 = *(uint *)(iVar16 + 0x28);
      uVar10 = *(uint *)(iVar16 + 0x2c);
      *puVar17 = *(uint *)(iVar16 + 0x24);
      puVar17[1] = uVar9;
      puVar17[2] = uVar10;
      goto LAB_0c522060;
    }
    puVar21 = *(undefined4 **)(iVar16 + 0x28);
    puVar23 = *(undefined4 **)(iVar16 + 0x2c);
    if (puVar21 < (undefined4 *)0xb) {
      puVar5 = (undefined1 *)((int)puVar17 + 1);
      *(char *)puVar17 = (char)((int)puVar21 << 1);
    }
    else {
      if ((undefined4 *)0xffffffef < puVar21) goto LAB_0c522164;
      puVar5 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
      *puVar17 = (uint)(puVar21 + 4) & 0xfffffff0 | 1;
      puVar17[1] = (uint)puVar21;
      puVar17[2] = (uint)puVar5;
    }
    func_0x0c595c58(puVar5,puVar23,(int)puVar21 + 1);
LAB_0c522060:
    FUN_0c9c7e38(auStack_178,puVar3);
    if (iStack_174 == 0) {
      FUN_0c9c803c(auStack_178,puVar17);
      if (iStack_174 != 0) {
        FUN_0c9c2adc(puVar17,0x2f);
      }
      iVar16 = iStack_15c;
      puVar21 = puStack_160;
      if (-1 < (int)(uStack_164 << 0x1f)) {
        iVar16 = (int)&uStack_164 + 1;
        puVar21 = (undefined4 *)(uStack_164 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar17,iVar16,puVar21);
    }
    else {
      FUN_0c9c2ef4(puVar17,puVar3);
    }
    if (-1 < (int)(uStack_164 << 0x1f)) {
      return puVar17;
    }
    FUN_0c9c1eac(iStack_15c,uStack_164 & 0xfffffffe);
    return puVar17;
  }
  puVar3 = *(undefined4 **)(iVar16 + 0x34);
  puVar23 = puVar3 + 1;
  if (puVar23 < (undefined4 *)0xfffffff0) {
    if ((undefined4 *)0xa < puVar23) goto LAB_0c5220b6;
LAB_0c522002:
    uStack_170 = ((uint)puVar23 & 0x7f) << 1;
    puStack_16c = (undefined4 *)0x0;
    iStack_168 = 0;
    iVar4 = (int)&uStack_170 + 1;
    if ((bVar1 & 1) != 0) goto LAB_0c522026;
LAB_0c5220ec:
    iVar8 = iVar16 + 0x31;
    goto joined_r0x0c5220f2;
  }
LAB_0c522164:
  uVar28 = 0xc522169;
  uVar31 = FUN_0ca47fd4();
  iVar4 = (int)((ulonglong)uVar31 >> 0x20);
  puVar6 = (uint *)uVar31;
  uStack_19c = (uint)*(ushort *)(iVar16 + 0x12);
  bVar30 = -1 < (int)((uint)*(byte *)(iVar4 + 0x30) << 0x1f);
  if (bVar30) {
    uVar9 = (uint)(*(byte *)(iVar4 + 0x30) >> 1);
    puVar20 = puVar17;
  }
  else {
    uVar9 = *(uint *)(iVar4 + 0x34);
    puVar20 = *(uint **)(iVar4 + 0x38);
  }
  _auStack_1b8 = 0;
  uStack_1b4 = 0;
  puStack_1b0 = (uint *)0x0;
  if (bVar30) {
    puVar20 = (uint *)(iVar4 + 0x31);
  }
  uVar10 = uStack_1b4;
  puStack_198 = puVar17;
  puStack_194 = puVar3;
  puStack_190 = auStack_178;
  puStack_18c = puVar21;
  puStack_188 = puVar23;
  pcStack_184 = unaff_r10;
  uStack_180 = unaff_r11;
  uStack_17c = uVar28;
  if (uVar9 == 0) {
LAB_0c5221e0:
    uStack_1b4 = uVar10;
    if (-1 < (int)((uint)*(byte *)(iVar4 + 0x24) << 0x1f)) {
      uVar9 = *(uint *)(iVar4 + 0x28);
      uVar10 = *(uint *)(iVar4 + 0x2c);
      *puVar6 = *(uint *)(iVar4 + 0x24);
      puVar6[1] = uVar9;
      puVar6[2] = uVar10;
      goto LAB_0c5221f4;
    }
    puVar20 = *(uint **)(iVar4 + 0x28);
    uVar28 = *(undefined4 *)(iVar4 + 0x2c);
    if (puVar20 < (uint *)0xb) {
      puVar5 = (undefined1 *)((int)puVar6 + 1);
      *(char *)puVar6 = (char)((int)puVar20 << 1);
    }
    else {
      if ((uint *)0xffffffef < puVar20) goto LAB_0c52241a;
      puVar5 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar20 + 4) & 0xfffffff0);
      *puVar6 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
      puVar6[1] = (uint)puVar20;
      puVar6[2] = (uint)puVar5;
    }
    func_0x0c595c58(puVar5,uVar28,(undefined1 *)((int)puVar20 + 1));
LAB_0c5221f4:
    FUN_0c9c7e38(auStack_1ac,auStack_1b8);
    if (uStack_1a8 == 0) {
      FUN_0c9c803c(auStack_1ac,puVar6);
      if (uStack_1a8 != 0) {
        FUN_0c9c2adc(puVar6,0x2f);
      }
      puVar17 = puStack_1b0;
      uVar9 = uStack_1b4;
      if (-1 < (int)(_auStack_1b8 << 0x1f)) {
        puVar17 = (uint *)(auStack_1b8 + 1);
        uVar9 = _auStack_1b8 >> 1 & 0x7f;
      }
      FUN_0c9c25bc(puVar6,puVar17,uVar9);
    }
    else {
      FUN_0c9c2ef4(puVar6,auStack_1b8);
    }
    if (-1 < (int)(_auStack_1b8 << 0x1f)) {
      return puVar6;
    }
    FUN_0c9c1eac(puStack_1b0,_auStack_1b8 & 0xfffffffe);
    return puVar6;
  }
  puVar17 = (uint *)(auStack_1b8 + 1);
  puVar24 = (uint *)((int)puVar20 + uVar9);
  if ((puVar20 < puVar17) || (auStack_1b8 + 2 <= puVar20)) {
    if (uVar9 < 0xb) {
      puStack_190 = auStack_178;
      if (puVar20 != puVar24) {
        puVar7 = puVar17;
        puStack_190 = auStack_178;
        puVar5 = auStack_178;
        if (5 < uVar9 - 1) goto LAB_0c5222de;
LAB_0c5221bc:
        puStack_190 = puVar5;
        uStack_1b4 = 0;
        puVar5 = (undefined1 *)((int)puVar20 + -1);
        puVar17 = (uint *)((int)puVar7 + uVar9);
        do {
          puVar5 = puVar5 + 1;
          puVar20 = (uint *)((int)puVar7 + 1);
          *(undefined1 *)puVar7 = *puVar5;
          puVar7 = puVar20;
        } while (puVar17 != puVar20);
      }
    }
    else {
      uStack_1c4 = 0;
      uStack_1c0 = 0;
      uStack_1c8 = 0;
      puStack_190 = auStack_178;
      FUN_0c9c2924(auStack_1b8,10,uVar9 - 10,0);
      uStack_1b4 = 0;
      if ((int)(_auStack_1b8 << 0x1f) < 0) {
        puVar17 = puStack_1b0;
      }
      puVar7 = puVar17;
      if (puVar20 != puVar24) {
LAB_0c5222de:
        uStack_1b4 = 0;
        puVar5 = puStack_190;
        if ((uint)((int)puVar7 - (int)((int)puVar20 + 1)) < 3) goto LAB_0c5221bc;
        uVar10 = uVar9 & 0xfffffffc;
        puVar17 = puVar7;
        puVar14 = puVar20;
        do {
          puVar27 = puVar14;
          puVar14 = puVar27 + 1;
          *puVar17 = *puVar27;
          puVar17 = puVar17 + 1;
        } while (puVar14 != (uint *)(uVar10 + (int)puVar20));
        puVar17 = (uint *)((int)puVar7 + uVar10);
        if (uVar9 != uVar10) {
          *(char *)(puVar7 + (uVar9 >> 2)) = (char)puVar20[uVar9 >> 2];
          if (puVar24 != (uint *)((int)puVar27 + 5)) {
            *(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar27 + 5);
            bVar30 = puVar24 != (uint *)((int)puVar27 + 6);
            if (bVar30) {
              puVar14 = (uint *)(uint)*(byte *)((int)puVar27 + 6);
            }
            if (bVar30) {
              *(char *)((int)puVar17 + 2) = (char)puVar14;
            }
          }
          puVar17 = (uint *)((int)puVar7 + uVar9);
        }
      }
    }
    *(undefined1 *)puVar17 = 0;
    uVar10 = uVar9;
    if (-1 < (int)(_auStack_1b8 << 0x1f)) {
      _auStack_1b8 = CONCAT31(stack0xfffffe49,(char)(uVar9 << 1));
      uVar10 = uStack_1b4;
    }
    goto LAB_0c5221e0;
  }
  puStack_190 = auStack_178;
  if (uVar9 < 0xfffffff0) {
    if (uVar9 < 0xb) {
      auStack_1ac[0] = (char)(uVar9 << 1);
      if (puVar20 == puVar24) {
        puVar17 = (uint *)(auStack_1ac + 1);
        puStack_190 = auStack_178;
      }
      else {
        puVar7 = (uint *)(auStack_1ac + 1);
        puStack_190 = auStack_178;
        puVar5 = auStack_178;
        if (5 < uVar9 - 1) goto LAB_0c5223b0;
LAB_0c52226a:
        puStack_190 = puVar5;
        puVar5 = (undefined1 *)((int)puVar20 + -1);
        puVar20 = puVar7;
        do {
          puVar5 = puVar5 + 1;
          puVar24 = (uint *)((int)puVar20 + 1);
          *(undefined1 *)puVar20 = *puVar5;
          puVar20 = puVar24;
          puVar17 = (uint *)(uVar9 + (int)puVar7);
        } while (puVar24 != (uint *)(uVar9 + (int)puVar7));
      }
    }
    else {
      uVar10 = uVar9 + 0x10 & 0xfffffff0;
      puStack_190 = auStack_178;
      puVar7 = (uint *)FUN_0c9c1e5c(uVar10);
      auStack_1ac = (undefined1  [4])(uVar10 | 1);
      puVar17 = puVar7;
      uStack_1a8 = uVar9;
      puStack_1a4 = puVar7;
      if (puVar20 != puVar24) {
LAB_0c5223b0:
        puVar5 = puStack_190;
        if ((uint)((int)puVar7 - (int)((int)puVar20 + 1)) < 3) goto LAB_0c52226a;
        uVar10 = uVar9 & 0xfffffffc;
        puVar27 = (uint *)((int)puVar20 + uVar10);
        puVar17 = puVar7;
        puVar14 = puVar20;
        do {
          puVar15 = puVar14 + 1;
          *puVar17 = *puVar14;
          puVar17 = puVar17 + 1;
          puVar14 = puVar15;
        } while (puVar27 != puVar15);
        puVar17 = (uint *)((int)puVar7 + uVar10);
        if (uVar9 != uVar10) {
          *(char *)(puVar7 + (uVar9 >> 2)) = (char)puVar20[uVar9 >> 2];
          if ((puVar24 == (uint *)((int)puVar27 + 1)) ||
             (*(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar27 + 1),
             puVar24 == (uint *)((int)puVar27 + 2))) {
            puVar17 = (uint *)(uVar9 + (int)puVar7);
          }
          else {
            *(undefined1 *)((int)puVar17 + 2) = *(undefined1 *)((int)puVar27 + 2);
            puVar17 = (uint *)(uVar9 + (int)puVar7);
          }
        }
      }
    }
    *(undefined1 *)puVar17 = 0;
    puVar17 = puStack_1a4;
    uVar9 = uStack_1a8;
    if (-1 < (int)auStack_1ac << 0x1f) {
      puVar17 = (uint *)(auStack_1ac + 1);
      uVar9 = (uint)auStack_1ac >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_1b8,puVar17,uVar9);
    uVar10 = uStack_1b4;
    if ((int)auStack_1ac << 0x1f < 0) {
      FUN_0c9c1eac(puStack_1a4,(uint)auStack_1ac & 0xfffffffe);
      uVar10 = uStack_1b4;
    }
    goto LAB_0c5221e0;
  }
LAB_0c52241a:
  uVar29 = 0xc52241f;
  uVar28 = FUN_0ca47fd4();
  iStack_1d8 = iVar4;
  puStack_1d4 = puVar20;
  puStack_1d0 = auStack_1b8;
  uStack_1cc = uVar29;
  FUN_0c52216c(auStack_1fc,uVar28);
  FUN_0c9c7904(&uStack_1e4,auStack_1fc,0);
  if ((byte)((char)uStack_1e4 + 1U) < 2) {
    puVar17 = (uint *)0x1;
    goto joined_r0x0c5224c2;
  }
  FUN_0c521fd8(&uStack_1f0,uVar28);
  FUN_0c9c7904(&uStack_1e4,&uStack_1f0);
  if ((byte)((char)uStack_1e4 + 1U) < 2) {
LAB_0c52248a:
    uStack_1e4 = 0;
    uStack_1e0 = FUN_0c9c4dc0();
    FUN_0c9c778c(auStack_1fc,&uStack_1f0,&uStack_1e4);
    if (uStack_1e4 != 0) {
      FUN_0c5215b8(uVar28,0x2cc28aac);
      goto LAB_0c5224fe;
    }
    puVar17 = (uint *)0x1;
  }
  else {
    iStack_204 = 0;
    uStack_200 = FUN_0c9c4dc0();
    FUN_0c534648(&uStack_1f0,&iStack_204);
    if (iStack_204 == 0) goto LAB_0c52248a;
    iVar16 = iStack_1e8;
    if (-1 < (int)(uStack_1f0 << 0x1f)) {
      iVar16 = (int)&uStack_1f0 + 1;
    }
    FUN_0c9c4e08(&uStack_1e4,&iStack_204);
    iVar4 = iStack_1dc;
    if (-1 < (int)(uStack_1e4 << 0x1f)) {
      iVar4 = (int)&uStack_1e4 + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28a6c,0x19f,iVar16,iVar4);
    if ((int)(uStack_1e4 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1dc,uStack_1e4 & 0xfffffffe);
    }
LAB_0c5224fe:
    puVar17 = (uint *)0x0;
  }
  if ((int)(uStack_1f0 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_1e8,uStack_1f0 & 0xfffffffe);
  }
joined_r0x0c5224c2:
  if ((int)(auStack_1fc[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_1f4,auStack_1fc[0] & 0xfffffffe);
    return puVar17;
  }
  return puVar17;
}


