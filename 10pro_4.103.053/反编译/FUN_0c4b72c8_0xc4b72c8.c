// FUN_0c4b72c8 @ 0xc4b72c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4b72c8(uint *param_1,uint *param_2)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auVar9 [4];
  int iVar10;
  undefined4 *puVar11;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *extraout_r1_01;
  uint extraout_r1_02;
  uint *puVar12;
  uint extraout_r1_03;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  byte bVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  uint *unaff_r4;
  undefined1 *puVar27;
  uint *unaff_r5;
  byte *pbVar28;
  ushort *puVar29;
  undefined4 *puVar30;
  char *pcVar31;
  char *pcVar32;
  uint unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined8 uVar36;
  undefined8 unaff_d8;
  longlong lVar37;
  int iStack_250;
  uint *puStack_24c;
  uint *puStack_248;
  int iStack_244;
  uint *puStack_240;
  undefined4 *puStack_238;
  uint uStack_234;
  undefined4 *puStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  int iStack_224;
  undefined1 auStack_220 [4];
  uint *puStack_21c;
  uint *puStack_218;
  undefined1 auStack_214 [4];
  uint uStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  char *pcStack_200;
  undefined1 auStack_1fc [4];
  uint *puStack_1f8;
  uint *puStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1ec [4];
  undefined4 uStack_1e8;
  uint *puStack_1e4;
  undefined4 uStack_1e0;
  undefined8 uStack_1dc;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined2 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  int iStack_18c;
  undefined1 auStack_15c [4];
  uint *puStack_158;
  uint *puStack_154;
  undefined4 uStack_150;
  uint *puStack_14c;
  uint *puStack_148;
  undefined8 uStack_144;
  uint *puStack_13c;
  uint *puStack_138;
  uint *puStack_134;
  uint *puStack_130;
  uint *puStack_12c;
  uint *puStack_128;
  uint *puStack_120;
  uint *puStack_11c;
  uint *puStack_118;
  uint *puStack_114;
  uint *puStack_110;
  uint *puStack_10c;
  undefined4 uStack_104;
  uint uStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  uint *puStack_f4;
  int iStack_f0;
  undefined1 auStack_ec [4];
  uint *puStack_e8;
  uint *puStack_e4;
  undefined1 auStack_e0 [4];
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  undefined4 uStack_c4;
  uint *puStack_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined1 auStack_a0 [4];
  uint *puStack_9c;
  uint *puStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  uint *puStack_34;
  
  if (((byte)*param_2 & 1) == 0) {
    *(ushort *)param_2 = (byte)*param_2 & 1;
    sVar1 = *(short *)((int)param_1 + 0xe);
  }
  else {
    *(undefined1 *)param_2[2] = 0;
    param_2[1] = 0;
    sVar1 = *(short *)((int)param_1 + 0xe);
  }
  if (sVar1 != 3) {
    FUN_0ca3dfe4(0x2cc09220,0x434,0);
    goto LAB_0c4b74d4;
  }
  puVar21 = (uint *)param_1[2];
  unaff_r9 = 0;
  puStack_110 = puVar21 + 4;
  puVar3 = param_1;
  unaff_r4 = puVar21;
  puStack_10c = param_2;
  do {
    if (unaff_r4 == puVar21 + *param_1 * 8) {
      return puVar3;
    }
    uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0xe);
    if (-1 < (int)(uVar22 << 0x15)) {
LAB_0c4b773a:
      uVar4 = 0;
      FUN_0ca3dfe4(0x2cc09220,0x692);
LAB_0c4b7746:
      if (2 < uVar22) {
        uStack_38 = SUB41(unaff_r5,0);
        auStack_68 = (undefined1  [4])unaff_r5;
        puStack_64 = unaff_r5;
        puStack_60 = unaff_r5;
        puStack_5c = unaff_r5;
        puStack_58 = unaff_r11;
        puStack_54 = unaff_r5;
        puStack_50 = unaff_r5;
        puStack_4c = unaff_r5;
        puStack_48 = unaff_r5;
        puStack_44 = unaff_r5;
        puStack_40 = unaff_r5;
        uStack_3c = uVar4;
        puStack_34 = unaff_r5;
        FUN_0c4b5380(puStack_110,auStack_68);
        puVar21 = puStack_44;
        puVar3 = puStack_10c;
        if ((uint)((int)puStack_44 - (int)puStack_48) < 0x10) goto LAB_0c4b7c08;
        puStack_44 = puStack_44 + -4;
        uVar22 = puVar21[-3];
        uVar7 = puVar21[-2];
        uVar18 = puVar21[-1];
        *puStack_114 = *puStack_44;
        puStack_114[1] = uVar22;
        puStack_114[2] = uVar7;
        puStack_114[3] = uVar18;
        *(ushort *)((int)puVar21 + -2) = (ushort)unaff_r5;
        puVar21 = puStack_54;
        param_2 = puStack_114;
        if (puStack_54 == (uint *)0x0) goto LAB_0c4b77e8;
        puVar8 = (uint *)*puStack_54;
        if (puVar8 == (uint *)0x0) goto LAB_0c4b77d4;
        while (puVar8 != (uint *)puVar21[2]) {
          puVar8 = (uint *)puVar8[2];
          FUN_0ca57f88();
          *puVar21 = (uint)puVar8;
          unaff_r5 = puVar8;
          if (puVar8 == (uint *)0x0) goto LAB_0c4b7c62;
        }
        puStack_10c = puVar3;
        puVar8[1] = 0;
        param_2 = puVar3;
        goto LAB_0c4b77d4;
      }
LAB_0c4b79ce:
      uVar22 = unaff_r4[5];
      uVar7 = unaff_r4[6];
      uVar18 = unaff_r4[7];
      *puStack_114 = unaff_r4[4];
      puStack_114[1] = uVar22;
      puStack_114[2] = uVar7;
      puStack_114[3] = uVar18;
      goto LAB_0c4b7808;
    }
    unaff_r10 = unaff_r4;
    if (-1 < (int)(uVar22 << 0x13)) {
      unaff_r10 = (uint *)unaff_r4[2];
    }
    param_2 = (uint *)((uint)(byte)*puStack_10c << 0x1f);
    if ((int)param_2 < 0) {
      uVar22 = puStack_10c[1];
    }
    else {
      uVar22 = (uint)(byte)((byte)*puStack_10c >> 1);
    }
    if (uVar22 == 0) {
      uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
      if (uVar22 != 3) goto LAB_0c4b733c;
LAB_0c4b73ce:
      unaff_r5 = (uint *)0x0;
      uStack_a8 = 0x144;
      unaff_d8 = 0;
      puStack_cc = (uint *)0x100;
      uStack_ac = 0x100;
      uStack_c4 = auStack_e0;
      puVar21 = (uint *)auStack_a0;
      uStack_74 = 0x400;
      uStack_80 = 0;
      puStack_9c = (uint *)0x0;
      puStack_98 = (uint *)0x0;
      puStack_dc = (uint *)0x0;
      puStack_d8 = (uint *)0x0;
      puStack_d4 = (uint *)0x0;
      puStack_d0 = (uint *)0x0;
      puStack_c0 = (uint *)0x0;
      uStack_bc = 0;
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_90 = 0;
      uStack_88 = 0;
      iStack_84 = 0;
      auStack_a0 = (undefined1  [4])0x0;
      auStack_e0 = (undefined1  [4])0x0;
      uStack_94 = 0;
      uStack_b0 = 0;
      uStack_a4 = 0;
      uStack_78 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      puStack_114 = puVar21;
      unaff_r11 = (uint *)FUN_0c9c1e5c(0x14);
      uVar4 = 0x400;
      auVar9 = (undefined1  [4])unaff_r11;
      if (unaff_r11 != (uint *)0x0) {
        unaff_r11[2] = 0;
        unaff_r11[3] = 0;
        unaff_r11[1] = 0x10000;
        uStack_90 = CONCAT44(unaff_r11,unaff_r11);
        *unaff_r11 = 0;
        unaff_r11[4] = 0;
        if (puStack_110 == puStack_114) {
          FUN_0ca3dfe4(0x2cc09220,0x327,0);
          goto LAB_0c4b7c08;
        }
        uVar7 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
        uVar22 = uVar7 & 7;
        if (uVar22 < 5) goto LAB_0c4b7746;
        if ((uVar22 != 5) || (uVar22 = 0x405, uVar7 == 0x405)) goto LAB_0c4b79ce;
        unaff_r5 = (uint *)(uVar7 << 0x15);
        if (-1 < (int)unaff_r5) goto LAB_0c4b773a;
        if (-1 < (int)(uVar7 << 0x13)) {
          puVar21 = (uint *)unaff_r4[4];
          puVar3 = (uint *)unaff_r4[6];
          if ((uint *)unaff_r4[6] != (uint *)0x0) goto LAB_0c4b7494;
          FUN_0ca3dfe4(0x2cc09220,0x13c,0);
          goto LAB_0c4b7da2;
        }
        puVar21 = (uint *)(0xd - (uint)*(byte *)((int)unaff_r4 + 0x1d));
        puVar3 = puStack_110;
LAB_0c4b7494:
        if (puVar21 < (uint *)0xe) {
          uStack_94._0_2_ = CONCAT11('\r' - (char)puVar21,(undefined1)uStack_94);
          uStack_94 = CONCAT22(0x1c05,(undefined2)uStack_94);
          unaff_r5 = puStack_114;
          goto LAB_0c4b74ac;
        }
LAB_0c4b7c7a:
        uStack_94 = CONCAT22(0xc05,(undefined2)uStack_94);
        auStack_a0 = (undefined1  [4])puVar21;
        if (puVar21 != (uint *)0xffffffff) {
          uVar22 = (uint)(puVar21 + 1) & 0xfffffffc;
          puStack_118 = (uint *)uVar22;
          if (uVar22 < 0x10000) {
            puStack_118 = (uint *)0x10000;
          }
          puStack_120 = puVar3;
          puStack_11c = puVar21;
          uVar7 = FUN_0c9c1e5c(1);
          unaff_r11[3] = uVar7;
          unaff_r11[4] = uVar7;
          puVar3 = puStack_120;
          puVar21 = puStack_11c;
          if (((int)puStack_118 + 0xcU != 0) &&
             (puVar8 = (uint *)FUN_0ca57fd4((int)puStack_118 + 0xcU,puStack_120),
             puVar3 = puStack_120, puVar21 = puStack_11c, puVar8 != (uint *)0x0)) {
            *puVar8 = (uint)puStack_118;
            puVar8[1] = uVar22;
            uVar22 = *unaff_r11;
            unaff_r5 = puVar8 + 3;
            *unaff_r11 = (uint)puVar8;
            puVar8[2] = uVar22;
            puStack_98 = unaff_r5;
            goto LAB_0c4b74ac;
          }
        }
        unaff_r5 = (uint *)0x0;
        puStack_98 = unaff_r5;
LAB_0c4b74ac:
        puStack_118 = puVar21;
        func_0x0c595e30(unaff_r5,puVar3);
        *(byte *)((int)unaff_r5 + (int)puStack_118) = 0;
        do {
          unaff_r11 = (uint *)uStack_90;
          if ((uint *)uStack_90 == (uint *)0x0) goto LAB_0c4b7c12;
LAB_0c4b7808:
          puVar3 = puStack_114;
          FUN_0c4b51b8(puStack_114,unaff_r11);
          FUN_0c4b5f8c(puVar3,&uStack_c4);
          puVar13 = (uint *)((int)puStack_d4 + 1);
          puVar21 = puStack_d0;
          unaff_r5 = puStack_d4;
          puVar3 = param_2;
          if (puStack_d0 < puVar13) goto LAB_0c4b7c1e;
          do {
            puVar3 = puStack_d8;
            *(byte *)unaff_r5 = 0;
            unaff_r11 = puStack_d8;
            puStack_d4 = puVar13;
            if (puVar13 != puStack_d8) {
              puStack_d4 = (uint *)((int)puVar13 + -1);
              uVar22 = func_0x0c5975d8(puStack_d8);
              if (uVar22 < 0xb) {
                uStack_104 = CONCAT31(uStack_104._1_3_,(char)(uVar22 << 1));
                iVar6 = (int)&uStack_104 + 1;
                if (uVar22 != 0) goto LAB_0c4b7b06;
              }
              else {
                puStack_114 = (uint *)(uVar22 + 0x10 & 0xfffffff0);
                iVar6 = FUN_0c9c1e5c(puStack_114);
                uStack_104 = (uint)puStack_114 | 1;
                uStack_100 = uVar22;
                iStack_fc = iVar6;
LAB_0c4b7b06:
                iVar6 = func_0x0c595c58(iVar6,puVar3,uVar22);
              }
              *(undefined1 *)(iVar6 + uVar22) = 0;
              unaff_r11 = (uint *)func_0x0c5975d8(unaff_r10);
              if (unaff_r11 < (uint *)0xb) {
                uStack_f8 = CONCAT31(uStack_f8._1_3_,(char)((int)unaff_r11 << 1));
                iVar6 = (int)&uStack_f8 + 1;
                if (unaff_r11 != (uint *)0x0) goto LAB_0c4b7ada;
              }
              else {
                iVar6 = FUN_0c9c1e5c((uint)(unaff_r11 + 4) & 0xfffffff0);
                uStack_f8 = (uint)(unaff_r11 + 4) & 0xfffffff0 | 1;
                puStack_f4 = unaff_r11;
                iStack_f0 = iVar6;
LAB_0c4b7ada:
                iVar6 = func_0x0c595c58(iVar6,unaff_r10,unaff_r11);
              }
              *(byte *)(iVar6 + (int)unaff_r11) = 0;
              puVar5 = (undefined4 *)FUN_0c9c303c(&uStack_f8,0x2cbe8ba0);
              auStack_ec = (undefined1  [4])*puVar5;
              puStack_e8 = (uint *)puVar5[1];
              puStack_e4 = (uint *)puVar5[2];
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              param_2 = (uint *)(uStack_104 << 0x1f);
              iVar6 = iStack_fc;
              uVar22 = uStack_100;
              if (-1 < (int)param_2) {
                iVar6 = (int)&uStack_104 + 1;
                uVar22 = uStack_104 >> 1 & 0x7f;
              }
              puVar5 = (undefined4 *)FUN_0c9c25bc(auStack_ec,iVar6,uVar22);
              auStack_68 = (undefined1  [4])*puVar5;
              puStack_64 = (uint *)puVar5[1];
              puStack_60 = (uint *)puVar5[2];
              *puVar5 = 0;
              puVar5[1] = 0;
              puVar5[2] = 0;
              unaff_r5 = (uint *)((int)auStack_68 << 0x1f);
              puVar3 = puStack_60;
              puVar21 = puStack_64;
              if (-1 < (int)unaff_r5) {
                puVar3 = (uint *)(auStack_68 + 1);
                puVar21 = (uint *)((uint)auStack_68 >> 1 & 0x7f);
              }
              FUN_0c9c25bc(puStack_10c,puVar3,puVar21);
              if ((int)auStack_68 << 0x1f < 0) {
                FUN_0c9c1eac(puStack_60,(uint)auStack_68 & 0xfffffffe);
              }
              if ((int)auStack_ec << 0x1f < 0) {
                FUN_0c9c1eac(puStack_e4,(uint)auStack_ec & 0xfffffffe);
              }
              if ((int)(uStack_f8 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_f0,uStack_f8 & 0xfffffffe);
              }
              if (-1 < (int)(uStack_104 << 0x1f)) goto LAB_0c4b7904;
              goto LAB_0c4b7a84;
            }
LAB_0c4b7c08:
            FUN_0ca3dfe4(0x2cc09334,0x89,0);
LAB_0c4b7c12:
            FUN_0ca3dfe4(0x2cc09220,0x906,unaff_r11);
            puVar21 = extraout_r1;
            puVar3 = param_2;
LAB_0c4b7c1e:
            if (puStack_d8 == (uint *)0x0) {
              puVar13 = puStack_cc;
              if (auStack_e0 == (undefined1  [4])0x0) {
                auStack_e0 = (undefined1  [4])FUN_0c9c1e5c(1);
                puVar13 = puStack_cc;
                unaff_r5 = puStack_d4;
                puStack_dc = (uint *)auStack_e0;
              }
            }
            else {
              puVar13 = (uint *)((int)puVar21 +
                                (((uint)((int)puVar21 + (1 - (int)puStack_d8)) >> 1) -
                                (int)puStack_d8));
            }
            puVar8 = (uint *)((int)unaff_r5 - (int)puStack_d8);
            puVar21 = (uint *)((int)puVar8 + 1);
            if ((uint *)((int)puVar8 + 1) < puVar13) {
              puVar21 = puVar13;
            }
            if (puVar21 == (uint *)0x0) {
              FUN_0ca57f88();
              puStack_d8 = (uint *)0x0;
              puStack_d0 = (uint *)0x0;
              break;
            }
            puStack_d8 = (uint *)norflash_calib_magic_word_valid_3(puStack_d8,puVar21);
            unaff_r5 = (uint *)((int)puVar8 + (int)puStack_d8);
            puStack_d0 = (uint *)((int)puStack_d8 + (int)puVar21);
            puVar13 = (uint *)((int)unaff_r5 + 1);
            puVar8 = unaff_r5;
            param_2 = puVar3;
          } while (puVar13 <= puStack_d0);
          puStack_d4 = puVar8;
          FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4b7c62:
          puStack_10c = puVar3;
          unaff_r5 = puVar8;
          param_2 = puVar3;
LAB_0c4b77d4:
          if (puVar21[4] != 0) {
            FUN_0c9c1eac(puVar21[4],1);
          }
          FUN_0c9c1eac(puVar21,0x14);
LAB_0c4b77e8:
          FUN_0ca57f88(puStack_48);
          if (puStack_4c != (uint *)0x0) {
            FUN_0c9c1eac(puStack_4c,1);
          }
        } while( true );
      }
LAB_0c4b7e32:
      uStack_90 = unaff_d8;
      FUN_0ca3dfe4(0x2cc09220,0x906,unaff_r11);
LAB_0c4b7e42:
      FUN_0ca47fd4();
      software_interrupt(0xfc);
      iVar6 = 0;
      puVar8 = (uint *)0x0;
      *(uint *)((int)auVar9 + 0x20) = 0;
      *(uint *)((int)auVar9 + 0x24) = 0;
      *(uint **)auVar9 = unaff_r4;
      *(uint **)((int)auVar9 + 4) = unaff_r4;
      *(uint **)((int)auVar9 + 8) = unaff_r4;
      *(uint **)((int)auVar9 + 0xc) = unaff_r4;
      *(uint **)((int)auVar9 + 0x10) = unaff_r4;
      *(uint **)((int)auVar9 + 0x14) = unaff_r4;
      *(uint **)((int)auVar9 + 0x18) = unaff_r4;
      *(uint **)((int)auVar9 + 0x1c) = unaff_r4;
      *(uint **)((int)auVar9 + 0x28) = unaff_r4;
      *(uint **)((int)auVar9 + 0x2c) = puVar21;
      *(byte *)((int)auVar9 + 0x30) = (byte)unaff_r4;
      *(uint **)((int)auVar9 + 0x34) = unaff_r4;
      puVar3 = (uint *)FUN_0c9c1e5c(0x14);
      if (puVar3 == (uint *)0x0) {
        *(uint *)((int)auVar9 + 0xc) = 0;
        *(uint *)auVar9 = 0;
        *(uint *)((int)auVar9 + 4) = 0;
        *(uint *)((int)auVar9 + 8) = 0;
        *(uint *)((int)auVar9 + 0x10) = 0;
        *(uint *)((int)auVar9 + 0x14) = 0;
        *(ushort *)((int)auVar9 + 0xe) = 3;
        FUN_0ca3dfe4(0x2cc09220,0x906,0);
        puVar21 = extraout_r1_01;
        goto LAB_0c4b863c;
      }
      puVar3[1] = 0x10000;
      puVar3[2] = (uint)unaff_r4;
      puVar3[3] = (uint)unaff_r4;
      *(uint **)((int)auVar9 + 0x10) = puVar3;
      *(uint **)((int)auVar9 + 0x14) = puVar3;
      *(uint **)((int)auVar9 + 0xc) = unaff_r4;
      *puVar3 = (uint)unaff_r4;
      puVar3[4] = (uint)unaff_r4;
      *(ushort *)((int)auVar9 + 0xe) = 3;
      *(uint **)auVar9 = unaff_r4;
      *(uint **)((int)auVar9 + 4) = unaff_r4;
      *(uint **)((int)auVar9 + 8) = unaff_r4;
      iVar10 = FUN_0c9c2d04(extraout_r1_01,unaff_r4,1,0x2cd72bec);
      bVar20 = (byte)*extraout_r1_01;
      if (iVar10 != 0) {
        if ((int)((uint)bVar20 << 0x1f) < 0) {
          pbVar28 = (byte *)extraout_r1_01[2];
        }
        else {
          pbVar28 = (byte *)((int)extraout_r1_01 + 1);
        }
        FUN_0c4b41dc(3,0x2cc1e050,0x2cc1e044,0x57,pbVar28);
        return (uint *)auVar9;
      }
      uVar35 = (bVar20 & 2) != 0;
      iVar10 = (uint)bVar20 << 0x1f;
      uVar34 = iVar10 == 0;
      puVar21 = extraout_r1_01;
      if (iVar10 < 0) {
        unaff_r4 = (uint *)extraout_r1_01[1];
        uStack_1cc = CONCAT44(uStack_1cc._4_4_,(undefined4)uStack_1cc);
        if (unaff_r4 == (uint *)0x0) goto LAB_0c4b8376;
        puVar21 = (uint *)extraout_r1_01[2];
        unaff_r4 = (uint *)((int)unaff_r4 + -1);
        uVar35 = (uint *)0xffffffee < unaff_r4;
        uVar34 = unaff_r4 == (uint *)0xffffffef;
        uStack_1cc = CONCAT44(uStack_1cc._4_4_,(undefined4)uStack_1cc);
        if ((uint *)0xffffffef < unaff_r4) goto LAB_0c4b8376;
        puVar29 = (ushort *)((int)puVar21 + 1);
      }
      else {
        uVar35 = (bVar20 & 1) != 0;
        uVar34 = bVar20 >> 1 == 0;
        uStack_1cc = CONCAT44(uStack_1cc._4_4_,(undefined4)uStack_1cc);
        if ((bool)uVar34) goto LAB_0c4b8376;
        puVar29 = (ushort *)((int)extraout_r1_01 + 2);
        unaff_r4 = (uint *)((bVar20 >> 1) - 1);
      }
      if (unaff_r4 < (uint *)0xb) {
        auStack_15c[0] = (char)((int)unaff_r4 << 1);
        puVar21 = (uint *)((int)auStack_15c + 1);
        if (unaff_r4 != (uint *)0x0) goto LAB_0c4b8712;
      }
      else {
        puVar21 = (uint *)FUN_0c9c1e5c((uint)(unaff_r4 + 4) & 0xfffffff0);
        param_2 = (uint *)((uint)(unaff_r4 + 4) & 0xfffffff0 | 1);
        auStack_15c = (undefined1  [4])param_2;
        puStack_158 = unaff_r4;
        puStack_154 = puVar21;
LAB_0c4b8712:
        puVar21 = (uint *)func_0x0c595c58(puVar21,puVar29,unaff_r4);
      }
      *(byte *)((int)puVar21 + (int)unaff_r4) = 0;
      FUN_0c52f7dc(&puStack_22c,auStack_15c,0x26);
      if ((int)auStack_15c << 0x1f < 0) {
        FUN_0c9c1eac(puStack_154,(uint)auStack_15c & 0xfffffffe);
      }
      FUN_0c9b6cc4(auStack_1bc);
      uStack_1b8 = FUN_0c9b67e0(auStack_1bc,0x20120084);
      uStack_1b4 = FUN_0c9b67e0(auStack_1bc,0x2011fe08);
      puVar21 = (uint *)0x0;
      unaff_d8 = 0;
      unaff_r4 = (uint *)0x2cc1e0bd;
      uStack_1ac = 0;
      uStack_1a4 = 0;
      uStack_1a0 = 0;
      piStack_19c = (int *)0x0;
      uStack_198 = 0;
      uStack_1b0 = 0;
      uVar22 = FUN_0c3bfd24(auStack_1bc,0x2cc1e080,0x2cc1e0bd);
      uVar35 = uVar22 < 0x2cc1e0be;
      uVar34 = uVar22 == 0x2cc1e0bd;
      if (!(bool)uVar34) goto LAB_0c4b8376;
      iStack_18c = 0;
      puStack_24c = puStack_228;
      puStack_248 = (uint *)auVar9;
      if (puStack_22c == puStack_228) goto LAB_0c4b8304;
      unaff_r10 = (uint *)0x0;
      puStack_230 = (undefined4 *)0x0;
      puVar8 = (uint *)((int)puStack_22c + 1);
      puStack_238 = (undefined4 *)0x0;
      break;
    }
    FUN_0c9c303c(puStack_10c,0x2cbd6500);
    uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
    if (uVar22 == 3) goto LAB_0c4b73ce;
LAB_0c4b733c:
    param_2 = (uint *)(uVar22 << 0x15);
    if ((int)param_2 < 0) {
      puVar3 = puStack_110;
      if (-1 < (int)(uVar22 << 0x13)) {
        puVar3 = (uint *)unaff_r4[6];
      }
      auVar9 = (undefined1  [4])func_0x0c5975d8(puVar3);
      if ((uint)auVar9 < (uint *)0xb) {
        auStack_ec[0] = (char)((int)auVar9 << 1);
        puVar21 = (uint *)(auStack_ec + 1);
        if (auVar9 != (undefined1  [4])0x0) goto LAB_0c4b7a54;
      }
      else {
        puStack_114 = (uint *)((uint)((int)auVar9 + 0x10) & 0xfffffff0);
        puVar21 = (uint *)FUN_0c9c1e5c(puStack_114);
        auStack_ec = (undefined1  [4])((uint)puStack_114 | 1);
        puStack_e8 = (uint *)auVar9;
        puStack_e4 = puVar21;
LAB_0c4b7a54:
        puVar21 = (uint *)func_0x0c595c58(puVar21,puVar3,auVar9);
      }
      *(byte *)((int)puVar21 + (int)auVar9) = 0;
      puVar3 = (uint *)func_0x0c5975d8(unaff_r10);
      if (puVar3 < (uint *)0xb) {
        auStack_e0[0] = (char)((int)puVar3 << 1);
        puVar21 = (uint *)(auStack_e0 + 1);
        if (puVar3 != (uint *)0x0) goto LAB_0c4b7a28;
      }
      else {
        auVar9 = (undefined1  [4])((uint)(puVar3 + 4) & 0xfffffff0);
        puVar21 = (uint *)FUN_0c9c1e5c(auVar9);
        auStack_e0 = (undefined1  [4])((uint)auVar9 | 1);
        puStack_dc = puVar3;
        puStack_d8 = puVar21;
LAB_0c4b7a28:
        puVar21 = (uint *)func_0x0c595c58(puVar21,unaff_r10,puVar3);
      }
      *(byte *)((int)puVar21 + (int)puVar3) = 0;
      puVar3 = (uint *)FUN_0c9c303c(auStack_e0,0x2cbe8ba0);
      uStack_c4 = (undefined1 *)*puVar3;
      puStack_c0 = (uint *)puVar3[1];
      uStack_bc = puVar3[2];
      unaff_r5 = &uStack_c4;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar21 = (uint *)((uint)auStack_ec & 0xff);
      unaff_r10 = (uint *)((uint)auStack_ec & 1);
      if (((uint)auStack_ec & 1) == 0) goto LAB_0c4b76aa;
      if (puStack_e8 == (uint *)0x0) goto LAB_0c4b79b4;
      if (puStack_e8 < (uint *)0xb) {
        auStack_a0[0] = (char)((int)puStack_e8 << 1);
        puVar8 = (uint *)(auStack_a0 + 1);
        puVar3 = puStack_e4;
        puVar21 = puStack_e8;
LAB_0c4b75fa:
        func_0x0c595c58(puVar8,puVar3,(byte *)((int)puVar21 + 1));
        puVar3 = puStack_98;
        puVar21 = puStack_9c;
        if (-1 < (int)auStack_a0 << 0x1f) goto LAB_0c4b76c2;
        goto LAB_0c4b76ca;
      }
      if (puStack_e8 < (uint *)0xfffffff0) {
        auVar9 = (undefined1  [4])((uint)(puStack_e8 + 4) & 0xfffffff0);
        puStack_118 = puStack_e4;
        puStack_114 = puStack_e8;
        puVar8 = (uint *)FUN_0c9c1e5c(auVar9);
        puStack_9c = puStack_114;
        auStack_a0 = (undefined1  [4])((uint)auVar9 | 1);
        puVar3 = puStack_118;
        puVar21 = puStack_114;
        puStack_98 = puVar8;
        goto LAB_0c4b75fa;
      }
      goto LAB_0c4b7e42;
    }
    if ((uVar22 & 0x1e0) == 0) {
      if ((int)(uVar22 << 0x16) < 0) {
        if ((int)(uVar22 << 0x1b) < 0) goto LAB_0c4b734a;
        goto LAB_0c4b7a78;
      }
      unaff_r5 = (uint *)(uVar22 << 0x1c);
      if ((int)unaff_r5 < 0) {
        auVar9 = (undefined1  [4])func_0x0c5975d8(unaff_r10);
        if ((uint)auVar9 < (uint *)0xb) {
          uStack_c4 = (undefined1 *)CONCAT31(uStack_c4._1_3_,(char)((int)auVar9 << 1));
          uVar22 = (int)&uStack_c4 + 1;
          if (auVar9 != (undefined1  [4])0x0) goto LAB_0c4b7df2;
        }
        else {
          uVar22 = FUN_0c9c1e5c((uint)((int)auVar9 + 0x10) & 0xfffffff0);
          uStack_c4 = (undefined1 *)((uint)((int)auVar9 + 0x10) & 0xfffffff0 | 1);
          puStack_c0 = (uint *)auVar9;
          uStack_bc = uVar22;
LAB_0c4b7df2:
          uVar22 = func_0x0c595c58(uVar22,unaff_r10,auVar9);
        }
        *(byte *)(uVar22 + (int)auVar9) = 0;
        puVar5 = (undefined4 *)FUN_0c9c303c(&uStack_c4,0x2cbe8ba0);
        param_2 = (uint *)auStack_a0;
        auStack_a0 = (undefined1  [4])*puVar5;
        puStack_9c = (uint *)puVar5[1];
        puStack_98 = (uint *)puVar5[2];
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar21 = (uint *)(uint)*(ushort *)((int)unaff_r4 + 0x1e);
        puStack_114 = param_2;
        if ((*(ushort *)((int)unaff_r4 + 0x1e) & 8) == 0) {
          unaff_r11 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x3ea);
          goto LAB_0c4b7e32;
        }
        uVar4 = 0x2cbbcec4;
        if (puVar21 == (uint *)0xa) {
          uVar4 = 0x2cbbcebc;
        }
        puVar5 = (undefined4 *)FUN_0c9c303c(param_2,uVar4);
        auStack_68 = (undefined1  [4])*puVar5;
        puStack_64 = (uint *)puVar5[1];
        puStack_60 = (uint *)puVar5[2];
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        uVar22 = (uint)auStack_68 & 0xff;
        unaff_r5 = (uint *)(uVar22 << 0x1f);
        unaff_r11 = (uint *)auVar9;
        puVar3 = unaff_r5;
joined_r0x0c4b7d8a:
        puVar21 = puStack_60;
        puVar8 = puStack_64;
        if (-1 < (int)puVar3) {
          puVar21 = (uint *)(auStack_68 + 1);
          puVar8 = (uint *)(uVar22 >> 1);
        }
        puVar3 = (uint *)FUN_0c9c25bc(puStack_10c,puVar21,puVar8);
        if ((int)auStack_68 << 0x1f < 0) {
LAB_0c4b7da2:
          puVar3 = (uint *)FUN_0c9c1eac(puStack_60,(uint)auStack_68 & 0xfffffffe);
        }
        if ((int)auStack_a0 << 0x1f < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(puStack_98,(uint)auStack_a0 & 0xfffffffe);
        }
        auVar9 = (undefined1  [4])unaff_r11;
        if ((int)uStack_c4 << 0x1f < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
        }
      }
      else {
        if (uVar22 == 0) {
          puVar3 = (uint *)func_0x0c5975d8(unaff_r10);
          if (puVar3 < (uint *)0xb) {
            uStack_c4 = (undefined1 *)CONCAT31(uStack_c4._1_3_,(char)((int)puVar3 << 1));
            uVar22 = (int)&uStack_c4 + 1;
            if (puVar3 != (uint *)0x0) goto LAB_0c4b7e1a;
          }
          else {
            unaff_r11 = (uint *)((uint)(puVar3 + 4) & 0xfffffff0);
            uVar22 = FUN_0c9c1e5c(unaff_r11);
            uStack_c4 = (undefined1 *)((uint)unaff_r11 | 1);
            puStack_c0 = puVar3;
            uStack_bc = uVar22;
LAB_0c4b7e1a:
            uVar22 = func_0x0c595c58(uVar22,unaff_r10,puVar3);
          }
          unaff_r10 = (uint *)0x0;
          *(byte *)(uVar22 + (int)puVar3) = 0;
          puVar5 = (undefined4 *)FUN_0c9c303c(&uStack_c4,0x2cbe8ba0);
          auStack_a0 = (undefined1  [4])*puVar5;
          puStack_9c = (uint *)puVar5[1];
          puStack_98 = (uint *)puVar5[2];
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5 = (undefined4 *)FUN_0c9c303c(auStack_a0,0x2cd1ccbc);
          auStack_68 = (undefined1  [4])*puVar5;
          puStack_64 = (uint *)puVar5[1];
          puStack_60 = (uint *)puVar5[2];
          unaff_r5 = (uint *)auStack_68;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          uVar22 = (uint)auStack_68 & 0xff;
          puVar3 = (uint *)(uVar22 << 0x1f);
          goto joined_r0x0c4b7d8a;
        }
        puVar3 = (uint *)FUN_0c4b41dc(3,0x2cc1e010,0x2cc1dffc,0xd0);
        auVar9 = (undefined1  [4])unaff_r11;
      }
    }
    else {
LAB_0c4b734a:
      puVar3 = (uint *)func_0x0c5975d8(unaff_r10);
      if (puVar3 < (uint *)0xb) {
        auStack_e0[0] = (char)((int)puVar3 << 1);
        puVar21 = (uint *)(auStack_e0 + 1);
        if (puVar3 != (uint *)0x0) goto LAB_0c4b7636;
      }
      else {
        unaff_r11 = (uint *)((uint)(puVar3 + 4) & 0xfffffff0);
        puVar21 = (uint *)FUN_0c9c1e5c(unaff_r11);
        auStack_e0 = (undefined1  [4])((uint)unaff_r11 | 1);
        puStack_dc = puVar3;
        puStack_d8 = puVar21;
LAB_0c4b7636:
        puVar21 = (uint *)func_0x0c595c58(puVar21,unaff_r10,puVar3);
      }
      *(byte *)((int)puVar21 + (int)puVar3) = (byte)unaff_r9;
      puVar3 = (uint *)FUN_0c9c303c(auStack_e0,0x2cbe8ba0);
      uStack_c4 = (undefined1 *)*puVar3;
      puStack_c0 = (uint *)puVar3[1];
      uStack_bc = puVar3[2];
      unaff_r5 = &uStack_c4;
      *puVar3 = unaff_r9;
      puVar3[1] = unaff_r9;
      puVar3[2] = unaff_r9;
      uVar22 = (uint)*(ushort *)((int)unaff_r4 + 0x1e);
      if ((int)(uVar22 << 0x1b) < 0) {
        param_2 = (uint *)(uVar22 << 0x16);
        if ((int)param_2 < 0) {
          uVar4 = (undefined4)*(undefined8 *)(unaff_r4 + 4);
        }
        else if ((int)(uVar22 << 0x1a) < 0) {
LAB_0c4b74d4:
          uVar4 = FUN_0ca9d338(unaff_r4[4]);
        }
        else if ((int)(uVar22 << 0x19) < 0) {
          uVar4 = FUN_0ca9d318(unaff_r4[4]);
        }
        else if ((int)(uVar22 << 0x18) < 0) {
          uVar4 = FUN_0ca9d3b0(unaff_r4[4],unaff_r4[5]);
        }
        else {
          puVar21 = (uint *)(uVar22 & 0x100);
          if ((*(ushort *)((int)unaff_r4 + 0x1e) & 0x100) == 0) {
            FUN_0ca3dfe4(0x2cc09220,0x67c);
            puVar3 = extraout_r1_00;
            goto LAB_0c4b7c7a;
          }
          uVar4 = FUN_0ca9d3a0(unaff_r4[4],unaff_r4[5]);
        }
        FUN_0c9c478c(uVar4,auStack_a0);
        puVar3 = puStack_98;
        puVar21 = puStack_9c;
        if (-1 < (int)auStack_a0 << 0x1f) {
          puVar3 = (uint *)(auStack_a0 + 1);
          puVar21 = (uint *)((uint)auStack_a0 >> 1 & 0x7f);
        }
        puVar3 = (uint *)FUN_0c9c25bc(unaff_r5,puVar3,puVar21);
        auStack_68 = (undefined1  [4])*puVar3;
        puStack_64 = (uint *)puVar3[1];
        puStack_60 = (uint *)puVar3[2];
        unaff_r5 = (uint *)auStack_68;
        *puVar3 = unaff_r9;
        puVar3[1] = unaff_r9;
        puVar3[2] = unaff_r9;
        puVar3 = puStack_60;
        puVar21 = puStack_64;
        if (-1 < (int)auStack_68 << 0x1f) {
          puVar3 = (uint *)(auStack_68 + 1);
          puVar21 = (uint *)((uint)auStack_68 >> 1 & 0x7f);
        }
        puVar3 = (uint *)FUN_0c9c25bc(puStack_10c,puVar3,puVar21);
        if ((int)auStack_68 << 0x1f < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(puStack_60,(uint)auStack_68 & 0xfffffffe);
        }
        if ((int)auStack_a0 << 0x1f < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(puStack_98,(uint)auStack_a0 & 0xfffffffe);
        }
        if ((int)uStack_c4 << 0x1f < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
        }
        param_2 = (uint *)((int)auStack_e0 << 0x1f);
        auVar9 = (undefined1  [4])unaff_r11;
        if ((int)param_2 < 0) {
          puVar3 = (uint *)FUN_0c9c1eac(puStack_d8,(uint)auStack_e0 & 0xfffffffe);
        }
      }
      else {
LAB_0c4b7a78:
        FUN_0ca3dfe4(0x2cc09220,0x677,0);
LAB_0c4b7a84:
        FUN_0c9c1eac(iStack_fc,uStack_104 & 0xfffffffe);
LAB_0c4b7904:
        puVar3 = puStack_10c;
        unaff_r10 = uStack_90._4_4_;
        if (uStack_90._4_4_ != (uint *)0x0) {
          puVar21 = (uint *)*uStack_90._4_4_;
          while (puVar21 != (uint *)0x0) {
            param_2 = puVar3;
            if ((uint *)unaff_r10[2] == puVar21) {
              puVar21[1] = 0;
              break;
            }
            puVar21 = (uint *)puVar21[2];
            FUN_0ca57f88();
            *unaff_r10 = (uint)puVar21;
            unaff_r5 = puVar21;
          }
          puStack_10c = puVar3;
          if (unaff_r10[4] != 0) {
            FUN_0c9c1eac(unaff_r10[4],1);
          }
          FUN_0c9c1eac(unaff_r10,0x14);
        }
        FUN_0ca57f88((undefined4)uStack_80);
        if (iStack_84 != 0) {
          FUN_0c9c1eac(iStack_84,1);
        }
        FUN_0ca57f88(uStack_b8);
        if (uStack_bc != 0) {
          FUN_0c9c1eac(uStack_bc,1);
        }
        FUN_0ca57f88(puStack_d8);
        puVar3 = puStack_dc;
        auVar9 = (undefined1  [4])unaff_r11;
        if (puStack_dc != (uint *)0x0) {
          puVar3 = (uint *)FUN_0c9c1eac(puStack_dc,1);
        }
      }
    }
    while( true ) {
      puVar21 = (uint *)(uint)*(ushort *)((int)param_1 + 0xe);
      puStack_110 = puStack_110 + 8;
      unaff_r4 = unaff_r4 + 8;
      if (puVar21 == (uint *)0x3) break;
      FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c4b76aa:
      if ((uint)puVar21 >> 1 == 0) {
LAB_0c4b79b4:
        auStack_a0._1_2_ = uRam2cd1ccbc;
        auStack_a0[0] = 4;
        auStack_a0[3] = 0;
      }
      else {
        auStack_a0 = auStack_ec;
        puStack_9c = puStack_e8;
        puStack_98 = puStack_e4;
      }
LAB_0c4b76c2:
      puVar3 = (uint *)(auStack_a0 + 1);
      puVar21 = (uint *)((uint)auStack_a0 >> 1 & 0x7f);
LAB_0c4b76ca:
      puVar5 = (undefined4 *)FUN_0c9c25bc(unaff_r5,puVar3,puVar21);
      auStack_68 = (undefined1  [4])*puVar5;
      puStack_64 = (uint *)puVar5[1];
      puStack_60 = (uint *)puVar5[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar3 = puStack_60;
      puVar21 = puStack_64;
      if (-1 < (int)auStack_68 << 0x1f) {
        puVar3 = (uint *)(auStack_68 + 1);
        puVar21 = (uint *)((uint)auStack_68 >> 1 & 0x7f);
      }
      puVar3 = (uint *)FUN_0c9c25bc(puStack_10c,puVar3,puVar21);
      if ((int)auStack_68 << 0x1f < 0) {
        puVar3 = (uint *)FUN_0c9c1eac(puStack_60,(uint)auStack_68 & 0xfffffffe);
      }
      if ((int)auStack_a0 << 0x1f < 0) {
        puVar3 = (uint *)FUN_0c9c1eac(puStack_98,(uint)auStack_a0 & 0xfffffffe);
      }
      param_2 = (uint *)((int)uStack_c4 << 0x1f);
      if ((int)param_2 < 0) {
        puVar3 = (uint *)FUN_0c9c1eac(uStack_bc,(uint)uStack_c4 & 0xfffffffe);
      }
      unaff_r5 = (uint *)((int)auStack_e0 << 0x1f);
      if ((int)unaff_r5 < 0) {
        puVar3 = (uint *)FUN_0c9c1eac(puStack_d8,(uint)auStack_e0 & 0xfffffffe);
      }
      if (unaff_r10 != (uint *)0x0) {
        puVar3 = (uint *)FUN_0c9c1eac(puStack_e4,(uint)auStack_ec & 0xfffffffe);
      }
    }
    puVar21 = (uint *)param_1[2];
    unaff_r11 = (uint *)auVar9;
  } while( true );
LAB_0c4b7fb6:
  if ((int)((uint)*(byte *)((int)puVar8 + -1) << 0x1f) < 0) {
    uVar22 = *(uint *)((int)puVar8 + 3);
    puVar21 = *(uint **)((int)puVar8 + 7);
  }
  else {
    uVar22 = (uint)(*(byte *)((int)puVar8 + -1) >> 1);
    puVar21 = puVar8;
  }
  auStack_15c = (undefined1  [4])unaff_r10;
  puStack_158 = unaff_r10;
  puStack_154 = unaff_r10;
  uStack_150 = unaff_r10;
  puStack_14c = unaff_r10;
  puStack_148 = unaff_r10;
  uStack_144 = unaff_d8;
  puStack_13c = unaff_r10;
  puStack_138 = unaff_r10;
  puStack_134 = unaff_r10;
  puStack_130 = unaff_r10;
  puStack_12c = unaff_r10;
  puStack_128 = unaff_r10;
  iStack_244 = FUN_0c3bbd70(auStack_1bc,puVar21,(byte *)(uVar22 + (int)puVar21),auStack_15c,
                            unaff_r10);
  auVar9 = auStack_15c;
  uVar22 = (int)puStack_158 - (int)auStack_15c;
  uStack_234 = (int)puStack_238 - (int)puStack_230;
  param_2 = puVar8;
  if ((int)((uint)*(byte *)((int)puVar8 + -1) << 0x1f) < 0) {
    param_2 = *(uint **)((int)puVar8 + 7);
  }
  uVar35 = uVar22 <= uStack_234;
  uVar34 = uStack_234 == uVar22;
  unaff_r4 = (uint *)(((int)uVar22 >> 2) * -0x55555555);
  puVar21 = (uint *)(((int)uStack_234 >> 2) * -0x55555555);
  iVar6 = (int)uStack_144;
  puStack_240 = puVar8;
  if ((bool)uVar35) goto LAB_0c4b837a;
  puVar21 = (uint *)((int)unaff_r4 + ((int)uStack_234 >> 2) * 0x55555555);
  if ((uint *)((iStack_18c - (int)puStack_238 >> 2) * -0x55555555) < puVar21) {
    uVar34 = uVar22 == 0;
    uVar35 = true;
    if ((int)uVar22 < 0) goto LAB_0c4b8376;
    uVar7 = iStack_18c - (int)puStack_230;
    iVar10 = (int)uVar7 >> 2;
    if (uVar7 < 0x7fffffed) {
      if ((uint *)(iVar10 * 0x55555556) <= unaff_r4 &&
          (ushort *)((int)unaff_r4 + iVar10 * -0x55555556) != (ushort *)0x0) goto LAB_0c4b84e4;
      if (iVar10 * 0x55555556 != 0) {
        uVar22 = iVar10 << 3;
        goto LAB_0c4b84e4;
      }
      iVar10 = 0;
      iStack_250 = 0;
    }
    else {
      uVar22 = 0xfffffffc;
LAB_0c4b84e4:
      iVar10 = FUN_0c9c1e5c(uVar22);
      iStack_250 = iVar10 + uVar22;
    }
    puVar30 = (undefined4 *)(uStack_234 + iVar10);
    puVar5 = puVar30;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = unaff_r10;
        puVar5[1] = unaff_r10;
        *(char *)(puVar5 + 2) = (char)unaff_r10;
      }
      puVar5 = puVar5 + 3;
    } while (puVar30 + (int)puVar21 * 3 != puVar5);
    puVar5 = puVar30;
    puVar11 = puStack_238;
    if (puStack_238 != puStack_230) {
      do {
        puVar15 = puVar11 + -3;
        uVar4 = puVar11[-2];
        uVar14 = puVar11[-1];
        puVar5[-3] = *puVar15;
        puVar5[-2] = uVar4;
        puVar5[-1] = uVar14;
        puVar11 = puVar15;
        puVar5 = puVar5 + -3;
      } while (puStack_230 != puVar15);
      puVar5 = puVar30 + ((((uint)((int)puStack_238 + (-0xc - (int)puStack_230)) >> 2) * 0x2aaaaaab
                          & 0x3fffffff) + 1) * -3;
    }
    iStack_18c = iStack_250;
    if (puStack_230 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puStack_230,uVar7);
    }
    puStack_238 = puVar30 + ((((int)puVar21 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
    uStack_234 = (int)puStack_238 - (int)puVar5;
    puVar21 = (uint *)(((int)uStack_234 >> 2) * -0x55555555);
    puStack_230 = puVar5;
  }
  else {
    puVar5 = puStack_238;
    if (puStack_238 == (undefined4 *)0x0) {
      if (puStack_238 + (int)puVar21 * 3 != (undefined4 *)0xc) {
        puVar5 = (undefined4 *)0xc;
        goto LAB_0c4b8068;
      }
    }
    else {
LAB_0c4b8068:
      do {
        *(char *)(puVar5 + 2) = (char)unaff_r10;
        *puVar5 = unaff_r10;
        puVar5[1] = unaff_r10;
        puVar5 = puVar5 + 3;
      } while (puStack_238 + (int)puVar21 * 3 != puVar5);
    }
    puStack_238 = puStack_238 +
                  ((((int)puVar21 * 0xc - 0xcU >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3;
    puVar21 = (uint *)(((int)puStack_238 - (int)puStack_230 >> 2) * -0x55555555);
    uStack_234 = (int)puStack_238 - (int)puStack_230;
  }
LAB_0c4b80a2:
  if (puVar21 != (uint *)0x0) {
    if (unaff_r4 != (uint *)0x0) {
      puVar13 = unaff_r4;
      if (puVar21 <= unaff_r4) {
        puVar13 = puVar21;
      }
      unaff_r4 = (uint *)0x0;
      puVar23 = (uint *)auVar9;
      puVar5 = puStack_230;
      do {
        unaff_r4 = (uint *)((int)unaff_r4 + 1);
        *puVar5 = (byte *)((*puVar23 - iVar6) + (int)param_2);
        puVar5[1] = (byte *)((puVar23[1] - iVar6) + (int)param_2);
        *(byte *)(puVar5 + 2) = (byte)puVar23[2];
        puVar23 = puVar23 + 3;
        puVar5 = puVar5 + 3;
      } while (unaff_r4 < puVar13);
      if (puVar21 <= unaff_r4) goto LAB_0c4b8112;
    }
    puVar5 = puStack_230 + (int)unaff_r4 * 3;
    do {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
      *puVar5 = (byte *)((int)param_2 + ((int)uStack_150 - iVar6));
      puVar5[1] = (byte *)(((int)puStack_14c - iVar6) + (int)param_2);
      *(undefined1 *)(puVar5 + 2) = puStack_148._0_1_;
      puVar5 = puVar5 + 3;
    } while (unaff_r4 < puVar21);
  }
LAB_0c4b8112:
  if (auVar9 != (undefined1  [4])0x0) {
    FUN_0c9c1eac(auVar9,(int)puStack_154 - (int)auVar9);
  }
  if (iStack_244 == 0) {
    if ((int)((uint)*(byte *)((int)puVar8 + -1) << 0x1f) < 0) {
      puStack_240 = *(uint **)((int)puVar8 + 7);
    }
    FUN_0c4b41dc(3,0x2cc1e0f4,0x2cc1e044,0x7b,puStack_240);
    goto LAB_0c4b83aa;
  }
  if ((uStack_234 < 0xd) || (*(char *)(puStack_230 + 5) == '\0')) {
    auStack_15c = (undefined1  [4])unaff_r10;
    puStack_158 = unaff_r10;
    puStack_21c = unaff_r10;
    puStack_218 = unaff_r10;
    puStack_154 = unaff_r10;
    goto LAB_0c4b83d0;
  }
  unaff_r4 = (uint *)puStack_230[3];
  param_2 = (uint *)puStack_230[4];
  puVar21 = (uint *)((int)param_2 - (int)unaff_r4);
  uVar35 = (uint *)0xffffffee < puVar21;
  uVar34 = puVar21 == (uint *)0xffffffef;
  if ((uint *)0xffffffef < puVar21) {
LAB_0c4b8376:
    FUN_0ca47fd4();
    uVar22 = extraout_r1_02;
LAB_0c4b837a:
    if ((bool)uVar35 && !(bool)uVar34) {
      puStack_238 = (undefined4 *)((int)puStack_230 + uVar22);
      puVar21 = unaff_r4;
      uStack_234 = uVar22;
    }
    goto LAB_0c4b80a2;
  }
  if (puVar21 < (uint *)0xb) {
    auStack_15c[0] = (char)puVar21 * '\x02';
    puVar13 = (uint *)((int)auStack_15c + 1);
  }
  else {
    puVar13 = (uint *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
    auStack_15c = (undefined1  [4])((uint)(puVar21 + 4) & 0xfffffff0 | 1);
    puStack_158 = puVar21;
    puStack_154 = puVar13;
  }
  puVar23 = puVar13;
  if (param_2 != unaff_r4) {
    if (((byte *)((int)puVar21 + -1) < (byte *)0x6) ||
       ((uint)((int)puVar13 - (int)((int)unaff_r4 + 1)) < 3)) {
      pbVar28 = (byte *)((int)unaff_r4 + -1);
      puVar23 = (uint *)((int)puVar13 + (int)puVar21);
      do {
        pbVar28 = pbVar28 + 1;
        puVar21 = (uint *)((int)puVar13 + 1);
        *(byte *)puVar13 = *pbVar28;
        puVar13 = puVar21;
      } while (puVar21 != puVar23);
    }
    else {
      puVar23 = (uint *)((uint)puVar21 & 0xfffffffc);
      puVar33 = (uint *)((int)puVar23 + (int)puVar13);
      puVar12 = unaff_r4;
      puVar16 = puVar13;
      do {
        puVar17 = puVar16 + 1;
        *puVar16 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar16 = puVar17;
      } while (puVar33 != puVar17);
      pbVar28 = (byte *)((int)unaff_r4 + (int)puVar23);
      if (puVar23 == puVar21) {
        puVar23 = (uint *)((int)puVar23 + (int)puVar13);
      }
      else {
        *(byte *)puVar33 = *(byte *)((int)unaff_r4 + ((uint)puVar21 & 0xfffffffc));
        if ((param_2 == (uint *)(pbVar28 + 1)) ||
           (*(byte *)((int)puVar33 + 1) = pbVar28[1], param_2 == (uint *)(pbVar28 + 2))) {
          puVar23 = (uint *)((int)puVar13 + (int)puVar21);
        }
        else {
          puVar23 = (uint *)((int)puVar13 + (int)puVar21);
          *(byte *)((int)puVar33 + 2) = pbVar28[2];
        }
      }
    }
  }
  *(byte *)puVar23 = 0;
  auStack_220 = (undefined1  [4])0x0;
  puStack_21c = (uint *)0x0;
  uVar22 = (uint)auStack_15c & 1;
  puStack_218 = (uint *)0x0;
  if (((uint)auStack_15c & 1) == 0) {
LAB_0c4b83d0:
    puVar21 = (uint *)((int)auStack_15c + 1);
    puVar13 = (uint *)((int)puVar21 + (uint)(auStack_15c[0] >> 1));
    auStack_220 = (undefined1  [4])puStack_218;
    puStack_21c = puStack_218;
    if (auStack_15c[0] >> 1 != 0) {
      uVar22 = 0;
      goto LAB_0c4b81ae;
    }
LAB_0c4b83e6:
    puVar21 = (uint *)(auStack_220 + 1);
  }
  else {
    puVar13 = (uint *)((int)puStack_154 + (int)puStack_158);
    puVar21 = puStack_154;
    if (puStack_154 == puVar13) {
LAB_0c4b84d0:
      FUN_0c9c1eac(puVar13,(uint)auStack_15c & 0xfffffffe);
    }
    else {
LAB_0c4b81ae:
      auStack_220 = (undefined1  [4])puStack_218;
      puStack_21c = puStack_218;
      do {
        while (puVar23 = (uint *)((int)puVar21 + 1), (byte)*puVar21 != 0x22) {
          FUN_0c9c2adc(auStack_220);
          puVar21 = puVar23;
          if (puVar13 == puVar23) goto LAB_0c4b8202;
        }
        FUN_0c9c303c(auStack_220,0x2cbf45f0);
        puVar21 = puVar23;
      } while (puVar13 != puVar23);
LAB_0c4b8202:
      puVar13 = puStack_154;
      if (uVar22 != 0) goto LAB_0c4b84d0;
    }
    puVar21 = puStack_218;
    if (((uint)auStack_220 & 1) == 0) goto LAB_0c4b83e6;
  }
  auStack_1fc = (undefined1  [4])unaff_r10;
  puStack_1f8 = unaff_r10;
  puStack_1f4 = unaff_r10;
  uStack_1f0 = unaff_r10;
  auVar9 = (undefined1  [4])auStack_1fc;
  puVar13 = puVar21;
  if ((byte)*puVar21 == 0) {
    cVar19 = '\r';
    puVar13 = (uint *)auVar9;
LAB_0c4b8248:
    uStack_1f0._0_2_ = CONCAT11(cVar19,(byte)unaff_r10);
    uStack_1f0 = (uint *)CONCAT22(0x1c05,(undefined2)uStack_1f0);
    puVar23 = (uint *)auVar9;
  }
  else {
    do {
      puVar13 = (uint *)((int)puVar13 + 1);
    } while (*(byte *)puVar13 != 0);
    puVar13 = (uint *)((int)puVar13 - (int)puVar21);
    if (puVar13 < (uint *)0xe) {
      cVar19 = '\r' - (char)puVar13;
      puVar13 = (uint *)((int)auVar9 + (int)puVar13);
      goto LAB_0c4b8248;
    }
    uStack_1f0._0_2_ = SUB42(unaff_r10,0);
    uStack_1f0 = (uint *)CONCAT22(0xc05,(undefined2)uStack_1f0);
    auStack_1fc = (undefined1  [4])puVar13;
    if (puVar13 == (uint *)0xffffffff) {
LAB_0c4b8902:
      puVar23 = (uint *)0x0;
    }
    else {
      puVar23 = (uint *)*puVar3;
      uVar22 = (uint)(puVar13 + 1) & 0xfffffffc;
      if (puVar23 == (uint *)0x0) {
LAB_0c4b8720:
        uVar7 = puVar3[1];
        if (puVar3[1] < uVar22) {
          uVar7 = uVar22;
        }
        if (puVar3[3] == 0) {
          uVar18 = FUN_0c9c1e5c(1);
          puVar3[3] = uVar18;
          puVar3[4] = uVar18;
        }
        if (uVar7 != 0xfffffff4) {
          puVar23 = (uint *)FUN_0ca57fd4();
          if (puVar23 != (uint *)0x0) {
            puVar23[1] = 0;
            uVar18 = *puVar3;
            *puVar23 = uVar7;
            puVar23[2] = uVar18;
            iVar6 = 0xc;
            *puVar3 = (uint)puVar23;
            goto LAB_0c4b8526;
          }
        }
        goto LAB_0c4b8902;
      }
      uVar7 = uVar22 + puVar23[1];
      if (*puVar23 < uVar7) goto LAB_0c4b8720;
      iVar6 = puVar23[1] + 0xc;
      uVar22 = uVar7;
LAB_0c4b8526:
      puVar23[1] = uVar22;
      puVar23 = (uint *)((int)puVar23 + iVar6);
    }
    puVar13 = (uint *)((int)puVar23 + (int)puVar13);
    puStack_1f4 = puVar23;
  }
  func_0x0c595e30(puVar23,puVar21);
  *(byte *)puVar13 = (byte)unaff_r10;
  if (uStack_234 < 0x19) {
LAB_0c4b82ac:
    if ((int)((uint)*(byte *)((int)puVar8 + -1) << 0x1f) < 0) {
      puStack_240 = *(uint **)((int)puVar8 + 7);
    }
    FUN_0c4b41dc(3,0x2cc1e0c0,0x2cc1e044,0x78,puStack_240);
  }
  else {
    if (*(char *)(puStack_230 + 8) == '\0') {
LAB_0c4b8278:
      if (uStack_234 < 0x31) goto LAB_0c4b82ac;
      if (*(char *)(puStack_230 + 0xe) != '\0') {
        unaff_r4 = (uint *)puStack_230[0xc];
        param_2 = (uint *)puStack_230[0xd];
        puVar21 = (uint *)((int)param_2 - (int)unaff_r4);
        if (0 < (int)puVar21) {
LAB_0c4b863c:
          if (puVar21 < (uint *)0xb) {
            auStack_15c[0] = (char)((int)puVar21 << 1);
            puVar13 = (uint *)((int)auStack_15c + 1);
          }
          else {
            puVar13 = (uint *)FUN_0c9c1e5c((uint)(puVar21 + 4) & 0xfffffff0);
            auStack_15c = (undefined1  [4])((uint)(puVar21 + 4) & 0xfffffff0 | 1);
            puStack_158 = puVar21;
            puStack_154 = puVar13;
          }
          puVar23 = puVar13;
          if (unaff_r4 != param_2) {
            if (((byte *)((int)puVar21 + -1) < (byte *)0x6) ||
               ((uint)((int)puVar13 - (int)((int)unaff_r4 + 1)) < 3)) {
              unaff_r4 = (uint *)((int)unaff_r4 + -1);
              puVar23 = (uint *)((int)puVar13 + (int)puVar21);
              do {
                unaff_r4 = (uint *)((int)unaff_r4 + 1);
                puVar21 = (uint *)((int)puVar13 + 1);
                *(byte *)puVar13 = *(byte *)unaff_r4;
                puVar13 = puVar21;
              } while (puVar23 != puVar21);
            }
            else {
              puVar23 = (uint *)((uint)puVar21 & 0xfffffffc);
              puVar33 = (uint *)((int)puVar23 + (int)puVar13);
              puVar12 = unaff_r4;
              puVar16 = puVar13;
              do {
                puVar17 = puVar16 + 1;
                *puVar16 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar16 = puVar17;
              } while (puVar33 != puVar17);
              pbVar28 = (byte *)((int)unaff_r4 + (int)puVar23);
              if (puVar23 == puVar21) {
                puVar23 = (uint *)((int)puVar23 + (int)puVar13);
              }
              else {
                *(byte *)puVar33 = *(byte *)((int)unaff_r4 + ((uint)puVar21 & 0xfffffffc));
                if ((param_2 == (uint *)(pbVar28 + 1)) ||
                   (*(byte *)((int)puVar33 + 1) = pbVar28[1], param_2 == (uint *)(pbVar28 + 2))) {
                  puVar23 = (uint *)((int)puVar13 + (int)puVar21);
                }
                else {
                  puVar23 = (uint *)((int)puVar13 + (int)puVar21);
                  *(byte *)((int)puVar33 + 2) = pbVar28[2];
                }
              }
            }
          }
          *(byte *)puVar23 = 0;
          puVar21 = (uint *)((uint)auStack_15c & 1);
          if (((uint)auStack_15c & 1) == 0) {
            if (auStack_15c[0] >> 1 == 4) {
LAB_0c4b8910:
              iVar6 = FUN_0c9c2e88(auStack_15c,0,0xffffffff,0x2cbbcebc,4);
              iVar6 = (iVar6 == 0) + 9;
              if ((int)auStack_15c << 0x1f < 0) goto LAB_0c4b8ba4;
              goto LAB_0c4b8938;
            }
            iVar6 = 9;
            auStack_15c = (undefined1  [4])puVar21;
            puStack_158 = puVar21;
            puStack_154 = puVar21;
            uStack_150 = puVar21;
          }
          else {
            if (puStack_158 == (uint *)0x4) goto LAB_0c4b8910;
            iVar6 = 9;
LAB_0c4b8ba4:
            FUN_0c9c1eac(puStack_154,(uint)auStack_15c & 0xfffffffe);
LAB_0c4b8938:
            auStack_15c = (undefined1  [4])0x0;
            puStack_158 = (uint *)0x0;
            puStack_154 = (uint *)0x0;
            uStack_150 = (uint *)0x0;
          }
          lVar37 = CONCAT44(iVar6,param_2);
          auStack_15c = (undefined1  [4])uStack_150;
          puStack_158 = uStack_150;
          puStack_154 = uStack_150;
          if (*(ushort *)((int)puStack_248 + 0xe) != 3) goto LAB_0c4b8bd2;
          lVar37 = CONCAT44(iVar6,param_2);
          if (-1 < (int)(((uint)uStack_1f0 >> 0x10) << 0x15)) goto LAB_0c4b8c18;
          uVar7 = *puStack_248;
          uVar22 = puStack_248[1];
          if (uVar7 < uVar22) {
            puVar21 = (uint *)puStack_248[2];
          }
          else if (uVar22 == 0) {
            puStack_248[1] = 0x10;
            puVar21 = (uint *)*puVar3;
            if (puVar21 == (uint *)0x0) {
LAB_0c4b8e4c:
              uVar22 = puVar3[1];
              if (uVar22 < 0x200) {
                uVar22 = 0x200;
              }
              if (puVar3[3] == 0) {
                uVar7 = FUN_0c9c1e5c(1);
                puVar3[3] = uVar7;
                puVar3[4] = uVar7;
              }
              if (uVar22 != 0xfffffff4) {
                puVar21 = (uint *)FUN_0ca57fd4();
                if (puVar21 != (uint *)0x0) {
                  *puVar21 = uVar22;
                  puVar21[1] = 0;
                  uVar22 = 0x200;
                  iVar10 = 0xc;
                  puVar21[2] = *puVar3;
                  *puVar3 = (uint)puVar21;
                  goto LAB_0c4b8b8c;
                }
              }
              puVar21 = (uint *)0x0;
            }
            else {
              uVar22 = puVar21[1] + 0x200;
              if (*puVar21 < uVar22) goto LAB_0c4b8e4c;
              iVar10 = puVar21[1] + 0xc;
LAB_0c4b8b8c:
              puVar21[1] = uVar22;
              puVar21 = (uint *)((int)puVar21 + iVar10);
            }
            uVar7 = *puStack_248;
            puStack_248[2] = (uint)puVar21;
          }
          else {
            puVar21 = (uint *)puStack_248[2];
            uVar18 = uVar22 + (uVar22 + 1 >> 1);
            puStack_248[1] = uVar18;
            uVar18 = uVar18 * 0x20;
            if (puVar21 == (uint *)0x0) {
              if (uVar18 == 0) goto LAB_0c4b8cf0;
              puVar13 = (uint *)*puVar3;
              if (puVar13 == (uint *)0x0) {
LAB_0c4b925a:
                uVar22 = puVar3[1];
                if (puVar3[1] < uVar18) {
                  uVar22 = uVar18;
                }
                if (puVar3[3] == 0) {
                  uVar7 = FUN_0c9c1e5c(1);
                  puVar3[3] = uVar7;
                  puVar3[4] = uVar7;
                }
                puVar13 = puVar21;
                if (uVar22 != 0xfffffff4) {
                  puVar13 = (uint *)FUN_0ca57fd4();
                  if (puVar13 != (uint *)0x0) {
                    *puVar13 = uVar22;
                    puVar13[1] = 0;
                    iVar10 = 0xc;
                    puVar13[2] = *puVar3;
                    *puVar3 = (uint)puVar13;
                    goto LAB_0c4b90b0;
                  }
                }
LAB_0c4b8cec:
                puVar21 = puVar13;
                uVar7 = *puStack_248;
              }
              else {
                uVar22 = uVar18 + puVar13[1];
                if (*puVar13 < uVar22) goto LAB_0c4b925a;
                iVar10 = puVar13[1] + 0xc;
                uVar18 = uVar22;
LAB_0c4b90b0:
                puVar13[1] = uVar18;
                puVar21 = (uint *)((int)puVar13 + iVar10);
                uVar7 = *puStack_248;
              }
            }
            else if (uVar18 == 0) {
              puVar21 = (uint *)0x0;
            }
            else if (uVar22 * 0x20 <= uVar18 && uVar18 + uVar22 * -0x20 != 0) {
              puVar13 = (uint *)*puVar3;
              uVar7 = puVar13[1];
              if ((puVar21 != (uint *)(uVar22 * -0x20 + 0xc + uVar7 + (int)puVar13)) ||
                 (uVar24 = uVar18 + uVar22 * -0x20 + uVar7, *puVar13 < uVar24)) {
                if (*puVar13 < uVar18 + uVar7) {
                  uVar7 = puVar3[1];
                  if (puVar3[1] < uVar18) {
                    uVar7 = uVar18;
                  }
                  if (puVar3[3] == 0) {
                    uVar24 = FUN_0c9c1e5c(1);
                    puVar3[3] = uVar24;
                    puVar3[4] = uVar24;
                  }
                  if (uVar7 == 0xfffffff4) {
                    uVar7 = *puStack_248;
                    puVar21 = (uint *)0x0;
                  }
                  else {
                    puVar13 = (uint *)FUN_0ca57fd4();
                    if (puVar13 != (uint *)0x0) {
                      puVar13[1] = 0;
                      *puVar13 = uVar7;
                      iVar10 = 0xc;
                      uVar7 = *puVar3;
                      *puVar3 = (uint)puVar13;
                      puVar13[2] = uVar7;
                      goto LAB_0c4b8cd6;
                    }
                    uVar7 = *puStack_248;
                    puVar21 = (uint *)0x0;
                  }
                  goto LAB_0c4b8cf0;
                }
                iVar10 = uVar7 + 0xc;
                uVar18 = uVar18 + uVar7;
LAB_0c4b8cd6:
                puVar13[1] = uVar18;
                puVar13 = (uint *)((int)puVar13 + iVar10);
                if (uVar22 * 0x20 != 0) {
                  func_0x0c595e30(puVar13,puVar21,uVar22 * 0x20);
                }
                goto LAB_0c4b8cec;
              }
              puVar13[1] = uVar24;
              uVar7 = *puStack_248;
            }
LAB_0c4b8cf0:
            puStack_248[2] = (uint)puVar21;
          }
          puVar13 = puVar21 + uVar7 * 8;
          uVar22 = *(uint *)((int)auVar9 + 4);
          uVar7 = *(uint *)((int)auVar9 + 8);
          uVar18 = *(uint *)((int)auVar9 + 0xc);
          *puVar13 = *(uint *)auVar9;
          puVar13[1] = uVar22;
          puVar13[2] = uVar7;
          puVar13[3] = uVar18;
          uStack_150 = (uint *)CONCAT22((short)iVar6,(undefined2)uStack_150);
          uVar22 = *puStack_248;
          puVar21[uVar22 * 8 + 4] = (uint)auStack_15c;
          puVar21[uVar22 * 8 + 5] = (uint)puStack_158;
          puVar21[uVar22 * 8 + 6] = (uint)puStack_154;
          puVar21[uVar22 * 8 + 7] = (uint)uStack_150;
          *puStack_248 = *puStack_248 + 1;
          goto LAB_0c4b82ce;
        }
      }
      if ((0x3c < uStack_234) && (*(char *)(puStack_230 + 0x11) != '\0')) {
        unaff_r4 = (uint *)puStack_230[0xf];
        uVar22 = puStack_230[0x10] - (int)unaff_r4;
        lVar37 = CONCAT44(uVar22,puStack_230[0x10]);
        if (0 < (int)uVar22) {
          if (10 < uVar22) goto LAB_0c4b8c24;
          auStack_15c[0] = (char)uVar22 * '\x02';
          puVar21 = (uint *)((int)auStack_15c + 1);
          goto LAB_0c4b87be;
        }
      }
      goto LAB_0c4b82ac;
    }
    puVar5 = (undefined4 *)puStack_230[6];
    puVar30 = (undefined4 *)puStack_230[7];
    uVar22 = (int)puVar30 - (int)puVar5;
    lVar37 = CONCAT44(uVar22,puVar30);
    if ((int)uVar22 < 1) goto LAB_0c4b8278;
    if (uVar22 < 0xb) {
      auStack_214[0] = (char)uVar22 * '\x02';
      puVar11 = (undefined4 *)(auStack_214 + 1);
    }
    else {
      uVar7 = uVar22 + 0x10 & 0xfffffff0;
      puVar11 = (undefined4 *)FUN_0c9c1e5c(uVar7);
      auStack_214 = (undefined1  [4])(uVar7 | 1);
      uStack_210 = uVar22;
      puStack_20c = puVar11;
    }
    puVar15 = puVar11;
    if (puVar5 != puVar30) {
      if ((uVar22 - 1 < 6) || ((uint)((int)puVar11 - ((int)puVar5 + 1)) < 3)) {
        puVar27 = (undefined1 *)((int)puVar5 + -1);
        puVar15 = (undefined4 *)((int)puVar11 + uVar22);
        do {
          puVar27 = puVar27 + 1;
          puVar5 = (undefined4 *)((int)puVar11 + 1);
          *(undefined1 *)puVar11 = *puVar27;
          puVar11 = puVar5;
        } while (puVar15 != puVar5);
      }
      else {
        uVar7 = uVar22 & 0xfffffffc;
        puVar15 = puVar5;
        puVar26 = puVar11;
        do {
          puVar25 = puVar26;
          puVar26 = puVar25 + 1;
          *puVar25 = *puVar15;
          puVar15 = puVar15 + 1;
        } while (puVar26 != (undefined4 *)((int)puVar11 + uVar7));
        if (uVar7 == uVar22) {
          puVar15 = (undefined4 *)(uVar7 + (int)puVar11);
        }
        else {
          *(undefined1 *)puVar26 = *(undefined1 *)((int)puVar5 + (uVar22 & 0xfffffffc));
          if ((puVar30 == (undefined4 *)((int)puVar5 + uVar7 + 1)) ||
             (*(undefined1 *)((int)puVar25 + 5) = *(undefined1 *)((int)puVar5 + uVar7 + 1),
             puVar30 == (undefined4 *)((int)puVar5 + uVar7 + 2))) {
            puVar15 = (undefined4 *)((int)puVar11 + uVar22);
          }
          else {
            puVar15 = (undefined4 *)((int)puVar11 + uVar22);
            *(undefined1 *)((int)puVar25 + 6) = *(undefined1 *)((int)puVar5 + uVar7 + 2);
          }
        }
      }
    }
    unaff_r4 = (uint *)0x0;
    *(undefined1 *)puVar15 = 0;
    iVar6 = FUN_0c9c2710(auStack_214,0x2e,0);
    if (iVar6 == -1) {
      lVar37 = FUN_0c9c3428(auStack_214,0,10);
      iVar6 = (int)((ulonglong)lVar37 >> 0x20);
      uVar22 = (uint)lVar37;
      uStack_1c0 = uStack_1c0 & 0xffff0000;
      uStack_1c4 = 0;
      if (lVar37 < 0) {
        if ((int)(iVar6 + (uint)(uVar22 >= 0x80000000)) < 0 ==
            (SBORROW4(iVar6,-1) != SBORROW4(iVar6 + 1,(uint)(uVar22 < 0x80000000)))) {
          uStack_234._0_2_ = 0xb6;
        }
        else {
          uStack_234._0_2_ = 0x96;
        }
      }
      else if (iVar6 == 0) {
        if (uVar22 < 0x80000000) {
          uStack_234._0_2_ = 0x1f6;
        }
        else {
          uStack_234._0_2_ = 0x1d6;
        }
      }
      else {
        uStack_234._0_2_ = 0x196;
      }
      if (*(ushort *)((int)puStack_248 + 0xe) != 3) goto LAB_0c4b8bd2;
      if (-1 < (int)(((uint)uStack_1f0 >> 0x10) << 0x15)) goto LAB_0c4b8c18;
      uVar7 = *puStack_248;
      uVar22 = puStack_248[1];
      if (uVar7 < uVar22) {
        puVar21 = (uint *)puStack_248[2];
      }
      else if (uVar22 == 0) {
        puStack_248[1] = 0x10;
        puVar21 = (uint *)*puVar3;
        if (puVar21 == (uint *)0x0) {
LAB_0c4b8ffa:
          uVar22 = puVar3[1];
          if (uVar22 < 0x200) {
            uVar22 = 0x200;
          }
          if (puVar3[3] == 0) {
            uVar7 = FUN_0c9c1e5c(1);
            puVar3[3] = uVar7;
            puVar3[4] = uVar7;
          }
          if (uVar22 != 0xfffffff4) {
            puVar21 = (uint *)FUN_0ca57fd4();
            if (puVar21 != (uint *)0x0) {
              *puVar21 = uVar22;
              puVar21[1] = 0;
              uVar22 = 0x200;
              iVar6 = 0xc;
              puVar21[2] = *puVar3;
              *puVar3 = (uint)puVar21;
              goto LAB_0c4b8d50;
            }
          }
          puVar21 = (uint *)0x0;
        }
        else {
          uVar22 = puVar21[1] + 0x200;
          if (*puVar21 < uVar22) goto LAB_0c4b8ffa;
          iVar6 = puVar21[1] + 0xc;
LAB_0c4b8d50:
          puVar21[1] = uVar22;
          puVar21 = (uint *)((int)puVar21 + iVar6);
        }
        uVar7 = *puStack_248;
        puStack_248[2] = (uint)puVar21;
      }
      else {
        puVar21 = (uint *)puStack_248[2];
        uVar18 = uVar22 + (uVar22 + 1 >> 1);
        puStack_248[1] = uVar18;
        uVar18 = uVar18 * 0x20;
        if (puVar21 == (uint *)0x0) {
          if (uVar18 != 0) {
            puVar13 = (uint *)*puVar3;
            if ((puVar13 == (uint *)0x0) || (*puVar13 < puVar13[1] + uVar18)) {
              uVar22 = puVar3[1];
              if (puVar3[1] < uVar18) {
                uVar22 = uVar18;
              }
              if (puVar3[3] == 0) {
                uVar7 = FUN_0c9c1e5c(1);
                puVar3[3] = uVar7;
                puVar3[4] = uVar7;
              }
              puVar13 = puVar21;
              if (uVar22 != 0xfffffff4) {
                puVar13 = (uint *)FUN_0ca57fd4();
                if (puVar13 != (uint *)0x0) {
                  *puVar13 = uVar22;
                  uVar22 = *puVar3;
                  *puVar3 = (uint)puVar13;
                  puVar13[2] = uVar22;
                  puVar13[1] = 0;
                  goto LAB_0c4b9396;
                }
              }
LAB_0c4b8f7e:
              puVar21 = puVar13;
              uVar7 = *puStack_248;
            }
            else {
LAB_0c4b9396:
              uVar22 = puVar13[1];
              puVar13[1] = uVar18 + uVar22;
              puVar21 = (uint *)((int)puVar13 + uVar22 + 0xc);
              uVar7 = *puStack_248;
            }
          }
        }
        else if (uVar18 == 0) {
          puVar21 = (uint *)0x0;
        }
        else if (uVar22 * 0x20 <= uVar18 && uVar18 + uVar22 * -0x20 != 0) {
          puVar13 = (uint *)*puVar3;
          uVar7 = puVar13[1];
          if ((puVar21 == (uint *)(uVar22 * -0x20 + 0xc + uVar7 + (int)puVar13)) &&
             (uVar24 = uVar18 + uVar22 * -0x20 + uVar7, uVar24 <= *puVar13)) {
            puVar13[1] = uVar24;
            uVar7 = *puStack_248;
          }
          else {
            if (uVar18 + uVar7 <= *puVar13) {
              iVar6 = uVar7 + 0xc;
              uVar18 = uVar18 + uVar7;
LAB_0c4b8f6c:
              puVar13[1] = uVar18;
              puVar13 = (uint *)((int)puVar13 + iVar6);
              if ((uVar22 & 0x7ffffff) != 0) {
                func_0x0c595e30(puVar13,puVar21);
              }
              goto LAB_0c4b8f7e;
            }
            uVar7 = puVar3[1];
            if (puVar3[1] < uVar18) {
              uVar7 = uVar18;
            }
            if (puVar3[3] == 0) {
              uVar24 = FUN_0c9c1e5c(1);
              puVar3[3] = uVar24;
              puVar3[4] = uVar24;
            }
            if (uVar7 == 0xfffffff4) {
              uVar7 = *puStack_248;
              puVar21 = (uint *)0x0;
            }
            else {
              puVar13 = (uint *)FUN_0ca57fd4();
              if (puVar13 != (uint *)0x0) {
                *puVar13 = uVar7;
                puVar13[1] = 0;
                iVar6 = 0xc;
                puVar13[2] = *puVar3;
                *puVar3 = (uint)puVar13;
                goto LAB_0c4b8f6c;
              }
              uVar7 = *puStack_248;
              puVar21 = (uint *)0x0;
            }
          }
        }
        puStack_248[2] = (uint)puVar21;
      }
      puVar13 = puVar21 + uVar7 * 8;
      uStack_1c0 = CONCAT22((undefined2)uStack_234,(undefined2)uStack_1c0);
      *puVar13 = (uint)auStack_1fc;
      puVar13[1] = (uint)puStack_1f8;
      puVar13[2] = (uint)puStack_1f4;
      puVar13[3] = (uint)uStack_1f0;
      uVar22 = *puStack_248;
      *(longlong *)(puVar21 + uVar22 * 8 + 4) = lVar37;
      puVar21[uVar22 * 8 + 6] = uStack_1c4;
      puVar21[uVar22 * 8 + 7] = uStack_1c0;
      *puStack_248 = *puStack_248 + 1;
LAB_0c4b8a10:
      uStack_1f0 = (uint *)((uint)uStack_1f0 & 0xffff);
      uStack_1cc = lVar37;
      if ((int)auStack_214 << 0x1f < 0) {
        FUN_0c9c1eac(puStack_20c,(uint)auStack_214 & 0xfffffffe);
      }
    }
    else {
      uVar36 = FUN_0c9c34b0(auStack_214,0);
      uStack_1d0 = uStack_1d0 & 0xffff0000;
      uStack_1d4 = 0;
      if (*(ushort *)((int)puStack_248 + 0xe) == 3) {
        unaff_r4 = (uint *)(((uint)uStack_1f0 >> 0x10) << 0x15);
        if ((int)unaff_r4 < 0) {
          uVar7 = *puStack_248;
          uVar22 = puStack_248[1];
          if (uVar7 < uVar22) {
            puVar21 = (uint *)puStack_248[2];
            lVar37 = uStack_1cc;
          }
          else if (uVar22 == 0) {
            puStack_248[1] = 0x10;
            puVar21 = (uint *)*puVar3;
            if (puVar21 == (uint *)0x0) {
LAB_0c4b8eda:
              uVar22 = puVar3[1];
              if (uVar22 < 0x200) {
                uVar22 = 0x200;
              }
              if (puVar3[3] == 0) {
                uVar7 = FUN_0c9c1e5c(1);
                puVar3[3] = uVar7;
                puVar3[4] = uVar7;
              }
              if (uVar22 != 0xfffffff4) {
                puVar21 = (uint *)FUN_0ca57fd4();
                if (puVar21 != (uint *)0x0) {
                  *puVar21 = uVar22;
                  puVar21[1] = 0;
                  uVar22 = 0x200;
                  iVar6 = 0xc;
                  puVar21[2] = *puVar3;
                  *puVar3 = (uint)puVar21;
                  goto LAB_0c4b860a;
                }
              }
              puVar21 = (uint *)0x0;
            }
            else {
              uVar22 = puVar21[1] + 0x200;
              if (*puVar21 < uVar22) goto LAB_0c4b8eda;
              iVar6 = puVar21[1] + 0xc;
LAB_0c4b860a:
              puVar21[1] = uVar22;
              puVar21 = (uint *)((int)puVar21 + iVar6);
            }
            uVar7 = *puStack_248;
            puStack_248[2] = (uint)puVar21;
            lVar37 = uStack_1cc;
          }
          else {
            puVar21 = (uint *)puStack_248[2];
            uVar18 = uVar22 + (uVar22 + 1 >> 1);
            puStack_248[1] = uVar18;
            uVar18 = uVar18 * 0x20;
            if (puVar21 == (uint *)0x0) {
              if (uVar18 != 0) {
                puVar13 = (uint *)*puVar3;
                if ((puVar13 == (uint *)0x0) || (*puVar13 < puVar13[1] + uVar18)) {
                  uVar22 = puVar3[1];
                  if (puVar3[1] < uVar18) {
                    uVar22 = uVar18;
                  }
                  if (puVar3[3] == 0) {
                    uVar7 = FUN_0c9c1e5c(1);
                    puVar3[3] = uVar7;
                    puVar3[4] = uVar7;
                  }
                  puVar13 = puVar21;
                  if (uVar22 != 0xfffffff4) {
                    puVar13 = (uint *)FUN_0ca57fd4();
                    if (puVar13 != (uint *)0x0) {
                      *puVar13 = uVar22;
                      uVar22 = *puVar3;
                      *puVar3 = (uint)puVar13;
                      puVar13[2] = uVar22;
                      puVar13[1] = 0;
                      goto LAB_0c4b91ea;
                    }
                  }
LAB_0c4b8dce:
                  puVar21 = puVar13;
                  uVar7 = *puStack_248;
                }
                else {
LAB_0c4b91ea:
                  uVar22 = puVar13[1];
                  puVar13[1] = uVar18 + uVar22;
                  puVar21 = (uint *)((int)puVar13 + uVar22 + 0xc);
                  uVar7 = *puStack_248;
                }
              }
            }
            else if (uVar18 == 0) {
              puVar21 = (uint *)0x0;
            }
            else if (uVar22 * 0x20 <= uVar18 && uVar18 + uVar22 * -0x20 != 0) {
              puVar13 = (uint *)*puVar3;
              uVar7 = puVar13[1];
              if ((puVar21 == (uint *)(uVar22 * -0x20 + 0xc + uVar7 + (int)puVar13)) &&
                 (uVar24 = uVar18 + uVar22 * -0x20 + uVar7, uVar24 <= *puVar13)) {
                puVar13[1] = uVar24;
                uVar7 = *puStack_248;
              }
              else {
                if (uVar18 + uVar7 <= *puVar13) {
                  iVar6 = uVar7 + 0xc;
                  uVar18 = uVar18 + uVar7;
LAB_0c4b8db8:
                  puVar13[1] = uVar18;
                  puVar13 = (uint *)((int)puVar13 + iVar6);
                  if (uVar22 * 0x20 != 0) {
                    func_0x0c595e30(puVar13,puVar21,uVar22 * 0x20);
                  }
                  goto LAB_0c4b8dce;
                }
                uVar7 = puVar3[1];
                if (puVar3[1] < uVar18) {
                  uVar7 = uVar18;
                }
                if (puVar3[3] == 0) {
                  uVar24 = FUN_0c9c1e5c(1);
                  puVar3[3] = uVar24;
                  puVar3[4] = uVar24;
                }
                if (uVar7 == 0xfffffff4) {
                  uVar7 = *puStack_248;
                  puVar21 = (uint *)0x0;
                }
                else {
                  puVar13 = (uint *)FUN_0ca57fd4();
                  if (puVar13 != (uint *)0x0) {
                    *puVar13 = uVar7;
                    puVar13[1] = 0;
                    iVar6 = 0xc;
                    puVar13[2] = *puVar3;
                    *puVar3 = (uint)puVar13;
                    goto LAB_0c4b8db8;
                  }
                  uVar7 = *puStack_248;
                  puVar21 = (uint *)0x0;
                }
              }
            }
            puStack_248[2] = (uint)puVar21;
            lVar37 = uStack_1cc;
          }
          puVar13 = puVar21 + uVar7 * 8;
          uStack_1d0 = CONCAT22(0x216,(undefined2)uStack_1d0);
          *puVar13 = (uint)auStack_1fc;
          puVar13[1] = (uint)puStack_1f8;
          puVar13[2] = (uint)puStack_1f4;
          puVar13[3] = (uint)uStack_1f0;
          uVar22 = *puStack_248;
          uStack_1dc._0_4_ = (uint)uVar36;
          uStack_1dc._4_4_ = (uint)((ulonglong)uVar36 >> 0x20);
          puVar21[uVar22 * 8 + 4] = (uint)uStack_1dc;
          puVar21[uVar22 * 8 + 5] = uStack_1dc._4_4_;
          puVar21[uVar22 * 8 + 6] = uStack_1d4;
          puVar21[uVar22 * 8 + 7] = uStack_1d0;
          *puStack_248 = *puStack_248 + 1;
          uStack_1dc = uVar36;
          goto LAB_0c4b8a10;
        }
LAB_0c4b8c18:
        do {
          FUN_0ca3dfe4(0x2cc09220,0x4a5,0);
LAB_0c4b8c24:
          puVar13 = (uint *)((ulonglong)lVar37 >> 0x20);
          uVar22 = (uint)(puVar13 + 4) & 0xfffffff0;
          puVar21 = (uint *)FUN_0c9c1e5c(uVar22);
          auStack_15c = (undefined1  [4])(uVar22 | 1);
          puStack_158 = puVar13;
          puStack_154 = puVar21;
LAB_0c4b87be:
          uVar22 = (uint)((ulonglong)lVar37 >> 0x20);
          puVar23 = (uint *)lVar37;
          puVar13 = puVar21;
          if (unaff_r4 != puVar23) {
            if ((uVar22 - 1 < 6) || ((uint)((int)puVar21 - (int)((int)unaff_r4 + 1)) < 3)) {
              pbVar28 = (byte *)((int)unaff_r4 + -1);
              puVar13 = (uint *)(uVar22 + (int)puVar21);
              do {
                pbVar28 = pbVar28 + 1;
                puVar23 = (uint *)((int)puVar21 + 1);
                *(byte *)puVar21 = *pbVar28;
                puVar21 = puVar23;
              } while (puVar13 != puVar23);
            }
            else {
              uVar7 = uVar22 & 0xfffffffc;
              puVar13 = unaff_r4;
              puVar12 = puVar21;
              do {
                puVar16 = puVar12;
                puVar12 = puVar16 + 1;
                *puVar16 = *puVar13;
                puVar13 = puVar13 + 1;
              } while (puVar12 != (uint *)((int)puVar21 + uVar7));
              pbVar28 = (byte *)((int)unaff_r4 + uVar7);
              if (((uVar22 == uVar7) ||
                  (*(byte *)puVar12 = *(byte *)((int)unaff_r4 + (uVar22 & 0xfffffffc)),
                  puVar23 == (uint *)(pbVar28 + 1))) ||
                 (*(byte *)((int)puVar16 + 5) = pbVar28[1], puVar23 == (uint *)(pbVar28 + 2))) {
                puVar13 = (uint *)(uVar22 + (int)puVar21);
              }
              else {
                puVar13 = (uint *)(uVar22 + (int)puVar21);
                *(byte *)((int)puVar16 + 6) = pbVar28[2];
              }
            }
          }
          *(byte *)puVar13 = 0;
          uStack_208 = 0;
          uStack_204 = 0;
          pcStack_200 = (char *)0x0;
          uVar22 = (uint)auStack_15c & 1;
          if (((uint)auStack_15c & 1) == 0) {
            puVar21 = (uint *)((int)auStack_15c + 1);
            puVar13 = (uint *)((int)puVar21 + (uint)(auStack_15c[0] >> 1));
            if (auStack_15c[0] >> 1 != 0) goto LAB_0c4b89be;
LAB_0c4b8b9c:
            pcVar31 = (char *)((int)&uStack_208 + 1);
          }
          else {
            puVar13 = (uint *)((int)puStack_154 + (int)puStack_158);
            puVar21 = puStack_154;
            if (puVar13 == puStack_154) {
LAB_0c4b880a:
              FUN_0c9c1eac(puStack_154,(uint)auStack_15c & 0xfffffffe);
            }
            else {
LAB_0c4b89be:
              do {
                puVar23 = (uint *)((int)puVar21 + 1);
                if ((byte)*puVar21 == 0x22) {
                  FUN_0c9c303c(&uStack_208,0x2cbf45f0);
                }
                else {
                  FUN_0c9c2adc(&uStack_208);
                }
                puVar21 = puVar23;
              } while (puVar13 != puVar23);
              if (uVar22 != 0) goto LAB_0c4b880a;
            }
            pcVar31 = pcStack_200;
            if ((uStack_208 & 1) == 0) goto LAB_0c4b8b9c;
          }
          puVar21 = (uint *)auStack_1ec;
          lVar37 = CONCAT44(puVar21,pcVar31);
          auStack_1ec = (undefined1  [4])0x0;
          uStack_1e8 = 0;
          puStack_1e4 = (uint *)0x0;
          uStack_1e0 = 0;
          pcVar32 = pcVar31;
          if (*pcVar31 == '\0') {
            bVar20 = 0xd;
            uVar22 = 0;
            unaff_r4 = puVar21;
LAB_0c4b885e:
            uStack_1e0 = CONCAT22(0x1c05,(ushort)bVar20 << 8);
            puVar13 = puVar21;
          }
          else {
            do {
              pcVar32 = pcVar32 + 1;
            } while (*pcVar32 != '\0');
            uVar22 = (int)pcVar32 - (int)pcVar31;
            if (uVar22 < 0xe) {
              bVar20 = 0xd - (char)uVar22;
              unaff_r4 = (uint *)((int)puVar21 + uVar22);
              goto LAB_0c4b885e;
            }
            uStack_1e0 = 0xc050000;
            auStack_1ec = (undefined1  [4])uVar22;
            if (uVar22 == 0xffffffff) {
LAB_0c4b8fe0:
              puVar13 = (uint *)0x0;
            }
            else {
              puVar13 = (uint *)*puVar3;
              uVar7 = uVar22 + 4 & 0xfffffffc;
              if (puVar13 == (uint *)0x0) {
LAB_0c4b8e9a:
                uVar18 = puVar3[1];
                if (puVar3[1] < uVar7) {
                  uVar18 = uVar7;
                }
                if (puVar3[3] == 0) {
                  uVar24 = FUN_0c9c1e5c(1);
                  puVar3[3] = uVar24;
                  puVar3[4] = uVar24;
                }
                if (uVar18 != 0xfffffff4) {
                  puVar13 = (uint *)FUN_0ca57fd4();
                  if (puVar13 != (uint *)0x0) {
                    iVar6 = 0xc;
                    *puVar13 = uVar18;
                    puVar13[1] = 0;
                    uVar18 = *puVar3;
                    *puVar3 = (uint)puVar13;
                    puVar13[2] = uVar18;
                    goto LAB_0c4b8c74;
                  }
                }
                goto LAB_0c4b8fe0;
              }
              uVar18 = uVar7 + puVar13[1];
              if (*puVar13 < uVar18) goto LAB_0c4b8e9a;
              iVar6 = puVar13[1] + 0xc;
              uVar7 = uVar18;
LAB_0c4b8c74:
              puVar13[1] = uVar7;
              puVar13 = (uint *)((int)puVar13 + iVar6);
            }
            unaff_r4 = (uint *)((int)puVar13 + uVar22);
            puStack_1e4 = puVar13;
          }
          func_0x0c595e30(puVar13,pcVar31,uVar22);
          *(byte *)unaff_r4 = 0;
          if (*(ushort *)((int)puStack_248 + 0xe) != 3) goto LAB_0c4b8bd2;
          iVar6 = ((uint)uStack_1f0 >> 0x10) << 0x15;
          lVar37 = CONCAT44(puVar21,iVar6);
        } while (-1 < iVar6);
        uVar7 = *puStack_248;
        lVar37 = CONCAT44(puVar21,uVar7);
        uVar22 = puStack_248[1];
        puVar13 = puStack_248;
        if (uVar22 <= uVar7) goto LAB_0c4b8bde;
        puVar23 = (uint *)puStack_248[2];
      }
      else {
LAB_0c4b8bd2:
        puVar13 = (uint *)0x0;
        FUN_0ca3dfe4(0x2cc09220,0x4a4);
        uVar22 = extraout_r1_03;
LAB_0c4b8bde:
        puVar21 = (uint *)((ulonglong)lVar37 >> 0x20);
        uVar7 = (uint)lVar37;
        if (uVar22 == 0) {
          puVar13[1] = 0x10;
          puVar23 = (uint *)*puVar3;
          if (puVar23 == (uint *)0x0) {
LAB_0c4b8f98:
            uVar22 = puVar3[1];
            if (uVar22 < 0x200) {
              uVar22 = 0x200;
            }
            if (puVar3[3] == 0) {
              uVar7 = FUN_0c9c1e5c(1);
              puVar3[3] = uVar7;
              puVar3[4] = uVar7;
            }
            if (uVar22 != 0xfffffff4) {
              puVar23 = (uint *)FUN_0ca57fd4();
              if (puVar23 != (uint *)0x0) {
                *puVar23 = uVar22;
                puVar23[1] = 0;
                uVar22 = 0x200;
                iVar6 = 0xc;
                puVar23[2] = *puVar3;
                *puVar3 = (uint)puVar23;
                goto LAB_0c4b8c02;
              }
            }
            puVar23 = (uint *)0x0;
          }
          else {
            uVar22 = puVar23[1] + 0x200;
            if (*puVar23 < uVar22) goto LAB_0c4b8f98;
            iVar6 = puVar23[1] + 0xc;
LAB_0c4b8c02:
            puVar23[1] = uVar22;
            puVar23 = (uint *)((int)puVar23 + iVar6);
          }
          uVar7 = *puStack_248;
          puStack_248[2] = (uint)puVar23;
        }
        else {
          puVar23 = (uint *)puVar13[2];
          uVar18 = uVar22 + (uVar22 + 1 >> 1);
          puVar13[1] = uVar18;
          uVar18 = uVar18 * 0x20;
          if (puVar23 == (uint *)0x0) {
            if (uVar18 != 0) {
              puVar13 = (uint *)*puVar3;
              if ((puVar13 == (uint *)0x0) || (*puVar13 < puVar13[1] + uVar18)) {
                uVar22 = puVar3[1];
                if (puVar3[1] < uVar18) {
                  uVar22 = uVar18;
                }
                if (puVar3[3] == 0) {
                  uVar7 = FUN_0c9c1e5c(1);
                  puVar3[3] = uVar7;
                  puVar3[4] = uVar7;
                }
                puVar13 = puVar23;
                if (uVar22 != 0xfffffff4) {
                  puVar13 = (uint *)FUN_0ca57fd4();
                  if (puVar13 != (uint *)0x0) {
                    *puVar13 = uVar22;
                    uVar22 = *puVar3;
                    *puVar3 = (uint)puVar13;
                    puVar13[2] = uVar22;
                    puVar13[1] = 0;
                    goto LAB_0c4b9172;
                  }
                }
LAB_0c4b8e34:
                puVar23 = puVar13;
                uVar7 = *puStack_248;
              }
              else {
LAB_0c4b9172:
                uVar22 = puVar13[1];
                puVar13[1] = uVar18 + uVar22;
                puVar23 = (uint *)((int)puVar13 + uVar22 + 0xc);
                uVar7 = *puStack_248;
              }
            }
          }
          else if (uVar18 == 0) {
            puVar23 = (uint *)0x0;
          }
          else if (uVar22 * 0x20 <= uVar18 && uVar18 + uVar22 * -0x20 != 0) {
            puVar13 = (uint *)*puVar3;
            uVar7 = puVar13[1];
            if ((puVar23 == (uint *)(uVar22 * -0x20 + 0xc + uVar7 + (int)puVar13)) &&
               (uVar24 = uVar18 + uVar22 * -0x20 + uVar7, uVar24 <= *puVar13)) {
              puVar13[1] = uVar24;
              uVar7 = *puStack_248;
            }
            else {
              if (uVar18 + uVar7 <= *puVar13) {
                iVar6 = uVar7 + 0xc;
                uVar18 = uVar18 + uVar7;
LAB_0c4b8e1e:
                puVar13[1] = uVar18;
                puVar13 = (uint *)((int)puVar13 + iVar6);
                if (uVar22 * 0x20 != 0) {
                  func_0x0c595e30(puVar13,puVar23,uVar22 * 0x20);
                }
                goto LAB_0c4b8e34;
              }
              uVar7 = puVar3[1];
              if (puVar3[1] < uVar18) {
                uVar7 = uVar18;
              }
              if (puVar3[3] == 0) {
                uVar24 = FUN_0c9c1e5c(1);
                puVar3[3] = uVar24;
                puVar3[4] = uVar24;
              }
              if (uVar7 == 0xfffffff4) {
                uVar7 = *puStack_248;
                puVar23 = (uint *)0x0;
              }
              else {
                puVar13 = (uint *)FUN_0ca57fd4();
                if (puVar13 != (uint *)0x0) {
                  puVar13[1] = 0;
                  *puVar13 = uVar7;
                  iVar6 = 0xc;
                  uVar7 = *puVar3;
                  *puVar3 = (uint)puVar13;
                  puVar13[2] = uVar7;
                  goto LAB_0c4b8e1e;
                }
                uVar7 = *puStack_248;
                puVar23 = (uint *)0x0;
              }
            }
          }
          puStack_248[2] = (uint)puVar23;
        }
      }
      uVar22 = *(uint *)((int)auVar9 + 4);
      uVar18 = *(uint *)((int)auVar9 + 8);
      uVar24 = *(uint *)((int)auVar9 + 0xc);
      puVar13 = puVar23 + uVar7 * 8;
      *puVar13 = *(uint *)auVar9;
      puVar13[1] = uVar22;
      puVar13[2] = uVar18;
      puVar13[3] = uVar24;
      uVar18 = *puStack_248;
      uStack_1f0 = (uint *)((uint)uStack_1f0 & 0xffff);
      uVar22 = puVar21[1];
      uVar7 = puVar21[2];
      uVar24 = puVar21[3];
      puVar23[uVar18 * 8 + 4] = *puVar21;
      puVar23[uVar18 * 8 + 5] = uVar22;
      puVar23[uVar18 * 8 + 6] = uVar7;
      puVar23[uVar18 * 8 + 7] = uVar24;
      *puStack_248 = *puStack_248 + 1;
      if ((int)(uStack_208 << 0x1f) < 0) {
        FUN_0c9c1eac(pcStack_200,uStack_208 & 0xfffffffe);
      }
    }
  }
LAB_0c4b82ce:
  if ((int)auStack_220 << 0x1f < 0) {
    FUN_0c9c1eac(puStack_218,(uint)auStack_220 & 0xfffffffe);
    if (puStack_24c == (uint *)((int)puVar8 + 0xb)) goto LAB_0c4b82f0;
  }
  else {
LAB_0c4b83aa:
    if (puStack_24c == (uint *)((int)puVar8 + 0xb)) {
LAB_0c4b82f0:
      if (puStack_230 != (undefined4 *)0x0) {
        FUN_0c9c1eac(puStack_230,iStack_18c - (int)puStack_230);
      }
LAB_0c4b8304:
      piVar2 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar6 = piStack_19c[1], piStack_19c[1] = iVar6 + -1, iVar6 == 0)) {
        if (*(code **)(*piStack_19c + 8) == (code *)&UNK_0c3b83c1) {
          if ((int *)piStack_19c[3] != (int *)0x0) {
            (**(code **)(*(int *)piStack_19c[3] + 4))();
          }
        }
        else {
          (**(code **)(*piStack_19c + 8))(piStack_19c);
        }
        FUN_0c9c1c5c(piVar2);
      }
      FUN_0c9b60ec(auStack_1bc);
      puVar21 = puStack_22c;
      puVar3 = puStack_228;
      if (puStack_22c == (uint *)0x0) {
        return puStack_248;
      }
      while (puVar21 != puStack_228) {
        while (puVar8 = puStack_228 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
          puVar3 = puStack_22c;
          puStack_228 = puVar8;
          if (puVar21 == puVar8) goto LAB_0c4b8346;
        }
        FUN_0c9c1eac(puStack_228[-1],*puVar8 & 0xfffffffe);
        puStack_228 = puVar8;
        puVar3 = puStack_22c;
      }
LAB_0c4b8346:
      puStack_228 = puVar21;
      FUN_0c9c1eac(puVar3,iStack_224 - (int)puVar3);
      return puStack_248;
    }
  }
  puVar8 = puVar8 + 3;
  goto LAB_0c4b7fb6;
}


