// FUN_0c4b7e60 @ 0xc4b7e60  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4b7e60(undefined1 param_1 [4],uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  undefined4 uVar7;
  uint extraout_r1_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  char cVar13;
  byte bVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  uint *unaff_r6;
  undefined4 *puVar23;
  char *pcVar24;
  uint uVar25;
  int iVar26;
  uint *puVar27;
  char *pcVar28;
  uint *puVar29;
  uint *unaff_r10;
  uint *puVar30;
  undefined1 uVar31;
  bool bVar32;
  undefined1 uVar33;
  undefined8 uVar34;
  undefined8 unaff_d8;
  longlong lVar35;
  int iStack_164;
  uint *puStack_160;
  uint *puStack_15c;
  int iStack_158;
  uint *puStack_154;
  undefined4 *puStack_14c;
  uint uStack_148;
  undefined4 *puStack_144;
  uint *puStack_140;
  uint *puStack_13c;
  int iStack_138;
  undefined1 auStack_134 [4];
  uint *puStack_130;
  uint *puStack_12c;
  undefined1 auStack_128 [4];
  uint uStack_124;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  undefined1 auStack_110 [4];
  uint *puStack_10c;
  uint *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  undefined4 uStack_fc;
  uint *puStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  int iStack_a0;
  undefined1 auStack_70 [4];
  uint *puStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  undefined8 uStack_58;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  
  puVar19 = (uint *)0x0;
  iVar26 = 0;
  puVar29 = (uint *)0x0;
  *(uint *)((int)param_1 + 0x20) = 0;
  *(uint *)((int)param_1 + 0x24) = 0;
  *(uint *)param_1 = 0;
  *(uint *)((int)param_1 + 4) = 0;
  *(uint *)((int)param_1 + 8) = 0;
  *(uint *)((int)param_1 + 0xc) = 0;
  *(uint *)((int)param_1 + 0x10) = 0;
  *(uint *)((int)param_1 + 0x14) = 0;
  *(uint *)((int)param_1 + 0x18) = 0;
  *(uint *)((int)param_1 + 0x1c) = 0;
  *(uint *)((int)param_1 + 0x28) = 0;
  *(uint *)((int)param_1 + 0x2c) = 0x400;
  *(byte *)((int)param_1 + 0x30) = 0;
  *(uint *)((int)param_1 + 0x34) = 0;
  puVar2 = (uint *)FUN_0c9c1e5c(0x14);
  if (puVar2 == (uint *)0x0) {
    *(uint *)((int)param_1 + 0xc) = 0;
    *(uint *)param_1 = 0;
    *(uint *)((int)param_1 + 4) = 0;
    *(uint *)((int)param_1 + 8) = 0;
    *(uint *)((int)param_1 + 0x10) = 0;
    *(uint *)((int)param_1 + 0x14) = 0;
    ((byte *)((int)param_1 + 0xe))[0] = 3;
    ((byte *)((int)param_1 + 0xe))[1] = 0;
    FUN_0ca3dfe4(0x2cc09220,0x906,0);
    goto LAB_0c4b863c;
  }
  puVar2[1] = 0x10000;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *(uint **)((int)param_1 + 0x10) = puVar2;
  *(uint **)((int)param_1 + 0x14) = puVar2;
  *(uint *)((int)param_1 + 0xc) = 0;
  *puVar2 = 0;
  puVar2[4] = 0;
  ((byte *)((int)param_1 + 0xe))[0] = 3;
  ((byte *)((int)param_1 + 0xe))[1] = 0;
  *(uint *)param_1 = 0;
  *(uint *)((int)param_1 + 4) = 0;
  *(uint *)((int)param_1 + 8) = 0;
  iVar3 = FUN_0c9c2d04(param_2,0,1,0x2cd72bec);
  bVar14 = (byte)*param_2;
  if (iVar3 != 0) {
    if ((int)((uint)bVar14 << 0x1f) < 0) {
      pbVar22 = (byte *)param_2[2];
    }
    else {
      pbVar22 = (byte *)((int)param_2 + 1);
    }
    FUN_0c4b41dc(3,0x2cc1e050,0x2cc1e044,0x57,pbVar22);
    return (uint *)param_1;
  }
  uVar33 = (bVar14 & 2) != 0;
  iVar3 = (uint)bVar14 << 0x1f;
  uVar31 = iVar3 == 0;
  if (iVar3 < 0) {
    puVar19 = (uint *)param_2[1];
    uStack_e0 = CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
    if (puVar19 == (uint *)0x0) goto LAB_0c4b8376;
    param_2 = (uint *)param_2[2];
    puVar19 = (uint *)((int)puVar19 + -1);
    uVar33 = (uint *)0xffffffee < puVar19;
    uVar31 = puVar19 == (uint *)0xffffffef;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
    if ((uint *)0xffffffef < puVar19) goto LAB_0c4b8376;
    pbVar22 = (byte *)((int)param_2 + 1);
  }
  else {
    uVar33 = (bVar14 & 1) != 0;
    uVar31 = bVar14 >> 1 == 0;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,(undefined4)uStack_e0);
    if ((bool)uVar31) goto LAB_0c4b8376;
    pbVar22 = (byte *)((int)param_2 + 2);
    puVar19 = (uint *)((bVar14 >> 1) - 1);
  }
  if (puVar19 < (uint *)0xb) {
    auStack_70[0] = (char)((int)puVar19 << 1);
    puVar27 = (uint *)((int)auStack_70 + 1);
    if (puVar19 != (uint *)0x0) goto LAB_0c4b8712;
  }
  else {
    puVar27 = (uint *)FUN_0c9c1e5c((uint)(puVar19 + 4) & 0xfffffff0);
    unaff_r6 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0 | 1);
    auStack_70 = (undefined1  [4])unaff_r6;
    puStack_6c = puVar19;
    puStack_68 = puVar27;
LAB_0c4b8712:
    puVar27 = (uint *)func_0x0c595c58(puVar27,pbVar22,puVar19);
  }
  *(byte *)((int)puVar27 + (int)puVar19) = 0;
  FUN_0c52f7dc(&puStack_140,auStack_70,0x26);
  if ((int)auStack_70 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_68,(uint)auStack_70 & 0xfffffffe);
  }
  FUN_0c9b6cc4(auStack_d0);
  uStack_cc = FUN_0c9b67e0(auStack_d0,0x20120084);
  uStack_c8 = FUN_0c9b67e0(auStack_d0,0x2011fe08);
  param_2 = (uint *)0x0;
  unaff_d8 = 0;
  puVar19 = (uint *)0x2cc1e0bd;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  piStack_b0 = (int *)0x0;
  uStack_ac = 0;
  uStack_c4 = 0;
  uVar4 = FUN_0c3bfd24(auStack_d0,0x2cc1e080,0x2cc1e0bd);
  uVar33 = uVar4 < 0x2cc1e0be;
  uVar31 = uVar4 == 0x2cc1e0bd;
  if (!(bool)uVar31) goto LAB_0c4b8376;
  iStack_a0 = 0;
  puStack_160 = puStack_13c;
  if (puStack_140 != puStack_13c) {
    unaff_r10 = (uint *)0x0;
    puStack_144 = (undefined4 *)0x0;
    puVar29 = (uint *)((int)puStack_140 + 1);
    puStack_14c = (undefined4 *)0x0;
    puStack_15c = (uint *)param_1;
    do {
      if ((int)((uint)*(byte *)((int)puVar29 + -1) << 0x1f) < 0) {
        uVar4 = *(uint *)((int)puVar29 + 3);
        puVar19 = *(uint **)((int)puVar29 + 7);
      }
      else {
        uVar4 = (uint)(*(byte *)((int)puVar29 + -1) >> 1);
        puVar19 = puVar29;
      }
      auStack_70 = (undefined1  [4])unaff_r10;
      puStack_6c = unaff_r10;
      puStack_68 = unaff_r10;
      uStack_64 = unaff_r10;
      puStack_60 = unaff_r10;
      puStack_5c = unaff_r10;
      uStack_58 = unaff_d8;
      puStack_50 = unaff_r10;
      puStack_4c = unaff_r10;
      puStack_48 = unaff_r10;
      puStack_44 = unaff_r10;
      puStack_40 = unaff_r10;
      puStack_3c = unaff_r10;
      iStack_158 = FUN_0c3bbd70(auStack_d0,puVar19,(byte *)(uVar4 + (int)puVar19),auStack_70,
                                unaff_r10);
      param_1 = auStack_70;
      uVar4 = (int)puStack_6c - (int)auStack_70;
      uStack_148 = (int)puStack_14c - (int)puStack_144;
      unaff_r6 = puVar29;
      if ((int)((uint)*(byte *)((int)puVar29 + -1) << 0x1f) < 0) {
        unaff_r6 = *(uint **)((int)puVar29 + 7);
      }
      uVar33 = uVar4 <= uStack_148;
      uVar31 = uStack_148 == uVar4;
      puVar19 = (uint *)(((int)uVar4 >> 2) * -0x55555555);
      param_2 = (uint *)(((int)uStack_148 >> 2) * -0x55555555);
      iVar26 = (int)uStack_58;
      puStack_154 = puVar29;
      if ((bool)uVar33) goto LAB_0c4b837a;
      param_2 = (uint *)((int)puVar19 + ((int)uStack_148 >> 2) * 0x55555555);
      if ((uint *)((iStack_a0 - (int)puStack_14c >> 2) * -0x55555555) < param_2) {
        uVar31 = uVar4 == 0;
        uVar33 = true;
        if ((int)uVar4 < 0) goto LAB_0c4b8376;
        uVar25 = iStack_a0 - (int)puStack_144;
        iVar3 = (int)uVar25 >> 2;
        if (uVar25 < 0x7fffffed) {
          if ((uint *)(iVar3 * 0x55555556) <= puVar19 &&
              (byte *)((int)puVar19 + iVar3 * -0x55555556) != (byte *)0x0) goto LAB_0c4b84e4;
          if (iVar3 * 0x55555556 != 0) {
            uVar4 = iVar3 << 3;
            goto LAB_0c4b84e4;
          }
          iVar3 = 0;
          iStack_164 = 0;
        }
        else {
          uVar4 = 0xfffffffc;
LAB_0c4b84e4:
          iVar3 = FUN_0c9c1e5c(uVar4);
          iStack_164 = iVar3 + uVar4;
        }
        puVar23 = (undefined4 *)(uStack_148 + iVar3);
        puVar20 = puVar23;
        do {
          if (puVar20 != (undefined4 *)0x0) {
            *puVar20 = unaff_r10;
            puVar20[1] = unaff_r10;
            *(char *)(puVar20 + 2) = (char)unaff_r10;
          }
          puVar20 = puVar20 + 3;
        } while (puVar23 + (int)param_2 * 3 != puVar20);
        puVar20 = puVar23;
        puVar6 = puStack_14c;
        if (puStack_14c != puStack_144) {
          do {
            puVar9 = puVar6 + -3;
            uVar7 = puVar6[-2];
            uVar8 = puVar6[-1];
            puVar20[-3] = *puVar9;
            puVar20[-2] = uVar7;
            puVar20[-1] = uVar8;
            puVar6 = puVar9;
            puVar20 = puVar20 + -3;
          } while (puStack_144 != puVar9);
          puVar20 = puVar23 + ((((uint)((int)puStack_14c + (-0xc - (int)puStack_144)) >> 2) *
                                0x2aaaaaab & 0x3fffffff) + 1) * -3;
        }
        iStack_a0 = iStack_164;
        if (puStack_144 != (undefined4 *)0x0) {
          FUN_0c9c1eac(puStack_144,uVar25);
        }
        puStack_14c = puVar23 + ((((int)param_2 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                                3;
        uStack_148 = (int)puStack_14c - (int)puVar20;
        param_2 = (uint *)(((int)uStack_148 >> 2) * -0x55555555);
        puStack_144 = puVar20;
      }
      else {
        puVar20 = puStack_14c;
        if (puStack_14c == (undefined4 *)0x0) {
          if (puStack_14c + (int)param_2 * 3 != (undefined4 *)0xc) {
            puVar20 = (undefined4 *)0xc;
            goto LAB_0c4b8068;
          }
        }
        else {
LAB_0c4b8068:
          do {
            *(char *)(puVar20 + 2) = (char)unaff_r10;
            *puVar20 = unaff_r10;
            puVar20[1] = unaff_r10;
            puVar20 = puVar20 + 3;
          } while (puStack_14c + (int)param_2 * 3 != puVar20);
        }
        puStack_14c = puStack_14c +
                      ((((int)param_2 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
        param_2 = (uint *)(((int)puStack_14c - (int)puStack_144 >> 2) * -0x55555555);
        uStack_148 = (int)puStack_14c - (int)puStack_144;
      }
LAB_0c4b80a2:
      if (param_2 != (uint *)0x0) {
        if (puVar19 != (uint *)0x0) {
          puVar27 = puVar19;
          if (param_2 <= puVar19) {
            puVar27 = param_2;
          }
          puVar19 = (uint *)0x0;
          puVar15 = (uint *)param_1;
          puVar20 = puStack_144;
          do {
            puVar19 = (uint *)((int)puVar19 + 1);
            *puVar20 = (byte *)((*puVar15 - iVar26) + (int)unaff_r6);
            puVar20[1] = (byte *)((puVar15[1] - iVar26) + (int)unaff_r6);
            *(byte *)(puVar20 + 2) = (byte)puVar15[2];
            puVar15 = puVar15 + 3;
            puVar20 = puVar20 + 3;
          } while (puVar19 < puVar27);
          if (param_2 <= puVar19) goto LAB_0c4b8112;
        }
        puVar20 = puStack_144 + (int)puVar19 * 3;
        do {
          puVar19 = (uint *)((int)puVar19 + 1);
          *puVar20 = (byte *)((int)unaff_r6 + ((int)uStack_64 - iVar26));
          puVar20[1] = (byte *)(((int)puStack_60 - iVar26) + (int)unaff_r6);
          *(undefined1 *)(puVar20 + 2) = puStack_5c._0_1_;
          puVar20 = puVar20 + 3;
        } while (puVar19 < param_2);
      }
LAB_0c4b8112:
      if (param_1 != (undefined1  [4])0x0) {
        FUN_0c9c1eac(param_1,(int)puStack_68 - (int)param_1);
      }
      if (iStack_158 == 0) {
        if ((int)((uint)*(byte *)((int)puVar29 + -1) << 0x1f) < 0) {
          puStack_154 = *(uint **)((int)puVar29 + 7);
        }
        FUN_0c4b41dc(3,0x2cc1e0f4,0x2cc1e044,0x7b,puStack_154);
        goto LAB_0c4b83aa;
      }
      if ((uStack_148 < 0xd) || (*(char *)(puStack_144 + 5) == '\0')) {
        auStack_70 = (undefined1  [4])unaff_r10;
        puStack_6c = unaff_r10;
        puStack_130 = unaff_r10;
        puStack_12c = unaff_r10;
        puStack_68 = unaff_r10;
        goto LAB_0c4b83d0;
      }
      puVar19 = (uint *)puStack_144[3];
      unaff_r6 = (uint *)puStack_144[4];
      param_2 = (uint *)((int)unaff_r6 - (int)puVar19);
      uVar33 = (uint *)0xffffffee < param_2;
      uVar31 = param_2 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < param_2) {
LAB_0c4b8376:
        FUN_0ca47fd4();
        uVar4 = extraout_r1;
LAB_0c4b837a:
        if ((bool)uVar33 && !(bool)uVar31) {
          puStack_14c = (undefined4 *)((int)puStack_144 + uVar4);
          param_2 = puVar19;
          uStack_148 = uVar4;
        }
        goto LAB_0c4b80a2;
      }
      if (param_2 < (uint *)0xb) {
        auStack_70[0] = (char)param_2 * '\x02';
        puVar27 = (uint *)((int)auStack_70 + 1);
      }
      else {
        puVar27 = (uint *)FUN_0c9c1e5c((uint)(param_2 + 4) & 0xfffffff0);
        auStack_70 = (undefined1  [4])((uint)(param_2 + 4) & 0xfffffff0 | 1);
        puStack_6c = param_2;
        puStack_68 = puVar27;
      }
      puVar15 = puVar27;
      if (unaff_r6 != puVar19) {
        if (((byte *)((int)param_2 + -1) < (byte *)0x6) ||
           ((uint)((int)puVar27 - (int)((int)puVar19 + 1)) < 3)) {
          pbVar22 = (byte *)((int)puVar19 + -1);
          puVar15 = (uint *)((int)puVar27 + (int)param_2);
          do {
            pbVar22 = pbVar22 + 1;
            puVar19 = (uint *)((int)puVar27 + 1);
            *(byte *)puVar27 = *pbVar22;
            puVar27 = puVar19;
          } while (puVar19 != puVar15);
        }
        else {
          puVar15 = (uint *)((uint)param_2 & 0xfffffffc);
          puVar30 = (uint *)((int)puVar15 + (int)puVar27);
          puVar5 = puVar19;
          puVar10 = puVar27;
          do {
            puVar11 = puVar10 + 1;
            *puVar10 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar10 = puVar11;
          } while (puVar30 != puVar11);
          pbVar22 = (byte *)((int)puVar19 + (int)puVar15);
          if (puVar15 == param_2) {
            puVar15 = (uint *)((int)puVar15 + (int)puVar27);
          }
          else {
            *(byte *)puVar30 = *(byte *)((int)puVar19 + ((uint)param_2 & 0xfffffffc));
            if ((unaff_r6 == (uint *)(pbVar22 + 1)) ||
               (*(byte *)((int)puVar30 + 1) = pbVar22[1], unaff_r6 == (uint *)(pbVar22 + 2))) {
              puVar15 = (uint *)((int)puVar27 + (int)param_2);
            }
            else {
              puVar15 = (uint *)((int)puVar27 + (int)param_2);
              *(byte *)((int)puVar30 + 2) = pbVar22[2];
            }
          }
        }
      }
      *(byte *)puVar15 = 0;
      auStack_134 = (undefined1  [4])0x0;
      puStack_130 = (uint *)0x0;
      uVar4 = (uint)auStack_70 & 1;
      puStack_12c = (uint *)0x0;
      if (((uint)auStack_70 & 1) == 0) {
LAB_0c4b83d0:
        puVar19 = (uint *)((int)auStack_70 + 1);
        puVar27 = (uint *)((int)puVar19 + (uint)(auStack_70[0] >> 1));
        auStack_134 = (undefined1  [4])puStack_12c;
        puStack_130 = puStack_12c;
        if (auStack_70[0] >> 1 != 0) {
          uVar4 = 0;
          goto LAB_0c4b81ae;
        }
LAB_0c4b83e6:
        puVar19 = (uint *)(auStack_134 + 1);
      }
      else {
        puVar27 = (uint *)((int)puStack_68 + (int)puStack_6c);
        puVar19 = puStack_68;
        if (puStack_68 == puVar27) {
LAB_0c4b84d0:
          FUN_0c9c1eac(puVar27,(uint)auStack_70 & 0xfffffffe);
        }
        else {
LAB_0c4b81ae:
          auStack_134 = (undefined1  [4])puStack_12c;
          puStack_130 = puStack_12c;
          do {
            while (puVar15 = (uint *)((int)puVar19 + 1), (byte)*puVar19 == 0x22) {
              FUN_0c9c303c(auStack_134,0x2cbf45f0);
              puVar19 = puVar15;
              if (puVar27 == puVar15) goto LAB_0c4b8202;
            }
            FUN_0c9c2adc(auStack_134);
            puVar19 = puVar15;
          } while (puVar27 != puVar15);
LAB_0c4b8202:
          puVar27 = puStack_68;
          if (uVar4 != 0) goto LAB_0c4b84d0;
        }
        puVar19 = puStack_12c;
        if (((uint)auStack_134 & 1) == 0) goto LAB_0c4b83e6;
      }
      auStack_110 = (undefined1  [4])unaff_r10;
      puStack_10c = unaff_r10;
      puStack_108 = unaff_r10;
      uStack_104 = unaff_r10;
      param_1 = (undefined1  [4])auStack_110;
      puVar27 = puVar19;
      if ((byte)*puVar19 == 0) {
        cVar13 = '\r';
        puVar27 = (uint *)param_1;
LAB_0c4b8248:
        uStack_104._0_2_ = CONCAT11(cVar13,(byte)unaff_r10);
        uStack_104 = (uint *)CONCAT22(0x1c05,(undefined2)uStack_104);
        puVar15 = (uint *)param_1;
      }
      else {
        do {
          puVar27 = (uint *)((int)puVar27 + 1);
        } while (*(byte *)puVar27 != 0);
        puVar27 = (uint *)((int)puVar27 - (int)puVar19);
        if (puVar27 < (uint *)0xe) {
          cVar13 = '\r' - (char)puVar27;
          puVar27 = (uint *)((int)param_1 + (int)puVar27);
          goto LAB_0c4b8248;
        }
        uStack_104._0_2_ = SUB42(unaff_r10,0);
        uStack_104 = (uint *)CONCAT22(0xc05,(undefined2)uStack_104);
        auStack_110 = (undefined1  [4])puVar27;
        if (puVar27 == (uint *)0xffffffff) {
LAB_0c4b8902:
          puVar15 = (uint *)0x0;
        }
        else {
          puVar15 = (uint *)*puVar2;
          uVar4 = (uint)(puVar27 + 1) & 0xfffffffc;
          if (puVar15 == (uint *)0x0) {
LAB_0c4b8720:
            uVar25 = puVar2[1];
            if (puVar2[1] < uVar4) {
              uVar25 = uVar4;
            }
            if (puVar2[3] == 0) {
              uVar12 = FUN_0c9c1e5c(1);
              puVar2[3] = uVar12;
              puVar2[4] = uVar12;
            }
            if (uVar25 != 0xfffffff4) {
              puVar15 = (uint *)FUN_0ca57fd4();
              if (puVar15 != (uint *)0x0) {
                puVar15[1] = 0;
                uVar12 = *puVar2;
                *puVar15 = uVar25;
                puVar15[2] = uVar12;
                iVar26 = 0xc;
                *puVar2 = (uint)puVar15;
                goto LAB_0c4b8526;
              }
            }
            goto LAB_0c4b8902;
          }
          uVar25 = uVar4 + puVar15[1];
          if (*puVar15 < uVar25) goto LAB_0c4b8720;
          iVar26 = puVar15[1] + 0xc;
          uVar4 = uVar25;
LAB_0c4b8526:
          puVar15[1] = uVar4;
          puVar15 = (uint *)((int)puVar15 + iVar26);
        }
        puVar27 = (uint *)((int)puVar15 + (int)puVar27);
        puStack_108 = puVar15;
      }
      func_0x0c595e30(puVar15,puVar19);
      *(byte *)puVar27 = (byte)unaff_r10;
      if (uStack_148 < 0x19) {
LAB_0c4b82ac:
        if ((int)((uint)*(byte *)((int)puVar29 + -1) << 0x1f) < 0) {
          puStack_154 = *(uint **)((int)puVar29 + 7);
        }
        FUN_0c4b41dc(3,0x2cc1e0c0,0x2cc1e044,0x78,puStack_154);
      }
      else {
        if (*(char *)(puStack_144 + 8) == '\0') {
LAB_0c4b8278:
          if (uStack_148 < 0x31) goto LAB_0c4b82ac;
          if (*(char *)(puStack_144 + 0xe) != '\0') {
            puVar19 = (uint *)puStack_144[0xc];
            unaff_r6 = (uint *)puStack_144[0xd];
            param_2 = (uint *)((int)unaff_r6 - (int)puVar19);
            if (0 < (int)param_2) {
LAB_0c4b863c:
              if (param_2 < (uint *)0xb) {
                auStack_70[0] = (char)((int)param_2 << 1);
                puVar27 = (uint *)((int)auStack_70 + 1);
              }
              else {
                puVar27 = (uint *)FUN_0c9c1e5c((uint)(param_2 + 4) & 0xfffffff0);
                auStack_70 = (undefined1  [4])((uint)(param_2 + 4) & 0xfffffff0 | 1);
                puStack_6c = param_2;
                puStack_68 = puVar27;
              }
              puVar15 = puVar27;
              if (puVar19 != unaff_r6) {
                if (((byte *)((int)param_2 + -1) < (byte *)0x6) ||
                   ((uint)((int)puVar27 - (int)((int)puVar19 + 1)) < 3)) {
                  puVar19 = (uint *)((int)puVar19 + -1);
                  puVar15 = (uint *)((int)puVar27 + (int)param_2);
                  do {
                    puVar19 = (uint *)((int)puVar19 + 1);
                    puVar5 = (uint *)((int)puVar27 + 1);
                    *(byte *)puVar27 = *(byte *)puVar19;
                    puVar27 = puVar5;
                  } while (puVar15 != puVar5);
                }
                else {
                  puVar15 = (uint *)((uint)param_2 & 0xfffffffc);
                  puVar30 = (uint *)((int)puVar15 + (int)puVar27);
                  puVar5 = puVar19;
                  puVar10 = puVar27;
                  do {
                    puVar11 = puVar10 + 1;
                    *puVar10 = *puVar5;
                    puVar5 = puVar5 + 1;
                    puVar10 = puVar11;
                  } while (puVar30 != puVar11);
                  pbVar22 = (byte *)((int)puVar19 + (int)puVar15);
                  if (puVar15 == param_2) {
                    puVar15 = (uint *)((int)puVar15 + (int)puVar27);
                  }
                  else {
                    *(byte *)puVar30 = *(byte *)((int)puVar19 + ((uint)param_2 & 0xfffffffc));
                    if ((unaff_r6 == (uint *)(pbVar22 + 1)) ||
                       (*(byte *)((int)puVar30 + 1) = pbVar22[1], unaff_r6 == (uint *)(pbVar22 + 2))
                       ) {
                      puVar15 = (uint *)((int)puVar27 + (int)param_2);
                    }
                    else {
                      puVar15 = (uint *)((int)puVar27 + (int)param_2);
                      *(byte *)((int)puVar30 + 2) = pbVar22[2];
                    }
                  }
                }
              }
              *(byte *)puVar15 = 0;
              puVar27 = (uint *)((uint)auStack_70 & 1);
              if (((uint)auStack_70 & 1) == 0) {
                if (auStack_70[0] >> 1 == 4) {
LAB_0c4b8910:
                  iVar26 = FUN_0c9c2e88(auStack_70,0,0xffffffff,0x2cbbcebc,4);
                  iVar26 = (iVar26 == 0) + 9;
                  if ((int)auStack_70 << 0x1f < 0) goto LAB_0c4b8ba4;
                  goto LAB_0c4b8938;
                }
                iVar26 = 9;
                auStack_70 = (undefined1  [4])puVar27;
                puStack_6c = puVar27;
                puStack_68 = puVar27;
                uStack_64 = puVar27;
              }
              else {
                if (puStack_6c == (uint *)0x4) goto LAB_0c4b8910;
                iVar26 = 9;
LAB_0c4b8ba4:
                FUN_0c9c1eac(puStack_68,(uint)auStack_70 & 0xfffffffe);
LAB_0c4b8938:
                auStack_70 = (undefined1  [4])0x0;
                puStack_6c = (uint *)0x0;
                puStack_68 = (uint *)0x0;
                uStack_64 = (uint *)0x0;
              }
              lVar35 = CONCAT44(iVar26,unaff_r6);
              auStack_70 = (undefined1  [4])uStack_64;
              puStack_6c = uStack_64;
              puStack_68 = uStack_64;
              if (*(short *)((int)puStack_15c + 0xe) != 3) goto LAB_0c4b8bd2;
              lVar35 = CONCAT44(iVar26,unaff_r6);
              if (-1 < (int)(((uint)uStack_104 >> 0x10) << 0x15)) goto LAB_0c4b8c18;
              uVar25 = *puStack_15c;
              uVar4 = puStack_15c[1];
              if (uVar25 < uVar4) {
                puVar19 = (uint *)puStack_15c[2];
              }
              else if (uVar4 == 0) {
                puStack_15c[1] = 0x10;
                puVar19 = (uint *)*puVar2;
                if (puVar19 == (uint *)0x0) {
LAB_0c4b8e4c:
                  uVar4 = puVar2[1];
                  if (uVar4 < 0x200) {
                    uVar4 = 0x200;
                  }
                  if (puVar2[3] == 0) {
                    uVar25 = FUN_0c9c1e5c(1);
                    puVar2[3] = uVar25;
                    puVar2[4] = uVar25;
                  }
                  if (uVar4 != 0xfffffff4) {
                    puVar19 = (uint *)FUN_0ca57fd4();
                    if (puVar19 != (uint *)0x0) {
                      *puVar19 = uVar4;
                      puVar19[1] = 0;
                      uVar4 = 0x200;
                      iVar3 = 0xc;
                      puVar19[2] = *puVar2;
                      *puVar2 = (uint)puVar19;
                      goto LAB_0c4b8b8c;
                    }
                  }
                  puVar19 = (uint *)0x0;
                }
                else {
                  uVar4 = puVar19[1] + 0x200;
                  if (*puVar19 < uVar4) goto LAB_0c4b8e4c;
                  iVar3 = puVar19[1] + 0xc;
LAB_0c4b8b8c:
                  puVar19[1] = uVar4;
                  puVar19 = (uint *)((int)puVar19 + iVar3);
                }
                uVar25 = *puStack_15c;
                puStack_15c[2] = (uint)puVar19;
              }
              else {
                puVar19 = (uint *)puStack_15c[2];
                uVar12 = uVar4 + (uVar4 + 1 >> 1);
                puStack_15c[1] = uVar12;
                uVar12 = uVar12 * 0x20;
                if (puVar19 == (uint *)0x0) {
                  if (uVar12 == 0) goto LAB_0c4b8cf0;
                  puVar27 = (uint *)*puVar2;
                  if (puVar27 == (uint *)0x0) {
LAB_0c4b925a:
                    uVar4 = puVar2[1];
                    if (puVar2[1] < uVar12) {
                      uVar4 = uVar12;
                    }
                    if (puVar2[3] == 0) {
                      uVar25 = FUN_0c9c1e5c(1);
                      puVar2[3] = uVar25;
                      puVar2[4] = uVar25;
                    }
                    puVar27 = puVar19;
                    if (uVar4 != 0xfffffff4) {
                      puVar27 = (uint *)FUN_0ca57fd4();
                      if (puVar27 != (uint *)0x0) {
                        *puVar27 = uVar4;
                        puVar27[1] = 0;
                        iVar3 = 0xc;
                        puVar27[2] = *puVar2;
                        *puVar2 = (uint)puVar27;
                        goto LAB_0c4b90b0;
                      }
                    }
LAB_0c4b8cec:
                    puVar19 = puVar27;
                    uVar25 = *puStack_15c;
                  }
                  else {
                    uVar4 = uVar12 + puVar27[1];
                    if (*puVar27 < uVar4) goto LAB_0c4b925a;
                    iVar3 = puVar27[1] + 0xc;
                    uVar12 = uVar4;
LAB_0c4b90b0:
                    puVar27[1] = uVar12;
                    puVar19 = (uint *)((int)puVar27 + iVar3);
                    uVar25 = *puStack_15c;
                  }
                }
                else if (uVar12 == 0) {
                  puVar19 = (uint *)0x0;
                }
                else if (uVar4 * 0x20 <= uVar12 && uVar12 + uVar4 * -0x20 != 0) {
                  puVar27 = (uint *)*puVar2;
                  uVar25 = puVar27[1];
                  if ((puVar19 != (uint *)(uVar4 * -0x20 + 0xc + uVar25 + (int)puVar27)) ||
                     (uVar16 = uVar12 + uVar4 * -0x20 + uVar25, *puVar27 < uVar16)) {
                    if (*puVar27 < uVar12 + uVar25) {
                      uVar25 = puVar2[1];
                      if (puVar2[1] < uVar12) {
                        uVar25 = uVar12;
                      }
                      if (puVar2[3] == 0) {
                        uVar16 = FUN_0c9c1e5c(1);
                        puVar2[3] = uVar16;
                        puVar2[4] = uVar16;
                      }
                      if (uVar25 == 0xfffffff4) {
                        uVar25 = *puStack_15c;
                        puVar19 = (uint *)0x0;
                      }
                      else {
                        puVar27 = (uint *)FUN_0ca57fd4();
                        if (puVar27 != (uint *)0x0) {
                          puVar27[1] = 0;
                          *puVar27 = uVar25;
                          iVar3 = 0xc;
                          uVar25 = *puVar2;
                          *puVar2 = (uint)puVar27;
                          puVar27[2] = uVar25;
                          goto LAB_0c4b8cd6;
                        }
                        uVar25 = *puStack_15c;
                        puVar19 = (uint *)0x0;
                      }
                      goto LAB_0c4b8cf0;
                    }
                    iVar3 = uVar25 + 0xc;
                    uVar12 = uVar12 + uVar25;
LAB_0c4b8cd6:
                    puVar27[1] = uVar12;
                    puVar27 = (uint *)((int)puVar27 + iVar3);
                    if (uVar4 * 0x20 != 0) {
                      func_0x0c595e30(puVar27,puVar19,uVar4 * 0x20);
                    }
                    goto LAB_0c4b8cec;
                  }
                  puVar27[1] = uVar16;
                  uVar25 = *puStack_15c;
                }
LAB_0c4b8cf0:
                puStack_15c[2] = (uint)puVar19;
              }
              puVar27 = puVar19 + uVar25 * 8;
              uVar4 = *(uint *)((int)param_1 + 4);
              uVar25 = *(uint *)((int)param_1 + 8);
              uVar12 = *(uint *)((int)param_1 + 0xc);
              *puVar27 = *(uint *)param_1;
              puVar27[1] = uVar4;
              puVar27[2] = uVar25;
              puVar27[3] = uVar12;
              uStack_64 = (uint *)CONCAT22((short)iVar26,(undefined2)uStack_64);
              uVar4 = *puStack_15c;
              puVar19[uVar4 * 8 + 4] = (uint)auStack_70;
              puVar19[uVar4 * 8 + 5] = (uint)puStack_6c;
              puVar19[uVar4 * 8 + 6] = (uint)puStack_68;
              puVar19[uVar4 * 8 + 7] = (uint)uStack_64;
              *puStack_15c = *puStack_15c + 1;
              goto LAB_0c4b82ce;
            }
          }
          if ((0x3c < uStack_148) && (*(char *)(puStack_144 + 0x11) != '\0')) {
            puVar19 = (uint *)puStack_144[0xf];
            uVar4 = puStack_144[0x10] - (int)puVar19;
            lVar35 = CONCAT44(uVar4,puStack_144[0x10]);
            if (0 < (int)uVar4) {
              if (10 < uVar4) goto LAB_0c4b8c24;
              auStack_70[0] = (char)uVar4 * '\x02';
              puVar27 = (uint *)((int)auStack_70 + 1);
              goto LAB_0c4b87be;
            }
          }
          goto LAB_0c4b82ac;
        }
        puVar20 = (undefined4 *)puStack_144[6];
        puVar23 = (undefined4 *)puStack_144[7];
        uVar4 = (int)puVar23 - (int)puVar20;
        lVar35 = CONCAT44(uVar4,puVar23);
        if ((int)uVar4 < 1) goto LAB_0c4b8278;
        if (uVar4 < 0xb) {
          auStack_128[0] = (char)uVar4 * '\x02';
          puVar6 = (undefined4 *)(auStack_128 + 1);
        }
        else {
          uVar25 = uVar4 + 0x10 & 0xfffffff0;
          puVar6 = (undefined4 *)FUN_0c9c1e5c(uVar25);
          auStack_128 = (undefined1  [4])(uVar25 | 1);
          uStack_124 = uVar4;
          puStack_120 = puVar6;
        }
        puVar9 = puVar6;
        if (puVar20 != puVar23) {
          if ((uVar4 - 1 < 6) || ((uint)((int)puVar6 - ((int)puVar20 + 1)) < 3)) {
            puVar21 = (undefined1 *)((int)puVar20 + -1);
            puVar9 = (undefined4 *)((int)puVar6 + uVar4);
            do {
              puVar21 = puVar21 + 1;
              puVar20 = (undefined4 *)((int)puVar6 + 1);
              *(undefined1 *)puVar6 = *puVar21;
              puVar6 = puVar20;
            } while (puVar9 != puVar20);
          }
          else {
            uVar25 = uVar4 & 0xfffffffc;
            puVar9 = puVar20;
            puVar18 = puVar6;
            do {
              puVar17 = puVar18;
              puVar18 = puVar17 + 1;
              *puVar17 = *puVar9;
              puVar9 = puVar9 + 1;
            } while (puVar18 != (undefined4 *)((int)puVar6 + uVar25));
            if (uVar25 == uVar4) {
              puVar9 = (undefined4 *)(uVar25 + (int)puVar6);
            }
            else {
              *(undefined1 *)puVar18 = *(undefined1 *)((int)puVar20 + (uVar4 & 0xfffffffc));
              if ((puVar23 == (undefined4 *)((int)puVar20 + uVar25 + 1)) ||
                 (*(undefined1 *)((int)puVar17 + 5) = *(undefined1 *)((int)puVar20 + uVar25 + 1),
                 puVar23 == (undefined4 *)((int)puVar20 + uVar25 + 2))) {
                puVar9 = (undefined4 *)((int)puVar6 + uVar4);
              }
              else {
                puVar9 = (undefined4 *)((int)puVar6 + uVar4);
                *(undefined1 *)((int)puVar17 + 6) = *(undefined1 *)((int)puVar20 + uVar25 + 2);
              }
            }
          }
        }
        puVar19 = (uint *)0x0;
        *(undefined1 *)puVar9 = 0;
        iVar26 = FUN_0c9c2710(auStack_128,0x2e,0);
        if (iVar26 == -1) {
          lVar35 = FUN_0c9c3428(auStack_128,0,10);
          iVar26 = (int)((ulonglong)lVar35 >> 0x20);
          uVar4 = (uint)lVar35;
          uStack_d4 = uStack_d4 & 0xffff0000;
          uStack_d8 = 0;
          if (lVar35 < 0) {
            if ((int)(iVar26 + (uint)(uVar4 >= 0x80000000)) < 0 ==
                (SBORROW4(iVar26,-1) != SBORROW4(iVar26 + 1,(uint)(uVar4 < 0x80000000)))) {
              uStack_148._0_2_ = 0xb6;
            }
            else {
              uStack_148._0_2_ = 0x96;
            }
          }
          else if (iVar26 == 0) {
            if (uVar4 < 0x80000000) {
              uStack_148._0_2_ = 0x1f6;
            }
            else {
              uStack_148._0_2_ = 0x1d6;
            }
          }
          else {
            uStack_148._0_2_ = 0x196;
          }
          if (*(short *)((int)puStack_15c + 0xe) != 3) goto LAB_0c4b8bd2;
          if (-1 < (int)(((uint)uStack_104 >> 0x10) << 0x15)) goto LAB_0c4b8c18;
          uVar25 = *puStack_15c;
          uVar4 = puStack_15c[1];
          if (uVar25 < uVar4) {
            puVar19 = (uint *)puStack_15c[2];
          }
          else if (uVar4 == 0) {
            puStack_15c[1] = 0x10;
            puVar19 = (uint *)*puVar2;
            if (puVar19 == (uint *)0x0) {
LAB_0c4b8ffa:
              uVar4 = puVar2[1];
              if (uVar4 < 0x200) {
                uVar4 = 0x200;
              }
              if (puVar2[3] == 0) {
                uVar25 = FUN_0c9c1e5c(1);
                puVar2[3] = uVar25;
                puVar2[4] = uVar25;
              }
              if (uVar4 != 0xfffffff4) {
                puVar19 = (uint *)FUN_0ca57fd4();
                if (puVar19 != (uint *)0x0) {
                  *puVar19 = uVar4;
                  puVar19[1] = 0;
                  uVar4 = 0x200;
                  iVar26 = 0xc;
                  puVar19[2] = *puVar2;
                  *puVar2 = (uint)puVar19;
                  goto LAB_0c4b8d50;
                }
              }
              puVar19 = (uint *)0x0;
            }
            else {
              uVar4 = puVar19[1] + 0x200;
              if (*puVar19 < uVar4) goto LAB_0c4b8ffa;
              iVar26 = puVar19[1] + 0xc;
LAB_0c4b8d50:
              puVar19[1] = uVar4;
              puVar19 = (uint *)((int)puVar19 + iVar26);
            }
            uVar25 = *puStack_15c;
            puStack_15c[2] = (uint)puVar19;
          }
          else {
            puVar19 = (uint *)puStack_15c[2];
            uVar12 = uVar4 + (uVar4 + 1 >> 1);
            puStack_15c[1] = uVar12;
            uVar12 = uVar12 * 0x20;
            if (puVar19 == (uint *)0x0) {
              if (uVar12 != 0) {
                puVar27 = (uint *)*puVar2;
                if ((puVar27 == (uint *)0x0) || (*puVar27 < puVar27[1] + uVar12)) {
                  uVar4 = puVar2[1];
                  if (puVar2[1] < uVar12) {
                    uVar4 = uVar12;
                  }
                  if (puVar2[3] == 0) {
                    uVar25 = FUN_0c9c1e5c(1);
                    puVar2[3] = uVar25;
                    puVar2[4] = uVar25;
                  }
                  puVar27 = puVar19;
                  if (uVar4 != 0xfffffff4) {
                    puVar27 = (uint *)FUN_0ca57fd4();
                    if (puVar27 != (uint *)0x0) {
                      *puVar27 = uVar4;
                      uVar4 = *puVar2;
                      *puVar2 = (uint)puVar27;
                      puVar27[2] = uVar4;
                      puVar27[1] = 0;
                      goto LAB_0c4b9396;
                    }
                  }
LAB_0c4b8f7e:
                  puVar19 = puVar27;
                  uVar25 = *puStack_15c;
                }
                else {
LAB_0c4b9396:
                  uVar4 = puVar27[1];
                  puVar27[1] = uVar12 + uVar4;
                  puVar19 = (uint *)((int)puVar27 + uVar4 + 0xc);
                  uVar25 = *puStack_15c;
                }
              }
            }
            else if (uVar12 == 0) {
              puVar19 = (uint *)0x0;
            }
            else if (uVar4 * 0x20 <= uVar12 && uVar12 + uVar4 * -0x20 != 0) {
              puVar27 = (uint *)*puVar2;
              uVar25 = puVar27[1];
              if ((puVar19 == (uint *)(uVar4 * -0x20 + 0xc + uVar25 + (int)puVar27)) &&
                 (uVar16 = uVar12 + uVar4 * -0x20 + uVar25, uVar16 <= *puVar27)) {
                puVar27[1] = uVar16;
                uVar25 = *puStack_15c;
              }
              else {
                if (uVar12 + uVar25 <= *puVar27) {
                  iVar26 = uVar25 + 0xc;
                  uVar12 = uVar12 + uVar25;
LAB_0c4b8f6c:
                  puVar27[1] = uVar12;
                  puVar27 = (uint *)((int)puVar27 + iVar26);
                  if ((uVar4 & 0x7ffffff) != 0) {
                    func_0x0c595e30(puVar27,puVar19);
                  }
                  goto LAB_0c4b8f7e;
                }
                uVar25 = puVar2[1];
                if (puVar2[1] < uVar12) {
                  uVar25 = uVar12;
                }
                if (puVar2[3] == 0) {
                  uVar16 = FUN_0c9c1e5c(1);
                  puVar2[3] = uVar16;
                  puVar2[4] = uVar16;
                }
                if (uVar25 == 0xfffffff4) {
                  uVar25 = *puStack_15c;
                  puVar19 = (uint *)0x0;
                }
                else {
                  puVar27 = (uint *)FUN_0ca57fd4();
                  if (puVar27 != (uint *)0x0) {
                    *puVar27 = uVar25;
                    puVar27[1] = 0;
                    iVar26 = 0xc;
                    puVar27[2] = *puVar2;
                    *puVar2 = (uint)puVar27;
                    goto LAB_0c4b8f6c;
                  }
                  uVar25 = *puStack_15c;
                  puVar19 = (uint *)0x0;
                }
              }
            }
            puStack_15c[2] = (uint)puVar19;
          }
          puVar27 = puVar19 + uVar25 * 8;
          uStack_d4 = CONCAT22((undefined2)uStack_148,(undefined2)uStack_d4);
          *puVar27 = (uint)auStack_110;
          puVar27[1] = (uint)puStack_10c;
          puVar27[2] = (uint)puStack_108;
          puVar27[3] = (uint)uStack_104;
          uVar4 = *puStack_15c;
          *(longlong *)(puVar19 + uVar4 * 8 + 4) = lVar35;
          puVar19[uVar4 * 8 + 6] = uStack_d8;
          puVar19[uVar4 * 8 + 7] = uStack_d4;
          *puStack_15c = *puStack_15c + 1;
LAB_0c4b8a10:
          uStack_104 = (uint *)((uint)uStack_104 & 0xffff);
          uStack_e0 = lVar35;
          if ((int)auStack_128 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_120,(uint)auStack_128 & 0xfffffffe);
          }
        }
        else {
          uVar34 = FUN_0c9c34b0(auStack_128,0);
          uStack_e4 = uStack_e4 & 0xffff0000;
          uStack_e8 = 0;
          if (*(short *)((int)puStack_15c + 0xe) == 3) {
            puVar19 = (uint *)(((uint)uStack_104 >> 0x10) << 0x15);
            if ((int)puVar19 < 0) {
              uVar25 = *puStack_15c;
              uVar4 = puStack_15c[1];
              if (uVar25 < uVar4) {
                puVar19 = (uint *)puStack_15c[2];
                lVar35 = uStack_e0;
              }
              else if (uVar4 == 0) {
                puStack_15c[1] = 0x10;
                puVar19 = (uint *)*puVar2;
                if (puVar19 == (uint *)0x0) {
LAB_0c4b8eda:
                  uVar4 = puVar2[1];
                  if (uVar4 < 0x200) {
                    uVar4 = 0x200;
                  }
                  if (puVar2[3] == 0) {
                    uVar25 = FUN_0c9c1e5c(1);
                    puVar2[3] = uVar25;
                    puVar2[4] = uVar25;
                  }
                  if (uVar4 != 0xfffffff4) {
                    puVar19 = (uint *)FUN_0ca57fd4();
                    if (puVar19 != (uint *)0x0) {
                      *puVar19 = uVar4;
                      puVar19[1] = 0;
                      uVar4 = 0x200;
                      iVar26 = 0xc;
                      puVar19[2] = *puVar2;
                      *puVar2 = (uint)puVar19;
                      goto LAB_0c4b860a;
                    }
                  }
                  puVar19 = (uint *)0x0;
                }
                else {
                  uVar4 = puVar19[1] + 0x200;
                  if (*puVar19 < uVar4) goto LAB_0c4b8eda;
                  iVar26 = puVar19[1] + 0xc;
LAB_0c4b860a:
                  puVar19[1] = uVar4;
                  puVar19 = (uint *)((int)puVar19 + iVar26);
                }
                uVar25 = *puStack_15c;
                puStack_15c[2] = (uint)puVar19;
                lVar35 = uStack_e0;
              }
              else {
                puVar19 = (uint *)puStack_15c[2];
                uVar12 = uVar4 + (uVar4 + 1 >> 1);
                puStack_15c[1] = uVar12;
                uVar12 = uVar12 * 0x20;
                if (puVar19 == (uint *)0x0) {
                  if (uVar12 != 0) {
                    puVar27 = (uint *)*puVar2;
                    if ((puVar27 == (uint *)0x0) || (*puVar27 < puVar27[1] + uVar12)) {
                      uVar4 = puVar2[1];
                      if (puVar2[1] < uVar12) {
                        uVar4 = uVar12;
                      }
                      if (puVar2[3] == 0) {
                        uVar25 = FUN_0c9c1e5c(1);
                        puVar2[3] = uVar25;
                        puVar2[4] = uVar25;
                      }
                      puVar27 = puVar19;
                      if (uVar4 != 0xfffffff4) {
                        puVar27 = (uint *)FUN_0ca57fd4();
                        if (puVar27 != (uint *)0x0) {
                          *puVar27 = uVar4;
                          uVar4 = *puVar2;
                          *puVar2 = (uint)puVar27;
                          puVar27[2] = uVar4;
                          puVar27[1] = 0;
                          goto LAB_0c4b91ea;
                        }
                      }
LAB_0c4b8dce:
                      puVar19 = puVar27;
                      uVar25 = *puStack_15c;
                    }
                    else {
LAB_0c4b91ea:
                      uVar4 = puVar27[1];
                      puVar27[1] = uVar12 + uVar4;
                      puVar19 = (uint *)((int)puVar27 + uVar4 + 0xc);
                      uVar25 = *puStack_15c;
                    }
                  }
                }
                else if (uVar12 == 0) {
                  puVar19 = (uint *)0x0;
                }
                else if (uVar4 * 0x20 <= uVar12 && uVar12 + uVar4 * -0x20 != 0) {
                  puVar27 = (uint *)*puVar2;
                  uVar25 = puVar27[1];
                  if ((puVar19 == (uint *)(uVar4 * -0x20 + 0xc + uVar25 + (int)puVar27)) &&
                     (uVar16 = uVar12 + uVar4 * -0x20 + uVar25, uVar16 <= *puVar27)) {
                    puVar27[1] = uVar16;
                    uVar25 = *puStack_15c;
                  }
                  else {
                    if (uVar12 + uVar25 <= *puVar27) {
                      iVar26 = uVar25 + 0xc;
                      uVar12 = uVar12 + uVar25;
LAB_0c4b8db8:
                      puVar27[1] = uVar12;
                      puVar27 = (uint *)((int)puVar27 + iVar26);
                      if (uVar4 * 0x20 != 0) {
                        func_0x0c595e30(puVar27,puVar19,uVar4 * 0x20);
                      }
                      goto LAB_0c4b8dce;
                    }
                    uVar25 = puVar2[1];
                    if (puVar2[1] < uVar12) {
                      uVar25 = uVar12;
                    }
                    if (puVar2[3] == 0) {
                      uVar16 = FUN_0c9c1e5c(1);
                      puVar2[3] = uVar16;
                      puVar2[4] = uVar16;
                    }
                    if (uVar25 == 0xfffffff4) {
                      uVar25 = *puStack_15c;
                      puVar19 = (uint *)0x0;
                    }
                    else {
                      puVar27 = (uint *)FUN_0ca57fd4();
                      if (puVar27 != (uint *)0x0) {
                        *puVar27 = uVar25;
                        puVar27[1] = 0;
                        iVar26 = 0xc;
                        puVar27[2] = *puVar2;
                        *puVar2 = (uint)puVar27;
                        goto LAB_0c4b8db8;
                      }
                      uVar25 = *puStack_15c;
                      puVar19 = (uint *)0x0;
                    }
                  }
                }
                puStack_15c[2] = (uint)puVar19;
                lVar35 = uStack_e0;
              }
              puVar27 = puVar19 + uVar25 * 8;
              uStack_e4 = CONCAT22(0x216,(undefined2)uStack_e4);
              *puVar27 = (uint)auStack_110;
              puVar27[1] = (uint)puStack_10c;
              puVar27[2] = (uint)puStack_108;
              puVar27[3] = (uint)uStack_104;
              uVar4 = *puStack_15c;
              *(undefined8 *)(puVar19 + uVar4 * 8 + 4) = uVar34;
              puVar19[uVar4 * 8 + 6] = uStack_e8;
              puVar19[uVar4 * 8 + 7] = uStack_e4;
              *puStack_15c = *puStack_15c + 1;
              uStack_f0 = uVar34;
              goto LAB_0c4b8a10;
            }
LAB_0c4b8c18:
            do {
              FUN_0ca3dfe4(0x2cc09220,0x4a5,0);
LAB_0c4b8c24:
              puVar15 = (uint *)((ulonglong)lVar35 >> 0x20);
              uVar4 = (uint)(puVar15 + 4) & 0xfffffff0;
              puVar27 = (uint *)FUN_0c9c1e5c(uVar4);
              auStack_70 = (undefined1  [4])(uVar4 | 1);
              puStack_6c = puVar15;
              puStack_68 = puVar27;
LAB_0c4b87be:
              uVar4 = (uint)((ulonglong)lVar35 >> 0x20);
              puVar5 = (uint *)lVar35;
              puVar15 = puVar27;
              if (puVar19 != puVar5) {
                if ((uVar4 - 1 < 6) || ((uint)((int)puVar27 - (int)((int)puVar19 + 1)) < 3)) {
                  pbVar22 = (byte *)((int)puVar19 + -1);
                  puVar15 = (uint *)(uVar4 + (int)puVar27);
                  do {
                    pbVar22 = pbVar22 + 1;
                    puVar19 = (uint *)((int)puVar27 + 1);
                    *(byte *)puVar27 = *pbVar22;
                    puVar27 = puVar19;
                  } while (puVar15 != puVar19);
                }
                else {
                  uVar25 = uVar4 & 0xfffffffc;
                  puVar15 = puVar19;
                  puVar10 = puVar27;
                  do {
                    puVar30 = puVar10;
                    puVar10 = puVar30 + 1;
                    *puVar30 = *puVar15;
                    puVar15 = puVar15 + 1;
                  } while (puVar10 != (uint *)((int)puVar27 + uVar25));
                  pbVar22 = (byte *)((int)puVar19 + uVar25);
                  if (((uVar4 == uVar25) ||
                      (*(byte *)puVar10 = *(byte *)((int)puVar19 + (uVar4 & 0xfffffffc)),
                      puVar5 == (uint *)(pbVar22 + 1))) ||
                     (*(byte *)((int)puVar30 + 5) = pbVar22[1], puVar5 == (uint *)(pbVar22 + 2))) {
                    puVar15 = (uint *)(uVar4 + (int)puVar27);
                  }
                  else {
                    puVar15 = (uint *)(uVar4 + (int)puVar27);
                    *(byte *)((int)puVar30 + 6) = pbVar22[2];
                  }
                }
              }
              *(byte *)puVar15 = 0;
              uStack_11c = 0;
              uStack_118 = 0;
              pcStack_114 = (char *)0x0;
              uVar4 = (uint)auStack_70 & 1;
              if (((uint)auStack_70 & 1) == 0) {
                puVar19 = (uint *)((int)auStack_70 + 1);
                puVar27 = (uint *)((int)puVar19 + (uint)(auStack_70[0] >> 1));
                if (auStack_70[0] >> 1 != 0) goto LAB_0c4b89be;
LAB_0c4b8b9c:
                pcVar24 = (char *)((int)&uStack_11c + 1);
              }
              else {
                puVar27 = (uint *)((int)puStack_68 + (int)puStack_6c);
                puVar19 = puStack_68;
                if (puVar27 == puStack_68) {
LAB_0c4b880a:
                  FUN_0c9c1eac(puStack_68,(uint)auStack_70 & 0xfffffffe);
                }
                else {
LAB_0c4b89be:
                  do {
                    puVar15 = (uint *)((int)puVar19 + 1);
                    if ((byte)*puVar19 == 0x22) {
                      FUN_0c9c303c(&uStack_11c,0x2cbf45f0);
                    }
                    else {
                      FUN_0c9c2adc(&uStack_11c);
                    }
                    puVar19 = puVar15;
                  } while (puVar27 != puVar15);
                  if (uVar4 != 0) goto LAB_0c4b880a;
                }
                pcVar24 = pcStack_114;
                if ((uStack_11c & 1) == 0) goto LAB_0c4b8b9c;
              }
              puVar27 = (uint *)auStack_100;
              lVar35 = CONCAT44(puVar27,pcVar24);
              auStack_100 = (undefined1  [4])0x0;
              uStack_fc = 0;
              puStack_f8 = (uint *)0x0;
              uStack_f4 = 0;
              pcVar28 = pcVar24;
              if (*pcVar24 == '\0') {
                bVar14 = 0xd;
                uVar4 = 0;
                puVar19 = puVar27;
LAB_0c4b885e:
                uStack_f4 = CONCAT22(0x1c05,(ushort)bVar14 << 8);
                puVar15 = puVar27;
              }
              else {
                do {
                  pcVar28 = pcVar28 + 1;
                } while (*pcVar28 != '\0');
                uVar4 = (int)pcVar28 - (int)pcVar24;
                if (uVar4 < 0xe) {
                  bVar14 = 0xd - (char)uVar4;
                  puVar19 = (uint *)((int)puVar27 + uVar4);
                  goto LAB_0c4b885e;
                }
                uStack_f4 = 0xc050000;
                auStack_100 = (undefined1  [4])uVar4;
                if (uVar4 == 0xffffffff) {
LAB_0c4b8fe0:
                  puVar15 = (uint *)0x0;
                }
                else {
                  puVar15 = (uint *)*puVar2;
                  uVar25 = uVar4 + 4 & 0xfffffffc;
                  if (puVar15 == (uint *)0x0) {
LAB_0c4b8e9a:
                    uVar12 = puVar2[1];
                    if (puVar2[1] < uVar25) {
                      uVar12 = uVar25;
                    }
                    if (puVar2[3] == 0) {
                      uVar16 = FUN_0c9c1e5c(1);
                      puVar2[3] = uVar16;
                      puVar2[4] = uVar16;
                    }
                    if (uVar12 != 0xfffffff4) {
                      puVar15 = (uint *)FUN_0ca57fd4();
                      if (puVar15 != (uint *)0x0) {
                        iVar26 = 0xc;
                        *puVar15 = uVar12;
                        puVar15[1] = 0;
                        uVar12 = *puVar2;
                        *puVar2 = (uint)puVar15;
                        puVar15[2] = uVar12;
                        goto LAB_0c4b8c74;
                      }
                    }
                    goto LAB_0c4b8fe0;
                  }
                  uVar12 = uVar25 + puVar15[1];
                  if (*puVar15 < uVar12) goto LAB_0c4b8e9a;
                  iVar26 = puVar15[1] + 0xc;
                  uVar25 = uVar12;
LAB_0c4b8c74:
                  puVar15[1] = uVar25;
                  puVar15 = (uint *)((int)puVar15 + iVar26);
                }
                puVar19 = (uint *)((int)puVar15 + uVar4);
                puStack_f8 = puVar15;
              }
              func_0x0c595e30(puVar15,pcVar24,uVar4);
              *(byte *)puVar19 = 0;
              if (*(short *)((int)puStack_15c + 0xe) != 3) goto LAB_0c4b8bd2;
              iVar26 = ((uint)uStack_104 >> 0x10) << 0x15;
              lVar35 = CONCAT44(puVar27,iVar26);
            } while (-1 < iVar26);
            uVar25 = *puStack_15c;
            lVar35 = CONCAT44(puVar27,uVar25);
            uVar4 = puStack_15c[1];
            puVar19 = puStack_15c;
            if (uVar4 <= uVar25) goto LAB_0c4b8bde;
            puVar15 = (uint *)puStack_15c[2];
          }
          else {
LAB_0c4b8bd2:
            puVar19 = (uint *)0x0;
            FUN_0ca3dfe4(0x2cc09220,0x4a4);
            uVar4 = extraout_r1_00;
LAB_0c4b8bde:
            puVar27 = (uint *)((ulonglong)lVar35 >> 0x20);
            uVar25 = (uint)lVar35;
            if (uVar4 == 0) {
              puVar19[1] = 0x10;
              puVar15 = (uint *)*puVar2;
              if (puVar15 == (uint *)0x0) {
LAB_0c4b8f98:
                uVar4 = puVar2[1];
                if (uVar4 < 0x200) {
                  uVar4 = 0x200;
                }
                if (puVar2[3] == 0) {
                  uVar25 = FUN_0c9c1e5c(1);
                  puVar2[3] = uVar25;
                  puVar2[4] = uVar25;
                }
                if (uVar4 != 0xfffffff4) {
                  puVar15 = (uint *)FUN_0ca57fd4();
                  if (puVar15 != (uint *)0x0) {
                    *puVar15 = uVar4;
                    puVar15[1] = 0;
                    uVar4 = 0x200;
                    iVar26 = 0xc;
                    puVar15[2] = *puVar2;
                    *puVar2 = (uint)puVar15;
                    goto LAB_0c4b8c02;
                  }
                }
                puVar15 = (uint *)0x0;
              }
              else {
                uVar4 = puVar15[1] + 0x200;
                if (*puVar15 < uVar4) goto LAB_0c4b8f98;
                iVar26 = puVar15[1] + 0xc;
LAB_0c4b8c02:
                puVar15[1] = uVar4;
                puVar15 = (uint *)((int)puVar15 + iVar26);
              }
              uVar25 = *puStack_15c;
              puStack_15c[2] = (uint)puVar15;
            }
            else {
              puVar15 = (uint *)puVar19[2];
              uVar12 = uVar4 + (uVar4 + 1 >> 1);
              puVar19[1] = uVar12;
              uVar12 = uVar12 * 0x20;
              if (puVar15 == (uint *)0x0) {
                if (uVar12 != 0) {
                  puVar19 = (uint *)*puVar2;
                  if ((puVar19 == (uint *)0x0) || (*puVar19 < puVar19[1] + uVar12)) {
                    uVar4 = puVar2[1];
                    if (puVar2[1] < uVar12) {
                      uVar4 = uVar12;
                    }
                    if (puVar2[3] == 0) {
                      uVar25 = FUN_0c9c1e5c(1);
                      puVar2[3] = uVar25;
                      puVar2[4] = uVar25;
                    }
                    puVar19 = puVar15;
                    if (uVar4 != 0xfffffff4) {
                      puVar19 = (uint *)FUN_0ca57fd4();
                      if (puVar19 != (uint *)0x0) {
                        *puVar19 = uVar4;
                        uVar4 = *puVar2;
                        *puVar2 = (uint)puVar19;
                        puVar19[2] = uVar4;
                        puVar19[1] = 0;
                        goto LAB_0c4b9172;
                      }
                    }
LAB_0c4b8e34:
                    puVar15 = puVar19;
                    uVar25 = *puStack_15c;
                  }
                  else {
LAB_0c4b9172:
                    uVar4 = puVar19[1];
                    puVar19[1] = uVar12 + uVar4;
                    puVar15 = (uint *)((int)puVar19 + uVar4 + 0xc);
                    uVar25 = *puStack_15c;
                  }
                }
              }
              else if (uVar12 == 0) {
                puVar15 = (uint *)0x0;
              }
              else if (uVar4 * 0x20 <= uVar12 && uVar12 + uVar4 * -0x20 != 0) {
                puVar19 = (uint *)*puVar2;
                uVar25 = puVar19[1];
                if ((puVar15 == (uint *)(uVar4 * -0x20 + 0xc + uVar25 + (int)puVar19)) &&
                   (uVar16 = uVar12 + uVar4 * -0x20 + uVar25, uVar16 <= *puVar19)) {
                  puVar19[1] = uVar16;
                  uVar25 = *puStack_15c;
                }
                else {
                  if (uVar12 + uVar25 <= *puVar19) {
                    iVar26 = uVar25 + 0xc;
                    uVar12 = uVar12 + uVar25;
LAB_0c4b8e1e:
                    puVar19[1] = uVar12;
                    puVar19 = (uint *)((int)puVar19 + iVar26);
                    if (uVar4 * 0x20 != 0) {
                      func_0x0c595e30(puVar19,puVar15,uVar4 * 0x20);
                    }
                    goto LAB_0c4b8e34;
                  }
                  uVar25 = puVar2[1];
                  if (puVar2[1] < uVar12) {
                    uVar25 = uVar12;
                  }
                  if (puVar2[3] == 0) {
                    uVar16 = FUN_0c9c1e5c(1);
                    puVar2[3] = uVar16;
                    puVar2[4] = uVar16;
                  }
                  if (uVar25 == 0xfffffff4) {
                    uVar25 = *puStack_15c;
                    puVar15 = (uint *)0x0;
                  }
                  else {
                    puVar19 = (uint *)FUN_0ca57fd4();
                    if (puVar19 != (uint *)0x0) {
                      puVar19[1] = 0;
                      *puVar19 = uVar25;
                      iVar26 = 0xc;
                      uVar25 = *puVar2;
                      *puVar2 = (uint)puVar19;
                      puVar19[2] = uVar25;
                      goto LAB_0c4b8e1e;
                    }
                    uVar25 = *puStack_15c;
                    puVar15 = (uint *)0x0;
                  }
                }
              }
              puStack_15c[2] = (uint)puVar15;
            }
          }
          uVar4 = *(uint *)((int)param_1 + 4);
          uVar12 = *(uint *)((int)param_1 + 8);
          uVar16 = *(uint *)((int)param_1 + 0xc);
          puVar19 = puVar15 + uVar25 * 8;
          *puVar19 = *(uint *)param_1;
          puVar19[1] = uVar4;
          puVar19[2] = uVar12;
          puVar19[3] = uVar16;
          uVar12 = *puStack_15c;
          uStack_104 = (uint *)((uint)uStack_104 & 0xffff);
          uVar4 = puVar27[1];
          uVar25 = puVar27[2];
          uVar16 = puVar27[3];
          puVar15[uVar12 * 8 + 4] = *puVar27;
          puVar15[uVar12 * 8 + 5] = uVar4;
          puVar15[uVar12 * 8 + 6] = uVar25;
          puVar15[uVar12 * 8 + 7] = uVar16;
          *puStack_15c = *puStack_15c + 1;
          if ((int)(uStack_11c << 0x1f) < 0) {
            FUN_0c9c1eac(pcStack_114,uStack_11c & 0xfffffffe);
          }
        }
      }
LAB_0c4b82ce:
      if ((int)auStack_134 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_12c,(uint)auStack_134 & 0xfffffffe);
        if (puStack_160 == (uint *)((int)puVar29 + 0xb)) goto LAB_0c4b82f0;
      }
      else {
LAB_0c4b83aa:
        if (puStack_160 == (uint *)((int)puVar29 + 0xb)) goto LAB_0c4b82f0;
      }
      puVar29 = puVar29 + 3;
    } while( true );
  }
LAB_0c4b8304:
  piVar1 = piStack_b0;
  if ((piStack_b0 != (int *)0x0) &&
     (iVar26 = piStack_b0[1], piStack_b0[1] = iVar26 + -1, iVar26 == 0)) {
    if (*(code **)(*piStack_b0 + 8) == (code *)&UNK_0c3b83c1) {
      if ((int *)piStack_b0[3] != (int *)0x0) {
        (**(code **)(*(int *)piStack_b0[3] + 4))();
      }
    }
    else {
      (**(code **)(*piStack_b0 + 8))(piStack_b0);
    }
    FUN_0c9c1c5c(piVar1);
  }
  FUN_0c9b60ec(auStack_d0);
  puVar2 = puStack_140;
  bVar32 = puStack_140 == (uint *)0x0;
  puVar19 = puStack_140;
  puStack_140 = puStack_13c;
  if (bVar32) {
    return (uint *)param_1;
  }
  while (puVar29 = puStack_13c, puVar2 != puStack_13c) {
    while (puStack_140 = puVar19, puStack_13c = puVar29 + -3, puVar19 = puStack_140,
          (int)((uint)(byte)*puStack_13c << 0x1f) < 0) {
      FUN_0c9c1eac(puVar29[-1],*puStack_13c & 0xfffffffe);
      puVar29 = puStack_13c;
      puVar19 = puStack_140;
      if (puVar2 == puStack_13c) goto LAB_0c4b8346;
    }
  }
LAB_0c4b8346:
  puStack_13c = puVar2;
  FUN_0c9c1eac(puStack_140,iStack_138 - (int)puStack_140);
  return (uint *)param_1;
LAB_0c4b82f0:
  param_1 = (undefined1  [4])puStack_15c;
  if (puStack_144 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puStack_144,iStack_a0 - (int)puStack_144);
  }
  goto LAB_0c4b8304;
}


