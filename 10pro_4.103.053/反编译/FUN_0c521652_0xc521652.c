// FUN_0c521652 @ 0xc521652  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5220e4) */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c521652(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  char *pcVar18;
  int iVar19;
  uint *puVar20;
  char *pcVar21;
  undefined4 *puVar22;
  char *unaff_r9;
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
  int iStack_25c;
  undefined4 uStack_258;
  uint auStack_254 [2];
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int iStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  int iStack_230;
  uint *puStack_22c;
  undefined1 *puStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 auStack_210 [2];
  undefined1 auStack_20e [2];
  uint uStack_20c;
  uint *puStack_208;
  undefined1 auStack_204 [4];
  uint uStack_200;
  uint *puStack_1fc;
  uint uStack_1f4;
  uint *puStack_1f0;
  undefined4 *puStack_1ec;
  undefined1 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  char *pcStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [4];
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  int iStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  int iStack_1b4;
  char *pcStack_1ac;
  char *pcStack_1a8;
  int iStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 *puStack_19c;
  char *pcStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [4];
  char *pcStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  char *pcStack_16c;
  char *pcStack_168;
  undefined1 auStack_164 [4];
  char *pcStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  char *pcStack_154;
  char *pcStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  char *pcStack_144;
  undefined1 auStack_140 [64];
  undefined4 uStack_100;
  int iStack_fc;
  int iStack_f8;
  char *pcStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined1 *puStack_70;
  char *pcStack_6c;
  char *pcStack_68;
  char *pcStack_64;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  
  pcVar18 = (char *)0x2cc39684;
  do {
    pcVar12 = pcVar18;
    pcVar18 = pcVar12 + 1;
  } while (*pcVar18 != '\0');
  pcVar21 = pcVar12 + -0x2cc39683;
  uStack_38 = param_4;
  pcVar2 = param_4;
  pcStack_30 = param_4;
  if (pcVar21 == (char *)0x0) {
LAB_0c5216f0:
    pcStack_34 = pcVar2;
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
      pcVar18 = *(char **)(param_1 + 0x28);
      pcVar21 = *(char **)(param_1 + 0x2c);
      if (pcVar18 < (char *)0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)((int)pcVar18 << 1));
        iVar3 = (int)&uStack_44 + 1;
      }
      else {
        if ((char *)0xffffffef < pcVar18) goto LAB_0c52198a;
        iVar3 = FUN_0c9c1e5c((uint)(pcVar18 + 0x10) & 0xfffffff0);
        uStack_44 = (uint)(pcVar18 + 0x10) & 0xfffffff0 | 1;
        pcStack_40 = pcVar18;
        iStack_3c = iVar3;
      }
      func_0x0c595c58(iVar3,pcVar21,pcVar18 + 1);
    }
    else {
      uStack_44 = *(uint *)(param_1 + 0x24);
      pcStack_40 = *(char **)(param_1 + 0x28);
      iStack_3c = *(int *)(param_1 + 0x2c);
    }
    FUN_0c9c7e38(&uStack_2c,&uStack_38);
    if (pcStack_28 == (char *)0x0) {
      FUN_0c9c803c(&uStack_2c,&uStack_44);
      if (pcStack_28 != (char *)0x0) {
        FUN_0c9c2adc(&uStack_44,0x2f);
      }
      pcVar18 = pcStack_30;
      pcVar12 = pcStack_34;
      if (-1 < (int)uStack_38 << 0x1f) {
        pcVar18 = (char *)((int)&uStack_38 + 1);
        pcVar12 = (char *)((uint)uStack_38 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(&uStack_44,pcVar18,pcVar12);
    }
    else {
      FUN_0c9c2ef4(&uStack_44,&uStack_38);
    }
    if ((int)uStack_38 << 0x1f < 0) {
      FUN_0c9c1eac(pcStack_30,(uint)uStack_38 & 0xfffffffe);
    }
    FUN_0c9c7904(&uStack_2c,&uStack_44,0);
    if ((char)uStack_2c != '\x02') {
      uStack_38 = (char *)0x0;
      pcStack_34 = (char *)FUN_0c9c4dc0();
      FUN_0c9c7b88(&uStack_44,&uStack_38);
      if (uStack_38 != (char *)0x0) {
        iVar3 = iStack_3c;
        if (-1 < (int)(uStack_44 << 0x1f)) {
          iVar3 = (int)&uStack_44 + 1;
        }
        FUN_0c9c4e08(&uStack_2c,&uStack_38);
        pcVar18 = pcStack_24;
        if (-1 < (int)(uStack_2c << 0x1f)) {
          pcVar18 = (char *)((int)&uStack_2c + 1);
        }
        FUN_0c5215b8(param_1,0x2cc28a1c,iVar3,pcVar18);
        if ((int)(uStack_2c << 0x1f) < 0) {
          FUN_0c9c1eac(pcStack_24,uStack_2c & 0xfffffffe);
        }
        puVar17 = (uint *)0x0;
        goto joined_r0x0c5217c8;
      }
    }
    puVar17 = (uint *)0x1;
joined_r0x0c5217c8:
    if (-1 < (int)(uStack_44 << 0x1f)) {
      return puVar17;
    }
    FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
    return puVar17;
  }
  unaff_r9 = (char *)((int)&uStack_38 + 1);
  pcStack_34 = param_4;
  if (((char *)0x2cc39684 < unaff_r9) || ((int)&uStack_38 + 2U < 0x2cc39685)) {
    if (pcVar21 < (char *)0xb) {
LAB_0c52178c:
      pcVar2 = unaff_r9;
      pcVar11 = unaff_r10;
    }
    else {
      unaff_r10 = (char *)0x0;
      FUN_0c9c2924(&uStack_38,10,pcVar12 + -0x2cc3968d,0);
      pcStack_34 = (char *)0x0;
      pcVar2 = pcStack_30;
      pcVar11 = (char *)0x0;
      if (-1 < (int)uStack_38 << 0x1f) goto LAB_0c52178c;
    }
    unaff_r10 = pcVar11;
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar13 = pcVar12 + -0x2cc39683;
      pcVar25 = (char *)0x2cc39684;
      pcVar11 = pcVar2;
      if ((pcVar12 + -0x2cc39684 < (char *)0x6) || (pcVar2 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar12 = pcVar25 + 1;
          *pcVar11 = *pcVar25;
          pcVar11 = pcVar11 + 1;
          pcVar25 = pcVar12;
        } while (pcVar18 != pcVar12);
      }
      else {
        unaff_r9 = (char *)((uint)pcVar13 & 0xfffffffc);
        unaff_r10 = (char *)((uint)pcVar13 >> 2);
        pcVar11 = pcVar2 + (int)unaff_r9;
        pcVar12 = pcVar2;
        do {
          pcVar26 = pcVar12 + 4;
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar25;
          pcVar12 = pcVar26;
          pcVar25 = pcVar25 + 4;
        } while (pcVar11 != pcVar26);
        if (((pcVar13 != unaff_r9) &&
            (pcVar2[(int)unaff_r10 * 4] = *(char *)((int)unaff_r10 * 4 + 0x2cc39684),
            pcVar18 != unaff_r9 + 0x2cc39685)) &&
           (pcVar11[1] = unaff_r9[0x2cc39685], pcVar18 != unaff_r9 + 0x2cc39686)) {
          pcVar11[2] = unaff_r9[0x2cc39686];
        }
      }
      pcVar2 = pcVar2 + (int)pcVar13;
    }
    *pcVar2 = '\0';
    pcVar2 = pcVar21;
    if (-1 < (int)uStack_38 << 0x1f) {
      uStack_38 = (char *)CONCAT31(uStack_38._1_3_,(char)pcVar21 * '\x02');
      pcVar2 = pcStack_34;
    }
    goto LAB_0c5216f0;
  }
  if (pcVar21 < (char *)0xfffffff0) {
    if (pcVar21 < (char *)0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)pcVar21 * '\x02');
      pcVar2 = (char *)((int)&uStack_2c + 1);
    }
    else {
      unaff_r9 = (char *)((uint)(pcVar12 + -0x2cc39673) & 0xfffffff0);
      pcVar2 = (char *)FUN_0c9c1e5c(unaff_r9);
      uStack_2c = (uint)unaff_r9 | 1;
      pcStack_28 = pcVar21;
      pcStack_24 = pcVar2;
    }
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar25 = pcVar12 + -0x2cc39683;
      pcVar11 = (char *)0x2cc39684;
      pcVar21 = pcVar2;
      if ((pcVar12 + -0x2cc39684 < (char *)0x6) || (pcVar2 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar12 = pcVar11 + 1;
          *pcVar21 = *pcVar11;
          pcVar21 = pcVar21 + 1;
          pcVar11 = pcVar12;
        } while (pcVar18 != pcVar12);
      }
      else {
        pcVar21 = (char *)((uint)pcVar25 & 0xfffffffc);
        unaff_r9 = (char *)((uint)pcVar25 >> 2);
        pcVar12 = pcVar2;
        do {
          pcVar13 = pcVar12;
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar12 = pcVar13 + 4;
          pcVar11 = pcVar11 + 4;
        } while (pcVar13 + 4 != pcVar21 + (int)pcVar2);
        if (((pcVar21 != pcVar25) &&
            (pcVar2[(int)unaff_r9 * 4] = *(char *)((int)unaff_r9 * 4 + 0x2cc39684),
            pcVar18 != pcVar21 + 0x2cc39685)) &&
           (pcVar13[5] = pcVar21[0x2cc39685], pcVar18 != pcVar21 + 0x2cc39686)) {
          pcVar13[6] = pcVar21[0x2cc39686];
        }
      }
      pcVar2 = pcVar2 + (int)pcVar25;
    }
    *pcVar2 = '\0';
    pcVar18 = pcStack_24;
    pcVar12 = pcStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      pcVar18 = (char *)((int)&uStack_2c + 1);
      pcVar12 = (char *)(uStack_2c >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_38,pcVar18,pcVar12);
    pcVar2 = pcStack_34;
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_24,uStack_2c & 0xfffffffe);
      pcVar2 = pcStack_34;
    }
    goto LAB_0c5216f0;
  }
LAB_0c52198a:
  iVar3 = FUN_0ca47fd4();
  uStack_78 = 0x2cc39684;
  pcVar12 = (char *)&uStack_100;
  pcStack_7c = pcVar18;
  iStack_74 = param_1;
  puStack_70 = auStack_48;
  pcStack_6c = pcVar21;
  pcStack_68 = unaff_r9;
  pcStack_64 = unaff_r10;
  FUN_0ca4f97c(pcVar12,0);
  iVar19 = iStack_fc +
           ((((iStack_fc << 5 | uStack_100 >> 0x1b) - iStack_fc) -
            (uint)(uStack_100 * 0x20 < uStack_100)) * 0x200 | uStack_100 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_100 * 0x3e00,uStack_100);
  uVar9 = iStack_f8 / 1000;
  iStack_190 = uStack_100 * 1000000 + uVar9;
  iStack_18c = iStack_fc +
               (((iVar19 * 0x40 | uStack_100 * 0x3e01 >> 0x1a) - iVar19) -
               (uint)(uStack_100 * 0xf8040 < uStack_100 * 0x3e01)) +
               (uint)CARRY4(uStack_100 * 999999,uStack_100) +
               ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_100 * 1000000,uVar9);
  FUN_0ca46938(auStack_140,0x40,0x2cc3cb50);
  FUN_0ca46938(pcVar12,0x80,0x2cc28a34,auStack_140);
  puVar22 = (undefined4 *)0x2cc39684;
  uStack_170 = 0;
  pcStack_16c = (char *)0x0;
  pcStack_168 = (char *)0x0;
  pcVar18 = (char *)0x2cc39684;
  do {
    pcVar2 = pcVar18;
    pcVar18 = pcVar2 + 1;
  } while (*pcVar18 != '\0');
  pcVar21 = pcVar2 + -0x2cc39683;
  pcVar11 = pcStack_16c;
  if (pcVar21 == (char *)0x0) {
LAB_0c521aba:
    pcStack_16c = pcVar11;
    if ((int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f) < 0) {
      pcVar18 = *(char **)(iVar3 + 0x28);
      pcVar21 = *(char **)(iVar3 + 0x2c);
      if (pcVar18 < (char *)0xb) {
        auStack_164[0] = (char)((int)pcVar18 << 1);
        puVar22 = (undefined4 *)((int)auStack_164 + 1);
      }
      else {
        if ((char *)0xffffffef < pcVar18) goto LAB_0c521fce;
        puVar22 = (undefined4 *)FUN_0c9c1e5c((uint)(pcVar18 + 0x10) & 0xfffffff0);
        auStack_164 = (undefined1  [4])((uint)(pcVar18 + 0x10) & 0xfffffff0 | 1);
        pcStack_160 = pcVar18;
        puStack_15c = puVar22;
      }
      func_0x0c595c58(puVar22,pcVar21,pcVar18 + 1);
    }
    else {
      auStack_164 = *(undefined1 (*) [4])(iVar3 + 0x24);
      pcStack_160 = *(char **)(iVar3 + 0x28);
      puStack_15c = *(undefined4 **)(iVar3 + 0x2c);
    }
    FUN_0c9c7e38(&uStack_14c,&uStack_170);
    if (pcStack_148 == (char *)0x0) {
      FUN_0c9c803c(&uStack_14c,auStack_164);
      if (pcStack_148 != (char *)0x0) {
        FUN_0c9c2adc(auStack_164,0x2f);
      }
      pcVar18 = pcStack_168;
      pcVar2 = pcStack_16c;
      if (-1 < (int)(uStack_170 << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_170 + 1);
        pcVar2 = (char *)(uStack_170 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_164,pcVar18,pcVar2);
    }
    else {
      FUN_0c9c2ef4(auStack_164,&uStack_170);
    }
    uStack_158 = 0;
    pcStack_154 = (char *)0x0;
    pcStack_150 = (char *)0x0;
    pcVar18 = pcVar12;
    pcVar2 = pcStack_154;
    if ((uStack_100 & 0xff) != 0) {
      do {
        pcVar18 = pcVar18 + 1;
      } while (*pcVar18 != '\0');
      pcVar21 = pcVar18 + -(int)pcVar12;
      if (pcVar21 != (char *)0x0) {
        unaff_r10 = (char *)((int)&uStack_158 + 1);
        if ((pcVar12 < unaff_r10) || ((char *)((int)&uStack_158 + 2) <= pcVar12)) {
          if (pcVar21 < (char *)0xb) {
LAB_0c521c6a:
            pcVar2 = unaff_r10;
            uVar9 = unaff_r11;
          }
          else {
            unaff_r11 = 0;
            iStack_18c = 0;
            uStack_188 = 0;
            iStack_190 = 0;
            FUN_0c9c2924(&uStack_158,10,pcVar21 + -10,0);
            pcVar2 = pcStack_150;
            uVar9 = 0;
            if (-1 < (int)(uStack_158 << 0x1f)) goto LAB_0c521c6a;
          }
          unaff_r11 = uVar9;
          pcStack_154 = (char *)0x0;
          if (pcVar18 != pcVar12) {
            pcVar25 = pcVar18 + -(int)pcVar12;
            pcVar11 = pcVar2;
            if ((pcVar25 + -1 < (char *)0x6) || ((uint)((int)pcVar2 - ((int)&uStack_100 + 1)) < 3))
            {
              do {
                pcVar13 = pcVar12 + 1;
                *pcVar11 = *pcVar12;
                pcVar11 = pcVar11 + 1;
                pcVar12 = pcVar13;
              } while (pcVar13 != pcVar18);
            }
            else {
              unaff_r10 = (char *)((uint)pcVar25 & 0xfffffffc);
              unaff_r11 = (uint)pcVar25 >> 2;
              pcVar26 = unaff_r10 + (int)pcVar2;
              pcVar11 = pcVar12;
              pcVar13 = pcVar2;
              do {
                pcVar14 = pcVar13 + 4;
                *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
                pcVar11 = pcVar11 + 4;
                pcVar13 = pcVar14;
              } while (pcVar26 != pcVar14);
              if (((pcVar25 != unaff_r10) &&
                  (pcVar2[unaff_r11 * 4] = pcVar12[unaff_r11 * 4],
                  pcVar18 != unaff_r10 + (int)&uStack_100 + 1)) &&
                 (pcVar26[1] = unaff_r10[(int)&uStack_100 + 1],
                 pcVar18 != unaff_r10 + (int)&uStack_100 + 2)) {
                pcVar26[2] = unaff_r10[(int)&uStack_100 + 2];
              }
            }
            pcVar2 = pcVar2 + (int)pcVar25;
          }
          *pcVar2 = '\0';
          pcVar12 = (char *)(uStack_158 << 0x1f);
          pcVar2 = pcVar21;
          if (-1 < (int)pcVar12) {
            pcVar21 = (char *)((int)pcVar21 * 2);
            uStack_158 = CONCAT31(uStack_158._1_3_,(char)pcVar21);
            pcVar2 = pcStack_154;
          }
        }
        else {
          puVar22 = (undefined4 *)auStack_164;
          if ((char *)0xffffffef < pcVar21) goto LAB_0c521fce;
          if (pcVar21 < (char *)0xb) {
            pcVar21 = (char *)((int)pcVar21 * 2);
            uStack_14c = CONCAT31(uStack_14c._1_3_,(char)pcVar21);
            pcVar2 = (char *)((int)&uStack_14c + 1);
          }
          else {
            unaff_r10 = (char *)((uint)(pcVar21 + 0x10) & 0xfffffff0);
            pcVar2 = (char *)FUN_0c9c1e5c(unaff_r10);
            uStack_14c = (uint)unaff_r10 | 1;
            pcStack_148 = pcVar21;
            pcStack_144 = pcVar2;
          }
          if (pcVar18 != pcVar12) {
            iVar19 = func_0x0c595e30(pcVar2,pcVar12,(int)pcVar18 - (int)pcVar12);
            pcVar2 = (char *)(iVar19 + ((int)pcVar18 - (int)pcVar12));
          }
          *pcVar2 = '\0';
          pcVar18 = pcStack_144;
          pcVar2 = pcStack_148;
          if (-1 < (int)(uStack_14c << 0x1f)) {
            pcVar18 = (char *)((int)&uStack_14c + 1);
            pcVar2 = (char *)(uStack_14c >> 1 & 0x7f);
          }
          FUN_0c9c25bc(&uStack_158,pcVar18,pcVar2);
          pcVar2 = pcStack_154;
          if ((int)(uStack_14c << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_144,uStack_14c & 0xfffffffe);
            pcVar2 = pcStack_154;
          }
        }
      }
    }
    pcStack_154 = pcVar2;
    puVar22 = puStack_15c;
    pcVar18 = pcStack_160;
    if (-1 < (int)auStack_164 << 0x1f) {
      auStack_17c = auStack_164;
      pcStack_178 = pcStack_160;
      puStack_174 = puStack_15c;
      goto LAB_0c521ba8;
    }
    if (pcStack_160 < (char *)0xb) {
      auStack_17c[0] = (char)((int)pcStack_160 << 1);
      puVar4 = (undefined4 *)((int)auStack_17c + 1);
    }
    else {
      if ((char *)0xffffffef < pcStack_160) goto LAB_0c521fce;
      pcVar12 = pcStack_160 + 0x10;
      puVar4 = (undefined4 *)FUN_0c9c1e5c((uint)pcVar12 & 0xfffffff0);
      auStack_17c = (undefined1  [4])((uint)pcVar12 & 0xfffffff0 | 1);
      pcStack_178 = pcVar18;
      puStack_174 = puVar4;
    }
    func_0x0c595c58(puVar4,puVar22,pcVar18 + 1);
LAB_0c521ba8:
    FUN_0c9c7e38(&uStack_14c,&uStack_158);
    if (pcStack_148 == (char *)0x0) {
      FUN_0c9c803c(&uStack_14c,auStack_17c);
      if (pcStack_148 != (char *)0x0) {
        FUN_0c9c2adc(auStack_17c,0x2f);
      }
      pcVar18 = pcStack_150;
      pcVar12 = pcStack_154;
      if (-1 < (int)(uStack_158 << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_158 + 1);
        pcVar12 = (char *)(uStack_158 >> 1 & 0x7f);
      }
      FUN_0c9c25bc(auStack_17c,pcVar18,pcVar12);
    }
    else {
      FUN_0c9c2ef4(auStack_17c,&uStack_158);
    }
    if ((int)(uStack_158 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_150,uStack_158 & 0xfffffffe);
    }
    if ((int)auStack_164 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_15c,(uint)auStack_164 & 0xfffffffe);
    }
    if ((int)(uStack_170 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_168,uStack_170 & 0xfffffffe);
    }
    uStack_158 = 0;
    pcStack_154 = (char *)FUN_0c9c4dc0();
    FUN_0c9c7a18(auStack_17c,&uStack_158);
    if (uStack_158 == 0) {
      FUN_0c9c2ef4(iVar3 + 8,auStack_17c);
      puVar17 = (uint *)0x1;
    }
    else {
      puVar22 = puStack_174;
      if (-1 < (int)auStack_17c << 0x1f) {
        puVar22 = (undefined4 *)((int)auStack_17c + 1);
      }
      FUN_0c9c4e08(&uStack_14c,&uStack_158);
      pcVar18 = pcStack_144;
      if (-1 < (int)(uStack_14c << 0x1f)) {
        pcVar18 = (char *)((int)&uStack_14c + 1);
      }
      FUN_0c5215b8(iVar3,0x2cc28a44,puVar22,pcVar18);
      if ((int)(uStack_14c << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_144,uStack_14c & 0xfffffffe);
      }
      puVar17 = (uint *)0x0;
    }
    if (-1 < (int)auStack_17c << 0x1f) {
      return puVar17;
    }
    FUN_0c9c1eac(puStack_174,(uint)auStack_17c & 0xfffffffe);
    return puVar17;
  }
  unaff_r10 = (char *)((int)&uStack_170 + 1);
  if (((char *)0x2cc39684 < unaff_r10) || ((int)&uStack_170 + 2U < 0x2cc39685)) {
    if (pcVar21 < (char *)0xb) {
LAB_0c521c76:
      pcVar11 = unaff_r10;
      uVar9 = unaff_r11;
    }
    else {
      unaff_r11 = 0;
      iStack_18c = 0;
      uStack_188 = 0;
      iStack_190 = 0;
      FUN_0c9c2924(&uStack_170,10,pcVar2 + -0x2cc3968d,0);
      pcVar11 = pcStack_168;
      uVar9 = 0;
      if (-1 < (int)(uStack_170 << 0x1f)) goto LAB_0c521c76;
    }
    unaff_r11 = uVar9;
    pcStack_16c = (char *)0x0;
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar26 = pcVar2 + -0x2cc39683;
      pcVar13 = (char *)0x2cc39684;
      pcVar25 = pcVar11;
      if ((pcVar2 + -0x2cc39684 < (char *)0x6) || (pcVar11 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar2 = pcVar13 + 1;
          *pcVar25 = *pcVar13;
          pcVar25 = pcVar25 + 1;
          pcVar13 = pcVar2;
        } while (pcVar18 != pcVar2);
      }
      else {
        unaff_r10 = (char *)((uint)pcVar26 & 0xfffffffc);
        unaff_r11 = (uint)pcVar26 >> 2;
        pcVar25 = unaff_r10 + (int)pcVar11;
        pcVar2 = pcVar11;
        do {
          pcVar14 = pcVar2 + 4;
          *(undefined4 *)pcVar2 = *(undefined4 *)pcVar13;
          pcVar2 = pcVar14;
          pcVar13 = pcVar13 + 4;
        } while (pcVar25 != pcVar14);
        if (((pcVar26 != unaff_r10) &&
            (pcVar11[unaff_r11 * 4] = *(char *)(unaff_r11 * 4 + 0x2cc39684),
            pcVar18 != unaff_r10 + 0x2cc39685)) &&
           (pcVar25[1] = unaff_r10[0x2cc39685], pcVar18 != unaff_r10 + 0x2cc39686)) {
          pcVar25[2] = unaff_r10[0x2cc39686];
        }
      }
      pcVar11 = pcVar11 + (int)pcVar26;
    }
    *pcVar11 = '\0';
    pcVar11 = pcVar21;
    if (-1 < (int)(uStack_170 << 0x1f)) {
      pcVar21 = (char *)((int)pcVar21 * 2);
      uStack_170 = CONCAT31(uStack_170._1_3_,(char)pcVar21);
      pcVar11 = pcStack_16c;
    }
    goto LAB_0c521aba;
  }
  if (pcVar21 < (char *)0xfffffff0) {
    if (pcVar21 < (char *)0xb) {
      pcVar21 = (char *)((int)pcVar21 * 2);
      uStack_14c = CONCAT31(uStack_14c._1_3_,(char)pcVar21);
      pcVar11 = (char *)((int)&uStack_14c + 1);
    }
    else {
      unaff_r10 = (char *)((uint)(pcVar2 + -0x2cc39673) & 0xfffffff0);
      pcVar11 = (char *)FUN_0c9c1e5c(unaff_r10);
      uStack_14c = (uint)unaff_r10 | 1;
      pcStack_148 = pcVar21;
      pcStack_144 = pcVar11;
    }
    if (pcVar18 != (char *)0x2cc39684) {
      pcVar26 = pcVar2 + -0x2cc39683;
      pcVar13 = (char *)0x2cc39684;
      pcVar25 = pcVar11;
      if ((pcVar2 + -0x2cc39684 < (char *)0x6) || (pcVar11 + -0x2cc39685 < (char *)0x3)) {
        do {
          pcVar2 = pcVar13 + 1;
          *pcVar25 = *pcVar13;
          pcVar25 = pcVar25 + 1;
          pcVar13 = pcVar2;
        } while (pcVar2 != pcVar18);
      }
      else {
        pcVar25 = (char *)((uint)pcVar26 & 0xfffffffc);
        unaff_r10 = (char *)((uint)pcVar26 >> 2);
        pcVar2 = pcVar11;
        do {
          pcVar14 = pcVar2;
          *(undefined4 *)pcVar14 = *(undefined4 *)pcVar13;
          pcVar2 = pcVar14 + 4;
          pcVar13 = pcVar13 + 4;
        } while (pcVar14 + 4 != pcVar25 + (int)pcVar11);
        pcVar21 = pcVar25;
        if (pcVar25 != pcVar26) {
          pcVar21 = pcVar25 + 0x2cc39684;
          pcVar11[(int)unaff_r10 * 4] = *(char *)((int)unaff_r10 * 4 + 0x2cc39684);
          if ((pcVar18 != pcVar25 + 0x2cc39685) &&
             (pcVar14[5] = pcVar25[0x2cc39685], pcVar18 != pcVar25 + 0x2cc39686)) {
            pcVar14[6] = pcVar25[0x2cc39686];
          }
        }
      }
      pcVar11 = pcVar11 + (int)pcVar26;
    }
    *pcVar11 = '\0';
    pcVar18 = pcStack_144;
    pcVar2 = pcStack_148;
    if (-1 < (int)(uStack_14c << 0x1f)) {
      pcVar18 = (char *)((int)&uStack_14c + 1);
      pcVar2 = (char *)(uStack_14c >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_170,pcVar18,pcVar2);
    pcVar11 = pcStack_16c;
    if ((int)(uStack_14c << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_144,uStack_14c & 0xfffffffe);
      pcVar11 = pcStack_16c;
    }
    goto LAB_0c521aba;
  }
LAB_0c521fce:
  uVar28 = 0xc521fd3;
  uVar31 = FUN_0ca47fd4();
  iVar19 = (int)((ulonglong)uVar31 >> 0x20);
  puVar17 = (uint *)uVar31;
  bVar1 = *(byte *)(iVar19 + 0x30);
  pcStack_1ac = pcVar18;
  pcStack_1a8 = pcVar12;
  iStack_1a4 = iVar3;
  puStack_1a0 = auStack_180;
  puStack_19c = puVar22;
  pcStack_198 = pcVar21;
  uStack_194 = uVar28;
  if ((bVar1 & 1) == 0) {
    puVar4 = (undefined4 *)(uint)(bVar1 >> 1);
    puVar23 = puVar4 + 1;
    if (puVar23 < (undefined4 *)0xb) goto LAB_0c522002;
LAB_0c5220b6:
    iVar3 = FUN_0c9c1e5c((uint)(puVar4 + 5) & 0xfffffff0);
    uStack_1c8 = (uint)(puVar4 + 5) & 0xfffffff0 | 1;
    puStack_1c4 = puVar23;
    iStack_1c0 = iVar3;
    if ((*(byte *)(iVar19 + 0x30) & 1) == 0) goto LAB_0c5220ec;
LAB_0c522026:
    iVar8 = *(int *)(iVar19 + 0x38);
joined_r0x0c5220f2:
    if (puVar4 != (undefined4 *)0x0) {
      iVar3 = func_0x0c595c58(iVar3,iVar8,puVar4);
    }
    *(undefined4 *)(iVar3 + (int)puVar4) = uRam2cc28a64;
    *(undefined1 *)(iVar3 + (int)puVar23) = 0;
    puVar4 = &uStack_1bc;
    uStack_1bc = uStack_1c8;
    puStack_1b8 = puStack_1c4;
    iStack_1b4 = iStack_1c0;
    uStack_1c8 = 0;
    puStack_1c4 = (undefined4 *)0x0;
    iStack_1c0 = 0;
    if (-1 < (int)((uint)*(byte *)(iVar19 + 0x24) << 0x1f)) {
      uVar9 = *(uint *)(iVar19 + 0x28);
      uVar10 = *(uint *)(iVar19 + 0x2c);
      *puVar17 = *(uint *)(iVar19 + 0x24);
      puVar17[1] = uVar9;
      puVar17[2] = uVar10;
      goto LAB_0c522060;
    }
    puVar22 = *(undefined4 **)(iVar19 + 0x28);
    puVar23 = *(undefined4 **)(iVar19 + 0x2c);
    if (puVar22 < (undefined4 *)0xb) {
      puVar5 = (undefined1 *)((int)puVar17 + 1);
      *(char *)puVar17 = (char)((int)puVar22 << 1);
    }
    else {
      if ((undefined4 *)0xffffffef < puVar22) goto LAB_0c522164;
      puVar5 = (undefined1 *)FUN_0c9c1e5c((uint)(puVar22 + 4) & 0xfffffff0);
      *puVar17 = (uint)(puVar22 + 4) & 0xfffffff0 | 1;
      puVar17[1] = (uint)puVar22;
      puVar17[2] = (uint)puVar5;
    }
    func_0x0c595c58(puVar5,puVar23,(int)puVar22 + 1);
LAB_0c522060:
    FUN_0c9c7e38(auStack_1d0,puVar4);
    if (iStack_1cc == 0) {
      FUN_0c9c803c(auStack_1d0,puVar17);
      if (iStack_1cc != 0) {
        FUN_0c9c2adc(puVar17,0x2f);
      }
      iVar3 = iStack_1b4;
      puVar22 = puStack_1b8;
      if (-1 < (int)(uStack_1bc << 0x1f)) {
        iVar3 = (int)&uStack_1bc + 1;
        puVar22 = (undefined4 *)(uStack_1bc >> 1 & 0x7f);
      }
      FUN_0c9c25bc(puVar17,iVar3,puVar22);
    }
    else {
      FUN_0c9c2ef4(puVar17,puVar4);
    }
    if (-1 < (int)(uStack_1bc << 0x1f)) {
      return puVar17;
    }
    FUN_0c9c1eac(iStack_1b4,uStack_1bc & 0xfffffffe);
    return puVar17;
  }
  puVar4 = *(undefined4 **)(iVar19 + 0x34);
  puVar23 = puVar4 + 1;
  if (puVar23 < (undefined4 *)0xfffffff0) {
    if ((undefined4 *)0xa < puVar23) goto LAB_0c5220b6;
LAB_0c522002:
    uStack_1c8 = ((uint)puVar23 & 0x7f) << 1;
    puStack_1c4 = (undefined4 *)0x0;
    iStack_1c0 = 0;
    iVar3 = (int)&uStack_1c8 + 1;
    if ((bVar1 & 1) != 0) goto LAB_0c522026;
LAB_0c5220ec:
    iVar8 = iVar19 + 0x31;
    goto joined_r0x0c5220f2;
  }
LAB_0c522164:
  uVar28 = 0xc522169;
  uVar31 = FUN_0ca47fd4();
  iVar3 = (int)((ulonglong)uVar31 >> 0x20);
  puVar6 = (uint *)uVar31;
  uStack_1f4 = (uint)*(ushort *)(iVar19 + 0x12);
  bVar30 = -1 < (int)((uint)*(byte *)(iVar3 + 0x30) << 0x1f);
  if (bVar30) {
    uVar9 = (uint)(*(byte *)(iVar3 + 0x30) >> 1);
    puVar20 = puVar17;
  }
  else {
    uVar9 = *(uint *)(iVar3 + 0x34);
    puVar20 = *(uint **)(iVar3 + 0x38);
  }
  _auStack_210 = 0;
  uStack_20c = 0;
  puStack_208 = (uint *)0x0;
  if (bVar30) {
    puVar20 = (uint *)(iVar3 + 0x31);
  }
  uVar10 = uStack_20c;
  puStack_1f0 = puVar17;
  puStack_1ec = puVar4;
  puStack_1e8 = auStack_1d0;
  puStack_1e4 = puVar22;
  puStack_1e0 = puVar23;
  pcStack_1dc = unaff_r10;
  uStack_1d8 = unaff_r11;
  uStack_1d4 = uVar28;
  if (uVar9 == 0) {
LAB_0c5221e0:
    uStack_20c = uVar10;
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0x24) << 0x1f)) {
      uVar9 = *(uint *)(iVar3 + 0x28);
      uVar10 = *(uint *)(iVar3 + 0x2c);
      *puVar6 = *(uint *)(iVar3 + 0x24);
      puVar6[1] = uVar9;
      puVar6[2] = uVar10;
      goto LAB_0c5221f4;
    }
    puVar20 = *(uint **)(iVar3 + 0x28);
    uVar28 = *(undefined4 *)(iVar3 + 0x2c);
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
    FUN_0c9c7e38(auStack_204,auStack_210);
    if (uStack_200 == 0) {
      FUN_0c9c803c(auStack_204,puVar6);
      if (uStack_200 != 0) {
        FUN_0c9c2adc(puVar6,0x2f);
      }
      puVar17 = puStack_208;
      uVar9 = uStack_20c;
      if (-1 < (int)(_auStack_210 << 0x1f)) {
        puVar17 = (uint *)(auStack_210 + 1);
        uVar9 = _auStack_210 >> 1 & 0x7f;
      }
      FUN_0c9c25bc(puVar6,puVar17,uVar9);
    }
    else {
      FUN_0c9c2ef4(puVar6,auStack_210);
    }
    if (-1 < (int)(_auStack_210 << 0x1f)) {
      return puVar6;
    }
    FUN_0c9c1eac(puStack_208,_auStack_210 & 0xfffffffe);
    return puVar6;
  }
  puVar17 = (uint *)(auStack_210 + 1);
  puVar24 = (uint *)((int)puVar20 + uVar9);
  if ((puVar20 < puVar17) || (auStack_210 + 2 <= puVar20)) {
    if (uVar9 < 0xb) {
      puStack_1e8 = auStack_1d0;
      if (puVar20 != puVar24) {
        puVar7 = puVar17;
        puStack_1e8 = auStack_1d0;
        puVar5 = auStack_1d0;
        if (5 < uVar9 - 1) goto LAB_0c5222de;
LAB_0c5221bc:
        puStack_1e8 = puVar5;
        uStack_20c = 0;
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
      uStack_21c = 0;
      uStack_218 = 0;
      uStack_220 = 0;
      puStack_1e8 = auStack_1d0;
      FUN_0c9c2924(auStack_210,10,uVar9 - 10,0);
      uStack_20c = 0;
      if ((int)(_auStack_210 << 0x1f) < 0) {
        puVar17 = puStack_208;
      }
      puVar7 = puVar17;
      if (puVar20 != puVar24) {
LAB_0c5222de:
        uStack_20c = 0;
        puVar5 = puStack_1e8;
        if ((uint)((int)puVar7 - (int)((int)puVar20 + 1)) < 3) goto LAB_0c5221bc;
        uVar10 = uVar9 & 0xfffffffc;
        puVar17 = puVar7;
        puVar15 = puVar20;
        do {
          puVar27 = puVar15;
          puVar15 = puVar27 + 1;
          *puVar17 = *puVar27;
          puVar17 = puVar17 + 1;
        } while (puVar15 != (uint *)(uVar10 + (int)puVar20));
        puVar17 = (uint *)((int)puVar7 + uVar10);
        if (uVar9 != uVar10) {
          *(char *)(puVar7 + (uVar9 >> 2)) = (char)puVar20[uVar9 >> 2];
          if (puVar24 != (uint *)((int)puVar27 + 5)) {
            *(undefined1 *)((int)puVar17 + 1) = *(undefined1 *)((int)puVar27 + 5);
            bVar30 = puVar24 != (uint *)((int)puVar27 + 6);
            if (bVar30) {
              puVar15 = (uint *)(uint)*(byte *)((int)puVar27 + 6);
            }
            if (bVar30) {
              *(char *)((int)puVar17 + 2) = (char)puVar15;
            }
          }
          puVar17 = (uint *)((int)puVar7 + uVar9);
        }
      }
    }
    *(undefined1 *)puVar17 = 0;
    uVar10 = uVar9;
    if (-1 < (int)(_auStack_210 << 0x1f)) {
      _auStack_210 = CONCAT31(stack0xfffffdf1,(char)(uVar9 << 1));
      uVar10 = uStack_20c;
    }
    goto LAB_0c5221e0;
  }
  puStack_1e8 = auStack_1d0;
  if (uVar9 < 0xfffffff0) {
    if (uVar9 < 0xb) {
      auStack_204[0] = (char)(uVar9 << 1);
      if (puVar20 == puVar24) {
        puVar17 = (uint *)(auStack_204 + 1);
        puStack_1e8 = auStack_1d0;
      }
      else {
        puVar7 = (uint *)(auStack_204 + 1);
        puStack_1e8 = auStack_1d0;
        puVar5 = auStack_1d0;
        if (5 < uVar9 - 1) goto LAB_0c5223b0;
LAB_0c52226a:
        puStack_1e8 = puVar5;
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
      puStack_1e8 = auStack_1d0;
      puVar7 = (uint *)FUN_0c9c1e5c(uVar10);
      auStack_204 = (undefined1  [4])(uVar10 | 1);
      puVar17 = puVar7;
      uStack_200 = uVar9;
      puStack_1fc = puVar7;
      if (puVar20 != puVar24) {
LAB_0c5223b0:
        puVar5 = puStack_1e8;
        if ((uint)((int)puVar7 - (int)((int)puVar20 + 1)) < 3) goto LAB_0c52226a;
        uVar10 = uVar9 & 0xfffffffc;
        puVar27 = (uint *)((int)puVar20 + uVar10);
        puVar17 = puVar7;
        puVar15 = puVar20;
        do {
          puVar16 = puVar15 + 1;
          *puVar17 = *puVar15;
          puVar17 = puVar17 + 1;
          puVar15 = puVar16;
        } while (puVar27 != puVar16);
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
    puVar17 = puStack_1fc;
    uVar9 = uStack_200;
    if (-1 < (int)auStack_204 << 0x1f) {
      puVar17 = (uint *)(auStack_204 + 1);
      uVar9 = (uint)auStack_204 >> 1 & 0x7f;
    }
    FUN_0c9c25bc(auStack_210,puVar17,uVar9);
    uVar10 = uStack_20c;
    if ((int)auStack_204 << 0x1f < 0) {
      FUN_0c9c1eac(puStack_1fc,(uint)auStack_204 & 0xfffffffe);
      uVar10 = uStack_20c;
    }
    goto LAB_0c5221e0;
  }
LAB_0c52241a:
  uVar29 = 0xc52241f;
  uVar28 = FUN_0ca47fd4();
  iStack_230 = iVar3;
  puStack_22c = puVar20;
  puStack_228 = auStack_210;
  uStack_224 = uVar29;
  FUN_0c52216c(auStack_254,uVar28);
  FUN_0c9c7904(&uStack_23c,auStack_254,0);
  if ((byte)((char)uStack_23c + 1U) < 2) {
    puVar17 = (uint *)0x1;
    goto joined_r0x0c5224c2;
  }
  FUN_0c521fd8(&uStack_248,uVar28);
  FUN_0c9c7904(&uStack_23c,&uStack_248);
  if ((byte)((char)uStack_23c + 1U) < 2) {
LAB_0c52248a:
    uStack_23c = 0;
    uStack_238 = FUN_0c9c4dc0();
    FUN_0c9c778c(auStack_254,&uStack_248,&uStack_23c);
    if (uStack_23c != 0) {
      FUN_0c5215b8(uVar28,0x2cc28aac);
      goto LAB_0c5224fe;
    }
    puVar17 = (uint *)0x1;
  }
  else {
    iStack_25c = 0;
    uStack_258 = FUN_0c9c4dc0();
    FUN_0c534648(&uStack_248,&iStack_25c);
    if (iStack_25c == 0) goto LAB_0c52248a;
    iVar3 = iStack_240;
    if (-1 < (int)(uStack_248 << 0x1f)) {
      iVar3 = (int)&uStack_248 + 1;
    }
    FUN_0c9c4e08(&uStack_23c,&iStack_25c);
    iVar19 = iStack_234;
    if (-1 < (int)(uStack_23c << 0x1f)) {
      iVar19 = (int)&uStack_23c + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28a6c,0x19f,iVar3,iVar19);
    if ((int)(uStack_23c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_234,uStack_23c & 0xfffffffe);
    }
LAB_0c5224fe:
    puVar17 = (uint *)0x0;
  }
  if ((int)(uStack_248 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_240,uStack_248 & 0xfffffffe);
  }
joined_r0x0c5224c2:
  if ((int)(auStack_254[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_24c,auStack_254[0] & 0xfffffffe);
    return puVar17;
  }
  return puVar17;
}


