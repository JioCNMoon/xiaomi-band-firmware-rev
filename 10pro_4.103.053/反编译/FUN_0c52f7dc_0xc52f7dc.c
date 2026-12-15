// FUN_0c52f7dc @ 0xc52f7dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c52f7dc(uint *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint *puVar12;
  byte *pbVar13;
  uint *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  char *pcVar27;
  uint *unaff_r10;
  uint *puVar28;
  uint *unaff_r11;
  char *pcVar29;
  uint uVar30;
  uint *puVar31;
  char *pcVar32;
  undefined4 uVar33;
  char *pcVar34;
  bool bVar35;
  undefined8 uVar36;
  uint *puStack_284;
  uint *puStack_27c;
  undefined4 uStack_274;
  uint uStack_270;
  byte *pbStack_26c;
  char *pcStack_264;
  char *pcStack_260;
  undefined4 *puStack_25c;
  undefined4 *puStack_258;
  uint *puStack_254;
  char *pcStack_250;
  char *pcStack_24c;
  char *pcStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_230;
  char *pcStack_22c;
  char *pcStack_228;
  undefined4 uStack_224;
  char *pcStack_220;
  char *pcStack_21c;
  undefined1 auStack_218 [260];
  uint *puStack_114;
  uint *puStack_110;
  uint uStack_10c;
  uint *puStack_108;
  uint uStack_104;
  uint *puStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined1 *puStack_ec;
  uint *puStack_e8;
  undefined1 *puStack_e4;
  uint *puStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  uint *puStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  char acStack_c8 [4];
  undefined4 uStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  uint *apuStack_a8 [5];
  byte *pbStack_94;
  undefined1 auStack_90 [4];
  uint uStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint uStack_80;
  undefined4 auStack_7c [18];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  *param_1 = 0;
  param_1[1] = 0;
  iStack_b8 = 0x2cdaad10;
  param_1[2] = 0;
  uStack_c4 = 0;
  auStack_7c[0] = 0x2cdaad24;
  puStack_c0 = (uint *)0x0;
  puStack_bc = (uint *)0x0;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_7c,auStack_b0);
  uStack_34 = 0;
  uStack_30 = 0xffffffff;
  iStack_b8 = 0x2cdaad48;
  auStack_7c[0] = 0x2cdaad5c;
  FUN_0c9b2530(auStack_b0);
  uStack_80 = 8;
  uStack_8c = 0;
  puStack_88 = (uint *)0x0;
  auStack_90 = (undefined1  [4])0x0;
  puStack_84 = (uint *)0x0;
  auStack_b0[0] = 0x2cda430c;
  FUN_0c9c2ef4(auStack_90,param_2);
  puStack_84 = (uint *)0x0;
  bVar35 = ((uint)auStack_90 & 1) == 0;
  bVar1 = auStack_90[0];
  if (bVar35) {
    bVar1 = auStack_90[0] >> 1;
  }
  uVar8 = uStack_8c;
  puVar26 = puStack_88;
  if (bVar35) {
    uVar8 = (uint)bVar1;
    puVar26 = (uint *)(auStack_90 + 1);
  }
  if ((int)(uStack_80 << 0x1c) < 0) {
    apuStack_a8[2] = (uint *)((int)puVar26 + uVar8);
    apuStack_a8[0] = puVar26;
    apuStack_a8[1] = puVar26;
    puStack_84 = apuStack_a8[2];
  }
  if ((int)(uStack_80 << 0x1b) < 0) {
    unaff_r10 = (uint *)((int)puVar26 + uVar8);
    if (((uint)auStack_90 & 1) == 0) {
      iVar7 = 10;
    }
    else {
      iVar7 = ((uint)auStack_90 & 0xfffffffe) - 1;
    }
    puStack_84 = unaff_r10;
    FUN_0c9c3194(auStack_90,iVar7,0);
    uVar24 = uStack_8c;
    if (-1 < (int)(((uint)auStack_90 & 0xff) << 0x1f)) {
      uVar24 = ((uint)auStack_90 & 0xff) >> 1;
    }
    pbStack_94 = (byte *)(uVar24 + (int)puVar26);
    apuStack_a8[3] = puVar26;
    apuStack_a8[4] = puVar26;
    if ((uStack_80 & 3) != 0) {
      if ((int)uVar8 < 0) {
        if ((int)(uVar8 + 0x80000001) < 0) {
          unaff_r10 = (uint *)((int)puVar26 + -1);
        }
        else {
          unaff_r10 = (uint *)((int)puVar26 + 0x7fffffff + uVar8 + 0x80000001);
          puVar26 = (uint *)((int)puVar26 + 0x7fffffff);
        }
      }
      else if (uVar8 == 0) goto LAB_0c52f8e4;
      apuStack_a8[4] = unaff_r10;
    }
  }
LAB_0c52f8e4:
  do {
    FUN_0c9b263c(acStack_c8,&iStack_b8,1);
    if (acStack_c8[0] != '\0') {
      if ((uStack_c4 & 1) == 0) {
        uStack_c4 = CONCAT22(uStack_c4._2_2_,(ushort)(byte)uStack_c4) & 0xffff0001;
      }
      else {
        *(byte *)puStack_bc = 0;
        puStack_c0 = (uint *)0x0;
      }
      iVar7 = 0;
      do {
        piVar2 = *(int **)((int)apuStack_a8 + *(int *)(iStack_b8 + -0xc) + 8);
        pbVar13 = (byte *)piVar2[3];
        if (pbVar13 == (byte *)piVar2[4]) {
          uVar8 = (**(code **)(*piVar2 + 0x28))();
          if (uVar8 == 0xffffffff) {
            if (iVar7 == 0) {
              uVar8 = 6;
            }
            else {
              uVar8 = 2;
            }
            goto LAB_0c52f948;
          }
          uVar8 = uVar8 & 0xff;
        }
        else {
          piVar2[3] = (int)(pbVar13 + 1);
          uVar8 = (uint)*pbVar13;
        }
        if (param_3 == uVar8) {
          uVar8 = 0;
          goto LAB_0c52f948;
        }
        iVar7 = iVar7 + 1;
        FUN_0c9c2adc(&uStack_c4);
      } while ((-1 < (int)(uStack_c4 << 0x1f)) || (puStack_c0 != (uint *)0xffffffef));
      uVar8 = 4;
LAB_0c52f948:
      FUN_0c9b213c((int)&iStack_b8 + *(int *)(iStack_b8 + -0xc),
                   *(uint *)((int)apuStack_a8 + *(int *)(iStack_b8 + -0xc)) | uVar8);
    }
    puVar25 = puStack_bc;
    puVar23 = puStack_c0;
    if ((*(uint *)((int)apuStack_a8 + *(int *)(iStack_b8 + -0xc)) & 5) != 0) {
      iStack_b8 = 0x2cdaad48;
      auStack_7c[0] = 0x2cdaad5c;
      auStack_b0[0] = 0x2cda430c;
      if ((int)auStack_90 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_88,(uint)auStack_90 & 0xfffffffe);
      }
      FUN_0c9b240c(auStack_b0);
      FUN_0c9b2558(&iStack_b8,0x2cdaad30);
      FUN_0c9b2284(auStack_7c);
      if (-1 < (int)(uStack_c4 << 0x1f)) {
        return param_1;
      }
      FUN_0c9c1eac(puStack_bc,uStack_c4 & 0xfffffffe);
      return param_1;
    }
    puVar14 = (uint *)param_1[1];
    if (puVar14 != (uint *)param_1[2]) {
      puVar31 = puVar14 + 3;
      if (puVar14 != (uint *)0x0) {
        if ((int)(uStack_c4 << 0x1f) < 0) {
          if (puStack_c0 < (uint *)0xb) {
            pbVar13 = (byte *)((int)puVar14 + 1);
            *(byte *)puVar14 = (byte)((int)puStack_c0 << 1);
          }
          else {
            puVar26 = puStack_c0;
            unaff_r11 = puStack_bc;
            if ((uint *)0xffffffef < puStack_c0) goto LAB_0c52fc12;
            unaff_r10 = (uint *)((uint)(puStack_c0 + 4) & 0xfffffff0);
            puStack_cc = puVar14;
            pbVar13 = (byte *)FUN_0c9c1e5c(unaff_r10);
            *puStack_cc = (uint)unaff_r10 | 1;
            puStack_cc[1] = (uint)puVar23;
            puStack_cc[2] = (uint)pbVar13;
          }
          func_0x0c595c58(pbVar13,puVar25,(byte *)((int)puVar23 + 1));
          puVar26 = puVar23;
          unaff_r11 = puVar25;
        }
        else {
          *puVar14 = uStack_c4;
          puVar14[1] = (uint)puStack_c0;
          puVar14[2] = (uint)puStack_bc;
        }
      }
      param_1[1] = (uint)puVar31;
      goto LAB_0c52f8e4;
    }
    puVar31 = (uint *)((int)puVar14 - *param_1);
    iVar7 = (int)puVar31 >> 2;
    uVar8 = iVar7 * -0x55555555 + 1;
    if (0x15555555 < uVar8) {
LAB_0c52fc12:
      uVar33 = 0xc52fc17;
      uVar36 = FUN_0ca47fd4();
      puVar25 = (uint *)((ulonglong)uVar36 >> 0x20);
      puVar23 = (uint *)uVar36;
      uStack_f0 = (uint)&uStack_c4 | (uint)puVar25;
      puStack_ec = &stack0xffffffe8;
      if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
        uVar8 = puVar25[1];
        pbVar13 = (byte *)puVar25[2];
        if (uVar8 == 0) {
          *(undefined1 *)puVar23 = 0;
          *(byte *)((int)puVar23 + 1) = *pbVar13;
          return puVar23;
        }
      }
      else {
        uVar8 = (uint)(byte)((byte)*puVar25 >> 1);
        if (uVar8 == 0) goto LAB_0c52fcac;
        pbVar13 = (byte *)((int)puVar25 + 1);
      }
      pbVar16 = pbVar13;
      break;
    }
    if (puVar31 < (uint *)0x7fffffed) {
      if ((uint)(iVar7 * 0x55555556) < uVar8) {
        puVar26 = puVar31 + 3;
        goto LAB_0c52f9e6;
      }
      if (iVar7 * 0x55555556 != 0) {
        puVar26 = (uint *)(iVar7 << 3);
        goto LAB_0c52f9e6;
      }
      iVar7 = 0;
      puStack_cc = (uint *)0x0;
    }
    else {
      puVar26 = (uint *)0xfffffffc;
LAB_0c52f9e6:
      iVar7 = FUN_0c9c1e5c(puVar26);
      puStack_cc = (uint *)(iVar7 + (int)puVar26);
    }
    puVar26 = puStack_bc;
    puVar23 = puStack_c0;
    puVar31 = (uint *)(iVar7 + (int)puVar31);
    if (puVar31 == (uint *)0x0) {
LAB_0c52fa08:
      puVar26 = (uint *)*param_1;
      puVar23 = (uint *)param_1[1];
      if (puVar23 != puVar26) goto LAB_0c52fa16;
LAB_0c52fba2:
      *param_1 = (uint)puVar31;
      param_1[1] = (uint)(puVar31 + 3);
      unaff_r10 = (uint *)param_1[2];
      param_1[2] = (uint)puStack_cc;
LAB_0c52fbae:
      if (puVar26 != (uint *)0x0) goto LAB_0c52fa8a;
    }
    else {
      if (-1 < (int)(uStack_c4 << 0x1f)) {
        *puVar31 = uStack_c4;
        puVar31[1] = (uint)puStack_c0;
        puVar31[2] = (uint)puStack_bc;
        goto LAB_0c52fa08;
      }
      if (puStack_c0 < (uint *)0xb) {
        pbVar13 = (byte *)((int)puVar31 + 1);
        *(byte *)puVar31 = (byte)((int)puStack_c0 << 1);
      }
      else {
        unaff_r10 = puStack_c0;
        if ((uint *)0xffffffef < puStack_c0) goto LAB_0c52fc12;
        unaff_r11 = (uint *)((uint)(puStack_c0 + 4) & 0xfffffff0);
        pbVar13 = (byte *)FUN_0c9c1e5c(unaff_r11);
        *puVar31 = (uint)unaff_r11 | 1;
        puVar31[1] = (uint)puVar23;
        puVar31[2] = (uint)pbVar13;
      }
      func_0x0c595c58(pbVar13,puVar26,(byte *)((int)puVar23 + 1));
      puVar26 = (uint *)*param_1;
      puVar23 = (uint *)param_1[1];
      if (puVar23 == puVar26) goto LAB_0c52fba2;
LAB_0c52fa16:
      puStack_d4 = puVar31 + 3;
      puVar25 = puVar31;
      puVar14 = puVar23;
      do {
        puVar28 = puVar14 + -3;
        unaff_r11 = puVar25 + -3;
        uVar8 = *puVar28;
        uVar24 = puVar14[-2];
        uVar20 = puVar14[-1];
        puVar14[-3] = 0;
        *unaff_r11 = uVar8;
        puVar25[-2] = uVar24;
        puVar25[-1] = uVar20;
        puVar14[-2] = 0;
        puVar14[-1] = 0;
        puVar25 = unaff_r11;
        puVar14 = puVar28;
      } while (puVar26 != puVar28);
      iVar7 = -0xc - (int)puVar26;
      puVar26 = (uint *)*param_1;
      puVar25 = (uint *)param_1[1];
      *param_1 = (uint)(puVar31 +
                       ((((uint)((int)puVar23 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
      unaff_r10 = (uint *)param_1[2];
      param_1[1] = (uint)puStack_d4;
      param_1[2] = (uint)puStack_cc;
      puStack_d0 = puVar31;
      if (puVar26 == puVar25) goto LAB_0c52fbae;
      do {
        while (puVar23 = puVar25 + -3, (int)((uint)(byte)*puVar23 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar25[-1],*puVar23 & 0xfffffffe);
          puVar25 = puVar23;
          if (puVar23 == puVar26) {
            FUN_0c9c1eac(puVar26,(int)unaff_r10 - (int)puVar26);
            goto LAB_0c52f8e4;
          }
        }
        puVar25 = puVar23;
      } while (puVar23 != puVar26);
LAB_0c52fa8a:
      FUN_0c9c1eac(puVar26,(int)unaff_r10 - (int)puVar26);
    }
  } while( true );
  while (pbVar16 = pbVar15, pbVar13 + uVar8 != pbVar15) {
    pbVar15 = pbVar16 + 1;
    if (*pbVar16 != 0x20) {
      iVar7 = (int)pbVar16 - (int)pbVar13;
      goto LAB_0c52fc52;
    }
  }
  iVar7 = -1;
LAB_0c52fc52:
  puStack_e8 = param_1;
  puStack_e4 = auStack_d8;
  puStack_e0 = puVar31;
  uStack_dc = uVar33;
  FUN_0c9c2c0c(puVar25,0,iVar7);
  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
    uVar8 = puVar25[1];
    pbVar13 = (byte *)puVar25[2];
  }
  else {
    pbVar13 = (byte *)((int)puVar25 + 1);
    uVar8 = (uint)(byte)((byte)*puVar25 >> 1);
  }
  pbVar16 = pbVar13 + uVar8;
  do {
    if (pbVar13 == pbVar16) {
      pbVar16 = (byte *)0x0;
      goto LAB_0c52fc7a;
    }
    pbVar16 = pbVar16 + -1;
  } while (*pbVar16 == 0x20);
  pbVar16 = pbVar16 + (1 - (int)pbVar13);
LAB_0c52fc7a:
  FUN_0c9c2c0c(puVar25,pbVar16,0xffffffff);
  if (-1 < (int)((uint)(byte)*puVar25 << 0x1f)) {
LAB_0c52fcac:
    uVar8 = puVar25[1];
    uVar24 = puVar25[2];
    *puVar23 = *puVar25;
    puVar23[1] = uVar8;
    puVar23[2] = uVar24;
    return puVar23;
  }
  uVar8 = puVar25[1];
  uVar24 = puVar25[2];
  if (uVar8 < 0xb) {
    puVar3 = (undefined1 *)((int)puVar23 + 1);
    *(char *)puVar23 = (char)(uVar8 << 1);
LAB_0c52fc9a:
    func_0x0c595c58(puVar3,uVar24,uVar8 + 1);
    return puVar23;
  }
  if (uVar8 < 0xfffffff0) {
    uVar20 = uVar8 + 0x10 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar20);
    *puVar23 = uVar20 | 1;
    puVar23[1] = uVar8;
    puVar23[2] = (uint)puVar3;
    goto LAB_0c52fc9a;
  }
  uVar33 = 0xc52fcfb;
  uVar36 = FUN_0ca47fd4();
  pbVar13 = (byte *)((ulonglong)uVar36 >> 0x20);
  puVar14 = (uint *)uVar36;
  if ((int)((uint)*pbVar13 << 0x1f) < 0) {
    pbVar13 = *(byte **)(pbVar13 + 8);
  }
  else {
    pbVar13 = pbVar13 + 1;
  }
  puStack_114 = puVar25;
  puStack_110 = puVar23;
  uStack_10c = uVar8;
  puStack_108 = &uStack_f0;
  uStack_104 = uVar24;
  puStack_100 = puVar26;
  puStack_fc = unaff_r10;
  puStack_f8 = unaff_r11;
  uStack_f4 = uVar33;
  pcVar4 = (char *)FUN_0c536f30(pbVar13,auStack_218,0x100);
  uStack_230 = 0;
  pcStack_22c = (char *)0x0;
  pcStack_228 = (char *)0x0;
  pcVar18 = pcVar4;
  if (*pcVar4 == '\0') goto LAB_0c52fe0e;
  do {
    pcVar18 = pcVar18 + 1;
  } while (*pcVar18 != '\0');
  pcVar27 = pcVar18 + -(int)pcVar4;
  if (pcVar27 == (char *)0x0) goto LAB_0c52fe0e;
  pcVar29 = (char *)((int)&uStack_230 + 1);
  pcVar5 = pcVar27;
  if ((pcVar4 < pcVar29) || ((char *)((int)&uStack_230 + 2) <= pcVar4)) {
    if (pcVar27 < (char *)0xb) {
LAB_0c52fe28:
      pcVar9 = pcVar29;
    }
    else {
      uStack_23c = 0;
      uStack_238 = 0;
      uStack_240 = 0;
      FUN_0c9c2924(&uStack_230,10,pcVar27 + -10);
      pcVar9 = pcStack_228;
      if (-1 < (int)(uStack_230 << 0x1f)) goto LAB_0c52fe28;
    }
    pcStack_22c = (char *)0x0;
    pcVar17 = pcVar9;
    if (pcVar4 != pcVar18) {
      if ((pcVar27 + -1 < (char *)0x6) || ((uint)((int)pcVar9 - (int)(pcVar4 + 1)) < 3)) {
        pcVar4 = pcVar4 + -1;
        pcVar17 = pcVar9 + (int)pcVar27;
        do {
          pcVar4 = pcVar4 + 1;
          pcVar32 = pcVar9 + 1;
          *pcVar9 = *pcVar4;
          pcVar9 = pcVar32;
        } while (pcVar17 != pcVar32);
      }
      else {
        pcVar34 = (char *)((uint)pcVar27 & 0xfffffffc);
        pcVar29 = pcVar4 + (int)pcVar34;
        pcVar32 = pcVar4;
        do {
          pcVar10 = pcVar32;
          pcVar32 = pcVar10 + 4;
          *(undefined4 *)pcVar17 = *(undefined4 *)pcVar10;
          pcVar17 = pcVar17 + 4;
        } while (pcVar32 != pcVar29);
        pcVar17 = pcVar9 + (int)pcVar34;
        if (pcVar27 != pcVar34) {
          pcVar9[((uint)pcVar27 >> 2) * 4] = pcVar4[((uint)pcVar27 >> 2) * 4];
          if (pcVar18 != pcVar10 + 5) {
            pcVar17[1] = pcVar10[5];
            if (pcVar18 != pcVar10 + 6) {
              pcVar32 = (char *)(uint)(byte)pcVar10[6];
            }
            if (pcVar18 != pcVar10 + 6) {
              pcVar17[2] = (char)pcVar32;
            }
          }
          pcVar17 = pcVar9 + (int)pcVar27;
        }
      }
    }
    *pcVar17 = '\0';
    pcVar4 = pcStack_228;
    if (-1 < (int)(uStack_230 << 0x1f)) {
      pcVar27 = (char *)((int)pcVar27 * 2);
      uVar8 = 0;
      uStack_230 = CONCAT31(uStack_230._1_3_,(char)pcVar27);
      goto LAB_0c52fdc4;
    }
joined_r0x0c52fe8c:
    pcStack_22c = pcVar5;
    pcStack_228 = pcVar4;
    if (pcVar5 < (char *)0xb) {
      *(char *)puVar14 = (char)((int)pcVar5 << 1);
      func_0x0c595c58((undefined1 *)((int)puVar14 + 1),pcVar4,pcVar5 + 1);
LAB_0c52fea2:
      FUN_0c9c1eac(pcStack_228,uStack_230 & 0xfffffffe);
      return puVar14;
    }
    if (pcVar5 < (char *)0xfffffff0) {
      uVar24 = FUN_0c9c1e5c((uint)(pcVar5 + 0x10) & 0xfffffff0);
      *puVar14 = (uint)(pcVar5 + 0x10) & 0xfffffff0 | 1;
      uVar8 = uStack_230 & 1;
      puVar14[2] = uVar24;
      puVar14[1] = (uint)pcVar5;
      func_0x0c595c58(uVar24,pcVar4,pcVar5 + 1);
      if (uVar8 == 0) {
        return puVar14;
      }
      goto LAB_0c52fea2;
    }
  }
  else if (pcVar27 < (char *)0xfffffff0) {
    if (pcVar27 < (char *)0xb) {
      uStack_224 = CONCAT31(uStack_224._1_3_,(char)pcVar27 * '\x02');
      pcVar5 = (char *)((int)&uStack_224 + 1);
    }
    else {
      pcVar5 = (char *)FUN_0c9c1e5c((uint)(pcVar27 + 0x10) & 0xfffffff0);
      uStack_224 = (uint)(pcVar27 + 0x10) & 0xfffffff0 | 1;
      pcStack_220 = pcVar27;
      pcStack_21c = pcVar5;
    }
    if (pcVar4 != pcVar18) {
      if ((pcVar27 + -1 < (char *)0x6) || ((uint)((int)pcVar5 - (int)(pcVar4 + 1)) < 3)) {
        pcVar4 = pcVar4 + -1;
        pcVar9 = pcVar5;
        do {
          pcVar4 = pcVar4 + 1;
          pcVar17 = pcVar9 + 1;
          *pcVar9 = *pcVar4;
          pcVar9 = pcVar17;
        } while (pcVar17 != pcVar27 + (int)pcVar5);
      }
      else {
        pcVar34 = (char *)((uint)pcVar27 & 0xfffffffc);
        pcVar29 = (char *)((uint)pcVar27 >> 2);
        pcVar32 = pcVar34 + (int)pcVar5;
        pcVar9 = pcVar4;
        pcVar17 = pcVar5;
        do {
          pcVar10 = pcVar17 + 4;
          *(undefined4 *)pcVar17 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar17 = pcVar10;
        } while (pcVar32 != pcVar10);
        if (pcVar27 != pcVar34) {
          pcVar34 = pcVar34 + (int)pcVar4;
          pcVar5[(int)pcVar29 * 4] = pcVar4[(int)pcVar29 * 4];
          if ((pcVar18 != pcVar34 + 1) && (pcVar32[1] = pcVar34[1], pcVar18 != pcVar34 + 2)) {
            pcVar32[2] = pcVar34[2];
          }
        }
      }
      pcVar5 = pcVar27 + (int)pcVar5;
      pcVar27 = pcVar5;
    }
    *pcVar5 = '\0';
    pcVar4 = pcStack_21c;
    pcVar5 = pcStack_220;
    if (-1 < (int)(uStack_224 << 0x1f)) {
      pcVar4 = (char *)((int)&uStack_224 + 1);
      pcVar5 = (char *)(uStack_224 >> 1 & 0x7f);
    }
    FUN_0c9c25bc(&uStack_230,pcVar4,pcVar5);
    if ((int)(uStack_224 << 0x1f) < 0) {
      FUN_0c9c1eac(pcStack_21c,uStack_224 & 0xfffffffe);
    }
    uVar8 = uStack_230 & 1;
LAB_0c52fdc4:
    pcVar5 = pcStack_22c;
    pcVar4 = pcStack_228;
    if (uVar8 == 0) {
LAB_0c52fe0e:
      *puVar14 = uStack_230;
      puVar14[1] = (uint)pcStack_22c;
      puVar14[2] = (uint)pcStack_228;
      return puVar14;
    }
    goto joined_r0x0c52fe8c;
  }
  uVar33 = 0xc52ff9b;
  uVar36 = FUN_0ca47fd4();
  iVar7 = (int)((ulonglong)uVar36 >> 0x20);
  pcStack_264 = pcVar18;
  pcStack_260 = pcVar4;
  puStack_25c = &uStack_230;
  puStack_258 = &uStack_230;
  puStack_254 = puVar14;
  pcStack_250 = pcVar27;
  pcStack_24c = pcVar5;
  pcStack_248 = pcVar29;
  uStack_244 = uVar33;
  uVar8 = func_0x0c5975d8();
  uVar24 = func_0x0c5975d8(iVar7);
  if (uVar8 == 0) {
    if (uVar24 == 0) {
      puVar26 = (uint *)0x0;
      uVar8 = 0;
      puStack_284 = (uint *)0x0;
LAB_0c5305be:
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      puVar23 = (uint *)-uVar8;
      goto LAB_0c530366;
    }
    puVar26 = (uint *)0x0;
    puVar23 = (uint *)0x0;
    puStack_284 = (uint *)0x0;
LAB_0c53015a:
    puVar25 = (uint *)0x0;
    uVar20 = 0;
    puStack_27c = (uint *)0x0;
    puVar14 = (uint *)0x0;
    do {
      pcVar4 = (char *)(iVar7 + uVar20);
      pcVar18 = pcVar4;
      uVar8 = uVar20;
      if (uVar20 < uVar24) {
        do {
          if (*pcVar18 == '.') goto LAB_0c530192;
          uVar8 = uVar8 + 1;
          pcVar18 = pcVar18 + 1;
        } while (uVar24 != uVar8);
        pcVar18 = (char *)(iVar7 + uVar24);
      }
LAB_0c530192:
      uVar20 = uVar8 - uVar20;
      if (0xffffffef < uVar20) {
LAB_0c5305d2:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (uVar20 < 0xb) {
        uStack_274 = CONCAT31(uStack_274._1_3_,(char)uVar20 * '\x02');
        pbVar13 = (byte *)((int)&uStack_274 + 1);
      }
      else {
        uVar21 = uVar20 + 0x10 & 0xfffffff0;
        pbVar13 = (byte *)FUN_0c9c1e5c(uVar21);
        uStack_270 = uVar20;
        uStack_274 = uVar21 | 1;
        pbStack_26c = pbVar13;
      }
      if (pcVar18 != pcVar4) {
        iVar6 = func_0x0c595e30(pbVar13,pcVar4,(int)pcVar18 - (int)pcVar4);
        pbVar13 = (byte *)(iVar6 + ((int)pcVar18 - (int)pcVar4));
      }
      *pbVar13 = 0;
      uVar20 = uStack_274 & 1;
      if ((uStack_274 & 1) == 0) {
        pbVar13 = (byte *)((int)&uStack_274 + 1) + ((byte)uStack_274 >> 1);
        uVar11 = (uint)((byte)uStack_274 >> 1);
        if (((byte)uStack_274 >> 1 != 0) &&
           (uVar21 = (uStack_274 >> 8 & 0xff) - 0x30, pbVar16 = (byte *)((int)&uStack_274 + 1),
           uVar11 = uStack_274 & 1, (uVar21 & 0xff) < 10)) {
LAB_0c5301e6:
          if ((((pbVar13 != pbVar16 + 1) &&
               ((((pbVar16[1] - 0x30 & 0xff) < 10 &&
                 (uVar21 = (pbVar16[1] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 2)) &&
                ((pbVar16[2] - 0x30 & 0xff) < 10)))) &&
              (((uVar21 = (pbVar16[2] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 3 &&
                ((pbVar16[3] - 0x30 & 0xff) < 10)) &&
               (uVar21 = (pbVar16[3] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 4)))) &&
             (((((pbVar16[4] - 0x30 & 0xff) < 10 &&
                (uVar21 = (pbVar16[4] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 5)) &&
               (((pbVar16[5] - 0x30 & 0xff) < 10 &&
                ((((uVar21 = (pbVar16[5] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 6 &&
                   ((pbVar16[6] - 0x30 & 0xff) < 10)) &&
                  (uVar21 = (pbVar16[6] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 7)) &&
                 (((pbVar16[7] - 0x30 & 0xff) < 10 &&
                  (uVar21 = (pbVar16[7] - 0x30) + uVar21 * 10, pbVar13 != pbVar16 + 8)))))))) &&
              (bVar1 = pbVar16[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar13 != pbVar16 + 9) && (pbVar16[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar21 = (bVar1 - 0x30) + uVar21 * 10;
          }
          uVar11 = uVar21;
          if (uVar20 != 0) goto LAB_0c530510;
        }
      }
      else {
        pbVar13 = pbStack_26c + uStack_270;
        if ((pbVar13 != pbStack_26c) &&
           (uVar21 = *pbStack_26c - 0x30, pbVar16 = pbStack_26c, (uVar21 & 0xff) < 10))
        goto LAB_0c5301e6;
        uVar21 = 0;
LAB_0c530510:
        FUN_0c9c1eac(pbStack_26c,uStack_274 & 0xfffffffe);
        uVar11 = uVar21;
      }
      if (puVar25 == puStack_27c) {
        puVar31 = (uint *)((int)puVar25 - (int)puVar14);
        uVar20 = (int)puVar31 >> 2;
        if (0x3fffffff < uVar20 + 1) goto LAB_0c5305d2;
        if (puVar31 < (uint *)0x7ffffff9) {
          if (uVar20 * 2 < uVar20 + 1) {
            puStack_27c = puVar31 + 1;
            goto LAB_0c5304ba;
          }
          if ((uVar20 & 0x7fffffff) != 0) {
            puStack_27c = (uint *)(uVar20 << 3);
            goto LAB_0c5304ba;
          }
          if (puVar31 != (uint *)0x0) {
            *puVar31 = uVar11;
          }
          puStack_27c = (uint *)0x0;
          puVar28 = puVar31;
        }
        else {
          puStack_27c = (uint *)0xfffffffc;
LAB_0c5304ba:
          iVar6 = FUN_0c9c1e5c(puStack_27c);
          puStack_27c = (uint *)(iVar6 + (int)puStack_27c);
          puVar28 = (uint *)(iVar6 + (int)puVar31);
          if (puVar28 != (uint *)0x0) {
            *(uint *)(iVar6 + (int)puVar31) = uVar11;
          }
        }
        puVar12 = puVar28;
        puVar19 = puVar25;
        if (puVar14 != puVar25) {
          do {
            puVar19 = puVar19 + -1;
            puVar12[-1] = *puVar19;
            puVar12 = puVar12 + -1;
          } while (puVar19 != puVar14);
          puVar12 = (uint *)(~((int)puVar25 + (-4 - (int)puVar14) & 0xfffffffcU ^ 3) + (int)puVar28)
          ;
        }
        puVar25 = puVar28;
        if (puVar14 != (uint *)0x0) {
          FUN_0c9c1eac(puVar14,puVar31);
        }
      }
      else {
        puVar12 = puVar14;
        if (puVar25 != (uint *)0x0) {
          *puVar25 = uVar11;
        }
      }
      puVar25 = puVar25 + 1;
      uVar20 = uVar8 + 1;
      puVar14 = puVar12;
    } while (uVar20 < uVar24);
    uVar24 = (int)puVar25 - (int)puVar12 >> 2;
    if (puVar26 == puVar23) {
      uVar20 = 0;
    }
    uVar8 = (int)puVar23 - (int)puVar26 >> 2;
    if (puVar26 != puVar23) goto LAB_0c53031e;
  }
  else {
    uVar20 = 0;
    puVar23 = (uint *)0x0;
    puStack_284 = (uint *)0x0;
    puVar25 = (uint *)0x0;
    do {
      pcVar4 = (char *)((int)uVar36 + uVar20);
      pcVar18 = pcVar4;
      uVar21 = uVar20;
      if (uVar20 < uVar8) {
        do {
          if (*pcVar18 == '.') goto LAB_0c52fff0;
          uVar21 = uVar21 + 1;
          pcVar18 = pcVar18 + 1;
        } while (uVar8 != uVar21);
        pcVar18 = (char *)((int)uVar36 + uVar8);
      }
LAB_0c52fff0:
      uVar20 = uVar21 - uVar20;
      if (0xffffffef < uVar20) goto LAB_0c5305d2;
      if (uVar20 < 0xb) {
        uStack_274 = CONCAT31(uStack_274._1_3_,(char)uVar20 * '\x02');
        pbVar13 = (byte *)((int)&uStack_274 + 1);
      }
      else {
        uVar11 = uVar20 + 0x10 & 0xfffffff0;
        pbVar13 = (byte *)FUN_0c9c1e5c(uVar11);
        uStack_270 = uVar20;
        uStack_274 = uVar11 | 1;
        pbStack_26c = pbVar13;
      }
      if (pcVar18 != pcVar4) {
        iVar6 = func_0x0c595e30(pbVar13,pcVar4,(int)pcVar18 - (int)pcVar4);
        pbVar13 = (byte *)(iVar6 + ((int)pcVar18 - (int)pcVar4));
      }
      uVar11 = 0;
      *pbVar13 = 0;
      uVar20 = uStack_274 & 1;
      uVar30 = uStack_274 & 1;
      if ((uStack_274 & 1) == 0) {
        pbVar13 = (byte *)((int)&uStack_274 + 1);
        pbVar16 = pbVar13 + ((byte)uStack_274 >> 1);
        uVar11 = (uint)((byte)uStack_274 >> 1);
        if ((byte)uStack_274 >> 1 == 0) goto LAB_0c530136;
        uVar22 = (uStack_274 >> 8 & 0xff) - 0x30;
        if ((uVar22 & 0xff) < 10) goto LAB_0c530044;
        if (puStack_284 == puVar23) goto LAB_0c5303c4;
LAB_0c53013e:
        puVar26 = puVar25;
        puVar31 = puVar23;
        if (puVar23 != (uint *)0x0) {
          *puVar23 = uVar30;
        }
      }
      else {
        pbVar16 = pbStack_26c + uStack_270;
        if ((pbStack_26c != pbVar16) &&
           (pbVar13 = pbStack_26c, uVar22 = *pbStack_26c - 0x30, (*pbStack_26c - 0x30 & 0xff) < 10))
        {
LAB_0c530044:
          uVar11 = uVar22;
          if ((((pbVar16 != pbVar13 + 1) &&
               (((((pbVar13[1] - 0x30 & 0xff) < 10 &&
                  (uVar11 = (pbVar13[1] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 2)) &&
                 ((pbVar13[2] - 0x30 & 0xff) < 10)) &&
                ((uVar11 = (pbVar13[2] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 3 &&
                 ((pbVar13[3] - 0x30 & 0xff) < 10)))))) &&
              (uVar11 = (pbVar13[3] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 4)) &&
             ((((((pbVar13[4] - 0x30 & 0xff) < 10 &&
                 (uVar11 = (pbVar13[4] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 5)) &&
                (((pbVar13[5] - 0x30 & 0xff) < 10 &&
                 (((uVar11 = (pbVar13[5] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 6 &&
                   ((pbVar13[6] - 0x30 & 0xff) < 10)) &&
                  (uVar11 = (pbVar13[6] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 7)))))) &&
               (((pbVar13[7] - 0x30 & 0xff) < 10 &&
                (uVar11 = (pbVar13[7] - 0x30) + uVar11 * 10, pbVar16 != pbVar13 + 8)))) &&
              (bVar1 = pbVar13[8], (bVar1 - 0x30 & 0xff) < 10)))) {
            if ((pbVar16 != pbVar13 + 9) && (pbVar13[9] - 0x30 < 10)) {
              FUN_0ca4ef40(3,0,0x2cc2a000,0x2cc29ff8,0x33d);
            }
            uVar11 = (bVar1 - 0x30) + uVar11 * 10;
          }
          if (uVar20 == 0) goto LAB_0c530136;
        }
        FUN_0c9c1eac(pbStack_26c,uStack_274 & 0xfffffffe);
LAB_0c530136:
        uVar30 = uVar11;
        if (puStack_284 != puVar23) goto LAB_0c53013e;
LAB_0c5303c4:
        puVar14 = (uint *)((int)puVar23 - (int)puVar25);
        uVar20 = (int)puVar14 >> 2;
        if (0x3fffffff < uVar20 + 1) goto LAB_0c5305d2;
        if (puVar14 < (uint *)0x7ffffff9) {
          if (uVar20 * 2 < uVar20 + 1) {
            puStack_284 = puVar14 + 1;
            goto LAB_0c5303f0;
          }
          if ((uVar20 & 0x7fffffff) != 0) {
            puStack_284 = (uint *)(uVar20 << 3);
            goto LAB_0c5303f0;
          }
          if (puVar14 != (uint *)0x0) {
            *puVar14 = uVar30;
          }
          puStack_284 = (uint *)0x0;
          puVar31 = puVar14;
        }
        else {
          puStack_284 = (uint *)0xfffffffc;
LAB_0c5303f0:
          iVar6 = FUN_0c9c1e5c(puStack_284);
          puStack_284 = (uint *)(iVar6 + (int)puStack_284);
          puVar31 = (uint *)(iVar6 + (int)puVar14);
          if (puVar31 != (uint *)0x0) {
            *(uint *)(iVar6 + (int)puVar14) = uVar30;
          }
        }
        puVar26 = puVar31;
        puVar28 = puVar23;
        if (puVar25 != puVar23) {
          do {
            puVar19 = puVar28;
            puVar28 = puVar19 + -1;
            puVar26[-1] = *puVar28;
            puVar26 = puVar26 + -1;
          } while (puVar25 != puVar28);
          puVar26 = (uint *)((int)puVar31 + ~((int)puVar23 - (int)puVar19 & 0xfffffffcU ^ 3));
        }
        if (puVar25 != (uint *)0x0) {
          FUN_0c9c1eac(puVar25,puVar14);
        }
      }
      puVar23 = puVar31 + 1;
      uVar20 = uVar21 + 1;
      puVar25 = puVar26;
    } while (uVar20 < uVar8);
    if (uVar24 != 0) goto LAB_0c53015a;
    uVar8 = (int)puVar23 - (int)puVar26 >> 2;
    if (puVar23 == puVar26) goto LAB_0c5305be;
    uVar24 = 0;
    puStack_27c = (uint *)0x0;
    puVar12 = (uint *)0x0;
LAB_0c53031e:
    uVar20 = 0;
    puVar23 = puVar26 + -1;
    puVar25 = puVar12 + -1;
    do {
      uVar21 = uVar24;
      if (uVar20 == uVar24) goto LAB_0c530346;
      puVar23 = puVar23 + 1;
      puVar25 = puVar25 + 1;
      if (*puVar25 < *puVar23) goto LAB_0c530578;
      if (*puVar23 < *puVar25) {
        puVar23 = (uint *)0xffffffff;
        goto LAB_0c530352;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar8);
  }
  uVar21 = uVar20;
  if (uVar20 < uVar24) {
LAB_0c530578:
    puVar23 = (uint *)0x1;
  }
  else {
LAB_0c530346:
    puVar23 = (uint *)0xffffffff;
    if (uVar8 <= uVar21) {
      puVar23 = (uint *)0x0;
    }
  }
LAB_0c530352:
  if (puVar12 != (uint *)0x0) {
    FUN_0c9c1eac(puVar12,(int)puStack_27c - (int)puVar12);
  }
LAB_0c530366:
  if (puVar26 != (uint *)0x0) {
    FUN_0c9c1eac(puVar26,(int)puStack_284 - (int)puVar26);
  }
  return puVar23;
}


