// FUN_0c500eb4 @ 0xc500eb4  (thumb)

uint * FUN_0c500eb4(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 auVar3 [4];
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined1 auVar9 [4];
  undefined4 *puVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar12;
  uint *puVar13;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  byte *extraout_r1_03;
  undefined1 *puVar14;
  uint uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 *puVar21;
  undefined4 uVar22;
  int *piVar23;
  int *piVar24;
  uint *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  uint *puVar28;
  byte *pbVar29;
  char *pcVar30;
  uint *puVar31;
  int *piVar32;
  uint uVar33;
  int iVar34;
  undefined4 *puVar35;
  int *unaff_r10;
  uint uVar36;
  uint uVar37;
  int *piVar38;
  undefined4 *puVar39;
  int *piVar40;
  bool bVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  uint *puStack_19c;
  int iStack_18c;
  uint *puStack_188;
  byte **ppbStack_184;
  uint uStack_180;
  uint *puStack_17c;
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
  uint *puStack_e8;
  byte *pbStack_e4;
  undefined4 uStack_e0;
  byte *pbStack_dc;
  byte *pbStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint *puStack_cc;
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
  
  if (param_1[2] == param_1[3]) {
    return param_1;
  }
  uVar4 = FUN_0c4c476c(param_1[10]);
  puVar31 = (uint *)param_1[2];
  puVar28 = (uint *)param_1[3];
  iVar34 = (int)puVar28 - (int)puVar31;
  param_1[0xb] = uVar4;
  param_1[0xc] = uVar4 + 0x28;
  if (iVar34 == 0) {
    puVar7 = (uint *)0x0;
    iVar34 = 0;
    puVar13 = (uint *)0x0;
  }
  else {
    if (iVar34 < 0) {
      FUN_0ca47fd4();
      uStack_8c = *(undefined4 *)extraout_r1_03;
      puVar28 = (uint *)*param_4;
      param_4[0x1f] = uStack_8c;
      puStack_88 = puVar31;
      iVar34 = FUN_0c9c2d04(extraout_r1_03,0,1,0x2cd72bec);
      if (iVar34 != 0) {
        if ((int)((uint)*extraout_r1_03 << 0x1f) < 0) {
          pbVar29 = *(byte **)(extraout_r1_03 + 8);
        }
        else {
          pbVar29 = extraout_r1_03 + 1;
        }
        FUN_0ca4ef40(3,0,0x2cc2684c,0x2cc1e044,0x45,pbVar29);
        *(undefined1 *)puVar28 = 4;
        uVar2 = uRam2cc2687c;
        *(undefined1 *)((int)puVar28 + 3) = 0;
        *(undefined2 *)((int)puVar28 + 1) = uVar2;
        return puVar28;
      }
      uStack_170 = 0x7b02;
      if ((int)((uint)*extraout_r1_03 << 0x1f) < 0) {
        if (*(int *)(extraout_r1_03 + 4) == 0) goto LAB_0c5018dc;
        piVar5 = (int *)(*(int *)(extraout_r1_03 + 4) + -1);
        if ((int *)0xffffffef < piVar5) goto LAB_0c5018dc;
        pbVar29 = (byte *)(*(int *)(extraout_r1_03 + 8) + 1);
      }
      else {
        uVar4 = (uint)(*extraout_r1_03 >> 1);
        if (uVar4 == 0) goto LAB_0c5018dc;
        pbVar29 = extraout_r1_03 + 2;
        piVar5 = (int *)(uVar4 - 1);
      }
      if (piVar5 < (int *)0xb) {
        auStack_c8[0] = (char)((int)piVar5 << 1);
        piVar32 = (int *)(auStack_c8 + 1);
        if (piVar5 != (int *)0x0) goto LAB_0c501ece;
      }
      else {
        piVar32 = (int *)FUN_0c9c1e5c((uint)(piVar5 + 4) & 0xfffffff0);
        auStack_c8 = (undefined1  [4])((uint)(piVar5 + 4) & 0xfffffff0 | 1);
        piStack_c4 = piVar5;
        piStack_c0 = piVar32;
LAB_0c501ece:
        piVar32 = (int *)func_0x0c595c58(piVar32,pbVar29,piVar5);
      }
      *(char *)((int)piVar32 + (int)piVar5) = '\0';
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
      iVar34 = FUN_0c3bfd24(auStack_128,0x2cc1e080,0x2cc1e0bd);
      if (iVar34 != 0x2cc1e0bd) goto LAB_0c5018dc;
      puStack_100 = (undefined4 *)0x0;
      puStack_fc = (undefined4 *)0x0;
      iStack_f8 = 0;
      pbStack_f4 = (byte *)0x0;
      pbStack_f0 = (byte *)0x0;
      uStack_ec = 0;
      puStack_e8 = (uint *)0x0;
      pbStack_e4 = (byte *)0x0;
      uStack_e0 = 0;
      pbStack_dc = (byte *)0x0;
      pbStack_d8 = (byte *)0x0;
      uStack_d4 = 0;
      uStack_d0 = 0;
      puStack_cc = (uint *)0x0;
      puStack_188 = puStack_160;
      puStack_174 = (undefined4 *)0x0;
      puStack_19c = puVar28;
      if (puStack_164 != puStack_160) {
        unaff_r10 = (int *)0x0;
        param_1 = (uint *)((int)puStack_164 + 1);
        puStack_178 = (undefined4 *)0x0;
        do {
          if ((int)((uint)*(byte *)((int)param_1 + -1) << 0x1f) < 0) {
            uVar4 = *(uint *)((int)param_1 + 3);
            puVar28 = *(uint **)((int)param_1 + 7);
          }
          else {
            uVar4 = (uint)(*(byte *)((int)param_1 + -1) >> 1);
            puVar28 = param_1;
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
          iVar34 = FUN_0c3bbd70(auStack_128,puVar28,(byte *)(uVar4 + (int)puVar28),auStack_c8,
                                unaff_r10);
          piVar5 = piStack_b0;
          auVar3 = auStack_c8;
          if ((int)((uint)*(byte *)((int)param_1 + -1) << 0x1f) < 0) {
            uVar4 = *(uint *)((int)param_1 + 3);
            puVar28 = *(uint **)((int)param_1 + 7);
          }
          else {
            uVar4 = (uint)(*(byte *)((int)param_1 + -1) >> 1);
            puVar28 = param_1;
          }
          uVar19 = (int)puStack_178 - (int)puStack_174;
          uVar33 = (int)piStack_c4 - (int)auStack_c8;
          uVar36 = ((int)uVar33 >> 2) * -0x55555555;
          cVar1 = (char)unaff_r10;
          puStack_17c = param_1;
          if (uVar19 < uVar33) {
            uVar37 = uVar36 + ((int)uVar19 >> 2) * 0x55555555;
            if (uVar37 <= (uint)((iStack_f8 - (int)puStack_178 >> 2) * -0x55555555)) {
              puVar26 = puStack_178;
              if (puStack_178 == (undefined4 *)0x0) {
                if (puStack_178 + uVar37 * 3 != (undefined4 *)0xc) {
                  puVar26 = (undefined4 *)0xc;
                  goto LAB_0c501594;
                }
              }
              else {
LAB_0c501594:
                do {
                  *(char *)(puVar26 + 2) = cVar1;
                  *puVar26 = unaff_r10;
                  puVar26[1] = unaff_r10;
                  puVar26 = puVar26 + 3;
                } while (puStack_178 + uVar37 * 3 != puVar26);
              }
              puStack_fc = puStack_178 +
                           (((uVar37 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
              uVar37 = ((int)puStack_fc - (int)puStack_174 >> 2) * -0x55555555;
              uVar19 = (int)puStack_fc - (int)puStack_174;
              puStack_178 = puStack_fc;
              goto LAB_0c5015d0;
            }
            if (-1 < (int)uVar33) {
              uVar15 = iStack_f8 - (int)puStack_174;
              iVar11 = (int)uVar15 >> 2;
              if (uVar15 < 0x7fffffed) {
                if ((uint)(iVar11 * 0x55555556) <= uVar36 && uVar36 + iVar11 * -0x55555556 != 0)
                goto LAB_0c501b6e;
                if (iVar11 * 0x55555556 != 0) {
                  uVar33 = iVar11 << 3;
                  goto LAB_0c501b6e;
                }
                iVar11 = 0;
                iStack_18c = 0;
              }
              else {
                uVar33 = 0xfffffffc;
LAB_0c501b6e:
                iVar11 = FUN_0c9c1e5c(uVar33);
                iStack_18c = iVar11 + uVar33;
              }
              puVar35 = (undefined4 *)(iVar11 + uVar19);
              puVar26 = puVar35;
              do {
                if (puVar26 != (undefined4 *)0x0) {
                  *puVar26 = unaff_r10;
                  puVar26[1] = unaff_r10;
                  *(char *)(puVar26 + 2) = cVar1;
                }
                puVar26 = puVar26 + 3;
              } while (puVar35 + uVar37 * 3 != puVar26);
              puVar39 = puVar35 + (((uVar37 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
              puVar26 = puStack_178;
              puVar10 = puVar35;
              if (puStack_178 != puStack_174) {
                do {
                  puVar21 = puVar26 + -3;
                  uVar16 = puVar26[-2];
                  uVar22 = puVar26[-1];
                  puVar10[-3] = *puVar21;
                  puVar10[-2] = uVar16;
                  puVar10[-1] = uVar22;
                  puVar26 = puVar21;
                  puVar10 = puVar10 + -3;
                } while (puStack_174 != puVar21);
                puVar35 = puVar35 + ((((uint)((int)puStack_178 + (-0xc - (int)puStack_174)) >> 2) *
                                      0x2aaaaaab & 0x3fffffff) + 1) * -3;
              }
              puStack_100 = puVar35;
              puStack_fc = puVar39;
              iStack_f8 = iStack_18c;
              if (puStack_174 != (undefined4 *)0x0) {
                FUN_0c9c1eac(puStack_174,uVar15);
              }
              uVar37 = ((int)puVar39 - (int)puVar35 >> 2) * -0x55555555;
              uVar19 = (int)puVar39 - (int)puVar35;
              puStack_178 = puVar39;
              puStack_174 = puVar35;
              goto LAB_0c5015d0;
            }
LAB_0c5018dc:
            FUN_0ca47fd4();
LAB_0c5018e0:
            if ((int)((uint)*(byte *)((int)param_1 + -1) << 0x1f) < 0) {
              puStack_17c = *(uint **)((int)param_1 + 7);
            }
            FUN_0ca4ef40(3,0,0x2cc268b4,0x2cc1e044,0x60,puStack_17c);
            if (puStack_188 == (uint *)((int)param_1 + 0xb)) break;
          }
          else {
            uVar37 = ((int)uVar19 >> 2) * -0x55555555;
            if (uVar33 < uVar19) {
              puStack_178 = (undefined4 *)((int)puStack_174 + uVar33);
              puStack_fc = puStack_178;
              uVar37 = uVar36;
              uVar19 = uVar33;
            }
LAB_0c5015d0:
            if (uVar37 != 0) {
              if (uVar36 != 0) {
                uVar33 = uVar36;
                if (uVar37 <= uVar36) {
                  uVar33 = uVar37;
                }
                uVar36 = 0;
                auVar9 = auVar3;
                puVar26 = puStack_174;
                do {
                  uVar36 = uVar36 + 1;
                  *puVar26 = (byte *)((*(int *)auVar9 - (int)piVar5) + (int)puVar28);
                  puVar26[1] = (byte *)((*(int *)((int)auVar9 + 4) - (int)piVar5) + (int)puVar28);
                  *(char *)(puVar26 + 2) = (char)*(int *)((int)auVar9 + 8);
                  auVar9 = (undefined1  [4])((int)auVar9 + 0xc);
                  puVar26 = puVar26 + 3;
                } while (uVar36 < uVar33);
                if (uVar37 <= uVar36) goto LAB_0c501648;
              }
              puVar26 = puStack_174 + uVar36 * 3;
              do {
                uVar36 = uVar36 + 1;
                *puVar26 = (byte *)(((int)piStack_bc - (int)piVar5) + (int)puVar28);
                puVar26[1] = (byte *)(((int)piStack_b8 - (int)piVar5) + (int)puVar28);
                *(undefined1 *)(puVar26 + 2) = piStack_b4._0_1_;
                puVar26 = puVar26 + 3;
              } while (uVar36 < uVar37);
            }
LAB_0c501648:
            uStack_ec = CONCAT31(uStack_ec._1_3_,cVar1);
            pbStack_f4 = (byte *)((int)puVar28 + uVar4);
            pbStack_f0 = (byte *)((int)puVar28 + uVar4);
            puStack_e8 = puVar28;
            pbStack_e4 = (byte *)(((int)piStack_ac - (int)piVar5) + (int)puVar28);
            puStack_cc = puVar28;
            pbStack_dc = (byte *)(((int)piStack_a4 - (int)piVar5) + (int)puVar28);
            pbStack_d8 = (byte *)(((int)piStack_a0 - (int)piVar5) + (int)puVar28);
            uStack_e0 = CONCAT31(uStack_e0._1_3_,piStack_a8._0_1_);
            uStack_d4 = CONCAT31(uStack_d4._1_3_,piStack_9c._0_1_);
            uStack_d0 = CONCAT31(uStack_d0._1_3_,piStack_98._0_1_);
            if (auVar3 != (undefined1  [4])0x0) {
              FUN_0c9c1eac(auVar3,(int)piStack_c0 - (int)auVar3);
            }
            if (iVar34 == 0) goto LAB_0c5018e0;
            if (uVar19 < 0xd) {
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
              piVar5 = (int *)((uint)auStack_158 >> 1 & 0x7f);
              piVar32 = (int *)(auStack_158 + 1);
            }
            else {
              ppbStack_184 = (byte **)(puStack_174 + 3);
              if (*(char *)(puStack_174 + 5) == '\0') goto LAB_0c5019f6;
              piVar5 = (int *)puStack_174[3];
              piVar8 = (int *)puStack_174[4];
              piVar32 = (int *)((int)piVar8 - (int)piVar5);
              if ((int *)0xffffffef < piVar32) goto LAB_0c5018dc;
              if (piVar32 < (int *)0xb) {
                auStack_158[0] = (char)piVar32 * '\x02';
                piVar38 = (int *)(auStack_158 + 1);
              }
              else {
                piVar38 = (int *)FUN_0c9c1e5c((uint)(piVar32 + 4) & 0xfffffff0);
                auStack_158 = (undefined1  [4])((uint)(piVar32 + 4) & 0xfffffff0 | 1);
                piStack_154 = piVar32;
                piStack_150 = piVar38;
              }
              piVar27 = piVar38;
              if (piVar8 != piVar5) {
                if (((char *)((int)piVar32 + -1) < (char *)0x6) ||
                   ((uint)((int)piVar38 - (int)((int)piVar5 + 1)) < 3)) {
                  pcVar30 = (char *)((int)piVar5 + -1);
                  piVar27 = (int *)((int)piVar38 + (int)piVar32);
                  do {
                    pcVar30 = pcVar30 + 1;
                    piVar5 = (int *)((int)piVar38 + 1);
                    *(char *)piVar38 = *pcVar30;
                    piVar38 = piVar5;
                  } while (piVar27 != piVar5);
                }
                else {
                  piVar27 = (int *)((uint)piVar32 & 0xfffffffc);
                  piVar40 = (int *)((int)piVar27 + (int)piVar38);
                  piVar17 = piVar5;
                  piVar23 = piVar38;
                  do {
                    piVar24 = piVar23 + 1;
                    *piVar23 = *piVar17;
                    piVar17 = piVar17 + 1;
                    piVar23 = piVar24;
                  } while (piVar40 != piVar24);
                  pcVar30 = (char *)((int)piVar5 + (int)piVar27);
                  if (piVar27 == piVar32) {
                    piVar27 = (int *)((int)piVar27 + (int)piVar38);
                  }
                  else {
                    *(char *)piVar40 = *(char *)((int)piVar5 + ((uint)piVar32 & 0xfffffffc));
                    if (piVar8 == (int *)(pcVar30 + 1)) {
                      piVar27 = (int *)((int)piVar38 + (int)piVar32);
                    }
                    else {
                      *(char *)((int)piVar40 + 1) = pcVar30[1];
                      piVar5 = (int *)(pcVar30 + 2);
                      if (piVar8 != piVar5) {
                        pcVar30 = (char *)(uint)(byte)pcVar30[2];
                      }
                      piVar27 = (int *)((int)piVar38 + (int)piVar32);
                      if (piVar8 != piVar5) {
                        *(char *)((int)piVar40 + 2) = (char)pcVar30;
                      }
                    }
                  }
                }
              }
              *(char *)piVar27 = cVar1;
              piStack_14c = unaff_r10;
              piStack_148 = unaff_r10;
              uStack_180 = (uint)auStack_158 & 1;
              piStack_144 = unaff_r10;
              piVar5 = piStack_154;
              piVar32 = piStack_150;
              if (((uint)auStack_158 & 1) == 0) goto LAB_0c501a0a;
            }
            piStack_14c = unaff_r10;
            piStack_148 = unaff_r10;
            piStack_144 = unaff_r10;
            piVar8 = piVar32;
            while (piVar8 != (int *)((int)piVar32 + (int)piVar5)) {
              while (piVar38 = (int *)((int)piVar8 + 1), (char)*piVar8 == '\"') {
                FUN_0c9c303c(&piStack_14c,0x2cbf45f0);
                piVar8 = piVar38;
                if ((int *)((int)piVar32 + (int)piVar5) == piVar38) goto LAB_0c50177a;
              }
              FUN_0c9c2adc(&piStack_14c);
              piVar8 = piVar38;
            }
LAB_0c50177a:
            puVar28 = (uint *)FUN_0c9c2790(&piStack_14c,0,0x2cc04d94);
            uStack_140 = *puVar28;
            uStack_13c = puVar28[1];
            uStack_138 = puVar28[2];
            *puVar28 = (uint)unaff_r10;
            puVar28[1] = (uint)unaff_r10;
            puVar28[2] = (uint)unaff_r10;
            puVar28 = (uint *)FUN_0c9c303c(&uStack_140,0x2cc04d94);
            auStack_134 = (undefined1  [4])*puVar28;
            uStack_130 = puVar28[1];
            puStack_12c = (undefined4 *)puVar28[2];
            *puVar28 = (uint)unaff_r10;
            puVar28[1] = (uint)unaff_r10;
            puVar28[2] = (uint)unaff_r10;
            puVar26 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cd054b0);
            auStack_c8 = (undefined1  [4])*puVar26;
            piStack_c4 = (int *)puVar26[1];
            piStack_c0 = (int *)puVar26[2];
            *puVar26 = unaff_r10;
            puVar26[1] = unaff_r10;
            puVar26[2] = unaff_r10;
            piVar5 = piStack_c0;
            piVar32 = piStack_c4;
            if (-1 < (int)auStack_c8 << 0x1f) {
              piVar5 = (int *)(auStack_c8 + 1);
              piVar32 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
            }
            FUN_0c9c25bc(&uStack_170,piVar5,piVar32);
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
            if (uVar19 < 0x19) {
LAB_0c50186a:
              if ((int)((uint)*(byte *)((int)param_1 + -1) << 0x1f) < 0) {
                puStack_17c = *(uint **)((int)param_1 + 7);
              }
              FUN_0ca4ef40(3,0,0x2cc26880,0x2cc1e044,0x5c,puStack_17c);
              uVar19 = (uint)*(byte *)(ppbStack_184 + 2);
              uVar4 = uStack_16c;
              if (-1 < (int)((uStack_170 & 0xff) << 0x1f)) {
                uVar4 = (uStack_170 & 0xff) >> 1;
              }
              if (uVar19 != 0) {
                uVar19 = (int)ppbStack_184[1] - (int)*ppbStack_184;
              }
              FUN_0c9c2c0c(&uStack_170,(uVar4 - 3) - uVar19,0xffffffff);
            }
            else {
              if (*(char *)(puStack_174 + 8) == '\0') {
LAB_0c501832:
                if (0x30 < uVar19) {
                  if (*(char *)(puStack_174 + 0xe) != '\0') {
                    puVar35 = (undefined4 *)puStack_174[0xc];
                    puVar26 = (undefined4 *)puStack_174[0xd];
                    uVar4 = (int)puVar26 - (int)puVar35;
                    if (0 < (int)uVar4) {
                      if (uVar4 < 0xb) {
                        auStack_134[0] = (char)uVar4 * '\x02';
                        puVar10 = (undefined4 *)(auStack_134 + 1);
                      }
                      else {
                        uVar19 = uVar4 + 0x10 & 0xfffffff0;
                        puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar19);
                        auStack_134 = (undefined1  [4])(uVar19 | 1);
                        uStack_130 = uVar4;
                        puStack_12c = puVar10;
                      }
                      puVar39 = puVar10;
                      if (puVar35 != puVar26) {
                        if ((uVar4 - 1 < 6) || ((int)puVar10 - ((int)puVar35 + 1U) < 3)) {
                          puVar14 = (undefined1 *)((int)puVar35 - 1);
                          puVar39 = (undefined4 *)(uVar4 + (int)puVar10);
                          do {
                            puVar14 = puVar14 + 1;
                            puVar26 = (undefined4 *)((int)puVar10 + 1);
                            *(undefined1 *)puVar10 = *puVar14;
                            puVar10 = puVar26;
                          } while (puVar39 != puVar26);
                        }
                        else {
                          uVar19 = uVar4 & 0xfffffffc;
                          puVar39 = puVar35;
                          puVar21 = puVar10;
                          do {
                            puVar18 = puVar21;
                            puVar21 = puVar18 + 1;
                            *puVar18 = *puVar39;
                            puVar39 = puVar39 + 1;
                          } while (puVar21 != (undefined4 *)((int)puVar10 + uVar19));
                          if ((uVar4 == uVar19) ||
                             (*(undefined1 *)puVar21 =
                                   *(undefined1 *)((int)puVar35 + (uVar4 & 0xfffffffc)),
                             puVar26 == (undefined4 *)((int)puVar35 + uVar19 + 1)))
                          goto LAB_0c501fb2;
                          puVar39 = (undefined4 *)(uVar4 + (int)puVar10);
                          *(undefined1 *)((int)puVar18 + 5) =
                               *(undefined1 *)((int)puVar35 + uVar19 + 1);
                          bVar41 = puVar26 != (undefined4 *)((int)puVar35 + uVar19 + 2);
                          if (bVar41) {
                            puVar26 = (undefined4 *)(uint)*(byte *)((int)puVar35 + uVar19 + 2);
                          }
                          if (bVar41) {
                            *(char *)((int)puVar18 + 6) = (char)puVar26;
                          }
                        }
                      }
                      goto LAB_0c501bde;
                    }
                  }
                  if ((0x3c < uVar19) && (*(char *)(puStack_174 + 0x11) != '\0')) {
                    piVar32 = (int *)puStack_174[0xf];
                    piVar5 = (int *)puStack_174[0x10];
                    piVar8 = (int *)((int)piVar5 - (int)piVar32);
                    if (0 < (int)piVar8) {
                      if (piVar8 < (int *)0xb) {
                        auStack_158[0] = (char)piVar8 * '\x02';
                        piVar38 = (int *)(auStack_158 + 1);
                      }
                      else {
                        piVar38 = (int *)FUN_0c9c1e5c((uint)(piVar8 + 4) & 0xfffffff0);
                        auStack_158 = (undefined1  [4])((uint)(piVar8 + 4) & 0xfffffff0 | 1);
                        piStack_154 = piVar8;
                        piStack_150 = piVar38;
                      }
                      piVar27 = piVar38;
                      if (piVar32 != piVar5) {
                        if (((char *)((int)piVar8 + -1) < (char *)0x6) ||
                           ((uint)((int)piVar38 - (int)((int)piVar32 + 1)) < 3)) {
                          pcVar30 = (char *)((int)piVar32 + -1);
                          piVar27 = (int *)((int)piVar8 + (int)piVar38);
                          do {
                            pcVar30 = pcVar30 + 1;
                            piVar5 = (int *)((int)piVar38 + 1);
                            *(char *)piVar38 = *pcVar30;
                            piVar38 = piVar5;
                          } while (piVar5 != piVar27);
                        }
                        else {
                          piVar27 = (int *)((uint)piVar8 & 0xfffffffc);
                          piVar40 = (int *)((int)piVar27 + (int)piVar38);
                          piVar17 = piVar32;
                          piVar23 = piVar38;
                          do {
                            piVar24 = piVar23 + 1;
                            *piVar23 = *piVar17;
                            piVar17 = piVar17 + 1;
                            piVar23 = piVar24;
                          } while (piVar40 != piVar24);
                          pcVar30 = (char *)((int)piVar32 + (int)piVar27);
                          if (piVar27 == piVar8) {
                            piVar27 = (int *)((int)piVar38 + (int)piVar27);
                          }
                          else {
                            *(char *)piVar40 = *(char *)((int)piVar32 + ((uint)piVar8 & 0xfffffffc))
                            ;
                            if (piVar5 == (int *)(pcVar30 + 1)) {
                              piVar27 = (int *)((int)piVar8 + (int)piVar38);
                            }
                            else {
                              piVar27 = (int *)((int)piVar8 + (int)piVar38);
                              *(char *)((int)piVar40 + 1) = pcVar30[1];
                              if (piVar5 != (int *)(pcVar30 + 2)) {
                                *(char *)((int)piVar40 + 2) = pcVar30[2];
                              }
                            }
                          }
                        }
                      }
                      *(char *)piVar27 = '\0';
                      piStack_14c = (int *)0x0;
                      piStack_148 = (int *)0x0;
                      piStack_144 = (int *)0x0;
                      uVar4 = (uint)auStack_158 & 1;
                      piVar5 = piStack_154;
                      piVar32 = piStack_150;
                      if (((uint)auStack_158 & 1) == 0) {
                        piVar5 = (int *)((uint)auStack_158 >> 1 & 0x7f);
                        piVar32 = (int *)(auStack_158 + 1);
                      }
                      piVar8 = piVar32;
                      while (piVar8 != (int *)((int)piVar32 + (int)piVar5)) {
                        while (piVar38 = (int *)((int)piVar8 + 1), (char)*piVar8 == '\"') {
                          FUN_0c9c303c(&piStack_14c,0x2cbf45f0);
                          piVar8 = piVar38;
                          if ((int *)((int)piVar32 + (int)piVar5) == piVar38) goto LAB_0c501d1a;
                        }
                        FUN_0c9c2adc(&piStack_14c);
                        piVar8 = piVar38;
                      }
LAB_0c501d1a:
                      puVar28 = (uint *)FUN_0c9c2790(&piStack_14c,0,0x2cc04d94);
                      uStack_140 = *puVar28;
                      uStack_13c = puVar28[1];
                      uStack_138 = puVar28[2];
                      *puVar28 = 0;
                      puVar28[1] = 0;
                      puVar28[2] = 0;
                      puVar28 = (uint *)FUN_0c9c303c(&uStack_140,0x2cc04d94);
                      auStack_134 = (undefined1  [4])*puVar28;
                      uStack_130 = puVar28[1];
                      puStack_12c = (undefined4 *)puVar28[2];
                      *puVar28 = 0;
                      puVar28[1] = 0;
                      puVar28[2] = 0;
                      puVar26 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cce0c80);
                      auStack_c8 = (undefined1  [4])*puVar26;
                      piStack_c4 = (int *)puVar26[1];
                      piStack_c0 = (int *)puVar26[2];
                      *puVar26 = 0;
                      puVar26[1] = 0;
                      puVar26[2] = 0;
                      piVar5 = piStack_c0;
                      piVar32 = piStack_c4;
                      if (-1 < (int)auStack_c8 << 0x1f) {
                        piVar5 = (int *)(auStack_c8 + 1);
                        piVar32 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
                      }
                      FUN_0c9c25bc(&uStack_170,piVar5,piVar32);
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
                      if (uVar4 != 0) {
                        FUN_0c9c1eac(piStack_150,(uint)auStack_158 & 0xfffffffe);
                      }
                      goto LAB_0c5018b6;
                    }
                  }
                }
                goto LAB_0c50186a;
              }
              puVar35 = (undefined4 *)puStack_174[6];
              puVar26 = (undefined4 *)puStack_174[7];
              uVar4 = (int)puVar26 - (int)puVar35;
              if ((int)uVar4 < 1) goto LAB_0c501832;
              if (uVar4 < 0xb) {
                auStack_134[0] = (char)uVar4 * '\x02';
                puVar10 = (undefined4 *)(auStack_134 + 1);
              }
              else {
                uVar19 = uVar4 + 0x10 & 0xfffffff0;
                puVar10 = (undefined4 *)FUN_0c9c1e5c(uVar19);
                auStack_134 = (undefined1  [4])(uVar19 | 1);
                uStack_130 = uVar4;
                puStack_12c = puVar10;
              }
              puVar39 = puVar10;
              if (puVar35 != puVar26) {
                if ((uVar4 - 1 < 6) || ((int)puVar10 - ((int)puVar35 + 1U) < 3)) {
                  puVar14 = (undefined1 *)((int)puVar35 - 1);
                  puVar39 = (undefined4 *)(uVar4 + (int)puVar10);
                  do {
                    puVar14 = puVar14 + 1;
                    puVar26 = (undefined4 *)((int)puVar10 + 1);
                    *(undefined1 *)puVar10 = *puVar14;
                    puVar10 = puVar26;
                  } while (puVar39 != puVar26);
                  goto LAB_0c501bde;
                }
                uVar19 = uVar4 & 0xfffffffc;
                puVar39 = puVar35;
                puVar21 = puVar10;
                do {
                  puVar18 = puVar21;
                  puVar21 = puVar18 + 1;
                  *puVar18 = *puVar39;
                  puVar39 = puVar39 + 1;
                } while (puVar21 != (undefined4 *)((int)puVar10 + uVar19));
                if ((uVar4 != uVar19) &&
                   (*(undefined1 *)puVar21 = *(undefined1 *)((int)puVar35 + (uVar4 & 0xfffffffc)),
                   puVar26 != (undefined4 *)((int)puVar35 + uVar19 + 1))) {
                  puVar39 = (undefined4 *)(uVar4 + (int)puVar10);
                  *(undefined1 *)((int)puVar18 + 5) = *(undefined1 *)((int)puVar35 + uVar19 + 1);
                  bVar41 = puVar26 != (undefined4 *)((int)puVar35 + uVar19 + 2);
                  if (bVar41) {
                    puVar26 = (undefined4 *)(uint)*(byte *)((int)puVar35 + uVar19 + 2);
                  }
                  if (bVar41) {
                    *(char *)((int)puVar18 + 6) = (char)puVar26;
                  }
                  goto LAB_0c501bde;
                }
LAB_0c501fb2:
                puVar39 = (undefined4 *)(uVar4 + (int)puVar10);
              }
LAB_0c501bde:
              *(undefined1 *)puVar39 = 0;
              puVar26 = (undefined4 *)FUN_0c9c303c(auStack_134,0x2cce0c80);
              auStack_c8 = (undefined1  [4])*puVar26;
              piStack_c4 = (int *)puVar26[1];
              piStack_c0 = (int *)puVar26[2];
              *puVar26 = 0;
              puVar26[1] = 0;
              puVar26[2] = 0;
              piVar5 = piStack_c0;
              piVar32 = piStack_c4;
              if (-1 < (int)auStack_c8 << 0x1f) {
                piVar5 = (int *)(auStack_c8 + 1);
                piVar32 = (int *)((uint)auStack_c8 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(&uStack_170,piVar5,piVar32);
              if ((int)auStack_c8 << 0x1f < 0) {
                FUN_0c9c1eac(piStack_c0,(uint)auStack_c8 & 0xfffffffe);
              }
              if ((int)auStack_134 << 0x1f < 0) {
                FUN_0c9c1eac(puStack_12c,(uint)auStack_134 & 0xfffffffe);
              }
            }
LAB_0c5018b6:
            if (puStack_188 == (uint *)((int)param_1 + 0xb)) break;
          }
          param_1 = param_1 + 3;
        } while( true );
      }
      if ((int)(uStack_170 << 0x1f) < 0) {
        if (uStack_16c == 0) goto LAB_0c501932;
        uVar4 = uStack_16c - 1;
        puVar14 = (undefined1 *)(uStack_168 + uVar4);
        if (*(char *)(uStack_168 + uVar4) != ',') goto LAB_0c501932;
      }
      else {
        uVar4 = uStack_170 >> 1 & 0x7f;
        if (uVar4 == 0) goto LAB_0c501932;
        puVar14 = (undefined1 *)((int)&uStack_170 + uVar4);
        if (*(char *)((int)&uStack_170 + uVar4) != ',') goto LAB_0c501932;
        uStack_170 = CONCAT31(uStack_170._1_3_,((char)uVar4 + -1) * '\x02');
        uVar4 = uStack_16c;
      }
      uStack_16c = uVar4;
      *puVar14 = 0;
LAB_0c501932:
      FUN_0c9c2adc(&uStack_170,0x7d);
      uVar33 = uStack_168;
      uVar19 = uStack_16c;
      uVar4 = uStack_170;
      uStack_170 = 0;
      uStack_16c = 0;
      uStack_168 = 0;
      *puStack_19c = uVar4;
      puStack_19c[1] = uVar19;
      puStack_19c[2] = uVar33;
      if (puStack_174 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puStack_174,iStack_f8 - (int)puStack_174);
      }
      piVar5 = piStack_108;
      if ((piStack_108 != (int *)0x0) &&
         (iVar34 = piStack_108[1], piStack_108[1] = iVar34 + -1, iVar34 == 0)) {
        if (*(code **)(*piStack_108 + 8) == (code *)&UNK_0c3b83c1) {
          if ((int *)piStack_108[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_108[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_108 + 8))(piStack_108);
        }
        FUN_0c9c1c5c(piVar5);
      }
      FUN_0c9b60ec(auStack_128);
      puVar31 = puStack_164;
      puVar28 = puStack_160;
      if (puStack_164 != (uint *)0x0) {
        while (puVar31 != puStack_160) {
          while (puVar7 = puStack_160 + -3, -1 < (int)((uint)(byte)*puVar7 << 0x1f)) {
            puVar28 = puStack_164;
            puStack_160 = puVar7;
            if (puVar31 == puVar7) goto LAB_0c50199c;
          }
          FUN_0c9c1eac(puStack_160[-1],*puVar7 & 0xfffffffe);
          puStack_160 = puVar7;
          puVar28 = puStack_164;
        }
LAB_0c50199c:
        puStack_160 = puVar31;
        FUN_0c9c1eac(puVar28,iStack_15c - (int)puVar28);
      }
      if (-1 < (int)(uStack_170 << 0x1f)) {
        return puStack_19c;
      }
      FUN_0c9c1eac(uStack_168,uStack_170 & 0xfffffffe);
      return puStack_19c;
    }
    puVar7 = (uint *)FUN_0c9c1e5c(iVar34);
    iVar34 = (int)puVar7 + iVar34;
    puVar13 = puVar7;
    if (puVar31 != puVar28) {
      puVar20 = puVar31;
      if (puVar7 == (uint *)0x0) goto LAB_0c5011dc;
      do {
        *puVar13 = *puVar20;
        uVar4 = puVar20[2];
        puVar13[1] = puVar20[1];
        puVar13[2] = uVar4;
        if (uVar4 != 0) {
          piVar5 = (int *)(uVar4 + 4);
          do {
            ExclusiveAccess(piVar5);
            bVar41 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar41);
          *piVar5 = *piVar5 + 1;
        }
LAB_0c5011dc:
        puVar20 = puVar20 + 3;
        puVar13 = puVar13 + 3;
      } while (puVar28 != puVar20);
      puVar13 = puVar7 + ((((uint)((int)puVar28 + (-0xc - (int)puVar31)) >> 2) * 0x2aaaaaab &
                          0x3fffffff) + 1) * 3;
    }
  }
  piVar5 = (int *)FUN_0c9c1e5c(0x34);
  if (piVar5 == (int *)0x0) {
    puVar28 = (uint *)0xc;
    piVar32 = (int *)param_1[1];
    *param_1 = 0xc;
    param_1[1] = 0;
    if (piVar32 != (int *)0x0) goto LAB_0c500f58;
    uVar4 = param_1[5];
LAB_0c500f7c:
    piVar5 = *(int **)(uVar4 + 0x40);
    *(uint **)(uVar4 + 0x3c) = puVar28;
    *(undefined4 *)(uVar4 + 0x40) = 0;
    if (piVar5 != (int *)0x0) {
      iVar11 = piVar5[1];
      puVar28 = (uint *)(iVar11 + -1);
      piVar5[1] = (int)puVar28;
      goto joined_r0x0c500f98;
    }
  }
  else {
    *piVar5 = 0x2cdb9b04;
    uVar19 = param_1[5];
    piVar5[1] = 0;
    piVar5[2] = 0;
    uVar4 = param_1[10];
    if (uVar19 != 0) {
      uVar19 = uVar19 + 8;
    }
    piVar5[4] = uVar19;
    piVar5[7] = (int)(piVar5 + 7);
    piVar5[8] = (int)(piVar5 + 7);
    uVar19 = param_1[2];
    piVar5[3] = 0x2cdb9a68;
    piVar5[5] = 0x2cdb9a88;
    piVar5[10] = uVar19;
    piVar32 = (int *)param_1[1];
    piVar5[0xb] = param_1[3];
    uVar19 = param_1[4];
    piVar5[6] = uVar4;
    puVar28 = (uint *)(piVar5 + 3);
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = (uint)puVar28;
    piVar5[0xc] = uVar19;
    param_1[1] = (uint)piVar5;
    param_1[2] = 0;
    piVar5[9] = 0;
    if (piVar32 == (int *)0x0) {
      uVar4 = param_1[5];
    }
    else {
LAB_0c500f58:
      iVar11 = piVar32[1];
      piVar32[1] = iVar11 + -1;
      if (iVar11 == 0) {
        (**(code **)(*piVar32 + 8))(piVar32);
        FUN_0c9c1c5c(piVar32);
      }
      puVar28 = (uint *)*param_1;
      piVar5 = (int *)param_1[1];
      uVar4 = param_1[5];
      if (piVar5 == (int *)0x0) goto LAB_0c500f7c;
    }
    piVar32 = piVar5 + 1;
    do {
      ExclusiveAccess(piVar32);
      bVar41 = (bool)hasExclusiveAccess(piVar32);
    } while (!bVar41);
    *piVar32 = *piVar32 + 1;
    do {
      ExclusiveAccess(piVar32);
      bVar41 = (bool)hasExclusiveAccess(piVar32);
    } while (!bVar41);
    *piVar32 = *piVar32 + 1;
    *(uint **)(uVar4 + 0x3c) = puVar28;
    piVar8 = *(int **)(uVar4 + 0x40);
    *(int **)(uVar4 + 0x40) = piVar5;
    if ((piVar8 != (int *)0x0) && (iVar11 = piVar8[1], piVar8[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)(*piVar8 + 8))();
      FUN_0c9c1c5c(piVar8);
    }
    iVar11 = *piVar32;
    *piVar32 = iVar11 + -1;
    puVar28 = (uint *)0x0;
joined_r0x0c500f98:
    if (iVar11 == 0) {
      (**(code **)(*piVar5 + 8))(piVar5);
      puVar28 = (uint *)FUN_0c9c1c5c(piVar5);
    }
  }
  if (puVar13 == puVar7) {
    if (puVar7 != (uint *)0x0) goto LAB_0c501178;
  }
  else {
    puVar31 = puVar7;
    do {
      puVar20 = puVar31 + 3;
      uVar4 = *puVar31;
      if ((byte)param_1[6] == 0) {
        puVar28 = (uint *)param_1[8];
        if (uVar4 - 1 < 0xb6) {
          uVar4 = 0x118;
        }
        puVar6 = param_1 + 8;
        if (puVar28 != (uint *)0x0) {
          do {
            if (puVar28[4] < uVar4) {
              puVar25 = (uint *)puVar28[1];
            }
            else {
              puVar25 = (uint *)*puVar28;
              puVar6 = puVar28;
            }
            puVar28 = puVar25;
          } while (puVar25 != (uint *)0x0);
          if (((puVar6 != param_1 + 8) && (puVar6[4] <= uVar4)) && ((byte)puVar6[5] != 0))
          goto LAB_0c501258;
        }
        FUN_0c4dad28(param_1[0xb]);
      }
      else {
LAB_0c501258:
        FUN_0c4da590(param_1[0xb]);
      }
      uVar4 = *param_1;
      FUN_0c4d9f60(uVar4 + 0x10,*(undefined4 *)(uVar4 + 0xc),uVar4 + 8,*puVar31);
      uVar4 = *puVar31;
      uVar33 = *param_1;
      uVar19 = param_1[0xc];
      uVar36 = param_1[10];
      piVar5 = (int *)puVar31[1];
      uVar37 = param_1[5];
      if (uVar33 != 0) {
        uVar33 = uVar33 + 8;
      }
      if (uVar19 == 0) {
LAB_0c501082:
        if (piVar5 != (int *)0x0) goto LAB_0c501088;
LAB_0c501218:
        uVar42 = 0x300000000;
        uVar43 = FUN_0c4c0edc(0,3);
      }
      else {
        piStack_2c = (int *)FUN_0c9c1e5c(0x18);
        if (piStack_2c != (int *)0x0) {
          *piStack_2c = 0x2cdb9ae8;
          piStack_2c[4] = uVar33;
          piStack_2c[5] = uVar4;
          piStack_2c[1] = 0;
          piStack_2c[2] = 0;
          piStack_2c[3] = 0x2cdb492c;
        }
        piStack_30 = piStack_2c + 3;
        FUN_0c4d9480(uVar19,&piStack_30,*(undefined4 *)(uVar37 + 4));
        piVar32 = piStack_2c;
        if ((piStack_2c == (int *)0x0) ||
           (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 != 0)) goto LAB_0c501082;
        (**(code **)(*piStack_2c + 8))(piStack_2c);
        FUN_0c9c1c5c(piVar32);
        if (piVar5 == (int *)0x0) goto LAB_0c501218;
LAB_0c501088:
        uVar42 = (**(code **)(*piVar5 + 8))
                           (piVar5,uVar36,*(undefined4 *)(uVar37 + 0xa0),
                            *(undefined4 *)(uVar37 + 0xa4));
        uVar43 = FUN_0c4c0edc((int)uVar42,(int)((ulonglong)uVar42 >> 0x20));
      }
      uVar12 = (undefined4)((ulonglong)uVar43 >> 0x20);
      uVar22 = (undefined4)((ulonglong)uVar42 >> 0x20);
      uVar16 = (undefined4)uVar42;
      if ((int)uVar43 != 0) {
        FUN_0c4c1d40(uVar36);
        FUN_0ca4ef40(3,0,0x2cc26818,0x2cc2680c);
        uVar12 = extraout_r1_01;
      }
      iVar11 = FUN_0c4ffe38(uVar36,uVar12,uVar16,uVar22);
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc267dc,0x2cc2680c);
        FUN_0c4c1044(uVar36,extraout_r1_02,uVar16,uVar22);
        if (uVar19 != 0) {
          FUN_0c4d9b74(uVar19,*(undefined4 *)(uVar37 + 4));
        }
      }
      else {
        if (uVar4 == 0x111) {
          uVar42 = FUN_0c4c0fd4(uVar16,uVar22);
          if ((int)uVar42 != 0) goto LAB_0c5010f2;
          piStack_30 = (int *)FUN_0c4c266c(uVar36,(int)((ulonglong)uVar42 >> 0x20),uVar16,uVar22);
          uVar33 = 0x2000;
        }
        else {
          if (uVar4 < 0x112) {
            if ((0xb7 < uVar4) &&
               ((0x12 < uVar4 - 199 || (-1 < (int)((0x40005U >> (uVar4 - 199 & 0xff)) << 0x1f))))) {
LAB_0c5012bc:
              uVar42 = FUN_0c4c0fec(uVar16,uVar22);
              if ((int)uVar42 != 0) {
                FUN_0c500710(uVar36,(int)((ulonglong)uVar42 >> 0x20),uVar16,uVar22);
                uVar33 = 0x1000;
                goto LAB_0c5010f8;
              }
            }
          }
          else if ((uVar4 != 0x112) && (uVar4 != 0x118)) goto LAB_0c5012bc;
LAB_0c5010f2:
          uVar33 = 0x1000;
        }
LAB_0c5010f8:
        FUN_0c4cf598(uVar37,uVar33 | uVar4 & 0xfff,piStack_30,piStack_2c);
        uVar12 = extraout_r1;
        if (uVar19 != 0) {
          FUN_0c4d9b74(uVar19,*(undefined4 *)(uVar37 + 4));
          uVar12 = extraout_r1_00;
        }
        FUN_0c4c1044(uVar36,uVar12,uVar16,uVar22);
      }
      puVar28 = (uint *)FUN_0c4daac8(param_1[0xb]);
      puVar31 = puVar20;
    } while (puVar13 != puVar20);
    if (puVar7 != (uint *)0x0) {
      do {
        while( true ) {
          piVar5 = (int *)puVar13[-1];
          puVar13 = puVar13 + -3;
          if ((piVar5 != (int *)0x0) && (iVar11 = piVar5[1], piVar5[1] = iVar11 + -1, iVar11 == 0))
          break;
          if (puVar13 == puVar7) goto LAB_0c501178;
        }
        (**(code **)(*piVar5 + 8))(piVar5);
        FUN_0c9c1c5c(piVar5);
      } while (puVar13 != puVar7);
LAB_0c501178:
      puVar28 = (uint *)FUN_0c9c1e9c(puVar7,iVar34 - (int)puVar7);
      return puVar28;
    }
  }
  return puVar28;
}


