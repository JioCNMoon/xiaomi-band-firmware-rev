// FUN_0c52fcfc @ 0xc52fcfc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c52fcfc(uint *param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  char *pcVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  char *pcVar23;
  uint *puVar24;
  char *pcVar25;
  uint uVar26;
  uint *puVar27;
  uint *puVar28;
  char *pcVar29;
  char *pcVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  uint *puStack_194;
  uint *puStack_18c;
  undefined4 uStack_184;
  uint uStack_180;
  byte *pbStack_17c;
  char *pcStack_174;
  char *pcStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  uint *puStack_164;
  char *pcStack_160;
  char *pcStack_15c;
  char *pcStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_140;
  char *pcStack_13c;
  char *pcStack_138;
  undefined4 uStack_134;
  char *pcStack_130;
  char *pcStack_12c;
  undefined1 auStack_128 [260];
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  pcVar2 = (char *)FUN_0c536f30(param_2,auStack_128,0x100);
  uStack_140 = 0;
  pcStack_13c = (char *)0x0;
  pcStack_138 = (char *)0x0;
  pcVar17 = pcVar2;
  if (*pcVar2 == '\0') goto LAB_0c52fe0e;
  do {
    pcVar17 = pcVar17 + 1;
  } while (*pcVar17 != '\0');
  pcVar23 = pcVar17 + -(int)pcVar2;
  if (pcVar23 == (char *)0x0) goto LAB_0c52fe0e;
  pcVar25 = (char *)((int)&uStack_140 + 1);
  pcVar4 = pcVar23;
  if ((pcVar2 < pcVar25) || ((char *)((int)&uStack_140 + 2) <= pcVar2)) {
    if (pcVar23 < (char *)0xb) {
LAB_0c52fe28:
      pcVar6 = pcVar25;
    }
    else {
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      FUN_0c9c2924(&uStack_140,10,pcVar23 + -10);
      pcVar6 = pcStack_138;
      if (-1 < (int)(uStack_140 << 0x1f)) goto LAB_0c52fe28;
    }
    pcStack_13c = (char *)0x0;
    pcVar13 = pcVar6;
    if (pcVar2 != pcVar17) {
      if ((pcVar23 + -1 < (char *)0x6) || ((uint)((int)pcVar6 - (int)(pcVar2 + 1)) < 3)) {
        pcVar2 = pcVar2 + -1;
        pcVar13 = pcVar6 + (int)pcVar23;
        do {
          pcVar2 = pcVar2 + 1;
          pcVar29 = pcVar6 + 1;
          *pcVar6 = *pcVar2;
          pcVar6 = pcVar29;
        } while (pcVar13 != pcVar29);
      }
      else {
        pcVar30 = (char *)((uint)pcVar23 & 0xfffffffc);
        pcVar25 = pcVar2 + (int)pcVar30;
        pcVar29 = pcVar2;
        do {
          pcVar9 = pcVar29;
          pcVar29 = pcVar9 + 4;
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar9;
          pcVar13 = pcVar13 + 4;
        } while (pcVar29 != pcVar25);
        pcVar13 = pcVar6 + (int)pcVar30;
        if (pcVar23 != pcVar30) {
          pcVar6[((uint)pcVar23 >> 2) * 4] = pcVar2[((uint)pcVar23 >> 2) * 4];
          if (pcVar17 != pcVar9 + 5) {
            pcVar13[1] = pcVar9[5];
            if (pcVar17 != pcVar9 + 6) {
              pcVar29 = (char *)(uint)(byte)pcVar9[6];
            }
            if (pcVar17 != pcVar9 + 6) {
              pcVar13[2] = (char)pcVar29;
            }
          }
          pcVar13 = pcVar6 + (int)pcVar23;
        }
      }
    }
    *pcVar13 = '\0';
    pcVar2 = pcStack_138;
    if (-1 < (int)(uStack_140 << 0x1f)) {
      pcVar23 = (char *)((int)pcVar23 * 2);
      uVar14 = 0;
      uStack_140 = CONCAT31(uStack_140._1_3_,(char)pcVar23);
      goto LAB_0c52fdc4;
    }
joined_r0x0c52fe8c:
    pcStack_13c = pcVar4;
    pcStack_138 = pcVar2;
    if (pcVar4 < (char *)0xb) {
      *(char *)param_1 = (char)((int)pcVar4 << 1);
      func_0x0c595c58((undefined1 *)((int)param_1 + 1),pcVar2,pcVar4 + 1);
LAB_0c52fea2:
      FUN_0c9c1eac(pcStack_138,uStack_140 & 0xfffffffe);
      return param_1;
    }
    if (pcVar4 < (char *)0xfffffff0) {
      uVar3 = FUN_0c9c1e5c((uint)(pcVar4 + 0x10) & 0xfffffff0);
      *param_1 = (uint)(pcVar4 + 0x10) & 0xfffffff0 | 1;
      uVar14 = uStack_140 & 1;
      param_1[2] = uVar3;
      param_1[1] = (uint)pcVar4;
      func_0x0c595c58(uVar3,pcVar2,pcVar4 + 1);
      if (uVar14 == 0) {
        return param_1;
      }
      goto LAB_0c52fea2;
    }
  }
  else if (pcVar23 < (char *)0xfffffff0) {
    if (pcVar23 < (char *)0xb) {
      uStack_134 = CONCAT31(uStack_134._1_3_,(char)pcVar23 * '\x02');
      pcVar4 = (char *)((int)&uStack_134 + 1);
    }
    else {
      pcVar4 = (char *)FUN_0c9c1e5c((uint)(pcVar23 + 0x10) & 0xfffffff0);
      uStack_134 = (uint)(pcVar23 + 0x10) & 0xfffffff0 | 1;
      pcStack_130 = pcVar23;
      pcStack_12c = pcVar4;
    }
    if (pcVar2 != pcVar17) {
      if ((pcVar23 + -1 < (char *)0x6) || ((uint)((int)pcVar4 - (int)(pcVar2 + 1)) < 3)) {
        pcVar2 = pcVar2 + -1;
        pcVar6 = pcVar4;
        do {
          pcVar2 = pcVar2 + 1;
          pcVar13 = pcVar6 + 1;
          *pcVar6 = *pcVar2;
          pcVar6 = pcVar13;
        } while (pcVar13 != pcVar23 + (int)pcVar4);
      }
      else {
        pcVar30 = (char *)((uint)pcVar23 & 0xfffffffc);
        pcVar25 = (char *)((uint)pcVar23 >> 2);
        pcVar29 = pcVar30 + (int)pcVar4;
        pcVar6 = pcVar2;
        pcVar13 = pcVar4;
        do {
          pcVar9 = pcVar13 + 4;
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar13 = pcVar9;
        } while (pcVar29 != pcVar9);
        if (pcVar23 != pcVar30) {
          pcVar30 = pcVar30 + (int)pcVar2;
          pcVar4[(int)pcVar25 * 4] = pcVar2[(int)pcVar25 * 4];
          if ((pcVar17 != pcVar30 + 1) && (pcVar29[1] = pcVar30[1], pcVar17 != pcVar30 + 2)) {
            pcVar29[2] = pcVar30[2];
          }
        }
      }
      pcVar4 = pcVar23 + (int)pcVar4;
      pcVar23 = pcVar4;
    }
    *pcVar4 = '\0';
    pcVar2 = pcStack_12c;
    pcVar4 = pcStack_130;
    if (-1 < (int)(uStack_134 << 0x1f)) {
      pcVar2 = (char *)((int)&uStack_134 + 1);
      pcVar4 = (char *)(uStack_134 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_140,pcVar2,pcVar4);
    if ((int)(uStack_134 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_12c,uStack_134 & 0xfffffffe);
    }
    uVar14 = uStack_140 & 1;
LAB_0c52fdc4:
    pcVar4 = pcStack_13c;
    pcVar2 = pcStack_138;
    if (uVar14 == 0) {
LAB_0c52fe0e:
      *param_1 = uStack_140;
      param_1[1] = (uint)pcStack_13c;
      param_1[2] = (uint)pcStack_138;
      return param_1;
    }
    goto joined_r0x0c52fe8c;
  }
  uVar31 = 0xc52ff9b;
  uVar32 = FUN_0ca47fd4();
  iVar7 = (int)((ulonglong)uVar32 >> 0x20);
  pcStack_174 = pcVar17;
  pcStack_170 = pcVar2;
  puStack_16c = &uStack_140;
  puStack_168 = &uStack_140;
  puStack_164 = param_1;
  pcStack_160 = pcVar23;
  pcStack_15c = pcVar4;
  pcStack_158 = pcVar25;
  uStack_154 = uVar31;
  uVar14 = func_0x0c5975d8();
  uVar3 = func_0x0c5975d8(iVar7);
  if (uVar14 == 0) {
    if (uVar3 == 0) {
      puVar8 = (uint *)0x0;
      uVar14 = 0;
      puStack_194 = (uint *)0x0;
LAB_0c5305be:
      if (uVar14 != 0) {
        uVar14 = 1;
      }
      puVar21 = (uint *)-uVar14;
      goto LAB_0c530366;
    }
    puVar8 = (uint *)0x0;
    puVar21 = (uint *)0x0;
    puStack_194 = (uint *)0x0;
LAB_0c53015a:
    puVar22 = (uint *)0x0;
    uVar10 = 0;
    puStack_18c = (uint *)0x0;
    puVar27 = (uint *)0x0;
    do {
      pcVar2 = (char *)(iVar7 + uVar10);
      pcVar17 = pcVar2;
      uVar14 = uVar10;
      if (uVar10 < uVar3) {
        do {
          if (*pcVar17 == '.') goto LAB_0c530192;
          uVar14 = uVar14 + 1;
          pcVar17 = pcVar17 + 1;
        } while (uVar3 != uVar14);
        pcVar17 = (char *)(iVar7 + uVar3);
      }
LAB_0c530192:
      uVar10 = uVar14 - uVar10;
      if (0xffffffef < uVar10) {
LAB_0c5305d2:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar10 < 0xb) {
        uStack_184 = CONCAT31(uStack_184._1_3_,(char)uVar10 * '\x02');
        pbVar15 = (byte *)((int)&uStack_184 + 1);
      }
      else {
        uVar19 = uVar10 + 0x10 & 0xfffffff0;
        pbVar15 = (byte *)FUN_0c9c1e5c(uVar19);
        uStack_180 = uVar10;
        uStack_184 = uVar19 | 1;
        pbStack_17c = pbVar15;
      }
      if (pcVar17 != pcVar2) {
        iVar5 = func_0x0c595e30(pbVar15,pcVar2,(int)pcVar17 - (int)pcVar2);
        pbVar15 = (byte *)(iVar5 + ((int)pcVar17 - (int)pcVar2));
      }
      *pbVar15 = 0;
      uVar10 = uStack_184 & 1;
      if ((uStack_184 & 1) == 0) {
        pbVar15 = (byte *)((int)&uStack_184 + 1) + ((byte)uStack_184 >> 1);
        uVar11 = (uint)((byte)uStack_184 >> 1);
        if (((byte)uStack_184 >> 1 != 0) &&
           (uVar19 = (uStack_184 >> 8 & 0xff) - 0x30, pbVar16 = (byte *)((int)&uStack_184 + 1),
           uVar11 = uStack_184 & 1, (uVar19 & 0xff) < 10)) {
LAB_0c5301e6:
          if ((((pbVar15 != pbVar16 + 1) &&
               ((((pbVar16[1] - 0x30 & 0xff) < 10 &&
                 (uVar19 = (pbVar16[1] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 2)) &&
                ((pbVar16[2] - 0x30 & 0xff) < 10)))) &&
              (((uVar19 = (pbVar16[2] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 3 &&
                ((pbVar16[3] - 0x30 & 0xff) < 10)) &&
               (uVar19 = (pbVar16[3] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 4)))) &&
             (((((pbVar16[4] - 0x30 & 0xff) < 10 &&
                (uVar19 = (pbVar16[4] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 5)) &&
               (((pbVar16[5] - 0x30 & 0xff) < 10 &&
                ((((uVar19 = (pbVar16[5] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 6 &&
                   ((pbVar16[6] - 0x30 & 0xff) < 10)) &&
                  (uVar19 = (pbVar16[6] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 7)) &&
                 (((pbVar16[7] - 0x30 & 0xff) < 10 &&
                  (uVar19 = (pbVar16[7] - 0x30) + uVar19 * 10, pbVar15 != pbVar16 + 8)))))))) &&
              (bVar1 = pbVar16[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar15 != pbVar16 + 9) && (pbVar16[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar19 = (bVar1 - 0x30) + uVar19 * 10;
          }
          uVar11 = uVar19;
          if (uVar10 != 0) goto LAB_0c530510;
        }
      }
      else {
        pbVar15 = pbStack_17c + uStack_180;
        if ((pbVar15 != pbStack_17c) &&
           (uVar19 = *pbStack_17c - 0x30, pbVar16 = pbStack_17c, (uVar19 & 0xff) < 10))
        goto LAB_0c5301e6;
        uVar19 = 0;
LAB_0c530510:
        FUN_0c9c1eac(pbStack_17c,uStack_184 & 0xfffffffe);
        uVar11 = uVar19;
      }
      if (puVar22 == puStack_18c) {
        puVar28 = (uint *)((int)puVar22 - (int)puVar27);
        uVar10 = (int)puVar28 >> 2;
        if (0x3fffffff < uVar10 + 1) goto LAB_0c5305d2;
        if (puVar28 < (uint *)0x7ffffff9) {
          if (uVar10 * 2 < uVar10 + 1) {
            puStack_18c = puVar28 + 1;
            goto LAB_0c5304ba;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            puStack_18c = (uint *)(uVar10 << 3);
            goto LAB_0c5304ba;
          }
          if (puVar28 != (uint *)0x0) {
            *puVar28 = uVar11;
          }
          puStack_18c = (uint *)0x0;
          puVar24 = puVar28;
        }
        else {
          puStack_18c = (uint *)0xfffffffc;
LAB_0c5304ba:
          iVar5 = FUN_0c9c1e5c(puStack_18c);
          puStack_18c = (uint *)(iVar5 + (int)puStack_18c);
          puVar24 = (uint *)(iVar5 + (int)puVar28);
          if (puVar24 != (uint *)0x0) {
            *(uint *)(iVar5 + (int)puVar28) = uVar11;
          }
        }
        puVar12 = puVar24;
        puVar18 = puVar22;
        if (puVar27 != puVar22) {
          do {
            puVar18 = puVar18 + -1;
            puVar12[-1] = *puVar18;
            puVar12 = puVar12 + -1;
          } while (puVar18 != puVar27);
          puVar12 = (uint *)(~((int)puVar22 + (-4 - (int)puVar27) & 0xfffffffcU ^ 3) + (int)puVar24)
          ;
        }
        puVar22 = puVar24;
        if (puVar27 != (uint *)0x0) {
          FUN_0c9c1eac(puVar27,puVar28);
        }
      }
      else {
        puVar12 = puVar27;
        if (puVar22 != (uint *)0x0) {
          *puVar22 = uVar11;
        }
      }
      puVar22 = puVar22 + 1;
      uVar10 = uVar14 + 1;
      puVar27 = puVar12;
    } while (uVar10 < uVar3);
    uVar3 = (int)puVar22 - (int)puVar12 >> 2;
    if (puVar8 == puVar21) {
      uVar10 = 0;
    }
    uVar14 = (int)puVar21 - (int)puVar8 >> 2;
    if (puVar8 != puVar21) goto LAB_0c53031e;
  }
  else {
    uVar10 = 0;
    puVar21 = (uint *)0x0;
    puStack_194 = (uint *)0x0;
    puVar22 = (uint *)0x0;
    do {
      pcVar2 = (char *)((int)uVar32 + uVar10);
      pcVar17 = pcVar2;
      uVar19 = uVar10;
      if (uVar10 < uVar14) {
        do {
          if (*pcVar17 == '.') goto LAB_0c52fff0;
          uVar19 = uVar19 + 1;
          pcVar17 = pcVar17 + 1;
        } while (uVar14 != uVar19);
        pcVar17 = (char *)((int)uVar32 + uVar14);
      }
LAB_0c52fff0:
      uVar10 = uVar19 - uVar10;
      if (0xffffffef < uVar10) goto LAB_0c5305d2;
      if (uVar10 < 0xb) {
        uStack_184 = CONCAT31(uStack_184._1_3_,(char)uVar10 * '\x02');
        pbVar15 = (byte *)((int)&uStack_184 + 1);
      }
      else {
        uVar11 = uVar10 + 0x10 & 0xfffffff0;
        pbVar15 = (byte *)FUN_0c9c1e5c(uVar11);
        uStack_180 = uVar10;
        uStack_184 = uVar11 | 1;
        pbStack_17c = pbVar15;
      }
      if (pcVar17 != pcVar2) {
        iVar5 = func_0x0c595e30(pbVar15,pcVar2,(int)pcVar17 - (int)pcVar2);
        pbVar15 = (byte *)(iVar5 + ((int)pcVar17 - (int)pcVar2));
      }
      uVar11 = 0;
      *pbVar15 = 0;
      uVar10 = uStack_184 & 1;
      uVar26 = uStack_184 & 1;
      if ((uStack_184 & 1) == 0) {
        pbVar15 = (byte *)((int)&uStack_184 + 1);
        pbVar16 = pbVar15 + ((byte)uStack_184 >> 1);
        uVar11 = (uint)((byte)uStack_184 >> 1);
        if ((byte)uStack_184 >> 1 == 0) goto LAB_0c530136;
        uVar20 = (uStack_184 >> 8 & 0xff) - 0x30;
        if ((uVar20 & 0xff) < 10) goto LAB_0c530044;
        if (puStack_194 == puVar21) goto LAB_0c5303c4;
LAB_0c53013e:
        puVar8 = puVar22;
        puVar28 = puVar21;
        if (puVar21 != (uint *)0x0) {
          *puVar21 = uVar26;
        }
      }
      else {
        pbVar16 = pbStack_17c + uStack_180;
        if ((pbStack_17c != pbVar16) &&
           (pbVar15 = pbStack_17c, uVar20 = *pbStack_17c - 0x30, (*pbStack_17c - 0x30 & 0xff) < 10))
        {
LAB_0c530044:
          uVar11 = uVar20;
          if ((((pbVar16 != pbVar15 + 1) &&
               (((((pbVar15[1] - 0x30 & 0xff) < 10 &&
                  (uVar11 = (pbVar15[1] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 2)) &&
                 ((pbVar15[2] - 0x30 & 0xff) < 10)) &&
                ((uVar11 = (pbVar15[2] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 3 &&
                 ((pbVar15[3] - 0x30 & 0xff) < 10)))))) &&
              (uVar11 = (pbVar15[3] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 4)) &&
             ((((((pbVar15[4] - 0x30 & 0xff) < 10 &&
                 (uVar11 = (pbVar15[4] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 5)) &&
                (((pbVar15[5] - 0x30 & 0xff) < 10 &&
                 (((uVar11 = (pbVar15[5] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 6 &&
                   ((pbVar15[6] - 0x30 & 0xff) < 10)) &&
                  (uVar11 = (pbVar15[6] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 7)))))) &&
               (((pbVar15[7] - 0x30 & 0xff) < 10 &&
                (uVar11 = (pbVar15[7] - 0x30) + uVar11 * 10, pbVar16 != pbVar15 + 8)))) &&
              (bVar1 = pbVar15[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar16 != pbVar15 + 9) && (pbVar15[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar11 = (bVar1 - 0x30) + uVar11 * 10;
          }
          if (uVar10 == 0) goto LAB_0c530136;
        }
        FUN_0c9c1eac(pbStack_17c,uStack_184 & 0xfffffffe);
LAB_0c530136:
        uVar26 = uVar11;
        if (puStack_194 != puVar21) goto LAB_0c53013e;
LAB_0c5303c4:
        puVar27 = (uint *)((int)puVar21 - (int)puVar22);
        uVar10 = (int)puVar27 >> 2;
        if (0x3fffffff < uVar10 + 1) goto LAB_0c5305d2;
        if (puVar27 < (uint *)0x7ffffff9) {
          if (uVar10 * 2 < uVar10 + 1) {
            puStack_194 = puVar27 + 1;
            goto LAB_0c5303f0;
          }
          if ((uVar10 & 0x7fffffff) != 0) {
            puStack_194 = (uint *)(uVar10 << 3);
            goto LAB_0c5303f0;
          }
          if (puVar27 != (uint *)0x0) {
            *puVar27 = uVar26;
          }
          puStack_194 = (uint *)0x0;
          puVar28 = puVar27;
        }
        else {
          puStack_194 = (uint *)0xfffffffc;
LAB_0c5303f0:
          iVar5 = FUN_0c9c1e5c(puStack_194);
          puStack_194 = (uint *)(iVar5 + (int)puStack_194);
          puVar28 = (uint *)(iVar5 + (int)puVar27);
          if (puVar28 != (uint *)0x0) {
            *(uint *)(iVar5 + (int)puVar27) = uVar26;
          }
        }
        puVar8 = puVar28;
        puVar24 = puVar21;
        if (puVar22 != puVar21) {
          do {
            puVar18 = puVar24;
            puVar24 = puVar18 + -1;
            puVar8[-1] = *puVar24;
            puVar8 = puVar8 + -1;
          } while (puVar22 != puVar24);
          puVar8 = (uint *)((int)puVar28 + ~((int)puVar21 - (int)puVar18 & 0xfffffffcU ^ 3));
        }
        if (puVar22 != (uint *)0x0) {
          FUN_0c9c1eac(puVar22,puVar27);
        }
      }
      puVar21 = puVar28 + 1;
      uVar10 = uVar19 + 1;
      puVar22 = puVar8;
    } while (uVar10 < uVar14);
    if (uVar3 != 0) goto LAB_0c53015a;
    uVar14 = (int)puVar21 - (int)puVar8 >> 2;
    if (puVar21 == puVar8) goto LAB_0c5305be;
    uVar3 = 0;
    puStack_18c = (uint *)0x0;
    puVar12 = (uint *)0x0;
LAB_0c53031e:
    uVar10 = 0;
    puVar21 = puVar8 + -1;
    puVar22 = puVar12 + -1;
    do {
      uVar19 = uVar3;
      if (uVar10 == uVar3) goto LAB_0c530346;
      puVar21 = puVar21 + 1;
      puVar22 = puVar22 + 1;
      if (*puVar22 < *puVar21) goto LAB_0c530578;
      if (*puVar21 < *puVar22) {
        puVar21 = (uint *)0xffffffff;
        goto LAB_0c530352;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar14);
  }
  uVar19 = uVar10;
  if (uVar10 < uVar3) {
LAB_0c530578:
    puVar21 = (uint *)0x1;
  }
  else {
LAB_0c530346:
    puVar21 = (uint *)0xffffffff;
    if (uVar14 <= uVar19) {
      puVar21 = (uint *)0x0;
    }
  }
LAB_0c530352:
  if (puVar12 != (uint *)0x0) {
    FUN_0c9c1eac(puVar12,(int)puStack_18c - (int)puVar12);
  }
LAB_0c530366:
  if (puVar8 != (uint *)0x0) {
    FUN_0c9c1eac(puVar8,(int)puStack_194 - (int)puVar8);
  }
  return puVar21;
}


