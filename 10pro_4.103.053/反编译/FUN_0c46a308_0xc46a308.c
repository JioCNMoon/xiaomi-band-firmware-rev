// FUN_0c46a308 @ 0xc46a308  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c46a308(uint *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *extraout_r1;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte bVar12;
  short sVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  uint *puVar20;
  undefined1 *puVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  uint *puVar27;
  int *piVar28;
  uint uVar29;
  undefined4 uVar30;
  uint *puVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  uint *puStack_288;
  uint *puStack_284;
  uint *puStack_27c;
  uint *puStack_278;
  undefined4 uStack_270;
  int iStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  byte bStack_258;
  int iStack_254;
  uint uStack_250;
  uint uStack_24c;
  uint uStack_248;
  undefined4 uStack_244;
  int *piStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  int iStack_230;
  uint *puStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  byte bStack_220;
  int iStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  uint *puStack_210;
  undefined1 *puStack_20c;
  uint *puStack_208;
  uint *puStack_204;
  uint *puStack_200;
  undefined4 uStack_1fc;
  uint *puStack_1f8;
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint *puStack_1ec;
  uint *puStack_1e8;
  uint *puStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  uint *puStack_1d4;
  uint uStack_1d0;
  byte bStack_1cc;
  undefined1 uStack_1cb;
  undefined2 uStack_1ca;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  undefined1 uStack_1c0;
  undefined2 uStack_1bf;
  undefined1 uStack_1bd;
  uint uStack_1bc;
  uint uStack_1b8;
  byte bStack_1b4;
  undefined1 uStack_1b3;
  undefined2 uStack_1b2;
  uint *puStack_1b0;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  uint uStack_174;
  undefined4 uStack_170;
  uint *puStack_16c;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  uint uStack_148;
  undefined *puStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  uint *puStack_10c;
  int iStack_108;
  uint uStack_104;
  undefined4 uStack_100;
  uint *puStack_fc;
  undefined1 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  uint *puStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  uint *puStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar12 = (byte)*param_1;
  bVar32 = (bVar12 & 1) == 0;
  if (bVar32) {
    bVar12 = bVar12 >> 1;
  }
  uVar26 = (uint)bVar12;
  if (bVar32) {
    puVar27 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar26 = param_1[1];
    puVar27 = (uint *)param_1[2];
  }
  puVar3 = param_1;
  uVar6 = uVar26;
  uVar23 = uVar26;
  puVar22 = puVar27;
  if (3 < uVar26) {
    puVar22 = (uint *)((uVar26 - 4 & 0xfffffffc) + 4 + (int)puVar27);
    puVar25 = puVar27;
    do {
      puVar3 = puVar25 + 1;
      uVar6 = uVar6 * 0x5bd1e995 ^
              (*puVar25 * 0x5bd1e995 ^ *puVar25 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar25 = puVar3;
    } while (puVar3 != puVar22);
    uVar23 = uVar26 & 3;
  }
  if (uVar23 == 2) {
LAB_0c46a37a:
    uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar22 + 1) << 8;
LAB_0c46a380:
    uVar6 = ((byte)*puVar22 ^ uVar6) * 0x5bd1e995;
  }
  else {
    if (uVar23 == 3) {
      uVar6 = uVar6 ^ (uint)*(byte *)((int)puVar22 + 2) << 0x10;
      goto LAB_0c46a37a;
    }
    if (uVar23 == 1) goto LAB_0c46a380;
  }
  uVar23 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar6 = param_3[1];
  uVar23 = uVar23 ^ uVar23 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar6 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar29 = uVar6 - 1;
    uStack_30 = uVar6 & uVar29;
    if (uStack_30 == 0) {
      uVar7 = uVar23 & uVar29;
    }
    else {
      uVar7 = uVar23;
      if (uVar6 <= uVar23) {
        uVar7 = uVar23 - uVar6 * (uVar23 / uVar6);
      }
    }
    iStack_2c = uVar7 << 2;
    piVar14 = *(int **)(*param_3 + uVar7 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar15 = piVar14[1];
        piStack_3c = param_3;
        if (uVar23 == uVar15) {
LAB_0c46a406:
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar22 = (uint *)(piVar14 + 2);
          if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c46a412;
LAB_0c46a600:
          if (uVar26 == uVar15 >> 1) {
            if (uVar26 == 0) goto LAB_0c46a4b2;
            pbVar9 = (byte *)((int)puVar27 + -1);
            puVar25 = puVar22;
            while( true ) {
              puVar25 = (uint *)((int)puVar25 + 1);
              pbVar9 = pbVar9 + 1;
              puVar3 = (uint *)(uint)*pbVar9;
              if ((uint *)(uint)*(byte *)puVar25 != puVar3) break;
              puVar3 = (uint *)((int)puVar22 - (int)puVar25);
              if ((byte *)((int)puVar3 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c46a4b2;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar6 <= uVar15) {
                uVar15 = uVar15 - uVar6 * (uVar15 / uVar6);
              }
              if ((uVar7 != uVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c46a432;
              uVar15 = piVar14[1];
            } while (uVar23 != uVar15);
            goto LAB_0c46a406;
          }
          do {
            if ((uVar7 != (uVar29 & uVar15)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c46a432;
            uVar15 = piVar14[1];
          } while (uVar23 != uVar15);
          uVar15 = (uint)*(byte *)(piVar14 + 2);
          puVar22 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c46a600;
LAB_0c46a412:
          if ((puVar22[1] == uVar26) &&
             (puStack_40 = puVar27, puVar3 = (uint *)FUN_0ca4ed90(puVar22[2],puVar27,uVar26),
             puVar27 = puStack_40, puVar3 == (uint *)0x0)) goto LAB_0c46a4b2;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c46a432:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar22 = (uint *)(piVar14 + 2);
  if (puVar22 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar29 = puStack_34[1];
      uVar7 = puStack_34[2];
      *puVar22 = *puStack_34;
      piVar14[3] = uVar29;
      piVar14[4] = uVar7;
LAB_0c46a450:
      piVar14[5] = (int)(piVar14 + 6);
      piVar14[6] = 0;
      piVar14[7] = 0;
      goto LAB_0c46a45c;
    }
    uVar26 = puStack_34[1];
    uVar29 = puStack_34[2];
    if (uVar26 < 0xb) {
      *(byte *)puVar22 = (byte)(uVar26 << 1);
      iVar11 = (int)piVar14 + 9;
LAB_0c46a9cc:
      func_0x0c595c58(iVar11,uVar29,uVar26 + 1);
      goto LAB_0c46a450;
    }
    if (uVar26 < 0xfffffff0) {
      uStack_30 = uVar26 + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c9c1e5c(uStack_30);
      piVar14[4] = iVar11;
      *puVar22 = uStack_30 | 1;
      piVar14[3] = uVar26;
      goto LAB_0c46a9cc;
    }
LAB_0c46ab78:
    uVar30 = 0xc46ab7d;
    FUN_0ca47fd4();
    puVar3 = puRam20103a58;
    uStack_44 = uVar30;
    uStack_48 = uVar26;
    uStack_4c = uVar29;
    uStack_50 = uVar6;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar22;
    piStack_60 = piVar14;
    uStack_64 = uVar23;
    puVar22 = (uint *)0x0;
    uStack_148 = 0xf8;
    puStack_144 = &UNK_0c46cd29;
    uStack_140 = 0xc4688ed;
    uStack_13c = 0;
    uStack_164 = 0x120;
    uStack_14c = 2;
    uStack_130 = 2;
    uStack_12c = 0x102;
    uStack_114 = 2;
    puVar27 = (uint *)0xc468b45;
    uStack_128 = 0xc4688dd;
    uStack_124 = 0xc468911;
    uStack_160 = 0xc468b05;
    uStack_158 = 0;
    uStack_120 = 0;
    uStack_15c = 0xc468b45;
    if (puRam20103a58 != (uint *)0x0) {
      do {
        puVar27 = puRam20103a54;
        puRam20103a54[(int)puVar22] = 0;
        puVar25 = puRam20103a5c;
        puVar22 = (uint *)((int)puVar22 + 1);
      } while (puVar3 != puVar22);
      puRam20103a5c = (uint *)0x0;
      uRam20103a60 = 0;
      if (puVar25 != (uint *)0x0) {
        puVar22 = &uStack_148;
        puVar3 = puVar25;
        do {
          puVar17 = puVar3 + 2;
          puVar3[2] = puVar22[-7];
          puVar3[3] = puVar22[-6];
          puVar3[4] = puVar22[-5];
          puStack_1d4 = puVar22;
          FUN_0c9c2ef4(puVar3 + 5,puVar22 + -4);
          puVar8 = (uint *)*puVar17;
          *(char *)(puVar3 + 8) = (char)puVar22[-1];
          puVar24 = (uint *)*puVar3;
          puVar3[1] = (uint)puVar8;
          if (puRam20103a58 == (uint *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103a60 + 1) / fRam20103a64,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar17 < (uint *)0x2) {
              puVar27 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103a54 != (uint *)0x0) {
                puVar17 = (uint *)0x2;
                puVar25 = puRam20103a54;
                puRam20103a54 = puVar27;
                goto LAB_0c46beaa;
              }
              puVar17 = (uint *)0x2;
              puRam20103a54 = puVar27;
              *puVar27 = 0;
              puRam20103a58 = (uint *)0x2;
LAB_0c46bec6:
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103a54 + iVar11) = 0;
                puVar27 = puRam20103a5c;
                iVar11 = iVar11 + 4;
              } while (iVar11 != (int)puVar17 * 4);
              if (puRam20103a5c != (uint *)0x0) {
                uVar26 = (int)puVar17 - 1;
                puVar25 = (uint *)puRam20103a5c[1];
                if ((uVar26 & (uint)puVar17) != 0) {
                  if (puVar17 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar17 * ((uint)puVar25 / (uint)puVar17)
                                      );
                  }
                  puRam20103a54[(int)puVar25] = 0x20103a5c;
                  puVar8 = (uint *)*puVar27;
joined_r0x0c46bf04:
                  if (puVar8 != (uint *)0x0) {
                    do {
                      puVar18 = (uint *)puVar8[1];
                      if (puVar17 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar17 * ((uint)puVar18 / (uint)puVar17));
                      }
                      if (puVar18 != puVar25) {
                        if (puRam20103a54[(int)puVar18] != 0) goto code_r0x0c46bf16;
                        puRam20103a54[(int)puVar18] = (uint)puVar27;
                      }
                      puVar31 = (uint *)*puVar8;
                      puVar25 = puVar18;
                      puVar27 = puVar8;
                      puVar8 = puVar31;
                      if (puVar31 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c46bf56;
                }
                goto LAB_0c46c4f0;
              }
            }
            else {
              if (puVar17 == (uint *)0x0) {
                puVar17 = (uint *)0x1;
              }
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c46c32c;
LAB_0c46be90:
              puVar8 = puRam20103a58;
              if ((uint *)0x3fffffff < puVar17) goto LAB_0c46c8ea;
              puVar27 = (uint *)FUN_0c9c1e5c((int)puVar17 << 2);
              bVar32 = puRam20103a54 != (uint *)0x0;
              puVar25 = puRam20103a54;
              puRam20103a54 = puVar27;
              if (bVar32) {
LAB_0c46beaa:
                FUN_0c9c1eac(puVar25,(int)puRam20103a58 << 2);
              }
              puRam20103a58 = puVar17;
              *puRam20103a54 = 0;
              if (puVar17 != (uint *)0x1) goto LAB_0c46bec6;
              if (puRam20103a5c == (uint *)0x0) goto LAB_0c46bf56;
              uVar26 = 0;
              puVar25 = (uint *)puRam20103a5c[1];
LAB_0c46c4f0:
              puVar27 = puRam20103a5c;
              puRam20103a54[(uint)puVar25 & uVar26] = 0x20103a5c;
              uVar6 = (uint)puVar25 & uVar26;
              puVar25 = (uint *)*puVar27;
              while (puVar8 = puVar25, puVar8 != (uint *)0x0) {
                uVar23 = puVar8[1] & uVar26;
                if (uVar23 != uVar6) {
                  if (puRam20103a54[uVar23] == 0) {
                    puRam20103a54[uVar23] = (uint)puVar27;
                  }
                  else {
                    *puVar27 = *puVar8;
                    *puVar8 = *(uint *)puRam20103a54[uVar23];
                    *(uint **)puRam20103a54[uVar23] = puVar8;
                    uVar23 = uVar6;
                    puVar8 = puVar27;
                  }
                }
                uVar6 = uVar23;
                puVar27 = puVar8;
                puVar25 = (uint *)*puVar8;
              }
            }
LAB_0c46bf56:
            uVar26 = (int)puRam20103a58 - 1;
            puVar8 = (uint *)puVar3[1];
            puVar27 = (uint *)(uVar26 & (uint)puRam20103a58);
LAB_0c46bf66:
            puVar31 = puRam20103a58;
            puVar25 = puRam20103a54;
            if (puVar27 == (uint *)0x0) goto LAB_0c46c218;
            if (puRam20103a58 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 -
                               (int)puRam20103a58 * ((uint)puVar8 / (uint)puRam20103a58));
            }
            puVar4 = (undefined4 *)puRam20103a54[(int)puVar8];
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c46c228;
LAB_0c46bf82:
            puVar18 = (uint *)*puVar4;
            *puVar3 = (uint)puVar18;
            *puVar4 = puVar3;
          }
          else {
            uVar26 = (int)puRam20103a58 - 1;
            puVar27 = (uint *)((uint)puRam20103a58 & uVar26);
            puVar25 = puRam20103a54;
            if (puVar27 == (uint *)0x0) {
              puStack_1d8 = (uint *)((uint)puVar8 & uVar26);
LAB_0c46ac5a:
              piVar14 = (int *)puRam20103a54[(int)puStack_1d8];
              if (piVar14 == (int *)0x0) goto LAB_0c46c2ca;
LAB_0c46ac68:
              piVar14 = (int *)*piVar14;
              if (piVar14 == (int *)0x0) goto LAB_0c46c2ca;
              if (puVar27 == (uint *)0x0) {
                do {
                  while (puVar8 != (uint *)piVar14[1]) {
                    if ((puStack_1d8 != (uint *)(uVar26 & (uint)piVar14[1])) ||
                       (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c46c38e;
                  }
                  puVar18 = (uint *)piVar14[2];
                  puVar25 = (uint *)0x0;
                  puVar31 = puStack_1d8;
                  if (puVar18 == (uint *)*puVar17) goto LAB_0c46aca8;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
LAB_0c46c38e:
                puVar25 = (uint *)0x0;
                puVar31 = puStack_1d8;
              }
              else {
                do {
                  puVar18 = (uint *)piVar14[1];
                  puVar31 = puVar27;
                  if (puVar8 == puVar18) {
                    puVar18 = (uint *)*puVar17;
                    if (puVar18 == (uint *)piVar14[2]) goto LAB_0c46aca8;
                  }
                  else {
                    if (puRam20103a58 <= puVar18) {
                      puVar25 = (uint *)((uint)puVar18 / (uint)puRam20103a58);
                      puVar18 = (uint *)((int)puVar18 - (int)puRam20103a58 * (int)puVar25);
                    }
                    if (puStack_1d8 != puVar18) break;
                  }
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              puStack_1d8 = puVar31;
              fVar34 = (float)(uRam20103a60 + 1);
              fVar33 = (float)puRam20103a58 * fRam20103a64;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c46c170;
              puVar27 = (uint *)((uint)puRam20103a58 & uVar26);
              goto LAB_0c46bf66;
            }
            puStack_1d8 = puVar8;
            if (puVar8 < puRam20103a58) goto LAB_0c46ac5a;
            puStack_1d8 = (uint *)((int)puVar8 -
                                  (int)puRam20103a58 * ((uint)puVar8 / (uint)puRam20103a58));
            piVar14 = (int *)puRam20103a54[(int)puStack_1d8];
            if (piVar14 != (int *)0x0) goto LAB_0c46ac68;
LAB_0c46c2ca:
            fVar34 = (float)(uRam20103a60 + 1);
            if (-1 < (int)((uint)((float)puRam20103a58 * fRam20103a64 < fVar34) << 0x1f))
            goto LAB_0c46bf66;
LAB_0c46c170:
            puVar8 = (uint *)((int)puRam20103a58 * 2);
            if (puRam20103a58 < (uint *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam20103a64,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar17 < (uint *)((int)puVar8 + 1)) {
                puVar17 = (uint *)((int)puVar8 + 1);
              }
              if (((int)puVar17 - 1U & (uint)puVar17) == 0) goto LAB_0c46be90;
LAB_0c46c32c:
              puVar17 = (uint *)FUN_0c9b1a94(puVar17);
LAB_0c46c1a4:
              if (puRam20103a58 < puVar17) goto LAB_0c46be90;
              if (puVar17 < puRam20103a58) goto LAB_0c46c1ae;
              goto LAB_0c46bf56;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam20103a64,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar27 != (uint *)0x0) {
              puVar8 = (uint *)((int)puVar8 + 1);
            }
            puVar17 = puVar8;
            if (puVar8 < puVar18) {
              puVar17 = puVar18;
            }
            if (puVar17 != (uint *)0x1) {
              if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c46c32c;
              goto LAB_0c46c1a4;
            }
            puVar17 = (uint *)0x2;
LAB_0c46c1ae:
            puVar8 = puRam20103a58;
            fVar33 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            puVar25 = puVar17;
            if (((uint *)0x2 < puRam20103a58) &&
               (((int)puRam20103a58 - 1U & (uint)puRam20103a58) == 0)) {
              if ((uint *)0x1 < puVar18) {
                puVar18 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar18 + -1) & 0xff));
                if (puVar17 < puVar18) goto LAB_0c46c3bc;
                goto LAB_0c46c3c2;
              }
              if (puVar18 <= puVar17) goto LAB_0c46c1e4;
              puVar25 = (uint *)0x1;
LAB_0c46c3ca:
              puVar8 = (uint *)FUN_0c9c1e5c((int)puVar25 * 4);
              puVar27 = puRam20103a54;
              bVar32 = puRam20103a54 != (uint *)0x0;
              puRam20103a54 = puVar8;
              if (bVar32) {
                FUN_0c9c1eac(puVar27,(int)puRam20103a58 << 2);
              }
              uVar26 = 0;
              puRam20103a58 = puVar25;
              *puRam20103a54 = 0;
              if (puVar25 == (uint *)0x1) {
                if (puRam20103a5c != (uint *)0x0) {
                  puVar27 = (uint *)puRam20103a5c[1];
LAB_0c46c86c:
                  puVar25 = puRam20103a5c;
                  puRam20103a54[(uint)puVar27 & uVar26] = 0x20103a5c;
                  uVar6 = (uint)puVar27 & uVar26;
                  puVar27 = (uint *)*puVar25;
                  while (puVar8 = puVar27, puVar8 != (uint *)0x0) {
                    uVar23 = puVar8[1] & uVar26;
                    if (uVar23 != uVar6) {
                      if (puRam20103a54[uVar23] == 0) {
                        puRam20103a54[uVar23] = (uint)puVar25;
                      }
                      else {
                        *puVar25 = *puVar8;
                        *puVar8 = *(uint *)puRam20103a54[uVar23];
                        *(uint **)puRam20103a54[uVar23] = puVar8;
                        uVar23 = uVar6;
                        puVar8 = puVar25;
                      }
                    }
                    uVar6 = uVar23;
                    puVar25 = puVar8;
                    puVar27 = (uint *)*puVar8;
                  }
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103a54 + iVar11) = 0;
                  puVar8 = puRam20103a5c;
                  iVar11 = iVar11 + 4;
                } while ((int)puVar25 * 4 != iVar11);
                if (puRam20103a5c != (uint *)0x0) {
                  uVar26 = (int)puVar25 - 1;
                  puVar27 = (uint *)puRam20103a5c[1];
                  if ((uVar26 & (uint)puVar25) == 0) goto LAB_0c46c86c;
                  if (puVar25 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar25 * ((uint)puVar27 / (uint)puVar25)
                                      );
                  }
                  puRam20103a54[(int)puVar27] = 0x20103a5c;
LAB_0c46c438:
                  puVar18 = puVar8;
                  puVar17 = puVar27;
                  puVar8 = (uint *)*puVar18;
                  if (puVar8 != (uint *)0x0) {
                    while( true ) {
                      puVar27 = (uint *)puVar8[1];
                      if (puVar25 <= puVar27) {
                        puVar27 = (uint *)((int)puVar27 -
                                          (int)puVar25 * ((uint)puVar27 / (uint)puVar25));
                      }
                      if (puVar27 == puVar17) goto LAB_0c46c438;
                      if (puRam20103a54[(int)puVar27] == 0) break;
                      *puVar18 = *puVar8;
                      *puVar8 = *(uint *)puRam20103a54[(int)puVar27];
                      *(uint **)puRam20103a54[(int)puVar27] = puVar8;
                      puVar8 = (uint *)*puVar18;
                      if (puVar8 == (uint *)0x0) goto LAB_0c46bf56;
                    }
                    puRam20103a54[(int)puVar27] = (uint)puVar18;
                    goto LAB_0c46c438;
                  }
                }
              }
              goto LAB_0c46bf56;
            }
            puVar18 = (uint *)FUN_0c9b1a94();
            if (puVar17 < puVar18) {
LAB_0c46c3bc:
              puVar25 = puVar18;
              if (puVar8 <= puVar18) goto LAB_0c46bf56;
LAB_0c46c3c2:
              if (puVar25 < (uint *)0x40000000) goto LAB_0c46c3ca;
              goto LAB_0c46c8ea;
            }
LAB_0c46c1e4:
            puVar18 = puRam20103a54;
            if (puVar17 != (uint *)0x0) goto LAB_0c46c3c2;
            if (puRam20103a54 == (uint *)0x0) {
              puVar25 = (uint *)0x0;
              puRam20103a54 = puVar17;
            }
            else {
              puRam20103a54 = puVar17;
              FUN_0c9c1eac(puVar18,(int)puRam20103a58 << 2);
              puVar25 = puRam20103a54;
            }
            uVar26 = 0xffffffff;
            puVar8 = (uint *)puVar3[1];
            puVar31 = (uint *)0x0;
            puRam20103a58 = puVar17;
LAB_0c46c218:
            puVar8 = (uint *)((uint)puVar8 & uVar26);
            puVar4 = (undefined4 *)puVar25[(int)puVar8];
            puVar27 = (uint *)0x0;
            if (puVar4 != (undefined4 *)0x0) goto LAB_0c46bf82;
LAB_0c46c228:
            *puVar3 = (uint)puRam20103a5c;
            puRam20103a5c = puVar3;
            puRam20103a54[(int)puVar8] = 0x20103a5c;
            puVar8 = puRam20103a54;
            puVar18 = puVar27;
            if (*puVar3 != 0) {
              puVar17 = *(uint **)(*puVar3 + 4);
              if (puVar27 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar17 & uVar26);
              }
              else if (puVar31 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar31 * ((uint)puVar17 / (uint)puVar31));
              }
              puRam20103a54[(int)puVar17] = (uint)puVar3;
              puVar18 = puVar8;
            }
          }
          uRam20103a60 = uRam20103a60 + 1;
          puVar31 = puStack_1d8;
LAB_0c46aca8:
          puStack_1d8 = puVar31;
          if (puVar24 == (uint *)0x0) goto LAB_0c46acf4;
          puVar22 = puVar22 + 7;
          puVar27 = puVar18;
          puVar3 = puVar24;
        } while (puVar22 != &uStack_f4);
        bVar12 = (byte)puVar24[5];
        puVar27 = (uint *)*puVar24;
        while( true ) {
          if ((int)((uint)bVar12 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar24[7],puVar24[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar24,0x24);
          }
          else {
            FUN_0c9c1eac(puVar24,0x24);
          }
          if (puVar27 == (uint *)0x0) break;
          bVar12 = (byte)puVar27[5];
          puVar24 = puVar27;
          puVar27 = (uint *)*puVar27;
        }
LAB_0c46acf4:
        puStack_1dc = &uStack_110;
        puVar27 = puStack_1d4;
        if (puStack_1d4 != puStack_1dc) goto LAB_0c46ad50;
joined_r0x0c46ad06:
        if ((int)(uStack_120 << 0x1f) < 0) {
          puStack_1dc = &uStack_110;
          FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
        }
        else {
          puStack_1dc = &uStack_110;
        }
        if ((int)(uStack_13c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_134,uStack_13c & 0xfffffffe);
        }
        if ((int)(uStack_158 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_150,uStack_158 & 0xfffffffe);
        }
        puVar27 = (uint *)FUN_0c9c1e5c(0x10);
        puVar25 = (uint *)0x0;
        *(undefined1 *)((int)puVar27 + 0xb) = 0;
        uVar2 = uRam2cc1cdca;
        uVar1 = uRam2cc1cdc8;
        uVar26 = uRam2cc1cdc0;
        puVar27[1] = uRam2cc1cdc4;
        *puVar27 = uVar26;
        *(undefined2 *)(puVar27 + 2) = uVar1;
        *(undefined1 *)((int)puVar27 + 10) = uVar2;
        puStack_1ec = puVar27;
        puStack_1e0 = (uint *)FUN_0c9c1e5c(0x10);
        uStack_110 = 0x25;
        *puStack_1e0 = *puVar27;
        puStack_1e0[1] = puVar27[1];
        puStack_1e0[2] = puVar27[2];
        puStack_10c = (uint *)0xc468935;
        iStack_108 = 0xc46925d;
        puStack_fc = (uint *)FUN_0c9c1e5c(0x10);
        uStack_104 = 0x11;
        uStack_100 = 0xb;
        uStack_f4 = 0x43;
        uStack_d8 = 0x44;
        uStack_1d0 = CONCAT31((int3)uRam2cc1b8c0,8);
        bStack_1cc = (byte)((uint)uRam2cc1b8c0 >> 0x18);
        uStack_1cb = 0;
        *puStack_fc = *puStack_1e0;
        puStack_fc[1] = puStack_1e0[1];
        uStack_f8 = 2;
        puStack_fc[2] = puStack_1e0[2];
        uStack_1a0 = CONCAT22(uStack_1ca,(ushort)bStack_1cc);
        uStack_f0 = 0xc468d65;
        uStack_1a4 = uStack_1d0;
        uStack_19c = uStack_1c8;
        uStack_ec = 0xc468995;
        uStack_d4 = 0xc468ca1;
        uStack_dc = 2;
        uStack_d0 = 0xc4689b9;
        uStack_e8 = 0;
        uStack_cc = uStack_1d0;
        uStack_c4 = uStack_1c8;
        uStack_bc = 0x93;
        uStack_b8 = 0xc468955;
        uStack_b4 = 0xc469201;
        uStack_1bf = uRam2cc1bf60;
        uStack_1bc = uStack_1bc & 0xffffff00;
        uStack_1c4 = CONCAT31((int3)uRam2cc1bf5c,0xe);
        uStack_1c0 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
        uStack_1bd = uRam2cc1bf62;
        uStack_188 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_1c0));
        uStack_18c = uStack_1c4;
        uStack_184 = uStack_1bc;
        uStack_c0 = 2;
        uStack_a4 = 2;
        uStack_b0 = uStack_1c4;
        uStack_a8 = uStack_1bc;
        uStack_c8 = uStack_1a0;
        uStack_ac = uStack_188;
        puVar24 = (uint *)FUN_0c9c1e5c(0x10);
        *(undefined2 *)(puVar24 + 2) = uVar1;
        *(undefined1 *)((int)puVar24 + 10) = uVar2;
        *(undefined1 *)((int)puVar24 + 0xb) = 0;
        uVar26 = uRam2cc1cdc0;
        puVar24[1] = uRam2cc1cdc4;
        *puVar24 = uVar26;
        puStack_1e4 = (uint *)FUN_0c9c1e5c(0x10);
        uStack_a0 = 0x94;
        *puStack_1e4 = *puVar24;
        puVar8 = (uint *)0x20103a68;
        puStack_1e4[1] = puVar24[1];
        puStack_1e4[2] = puVar24[2];
        uStack_9c = 0xc468975;
        uStack_98 = 0xc4691a5;
        puStack_8c = (uint *)FUN_0c9c1e5c(0x10);
        uStack_94 = 0x11;
        uStack_90 = 0xb;
        uStack_84 = 0x95;
        uStack_88 = 2;
        uStack_6c = 2;
        uStack_1b8 = CONCAT31((int3)uRam2cc1d18c,8);
        bStack_1b4 = (byte)((uint)uRam2cc1d18c >> 0x18);
        *puStack_8c = *puStack_1e4;
        uStack_1b3 = 0;
        puStack_8c[1] = puStack_1e4[1];
        puVar3 = puRam20103a6c;
        puStack_8c[2] = puStack_1e4[2];
        uStack_80 = 0xc468cfd;
        uStack_7c = 0xc468a11;
        uStack_170 = CONCAT22(uStack_1b2,(ushort)bStack_1b4);
        uStack_174 = uStack_1b8;
        puStack_16c = puStack_1b0;
        uStack_78 = uStack_1b8;
        uStack_74 = uStack_170;
        puStack_70 = puStack_1b0;
        puVar27 = puStack_1b0;
        if (puVar3 != (uint *)0x0) {
          puVar27 = (uint *)0x0;
          do {
            puRam20103a68[(int)puVar25] = 0;
            puVar22 = puRam20103a70;
            puVar25 = (uint *)((int)puVar25 + 1);
          } while (puVar3 != puVar25);
          uRam20103a74 = 0;
          puRam20103a70 = (uint *)0x0;
          if (puVar22 != (uint *)0x0) {
            puVar25 = (uint *)0x0;
            puVar3 = &uStack_f4;
            puStack_1e8 = puVar24;
            do {
              puVar17 = puVar22 + 2;
              puVar22[2] = puVar3[-7];
              puVar22[3] = puVar3[-6];
              puVar22[4] = puVar3[-5];
              puStack_1d8 = puVar3;
              FUN_0c9c2ef4(puVar22 + 5,puVar3 + -4);
              puVar27 = (uint *)*puVar17;
              *(char *)(puVar22 + 8) = (char)puVar3[-1];
              puVar18 = (uint *)*puVar22;
              puVar22[1] = (uint)puVar27;
              if (puRam20103a6c == (uint *)0x0) {
                fVar33 = (float)FPRoundInt((float)(uRam20103a74 + 1) / fRam20103a78,0x20,1,0);
                puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puVar17 < (uint *)0x2) {
                  puVar27 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam20103a68 != (uint *)0x0) {
                    puVar17 = (uint *)0x2;
                    puVar24 = puRam20103a68;
                    puRam20103a68 = puVar27;
                    goto LAB_0c46bfe4;
                  }
                  puVar17 = (uint *)0x2;
                  puRam20103a68 = puVar27;
                  *puVar27 = 0;
                  puRam20103a6c = (uint *)0x2;
LAB_0c46bffa:
                  iVar11 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103a68 + iVar11) = 0;
                    puVar27 = puRam20103a70;
                    iVar11 = iVar11 + 4;
                  } while ((int)puVar17 * 4 - iVar11 != 0);
                  if (puRam20103a70 != (uint *)0x0) {
                    uVar26 = (int)puVar17 - 1;
                    puVar24 = (uint *)puRam20103a70[1];
                    if (((uint)puVar17 & uVar26) != 0) {
                      if (puVar17 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puVar17 * ((uint)puVar24 / (uint)puVar17));
                      }
                      puRam20103a68[(int)puVar24] = 0x20103a70;
                      puVar31 = (uint *)*puVar27;
joined_r0x0c46c032:
                      if (puVar31 != (uint *)0x0) {
                        do {
                          puVar5 = puVar31;
                          puVar20 = (uint *)puVar5[1];
                          if (puVar17 <= puVar20) {
                            puVar20 = (uint *)((int)puVar20 -
                                              (int)puVar17 * ((uint)puVar20 / (uint)puVar17));
                          }
                          if (puVar20 != puVar24) {
                            if (puRam20103a68[(int)puVar20] != 0) goto code_r0x0c46c042;
                            puRam20103a68[(int)puVar20] = (uint)puVar27;
                          }
                          puVar31 = (uint *)*puVar5;
                          puVar27 = puVar5;
                          puVar24 = puVar20;
                          if ((uint *)*puVar5 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c46c07a;
                    }
                    goto LAB_0c46c490;
                  }
                }
                else {
                  if (puVar17 == (uint *)0x0) {
                    puVar17 = (uint *)0x1;
                  }
                  if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c46c35c;
LAB_0c46bfce:
                  puVar24 = puRam20103a6c;
                  if ((uint *)0x3fffffff < puVar17) goto LAB_0c46c8ea;
                  puVar27 = (uint *)FUN_0c9c1e5c((int)puVar17 << 2);
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puVar24 = puRam20103a68;
                  puRam20103a68 = puVar27;
                  if (bVar32) {
LAB_0c46bfe4:
                    FUN_0c9c1eac(puVar24,(int)puRam20103a6c << 2);
                  }
                  puRam20103a6c = puVar17;
                  *puRam20103a68 = 0;
                  if (puVar17 != (uint *)0x1) goto LAB_0c46bffa;
                  if (puRam20103a70 == (uint *)0x0) goto LAB_0c46c07a;
                  uVar26 = 0;
                  puVar24 = (uint *)puRam20103a70[1];
LAB_0c46c490:
                  puVar27 = puRam20103a70;
                  puRam20103a68[(uint)puVar24 & uVar26] = 0x20103a70;
                  uVar6 = (uint)puVar24 & uVar26;
                  puVar24 = (uint *)*puVar27;
                  while (puVar17 = puVar24, puVar17 != (uint *)0x0) {
                    uVar23 = puVar17[1] & uVar26;
                    if (uVar23 != uVar6) {
                      if (puRam20103a68[uVar23] == 0) {
                        puRam20103a68[uVar23] = (uint)puVar27;
                      }
                      else {
                        *puVar27 = *puVar17;
                        *puVar17 = *(uint *)puRam20103a68[uVar23];
                        *(uint **)puRam20103a68[uVar23] = puVar17;
                        puVar17 = puVar27;
                        uVar23 = uVar6;
                      }
                    }
                    uVar6 = uVar23;
                    puVar27 = puVar17;
                    puVar24 = (uint *)*puVar17;
                  }
                }
LAB_0c46c07a:
                uVar26 = (int)puRam20103a6c - 1;
                puStack_1d4 = (uint *)((uint)puRam20103a6c & uVar26);
                puVar27 = (uint *)puVar22[1];
LAB_0c46c088:
                puVar24 = puRam20103a68;
                puVar31 = puRam20103a6c;
                if (puStack_1d4 == (uint *)0x0) goto LAB_0c46c102;
                if (puRam20103a6c <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 -
                                    (int)puRam20103a6c * ((uint)puVar27 / (uint)puRam20103a6c));
                }
                puVar24 = (uint *)puRam20103a68[(int)puVar27];
                if (puVar24 != (uint *)0x0) goto LAB_0c46c0a0;
LAB_0c46c110:
                *puVar22 = (uint)puRam20103a70;
                puRam20103a70 = puVar22;
                puRam20103a68[(int)puVar27] = 0x20103a70;
                if (*puVar22 != 0) {
                  puVar27 = *(uint **)(*puVar22 + 4);
                  if (puStack_1d4 == (uint *)0x0) {
                    puVar27 = (uint *)((uint)puVar27 & uVar26);
                  }
                  else if (puVar31 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar31 * ((uint)puVar27 / (uint)puVar31)
                                      );
                  }
                  puRam20103a68[(int)puVar27] = (uint)puVar22;
                }
              }
              else {
                uVar26 = (int)puRam20103a6c - 1;
                puStack_1d4 = (uint *)((uint)puRam20103a6c & uVar26);
                if (puStack_1d4 != (uint *)0x0) {
                  puVar31 = puVar27;
                  if (puRam20103a6c <= puVar27) {
                    puVar31 = (uint *)((int)puVar27 -
                                      (int)puRam20103a6c * ((uint)puVar27 / (uint)puRam20103a6c));
                  }
                  piVar14 = (int *)puRam20103a68[(int)puVar31];
                  if (piVar14 == (int *)0x0) goto LAB_0c46c280;
LAB_0c46b062:
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) goto LAB_0c46c280;
                  puVar24 = puStack_1e8;
                  if (puStack_1d4 == (uint *)0x0) {
                    do {
                      while (puVar27 != (uint *)piVar14[1]) {
                        if ((puVar31 != (uint *)(uVar26 & (uint)piVar14[1])) ||
                           (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c46bcee;
                      }
                      if (piVar14[2] == *puVar17) goto joined_r0x0c46b0e6;
                      piVar14 = (int *)*piVar14;
                    } while (piVar14 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar5 = (uint *)piVar14[1];
                      if (puVar27 == puVar5) {
                        if (*puVar17 == piVar14[2]) goto joined_r0x0c46b0e6;
                      }
                      else {
                        if (puRam20103a6c <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puRam20103a6c * ((uint)puVar5 / (uint)puRam20103a6c)
                                           );
                        }
                        if (puVar31 != puVar5) break;
                      }
                      piVar14 = (int *)*piVar14;
                    } while (piVar14 != (int *)0x0);
                  }
LAB_0c46bcee:
                  fVar34 = (float)(uRam20103a74 + 1);
                  fVar33 = (float)puRam20103a6c * fRam20103a78;
                  if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
                  goto LAB_0c46bd16;
                  puStack_1d4 = (uint *)((uint)puRam20103a6c & uVar26);
                  goto LAB_0c46c088;
                }
                puVar31 = (uint *)((uint)puVar27 & uVar26);
                piVar14 = (int *)puRam20103a68[(int)puVar31];
                if (piVar14 != (int *)0x0) goto LAB_0c46b062;
LAB_0c46c280:
                fVar34 = (float)(uRam20103a74 + 1);
                fVar33 = (float)puRam20103a6c * fRam20103a78;
                if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
                goto LAB_0c46c088;
LAB_0c46bd16:
                puVar24 = (uint *)((int)puRam20103a6c * 2);
                if (puRam20103a6c < (uint *)0x3) {
                  fVar33 = (float)FPRoundInt(fVar34 / fRam20103a78,0x20,1,0);
                  puVar17 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (puVar17 < (uint *)((int)puVar24 + 1)) {
                    puVar17 = (uint *)((int)puVar24 + 1);
                  }
                  if (((int)puVar17 - 1U & (uint)puVar17) == 0) goto LAB_0c46bfce;
LAB_0c46c35c:
                  puVar17 = (uint *)FUN_0c9b1a94(puVar17);
LAB_0c46bd4c:
                  if (puRam20103a6c < puVar17) goto LAB_0c46bfce;
                  if (puVar17 < puRam20103a6c) goto LAB_0c46bd56;
                  goto LAB_0c46c07a;
                }
                fVar33 = (float)FPRoundInt(fVar34 / fRam20103a78,0x20,1,0);
                puVar31 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puStack_1d4 != (uint *)0x0) {
                  puVar24 = (uint *)((int)puVar24 + 1);
                }
                puVar17 = puVar24;
                if (puVar24 < puVar31) {
                  puVar17 = puVar31;
                }
                if (puVar17 != (uint *)0x1) {
                  if (((int)puVar17 - 1U & (uint)puVar17) != 0) goto LAB_0c46c35c;
                  goto LAB_0c46bd4c;
                }
                puVar17 = (uint *)0x2;
LAB_0c46bd56:
                puVar24 = puRam20103a6c;
                fVar33 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
                puVar5 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                puVar31 = puVar17;
                if (((uint *)0x2 < puRam20103a6c) &&
                   (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) == 0)) {
                  if ((uint *)0x1 < puVar5) {
                    puVar27 = (uint *)0x1;
                    puStack_1d4 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                    if (puVar17 < puStack_1d4) goto LAB_0c46c39e;
                    goto LAB_0c46bda0;
                  }
                  if (puVar5 <= puVar17) goto LAB_0c46c0da;
                  puStack_1d4 = (uint *)0x1;
LAB_0c46bdaa:
                  puVar24 = puStack_1d4;
                  iVar11 = (int)puStack_1d4 * 4;
                  puVar17 = (uint *)FUN_0c9c1e5c(iVar11);
                  puVar27 = puRam20103a68;
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puRam20103a68 = puVar17;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar27,(int)puRam20103a6c << 2);
                    puRam20103a6c = puStack_1d4;
                    puVar24 = puRam20103a6c;
                  }
                  puRam20103a6c = puVar24;
                  uVar26 = 0;
                  *puRam20103a68 = 0;
                  if (puStack_1d4 == (uint *)0x1) {
                    if (puRam20103a70 != (uint *)0x0) {
                      puVar27 = (uint *)puRam20103a70[1];
LAB_0c46c80e:
                      puVar24 = puRam20103a70;
                      puRam20103a68[(uint)puVar27 & uVar26] = 0x20103a70;
                      uVar6 = (uint)puVar27 & uVar26;
                      puVar27 = (uint *)*puVar24;
                      while (puVar17 = puVar27, puVar17 != (uint *)0x0) {
                        uVar23 = puVar17[1] & uVar26;
                        if (uVar23 != uVar6) {
                          if (puRam20103a68[uVar23] == 0) {
                            puRam20103a68[uVar23] = (uint)puVar24;
                          }
                          else {
                            *puVar24 = *puVar17;
                            *puVar17 = *(uint *)puRam20103a68[uVar23];
                            *(uint **)puRam20103a68[uVar23] = puVar17;
                            puVar17 = puVar24;
                            uVar23 = uVar6;
                          }
                        }
                        uVar6 = uVar23;
                        puVar24 = puVar17;
                        puVar27 = (uint *)*puVar17;
                      }
                    }
                  }
                  else {
                    iVar19 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103a68 + iVar19) = 0;
                      puVar24 = puRam20103a70;
                      iVar19 = iVar19 + 4;
                    } while (iVar11 - iVar19 != 0);
                    if (puRam20103a70 != (uint *)0x0) {
                      puVar27 = (uint *)puRam20103a70[1];
                      uVar26 = (int)puStack_1d4 - 1;
                      if ((uVar26 & (uint)puStack_1d4) == 0) goto LAB_0c46c80e;
                      if (puStack_1d4 <= puVar27) {
                        puVar27 = (uint *)((int)puVar27 -
                                          (int)puStack_1d4 * ((uint)puVar27 / (uint)puStack_1d4));
                      }
                      puRam20103a68[(int)puVar27] = 0x20103a70;
                      puVar17 = (uint *)*puVar24;
                      while (puVar31 = puVar17, puVar31 != (uint *)0x0) {
                        puVar5 = (uint *)puVar31[1];
                        if (puStack_1d4 <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puStack_1d4 * ((uint)puVar5 / (uint)puStack_1d4));
                        }
                        if (puVar5 != puVar27) {
                          if (puRam20103a68[(int)puVar5] == 0) {
                            puRam20103a68[(int)puVar5] = (uint)puVar24;
                          }
                          else {
                            *puVar24 = *puVar31;
                            *puVar31 = *(uint *)puRam20103a68[(int)puVar5];
                            *(uint **)puRam20103a68[(int)puVar5] = puVar31;
                            puVar31 = puVar24;
                            puVar5 = puVar27;
                          }
                        }
                        puVar27 = puVar5;
                        puVar24 = puVar31;
                        puVar17 = (uint *)*puVar31;
                      }
                    }
                  }
                  goto LAB_0c46c07a;
                }
                puStack_1d4 = (uint *)FUN_0c9b1a94();
                if (puVar17 < puStack_1d4) {
LAB_0c46c39e:
                  puVar31 = puStack_1d4;
                  if (puVar24 <= puStack_1d4) goto LAB_0c46c07a;
LAB_0c46bda0:
                  puStack_1d4 = puVar31;
                  if (puStack_1d4 < (uint *)0x40000000) goto LAB_0c46bdaa;
                  goto LAB_0c46c8ea;
                }
LAB_0c46c0da:
                puVar5 = puRam20103a68;
                if (puVar17 != (uint *)0x0) goto LAB_0c46bda0;
                if (puRam20103a68 == (uint *)0x0) {
                  puVar24 = (uint *)0x0;
                  puRam20103a68 = puVar17;
                }
                else {
                  puRam20103a68 = puVar17;
                  FUN_0c9c1eac(puVar5,(int)puRam20103a6c << 2);
                  puVar24 = puRam20103a68;
                }
                puVar31 = (uint *)0x0;
                uVar26 = 0xffffffff;
                puVar27 = (uint *)puVar22[1];
                puRam20103a6c = puVar17;
LAB_0c46c102:
                puVar27 = (uint *)((uint)puVar27 & uVar26);
                puStack_1d4 = (uint *)0x0;
                puVar24 = (uint *)puVar24[(int)puVar27];
                if (puVar24 == (uint *)0x0) goto LAB_0c46c110;
LAB_0c46c0a0:
                *puVar22 = *puVar24;
                *puVar24 = (uint)puVar22;
              }
              uRam20103a74 = uRam20103a74 + 1;
              puVar24 = puStack_1e8;
joined_r0x0c46b0e6:
              puStack_1e8 = puVar24;
              if (puVar18 == (uint *)0x0) {
                puVar27 = &uStack_68;
                if (puStack_1d8 == puVar27) goto joined_r0x0c46b148;
                goto LAB_0c46b2a4;
              }
              puVar3 = puVar3 + 7;
              puVar22 = puVar18;
            } while (puVar3 != &uStack_4c);
            bVar12 = (byte)puVar18[5];
            puVar27 = (uint *)*puVar18;
            while( true ) {
              if ((int)((uint)bVar12 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar18[7],puVar18[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar18,0x24);
              }
              else {
                FUN_0c9c1eac(puVar18,0x24);
              }
              if (puVar27 == (uint *)0x0) break;
              bVar12 = (byte)puVar27[5];
              puVar18 = puVar27;
              puVar27 = (uint *)*puVar27;
            }
            puVar27 = &uStack_68;
            if (puStack_1d8 != puVar27) goto LAB_0c46b2a4;
            goto joined_r0x0c46b148;
          }
        }
        puStack_1d8 = puStack_1dc;
LAB_0c46b2a4:
        puVar22 = puStack_1d8 + 7;
        puStack_1f0 = puVar24;
LAB_0c46b2b2:
        do {
          puVar25 = puVar22;
          puVar24 = puRam20103a6c;
          puVar17 = (uint *)puVar25[-7];
          puStack_1d4 = puVar25;
          if (puRam20103a6c == (uint *)0x0) {
            puVar3 = (uint *)0x0;
          }
          else {
            uVar26 = (int)puRam20103a6c - 1;
            puVar27 = (uint *)((uint)puRam20103a6c & uVar26);
            if (puVar27 == (uint *)0x0) {
              puVar22 = (uint *)((uint)puVar17 & uVar26);
            }
            else {
              puVar22 = puVar17;
              if (puRam20103a6c <= puVar17) {
                puVar22 = (uint *)((int)puVar17 -
                                  (int)puRam20103a6c * ((uint)puVar17 / (uint)puRam20103a6c));
              }
            }
            puVar3 = (uint *)((int)puVar22 << 2);
            if (((int *)puRam20103a68[(int)puVar22] != (int *)0x0) &&
               (piVar14 = *(int **)puRam20103a68[(int)puVar22], piVar14 != (int *)0x0)) {
              if (puVar27 == (uint *)0x0) {
                do {
                  while (puVar17 != (uint *)piVar14[1]) {
                    puVar27 = (uint *)((uint)piVar14[1] & uVar26);
                    if ((puVar22 != puVar27) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                    goto LAB_0c46b40e;
                  }
                  puVar27 = (uint *)piVar14[2];
                  if (puVar17 == puVar27) goto LAB_0c46b318;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              else {
                do {
                  puVar27 = (uint *)piVar14[1];
                  if (puVar17 == puVar27) {
                    puVar27 = (uint *)piVar14[2];
                    if (puVar17 == puVar27) goto LAB_0c46b318;
                  }
                  else {
                    if (puRam20103a6c <= puVar27) {
                      puVar27 = (uint *)((int)puVar27 -
                                        (int)puRam20103a6c * ((uint)puVar27 / (uint)puRam20103a6c));
                    }
                    if (puVar22 != puVar27) break;
                  }
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
            }
          }
LAB_0c46b40e:
          puVar22 = (uint *)FUN_0c9c1e5c(0x24);
          puVar18 = puVar22 + 2;
          if (puVar18 != (uint *)0x0) {
            puVar22[2] = puVar25[-7];
            puVar22[4] = puVar25[-5];
            puVar22[3] = puVar25[-6];
            if ((int)((uint)(byte)puVar25[-4] << 0x1f) < 0) {
              puVar27 = (uint *)puVar25[-3];
              puStack_1d8 = (uint *)puVar25[-2];
              if (puVar27 < (uint *)0xb) {
                *(char *)(puVar22 + 5) = (char)((int)puVar27 << 1);
                uVar26 = (int)puVar22 + 0x15;
                puStack_1e8 = puVar18;
              }
              else {
                puStack_1f8 = puVar18;
                if ((uint *)0xffffffef < puVar27) goto LAB_0c46c8ea;
                puStack_1e8 = (uint *)((uint)(puVar27 + 4) & 0xfffffff0);
                puStack_1f4 = puVar27;
                uVar26 = FUN_0c9c1e5c(puStack_1e8);
                puStack_1f8[4] = (uint)puStack_1f4;
                puStack_1f8[5] = uVar26;
                puStack_1f8[3] = (uint)puStack_1e8 | 1;
                puVar27 = puStack_1f4;
                puStack_1e8 = puStack_1f8;
              }
              func_0x0c595c58(uVar26,puStack_1d8,(int)puVar27 + 1);
              puVar18 = puStack_1e8;
            }
            else {
              uVar26 = puVar25[-3];
              uVar6 = puVar25[-2];
              puVar22[5] = puVar25[-4];
              puVar22[6] = uVar26;
              puVar22[7] = uVar6;
            }
            puVar27 = (uint *)(uint)(byte)puVar25[-1];
            *(byte *)(puVar18 + 6) = (byte)puVar25[-1];
          }
          fVar33 = fRam20103a78;
          fVar35 = (float)(uRam20103a74 + 1);
          fVar34 = (float)puVar24 * fRam20103a78;
          *puVar22 = 0;
          puVar22[1] = (uint)puVar17;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
            puVar18 = puRam20103a68;
            if (puVar24 == (uint *)0x0) {
              puVar3 = (uint *)0x1;
              goto LAB_0c46b4c8;
            }
LAB_0c46b47e:
            puVar27 = *(uint **)((int)puVar18 + (int)puVar3);
            if (puVar27 == (uint *)0x0) goto LAB_0c46b5d2;
LAB_0c46b488:
            *puVar22 = *puVar27;
            *puVar27 = (uint)puVar22;
          }
          else {
            puVar3 = (uint *)((int)puVar24 * 2);
            if (puVar24 < (uint *)0x3) {
              puVar3 = (uint *)((int)puVar3 + 1);
            }
            else if (((int)puVar24 - 1U & (uint)puVar24) != 0) {
              puVar3 = (uint *)((int)puVar3 + 1);
            }
LAB_0c46b4c8:
            fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
            puVar31 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar31 < puVar3) {
              puVar31 = puVar3;
            }
            if (puVar31 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103a6c) {
                puVar31 = (uint *)0x2;
                goto LAB_0c46b798;
              }
              puVar27 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103a68 != (uint *)0x0) {
                puVar31 = (uint *)0x2;
                puVar3 = puRam20103a68;
                puRam20103a68 = puVar27;
                goto LAB_0c46b510;
              }
              puRam20103a68 = puVar27;
              *puVar27 = 0;
              puVar31 = (uint *)0x2;
              puRam20103a6c = (uint *)0x2;
LAB_0c46b52a:
              iVar11 = 4;
              do {
                *(undefined4 *)((int)puRam20103a68 + iVar11) = 0;
                puVar27 = puRam20103a70;
                iVar11 = iVar11 + 4;
              } while ((int)puVar31 * 4 != iVar11);
              if (puRam20103a70 != (uint *)0x0) {
                uVar26 = (int)puVar31 - 1;
                puVar3 = (uint *)puRam20103a70[1];
                if (((uint)puVar31 & uVar26) != 0) {
                  if (puVar31 <= puVar3) {
                    puVar3 = (uint *)((int)puVar3 - (int)puVar31 * ((uint)puVar3 / (uint)puVar31));
                  }
                  puRam20103a68[(int)puVar3] = 0x20103a70;
                  puVar24 = (uint *)*puVar27;
joined_r0x0c46b562:
                  if (puVar24 != (uint *)0x0) {
                    do {
                      puVar18 = puVar24;
                      puVar5 = (uint *)puVar18[1];
                      if (puVar31 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar31 * ((uint)puVar5 / (uint)puVar31));
                      }
                      if (puVar5 != puVar3) {
                        if (puRam20103a68[(int)puVar5] != 0) goto code_r0x0c46b572;
                        puRam20103a68[(int)puVar5] = (uint)puVar27;
                      }
                      puVar24 = (uint *)*puVar18;
                      puVar27 = puVar18;
                      puVar3 = puVar5;
                      if ((uint *)*puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c46b5ac;
                }
LAB_0c46bb48:
                puVar27 = puRam20103a70;
                puRam20103a68[(uint)puVar3 & uVar26] = 0x20103a70;
                uVar6 = (uint)puVar3 & uVar26;
                puVar3 = (uint *)*puVar27;
                while (puVar24 = puVar3, puVar24 != (uint *)0x0) {
                  uVar23 = puVar24[1] & uVar26;
                  if (uVar23 != uVar6) {
                    if (puRam20103a68[uVar23] == 0) {
                      puRam20103a68[uVar23] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar24;
                      *puVar24 = *(uint *)puRam20103a68[uVar23];
                      *(uint **)puRam20103a68[uVar23] = puVar24;
                      puVar24 = puVar27;
                      uVar23 = uVar6;
                    }
                  }
                  uVar6 = uVar23;
                  puVar27 = puVar24;
                  puVar3 = (uint *)*puVar24;
                }
              }
            }
            else {
              if (((int)puVar31 - 1U & (uint)puVar31) != 0) {
                puVar31 = (uint *)FUN_0c9b1a94(puVar31);
              }
              if (puRam20103a6c < puVar31) {
                puVar24 = puRam20103a6c;
                puVar3 = puVar31;
                if ((uint *)0x3fffffff < puVar31) goto LAB_0c46c8ea;
                puVar27 = (uint *)FUN_0c9c1e5c((int)puVar31 << 2);
                bVar32 = puRam20103a68 != (uint *)0x0;
                puVar3 = puRam20103a68;
                puRam20103a68 = puVar27;
                if (bVar32) {
LAB_0c46b510:
                  FUN_0c9c1eac(puVar3,(int)puRam20103a6c << 2);
                }
                puRam20103a6c = puVar31;
                *puRam20103a68 = 0;
                if (puVar31 != (uint *)0x1) goto LAB_0c46b52a;
                if (puRam20103a70 != (uint *)0x0) {
                  uVar26 = 0;
                  puVar3 = (uint *)puRam20103a70[1];
                  goto LAB_0c46bb48;
                }
              }
              else {
LAB_0c46b798:
                puVar24 = puRam20103a6c;
                if (puVar31 < puRam20103a6c) {
                  fVar33 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
                  puVar3 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar18 = puVar31;
                  if ((puRam20103a6c < (uint *)0x3) ||
                     (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) != 0)) {
                    puVar3 = (uint *)FUN_0c9b1a94();
                    if (puVar31 < puVar3) {
LAB_0c46b8b6:
                      puVar18 = puVar3;
                      if (puVar24 <= puVar3) goto LAB_0c46b5ac;
                    }
                    else {
LAB_0c46bc84:
                      puVar3 = puRam20103a68;
                      if (puVar31 == (uint *)0x0) {
                        if (puRam20103a68 == (uint *)0x0) {
                          puVar18 = (uint *)0x0;
                          puRam20103a68 = puVar31;
                        }
                        else {
                          puRam20103a68 = puVar31;
                          FUN_0c9c1eac(puVar3,(int)puRam20103a6c << 2);
                          puVar18 = puRam20103a68;
                        }
                        puVar24 = (uint *)0x0;
                        puVar3 = (uint *)((int)puVar17 << 2);
                        puRam20103a6c = puVar31;
                        goto LAB_0c46b47e;
                      }
                    }
LAB_0c46b7de:
                    puVar3 = puVar31;
                    if ((uint *)0x3fffffff < puVar18) goto LAB_0c46c8ea;
                  }
                  else {
                    if ((uint *)0x1 < puVar3) {
                      puVar27 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
                      puVar3 = (uint *)(1 << ((uint)puVar27 & 0xff));
                      if (puVar31 < puVar3) goto LAB_0c46b8b6;
                      goto LAB_0c46b7de;
                    }
                    if (puVar3 <= puVar31) goto LAB_0c46bc84;
                    puVar18 = (uint *)0x1;
                  }
                  puStack_1d8 = puVar18;
                  puVar3 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
                  puVar27 = puRam20103a68;
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puRam20103a68 = puVar3;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar27,(int)puRam20103a6c << 2);
                  }
                  puRam20103a6c = puStack_1d8;
                  *puRam20103a68 = 0;
                  if (puStack_1d8 == (uint *)0x1) {
                    if (puRam20103a70 != (uint *)0x0) {
                      uVar26 = 0;
                      puVar27 = (uint *)puRam20103a70[1];
                      goto LAB_0c46c796;
                    }
                  }
                  else {
                    iVar11 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103a68 + iVar11) = 0;
                      puVar3 = puRam20103a70;
                      iVar11 = iVar11 + 4;
                    } while ((int)puVar18 * 4 - iVar11 != 0);
                    if (puRam20103a70 != (uint *)0x0) {
                      uVar26 = (int)puStack_1d8 - 1;
                      puVar27 = (uint *)puRam20103a70[1];
                      if ((uVar26 & (uint)puStack_1d8) != 0) {
                        if (puStack_1d8 <= puVar27) {
                          puVar27 = (uint *)((int)puVar27 -
                                            (int)puStack_1d8 * ((uint)puVar27 / (uint)puStack_1d8));
                        }
                        puRam20103a68[(int)puVar27] = 0x20103a70;
                        puVar24 = (uint *)*puVar3;
joined_r0x0c46b856:
                        if (puVar24 != (uint *)0x0) {
                          do {
                            puVar18 = (uint *)puVar24[1];
                            if (puStack_1d8 <= puVar18) {
                              puVar18 = (uint *)((int)puVar18 -
                                                (int)puStack_1d8 *
                                                ((uint)puVar18 / (uint)puStack_1d8));
                            }
                            if (puVar18 != puVar27) {
                              if (puRam20103a68[(int)puVar18] != 0) goto code_r0x0c46b86e;
                              puRam20103a68[(int)puVar18] = (uint)puVar3;
                            }
                            puVar31 = (uint *)*puVar24;
                            puVar3 = puVar24;
                            puVar24 = puVar31;
                            puVar27 = puVar18;
                            if (puVar31 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c46b5ac;
                      }
LAB_0c46c796:
                      puVar3 = puRam20103a70;
                      puRam20103a68[uVar26 & (uint)puVar27] = 0x20103a70;
                      uVar6 = uVar26 & (uint)puVar27;
                      puVar27 = (uint *)*puVar3;
                      while (puVar24 = puVar27, puVar24 != (uint *)0x0) {
                        uVar23 = uVar26 & puVar24[1];
                        if (uVar23 != uVar6) {
                          if (puRam20103a68[uVar23] == 0) {
                            puRam20103a68[uVar23] = (uint)puVar3;
                          }
                          else {
                            *puVar3 = *puVar24;
                            *puVar24 = *(uint *)puRam20103a68[uVar23];
                            *(uint **)puRam20103a68[uVar23] = puVar24;
                            puVar24 = puVar3;
                            uVar23 = uVar6;
                          }
                        }
                        uVar6 = uVar23;
                        puVar3 = puVar24;
                        puVar27 = (uint *)*puVar24;
                      }
                    }
                  }
                }
              }
            }
LAB_0c46b5ac:
            puVar24 = puRam20103a6c;
            puVar18 = puRam20103a68;
            if (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) == 0) {
              puVar17 = (uint *)((uint)puVar17 & (int)puRam20103a6c - 1U);
LAB_0c46b786:
              puVar3 = (uint *)((int)puVar17 << 2);
              goto LAB_0c46b47e;
            }
            if (puVar17 < puRam20103a6c) goto LAB_0c46b786;
            iVar11 = (int)puVar17 - (int)puRam20103a6c * ((uint)puVar17 / (uint)puRam20103a6c);
            puVar3 = (uint *)(iVar11 * 4);
            puVar27 = (uint *)puRam20103a68[iVar11];
            if (puVar27 != (uint *)0x0) goto LAB_0c46b488;
LAB_0c46b5d2:
            puVar27 = puVar22;
            *puVar22 = (uint)puRam20103a70;
            puRam20103a70 = puVar27;
            *(undefined4 *)((int)puVar18 + (int)puVar3) = 0x20103a70;
            if (*puVar22 != 0) {
              puVar27 = *(uint **)(*puVar22 + 4);
              if (((uint)puVar24 & (int)puVar24 - 1U) == 0) {
                puVar27 = (uint *)((uint)puVar27 & (int)puVar24 - 1U);
              }
              else if (puVar24 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar24 * ((uint)puVar27 / (uint)puVar24));
              }
              puRam20103a68[(int)puVar27] = (uint)puVar22;
            }
          }
          puVar27 = &uStack_68;
          uRam20103a74 = uRam20103a74 + 1;
          puVar22 = puVar25 + 7;
        } while (puStack_1d4 != puVar27);
        goto LAB_0c46b326;
      }
    }
    puStack_1d4 = &uStack_164;
LAB_0c46ad50:
    puVar22 = puStack_1d4 + 7;
LAB_0c46ad56:
    do {
      puVar8 = puRam20103a58;
      puVar24 = (uint *)puVar22[-7];
      if (puRam20103a58 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        uVar26 = (int)puRam20103a58 - 1;
        puVar27 = (uint *)((uint)puRam20103a58 & uVar26);
        if (puVar27 == (uint *)0x0) {
          puVar25 = (uint *)((uint)puVar24 & uVar26);
        }
        else {
          puVar25 = puVar24;
          if (puRam20103a58 <= puVar24) {
            puVar25 = (uint *)((int)puVar24 -
                              (int)puRam20103a58 * ((uint)puVar24 / (uint)puRam20103a58));
          }
        }
        puVar3 = (uint *)((int)puVar25 << 2);
        if (((int *)puRam20103a54[(int)puVar25] != (int *)0x0) &&
           (piVar14 = *(int **)puRam20103a54[(int)puVar25], piVar14 != (int *)0x0)) {
          if (puVar27 == (uint *)0x0) {
            do {
              while (puVar24 != (uint *)piVar14[1]) {
                puVar27 = (uint *)((uint)piVar14[1] & uVar26);
                if ((puVar25 != puVar27) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
                goto LAB_0c46b1fe;
              }
              puVar27 = (uint *)piVar14[2];
              if (puVar24 == puVar27) goto LAB_0c46addc;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              puVar27 = (uint *)piVar14[1];
              if (puVar24 == puVar27) {
                puVar27 = (uint *)piVar14[2];
                if (puVar24 == puVar27) goto LAB_0c46addc;
              }
              else {
                if (puRam20103a58 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 -
                                    (int)puRam20103a58 * ((uint)puVar27 / (uint)puRam20103a58));
                }
                if (puVar25 != puVar27) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
        }
      }
LAB_0c46b1fe:
      puVar17 = (uint *)FUN_0c9c1e5c(0x24);
      puVar18 = puVar17 + 2;
      puVar25 = puVar22;
      if (puVar18 != (uint *)0x0) {
        uVar26 = puVar22[-5];
        puVar17[2] = puVar22[-7];
        puVar17[4] = uVar26;
        uVar26 = puVar22[-4];
        puVar17[3] = puVar22[-6];
        if ((int)((uint)(byte)uVar26 << 0x1f) < 0) {
          puVar27 = (uint *)puVar22[-3];
          puStack_1d4 = (uint *)puVar22[-2];
          if (puVar27 < (uint *)0xb) {
            *(char *)(puVar17 + 5) = (char)((int)puVar27 << 1);
            uVar26 = (int)puVar17 + 0x15;
            puStack_1d8 = puVar18;
          }
          else {
            puStack_1e0 = puVar18;
            if ((uint *)0xffffffef < puVar27) goto LAB_0c46c8ea;
            puStack_1d8 = (uint *)((uint)(puVar27 + 4) & 0xfffffff0);
            puStack_1dc = puVar27;
            uVar26 = FUN_0c9c1e5c(puStack_1d8);
            puStack_1e0[4] = (uint)puStack_1dc;
            puStack_1e0[5] = uVar26;
            puStack_1e0[3] = (uint)puStack_1d8 | 1;
            puVar27 = puStack_1dc;
            puStack_1d8 = puStack_1e0;
          }
          func_0x0c595c58(uVar26,puStack_1d4,(int)puVar27 + 1);
          puVar18 = puStack_1d8;
        }
        else {
          uVar26 = puVar22[-3];
          uVar6 = puVar22[-2];
          puVar17[5] = puVar22[-4];
          puVar17[6] = uVar26;
          puVar17[7] = uVar6;
        }
        puVar27 = (uint *)(uint)(byte)puVar22[-1];
        *(byte *)(puVar18 + 6) = (byte)puVar22[-1];
      }
      fVar33 = fRam20103a64;
      fVar35 = (float)(uRam20103a60 + 1);
      fVar34 = (float)puVar8 * fRam20103a64;
      puVar17[1] = (uint)puVar24;
      *puVar17 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar18 = puRam20103a54;
        if (puVar8 == (uint *)0x0) {
          puVar3 = (uint *)0x1;
          goto LAB_0c46b62e;
        }
LAB_0c46b276:
        puVar4 = *(undefined4 **)((int)puVar18 + (int)puVar3);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c46b74e;
LAB_0c46b280:
        puVar27 = (uint *)*puVar4;
        *puVar17 = (uint)puVar27;
        *puVar4 = puVar17;
      }
      else {
        puVar3 = (uint *)((int)puVar8 * 2);
        if (puVar8 < (uint *)0x3) {
          puVar3 = (uint *)((int)puVar3 + 1);
        }
        else if (((int)puVar8 - 1U & (uint)puVar8) != 0) {
          puVar3 = (uint *)((int)puVar3 + 1);
        }
LAB_0c46b62e:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar31 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar31 < puVar3) {
          puVar31 = puVar3;
        }
        if (puVar31 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103a58) {
            puVar31 = (uint *)0x2;
            goto LAB_0c46b8ca;
          }
          puVar27 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103a54 != (uint *)0x0) {
            puVar31 = (uint *)0x2;
            puVar3 = puRam20103a54;
            puRam20103a54 = puVar27;
            goto LAB_0c46b67c;
          }
          puRam20103a54 = puVar27;
          *puVar27 = 0;
          puVar31 = (uint *)0x2;
          puRam20103a58 = (uint *)0x2;
LAB_0c46b69a:
          iVar11 = 4;
          do {
            puVar27 = puRam20103a54;
            *(undefined4 *)((int)puRam20103a54 + iVar11) = 0;
            puVar3 = puRam20103a5c;
            iVar11 = iVar11 + 4;
          } while ((int)puVar31 * 4 != iVar11);
          if (puRam20103a5c != (uint *)0x0) {
            puVar27 = (uint *)((int)puVar31 + -1);
            puVar25 = (uint *)puRam20103a5c[1];
            if (((uint)puVar31 & (uint)puVar27) != 0) {
              if (puVar31 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar31 * ((uint)puVar25 / (uint)puVar31));
              }
              puVar27 = (uint *)0x20103a5c;
              puRam20103a54[(int)puVar25] = 0x20103a5c;
              puVar8 = (uint *)*puVar3;
joined_r0x0c46b6d8:
              if (puVar8 != (uint *)0x0) {
                do {
                  puVar18 = puRam20103a54;
                  puVar5 = (uint *)puVar8[1];
                  if (puVar31 <= puVar5) {
                    puVar27 = (uint *)((uint)puVar5 / (uint)puVar31);
                    puVar5 = (uint *)((int)puVar5 - (int)puVar31 * (int)puVar27);
                  }
                  if (puVar25 != puVar5) {
                    if (puRam20103a54[(int)puVar5] != 0) goto code_r0x0c46b6ea;
                    puRam20103a54[(int)puVar5] = (uint)puVar3;
                    puVar27 = puVar18;
                  }
                  puVar18 = (uint *)*puVar8;
                  puVar25 = puVar5;
                  puVar3 = puVar8;
                  puVar8 = puVar18;
                  if (puVar18 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c46b72a;
            }
LAB_0c46bad8:
            puVar3 = puRam20103a5c;
            puRam20103a54[(uint)puVar25 & (uint)puVar27] = 0x20103a5c;
            uVar26 = (uint)puVar25 & (uint)puVar27;
            puVar25 = (uint *)*puVar3;
            while (puVar8 = puVar25, puVar8 != (uint *)0x0) {
              uVar6 = puVar8[1] & (uint)puVar27;
              if (uVar6 != uVar26) {
                if (puRam20103a54[uVar6] == 0) {
                  puRam20103a54[uVar6] = (uint)puVar3;
                }
                else {
                  *puVar3 = *puVar8;
                  *puVar8 = *(uint *)puRam20103a54[uVar6];
                  *(uint **)puRam20103a54[uVar6] = puVar8;
                  uVar6 = uVar26;
                  puVar8 = puVar3;
                }
              }
              uVar26 = uVar6;
              puVar3 = puVar8;
              puVar25 = (uint *)*puVar8;
            }
          }
        }
        else {
          if (((int)puVar31 - 1U & (uint)puVar31) != 0) {
            puVar31 = (uint *)FUN_0c9b1a94(puVar31);
          }
          if (puRam20103a58 < puVar31) {
            puVar8 = puRam20103a58;
            puVar3 = puVar31;
            if ((uint *)0x3fffffff < puVar31) goto LAB_0c46c8ea;
            puVar27 = (uint *)FUN_0c9c1e5c((int)puVar31 << 2);
            bVar32 = puRam20103a54 != (uint *)0x0;
            puVar3 = puRam20103a54;
            puRam20103a54 = puVar27;
            if (bVar32) {
LAB_0c46b67c:
              FUN_0c9c1eac(puVar3,(int)puRam20103a58 << 2);
            }
            puVar27 = (uint *)0x0;
            puRam20103a58 = puVar31;
            *puRam20103a54 = 0;
            if (puVar31 != (uint *)0x1) goto LAB_0c46b69a;
            if (puRam20103a5c != (uint *)0x0) {
              puVar27 = (uint *)0x0;
              puVar25 = (uint *)puRam20103a5c[1];
              goto LAB_0c46bad8;
            }
          }
          else {
LAB_0c46b8ca:
            puVar8 = puRam20103a58;
            if (puVar31 < puRam20103a58) {
              fVar33 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
              puVar3 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar18 = puVar31;
              if ((puRam20103a58 < (uint *)0x3) ||
                 (((int)puRam20103a58 - 1U & (uint)puRam20103a58) != 0)) {
                puVar3 = (uint *)FUN_0c9b1a94();
                if (puVar31 < puVar3) {
LAB_0c46ba02:
                  puVar18 = puVar3;
                  if (puVar8 <= puVar3) goto LAB_0c46b72a;
                }
                else {
LAB_0c46bc52:
                  puVar3 = puRam20103a54;
                  if (puVar31 == (uint *)0x0) {
                    if (puRam20103a54 == (uint *)0x0) {
                      puVar18 = (uint *)0x0;
                      puRam20103a54 = puVar31;
                    }
                    else {
                      puRam20103a54 = puVar31;
                      FUN_0c9c1eac(puVar3,(int)puRam20103a58 << 2);
                      puVar18 = puRam20103a54;
                    }
                    puVar8 = (uint *)0x0;
                    puVar3 = (uint *)((int)puVar24 << 2);
                    puRam20103a58 = puVar31;
                    goto LAB_0c46b276;
                  }
                }
LAB_0c46b912:
                puVar3 = puVar31;
                if ((uint *)0x3fffffff < puVar18) goto LAB_0c46c8ea;
              }
              else {
                if ((uint *)0x1 < puVar3) {
                  puVar27 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
                  puVar3 = (uint *)(1 << ((uint)puVar27 & 0xff));
                  if (puVar31 < puVar3) goto LAB_0c46ba02;
                  goto LAB_0c46b912;
                }
                if (puVar3 <= puVar31) goto LAB_0c46bc52;
                puVar18 = (uint *)0x1;
              }
              puStack_1d4 = puVar18;
              puVar3 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar27 = puRam20103a54;
              bVar32 = puRam20103a54 != (uint *)0x0;
              puRam20103a54 = puVar3;
              if (bVar32) {
                FUN_0c9c1eac(puVar27,(int)puRam20103a58 << 2);
              }
              puVar27 = (uint *)0x0;
              puRam20103a58 = puStack_1d4;
              *puRam20103a54 = 0;
              if (puStack_1d4 == (uint *)0x1) {
                if (puRam20103a5c != (uint *)0x0) {
                  puVar3 = (uint *)puRam20103a5c[1];
                  goto LAB_0c46c71c;
                }
              }
              else {
                iVar11 = 4;
                do {
                  *(undefined4 *)((int)puRam20103a54 + iVar11) = 0;
                  puVar25 = puRam20103a5c;
                  puVar8 = puRam20103a54;
                  iVar11 = iVar11 + 4;
                } while (iVar11 != (int)puVar18 * 4);
                if (puRam20103a5c != (uint *)0x0) {
                  puVar27 = (uint *)((int)puStack_1d4 + -1);
                  puVar3 = (uint *)puRam20103a5c[1];
                  if (((uint)puVar27 & (uint)puStack_1d4) != 0) {
                    if (puStack_1d4 <= puVar3) {
                      puVar3 = (uint *)((int)puVar3 -
                                       (int)puStack_1d4 * ((uint)puVar3 / (uint)puStack_1d4));
                    }
                    puRam20103a54[(int)puVar3] = 0x20103a5c;
                    puVar18 = (uint *)*puVar25;
                    puVar27 = puVar8;
joined_r0x0c46b996:
                    if (puVar18 != (uint *)0x0) {
                      do {
                        puVar27 = (uint *)puVar18[1];
                        if (puStack_1d4 <= puVar27) {
                          puVar27 = (uint *)((int)puVar27 -
                                            (int)puStack_1d4 * ((uint)puVar27 / (uint)puStack_1d4));
                        }
                        if (puVar27 != puVar3) {
                          if (puRam20103a54[(int)puVar27] != 0) goto code_r0x0c46b9b6;
                          puRam20103a54[(int)puVar27] = (uint)puVar25;
                        }
                        puVar8 = (uint *)*puVar18;
                        puVar25 = puVar18;
                        puVar18 = puVar8;
                        puVar3 = puVar27;
                        if (puVar8 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c46b72a;
                  }
LAB_0c46c71c:
                  puVar25 = puRam20103a5c;
                  puRam20103a54[(uint)puVar3 & (uint)puVar27] = 0x20103a5c;
                  uVar26 = (uint)puVar3 & (uint)puVar27;
                  puVar3 = (uint *)*puVar25;
                  while (puVar8 = puVar3, puVar8 != (uint *)0x0) {
                    uVar6 = puVar8[1] & (uint)puVar27;
                    if (uVar6 != uVar26) {
                      if (puRam20103a54[uVar6] == 0) {
                        puRam20103a54[uVar6] = (uint)puVar25;
                      }
                      else {
                        *puVar25 = *puVar8;
                        *puVar8 = *(uint *)puRam20103a54[uVar6];
                        *(uint **)puRam20103a54[uVar6] = puVar8;
                        puVar8 = puVar25;
                        uVar6 = uVar26;
                      }
                    }
                    uVar26 = uVar6;
                    puVar25 = puVar8;
                    puVar3 = (uint *)*puVar8;
                  }
                }
              }
            }
          }
        }
LAB_0c46b72a:
        puVar8 = puRam20103a58;
        puVar18 = puRam20103a54;
        if (((int)puRam20103a58 - 1U & (uint)puRam20103a58) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (int)puRam20103a58 - 1U);
LAB_0c46b77e:
          puVar3 = (uint *)((int)puVar24 << 2);
          goto LAB_0c46b276;
        }
        if (puVar24 < puRam20103a58) goto LAB_0c46b77e;
        iVar11 = (int)puVar24 - (int)puRam20103a58 * ((uint)puVar24 / (uint)puRam20103a58);
        puVar3 = (uint *)(iVar11 * 4);
        puVar4 = (undefined4 *)puRam20103a54[iVar11];
        if (puVar4 != (undefined4 *)0x0) goto LAB_0c46b280;
LAB_0c46b74e:
        puVar25 = puVar17;
        *puVar17 = (uint)puRam20103a5c;
        puRam20103a5c = puVar25;
        *(undefined4 *)((int)puVar18 + (int)puVar3) = 0x20103a5c;
        puVar3 = puRam20103a54;
        if (*puVar17 != 0) {
          puVar27 = *(uint **)(*puVar17 + 4);
          if (((uint)puVar8 & (int)puVar8 - 1U) == 0) {
            puVar27 = (uint *)((uint)puVar27 & (int)puVar8 - 1U);
          }
          else if (puVar8 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)puVar8 * ((uint)puVar27 / (uint)puVar8));
          }
          puRam20103a54[(int)puVar27] = (uint)puVar17;
          puVar27 = puVar3;
        }
      }
      uRam20103a60 = uRam20103a60 + 1;
      bVar32 = puVar22 != &uStack_110;
      puVar22 = puVar22 + 7;
    } while (bVar32);
    goto joined_r0x0c46ad06;
  }
LAB_0c46a45c:
  fVar33 = (float)param_3[4];
  fVar35 = (float)(param_3[3] + 1);
  fVar34 = (float)uVar6 * fVar33;
  piVar14[1] = uVar23;
  *piVar14 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar6 == 0) {
      uVar7 = 1;
      goto LAB_0c46a69c;
    }
    puVar3 = (uint *)*param_3;
  }
  else {
    uVar7 = uVar6 * 2;
    if (uVar6 < 3) {
      uVar7 = uVar7 + 1;
    }
    else if ((uVar6 - 1 & uVar6) != 0) {
      uVar7 = uVar7 + 1;
    }
LAB_0c46a69c:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar29 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar29 < uVar7) {
      uVar29 = uVar7;
    }
    if (uVar29 == 1) {
      uVar6 = param_3[1];
      if (1 < uVar6) {
        uVar29 = 2;
        goto LAB_0c46a82c;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar11 = *param_3;
      *param_3 = (int)puVar4;
      if (iVar11 != 0) {
        uVar29 = 2;
LAB_0c46a6ea:
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar4 = (undefined4 *)*param_3;
        goto LAB_0c46a6f8;
      }
      uVar29 = 2;
      *puVar4 = 0;
      param_3[1] = 2;
LAB_0c46a70c:
      iVar11 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar11) = 0;
        iVar11 = iVar11 + 4;
        if (uVar29 * 4 == iVar11) break;
        puVar4 = (undefined4 *)*param_3;
      }
      piVar16 = (int *)param_3[2];
      if (piVar16 != (int *)0x0) {
        uVar26 = uVar29 - 1;
        uVar6 = piVar16[1];
        if ((uVar26 & uVar29) != 0) {
          if (uVar29 <= uVar6) {
            uVar6 = uVar6 - uVar29 * (uVar6 / uVar29);
          }
          *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
          piVar28 = (int *)*piVar16;
joined_r0x0c46a758:
          if (piVar28 != (int *)0x0) {
            do {
              uVar26 = piVar28[1];
              if (uVar29 <= uVar26) {
                uVar26 = uVar26 - uVar29 * (uVar26 / uVar29);
              }
              if (uVar26 != uVar6) {
                if (*(int *)(*param_3 + uVar26 * 4) != 0) goto code_r0x0c46a76e;
                *(int **)(*param_3 + uVar26 * 4) = piVar16;
              }
              piVar10 = (int *)*piVar28;
              uVar6 = uVar26;
              piVar16 = piVar28;
              piVar28 = piVar10;
              if (piVar10 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c46a7ac;
        }
LAB_0c46aa12:
        *(int **)(*param_3 + (uVar6 & uVar26) * 4) = param_3 + 2;
        uVar6 = uVar6 & uVar26;
        piVar28 = (int *)*piVar16;
        while (piVar10 = piVar28, piVar10 != (int *)0x0) {
          while (uVar29 = uVar26 & piVar10[1], uVar29 != uVar6) {
            if (*(int *)(*param_3 + uVar29 * 4) == 0) {
              *(int **)(*param_3 + uVar29 * 4) = piVar16;
              break;
            }
            *piVar16 = *piVar10;
            *piVar10 = **(int **)(*param_3 + uVar29 * 4);
            **(undefined4 **)(*param_3 + uVar29 * 4) = piVar10;
            piVar10 = (int *)*piVar16;
            if (piVar10 == (int *)0x0) goto LAB_0c46a7ac;
          }
          uVar6 = uVar29;
          piVar16 = piVar10;
          piVar28 = (int *)*piVar10;
        }
      }
LAB_0c46a7ac:
      uVar6 = param_3[1];
LAB_0c46a7b0:
      puVar3 = (uint *)*param_3;
      if ((uVar6 - 1 & uVar6) == 0) {
        uVar23 = uVar23 & uVar6 - 1;
      }
      else if (uVar6 <= uVar23) {
        iVar11 = uVar23 - uVar6 * (uVar23 / uVar6);
        iStack_2c = iVar11 * 4;
        piVar16 = (int *)puVar3[iVar11];
        goto joined_r0x0c46a7d4;
      }
    }
    else {
      if ((uVar29 - 1 & uVar29) != 0) {
        uVar29 = FUN_0c9b1a94(uVar29);
      }
      uVar6 = param_3[1];
      if (uVar6 < uVar29) {
        if (0x3fffffff < uVar29) goto LAB_0c46ab78;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar29 << 2);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 != 0) goto LAB_0c46a6ea;
LAB_0c46a6f8:
        uVar26 = 0;
        param_3[1] = uVar29;
        *puVar4 = 0;
        if (uVar29 != 1) {
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c46a70c;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          uVar6 = piVar16[1];
          goto LAB_0c46aa12;
        }
        goto LAB_0c46a7ac;
      }
LAB_0c46a82c:
      if (uVar6 <= uVar29) goto LAB_0c46a7b0;
      fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar7 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar26 = uVar29;
      if ((2 < uVar6) && ((uVar6 - 1 & uVar6) == 0)) {
        if (1 < uVar7) {
          uVar7 = 1 << (0x20U - LZCOUNT(uVar7 - 1) & 0xff);
          if (uVar29 < uVar7) goto LAB_0c46a9a8;
          goto LAB_0c46a880;
        }
        if (uVar7 <= uVar29) goto LAB_0c46aaaa;
        uVar26 = 1;
LAB_0c46a888:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar26 * 4);
        iVar11 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar11 == 0) {
          param_3[1] = uVar26;
        }
        else {
          FUN_0c9c1eac(iVar11,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          param_3[1] = uVar26;
        }
        *puVar4 = 0;
        if (uVar26 == 1) {
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar29 = 0;
            uVar6 = piVar16[1];
LAB_0c46aaf8:
            *(int **)(*param_3 + (uVar6 & uVar29) * 4) = param_3 + 2;
            uVar26 = uVar6 & uVar29;
            piVar28 = (int *)*piVar16;
            while (piVar10 = piVar28, piVar10 != (int *)0x0) {
              uVar6 = piVar10[1] & uVar29;
              if (uVar6 != uVar26) {
                if (*(int *)(*param_3 + uVar6 * 4) == 0) {
                  *(int **)(*param_3 + uVar6 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar10;
                  *piVar10 = **(undefined4 **)(*param_3 + uVar6 * 4);
                  **(int **)(*param_3 + uVar6 * 4) = (int)piVar10;
                  uVar6 = uVar26;
                  piVar10 = piVar16;
                }
              }
              uVar26 = uVar6;
              piVar16 = piVar10;
              piVar28 = (int *)*piVar10;
            }
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while (uVar26 * 4 != iVar11);
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            uVar29 = uVar26 - 1;
            uVar6 = piVar16[1];
            if ((uVar29 & uVar26) == 0) goto LAB_0c46aaf8;
            if (uVar26 <= uVar6) {
              uVar6 = uVar6 - uVar26 * (uVar6 / uVar26);
            }
            *(int **)(*param_3 + uVar6 * 4) = param_3 + 2;
            for (piVar28 = (int *)*piVar16; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
              uVar29 = piVar28[1];
              if (uVar26 <= uVar29) {
                uVar29 = uVar29 - uVar26 * (uVar29 / uVar26);
              }
              if (uVar29 != uVar6) {
                if (*(int *)(*param_3 + uVar29 * 4) == 0) {
                  *(int **)(*param_3 + uVar29 * 4) = piVar16;
                }
                else {
                  *piVar16 = *piVar28;
                  *piVar28 = **(int **)(*param_3 + uVar29 * 4);
                  **(undefined4 **)(*param_3 + uVar29 * 4) = piVar28;
                  uVar29 = uVar6;
                  piVar28 = piVar16;
                }
              }
              piVar16 = piVar28;
              uVar6 = uVar29;
            }
          }
        }
        goto LAB_0c46a7ac;
      }
      uVar7 = FUN_0c9b1a94();
      if (uVar29 < uVar7) {
LAB_0c46a9a8:
        uVar26 = uVar7;
        if (uVar6 <= uVar7) goto LAB_0c46a7ac;
LAB_0c46a880:
        if (0x3fffffff < uVar26) goto LAB_0c46ab78;
        goto LAB_0c46a888;
      }
LAB_0c46aaaa:
      if (uVar29 != 0) goto LAB_0c46a880;
      iVar11 = *param_3;
      *param_3 = 0;
      if (iVar11 == 0) {
        param_3[1] = 0;
        puVar3 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar11,param_3[1] << 2);
        puVar3 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar6 = 0;
    }
    iStack_2c = uVar23 << 2;
  }
  piVar16 = *(int **)((int)puVar3 + iStack_2c);
joined_r0x0c46a7d4:
  if (piVar16 == (int *)0x0) {
    iVar11 = param_3[2];
    param_3[2] = (int)piVar14;
    *piVar14 = iVar11;
    *(int **)((int)puVar3 + iStack_2c) = param_3 + 2;
    if (*piVar14 != 0) {
      uVar26 = *(uint *)(*piVar14 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar26 = uVar26 & uVar6 - 1;
      }
      else if (uVar6 <= uVar26) {
        uVar26 = uVar26 - uVar6 * (uVar26 / uVar6);
      }
      *(int **)(*param_3 + uVar26 * 4) = piVar14;
    }
  }
  else {
    *piVar14 = *piVar16;
    *piVar16 = (int)piVar14;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c46a4b2:
  piVar14 = *(int **)(iStack_38 + 8);
  if (piVar14 != (int *)0x0) {
    puVar27 = puVar22 + 4;
LAB_0c46a4c8:
    do {
      puVar24 = (uint *)puVar22[4];
      puVar8 = puVar27;
      puVar25 = puVar27;
      if (puVar24 != (uint *)0x0) {
        uVar26 = puVar24[4];
        do {
          puVar8 = puVar24;
          if (piVar14[2] < (int)uVar26) {
            puVar17 = (uint *)*puVar24;
            puVar25 = puVar24;
          }
          else {
            if (piVar14[2] <= (int)uVar26) {
              if (*puVar25 != 0) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return puVar3;
                }
                goto LAB_0c46a4c8;
              }
              break;
            }
            puVar17 = (uint *)puVar24[1];
            puVar25 = puVar24 + 1;
          }
          if (puVar17 == (uint *)0x0) break;
          uVar26 = puVar17[4];
          puVar24 = puVar17;
        } while( true );
      }
      puVar3 = (uint *)FUN_0c9c1e5c(0x14);
      uVar26 = piVar14[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = uVar26;
      puVar3[2] = (uint)puVar8;
      *puVar25 = (uint)puVar3;
      uVar26 = *(uint *)puVar22[3];
      if (uVar26 != 0) {
        puVar22[3] = uVar26;
        puVar3 = (uint *)*puVar25;
      }
      puVar25 = (uint *)puVar22[4];
      bVar32 = puVar25 == puVar3;
      if (bVar32) {
        uVar26 = 1;
      }
      bVar12 = (byte)uVar26;
      if (!bVar32) {
        bVar12 = 0;
      }
      *(byte *)(puVar3 + 3) = bVar12;
      puVar24 = puVar3;
      if (!bVar32) {
        do {
          puVar3 = puVar24;
          puVar8 = (uint *)puVar3[2];
          if ((byte)puVar8[3] != 0) break;
          puVar24 = (uint *)puVar8[2];
          puVar17 = (uint *)*puVar24;
          if (puVar8 == puVar17) {
            puVar17 = (uint *)puVar24[1];
            if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
              if ((uint *)*puVar8 != puVar3) {
                puVar3 = (uint *)puVar8[1];
                uVar26 = *puVar3;
                puVar8[1] = uVar26;
                if (uVar26 != 0) {
                  *(uint **)(uVar26 + 8) = puVar8;
                  puVar24 = (uint *)puVar8[2];
                }
                puVar3[2] = (uint)puVar24;
                puVar25 = (uint *)*puVar24;
                if (puVar8 == puVar25) {
                  *puVar24 = (uint)puVar3;
                }
                if (puVar8 != puVar25) {
                  puVar24[1] = (uint)puVar3;
                }
                *puVar3 = (uint)puVar8;
                puVar8[2] = (uint)puVar3;
                puVar24 = (uint *)puVar3[2];
                puVar8 = puVar3;
              }
              *(byte *)(puVar8 + 3) = 1;
              uVar6 = *puVar24;
              *(byte *)(puVar24 + 3) = 0;
              uVar26 = *(uint *)(uVar6 + 4);
              *puVar24 = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar24;
              }
              puVar25 = (uint *)puVar24[2];
              *(uint **)(uVar6 + 8) = puVar25;
              puVar3 = (uint *)*puVar25;
              if (puVar3 == puVar24) {
                *puVar25 = uVar6;
              }
              if (puVar3 != puVar24) {
                puVar25[1] = uVar6;
              }
              *(uint **)(uVar6 + 4) = puVar24;
              puVar24[2] = uVar6;
              break;
            }
          }
          else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
            if ((uint *)*puVar8 == puVar3) {
              uVar26 = puVar3[1];
              *puVar8 = uVar26;
              if (uVar26 != 0) {
                *(uint **)(uVar26 + 8) = puVar8;
                puVar24 = (uint *)puVar8[2];
              }
              puVar3[2] = (uint)puVar24;
              puVar25 = (uint *)*puVar24;
              if (puVar8 == puVar25) {
                *puVar24 = (uint)puVar3;
              }
              if (puVar8 != puVar25) {
                puVar24[1] = (uint)puVar3;
              }
              puVar3[1] = (uint)puVar8;
              puVar8[2] = (uint)puVar3;
              puVar24 = (uint *)puVar3[2];
              puVar8 = puVar3;
            }
            *(byte *)(puVar8 + 3) = 1;
            puVar25 = (uint *)puVar24[1];
            *(byte *)(puVar24 + 3) = 0;
            uVar26 = *puVar25;
            puVar24[1] = uVar26;
            if (uVar26 != 0) {
              *(uint **)(uVar26 + 8) = puVar24;
            }
            puVar4 = (undefined4 *)puVar24[2];
            puVar25[2] = (uint)puVar4;
            puVar3 = (uint *)*puVar4;
            if (puVar3 == puVar24) {
              *puVar4 = puVar25;
            }
            if (puVar3 != puVar24) {
              puVar4[1] = puVar25;
            }
            *puVar25 = (uint)puVar24;
            puVar24[2] = (uint)puVar25;
            puVar22[5] = puVar22[5] + 1;
            goto LAB_0c46a5c6;
          }
          puVar3 = (uint *)(uint)(puVar25 == puVar24);
          *(byte *)(puVar8 + 3) = 1;
          *(bool *)(puVar24 + 3) = puVar25 == puVar24;
          *(byte *)(puVar17 + 3) = 1;
        } while (puVar25 != puVar24);
      }
      puVar22[5] = puVar22[5] + 1;
LAB_0c46a5c6:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  return puVar3;
code_r0x0c46a76e:
  *piVar16 = *piVar28;
  *piVar28 = **(int **)(*param_3 + uVar26 * 4);
  **(undefined4 **)(*param_3 + uVar26 * 4) = piVar28;
  piVar28 = (int *)*piVar16;
  goto joined_r0x0c46a758;
code_r0x0c46bf16:
  *puVar27 = *puVar8;
  *puVar8 = *(uint *)puRam20103a54[(int)puVar18];
  *(uint **)puRam20103a54[(int)puVar18] = puVar8;
  puVar8 = (uint *)*puVar27;
  goto joined_r0x0c46bf04;
LAB_0c46addc:
  bVar32 = puVar22 == &uStack_110;
  puVar22 = puVar22 + 7;
  if (bVar32) goto joined_r0x0c46ad06;
  goto LAB_0c46ad56;
code_r0x0c46b9b6:
  *puVar25 = *puVar18;
  *puVar18 = *(uint *)puRam20103a54[(int)puVar27];
  puVar27 = (uint *)puRam20103a54[(int)puVar27];
  *puVar27 = (uint)puVar18;
  puVar18 = (uint *)*puVar25;
  goto joined_r0x0c46b996;
code_r0x0c46b6ea:
  *puVar3 = *puVar8;
  *puVar8 = *(uint *)puRam20103a54[(int)puVar5];
  puVar27 = puRam20103a54;
  *(uint **)puRam20103a54[(int)puVar5] = puVar8;
  puVar8 = (uint *)*puVar3;
  goto joined_r0x0c46b6d8;
code_r0x0c46c042:
  *puVar27 = *puVar5;
  *puVar5 = *(uint *)puRam20103a68[(int)puVar20];
  *(uint **)puRam20103a68[(int)puVar20] = puVar5;
  puVar31 = (uint *)*puVar27;
  goto joined_r0x0c46c032;
LAB_0c46b318:
  puVar27 = &uStack_68;
  puVar22 = puVar25 + 7;
  if (puVar25 == puVar27) goto LAB_0c46b326;
  goto LAB_0c46b2b2;
code_r0x0c46b86e:
  *puVar3 = *puVar24;
  *puVar24 = *(uint *)puRam20103a68[(int)puVar18];
  *(uint **)puRam20103a68[(int)puVar18] = puVar24;
  puVar24 = (uint *)*puVar3;
  goto joined_r0x0c46b856;
code_r0x0c46b572:
  *puVar27 = *puVar18;
  *puVar18 = *(uint *)puRam20103a68[(int)puVar5];
  *(uint **)puRam20103a68[(int)puVar5] = puVar18;
  puVar24 = (uint *)*puVar27;
  goto joined_r0x0c46b562;
LAB_0c46b326:
  puVar25 = puVar25 + 7;
  puVar24 = puStack_1f0;
joined_r0x0c46b148:
  if ((int)(uStack_78 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_70,uStack_78 & 0xfffffffe);
  }
  puVar27 = (uint *)(uStack_94 << 0x1f);
  if ((int)puVar27 < 0) {
    FUN_0c9c1eac(puStack_8c,uStack_94 & 0xfffffffe);
  }
  if ((int)(uStack_b0 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
  }
  puVar17 = (uint *)(uStack_cc << 0x1f);
  if ((int)puVar17 < 0) {
    FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
  }
  if ((int)(uStack_e8 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
  }
  if ((int)(uStack_104 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_fc,uStack_104 & 0xfffffffe);
  }
  FUN_0c9c1eac(puStack_1e4,0x10);
  FUN_0c9c1eac(puVar24,0x10);
  FUN_0c9c1eac(puStack_1e0,0x10);
  FUN_0c9c1eac(puStack_1ec,0x10);
  puVar22 = puRam20103a48;
  puVar18 = puRam20103a44;
  puVar8 = (uint *)0x20103a40;
  if (-1 < (int)(uRam20103a40 << 0x1f)) {
    *puStack_1dc = uRam20103a40;
    puStack_1dc[1] = (uint)puRam20103a44;
    puStack_1dc[2] = (uint)puRam20103a48;
    puVar22 = puVar24;
LAB_0c46b39a:
    uVar30 = FUN_0c439b3c();
    FUN_0c469a94(puStack_1dc,0x20103a68,uVar30);
    if ((int)(uStack_110 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_108,uStack_110 & 0xfffffffe);
    }
    puVar17 = puRam20103a48;
    puVar24 = puRam20103a44;
    puVar27 = (uint *)(uRam20103a40 << 0x1f);
    if (-1 < (int)puVar27) {
      *puStack_1dc = uRam20103a40;
      puStack_1dc[1] = (uint)puRam20103a44;
      puStack_1dc[2] = (uint)puRam20103a48;
      goto LAB_0c46b3c4;
    }
    if (puRam20103a44 < (uint *)0xb) {
      uStack_110 = CONCAT31(uStack_110._1_3_,(char)((int)puRam20103a44 << 1));
      iVar11 = (int)&uStack_110 + 1;
    }
    else {
      if ((uint *)0xffffffef < puRam20103a44) goto LAB_0c46c8ea;
      puVar27 = puRam20103a44 + 4;
      iVar11 = FUN_0c9c1e5c((uint)puVar27 & 0xfffffff0);
      uStack_110 = (uint)puVar27 & 0xfffffff0 | 1;
      puStack_10c = puVar24;
      iStack_108 = iVar11;
    }
    func_0x0c595c58(iVar11,puVar17,(int)puVar24 + 1);
LAB_0c46b3c4:
    uVar30 = FUN_0c439b3c();
    FUN_0c46a308(puStack_1dc,0x20103a54,uVar30);
    if ((int)(uStack_110 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_108,uStack_110 & 0xfffffffe);
    }
    uRam20103a50 = 0x2cc1d194;
    uRam20103a4c = 0x2cc1d1dc;
    return (uint *)0x2cc1d194;
  }
  if (puRam20103a44 < (uint *)0xb) {
    uStack_110 = CONCAT31(uStack_110._1_3_,(char)((int)puRam20103a44 << 1));
    iVar11 = (int)&uStack_110 + 1;
LAB_0c46c644:
    func_0x0c595c58(iVar11,puVar22,(int)puVar18 + 1);
    goto LAB_0c46b39a;
  }
  puVar24 = puRam20103a44;
  if (puRam20103a44 < (uint *)0xfffffff0) {
    puVar27 = puRam20103a44 + 4;
    iVar11 = FUN_0c9c1e5c((uint)puVar27 & 0xfffffff0);
    uStack_110 = (uint)puVar27 & 0xfffffff0 | 1;
    puStack_10c = puVar18;
    iStack_108 = iVar11;
    goto LAB_0c46c644;
  }
LAB_0c46c8ea:
  uVar30 = 0xc46c8ef;
  FUN_0ca47fd4();
  puVar18 = puVar27 + -0x33;
  uStack_250 = 0;
  uStack_238 = 0;
  iStack_234 = 0;
  iStack_230 = 0;
  puStack_22c = (uint *)0x0;
  piStack_240 = (int *)0x0;
  piStack_23c = (int *)0x0;
  uStack_228 = 0;
  uStack_224 = 0x400;
  uStack_24c = 0;
  uStack_248 = 0;
  bStack_220 = 0;
  iStack_21c = 0;
  uStack_244 = 0;
  puStack_218 = puVar8;
  puStack_214 = puVar24;
  puStack_210 = puVar17;
  puStack_20c = (undefined1 *)&puStack_1f8;
  puStack_208 = puVar22;
  puStack_204 = puVar3;
  puStack_200 = puVar25;
  uStack_1fc = uVar30;
  piStack_240 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_240 != (int *)0x0) {
    piStack_240[2] = 0;
    piStack_240[3] = 0;
    *piStack_240 = 0;
    piStack_240[4] = 0;
    piStack_240[1] = 0x10000;
  }
  uStack_270 = uStack_238;
  iStack_26c = 0;
  uStack_268 = 0;
  uStack_264 = 0;
  uStack_260 = 0;
  uStack_25c = 0x100;
  bStack_258 = 0;
  iStack_254 = 0;
  puVar3 = extraout_r1;
  do {
    puStack_288 = puVar3;
    puVar3 = (uint *)((int)puStack_288 + 1);
    uVar26 = (uint)(byte)((byte)*puStack_288 - 9);
    puStack_284 = extraout_r1;
    puStack_27c = puStack_288;
    puStack_278 = extraout_r1;
    piStack_23c = piStack_240;
    if (0x17 < uVar26) {
      if ((byte)*puStack_288 == 0) {
        iStack_21c = (int)puStack_288 - (int)extraout_r1;
        bStack_258 = 1;
        bStack_220 = 1;
        uStack_264 = 0;
        goto LAB_0c46ca2a;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar26) << 0x1f) < 0);
  FUN_0c387590(&uStack_270,&puStack_288,&uStack_250);
  if (bStack_258 != 0) {
    bStack_220 = bStack_258;
    uStack_264 = uStack_268;
    iStack_21c = iStack_254;
LAB_0c46ca2a:
    do {
      uStack_268 = uStack_264;
      iStack_254 = iStack_21c;
      FUN_0ca57f88(iStack_230);
      iStack_230 = 0;
      puStack_22c = (uint *)0x0;
      uStack_228 = 0;
      FUN_0ca57f88(uStack_268);
      if (iStack_26c != 0) {
        FUN_0c9c1eac(iStack_26c,1);
      }
      if (bStack_220 != 0) {
        puVar3 = (uint *)0x0;
        goto LAB_0c46ca5e;
      }
      uVar26 = 0;
      sVar13 = uStack_244._2_2_;
      if (uStack_244._2_2_ != 4) {
        puVar3 = (uint *)0x0;
        goto LAB_0c46ca5e;
      }
      do {
        while( true ) {
          uVar6 = uVar26;
          if (uStack_250 <= uVar6) goto LAB_0c46cb60;
          iVar11 = uStack_248 + uVar6 * 0x10;
          if ((int)((uint)*(ushort *)(iVar11 + 0xe) << 0x15) < 0) break;
          uVar26 = uVar6 + 1;
          if (sVar13 != 4) goto LAB_0c46cb22;
        }
        if (-1 < (int)((uint)*(ushort *)(iVar11 + 0xe) << 0x13)) {
          iVar11 = *(int *)(iVar11 + 8);
        }
        FUN_0c9c303c(puVar18,iVar11);
        FUN_0c9c2adc(puVar18,10);
        uVar26 = uVar6 + 1;
        sVar13 = uStack_244._2_2_;
      } while (uStack_244._2_2_ == 4);
LAB_0c46cb22:
      iVar11 = uVar6 + 1;
      FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
      bVar12 = bStack_220;
LAB_0c46cb2e:
      bStack_220 = bVar12;
      FUN_0ca3dfe4(0x2cc09220,0x872,iVar11);
LAB_0c46cb3a:
      uStack_264 = uStack_268;
      iStack_21c = (int)puVar3 - (int)puStack_284;
      bStack_258 = 2;
      bStack_220 = 2;
    } while( true );
  }
  puStack_278 = puStack_284;
  puVar3 = puStack_288;
  do {
    puStack_288 = puVar3;
    uVar26 = (byte)*puStack_288 - 9 & 0xff;
    if (0x17 < uVar26) break;
    puVar3 = (uint *)((int)puStack_288 + 1);
  } while ((int)((0x800013U >> uVar26) << 0x1f) < 0);
  bStack_220 = (byte)*puStack_288;
  puVar3 = puStack_288;
  puStack_27c = puStack_288;
  if (bStack_220 != 0) goto LAB_0c46cb3a;
  iStack_21c = iStack_254;
  uStack_264 = uStack_268;
  iVar11 = 0;
  puVar3 = puStack_22c;
  bVar12 = 0;
  if ((int)puStack_22c - iStack_230 != 0x10) goto LAB_0c46cb2e;
  puVar22 = puStack_22c + -4;
  if (puVar22 != &uStack_250) {
    uStack_250 = *puVar22;
    uStack_24c = puStack_22c[-3];
    uStack_248 = puStack_22c[-2];
    uStack_244 = puStack_22c[-1];
    ((byte *)((int)puStack_22c + -2))[0] = 0;
    ((byte *)((int)puStack_22c + -2))[1] = 0;
    puStack_22c = puVar22;
    goto LAB_0c46ca2a;
  }
  puStack_22c = puVar22;
  FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
LAB_0c46cb60:
  if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
    puVar3 = (uint *)puVar27[-0x32];
    uVar26 = (int)puVar3 - 1;
    puVar21 = (undefined1 *)(puVar27[-0x31] + uVar26);
    if (*(char *)(puVar27[-0x31] + uVar26) != '\n') goto LAB_0c46cb76;
    puVar27[-0x32] = uVar26;
  }
  else {
    bVar12 = (byte)*puVar18 >> 1;
    puVar3 = (uint *)(uint)bVar12;
    puVar21 = (undefined1 *)((int)puVar27 + (int)(puVar3 + -0x33));
    if (*(char *)((int)puVar27 + (int)(puVar3 + -0x33)) != '\n') goto LAB_0c46cb76;
    *(byte *)puVar18 = (bVar12 - 1) * '\x02';
  }
  *puVar21 = 0;
  if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
    puVar3 = (uint *)puVar27[-0x32];
  }
  else {
    puVar3 = (uint *)(uint)(byte)((byte)*puVar18 >> 1);
  }
LAB_0c46cb76:
  if (puVar3 != (uint *)0x0) {
    puVar3 = (uint *)0x1;
  }
LAB_0c46ca5e:
  piVar14 = piStack_23c;
  if (piStack_23c != (int *)0x0) {
    iVar11 = *piStack_23c;
    while (iVar11 != 0) {
      if (iVar11 == piVar14[2]) {
        *(undefined4 *)(iVar11 + 4) = 0;
        break;
      }
      iVar11 = *(int *)(iVar11 + 8);
      FUN_0ca57f88();
      *piVar14 = iVar11;
    }
    if (piVar14[4] != 0) {
      FUN_0c9c1eac(piVar14[4],1);
    }
    FUN_0c9c1eac(piVar14,0x14);
  }
  FUN_0ca57f88(iStack_230);
  if (iStack_234 != 0) {
    FUN_0c9c1eac(iStack_234,1);
  }
  return puVar3;
}


