// FUN_0c5013b4 @ 0xc5013b4  (thumb)

uint * FUN_0c5013b4(uint *param_1,byte *param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined1 auVar4 [4];
  int iVar5;
  undefined1 auVar6 [4];
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  uint *puVar28;
  int *piVar29;
  int *piVar30;
  uint uVar31;
  int *piVar32;
  undefined4 *puVar33;
  byte *unaff_r9;
  int *unaff_r10;
  undefined4 *puVar34;
  int *piVar35;
  bool bVar36;
  uint *puStack_134;
  int iStack_124;
  uint *puStack_120;
  byte **ppbStack_11c;
  uint uStack_118;
  byte *pbStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  uint uStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [4];
  int *piStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  int *piStack_e0;
  int *piStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  undefined1 auStack_cc [4];
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  byte *pbStack_8c;
  byte *pbStack_88;
  undefined4 uStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  undefined4 uStack_78;
  byte *pbStack_74;
  byte *pbStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  byte *pbStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  iVar5 = FUN_0c9c2d04(param_2,0,1,0x2cd72bec);
  if (iVar5 != 0) {
    if ((int)((uint)*param_2 << 0x1f) < 0) {
      param_2 = *(byte **)(param_2 + 8);
    }
    else {
      param_2 = param_2 + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc2684c,0x2cc1e044,0x45,param_2);
    *(undefined1 *)param_1 = 4;
    uVar2 = uRam2cc2687c;
    *(undefined1 *)((int)param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 1) = uVar2;
    return param_1;
  }
  uStack_108 = 0x7b02;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    if (*(int *)(param_2 + 4) == 0) goto LAB_0c5018dc;
    piVar30 = (int *)(*(int *)(param_2 + 4) + -1);
    if ((int *)0xffffffef < piVar30) goto LAB_0c5018dc;
    param_2 = (byte *)(*(int *)(param_2 + 8) + 1);
  }
  else {
    uVar21 = (uint)(*param_2 >> 1);
    if (uVar21 == 0) goto LAB_0c5018dc;
    param_2 = param_2 + 2;
    piVar30 = (int *)(uVar21 - 1);
  }
  if (piVar30 < (int *)0xb) {
    auStack_60[0] = (char)((int)piVar30 << 1);
    piVar29 = (int *)(auStack_60 + 1);
    if (piVar30 != (int *)0x0) goto LAB_0c501ece;
  }
  else {
    piVar29 = (int *)FUN_0c9c1e5c((uint)(piVar30 + 4) & 0xfffffff0);
    auStack_60 = (undefined1  [4])((uint)(piVar30 + 4) & 0xfffffff0 | 1);
    piStack_5c = piVar30;
    piStack_58 = piVar29;
LAB_0c501ece:
    piVar29 = (int *)func_0x0c595c58(piVar29,param_2,piVar30);
  }
  *(char *)((int)piVar29 + (int)piVar30) = '\0';
  FUN_0c52f7dc(&puStack_fc,auStack_60,0x26);
  if ((int)auStack_60 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
  }
  FUN_0c9b6cc4(auStack_c0);
  uStack_bc = FUN_0c9b67e0(auStack_c0,0x20120084);
  uStack_b8 = FUN_0c9b67e0(auStack_c0,0x2011fe08);
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  piStack_a0 = (int *)0x0;
  uStack_9c = 0;
  uStack_b4 = 0;
  iVar5 = FUN_0c3bfd24(auStack_c0,0x2cc1e080,0x2cc1e0bd);
  if (iVar5 != 0x2cc1e0bd) goto LAB_0c5018dc;
  puStack_98 = (undefined4 *)0x0;
  puStack_94 = (undefined4 *)0x0;
  iStack_90 = 0;
  pbStack_8c = (byte *)0x0;
  pbStack_88 = (byte *)0x0;
  uStack_84 = 0;
  pbStack_80 = (byte *)0x0;
  pbStack_7c = (byte *)0x0;
  uStack_78 = 0;
  pbStack_74 = (byte *)0x0;
  pbStack_70 = (byte *)0x0;
  uStack_6c = 0;
  uStack_68 = 0;
  pbStack_64 = (byte *)0x0;
  puStack_120 = puStack_f8;
  puStack_10c = (undefined4 *)0x0;
  if (puStack_fc != puStack_f8) {
    unaff_r10 = (int *)0x0;
    unaff_r9 = (byte *)((int)puStack_fc + 1);
    puStack_110 = (undefined4 *)0x0;
    puStack_134 = param_1;
    do {
      if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
        uVar21 = *(uint *)(unaff_r9 + 3);
        pbVar10 = *(byte **)(unaff_r9 + 7);
      }
      else {
        uVar21 = (uint)(unaff_r9[-1] >> 1);
        pbVar10 = unaff_r9;
      }
      auStack_60 = (undefined1  [4])unaff_r10;
      piStack_5c = unaff_r10;
      piStack_58 = unaff_r10;
      piStack_54 = unaff_r10;
      piStack_50 = unaff_r10;
      piStack_4c = unaff_r10;
      piStack_48 = unaff_r10;
      piStack_44 = unaff_r10;
      piStack_40 = unaff_r10;
      piStack_3c = unaff_r10;
      piStack_38 = unaff_r10;
      piStack_34 = unaff_r10;
      piStack_30 = unaff_r10;
      piStack_2c = unaff_r10;
      iVar5 = FUN_0c3bbd70(auStack_c0,pbVar10,pbVar10 + uVar21,auStack_60,unaff_r10);
      piVar30 = piStack_48;
      auVar4 = auStack_60;
      if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
        uVar21 = *(uint *)(unaff_r9 + 3);
        pbVar10 = *(byte **)(unaff_r9 + 7);
      }
      else {
        uVar21 = (uint)(unaff_r9[-1] >> 1);
        pbVar10 = unaff_r9;
      }
      uVar31 = (int)puStack_110 - (int)puStack_10c;
      uVar22 = (int)piStack_5c - (int)auStack_60;
      uVar26 = ((int)uVar22 >> 2) * -0x55555555;
      cVar1 = (char)unaff_r10;
      pbStack_114 = unaff_r9;
      if (uVar31 < uVar22) {
        uVar16 = uVar26 + ((int)uVar31 >> 2) * 0x55555555;
        if (uVar16 <= (uint)((iStack_90 - (int)puStack_110 >> 2) * -0x55555555)) {
          puVar23 = puStack_110;
          if (puStack_110 == (undefined4 *)0x0) {
            if (puStack_110 + uVar16 * 3 != (undefined4 *)0xc) {
              puVar23 = (undefined4 *)0xc;
              goto LAB_0c501594;
            }
          }
          else {
LAB_0c501594:
            do {
              *(char *)(puVar23 + 2) = cVar1;
              *puVar23 = unaff_r10;
              puVar23[1] = unaff_r10;
              puVar23 = puVar23 + 3;
            } while (puStack_110 + uVar16 * 3 != puVar23);
          }
          puStack_94 = puStack_110 + (((uVar16 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3
          ;
          uVar16 = ((int)puStack_94 - (int)puStack_10c >> 2) * -0x55555555;
          uVar31 = (int)puStack_94 - (int)puStack_10c;
          puStack_110 = puStack_94;
          goto LAB_0c5015d0;
        }
        if (-1 < (int)uVar22) {
          uVar12 = iStack_90 - (int)puStack_10c;
          iVar25 = (int)uVar12 >> 2;
          if (uVar12 < 0x7fffffed) {
            if ((uint)(iVar25 * 0x55555556) <= uVar26 && uVar26 + iVar25 * -0x55555556 != 0)
            goto LAB_0c501b6e;
            if (iVar25 * 0x55555556 != 0) {
              uVar22 = iVar25 << 3;
              goto LAB_0c501b6e;
            }
            iVar25 = 0;
            iStack_124 = 0;
          }
          else {
            uVar22 = 0xfffffffc;
LAB_0c501b6e:
            iVar25 = FUN_0c9c1e5c(uVar22);
            iStack_124 = iVar25 + uVar22;
          }
          puVar33 = (undefined4 *)(iVar25 + uVar31);
          puVar23 = puVar33;
          do {
            if (puVar23 != (undefined4 *)0x0) {
              *puVar23 = unaff_r10;
              puVar23[1] = unaff_r10;
              *(char *)(puVar23 + 2) = cVar1;
            }
            puVar23 = puVar23 + 3;
          } while (puVar33 + uVar16 * 3 != puVar23);
          puVar34 = puVar33 + (((uVar16 * 0xc - 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
          puVar23 = puStack_110;
          puVar8 = puVar33;
          if (puStack_110 != puStack_10c) {
            do {
              puVar17 = puVar23 + -3;
              uVar13 = puVar23[-2];
              uVar18 = puVar23[-1];
              puVar8[-3] = *puVar17;
              puVar8[-2] = uVar13;
              puVar8[-1] = uVar18;
              puVar23 = puVar17;
              puVar8 = puVar8 + -3;
            } while (puStack_10c != puVar17);
            puVar33 = puVar33 + ((((uint)((int)puStack_110 + (-0xc - (int)puStack_10c)) >> 2) *
                                  0x2aaaaaab & 0x3fffffff) + 1) * -3;
          }
          puStack_98 = puVar33;
          puStack_94 = puVar34;
          iStack_90 = iStack_124;
          if (puStack_10c != (undefined4 *)0x0) {
            FUN_0c9c1eac(puStack_10c,uVar12);
          }
          uVar16 = ((int)puVar34 - (int)puVar33 >> 2) * -0x55555555;
          uVar31 = (int)puVar34 - (int)puVar33;
          puStack_110 = puVar34;
          puStack_10c = puVar33;
          goto LAB_0c5015d0;
        }
LAB_0c5018dc:
        FUN_0ca47fd4();
LAB_0c5018e0:
        if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
          pbStack_114 = *(byte **)(unaff_r9 + 7);
        }
        FUN_0ca4ef40(3,0,0x2cc268b4,0x2cc1e044,0x60,pbStack_114);
        param_1 = puStack_134;
        if (puStack_120 == (uint *)(unaff_r9 + 0xb)) break;
      }
      else {
        uVar16 = ((int)uVar31 >> 2) * -0x55555555;
        if (uVar22 < uVar31) {
          puStack_110 = (undefined4 *)((int)puStack_10c + uVar22);
          puStack_94 = puStack_110;
          uVar16 = uVar26;
          uVar31 = uVar22;
        }
LAB_0c5015d0:
        if (uVar16 != 0) {
          if (uVar26 != 0) {
            uVar22 = uVar26;
            if (uVar16 <= uVar26) {
              uVar22 = uVar16;
            }
            uVar26 = 0;
            auVar6 = auVar4;
            puVar23 = puStack_10c;
            do {
              uVar26 = uVar26 + 1;
              *puVar23 = pbVar10 + (*(int *)auVar6 - (int)piVar30);
              puVar23[1] = pbVar10 + (*(int *)((int)auVar6 + 4) - (int)piVar30);
              *(char *)(puVar23 + 2) = (char)*(int *)((int)auVar6 + 8);
              auVar6 = (undefined1  [4])((int)auVar6 + 0xc);
              puVar23 = puVar23 + 3;
            } while (uVar26 < uVar22);
            if (uVar16 <= uVar26) goto LAB_0c501648;
          }
          puVar23 = puStack_10c + uVar26 * 3;
          do {
            uVar26 = uVar26 + 1;
            *puVar23 = pbVar10 + ((int)piStack_54 - (int)piVar30);
            puVar23[1] = pbVar10 + ((int)piStack_50 - (int)piVar30);
            *(undefined1 *)(puVar23 + 2) = piStack_4c._0_1_;
            puVar23 = puVar23 + 3;
          } while (uVar26 < uVar16);
        }
LAB_0c501648:
        uStack_84 = CONCAT31(uStack_84._1_3_,cVar1);
        pbStack_8c = pbVar10 + uVar21;
        pbStack_88 = pbVar10 + uVar21;
        pbStack_80 = pbVar10;
        pbStack_7c = pbVar10 + ((int)piStack_44 - (int)piVar30);
        pbStack_64 = pbVar10;
        pbStack_74 = pbVar10 + ((int)piStack_3c - (int)piVar30);
        pbStack_70 = pbVar10 + ((int)piStack_38 - (int)piVar30);
        uStack_78 = CONCAT31(uStack_78._1_3_,piStack_40._0_1_);
        uStack_6c = CONCAT31(uStack_6c._1_3_,piStack_34._0_1_);
        uStack_68 = CONCAT31(uStack_68._1_3_,piStack_30._0_1_);
        if (auVar4 != (undefined1  [4])0x0) {
          FUN_0c9c1eac(auVar4,(int)piStack_58 - (int)auVar4);
        }
        if (iVar5 == 0) goto LAB_0c5018e0;
        if (uVar31 < 0xd) {
          ppbStack_11c = &pbStack_8c;
LAB_0c5019f6:
          auStack_f0 = (undefined1  [4])unaff_r10;
          piStack_ec = unaff_r10;
          piStack_e0 = unaff_r10;
          piStack_dc = unaff_r10;
          piStack_e4 = unaff_r10;
          piStack_e8 = unaff_r10;
LAB_0c501a0a:
          uStack_118 = 0;
          piVar29 = (int *)((uint)auStack_f0 >> 1 & 0x7f);
          piVar30 = (int *)(auStack_f0 + 1);
        }
        else {
          ppbStack_11c = (byte **)(puStack_10c + 3);
          if (*(char *)(puStack_10c + 5) == '\0') goto LAB_0c5019f6;
          piVar30 = (int *)puStack_10c[3];
          piVar32 = (int *)puStack_10c[4];
          piVar29 = (int *)((int)piVar32 - (int)piVar30);
          if ((int *)0xffffffef < piVar29) goto LAB_0c5018dc;
          if (piVar29 < (int *)0xb) {
            auStack_f0[0] = (char)piVar29 * '\x02';
            piVar9 = (int *)(auStack_f0 + 1);
          }
          else {
            piVar9 = (int *)FUN_0c9c1e5c((uint)(piVar29 + 4) & 0xfffffff0);
            auStack_f0 = (undefined1  [4])((uint)(piVar29 + 4) & 0xfffffff0 | 1);
            piStack_ec = piVar29;
            piStack_e8 = piVar9;
          }
          piVar24 = piVar9;
          if (piVar32 != piVar30) {
            if (((char *)((int)piVar29 + -1) < (char *)0x6) ||
               ((uint)((int)piVar9 - (int)((int)piVar30 + 1)) < 3)) {
              pcVar27 = (char *)((int)piVar30 + -1);
              piVar24 = (int *)((int)piVar9 + (int)piVar29);
              do {
                pcVar27 = pcVar27 + 1;
                piVar30 = (int *)((int)piVar9 + 1);
                *(char *)piVar9 = *pcVar27;
                piVar9 = piVar30;
              } while (piVar24 != piVar30);
            }
            else {
              piVar24 = (int *)((uint)piVar29 & 0xfffffffc);
              piVar35 = (int *)((int)piVar24 + (int)piVar9);
              piVar14 = piVar30;
              piVar19 = piVar9;
              do {
                piVar20 = piVar19 + 1;
                *piVar19 = *piVar14;
                piVar14 = piVar14 + 1;
                piVar19 = piVar20;
              } while (piVar35 != piVar20);
              pcVar27 = (char *)((int)piVar30 + (int)piVar24);
              if (piVar24 == piVar29) {
                piVar24 = (int *)((int)piVar24 + (int)piVar9);
              }
              else {
                *(char *)piVar35 = *(char *)((int)piVar30 + ((uint)piVar29 & 0xfffffffc));
                if (piVar32 == (int *)(pcVar27 + 1)) {
                  piVar24 = (int *)((int)piVar9 + (int)piVar29);
                }
                else {
                  *(char *)((int)piVar35 + 1) = pcVar27[1];
                  piVar30 = (int *)(pcVar27 + 2);
                  if (piVar32 != piVar30) {
                    pcVar27 = (char *)(uint)(byte)pcVar27[2];
                  }
                  piVar24 = (int *)((int)piVar9 + (int)piVar29);
                  if (piVar32 != piVar30) {
                    *(char *)((int)piVar35 + 2) = (char)pcVar27;
                  }
                }
              }
            }
          }
          *(char *)piVar24 = cVar1;
          piStack_e4 = unaff_r10;
          piStack_e0 = unaff_r10;
          uStack_118 = (uint)auStack_f0 & 1;
          piStack_dc = unaff_r10;
          piVar29 = piStack_ec;
          piVar30 = piStack_e8;
          if (((uint)auStack_f0 & 1) == 0) goto LAB_0c501a0a;
        }
        piVar29 = (int *)((int)piVar30 + (int)piVar29);
        piStack_e4 = unaff_r10;
        piStack_e0 = unaff_r10;
        piStack_dc = unaff_r10;
        while (piVar32 = piVar30, piVar30 != piVar29) {
          while (piVar30 = (int *)((int)piVar32 + 1), (char)*piVar32 != '\"') {
            FUN_0c9c2adc(&piStack_e4);
            piVar32 = piVar30;
            if (piVar29 == piVar30) goto LAB_0c50177a;
          }
          FUN_0c9c303c(&piStack_e4,0x2cbf45f0);
        }
LAB_0c50177a:
        puVar7 = (uint *)FUN_0c9c2790(&piStack_e4,0,0x2cc04d94);
        uStack_d8 = *puVar7;
        uStack_d4 = puVar7[1];
        uStack_d0 = puVar7[2];
        *puVar7 = (uint)unaff_r10;
        puVar7[1] = (uint)unaff_r10;
        puVar7[2] = (uint)unaff_r10;
        puVar7 = (uint *)FUN_0c9c303c(&uStack_d8,0x2cc04d94);
        auStack_cc = (undefined1  [4])*puVar7;
        uStack_c8 = puVar7[1];
        puStack_c4 = (undefined4 *)puVar7[2];
        *puVar7 = (uint)unaff_r10;
        puVar7[1] = (uint)unaff_r10;
        puVar7[2] = (uint)unaff_r10;
        puVar23 = (undefined4 *)FUN_0c9c303c(auStack_cc,0x2cd054b0);
        auStack_60 = (undefined1  [4])*puVar23;
        piStack_5c = (int *)puVar23[1];
        piStack_58 = (int *)puVar23[2];
        *puVar23 = unaff_r10;
        puVar23[1] = unaff_r10;
        puVar23[2] = unaff_r10;
        piVar30 = piStack_58;
        piVar29 = piStack_5c;
        if (-1 < (int)auStack_60 << 0x1f) {
          piVar30 = (int *)(auStack_60 + 1);
          piVar29 = (int *)((uint)auStack_60 >> 1 & 0x7f);
        }
        FUN_0c9c25bc(&uStack_108,piVar30,piVar29);
        if ((int)auStack_60 << 0x1f < 0) {
          FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
        }
        if ((int)auStack_cc << 0x1f < 0) {
          FUN_0c9c1eac(puStack_c4,(uint)auStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_d8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_d0,uStack_d8 & 0xfffffffe);
        }
        if ((int)piStack_e4 << 0x1f < 0) {
          FUN_0c9c1eac(piStack_dc,(uint)piStack_e4 & 0xfffffffe);
        }
        if (uStack_118 != 0) {
          FUN_0c9c1eac(piStack_e8,(uint)auStack_f0 & 0xfffffffe);
        }
        if (uVar31 < 0x19) {
LAB_0c50186a:
          if ((int)((uint)unaff_r9[-1] << 0x1f) < 0) {
            pbStack_114 = *(byte **)(unaff_r9 + 7);
          }
          FUN_0ca4ef40(3,0,0x2cc26880,0x2cc1e044,0x5c,pbStack_114);
          uVar31 = (uint)*(byte *)(ppbStack_11c + 2);
          uVar21 = uStack_104;
          if (-1 < (int)((uStack_108 & 0xff) << 0x1f)) {
            uVar21 = (uStack_108 & 0xff) >> 1;
          }
          if (uVar31 != 0) {
            uVar31 = (int)ppbStack_11c[1] - (int)*ppbStack_11c;
          }
          FUN_0c9c2c0c(&uStack_108,(uVar21 - 3) - uVar31,0xffffffff);
        }
        else {
          if (*(char *)(puStack_10c + 8) == '\0') {
LAB_0c501832:
            if (0x30 < uVar31) {
              if (*(char *)(puStack_10c + 0xe) != '\0') {
                puVar33 = (undefined4 *)puStack_10c[0xc];
                puVar23 = (undefined4 *)puStack_10c[0xd];
                uVar21 = (int)puVar23 - (int)puVar33;
                if (0 < (int)uVar21) {
                  if (uVar21 < 0xb) {
                    auStack_cc[0] = (char)uVar21 * '\x02';
                    puVar8 = (undefined4 *)(auStack_cc + 1);
                  }
                  else {
                    uVar31 = uVar21 + 0x10 & 0xfffffff0;
                    puVar8 = (undefined4 *)FUN_0c9c1e5c(uVar31);
                    auStack_cc = (undefined1  [4])(uVar31 | 1);
                    uStack_c8 = uVar21;
                    puStack_c4 = puVar8;
                  }
                  puVar34 = puVar8;
                  if (puVar33 != puVar23) {
                    if ((uVar21 - 1 < 6) || ((int)puVar8 - ((int)puVar33 + 1U) < 3)) {
                      puVar11 = (undefined1 *)((int)puVar33 - 1);
                      puVar34 = (undefined4 *)(uVar21 + (int)puVar8);
                      do {
                        puVar11 = puVar11 + 1;
                        puVar23 = (undefined4 *)((int)puVar8 + 1);
                        *(undefined1 *)puVar8 = *puVar11;
                        puVar8 = puVar23;
                      } while (puVar34 != puVar23);
                    }
                    else {
                      uVar31 = uVar21 & 0xfffffffc;
                      puVar34 = puVar33;
                      puVar17 = puVar8;
                      do {
                        puVar15 = puVar17;
                        puVar17 = puVar15 + 1;
                        *puVar15 = *puVar34;
                        puVar34 = puVar34 + 1;
                      } while (puVar17 != (undefined4 *)((int)puVar8 + uVar31));
                      if ((uVar21 == uVar31) ||
                         (*(undefined1 *)puVar17 =
                               *(undefined1 *)((int)puVar33 + (uVar21 & 0xfffffffc)),
                         puVar23 == (undefined4 *)((int)puVar33 + uVar31 + 1))) goto LAB_0c501fb2;
                      puVar34 = (undefined4 *)(uVar21 + (int)puVar8);
                      *(undefined1 *)((int)puVar15 + 5) = *(undefined1 *)((int)puVar33 + uVar31 + 1)
                      ;
                      bVar36 = puVar23 != (undefined4 *)((int)puVar33 + uVar31 + 2);
                      if (bVar36) {
                        puVar23 = (undefined4 *)(uint)*(byte *)((int)puVar33 + uVar31 + 2);
                      }
                      if (bVar36) {
                        *(char *)((int)puVar15 + 6) = (char)puVar23;
                      }
                    }
                  }
                  goto LAB_0c501bde;
                }
              }
              if ((0x3c < uVar31) && (*(char *)(puStack_10c + 0x11) != '\0')) {
                piVar29 = (int *)puStack_10c[0xf];
                piVar30 = (int *)puStack_10c[0x10];
                piVar32 = (int *)((int)piVar30 - (int)piVar29);
                if (0 < (int)piVar32) {
                  if (piVar32 < (int *)0xb) {
                    auStack_f0[0] = (char)piVar32 * '\x02';
                    piVar9 = (int *)(auStack_f0 + 1);
                  }
                  else {
                    piVar9 = (int *)FUN_0c9c1e5c((uint)(piVar32 + 4) & 0xfffffff0);
                    auStack_f0 = (undefined1  [4])((uint)(piVar32 + 4) & 0xfffffff0 | 1);
                    piStack_ec = piVar32;
                    piStack_e8 = piVar9;
                  }
                  piVar24 = piVar9;
                  if (piVar29 != piVar30) {
                    if (((char *)((int)piVar32 + -1) < (char *)0x6) ||
                       ((uint)((int)piVar9 - (int)((int)piVar29 + 1)) < 3)) {
                      pcVar27 = (char *)((int)piVar29 + -1);
                      piVar24 = (int *)((int)piVar32 + (int)piVar9);
                      do {
                        pcVar27 = pcVar27 + 1;
                        piVar30 = (int *)((int)piVar9 + 1);
                        *(char *)piVar9 = *pcVar27;
                        piVar9 = piVar30;
                      } while (piVar30 != piVar24);
                    }
                    else {
                      piVar24 = (int *)((uint)piVar32 & 0xfffffffc);
                      piVar35 = (int *)((int)piVar24 + (int)piVar9);
                      piVar14 = piVar29;
                      piVar19 = piVar9;
                      do {
                        piVar20 = piVar19 + 1;
                        *piVar19 = *piVar14;
                        piVar14 = piVar14 + 1;
                        piVar19 = piVar20;
                      } while (piVar35 != piVar20);
                      pcVar27 = (char *)((int)piVar29 + (int)piVar24);
                      if (piVar24 == piVar32) {
                        piVar24 = (int *)((int)piVar9 + (int)piVar24);
                      }
                      else {
                        *(char *)piVar35 = *(char *)((int)piVar29 + ((uint)piVar32 & 0xfffffffc));
                        if (piVar30 == (int *)(pcVar27 + 1)) {
                          piVar24 = (int *)((int)piVar32 + (int)piVar9);
                        }
                        else {
                          piVar24 = (int *)((int)piVar32 + (int)piVar9);
                          *(char *)((int)piVar35 + 1) = pcVar27[1];
                          if (piVar30 != (int *)(pcVar27 + 2)) {
                            *(char *)((int)piVar35 + 2) = pcVar27[2];
                          }
                        }
                      }
                    }
                  }
                  *(char *)piVar24 = '\0';
                  piStack_e4 = (int *)0x0;
                  piStack_e0 = (int *)0x0;
                  piStack_dc = (int *)0x0;
                  uVar21 = (uint)auStack_f0 & 1;
                  piVar29 = piStack_ec;
                  piVar30 = piStack_e8;
                  if (((uint)auStack_f0 & 1) == 0) {
                    piVar29 = (int *)((uint)auStack_f0 >> 1 & 0x7f);
                    piVar30 = (int *)(auStack_f0 + 1);
                  }
                  piVar29 = (int *)((int)piVar30 + (int)piVar29);
                  while (piVar32 = piVar30, piVar30 != piVar29) {
                    while (piVar30 = (int *)((int)piVar32 + 1), (char)*piVar32 != '\"') {
                      FUN_0c9c2adc(&piStack_e4);
                      piVar32 = piVar30;
                      if (piVar29 == piVar30) goto LAB_0c501d1a;
                    }
                    FUN_0c9c303c(&piStack_e4,0x2cbf45f0);
                  }
LAB_0c501d1a:
                  puVar7 = (uint *)FUN_0c9c2790(&piStack_e4,0,0x2cc04d94);
                  uStack_d8 = *puVar7;
                  uStack_d4 = puVar7[1];
                  uStack_d0 = puVar7[2];
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7[2] = 0;
                  puVar7 = (uint *)FUN_0c9c303c(&uStack_d8,0x2cc04d94);
                  auStack_cc = (undefined1  [4])*puVar7;
                  uStack_c8 = puVar7[1];
                  puStack_c4 = (undefined4 *)puVar7[2];
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7[2] = 0;
                  puVar23 = (undefined4 *)FUN_0c9c303c(auStack_cc,0x2cce0c80);
                  auStack_60 = (undefined1  [4])*puVar23;
                  piStack_5c = (int *)puVar23[1];
                  piStack_58 = (int *)puVar23[2];
                  *puVar23 = 0;
                  puVar23[1] = 0;
                  puVar23[2] = 0;
                  piVar30 = piStack_58;
                  piVar29 = piStack_5c;
                  if (-1 < (int)auStack_60 << 0x1f) {
                    piVar30 = (int *)(auStack_60 + 1);
                    piVar29 = (int *)((uint)auStack_60 >> 1 & 0x7f);
                  }
                  FUN_0c9c25bc(&uStack_108,piVar30,piVar29);
                  if ((int)auStack_60 << 0x1f < 0) {
                    FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
                  }
                  if ((int)auStack_cc << 0x1f < 0) {
                    FUN_0c9c1eac(puStack_c4,(uint)auStack_cc & 0xfffffffe);
                  }
                  if ((int)(uStack_d8 << 0x1f) < 0) {
                    FUN_0c9c1eac(uStack_d0,uStack_d8 & 0xfffffffe);
                  }
                  if ((int)piStack_e4 << 0x1f < 0) {
                    FUN_0c9c1eac(piStack_dc,(uint)piStack_e4 & 0xfffffffe);
                  }
                  if (uVar21 != 0) {
                    FUN_0c9c1eac(piStack_e8,(uint)auStack_f0 & 0xfffffffe);
                  }
                  goto LAB_0c5018b6;
                }
              }
            }
            goto LAB_0c50186a;
          }
          puVar33 = (undefined4 *)puStack_10c[6];
          puVar23 = (undefined4 *)puStack_10c[7];
          uVar21 = (int)puVar23 - (int)puVar33;
          if ((int)uVar21 < 1) goto LAB_0c501832;
          if (uVar21 < 0xb) {
            auStack_cc[0] = (char)uVar21 * '\x02';
            puVar8 = (undefined4 *)(auStack_cc + 1);
          }
          else {
            uVar31 = uVar21 + 0x10 & 0xfffffff0;
            puVar8 = (undefined4 *)FUN_0c9c1e5c(uVar31);
            auStack_cc = (undefined1  [4])(uVar31 | 1);
            uStack_c8 = uVar21;
            puStack_c4 = puVar8;
          }
          puVar34 = puVar8;
          if (puVar33 != puVar23) {
            if ((uVar21 - 1 < 6) || ((int)puVar8 - ((int)puVar33 + 1U) < 3)) {
              puVar11 = (undefined1 *)((int)puVar33 - 1);
              puVar34 = (undefined4 *)(uVar21 + (int)puVar8);
              do {
                puVar11 = puVar11 + 1;
                puVar23 = (undefined4 *)((int)puVar8 + 1);
                *(undefined1 *)puVar8 = *puVar11;
                puVar8 = puVar23;
              } while (puVar34 != puVar23);
              goto LAB_0c501bde;
            }
            uVar31 = uVar21 & 0xfffffffc;
            puVar34 = puVar33;
            puVar17 = puVar8;
            do {
              puVar15 = puVar17;
              puVar17 = puVar15 + 1;
              *puVar15 = *puVar34;
              puVar34 = puVar34 + 1;
            } while (puVar17 != (undefined4 *)((int)puVar8 + uVar31));
            if ((uVar21 != uVar31) &&
               (*(undefined1 *)puVar17 = *(undefined1 *)((int)puVar33 + (uVar21 & 0xfffffffc)),
               puVar23 != (undefined4 *)((int)puVar33 + uVar31 + 1))) {
              puVar34 = (undefined4 *)(uVar21 + (int)puVar8);
              *(undefined1 *)((int)puVar15 + 5) = *(undefined1 *)((int)puVar33 + uVar31 + 1);
              bVar36 = puVar23 != (undefined4 *)((int)puVar33 + uVar31 + 2);
              if (bVar36) {
                puVar23 = (undefined4 *)(uint)*(byte *)((int)puVar33 + uVar31 + 2);
              }
              if (bVar36) {
                *(char *)((int)puVar15 + 6) = (char)puVar23;
              }
              goto LAB_0c501bde;
            }
LAB_0c501fb2:
            puVar34 = (undefined4 *)(uVar21 + (int)puVar8);
          }
LAB_0c501bde:
          *(undefined1 *)puVar34 = 0;
          puVar23 = (undefined4 *)FUN_0c9c303c(auStack_cc,0x2cce0c80);
          auStack_60 = (undefined1  [4])*puVar23;
          piStack_5c = (int *)puVar23[1];
          piStack_58 = (int *)puVar23[2];
          *puVar23 = 0;
          puVar23[1] = 0;
          puVar23[2] = 0;
          piVar30 = piStack_58;
          piVar29 = piStack_5c;
          if (-1 < (int)auStack_60 << 0x1f) {
            piVar30 = (int *)(auStack_60 + 1);
            piVar29 = (int *)((uint)auStack_60 >> 1 & 0x7f);
          }
          FUN_0c9c25bc(&uStack_108,piVar30,piVar29);
          if ((int)auStack_60 << 0x1f < 0) {
            FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
          }
          if ((int)auStack_cc << 0x1f < 0) {
            FUN_0c9c1eac(puStack_c4,(uint)auStack_cc & 0xfffffffe);
          }
        }
LAB_0c5018b6:
        param_1 = puStack_134;
        if (puStack_120 == (uint *)(unaff_r9 + 0xb)) break;
      }
      unaff_r9 = unaff_r9 + 0xc;
    } while( true );
  }
  if ((int)(uStack_108 << 0x1f) < 0) {
    if (uStack_104 == 0) goto LAB_0c501932;
    uVar21 = uStack_104 - 1;
    puVar11 = (undefined1 *)(uStack_100 + uVar21);
    if (*(char *)(uStack_100 + uVar21) != ',') goto LAB_0c501932;
  }
  else {
    uVar21 = uStack_108 >> 1 & 0x7f;
    if (uVar21 == 0) goto LAB_0c501932;
    puVar11 = (undefined1 *)((int)&uStack_108 + uVar21);
    if (*(char *)((int)&uStack_108 + uVar21) != ',') goto LAB_0c501932;
    uStack_108 = CONCAT31(uStack_108._1_3_,((char)uVar21 + -1) * '\x02');
    uVar21 = uStack_104;
  }
  uStack_104 = uVar21;
  *puVar11 = 0;
LAB_0c501932:
  FUN_0c9c2adc(&uStack_108,0x7d);
  uVar22 = uStack_100;
  uVar31 = uStack_104;
  uVar21 = uStack_108;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  *param_1 = uVar21;
  param_1[1] = uVar31;
  param_1[2] = uVar22;
  if (puStack_10c != (undefined4 *)0x0) {
    FUN_0c9c1eac(puStack_10c,iStack_90 - (int)puStack_10c);
  }
  piVar30 = piStack_a0;
  if ((piStack_a0 != (int *)0x0) && (iVar5 = piStack_a0[1], piStack_a0[1] = iVar5 + -1, iVar5 == 0))
  {
    if (*(code **)(*piStack_a0 + 8) == (code *)&UNK_0c3b83c1) {
      if ((int *)piStack_a0[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_a0[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_a0 + 8))(piStack_a0);
    }
    FUN_0c9c1c5c(piVar30);
  }
  FUN_0c9b60ec(auStack_c0);
  puVar3 = puStack_fc;
  bVar36 = puStack_fc != (uint *)0x0;
  puVar7 = puStack_fc;
  puStack_fc = puStack_f8;
  if (bVar36) {
    while (puVar28 = puStack_f8, puVar3 != puStack_f8) {
      while (puStack_fc = puVar7, puStack_f8 = puVar28 + -3, puVar7 = puStack_fc,
            (int)((uint)(byte)*puStack_f8 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar28[-1],*puStack_f8 & 0xfffffffe);
        puVar28 = puStack_f8;
        puVar7 = puStack_fc;
        if (puVar3 == puStack_f8) goto LAB_0c50199c;
      }
    }
LAB_0c50199c:
    puStack_f8 = puVar3;
    FUN_0c9c1eac(puStack_fc,iStack_f4 - (int)puStack_fc);
  }
  if (-1 < (int)(uStack_108 << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(uStack_100,uStack_108 & 0xfffffffe);
  return param_1;
}


