// FUN_0c52fc24 @ 0xc52fc24  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c52fc24(uint *param_1,uint *param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  char *pcVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  char *pcVar25;
  uint *puVar26;
  char *pcVar27;
  uint uVar28;
  uint *puVar29;
  uint *puVar30;
  char *pcVar31;
  char *pcVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  uint *puStack_1ac;
  uint *puStack_1a4;
  undefined4 uStack_19c;
  uint uStack_198;
  byte *pbStack_194;
  char *pcStack_18c;
  char *pcStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  uint *puStack_17c;
  char *pcStack_178;
  char *pcStack_174;
  char *pcStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  char *pcStack_154;
  char *pcStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  char *pcStack_144;
  undefined1 auStack_140 [260];
  uint *puStack_3c;
  uint *puStack_38;
  uint uStack_34;
  undefined1 *puStack_30;
  uint uStack_2c;
  
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar6 = param_2[1];
    pbVar21 = (byte *)param_2[2];
    if (uVar6 == 0) {
      *(undefined1 *)param_1 = 0;
      *(byte *)((int)param_1 + 1) = *pbVar21;
      return param_1;
    }
  }
  else {
    uVar6 = (uint)(byte)((byte)*param_2 >> 1);
    if (uVar6 == 0) goto LAB_0c52fcac;
    pbVar21 = (byte *)((int)param_2 + 1);
  }
  pbVar14 = pbVar21;
  do {
    pbVar13 = pbVar14 + 1;
    if (*pbVar14 != 0x20) {
      iVar9 = (int)pbVar14 - (int)pbVar21;
      goto LAB_0c52fc52;
    }
    pbVar14 = pbVar13;
  } while (pbVar21 + uVar6 != pbVar13);
  iVar9 = -1;
LAB_0c52fc52:
  FUN_0c9c2c0c(param_2,0,iVar9);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar6 = param_2[1];
    pbVar21 = (byte *)param_2[2];
  }
  else {
    pbVar21 = (byte *)((int)param_2 + 1);
    uVar6 = (uint)(byte)((byte)*param_2 >> 1);
  }
  pbVar14 = pbVar21 + uVar6;
  do {
    if (pbVar21 == pbVar14) {
      pbVar14 = (byte *)0x0;
      goto LAB_0c52fc7a;
    }
    pbVar14 = pbVar14 + -1;
  } while (*pbVar14 == 0x20);
  pbVar14 = pbVar14 + (1 - (int)pbVar21);
LAB_0c52fc7a:
  FUN_0c9c2c0c(param_2,pbVar14,0xffffffff);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
LAB_0c52fcac:
    uVar6 = param_2[1];
    uVar23 = param_2[2];
    *param_1 = *param_2;
    param_1[1] = uVar6;
    param_1[2] = uVar23;
    return param_1;
  }
  uVar6 = param_2[1];
  uVar23 = param_2[2];
  if (uVar6 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar6 << 1);
LAB_0c52fc9a:
    func_0x0c595c58(puVar2,uVar23,uVar6 + 1);
    return param_1;
  }
  if (uVar6 < 0xfffffff0) {
    uVar18 = uVar6 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c9c1e5c(uVar18);
    *param_1 = uVar18 | 1;
    param_1[1] = uVar6;
    param_1[2] = (uint)puVar2;
    goto LAB_0c52fc9a;
  }
  uVar34 = FUN_0ca47fd4();
  pbVar21 = (byte *)((ulonglong)uVar34 >> 0x20);
  puVar8 = (uint *)uVar34;
  if ((int)((uint)*pbVar21 << 0x1f) < 0) {
    pbVar21 = *(byte **)(pbVar21 + 8);
  }
  else {
    pbVar21 = pbVar21 + 1;
  }
  puStack_3c = param_2;
  puStack_38 = param_1;
  uStack_34 = uVar6;
  puStack_30 = &stack0xffffffe8;
  uStack_2c = uVar23;
  pcVar3 = (char *)FUN_0c536f30(pbVar21,auStack_140,0x100);
  uStack_158 = 0;
  pcStack_154 = (char *)0x0;
  pcStack_150 = (char *)0x0;
  pcVar16 = pcVar3;
  if (*pcVar3 == '\0') goto LAB_0c52fe0e;
  do {
    pcVar16 = pcVar16 + 1;
  } while (*pcVar16 != '\0');
  pcVar25 = pcVar16 + -(int)pcVar3;
  if (pcVar25 == (char *)0x0) goto LAB_0c52fe0e;
  pcVar27 = (char *)((int)&uStack_158 + 1);
  pcVar4 = pcVar25;
  if ((pcVar3 < pcVar27) || ((char *)((int)&uStack_158 + 2) <= pcVar3)) {
    if (pcVar25 < (char *)0xb) {
LAB_0c52fe28:
      pcVar7 = pcVar27;
    }
    else {
      uStack_164 = 0;
      uStack_160 = 0;
      uStack_168 = 0;
      FUN_0c9c2924(&uStack_158,10,pcVar25 + -10);
      pcVar7 = pcStack_150;
      if (-1 < (int)(uStack_158 << 0x1f)) goto LAB_0c52fe28;
    }
    pcStack_154 = (char *)0x0;
    pcVar15 = pcVar7;
    if (pcVar3 != pcVar16) {
      if ((pcVar25 + -1 < (char *)0x6) || ((uint)((int)pcVar7 - (int)(pcVar3 + 1)) < 3)) {
        pcVar3 = pcVar3 + -1;
        pcVar15 = pcVar7 + (int)pcVar25;
        do {
          pcVar3 = pcVar3 + 1;
          pcVar31 = pcVar7 + 1;
          *pcVar7 = *pcVar3;
          pcVar7 = pcVar31;
        } while (pcVar15 != pcVar31);
      }
      else {
        pcVar32 = (char *)((uint)pcVar25 & 0xfffffffc);
        pcVar27 = pcVar3 + (int)pcVar32;
        pcVar31 = pcVar3;
        do {
          pcVar10 = pcVar31;
          pcVar31 = pcVar10 + 4;
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar10;
          pcVar15 = pcVar15 + 4;
        } while (pcVar31 != pcVar27);
        pcVar15 = pcVar7 + (int)pcVar32;
        if (pcVar25 != pcVar32) {
          pcVar7[((uint)pcVar25 >> 2) * 4] = pcVar3[((uint)pcVar25 >> 2) * 4];
          if (pcVar16 != pcVar10 + 5) {
            pcVar15[1] = pcVar10[5];
            if (pcVar16 != pcVar10 + 6) {
              pcVar31 = (char *)(uint)(byte)pcVar10[6];
            }
            if (pcVar16 != pcVar10 + 6) {
              pcVar15[2] = (char)pcVar31;
            }
          }
          pcVar15 = pcVar7 + (int)pcVar25;
        }
      }
    }
    *pcVar15 = '\0';
    pcVar3 = pcStack_150;
    if (-1 < (int)(uStack_158 << 0x1f)) {
      pcVar25 = (char *)((int)pcVar25 * 2);
      uVar6 = 0;
      uStack_158 = CONCAT31(uStack_158._1_3_,(char)pcVar25);
      goto LAB_0c52fdc4;
    }
joined_r0x0c52fe8c:
    pcStack_154 = pcVar4;
    pcStack_150 = pcVar3;
    if (pcVar4 < (char *)0xb) {
      *(char *)puVar8 = (char)((int)pcVar4 << 1);
      func_0x0c595c58((undefined1 *)((int)puVar8 + 1),pcVar3,pcVar4 + 1);
LAB_0c52fea2:
      FUN_0c9c1eac(pcStack_150,uStack_158 & 0xfffffffe);
      return puVar8;
    }
    if (pcVar4 < (char *)0xfffffff0) {
      uVar23 = FUN_0c9c1e5c((uint)(pcVar4 + 0x10) & 0xfffffff0);
      *puVar8 = (uint)(pcVar4 + 0x10) & 0xfffffff0 | 1;
      uVar6 = uStack_158 & 1;
      puVar8[2] = uVar23;
      puVar8[1] = (uint)pcVar4;
      func_0x0c595c58(uVar23,pcVar3,pcVar4 + 1);
      if (uVar6 == 0) {
        return puVar8;
      }
      goto LAB_0c52fea2;
    }
  }
  else if (pcVar25 < (char *)0xfffffff0) {
    if (pcVar25 < (char *)0xb) {
      uStack_14c = CONCAT31(uStack_14c._1_3_,(char)pcVar25 * '\x02');
      pcVar4 = (char *)((int)&uStack_14c + 1);
    }
    else {
      pcVar4 = (char *)FUN_0c9c1e5c((uint)(pcVar25 + 0x10) & 0xfffffff0);
      uStack_14c = (uint)(pcVar25 + 0x10) & 0xfffffff0 | 1;
      pcStack_148 = pcVar25;
      pcStack_144 = pcVar4;
    }
    if (pcVar3 != pcVar16) {
      if ((pcVar25 + -1 < (char *)0x6) || ((uint)((int)pcVar4 - (int)(pcVar3 + 1)) < 3)) {
        pcVar3 = pcVar3 + -1;
        pcVar7 = pcVar4;
        do {
          pcVar3 = pcVar3 + 1;
          pcVar15 = pcVar7 + 1;
          *pcVar7 = *pcVar3;
          pcVar7 = pcVar15;
        } while (pcVar15 != pcVar25 + (int)pcVar4);
      }
      else {
        pcVar32 = (char *)((uint)pcVar25 & 0xfffffffc);
        pcVar27 = (char *)((uint)pcVar25 >> 2);
        pcVar31 = pcVar32 + (int)pcVar4;
        pcVar7 = pcVar3;
        pcVar15 = pcVar4;
        do {
          pcVar10 = pcVar15 + 4;
          *(undefined4 *)pcVar15 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar15 = pcVar10;
        } while (pcVar31 != pcVar10);
        if (pcVar25 != pcVar32) {
          pcVar32 = pcVar32 + (int)pcVar3;
          pcVar4[(int)pcVar27 * 4] = pcVar3[(int)pcVar27 * 4];
          if ((pcVar16 != pcVar32 + 1) && (pcVar31[1] = pcVar32[1], pcVar16 != pcVar32 + 2)) {
            pcVar31[2] = pcVar32[2];
          }
        }
      }
      pcVar4 = pcVar25 + (int)pcVar4;
      pcVar25 = pcVar4;
    }
    *pcVar4 = '\0';
    pcVar3 = pcStack_144;
    pcVar4 = pcStack_148;
    if (-1 < (int)(uStack_14c << 0x1f)) {
      pcVar3 = (char *)((int)&uStack_14c + 1);
      pcVar4 = (char *)(uStack_14c >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_158,pcVar3,pcVar4);
    if ((int)(uStack_14c << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_144,uStack_14c & 0xfffffffe);
    }
    uVar6 = uStack_158 & 1;
LAB_0c52fdc4:
    pcVar4 = pcStack_154;
    pcVar3 = pcStack_150;
    if (uVar6 == 0) {
LAB_0c52fe0e:
      *puVar8 = uStack_158;
      puVar8[1] = (uint)pcStack_154;
      puVar8[2] = (uint)pcStack_150;
      return puVar8;
    }
    goto joined_r0x0c52fe8c;
  }
  uVar33 = 0xc52ff9b;
  uVar34 = FUN_0ca47fd4();
  iVar9 = (int)((ulonglong)uVar34 >> 0x20);
  pcStack_18c = pcVar16;
  pcStack_188 = pcVar3;
  puStack_184 = &uStack_158;
  puStack_180 = &uStack_158;
  puStack_17c = puVar8;
  pcStack_178 = pcVar25;
  pcStack_174 = pcVar4;
  pcStack_170 = pcVar27;
  uStack_16c = uVar33;
  uVar6 = func_0x0c5975d8();
  uVar23 = func_0x0c5975d8(iVar9);
  if (uVar6 == 0) {
    if (uVar23 == 0) {
      puVar8 = (uint *)0x0;
      uVar6 = 0;
      puStack_1ac = (uint *)0x0;
LAB_0c5305be:
      if (uVar6 != 0) {
        uVar6 = 1;
      }
      puVar22 = (uint *)-uVar6;
      goto LAB_0c530366;
    }
    puVar8 = (uint *)0x0;
    puVar22 = (uint *)0x0;
    puStack_1ac = (uint *)0x0;
LAB_0c53015a:
    puVar24 = (uint *)0x0;
    uVar18 = 0;
    puStack_1a4 = (uint *)0x0;
    puVar29 = (uint *)0x0;
    do {
      pcVar3 = (char *)(iVar9 + uVar18);
      pcVar16 = pcVar3;
      uVar6 = uVar18;
      if (uVar18 < uVar23) {
        do {
          if (*pcVar16 == '.') goto LAB_0c530192;
          uVar6 = uVar6 + 1;
          pcVar16 = pcVar16 + 1;
        } while (uVar23 != uVar6);
        pcVar16 = (char *)(iVar9 + uVar23);
      }
LAB_0c530192:
      uVar18 = uVar6 - uVar18;
      if (0xffffffef < uVar18) {
LAB_0c5305d2:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar18 < 0xb) {
        uStack_19c = CONCAT31(uStack_19c._1_3_,(char)uVar18 * '\x02');
        pbVar21 = (byte *)((int)&uStack_19c + 1);
      }
      else {
        uVar19 = uVar18 + 0x10 & 0xfffffff0;
        pbVar21 = (byte *)FUN_0c9c1e5c(uVar19);
        uStack_198 = uVar18;
        uStack_19c = uVar19 | 1;
        pbStack_194 = pbVar21;
      }
      if (pcVar16 != pcVar3) {
        iVar5 = func_0x0c595e30(pbVar21,pcVar3,(int)pcVar16 - (int)pcVar3);
        pbVar21 = (byte *)(iVar5 + ((int)pcVar16 - (int)pcVar3));
      }
      *pbVar21 = 0;
      uVar18 = uStack_19c & 1;
      if ((uStack_19c & 1) == 0) {
        pbVar21 = (byte *)((int)&uStack_19c + 1) + ((byte)uStack_19c >> 1);
        uVar11 = (uint)((byte)uStack_19c >> 1);
        if (((byte)uStack_19c >> 1 != 0) &&
           (uVar19 = (uStack_19c >> 8 & 0xff) - 0x30, pbVar14 = (byte *)((int)&uStack_19c + 1),
           uVar11 = uStack_19c & 1, (uVar19 & 0xff) < 10)) {
LAB_0c5301e6:
          if ((((pbVar21 != pbVar14 + 1) &&
               ((((pbVar14[1] - 0x30 & 0xff) < 10 &&
                 (uVar19 = (pbVar14[1] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 2)) &&
                ((pbVar14[2] - 0x30 & 0xff) < 10)))) &&
              (((uVar19 = (pbVar14[2] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 3 &&
                ((pbVar14[3] - 0x30 & 0xff) < 10)) &&
               (uVar19 = (pbVar14[3] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 4)))) &&
             (((((pbVar14[4] - 0x30 & 0xff) < 10 &&
                (uVar19 = (pbVar14[4] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 5)) &&
               (((pbVar14[5] - 0x30 & 0xff) < 10 &&
                ((((uVar19 = (pbVar14[5] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 6 &&
                   ((pbVar14[6] - 0x30 & 0xff) < 10)) &&
                  (uVar19 = (pbVar14[6] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 7)) &&
                 (((pbVar14[7] - 0x30 & 0xff) < 10 &&
                  (uVar19 = (pbVar14[7] - 0x30) + uVar19 * 10, pbVar21 != pbVar14 + 8)))))))) &&
              (bVar1 = pbVar14[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar21 != pbVar14 + 9) && (pbVar14[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar19 = (bVar1 - 0x30) + uVar19 * 10;
          }
          uVar11 = uVar19;
          if (uVar18 != 0) goto LAB_0c530510;
        }
      }
      else {
        pbVar21 = pbStack_194 + uStack_198;
        if ((pbVar21 != pbStack_194) &&
           (uVar19 = *pbStack_194 - 0x30, pbVar14 = pbStack_194, (uVar19 & 0xff) < 10))
        goto LAB_0c5301e6;
        uVar19 = 0;
LAB_0c530510:
        FUN_0c9c1eac(pbStack_194,uStack_19c & 0xfffffffe);
        uVar11 = uVar19;
      }
      if (puVar24 == puStack_1a4) {
        puVar30 = (uint *)((int)puVar24 - (int)puVar29);
        uVar18 = (int)puVar30 >> 2;
        if (0x3fffffff < uVar18 + 1) goto LAB_0c5305d2;
        if (puVar30 < (uint *)0x7ffffff9) {
          if (uVar18 * 2 < uVar18 + 1) {
            puStack_1a4 = puVar30 + 1;
            goto LAB_0c5304ba;
          }
          if ((uVar18 & 0x7fffffff) != 0) {
            puStack_1a4 = (uint *)(uVar18 << 3);
            goto LAB_0c5304ba;
          }
          if (puVar30 != (uint *)0x0) {
            *puVar30 = uVar11;
          }
          puStack_1a4 = (uint *)0x0;
          puVar26 = puVar30;
        }
        else {
          puStack_1a4 = (uint *)0xfffffffc;
LAB_0c5304ba:
          iVar5 = FUN_0c9c1e5c(puStack_1a4);
          puStack_1a4 = (uint *)(iVar5 + (int)puStack_1a4);
          puVar26 = (uint *)(iVar5 + (int)puVar30);
          if (puVar26 != (uint *)0x0) {
            *(uint *)(iVar5 + (int)puVar30) = uVar11;
          }
        }
        puVar12 = puVar26;
        puVar17 = puVar24;
        if (puVar29 != puVar24) {
          do {
            puVar17 = puVar17 + -1;
            puVar12[-1] = *puVar17;
            puVar12 = puVar12 + -1;
          } while (puVar17 != puVar29);
          puVar12 = (uint *)(~((int)puVar24 + (-4 - (int)puVar29) & 0xfffffffcU ^ 3) + (int)puVar26)
          ;
        }
        puVar24 = puVar26;
        if (puVar29 != (uint *)0x0) {
          FUN_0c9c1eac(puVar29,puVar30);
        }
      }
      else {
        puVar12 = puVar29;
        if (puVar24 != (uint *)0x0) {
          *puVar24 = uVar11;
        }
      }
      puVar24 = puVar24 + 1;
      uVar18 = uVar6 + 1;
      puVar29 = puVar12;
    } while (uVar18 < uVar23);
    uVar23 = (int)puVar24 - (int)puVar12 >> 2;
    if (puVar8 == puVar22) {
      uVar18 = 0;
    }
    uVar6 = (int)puVar22 - (int)puVar8 >> 2;
    if (puVar8 != puVar22) goto LAB_0c53031e;
  }
  else {
    uVar18 = 0;
    puVar22 = (uint *)0x0;
    puStack_1ac = (uint *)0x0;
    puVar24 = (uint *)0x0;
    do {
      pcVar3 = (char *)((int)uVar34 + uVar18);
      pcVar16 = pcVar3;
      uVar19 = uVar18;
      if (uVar18 < uVar6) {
        do {
          if (*pcVar16 == '.') goto LAB_0c52fff0;
          uVar19 = uVar19 + 1;
          pcVar16 = pcVar16 + 1;
        } while (uVar6 != uVar19);
        pcVar16 = (char *)((int)uVar34 + uVar6);
      }
LAB_0c52fff0:
      uVar18 = uVar19 - uVar18;
      if (0xffffffef < uVar18) goto LAB_0c5305d2;
      if (uVar18 < 0xb) {
        uStack_19c = CONCAT31(uStack_19c._1_3_,(char)uVar18 * '\x02');
        pbVar21 = (byte *)((int)&uStack_19c + 1);
      }
      else {
        uVar11 = uVar18 + 0x10 & 0xfffffff0;
        pbVar21 = (byte *)FUN_0c9c1e5c(uVar11);
        uStack_198 = uVar18;
        uStack_19c = uVar11 | 1;
        pbStack_194 = pbVar21;
      }
      if (pcVar16 != pcVar3) {
        iVar5 = func_0x0c595e30(pbVar21,pcVar3,(int)pcVar16 - (int)pcVar3);
        pbVar21 = (byte *)(iVar5 + ((int)pcVar16 - (int)pcVar3));
      }
      uVar11 = 0;
      *pbVar21 = 0;
      uVar18 = uStack_19c & 1;
      uVar28 = uStack_19c & 1;
      if ((uStack_19c & 1) == 0) {
        pbVar21 = (byte *)((int)&uStack_19c + 1);
        pbVar14 = pbVar21 + ((byte)uStack_19c >> 1);
        uVar11 = (uint)((byte)uStack_19c >> 1);
        if ((byte)uStack_19c >> 1 == 0) goto LAB_0c530136;
        uVar20 = (uStack_19c >> 8 & 0xff) - 0x30;
        if ((uVar20 & 0xff) < 10) goto LAB_0c530044;
        if (puStack_1ac == puVar22) goto LAB_0c5303c4;
LAB_0c53013e:
        puVar8 = puVar24;
        puVar30 = puVar22;
        if (puVar22 != (uint *)0x0) {
          *puVar22 = uVar28;
        }
      }
      else {
        pbVar14 = pbStack_194 + uStack_198;
        if ((pbStack_194 != pbVar14) &&
           (pbVar21 = pbStack_194, uVar20 = *pbStack_194 - 0x30, (*pbStack_194 - 0x30 & 0xff) < 10))
        {
LAB_0c530044:
          uVar11 = uVar20;
          if ((((pbVar14 != pbVar21 + 1) &&
               (((((pbVar21[1] - 0x30 & 0xff) < 10 &&
                  (uVar11 = (pbVar21[1] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 2)) &&
                 ((pbVar21[2] - 0x30 & 0xff) < 10)) &&
                ((uVar11 = (pbVar21[2] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 3 &&
                 ((pbVar21[3] - 0x30 & 0xff) < 10)))))) &&
              (uVar11 = (pbVar21[3] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 4)) &&
             ((((((pbVar21[4] - 0x30 & 0xff) < 10 &&
                 (uVar11 = (pbVar21[4] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 5)) &&
                (((pbVar21[5] - 0x30 & 0xff) < 10 &&
                 (((uVar11 = (pbVar21[5] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 6 &&
                   ((pbVar21[6] - 0x30 & 0xff) < 10)) &&
                  (uVar11 = (pbVar21[6] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 7)))))) &&
               (((pbVar21[7] - 0x30 & 0xff) < 10 &&
                (uVar11 = (pbVar21[7] - 0x30) + uVar11 * 10, pbVar14 != pbVar21 + 8)))) &&
              (bVar1 = pbVar21[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar14 != pbVar21 + 9) && (pbVar21[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar11 = (bVar1 - 0x30) + uVar11 * 10;
          }
          if (uVar18 == 0) goto LAB_0c530136;
        }
        FUN_0c9c1eac(pbStack_194,uStack_19c & 0xfffffffe);
LAB_0c530136:
        uVar28 = uVar11;
        if (puStack_1ac != puVar22) goto LAB_0c53013e;
LAB_0c5303c4:
        puVar29 = (uint *)((int)puVar22 - (int)puVar24);
        uVar18 = (int)puVar29 >> 2;
        if (0x3fffffff < uVar18 + 1) goto LAB_0c5305d2;
        if (puVar29 < (uint *)0x7ffffff9) {
          if (uVar18 * 2 < uVar18 + 1) {
            puStack_1ac = puVar29 + 1;
            goto LAB_0c5303f0;
          }
          if ((uVar18 & 0x7fffffff) != 0) {
            puStack_1ac = (uint *)(uVar18 << 3);
            goto LAB_0c5303f0;
          }
          if (puVar29 != (uint *)0x0) {
            *puVar29 = uVar28;
          }
          puStack_1ac = (uint *)0x0;
          puVar30 = puVar29;
        }
        else {
          puStack_1ac = (uint *)0xfffffffc;
LAB_0c5303f0:
          iVar5 = FUN_0c9c1e5c(puStack_1ac);
          puStack_1ac = (uint *)(iVar5 + (int)puStack_1ac);
          puVar30 = (uint *)(iVar5 + (int)puVar29);
          if (puVar30 != (uint *)0x0) {
            *(uint *)(iVar5 + (int)puVar29) = uVar28;
          }
        }
        puVar8 = puVar30;
        puVar26 = puVar22;
        if (puVar24 != puVar22) {
          do {
            puVar17 = puVar26;
            puVar26 = puVar17 + -1;
            puVar8[-1] = *puVar26;
            puVar8 = puVar8 + -1;
          } while (puVar24 != puVar26);
          puVar8 = (uint *)((int)puVar30 + ~((int)puVar22 - (int)puVar17 & 0xfffffffcU ^ 3));
        }
        if (puVar24 != (uint *)0x0) {
          FUN_0c9c1eac(puVar24,puVar29);
        }
      }
      puVar22 = puVar30 + 1;
      uVar18 = uVar19 + 1;
      puVar24 = puVar8;
    } while (uVar18 < uVar6);
    if (uVar23 != 0) goto LAB_0c53015a;
    uVar6 = (int)puVar22 - (int)puVar8 >> 2;
    if (puVar22 == puVar8) goto LAB_0c5305be;
    uVar23 = 0;
    puStack_1a4 = (uint *)0x0;
    puVar12 = (uint *)0x0;
LAB_0c53031e:
    uVar18 = 0;
    puVar22 = puVar8 + -1;
    puVar24 = puVar12 + -1;
    do {
      uVar19 = uVar23;
      if (uVar18 == uVar23) goto LAB_0c530346;
      puVar22 = puVar22 + 1;
      puVar24 = puVar24 + 1;
      if (*puVar24 < *puVar22) goto LAB_0c530578;
      if (*puVar22 < *puVar24) {
        puVar22 = (uint *)0xffffffff;
        goto LAB_0c530352;
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < uVar6);
  }
  uVar19 = uVar18;
  if (uVar18 < uVar23) {
LAB_0c530578:
    puVar22 = (uint *)0x1;
  }
  else {
LAB_0c530346:
    puVar22 = (uint *)0xffffffff;
    if (uVar6 <= uVar19) {
      puVar22 = (uint *)0x0;
    }
  }
LAB_0c530352:
  if (puVar12 != (uint *)0x0) {
    FUN_0c9c1eac(puVar12,(int)puStack_1a4 - (int)puVar12);
  }
LAB_0c530366:
  if (puVar8 != (uint *)0x0) {
    FUN_0c9c1eac(puVar8,(int)puStack_1ac - (int)puVar8);
  }
  return puVar22;
}


