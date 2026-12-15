// FUN_0c500ebe @ 0xc500ebe  (thumb)

uint * FUN_0c500ebe(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 auVar4 [4];
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint *puVar8;
  int *piVar9;
  undefined1 auVar10 [4];
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar14;
  uint *puVar15;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  byte *extraout_r1_03;
  undefined1 *puVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 uVar24;
  int *piVar25;
  int *piVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  undefined4 *puVar30;
  int *piVar31;
  uint *puVar32;
  uint uVar33;
  char *pcVar34;
  uint *puVar35;
  int *piVar36;
  int iVar37;
  undefined4 *puVar38;
  int *unaff_r10;
  undefined4 uVar39;
  int iVar40;
  int *piVar41;
  undefined4 *puVar42;
  int *piVar43;
  bool bVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  uint *puStack_19c;
  int iStack_18c;
  uint *puStack_188;
  byte **ppbStack_184;
  uint uStack_180;
  byte *pbStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  uint uStack_168;
  uint *puStack_164;
  uint *puStack_160;
  int iStack_15c;
  undefined1 auStack_158 [4];
  int *piStack_154;
  int *piStack_150;
  int *piStack_14c;
  int *piStack_148;
  int *piStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  undefined1 auStack_134 [4];
  uint uStack_130;
  undefined4 *puStack_12c;
  undefined1 auStack_128 [4];
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  byte *pbStack_f4;
  byte *pbStack_f0;
  undefined4 uStack_ec;
  byte *pbStack_e8;
  byte *pbStack_e4;
  undefined4 uStack_e0;
  byte *pbStack_dc;
  byte *pbStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  byte *pbStack_cc;
  undefined1 auStack_c8 [4];
  int *piStack_c4;
  int *piStack_c0;
  int *piStack_bc;
  int *piStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  undefined4 uStack_8c;
  uint *puStack_88;
  int *piStack_30;
  int *piStack_2c;
  
  iVar5 = FUN_0c4c476c(*(undefined4 *)(param_1 + 0x28));
  puVar35 = *(uint **)(param_1 + 8);
  puVar32 = *(uint **)(param_1 + 0xc);
  iVar37 = (int)puVar32 - (int)puVar35;
  *(int *)(param_1 + 0x2c) = iVar5;
  *(int *)(param_1 + 0x30) = iVar5 + 0x28;
  if (iVar37 == 0) {
    puVar8 = (uint *)0x0;
    iVar37 = 0;
    puVar15 = (uint *)0x0;
  }
  else {
    if (iVar37 < 0) {
      FUN_0ca47fd4();
      uStack_8c = *(undefined4 *)extraout_r1_03;
      puVar32 = (uint *)*param_4;
      param_4[0x1f] = uStack_8c;
      puStack_88 = puVar35;
      iVar37 = FUN_0c9c2d04(extraout_r1_03,0,1,0x2cd72bec);
      if (iVar37 != 0) {
        if ((int)((uint)*extraout_r1_03 << 0x1f) < 0) {
          pbVar27 = *(byte **)(extraout_r1_03 + 8);
        }
        else {
          pbVar27 = extraout_r1_03 + 1;
        }
        FUN_0ca4ef40(3,0,0x2cc2684c,0x2cc1e044,0x45,pbVar27);
        *(undefined1 *)puVar32 = 4;
        uVar3 = uRam2cc2687c;
        *(undefined1 *)((int)puVar32 + 3) = 0;
        *(undefined2 *)((int)puVar32 + 1) = uVar3;
        return puVar32;
      }
      uStack_170 = 0x7b02;
      if ((int)((uint)*extraout_r1_03 << 0x1f) < 0) {
        if (*(int *)(extraout_r1_03 + 4) == 0) goto LAB_0c5018dc;
        piVar6 = (int *)(*(int *)(extraout_r1_03 + 4) + -1);
        if ((int *)0xffffffef < piVar6) goto LAB_0c5018dc;
        pbVar27 = (byte *)(*(int *)(extraout_r1_03 + 8) + 1);
      }
      else {
        uVar12 = (uint)(*extraout_r1_03 >> 1);
        if (uVar12 == 0) goto LAB_0c5018dc;
        pbVar27 = extraout_r1_03 + 2;
        piVar6 = (int *)(uVar12 - 1);
      }
      if (piVar6 < (int *)0xb) {
        auStack_c8[0] = (char)((int)piVar6 << 1);
        piVar36 = (int *)(auStack_c8 + 1);
        if (piVar6 != (int *)0x0) goto LAB_0c501ece;
      }
      else {
        piVar36 = (int *)FUN_0c9c1e5c((uint)(piVar6 + 4) & 0xfffffff0);
        auStack_c8 = (undefined1  [4])((uint)(piVar6 + 4) & 0xfffffff0 | 1);
        piStack_c4 = piVar6;
        piStack_c0 = piVar36;
LAB_0c501ece:
        piVar36 = (int *)func_0x0c595c58(piVar36,pbVar27,piVar6);
      }
      *(char *)((int)piVar36 + (int)piVar6) = '\0';
      FUN_0c52f7dc(&puStack_164,auStack_c8,0x26);
      if ((int)auStack_c8 << 0x1f < 0) {
        FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
      }
      FUN_0c9b6cc4(auStack_128);
      uStack_124 = FUN_0c9b67e0(auStack_128,0x20120084);
      uStack_120 = FUN_0c9b67e0(auStack_128,0x2011fe08);
      uStack_118 = 0;
      uStack_114 = 0;
      uStack_110 = 0;
      uStack_10c = 0;
      piStack_108 = (int *)0x0;
      uStack_104 = 0;
      uStack_11c = 0;
      iVar37 = FUN_0c3bfd24(auStack_128,0x2cc1e080,0x2cc1e0bd);
      if (iVar37 != 0x2cc1e0bd) goto LAB_0c5018dc;
      puStack_100 = (undefined4 *)0x0;
      puStack_fc = (undefined4 *)0x0;
      iStack_f8 = 0;
      pbStack_f4 = (byte *)0x0;
      pbStack_f0 = (byte *)0x0;
      uStack_ec = 0;
      pbStack_e8 = (byte *)0x0;
      pbStack_e4 = (byte *)0x0;
      uStack_e0 = 0;
      pbStack_dc = (byte *)0x0;
      pbStack_d8 = (byte *)0x0;
      uStack_d4 = 0;
      uStack_d0 = 0;
      pbStack_cc = (byte *)0x0;
      puStack_188 = puStack_160;
      puStack_174 = (undefined4 *)0x0;
      puStack_19c = puVar32;
      if (puStack_164 != puStack_160) {
        unaff_r10 = (int *)0x0;
        param_1 = (byte *)((int)puStack_164 + 1);
        puStack_178 = (undefined4 *)0x0;
        do {
          if ((int)((uint)param_1[-1] << 0x1f) < 0) {
            uVar12 = *(uint *)(param_1 + 3);
            pbVar27 = *(byte **)(param_1 + 7);
          }
          else {
            uVar12 = (uint)(param_1[-1] >> 1);
            pbVar27 = param_1;
          }
          auStack_c8 = (undefined1  [4])unaff_r10;
          piStack_c4 = unaff_r10;
          piStack_c0 = unaff_r10;
          piStack_bc = unaff_r10;
          piStack_b8 = unaff_r10;
          piStack_b4 = unaff_r10;
          piStack_b0 = unaff_r10;
          piStack_ac = unaff_r10;
          piStack_a8 = unaff_r10;
          piStack_a4 = unaff_r10;
          piStack_a0 = unaff_r10;
          piStack_9c = unaff_r10;
          piStack_98 = unaff_r10;
          piStack_94 = unaff_r10;
          iVar37 = FUN_0c3bbd70(auStack_128,pbVar27,pbVar27 + uVar12,auStack_c8,unaff_r10);
          piVar6 = piStack_b0;
          auVar4 = auStack_c8;
          if ((int)((uint)param_1[-1] << 0x1f) < 0) {
            uVar12 = *(uint *)(param_1 + 3);
            pbVar27 = *(byte **)(param_1 + 7);
          }
          else {
            uVar12 = (uint)(param_1[-1] >> 1);
            pbVar27 = param_1;
          }
          uVar13 = (int)puStack_178 - (int)puStack_174;
          uVar29 = (int)piStack_c4 - (int)auStack_c8;
          uVar33 = ((int)uVar29 >> 2) * -0x55555555;
          cVar1 = (char)unaff_r10;
          pbStack_17c = param_1;
          if (uVar13 < uVar29) {
            uVar22 = uVar33 + ((int)uVar13 >> 2) * 0x55555555;
            if (uVar22 <= (uint)((iStack_f8 - (int)puStack_178 >> 2) * -0x55555555)) {
              puVar30 = puStack_178;
              if (puStack_178 == (undefined4 *)0x0) {
                if (puStack_178 + uVar22 * 3 != (undefined4 *)0xc) {
                  puVar30 = (undefined4 *)0xc;
                  goto LAB_0c501594;
                }
              }
              else {
LAB_0c501594:
                do {
                  *(char *)(puVar30 + 2) = cVar1;
                  *puVar30 = unaff_r10;
                  puVar30[1] = unaff_r10;
                  puVar30 = puVar30 + 3;
                } while (puStack_178 + uVar22 * 3 != puVar30);
              }
              puStack_fc = puStack_178 +
                           (((uVar22 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
              uVar22 = ((int)puStack_fc - (int)puStack_174 >> 2) * -0x55555555;
              uVar13 = (int)puStack_fc - (int)puStack_174;
              puStack_178 = puStack_fc;
              goto LAB_0c5015d0;
            }
            if (-1 < (int)uVar29) {
              uVar17 = iStack_f8 - (int)puStack_174;
              iVar5 = (int)uVar17 >> 2;
              if (uVar17 < 0x7fffffed) {
                if ((uint)(iVar5 * 0x55555556) <= uVar33 && uVar33 + iVar5 * -0x55555556 != 0)
                goto LAB_0c501b6e;
                if (iVar5 * 0x55555556 != 0) {
                  uVar29 = iVar5 << 3;
                  goto LAB_0c501b6e;
                }
                iVar5 = 0;
                iStack_18c = 0;
              }
              else {
                uVar29 = 0xfffffffc;
LAB_0c501b6e:
                iVar5 = FUN_0c9c1e5c(uVar29);
                iStack_18c = iVar5 + uVar29;
              }
              puVar38 = (undefined4 *)(iVar5 + uVar13);
              puVar30 = puVar38;
              do {
                if (puVar30 != (undefined4 *)0x0) {
                  *puVar30 = unaff_r10;
                  puVar30[1] = unaff_r10;
                  *(char *)(puVar30 + 2) = cVar1;
                }
                puVar30 = puVar30 + 3;
              } while (puVar38 + uVar22 * 3 != puVar30);
              puVar42 = puVar38 + (((uVar22 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
              puVar30 = puStack_178;
              puVar11 = puVar38;
              if (puStack_178 != puStack_174) {
                do {
                  puVar23 = puVar30 + -3;
                  uVar39 = puVar30[-2];
                  uVar24 = puVar30[-1];
                  puVar11[-3] = *puVar23;
                  puVar11[-2] = uVar39;
                  puVar11[-1] = uVar24;
                  puVar30 = puVar23;
                  puVar11 = puVar11 + -3;
                } while (puStack_174 != puVar23);
                puVar38 = puVar38 + ((((uint)((int)puStack_178 + (-0xc - (int)puStack_174)) >> 2) *
                                      0x2aaaaaab & 0x3fffffff) + 1) * -3;
              }
              puStack_100 = puVar38;
              puStack_fc = puVar42;
              iStack_f8 = iStack_18c;
              if (puStack_174 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puStack_174,uVar17);
              }
              uVar22 = ((int)puVar42 - (int)puVar38 >> 2) * -0x55555555;
              uVar13 = (int)puVar42 - (int)puVar38;
              puStack_178 = puVar42;
              puStack_174 = puVar38;
              goto LAB_0c5015d0;
            }
LAB_0c5018dc:
            FUN_0ca47fd4();
LAB_0c5018e0:
            if ((int)((uint)param_1[-1] << 0x1f) < 0) {
              pbStack_17c = *(byte **)(param_1 + 7);
            }
            FUN_0ca4ef40(3,0,0x2cc268b4,0x2cc1e044,0x60,pbStack_17c);
            if (puStack_188 == (uint *)(param_1 + 0xb)) break;
          }
          else {
            uVar22 = ((int)uVar13 >> 2) * -0x55555555;
            if (uVar29 < uVar13) {
              puStack_178 = (undefined4 *)((int)puStack_174 + uVar29);
              puStack_fc = puStack_178;
              uVar22 = uVar33;
              uVar13 = uVar29;
            }
LAB_0c5015d0:
            if (uVar22 != 0) {
              if (uVar33 != 0) {
                uVar29 = uVar33;
                if (uVar22 <= uVar33) {
                  uVar29 = uVar22;
                }
                uVar33 = 0;
                auVar10 = auVar4;
                puVar30 = puStack_174;
                do {
                  uVar33 = uVar33 + 1;
                  *puVar30 = pbVar27 + (*(int *)auVar10 - (int)piVar6);
                  puVar30[1] = pbVar27 + (*(int *)((int)auVar10 + 4) - (int)piVar6);
                  *(char *)(puVar30 + 2) = (char)*(int *)((int)auVar10 + 8);
                  auVar10 = (undefined1  [4])((int)auVar10 + 0xc);
                  puVar30 = puVar30 + 3;
                } while (uVar33 < uVar29);
                if (uVar22 <= uVar33) goto LAB_0c501648;
              }
              puVar30 = puStack_174 + uVar33 * 3;
              do {
                uVar33 = uVar33 + 1;
                *puVar30 = pbVar27 + ((int)piStack_bc - (int)piVar6);
                puVar30[1] = pbVar27 + ((int)piStack_b8 - (int)piVar6);
                *(undefined1 *)(puVar30 + 2) = piStack_b4._0_1_;
                puVar30 = puVar30 + 3;
              } while (uVar33 < uVar22);
            }
LAB_0c501648:
            uStack_ec = CONCAT31(uStack_ec._1_3_,cVar1);
            pbStack_f4 = pbVar27 + uVar12;
            pbStack_f0 = pbVar27 + uVar12;
            pbStack_e8 = pbVar27;
            pbStack_e4 = pbVar27 + ((int)piStack_ac - (int)piVar6);
            pbStack_cc = pbVar27;
            pbStack_dc = pbVar27 + ((int)piStack_a4 - (int)piVar6);
            pbStack_d8 = pbVar27 + ((int)piStack_a0 - (int)piVar6);
            uStack_e0 = CONCAT31(uStack_e0._1_3_,piStack_a8._0_1_);
            uStack_d4 = CONCAT31(uStack_d4._1_3_,piStack_9c._0_1_);
            uStack_d0 = CONCAT31(uStack_d0._1_3_,piStack_98._0_1_);
            if (auVar4 != (undefined1  [4])0x0) {
              FUN_0c9c1eac(auVar4,(int)piStack_c0 - (int)auVar4);
            }
            if (iVar37 == 0) goto LAB_0c5018e0;
            if (uVar13 < 0xd) {
              ppbStack_184 = &pbStack_f4;
LAB_0c5019f6:
              auStack_158 = (undefined1  [4])unaff_r10;
              piStack_154 = unaff_r10;
              piStack_148 = unaff_r10;
              piStack_144 = unaff_r10;
              piStack_14c = unaff_r10;
              piStack_150 = unaff_r10;
LAB_0c501a0a:
              uStack_180 = 0;
              piVar6 = (int *)((uint)auStack_158 >> 1 & 0x7f);
              piVar36 = (int *)(auStack_158 + 1);
            }
            else {
              ppbStack_184 = (byte **)(puStack_174 + 3);
              if (*(char *)(puStack_174 + 5) == '\0') goto LAB_0c5019f6;
              piVar6 = (int *)puStack_174[3];
              piVar9 = (int *)puStack_174[4];
              piVar36 = (int *)((int)piVar9 - (int)piVar6);
              if ((int *)0xffffffef < piVar36) goto LAB_0c5018dc;
              if (piVar36 < (int *)0xb) {
                auStack_158[0] = (char)piVar36 * '\x02';
                piVar41 = (int *)(auStack_158 + 1);
              }
              else {
                piVar41 = (int *)FUN_0c9c1e5c((uint)(piVar36 + 4) & 0xfffffff0);
                auStack_158 = (undefined1  [4])((uint)(piVar36 + 4) & 0xfffffff0 | 1);
                piStack_154 = piVar36;
                piStack_150 = piVar41;
              }
              piVar31 = piVar41;
              if (piVar9 != piVar6) {
                if (((char *)((int)piVar36 + -1) < (char *)0x6) ||
                   ((uint)((int)piVar41 - (int)((int)piVar6 + 1)) < 3)) {
                  pcVar34 = (char *)((int)piVar6 + -1);
                  piVar31 = (int *)((int)piVar41 + (int)piVar36);
                  do {
                    pcVar34 = pcVar34 + 1;
                    piVar6 = (int *)((int)piVar41 + 1);
                    *(char *)piVar41 = *pcVar34;
                    piVar41 = piVar6;
                  } while (piVar31 != piVar6);
                }
                else {
                  piVar31 = (int *)((uint)piVar36 & 0xfffffffc);
                  piVar43 = (int *)((int)piVar31 + (int)piVar41);
                  piVar18 = piVar6;
                  piVar25 = piVar41;
                  do {
                    piVar26 = piVar25 + 1;
                    *piVar25 = *piVar18;
                    piVar18 = piVar18 + 1;
                    piVar25 = piVar26;
                  } while (piVar43 != piVar26);
                  pcVar34 = (char *)((int)piVar6 + (int)piVar31);
                  if (piVar31 == piVar36) {
                    piVar31 = (int *)((int)piVar31 + (int)piVar41);
                  }
                  else {
                    *(char *)piVar43 = *(char *)((int)piVar6 + ((uint)piVar36 & 0xfffffffc));
                    if (piVar9 == (int *)(pcVar34 + 1)) {
                      piVar31 = (int *)((int)piVar41 + (int)piVar36);
                    }
                    else {
                      *(char *)((int)piVar43 + 1) = pcVar34[1];
                      piVar6 = (int *)(pcVar34 + 2);
                      if (piVar9 != piVar6) {
                        pcVar34 = (char *)(uint)(byte)pcVar34[2];
                      }
                      piVar31 = (int *)((int)piVar41 + (int)piVar36);
                      if (piVar9 != piVar6) {
                        *(char *)((int)piVar43 + 2) = (char)pcVar34;
                      }
                    }
                  }
                }
              }
              *(char *)piVar31 = cVar1;
              piStack_14c = unaff_r10;
              piStack_148 = unaff_r10;
              uStack_180 = (uint)auStack_158 & 1;
              piStack_144 = unaff_r10;
              piVar6 = piStack_154;
              piVar36 = piStack_150;
              if (((uint)auStack_158 & 1) == 0) goto LAB_0c501a0a;
            }
            piStack_14c = unaff_r10;
            piStack_148 = unaff_r10;
            piStack_144 = unaff_r10;
            piVar9 = piVar36;
            while (piVar9 != (int *)((int)piVar36 + (int)piVar6)) {
              while (piVar41 = (int *)((int)piVar9 + 1), (char)*piVar9 == '\"') {
                FUN_0c9c303c(&piStack_14c,0x2cbf45f0);
                piVar9 = piVar41;
                if ((int *)((int)piVar36 + (int)piVar6) == piVar41) goto LAB_0c50177a;
              }
              FUN_0c9c2adc(&piStack_14c);
              piVar9 = piVar41;
            }
LAB_0c50177a:
            puVar32 = (uint *)FUN_0c9c2790(&piStack_14c,0,0x2cc04d94);
            uStack_140 = *puVar32;
            uStack_13c = puVar32[1];
            uStack_138 = puVar32[2];
            *puVar32 = (uint)unaff_r10;
            puVar32[1] = (uint)unaff_r10;
            puVar32[2] = (uint)unaff_r10;
            puVar32 = (uint *)FUN_0c9c303c(&uStack_140,0x2cc04d94);
            auStack_134 = (undefined1  [4])*puVar32;
            uStack_130 = puVar32[1];
            puStack_12c = (undefined4 *)puVar32[2];
            *puVar32 = (uint)unaff_r10;
            puVar32[1] = (uint)unaff_r10;
            puVar32[2] = (uint)unaff_r10;
            puVar30 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cd054b0);
            auStack_c8 = (undefined1  [4])*puVar30;
            piStack_c4 = (int *)puVar30[1];
            piStack_c0 = (int *)puVar30[2];
            *puVar30 = unaff_r10;
            puVar30[1] = unaff_r10;
            puVar30[2] = unaff_r10;
            piVar6 = piStack_c0;
            piVar36 = piStack_c4;
            if (-1 < (int)auStack_c8 << 0x1f) {
              piVar6 = (int *)(auStack_c8 + 1);
              piVar36 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
            }
            FUN_0c9c25bc(&uStack_170,piVar6,piVar36);
            if ((int)auStack_c8 << 0x1f < 0) {
              FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
            }
            if ((int)auStack_134 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_12c,(uint)auStack_134 & 0xfffffffe);
            }
            if ((int)(uStack_140 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_138,uStack_140 & 0xfffffffe);
            }
            if ((int)piStack_14c << 0x1f < 0) {
              FUN_0c9c1eac(piStack_144,(uint)piStack_14c & 0xfffffffe);
            }
            if (uStack_180 != 0) {
              FUN_0c9c1eac(piStack_150,(uint)auStack_158 & 0xfffffffe);
            }
            if (uVar13 < 0x19) {
LAB_0c50186a:
              if ((int)((uint)param_1[-1] << 0x1f) < 0) {
                pbStack_17c = *(byte **)(param_1 + 7);
              }
              FUN_0ca4ef40(3,0,0x2cc26880,0x2cc1e044,0x5c,pbStack_17c);
              uVar13 = (uint)*(byte *)(ppbStack_184 + 2);
              uVar12 = uStack_16c;
              if (-1 < (int)((uStack_170 & 0xff) << 0x1f)) {
                uVar12 = (uStack_170 & 0xff) >> 1;
              }
              if (uVar13 != 0) {
                uVar13 = (int)ppbStack_184[1] - (int)*ppbStack_184;
              }
              FUN_0c9c2c0c(&uStack_170,(uVar12 - 3) - uVar13,0xffffffff);
            }
            else {
              if (*(char *)(puStack_174 + 8) == '\0') {
LAB_0c501832:
                if (0x30 < uVar13) {
                  if (*(char *)(puStack_174 + 0xe) != '\0') {
                    puVar38 = (undefined4 *)puStack_174[0xc];
                    puVar30 = (undefined4 *)puStack_174[0xd];
                    uVar12 = (int)puVar30 - (int)puVar38;
                    if (0 < (int)uVar12) {
                      if (uVar12 < 0xb) {
                        auStack_134[0] = (char)uVar12 * '\x02';
                        puVar11 = (undefined4 *)(auStack_134 + 1);
                      }
                      else {
                        uVar13 = uVar12 + 0x10 & 0xfffffff0;
                        puVar11 = (undefined4 *)FUN_0c9c1e5c(uVar13);
                        auStack_134 = (undefined1  [4])(uVar13 | 1);
                        uStack_130 = uVar12;
                        puStack_12c = puVar11;
                      }
                      puVar42 = puVar11;
                      if (puVar38 != puVar30) {
                        if ((uVar12 - 1 < 6) || ((int)puVar11 - ((int)puVar38 + 1U) < 3)) {
                          puVar16 = (undefined1 *)((int)puVar38 - 1);
                          puVar42 = (undefined4 *)(uVar12 + (int)puVar11);
                          do {
                            puVar16 = puVar16 + 1;
                            puVar30 = (undefined4 *)((int)puVar11 + 1);
                            *(undefined1 *)puVar11 = *puVar16;
                            puVar11 = puVar30;
                          } while (puVar42 != puVar30);
                        }
                        else {
                          uVar13 = uVar12 & 0xfffffffc;
                          puVar42 = puVar38;
                          puVar23 = puVar11;
                          do {
                            puVar19 = puVar23;
                            puVar23 = puVar19 + 1;
                            *puVar19 = *puVar42;
                            puVar42 = puVar42 + 1;
                          } while (puVar23 != (undefined4 *)((int)puVar11 + uVar13));
                          if ((uVar12 == uVar13) ||
                             (*(undefined1 *)puVar23 =
                                   *(undefined1 *)((int)puVar38 + (uVar12 & 0xfffffffc)),
                             puVar30 == (undefined4 *)((int)puVar38 + uVar13 + 1)))
                          goto LAB_0c501fb2;
                          puVar42 = (undefined4 *)(uVar12 + (int)puVar11);
                          *(undefined1 *)((int)puVar19 + 5) =
                               *(undefined1 *)((int)puVar38 + uVar13 + 1);
                          bVar44 = puVar30 != (undefined4 *)((int)puVar38 + uVar13 + 2);
                          if (bVar44) {
                            puVar30 = (undefined4 *)(uint)*(byte *)((int)puVar38 + uVar13 + 2);
                          }
                          if (bVar44) {
                            *(char *)((int)puVar19 + 6) = (char)puVar30;
                          }
                        }
                      }
                      goto LAB_0c501bde;
                    }
                  }
                  if ((0x3c < uVar13) && (*(char *)(puStack_174 + 0x11) != '\0')) {
                    piVar36 = (int *)puStack_174[0xf];
                    piVar6 = (int *)puStack_174[0x10];
                    piVar9 = (int *)((int)piVar6 - (int)piVar36);
                    if (0 < (int)piVar9) {
                      if (piVar9 < (int *)0xb) {
                        auStack_158[0] = (char)piVar9 * '\x02';
                        piVar41 = (int *)(auStack_158 + 1);
                      }
                      else {
                        piVar41 = (int *)FUN_0c9c1e5c((uint)(piVar9 + 4) & 0xfffffff0);
                        auStack_158 = (undefined1  [4])((uint)(piVar9 + 4) & 0xfffffff0 | 1);
                        piStack_154 = piVar9;
                        piStack_150 = piVar41;
                      }
                      piVar31 = piVar41;
                      if (piVar36 != piVar6) {
                        if (((char *)((int)piVar9 + -1) < (char *)0x6) ||
                           ((uint)((int)piVar41 - (int)((int)piVar36 + 1)) < 3)) {
                          pcVar34 = (char *)((int)piVar36 + -1);
                          piVar31 = (int *)((int)piVar9 + (int)piVar41);
                          do {
                            pcVar34 = pcVar34 + 1;
                            piVar6 = (int *)((int)piVar41 + 1);
                            *(char *)piVar41 = *pcVar34;
                            piVar41 = piVar6;
                          } while (piVar6 != piVar31);
                        }
                        else {
                          piVar31 = (int *)((uint)piVar9 & 0xfffffffc);
                          piVar43 = (int *)((int)piVar31 + (int)piVar41);
                          piVar18 = piVar36;
                          piVar25 = piVar41;
                          do {
                            piVar26 = piVar25 + 1;
                            *piVar25 = *piVar18;
                            piVar18 = piVar18 + 1;
                            piVar25 = piVar26;
                          } while (piVar43 != piVar26);
                          pcVar34 = (char *)((int)piVar36 + (int)piVar31);
                          if (piVar31 == piVar9) {
                            piVar31 = (int *)((int)piVar41 + (int)piVar31);
                          }
                          else {
                            *(char *)piVar43 = *(char *)((int)piVar36 + ((uint)piVar9 & 0xfffffffc))
                            ;
                            if (piVar6 == (int *)(pcVar34 + 1)) {
                              piVar31 = (int *)((int)piVar9 + (int)piVar41);
                            }
                            else {
                              piVar31 = (int *)((int)piVar9 + (int)piVar41);
                              *(char *)((int)piVar43 + 1) = pcVar34[1];
                              if (piVar6 != (int *)(pcVar34 + 2)) {
                                *(char *)((int)piVar43 + 2) = pcVar34[2];
                              }
                            }
                          }
                        }
                      }
                      *(char *)piVar31 = '\0';
                      piStack_14c = (int *)0x0;
                      piStack_148 = (int *)0x0;
                      piStack_144 = (int *)0x0;
                      uVar12 = (uint)auStack_158 & 1;
                      piVar6 = piStack_154;
                      piVar36 = piStack_150;
                      if (((uint)auStack_158 & 1) == 0) {
                        piVar6 = (int *)((uint)auStack_158 >> 1 & 0x7f);
                        piVar36 = (int *)(auStack_158 + 1);
                      }
                      piVar9 = piVar36;
                      while (piVar9 != (int *)((int)piVar36 + (int)piVar6)) {
                        while (piVar41 = (int *)((int)piVar9 + 1), (char)*piVar9 == '\"') {
                          FUN_0c9c303c(&piStack_14c,0x2cbf45f0);
                          piVar9 = piVar41;
                          if ((int *)((int)piVar36 + (int)piVar6) == piVar41) goto LAB_0c501d1a;
                        }
                        FUN_0c9c2adc(&piStack_14c);
                        piVar9 = piVar41;
                      }
LAB_0c501d1a:
                      puVar32 = (uint *)FUN_0c9c2790(&piStack_14c,0,0x2cc04d94);
                      uStack_140 = *puVar32;
                      uStack_13c = puVar32[1];
                      uStack_138 = puVar32[2];
                      *puVar32 = 0;
                      puVar32[1] = 0;
                      puVar32[2] = 0;
                      puVar32 = (uint *)FUN_0c9c303c(&uStack_140,0x2cc04d94);
                      auStack_134 = (undefined1  [4])*puVar32;
                      uStack_130 = puVar32[1];
                      puStack_12c = (undefined4 *)puVar32[2];
                      *puVar32 = 0;
                      puVar32[1] = 0;
                      puVar32[2] = 0;
                      puVar30 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cce0c80);
                      auStack_c8 = (undefined1  [4])*puVar30;
                      piStack_c4 = (int *)puVar30[1];
                      piStack_c0 = (int *)puVar30[2];
                      *puVar30 = 0;
                      puVar30[1] = 0;
                      puVar30[2] = 0;
                      piVar6 = piStack_c0;
                      piVar36 = piStack_c4;
                      if (-1 < (int)auStack_c8 << 0x1f) {
                        piVar6 = (int *)(auStack_c8 + 1);
                        piVar36 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
                      }
                      FUN_0c9c25bc(&uStack_170,piVar6,piVar36);
                      if ((int)auStack_c8 << 0x1f < 0) {
                        FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
                      }
                      if ((int)auStack_134 << 0x1f < 0) {
                        FUN_0c9c1eac(puStack_12c,(uint)auStack_134 & 0xfffffffe);
                      }
                      if ((int)(uStack_140 << 0x1f) < 0) {
                        FUN_0c9c1eac(uStack_138,uStack_140 & 0xfffffffe);
                      }
                      if ((int)piStack_14c << 0x1f < 0) {
                        FUN_0c9c1eac(piStack_144,(uint)piStack_14c & 0xfffffffe);
                      }
                      if (uVar12 != 0) {
                        FUN_0c9c1eac(piStack_150,(uint)auStack_158 & 0xfffffffe);
                      }
                      goto LAB_0c5018b6;
                    }
                  }
                }
                goto LAB_0c50186a;
              }
              puVar38 = (undefined4 *)puStack_174[6];
              puVar30 = (undefined4 *)puStack_174[7];
              uVar12 = (int)puVar30 - (int)puVar38;
              if ((int)uVar12 < 1) goto LAB_0c501832;
              if (uVar12 < 0xb) {
                auStack_134[0] = (char)uVar12 * '\x02';
                puVar11 = (undefined4 *)(auStack_134 + 1);
              }
              else {
                uVar13 = uVar12 + 0x10 & 0xfffffff0;
                puVar11 = (undefined4 *)FUN_0c9c1e5c(uVar13);
                auStack_134 = (undefined1  [4])(uVar13 | 1);
                uStack_130 = uVar12;
                puStack_12c = puVar11;
              }
              puVar42 = puVar11;
              if (puVar38 != puVar30) {
                if ((uVar12 - 1 < 6) || ((int)puVar11 - ((int)puVar38 + 1U) < 3)) {
                  puVar16 = (undefined1 *)((int)puVar38 - 1);
                  puVar42 = (undefined4 *)(uVar12 + (int)puVar11);
                  do {
                    puVar16 = puVar16 + 1;
                    puVar30 = (undefined4 *)((int)puVar11 + 1);
                    *(undefined1 *)puVar11 = *puVar16;
                    puVar11 = puVar30;
                  } while (puVar42 != puVar30);
                  goto LAB_0c501bde;
                }
                uVar13 = uVar12 & 0xfffffffc;
                puVar42 = puVar38;
                puVar23 = puVar11;
                do {
                  puVar19 = puVar23;
                  puVar23 = puVar19 + 1;
                  *puVar19 = *puVar42;
                  puVar42 = puVar42 + 1;
                } while (puVar23 != (undefined4 *)((int)puVar11 + uVar13));
                if ((uVar12 != uVar13) &&
                   (*(undefined1 *)puVar23 = *(undefined1 *)((int)puVar38 + (uVar12 & 0xfffffffc)),
                   puVar30 != (undefined4 *)((int)puVar38 + uVar13 + 1))) {
                  puVar42 = (undefined4 *)(uVar12 + (int)puVar11);
                  *(undefined1 *)((int)puVar19 + 5) = *(undefined1 *)((int)puVar38 + uVar13 + 1);
                  bVar44 = puVar30 != (undefined4 *)((int)puVar38 + uVar13 + 2);
                  if (bVar44) {
                    puVar30 = (undefined4 *)(uint)*(byte *)((int)puVar38 + uVar13 + 2);
                  }
                  if (bVar44) {
                    *(char *)((int)puVar19 + 6) = (char)puVar30;
                  }
                  goto LAB_0c501bde;
                }
LAB_0c501fb2:
                puVar42 = (undefined4 *)(uVar12 + (int)puVar11);
              }
LAB_0c501bde:
              *(undefined1 *)puVar42 = 0;
              puVar30 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cce0c80);
              auStack_c8 = (undefined1  [4])*puVar30;
              piStack_c4 = (int *)puVar30[1];
              piStack_c0 = (int *)puVar30[2];
              *puVar30 = 0;
              puVar30[1] = 0;
              puVar30[2] = 0;
              piVar6 = piStack_c0;
              piVar36 = piStack_c4;
              if (-1 < (int)auStack_c8 << 0x1f) {
                piVar6 = (int *)(auStack_c8 + 1);
                piVar36 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(&uStack_170,piVar6,piVar36);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
              }
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c9c1eac(puStack_12c,(uint)auStack_134 & 0xfffffffe);
              }
            }
LAB_0c5018b6:
            if (puStack_188 == (uint *)(param_1 + 0xb)) break;
          }
          param_1 = param_1 + 0xc;
        } while( true );
      }
      if ((int)(uStack_170 << 0x1f) < 0) {
        if (uStack_16c == 0) goto LAB_0c501932;
        uVar12 = uStack_16c - 1;
        puVar16 = (undefined1 *)(uStack_168 + uVar12);
        if (*(char *)(uStack_168 + uVar12) != ',') goto LAB_0c501932;
      }
      else {
        uVar12 = uStack_170 >> 1 & 0x7f;
        if (uVar12 == 0) goto LAB_0c501932;
        puVar16 = (undefined1 *)((int)&uStack_170 + uVar12);
        if (*(char *)((int)&uStack_170 + uVar12) != ',') goto LAB_0c501932;
        uStack_170 = CONCAT31(uStack_170._1_3_,((char)uVar12 + -1) * '\x02');
        uVar12 = uStack_16c;
      }
      uStack_16c = uVar12;
      *puVar16 = 0;
LAB_0c501932:
      FUN_0c9c2adc(&uStack_170,0x7d);
      uVar29 = uStack_168;
      uVar13 = uStack_16c;
      uVar12 = uStack_170;
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168 = 0;
      *puStack_19c = uVar12;
      puStack_19c[1] = uVar13;
      puStack_19c[2] = uVar29;
      if (puStack_174 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puStack_174,iStack_f8 - (int)puStack_174);
      }
      piVar6 = piStack_108;
      if ((piStack_108 != (int *)0x0) &&
         (iVar37 = piStack_108[1], piStack_108[1] = iVar37 + -1, iVar37 == 0)) {
        if (*(code **)(*piStack_108 + 8) == (code *)&UNK_0c3b83c1) {
          if ((int *)piStack_108[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_108[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_108 + 8))(piStack_108);
        }
        FUN_0c9c1c5c(piVar6);
      }
      FUN_0c9b60ec(auStack_128);
      puVar35 = puStack_164;
      puVar32 = puStack_160;
      if (puStack_164 != (uint *)0x0) {
        while (puVar35 != puStack_160) {
          while (puVar8 = puStack_160 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
            puVar32 = puStack_164;
            puStack_160 = puVar8;
            if (puVar35 == puVar8) goto LAB_0c50199c;
          }
          FUN_0c9c1eac(puStack_160[-1],*puVar8 & 0xfffffffe);
          puStack_160 = puVar8;
          puVar32 = puStack_164;
        }
LAB_0c50199c:
        puStack_160 = puVar35;
        FUN_0c9c1eac(puVar32,iStack_15c - (int)puVar32);
      }
      if (-1 < (int)(uStack_170 << 0x1f)) {
        return puStack_19c;
      }
      FUN_0c9c1eac(uStack_168,uStack_170 & 0xfffffffe);
      return puStack_19c;
    }
    puVar8 = (uint *)FUN_0c9c1e5c(iVar37);
    iVar37 = (int)puVar8 + iVar37;
    puVar15 = puVar8;
    if (puVar35 != puVar32) {
      puVar21 = puVar35;
      if (puVar8 == (uint *)0x0) goto LAB_0c5011dc;
      do {
        *puVar15 = *puVar21;
        uVar12 = puVar21[2];
        puVar15[1] = puVar21[1];
        puVar15[2] = uVar12;
        if (uVar12 != 0) {
          piVar6 = (int *)(uVar12 + 4);
          do {
            ExclusiveAccess(piVar6);
            bVar44 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar44);
          *piVar6 = *piVar6 + 1;
        }
LAB_0c5011dc:
        puVar21 = puVar21 + 3;
        puVar15 = puVar15 + 3;
      } while (puVar32 != puVar21);
      puVar15 = puVar8 + ((((uint)((int)puVar32 + (-0xc - (int)puVar35)) >> 2) * 0x2aaaaaab &
                          0x3fffffff) + 1) * 3;
    }
  }
  piVar6 = (int *)FUN_0c9c1e5c(0x34);
  if (piVar6 == (int *)0x0) {
    puVar32 = (uint *)0xc;
    piVar36 = *(int **)(param_1 + 4);
    param_1[0] = 0xc;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    if (piVar36 != (int *)0x0) goto LAB_0c500f58;
    iVar5 = *(int *)(param_1 + 0x14);
LAB_0c500f7c:
    piVar6 = *(int **)(iVar5 + 0x40);
    *(uint **)(iVar5 + 0x3c) = puVar32;
    *(undefined4 *)(iVar5 + 0x40) = 0;
    if (piVar6 != (int *)0x0) {
      iVar5 = piVar6[1];
      puVar32 = (uint *)(iVar5 + -1);
      piVar6[1] = (int)puVar32;
      goto joined_r0x0c500f98;
    }
  }
  else {
    *piVar6 = 0x2cdb9b04;
    iVar20 = *(int *)(param_1 + 0x14);
    piVar6[1] = 0;
    piVar6[2] = 0;
    iVar5 = *(int *)(param_1 + 0x28);
    if (iVar20 != 0) {
      iVar20 = iVar20 + 8;
    }
    piVar6[4] = iVar20;
    piVar6[7] = (int)(piVar6 + 7);
    piVar6[8] = (int)(piVar6 + 7);
    iVar20 = *(int *)(param_1 + 8);
    piVar6[3] = 0x2cdb9a68;
    piVar6[5] = 0x2cdb9a88;
    piVar6[10] = iVar20;
    piVar36 = *(int **)(param_1 + 4);
    piVar6[0xb] = *(int *)(param_1 + 0xc);
    iVar20 = *(int *)(param_1 + 0x10);
    piVar6[6] = iVar5;
    puVar32 = (uint *)(piVar6 + 3);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    *(uint **)param_1 = puVar32;
    piVar6[0xc] = iVar20;
    *(int **)(param_1 + 4) = piVar6;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    piVar6[9] = 0;
    if (piVar36 == (int *)0x0) {
      iVar5 = *(int *)(param_1 + 0x14);
    }
    else {
LAB_0c500f58:
      iVar5 = piVar36[1];
      piVar36[1] = iVar5 + -1;
      if (iVar5 == 0) {
        (**(code **)(*piVar36 + 8))(piVar36);
        FUN_0c9c1c5c(piVar36);
      }
      puVar32 = *(uint **)param_1;
      piVar6 = *(int **)(param_1 + 4);
      iVar5 = *(int *)(param_1 + 0x14);
      if (piVar6 == (int *)0x0) goto LAB_0c500f7c;
    }
    piVar36 = piVar6 + 1;
    do {
      ExclusiveAccess(piVar36);
      bVar44 = (bool)hasExclusiveAccess(piVar36);
    } while (!bVar44);
    *piVar36 = *piVar36 + 1;
    do {
      ExclusiveAccess(piVar36);
      bVar44 = (bool)hasExclusiveAccess(piVar36);
    } while (!bVar44);
    *piVar36 = *piVar36 + 1;
    *(uint **)(iVar5 + 0x3c) = puVar32;
    piVar9 = *(int **)(iVar5 + 0x40);
    *(int **)(iVar5 + 0x40) = piVar6;
    if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)(*piVar9 + 8))();
      FUN_0c9c1c5c(piVar9);
    }
    iVar5 = *piVar36;
    *piVar36 = iVar5 + -1;
    puVar32 = (uint *)0x0;
joined_r0x0c500f98:
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 8))(piVar6);
      puVar32 = (uint *)FUN_0c9c1c5c(piVar6);
    }
  }
  if (puVar15 == puVar8) {
    if (puVar8 != (uint *)0x0) goto LAB_0c501178;
  }
  else {
    puVar35 = puVar8;
    do {
      puVar21 = puVar35 + 3;
      uVar12 = *puVar35;
      if (param_1[0x18] == 0) {
        pbVar27 = *(byte **)(param_1 + 0x20);
        if (uVar12 - 1 < 0xb6) {
          uVar12 = 0x118;
        }
        pbVar7 = param_1 + 0x20;
        if (pbVar27 != (byte *)0x0) {
          do {
            if (*(uint *)(pbVar27 + 0x10) < uVar12) {
              pbVar28 = *(byte **)(pbVar27 + 4);
            }
            else {
              pbVar28 = *(byte **)pbVar27;
              pbVar7 = pbVar27;
            }
            pbVar27 = pbVar28;
          } while (pbVar28 != (byte *)0x0);
          if (((pbVar7 != param_1 + 0x20) && (*(uint *)(pbVar7 + 0x10) <= uVar12)) &&
             (pbVar7[0x14] != 0)) goto LAB_0c501258;
        }
        FUN_0c4dad28(*(undefined4 *)(param_1 + 0x2c));
      }
      else {
LAB_0c501258:
        FUN_0c4da590(*(undefined4 *)(param_1 + 0x2c));
      }
      iVar5 = *(int *)param_1;
      FUN_0c4d9f60(iVar5 + 0x10,*(undefined4 *)(iVar5 + 0xc),iVar5 + 8,*puVar35);
      uVar12 = *puVar35;
      iVar20 = *(int *)param_1;
      iVar5 = *(int *)(param_1 + 0x30);
      uVar39 = *(undefined4 *)(param_1 + 0x28);
      piVar6 = (int *)puVar35[1];
      iVar40 = *(int *)(param_1 + 0x14);
      if (iVar20 != 0) {
        iVar20 = iVar20 + 8;
      }
      if (iVar5 == 0) {
LAB_0c501082:
        if (piVar6 != (int *)0x0) goto LAB_0c501088;
LAB_0c501218:
        uVar45 = 0x300000000;
        uVar46 = FUN_0c4c0edc(0,3);
      }
      else {
        piStack_2c = (int *)FUN_0c9c1e5c(0x18);
        if (piStack_2c != (int *)0x0) {
          *piStack_2c = 0x2cdb9ae8;
          piStack_2c[4] = iVar20;
          piStack_2c[5] = uVar12;
          piStack_2c[1] = 0;
          piStack_2c[2] = 0;
          piStack_2c[3] = 0x2cdb492c;
        }
        piStack_30 = piStack_2c + 3;
        FUN_0c4d9480(iVar5,&piStack_30,*(undefined4 *)(iVar40 + 4));
        piVar36 = piStack_2c;
        if ((piStack_2c == (int *)0x0) ||
           (iVar20 = piStack_2c[1], piStack_2c[1] = iVar20 + -1, iVar20 != 0)) goto LAB_0c501082;
        (**(code **)(*piStack_2c + 8))(piStack_2c);
        FUN_0c9c1c5c(piVar36);
        if (piVar6 == (int *)0x0) goto LAB_0c501218;
LAB_0c501088:
        uVar45 = (**(code **)(*piVar6 + 8))
                           (piVar6,uVar39,*(undefined4 *)(iVar40 + 0xa0),
                            *(undefined4 *)(iVar40 + 0xa4));
        uVar46 = FUN_0c4c0edc((int)uVar45,(int)((ulonglong)uVar45 >> 0x20));
      }
      uVar14 = (undefined4)((ulonglong)uVar46 >> 0x20);
      uVar2 = (undefined4)((ulonglong)uVar45 >> 0x20);
      uVar24 = (undefined4)uVar45;
      if ((int)uVar46 != 0) {
        FUN_0c4c1d40(uVar39);
        FUN_0ca4ef40(3,0,0x2cc26818,0x2cc2680c);
        uVar14 = extraout_r1_01;
      }
      iVar20 = FUN_0c4ffe38(uVar39,uVar14,uVar24,uVar2);
      if (iVar20 == 0) {
        FUN_0ca4ef40(3,0,0x2cc267dc,0x2cc2680c);
        FUN_0c4c1044(uVar39,extraout_r1_02,uVar24,uVar2);
        if (iVar5 != 0) {
          FUN_0c4d9b74(iVar5,*(undefined4 *)(iVar40 + 4));
        }
      }
      else {
        if (uVar12 == 0x111) {
          uVar45 = FUN_0c4c0fd4(uVar24,uVar2);
          if ((int)uVar45 != 0) goto LAB_0c5010f2;
          piStack_30 = (int *)FUN_0c4c266c(uVar39,(int)((ulonglong)uVar45 >> 0x20),uVar24,uVar2);
          uVar13 = 0x2000;
        }
        else {
          if (uVar12 < 0x112) {
            if ((0xb7 < uVar12) &&
               ((0x12 < uVar12 - 199 || (-1 < (int)((0x40005U >> (uVar12 - 199 & 0xff)) << 0x1f)))))
            {
LAB_0c5012bc:
              uVar45 = FUN_0c4c0fec(uVar24,uVar2);
              if ((int)uVar45 != 0) {
                FUN_0c500710(uVar39,(int)((ulonglong)uVar45 >> 0x20),uVar24,uVar2);
                uVar13 = 0x1000;
                goto LAB_0c5010f8;
              }
            }
          }
          else if ((uVar12 != 0x112) && (uVar12 != 0x118)) goto LAB_0c5012bc;
LAB_0c5010f2:
          uVar13 = 0x1000;
        }
LAB_0c5010f8:
        FUN_0c4cf598(iVar40,uVar13 | uVar12 & 0xfff,piStack_30,piStack_2c);
        uVar14 = extraout_r1;
        if (iVar5 != 0) {
          FUN_0c4d9b74(iVar5,*(undefined4 *)(iVar40 + 4));
          uVar14 = extraout_r1_00;
        }
        FUN_0c4c1044(uVar39,uVar14,uVar24,uVar2);
      }
      puVar32 = (uint *)FUN_0c4daac8(*(undefined4 *)(param_1 + 0x2c));
      puVar35 = puVar21;
    } while (puVar15 != puVar21);
    if (puVar8 != (uint *)0x0) {
      do {
        while( true ) {
          piVar6 = (int *)puVar15[-1];
          puVar15 = puVar15 + -3;
          if ((piVar6 != (int *)0x0) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0))
          break;
          if (puVar15 == puVar8) goto LAB_0c501178;
        }
        (**(code **)(*piVar6 + 8))(piVar6);
        FUN_0c9c1c5c(piVar6);
      } while (puVar15 != puVar8);
LAB_0c501178:
      puVar32 = (uint *)FUN_0c9c1e9c(puVar8,iVar37 - (int)puVar8);
      return puVar32;
    }
  }
  return puVar32;
}


