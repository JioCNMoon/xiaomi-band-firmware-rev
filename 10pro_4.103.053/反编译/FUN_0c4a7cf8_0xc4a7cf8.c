// FUN_0c4a7cf8 @ 0xc4a7cf8  (thumb)

void FUN_0c4a7cf8(uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined1 auVar2 [4];
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  undefined1 uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  uint uVar27;
  byte *pbVar28;
  uint uVar29;
  undefined4 uVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint *puVar35;
  undefined8 uVar36;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 auStack_214 [8];
  uint uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 auStack_1e0 [18];
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint *puStack_190;
  uint *puStack_18c;
  uint *puStack_188;
  undefined1 *puStack_184;
  uint *puStack_180;
  uint *puStack_17c;
  uint *puStack_178;
  undefined4 uStack_174;
  uint *puStack_170;
  uint uStack_16c;
  uint *puStack_168;
  uint *puStack_164;
  uint uStack_160;
  byte bStack_15c;
  undefined1 uStack_15b;
  undefined2 uStack_15a;
  undefined4 uStack_158;
  uint uStack_154;
  byte bStack_150;
  undefined1 uStack_14f;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f4 [4];
  uint *puStack_f0;
  uint *puStack_ec;
  uint uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  uint uStack_d8;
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
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  byte *pbStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  bVar31 = (bVar1 & 1) == 0;
  if (bVar31) {
    bVar1 = bVar1 >> 1;
  }
  uVar27 = (uint)bVar1;
  if (bVar31) {
    pbVar28 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar27 = param_1[1];
    pbVar28 = (byte *)param_1[2];
  }
  uVar10 = uVar27;
  uVar24 = uVar27;
  pbVar14 = pbVar28;
  if (3 < uVar27) {
    do {
      pbVar3 = pbVar14 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar3;
    } while (pbVar3 != pbVar28 + (uVar27 - 4 & 0xfffffffc) + 4);
    uVar24 = uVar27 & 3;
    pbVar14 = pbVar28 + (uVar27 - 4 & 0xfffffffc) + 4;
  }
  if (uVar24 == 2) {
LAB_0c4a7d6a:
    uVar10 = uVar10 ^ (uint)pbVar14[1] << 8;
LAB_0c4a7d70:
    uVar10 = (*pbVar14 ^ uVar10) * 0x5bd1e995;
  }
  else {
    if (uVar24 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar14[2] << 0x10;
      goto LAB_0c4a7d6a;
    }
    if (uVar24 == 1) goto LAB_0c4a7d70;
  }
  uVar24 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
  uVar10 = param_3[1];
  uVar24 = uVar24 ^ uVar24 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar10 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar29 = uVar10 - 1;
    uStack_30 = uVar10 & uVar29;
    if (uStack_30 == 0) {
      uVar11 = uVar24 & uVar29;
    }
    else {
      uVar11 = uVar24;
      if (uVar10 <= uVar24) {
        uVar11 = uVar24 - uVar10 * (uVar24 / uVar10);
      }
    }
    iStack_2c = uVar11 << 2;
    piVar17 = *(int **)(*param_3 + uVar11 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar18 = piVar17[1];
        piStack_3c = param_3;
        if (uVar24 == uVar18) {
LAB_0c4a7df6:
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          puVar22 = (uint *)(piVar17 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c4a7e02;
LAB_0c4a7ff0:
          if (uVar27 == uVar18 >> 1) {
            if (uVar27 == 0) goto LAB_0c4a7ea2;
            pbVar14 = pbVar28 + -1;
            puVar6 = puVar22;
            while( true ) {
              puVar6 = (uint *)((int)puVar6 + 1);
              pbVar14 = pbVar14 + 1;
              if (*(byte *)puVar6 != *pbVar14) break;
              if ((byte *)((int)puVar22 + ((uVar18 >> 1) - (int)puVar6)) == (byte *)0x0)
              goto LAB_0c4a7ea2;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar10 <= uVar18) {
                uVar18 = uVar18 - uVar10 * (uVar18 / uVar10);
              }
              if ((uVar11 != uVar18) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
              goto LAB_0c4a7e22;
              uVar18 = piVar17[1];
            } while (uVar24 != uVar18);
            goto LAB_0c4a7df6;
          }
          do {
            if ((uVar11 != (uVar29 & uVar18)) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
            goto LAB_0c4a7e22;
            uVar18 = piVar17[1];
          } while (uVar24 != uVar18);
          uVar18 = (uint)*(byte *)(piVar17 + 2);
          puVar22 = (uint *)(piVar17 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c4a7ff0;
LAB_0c4a7e02:
          if ((puVar22[1] == uVar27) &&
             (pbStack_40 = pbVar28, iVar4 = FUN_0ca4ed90(puVar22[2],pbVar28,uVar27),
             pbVar28 = pbStack_40, iVar4 == 0)) goto LAB_0c4a7ea2;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4a7e22:
  piVar17 = (int *)FUN_0c9c1e5c(0x20);
  puVar22 = (uint *)(piVar17 + 2);
  if (puVar22 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar29 = puStack_34[1];
      uVar11 = puStack_34[2];
      *puVar22 = *puStack_34;
      piVar17[3] = uVar29;
      piVar17[4] = uVar11;
LAB_0c4a7e40:
      piVar17[5] = (int)(piVar17 + 6);
      piVar17[6] = 0;
      piVar17[7] = 0;
      goto LAB_0c4a7e4c;
    }
    uVar27 = puStack_34[1];
    uVar29 = puStack_34[2];
    if (uVar27 < 0xb) {
      *(byte *)puVar22 = (byte)(uVar27 << 1);
      iVar4 = (int)piVar17 + 9;
LAB_0c4a83bc:
      func_0x0c595c58(iVar4,uVar29,uVar27 + 1);
      goto LAB_0c4a7e40;
    }
    if (uVar27 < 0xfffffff0) {
      uStack_30 = uVar27 + 0x10 & 0xfffffff0;
      iVar4 = FUN_0c9c1e5c(uStack_30);
      piVar17[4] = iVar4;
      *puVar22 = uStack_30 | 1;
      piVar17[3] = uVar27;
      goto LAB_0c4a83bc;
    }
LAB_0c4a8568:
    uVar30 = 0xc4a856d;
    FUN_0ca47fd4();
    puVar6 = puRam20103e58;
    uStack_44 = uVar30;
    puStack_48 = (undefined1 *)uVar27;
    uStack_4c = uVar29;
    uStack_50 = uVar10;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&pbStack_40;
    puStack_5c = puVar22;
    piStack_60 = piVar17;
    uStack_64 = uVar24;
    puVar22 = (uint *)0x0;
    uStack_15b = 0;
    uStack_160 = CONCAT31((int3)uRam2cc1bd54,8);
    bStack_15c = (byte)((uint)uRam2cc1bd54 >> 0x18);
    uStack_130 = CONCAT22(uStack_15a,(ushort)bStack_15c);
    uStack_134 = uStack_160;
    uStack_12c = uStack_158;
    auStack_f4 = (undefined1  [4])0xa0;
    puStack_f0 = (uint *)0xc4a6a29;
    puStack_ec = (uint *)0xc4a6a45;
    uStack_e8 = uStack_160;
    uStack_e4 = uStack_130;
    uStack_e0 = uStack_158;
    uStack_14f = 0;
    uStack_154 = CONCAT31((int3)uRam2cc1d6b8,8);
    bStack_150 = (byte)((uint)uRam2cc1d6b8 >> 0x18);
    uStack_118 = CONCAT22(uStack_14e,(ushort)bStack_150);
    uStack_11c = uStack_154;
    uStack_114 = uStack_14c;
    uStack_dc = 2;
    uStack_d4 = 0xc4a76b1;
    uStack_d0 = 0xc4a7625;
    uStack_d8 = 0xa3;
    uStack_c0 = 2;
    uStack_b8 = 0xc4a6aa1;
    uStack_148 = (uint)CONCAT21(uRam2cc1b9f4,4);
    uStack_b4 = 0xc4a6abd;
    uStack_9c = 0xc4a6b09;
    uStack_98 = 0xc4a770d;
    uStack_80 = 0xc4a6a8d;
    uStack_a0 = 0xa2;
    uStack_84 = 0x5f;
    uStack_7c = 0xc4a944d;
    uStack_bc = 0x5e;
    uStack_b0 = 0;
    uStack_a4 = 0x12;
    uStack_94 = 0;
    uStack_88 = 0x12;
    uStack_cc = uStack_154;
    uStack_c8 = uStack_118;
    uStack_c4 = uStack_14c;
    uStack_104 = uStack_148;
    uStack_100 = uStack_144;
    uStack_fc = uStack_140;
    uStack_6c = 0x12;
    uStack_78 = uStack_148;
    uStack_74 = uStack_144;
    uStack_70 = uStack_140;
    if (puRam20103e58 != (uint *)0x0) {
      do {
        puRam20103e54[(int)puVar22] = 0;
        puVar7 = puRam20103e5c;
        puVar22 = (uint *)((int)puVar22 + 1);
      } while (puVar6 != puVar22);
      puRam20103e5c = (uint *)0x0;
      uRam20103e60 = 0;
      if (puVar7 != (uint *)0x0) {
        puVar6 = &uStack_d8;
        puVar22 = puVar7;
        do {
          puVar25 = puVar22;
          puVar20 = puVar25 + 2;
          puVar25[2] = puVar6[-7];
          puVar25[3] = puVar6[-6];
          puVar25[4] = puVar6[-5];
          puStack_164 = puVar6;
          FUN_0c9c2ef4(puVar25 + 5,puVar6 + -4);
          puVar5 = (uint *)*puVar20;
          *(char *)(puVar25 + 8) = (char)puVar6[-1];
          puVar22 = (uint *)*puVar25;
          puVar25[1] = (uint)puVar5;
          if (puRam20103e58 == (uint *)0x0) {
            fVar32 = (float)FPRoundInt((float)(uRam20103e60 + 1) / fRam20103e64,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar20 < (uint *)0x2) {
              puVar7 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103e54 != (uint *)0x0) {
                puVar20 = (uint *)0x2;
                puVar5 = puRam20103e54;
                puRam20103e54 = puVar7;
                goto LAB_0c4a8ddc;
              }
              puVar20 = (uint *)0x2;
              puRam20103e54 = puVar7;
              *puVar7 = 0;
              puRam20103e58 = (uint *)0x2;
LAB_0c4a8df8:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam20103e54 + iVar4) = 0;
                puVar7 = puRam20103e5c;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar20 * 4);
              if (puRam20103e5c != (uint *)0x0) {
                uVar27 = (int)puVar20 - 1;
                puVar5 = (uint *)puRam20103e5c[1];
                if ((uVar27 & (uint)puVar20) != 0) {
                  if (puVar20 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
                  }
                  puRam20103e54[(int)puVar5] = 0x20103e5c;
                  puVar15 = (uint *)*puVar7;
joined_r0x0c4a8e36:
                  if (puVar15 != (uint *)0x0) {
                    do {
                      puVar35 = (uint *)puVar15[1];
                      if (puVar20 <= puVar35) {
                        puVar35 = (uint *)((int)puVar35 -
                                          (int)puVar20 * ((uint)puVar35 / (uint)puVar20));
                      }
                      if (puVar35 != puVar5) {
                        if (puRam20103e54[(int)puVar35] != 0) goto code_r0x0c4a8e48;
                        puRam20103e54[(int)puVar35] = (uint)puVar7;
                      }
                      puVar23 = (uint *)*puVar15;
                      puVar5 = puVar35;
                      puVar7 = puVar15;
                      puVar15 = puVar23;
                      if (puVar23 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4a8e88;
                }
                goto LAB_0c4a917a;
              }
            }
            else {
              if (puVar20 == (uint *)0x0) {
                puVar20 = (uint *)0x1;
              }
              if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto LAB_0c4a905a;
LAB_0c4a8dc2:
              puVar5 = puRam20103e58;
              if ((uint *)0x3fffffff < puVar20) goto LAB_0c4a9446;
              puVar7 = (uint *)FUN_0c9c1e5c((int)puVar20 << 2);
              bVar31 = puRam20103e54 != (uint *)0x0;
              puVar5 = puRam20103e54;
              puRam20103e54 = puVar7;
              if (bVar31) {
LAB_0c4a8ddc:
                FUN_0c9c1eac(puVar5,(int)puRam20103e58 << 2);
              }
              puRam20103e58 = puVar20;
              *puRam20103e54 = 0;
              if (puVar20 != (uint *)0x1) goto LAB_0c4a8df8;
              if (puRam20103e5c == (uint *)0x0) goto LAB_0c4a8e88;
              uVar27 = 0;
              puVar5 = (uint *)puRam20103e5c[1];
LAB_0c4a917a:
              puVar7 = puRam20103e5c;
              puRam20103e54[(uint)puVar5 & uVar27] = 0x20103e5c;
              uVar10 = (uint)puVar5 & uVar27;
              puVar5 = (uint *)*puVar7;
              while (puVar20 = puVar5, puVar20 != (uint *)0x0) {
                uVar24 = puVar20[1] & uVar27;
                if (uVar10 != uVar24) {
                  if (puRam20103e54[uVar24] == 0) {
                    puRam20103e54[uVar24] = (uint)puVar7;
                  }
                  else {
                    *puVar7 = *puVar20;
                    *puVar20 = *(uint *)puRam20103e54[uVar24];
                    *(uint **)puRam20103e54[uVar24] = puVar20;
                    uVar24 = uVar10;
                    puVar20 = puVar7;
                  }
                }
                uVar10 = uVar24;
                puVar7 = puVar20;
                puVar5 = (uint *)*puVar20;
              }
            }
LAB_0c4a8e88:
            uVar27 = (int)puRam20103e58 - 1;
            puVar5 = (uint *)puVar25[1];
            puVar15 = (uint *)((uint)puRam20103e58 & uVar27);
LAB_0c4a8e98:
            puVar35 = puRam20103e58;
            puVar7 = puRam20103e54;
            if (puVar15 == (uint *)0x0) goto LAB_0c4a8fa0;
            if (puRam20103e58 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 -
                               (int)puRam20103e58 * ((uint)puVar5 / (uint)puRam20103e58));
            }
            puVar20 = (uint *)puRam20103e54[(int)puVar5];
            if (puVar20 == (uint *)0x0) goto LAB_0c4a8fae;
LAB_0c4a8eb2:
            *puVar25 = *puVar20;
            *puVar20 = (uint)puVar25;
          }
          else {
            uVar27 = (int)puRam20103e58 - 1;
            puVar15 = (uint *)((uint)puRam20103e58 & uVar27);
            puVar7 = puRam20103e54;
            if (puVar15 == (uint *)0x0) {
              puStack_168 = (uint *)((uint)puVar5 & uVar27);
LAB_0c4a86f4:
              piVar17 = (int *)puRam20103e54[(int)puStack_168];
              if (piVar17 == (int *)0x0) goto LAB_0c4a9002;
LAB_0c4a8702:
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) goto LAB_0c4a9002;
              if (puVar15 == (uint *)0x0) {
                do {
                  while (puVar5 != (uint *)piVar17[1]) {
                    if ((puStack_168 != (uint *)(uVar27 & (uint)piVar17[1])) ||
                       (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c4a908e;
                  }
                  puVar7 = (uint *)0x0;
                  puVar35 = puStack_168;
                  if (piVar17[2] == *puVar20) goto LAB_0c4a8742;
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
LAB_0c4a908e:
                puVar7 = (uint *)0x0;
                puVar35 = puStack_168;
              }
              else {
                do {
                  puVar23 = (uint *)piVar17[1];
                  puVar35 = puVar15;
                  if (puVar5 == puVar23) {
                    if (*puVar20 == piVar17[2]) goto LAB_0c4a8742;
                  }
                  else {
                    if (puRam20103e58 <= puVar23) {
                      puVar7 = (uint *)((uint)puVar23 / (uint)puRam20103e58);
                      puVar23 = (uint *)((int)puVar23 - (int)puRam20103e58 * (int)puVar7);
                    }
                    if (puStack_168 != puVar23) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
              puStack_168 = puVar35;
              fVar33 = (float)(uRam20103e60 + 1);
              fVar32 = (float)puRam20103e58 * fRam20103e64;
              if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
              goto LAB_0c4a8efa;
              puVar15 = (uint *)((uint)puRam20103e58 & uVar27);
              goto LAB_0c4a8e98;
            }
            puStack_168 = puVar5;
            if (puVar5 < puRam20103e58) goto LAB_0c4a86f4;
            puStack_168 = (uint *)((int)puVar5 -
                                  (int)puRam20103e58 * ((uint)puVar5 / (uint)puRam20103e58));
            piVar17 = (int *)puRam20103e54[(int)puStack_168];
            if (piVar17 != (int *)0x0) goto LAB_0c4a8702;
LAB_0c4a9002:
            fVar33 = (float)(uRam20103e60 + 1);
            if (-1 < (int)((uint)((float)puRam20103e58 * fRam20103e64 < fVar33) << 0x1f))
            goto LAB_0c4a8e98;
LAB_0c4a8efa:
            puVar5 = (uint *)((int)puRam20103e58 * 2);
            if (puRam20103e58 < (uint *)0x3) {
              fVar32 = (float)FPRoundInt(fVar33 / fRam20103e64,0x20,1,0);
              puVar20 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (puVar20 < (uint *)((int)puVar5 + 1)) {
                puVar20 = (uint *)((int)puVar5 + 1);
              }
              if (((int)puVar20 - 1U & (uint)puVar20) == 0) goto LAB_0c4a8dc2;
LAB_0c4a905a:
              puVar20 = (uint *)FUN_0c9b1a94(puVar20);
LAB_0c4a8f2e:
              if (puRam20103e58 < puVar20) goto LAB_0c4a8dc2;
              if (puVar20 < puRam20103e58) goto LAB_0c4a8f36;
              goto LAB_0c4a8e88;
            }
            fVar32 = (float)FPRoundInt(fVar33 / fRam20103e64,0x20,1,0);
            puVar35 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar15 != (uint *)0x0) {
              puVar5 = (uint *)((int)puVar5 + 1);
            }
            puVar20 = puVar5;
            if (puVar5 < puVar35) {
              puVar20 = puVar35;
            }
            if (puVar20 != (uint *)0x1) {
              if (((int)puVar20 - 1U & (uint)puVar20) != 0) goto LAB_0c4a905a;
              goto LAB_0c4a8f2e;
            }
            puVar20 = (uint *)0x2;
LAB_0c4a8f36:
            puVar5 = puRam20103e58;
            fVar32 = (float)FPRoundInt((float)uRam20103e60 / fRam20103e64,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            puVar7 = puVar20;
            if (((uint *)0x2 < puRam20103e58) &&
               (((int)puRam20103e58 - 1U & (uint)puRam20103e58) == 0)) {
              if ((uint *)0x1 < puVar15) {
                puVar15 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar15 + -1) & 0xff));
                if (puVar20 < puVar15) goto LAB_0c4a90a4;
                goto LAB_0c4a90aa;
              }
              if (puVar15 <= puVar20) goto LAB_0c4a8f6c;
              puVar7 = (uint *)0x1;
LAB_0c4a90b2:
              puVar20 = (uint *)FUN_0c9c1e5c((int)puVar7 * 4);
              puVar5 = puRam20103e54;
              bVar31 = puRam20103e54 != (uint *)0x0;
              puRam20103e54 = puVar20;
              if (bVar31) {
                FUN_0c9c1eac(puVar5,(int)puRam20103e58 << 2);
              }
              uVar27 = 0;
              puRam20103e58 = puVar7;
              *puRam20103e54 = 0;
              if (puVar7 == (uint *)0x1) {
                if (puRam20103e5c != (uint *)0x0) {
                  puVar5 = (uint *)puRam20103e5c[1];
LAB_0c4a93d6:
                  puVar7 = puRam20103e5c;
                  puRam20103e54[(uint)puVar5 & uVar27] = 0x20103e5c;
                  uVar10 = (uint)puVar5 & uVar27;
                  puVar5 = (uint *)*puVar7;
                  while (puVar20 = puVar5, puVar20 != (uint *)0x0) {
                    uVar24 = puVar20[1] & uVar27;
                    if (uVar24 != uVar10) {
                      if (puRam20103e54[uVar24] == 0) {
                        puRam20103e54[uVar24] = (uint)puVar7;
                      }
                      else {
                        *puVar7 = *puVar20;
                        *puVar20 = *(uint *)puRam20103e54[uVar24];
                        *(uint **)puRam20103e54[uVar24] = puVar20;
                        uVar24 = uVar10;
                        puVar20 = puVar7;
                      }
                    }
                    uVar10 = uVar24;
                    puVar7 = puVar20;
                    puVar5 = (uint *)*puVar20;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103e54 + iVar4) = 0;
                  puVar20 = puRam20103e5c;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar7 * 4 != iVar4);
                if (puRam20103e5c != (uint *)0x0) {
                  uVar27 = (int)puVar7 - 1;
                  puVar5 = (uint *)puRam20103e5c[1];
                  if ((uVar27 & (uint)puVar7) == 0) goto LAB_0c4a93d6;
                  if (puVar7 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar7 * ((uint)puVar5 / (uint)puVar7));
                  }
                  puRam20103e54[(int)puVar5] = 0x20103e5c;
LAB_0c4a9120:
                  puVar35 = puVar20;
                  puVar15 = puVar5;
                  puVar20 = (uint *)*puVar35;
                  if (puVar20 != (uint *)0x0) {
                    while( true ) {
                      puVar5 = (uint *)puVar20[1];
                      if (puVar7 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 - (int)puVar7 * ((uint)puVar5 / (uint)puVar7))
                        ;
                      }
                      if (puVar5 == puVar15) goto LAB_0c4a9120;
                      if (puRam20103e54[(int)puVar5] == 0) break;
                      *puVar35 = *puVar20;
                      *puVar20 = *(uint *)puRam20103e54[(int)puVar5];
                      *(uint **)puRam20103e54[(int)puVar5] = puVar20;
                      puVar20 = (uint *)*puVar35;
                      if (puVar20 == (uint *)0x0) goto LAB_0c4a8e88;
                    }
                    puRam20103e54[(int)puVar5] = (uint)puVar35;
                    goto LAB_0c4a9120;
                  }
                }
              }
              goto LAB_0c4a8e88;
            }
            puVar15 = (uint *)FUN_0c9b1a94();
            if (puVar20 < puVar15) {
LAB_0c4a90a4:
              puVar7 = puVar15;
              if (puVar5 <= puVar15) goto LAB_0c4a8e88;
LAB_0c4a90aa:
              if (puVar7 < (uint *)0x40000000) goto LAB_0c4a90b2;
              goto LAB_0c4a9446;
            }
LAB_0c4a8f6c:
            puVar15 = puRam20103e54;
            if (puVar20 != (uint *)0x0) goto LAB_0c4a90aa;
            if (puRam20103e54 == (uint *)0x0) {
              puVar7 = (uint *)0x0;
              puRam20103e54 = puVar20;
            }
            else {
              puRam20103e54 = puVar20;
              FUN_0c9c1eac(puVar15,(int)puRam20103e58 << 2);
              puVar7 = puRam20103e54;
            }
            uVar27 = 0xffffffff;
            puVar5 = (uint *)puVar25[1];
            puVar35 = (uint *)0x0;
            puRam20103e58 = puVar20;
LAB_0c4a8fa0:
            puVar5 = (uint *)((uint)puVar5 & uVar27);
            puVar20 = (uint *)puVar7[(int)puVar5];
            puVar15 = (uint *)0x0;
            if (puVar20 != (uint *)0x0) goto LAB_0c4a8eb2;
LAB_0c4a8fae:
            *puVar25 = (uint)puRam20103e5c;
            puRam20103e5c = puVar25;
            puRam20103e54[(int)puVar5] = 0x20103e5c;
            if (*puVar25 != 0) {
              puVar5 = *(uint **)(*puVar25 + 4);
              if (puVar15 == (uint *)0x0) {
                puVar5 = (uint *)((uint)puVar5 & uVar27);
              }
              else if (puVar35 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 - (int)puVar35 * ((uint)puVar5 / (uint)puVar35));
              }
              puRam20103e54[(int)puVar5] = (uint)puVar25;
            }
          }
          uRam20103e60 = uRam20103e60 + 1;
          puVar35 = puStack_168;
LAB_0c4a8742:
          puStack_168 = puVar35;
          if (puVar22 == (uint *)0x0) goto LAB_0c4a878e;
          puVar6 = puVar6 + 7;
        } while (puVar6 != &uStack_4c);
        bVar1 = (byte)puVar22[5];
        puVar7 = puVar22;
        puVar22 = (uint *)*puVar22;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar7[7],puVar7[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar7,0x24);
          }
          else {
            FUN_0c9c1eac(puVar7,0x24);
          }
          if (puVar22 == (uint *)0x0) break;
          bVar1 = (byte)puVar22[5];
          puVar7 = puVar22;
          puVar22 = (uint *)*puVar22;
        }
LAB_0c4a878e:
        if (puStack_164 == &uStack_68) {
LAB_0c4a8798:
          if ((int)(uStack_78 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
          }
          puVar22 = (uint *)(uStack_94 << 0x1f);
          if ((int)puVar22 < 0) {
            FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
          }
          if ((int)(uStack_b0 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
          }
          if ((int)(uStack_cc << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
          }
          puVar5 = puRam20103e4c;
          puVar20 = puRam20103e50;
          if ((int)(uStack_e8 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
            puVar5 = puRam20103e4c;
            puVar20 = puRam20103e50;
          }
          puRam20103e4c = puVar5;
          puRam20103e50 = puVar20;
          auVar2 = (undefined1  [4])uRam20103e48;
          if ((int)(uRam20103e48 << 0x1f) < 0) {
            if (puVar5 < (uint *)0xb) {
              auStack_f4._1_3_ = (undefined3)((uint)auStack_f4 >> 8);
              auStack_f4[0] = (char)((int)puVar5 << 1);
              puVar22 = (uint *)(auStack_f4 + 1);
            }
            else {
              if ((uint *)0xffffffef < puVar5) {
LAB_0c4a9446:
                uVar30 = 0xc4a944b;
                uVar36 = FUN_0ca47fd4();
                puVar15 = (uint *)((ulonglong)uVar36 >> 0x20);
                auStack_1e0[0] = 0x2cda9d54;
                uStack_220 = 0x2cda9d40;
                uStack_21c = 0;
                puStack_190 = puVar5;
                puStack_18c = puVar22;
                puStack_188 = puVar20;
                puStack_184 = (undefined1 *)&puStack_170;
                puStack_180 = puVar6;
                puStack_17c = puVar25;
                puStack_178 = puVar7;
                uStack_174 = uVar30;
                FUN_0c9b2158(auStack_1e0,auStack_214);
                uStack_198 = 0;
                uStack_194 = 0xffffffff;
                uStack_220 = 0x2cda9dcc;
                auStack_1e0[0] = 0x2cda9df4;
                uStack_218 = 0x2cda9de0;
                FUN_0c9b2530(auStack_214);
                uStack_1f0 = 0;
                uStack_1ec = 0;
                uStack_1f4 = 0;
                uStack_1e8 = 0;
                uStack_1e4 = 0x18;
                auStack_214[0] = 0x2cda430c;
                FUN_0c9b28f4(&uStack_218,(int)*(short *)((int)uVar36 + 0xb4));
                FUN_0c3b0f18(&uStack_22c,auStack_214);
                uStack_218 = 0x2cda9de0;
                auStack_214[0] = 0x2cda430c;
                uStack_220 = 0x2cda9dcc;
                auStack_1e0[0] = 0x2cda9df4;
                if ((int)(uStack_1f4 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_1ec,uStack_1f4 & 0xfffffffe);
                }
                FUN_0c9b240c(auStack_214);
                FUN_0c9b30c8(&uStack_220,0x2cda9d9c);
                FUN_0c9b2284(auStack_1e0);
                if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
                  FUN_0c9c1eac(puVar15[2],*puVar15 & 0xfffffffe);
                }
                *puVar15 = uStack_22c;
                puVar15[1] = uStack_228;
                puVar15[2] = uStack_224;
                return;
              }
              puVar22 = (uint *)FUN_0c9c1e5c((uint)(puVar5 + 4) & 0xfffffff0);
              auStack_f4 = (undefined1  [4])((uint)(puVar5 + 4) & 0xfffffff0 | 1);
              puStack_f0 = puVar5;
              puStack_ec = puVar22;
            }
            func_0x0c595c58(puVar22,puVar20,(int)puVar5 + 1);
            auVar2 = auStack_f4;
            puVar5 = puStack_f0;
            puVar20 = puStack_ec;
          }
          puStack_ec = puVar20;
          puStack_f0 = puVar5;
          auStack_f4 = auVar2;
          uVar30 = FUN_0c439b3c();
          FUN_0c4a7cf8(auStack_f4,0x20103e54,uVar30);
          if ((int)auStack_f4 << 0x1f < 0) {
            puStack_48 = puStack_58;
            FUN_0c9c1e9c(puStack_ec,(uint)auStack_f4 & 0xfffffffe);
            return;
          }
          return;
        }
        goto LAB_0c4a8808;
      }
    }
    puStack_164 = (uint *)auStack_f4;
LAB_0c4a8808:
    puVar7 = puStack_164 + 7;
    puVar22 = (uint *)*puStack_164;
    puVar5 = puRam20103e58;
    do {
      puVar25 = puVar5;
      puRam20103e58 = puVar5;
      if (puVar5 != (uint *)0x0) {
        uVar27 = (int)puVar5 - 1;
        if (((uint)puVar5 & uVar27) == 0) {
          puVar6 = (uint *)((uint)puVar22 & uVar27);
        }
        else {
          puVar6 = puVar22;
          if (puVar5 <= puVar22) {
            puVar6 = (uint *)((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
          }
        }
        puVar25 = (uint *)((int)puVar6 << 2);
        if (((int *)puRam20103e54[(int)puVar6] != (int *)0x0) &&
           (piVar17 = *(int **)puRam20103e54[(int)puVar6], piVar17 != (int *)0x0)) {
          if (((uint)puVar5 & uVar27) == 0) {
            do {
              if (puVar22 == (uint *)piVar17[1]) {
                if (puVar22 == (uint *)piVar17[2]) goto joined_r0x0c4a8982;
              }
              else if (puVar6 != (uint *)((uint)piVar17[1] & uVar27)) break;
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
          else {
            do {
              puVar20 = (uint *)piVar17[1];
              if (puVar22 == puVar20) {
                if (puVar22 == (uint *)piVar17[2]) goto joined_r0x0c4a8982;
              }
              else {
                if (puVar5 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar5 * ((uint)puVar20 / (uint)puVar5));
                }
                if (puVar6 != puVar20) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
      }
      puVar20 = (uint *)FUN_0c9c1e5c(0x24);
      puVar15 = puVar20 + 2;
      puVar6 = puVar7;
      if (puVar15 != (uint *)0x0) {
        uVar27 = puVar7[-5];
        puVar20[2] = puVar7[-7];
        puVar20[4] = uVar27;
        uVar27 = puVar7[-4];
        puVar20[3] = puVar7[-6];
        if ((int)((uint)(byte)uVar27 << 0x1f) < 0) {
          uVar27 = puVar7[-3];
          puStack_164 = (uint *)puVar7[-2];
          if (uVar27 < 0xb) {
            *(char *)(puVar20 + 5) = (char)(uVar27 << 1);
            uVar10 = (int)puVar20 + 0x15;
            puStack_168 = puVar15;
          }
          else {
            puStack_170 = puVar15;
            if (0xffffffef < uVar27) goto LAB_0c4a9446;
            puStack_168 = (uint *)(uVar27 + 0x10 & 0xfffffff0);
            uStack_16c = uVar27;
            uVar10 = FUN_0c9c1e5c(puStack_168);
            puStack_170[4] = uStack_16c;
            puStack_170[5] = uVar10;
            puStack_170[3] = (uint)puStack_168 | 1;
            uVar27 = uStack_16c;
            puStack_168 = puStack_170;
          }
          func_0x0c595c58(uVar10,puStack_164,uVar27 + 1);
          puVar15 = puStack_168;
        }
        else {
          uVar27 = puVar7[-3];
          uVar10 = puVar7[-2];
          puVar20[5] = puVar7[-4];
          puVar20[6] = uVar27;
          puVar20[7] = uVar10;
        }
        *(char *)(puVar15 + 6) = (char)puVar7[-1];
      }
      fVar32 = fRam20103e64;
      fVar34 = (float)(uRam20103e60 + 1);
      fVar33 = (float)puVar5 * fRam20103e64;
      puVar20[1] = (uint)puVar22;
      *puVar20 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        puVar15 = puRam20103e54;
        if (puVar5 == (uint *)0x0) {
          puVar25 = (uint *)0x1;
          goto LAB_0c4a899a;
        }
LAB_0c4a8938:
        puVar22 = *(uint **)((int)puVar15 + (int)puVar25);
        if (puVar22 == (uint *)0x0) goto LAB_0c4a8aba;
LAB_0c4a8942:
        *puVar20 = *puVar22;
        *puVar22 = (uint)puVar20;
      }
      else {
        puVar25 = (uint *)((int)puVar5 * 2);
        if (puVar5 < (uint *)0x3) {
          puVar25 = (uint *)((int)puVar25 + 1);
        }
        else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar25 = (uint *)((int)puVar25 + 1);
        }
LAB_0c4a899a:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        puVar35 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar35 < puVar25) {
          puVar35 = puVar25;
        }
        if (puVar35 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103e58) {
            puVar35 = (uint *)0x2;
            goto LAB_0c4a8afe;
          }
          puVar6 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103e54 != (uint *)0x0) {
            puVar35 = (uint *)0x2;
            puVar25 = puRam20103e54;
            puRam20103e54 = puVar6;
            goto LAB_0c4a89e8;
          }
          puRam20103e54 = puVar6;
          *puVar6 = 0;
          puVar35 = (uint *)0x2;
          puRam20103e58 = (uint *)0x2;
LAB_0c4a8a06:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103e54 + iVar4) = 0;
            puVar6 = puRam20103e5c;
            iVar4 = iVar4 + 4;
          } while ((int)puVar35 * 4 != iVar4);
          if (puRam20103e5c != (uint *)0x0) {
            uVar27 = (int)puVar35 - 1;
            puVar25 = (uint *)puRam20103e5c[1];
            if ((uVar27 & (uint)puVar35) != 0) {
              if (puVar35 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar35 * ((uint)puVar25 / (uint)puVar35));
              }
              puRam20103e54[(int)puVar25] = 0x20103e5c;
              puVar5 = (uint *)*puVar6;
joined_r0x0c4a8a44:
              if (puVar5 != (uint *)0x0) {
                do {
                  puVar15 = (uint *)puVar5[1];
                  if (puVar35 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar35 * ((uint)puVar15 / (uint)puVar35)
                                      );
                  }
                  if (puVar15 != puVar25) {
                    if (puRam20103e54[(int)puVar15] != 0) goto code_r0x0c4a8a56;
                    puRam20103e54[(int)puVar15] = (uint)puVar6;
                  }
                  puVar23 = (uint *)*puVar5;
                  puVar25 = puVar15;
                  puVar6 = puVar5;
                  puVar5 = puVar23;
                  if (puVar23 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4a8a96;
            }
LAB_0c4a8c94:
            puVar6 = puRam20103e5c;
            puRam20103e54[(uint)puVar25 & uVar27] = 0x20103e5c;
            uVar10 = (uint)puVar25 & uVar27;
            puVar25 = (uint *)*puVar6;
            while (puVar5 = puVar25, puVar5 != (uint *)0x0) {
              uVar24 = puVar5[1] & uVar27;
              if (uVar24 != uVar10) {
                if (puRam20103e54[uVar24] == 0) {
                  puRam20103e54[uVar24] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar5;
                  *puVar5 = *(uint *)puRam20103e54[uVar24];
                  *(uint **)puRam20103e54[uVar24] = puVar5;
                  uVar24 = uVar10;
                  puVar5 = puVar6;
                }
              }
              uVar10 = uVar24;
              puVar6 = puVar5;
              puVar25 = (uint *)*puVar5;
            }
          }
        }
        else {
          if (((int)puVar35 - 1U & (uint)puVar35) != 0) {
            puVar35 = (uint *)FUN_0c9b1a94(puVar35);
          }
          if (puRam20103e58 < puVar35) {
            puVar5 = puRam20103e58;
            puVar25 = puVar35;
            if ((uint *)0x3fffffff < puVar35) goto LAB_0c4a9446;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar35 << 2);
            bVar31 = puRam20103e54 != (uint *)0x0;
            puVar25 = puRam20103e54;
            puRam20103e54 = puVar6;
            if (bVar31) {
LAB_0c4a89e8:
              FUN_0c9c1eac(puVar25,(int)puRam20103e58 << 2);
            }
            puRam20103e58 = puVar35;
            *puRam20103e54 = 0;
            if (puVar35 != (uint *)0x1) goto LAB_0c4a8a06;
            if (puRam20103e5c != (uint *)0x0) {
              uVar27 = 0;
              puVar25 = (uint *)puRam20103e5c[1];
              goto LAB_0c4a8c94;
            }
          }
          else {
LAB_0c4a8afe:
            puVar5 = puRam20103e58;
            if (puVar35 < puRam20103e58) {
              fVar32 = (float)FPRoundInt((float)uRam20103e60 / fRam20103e64,0x20,1,0);
              puVar25 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar15 = puVar35;
              if ((puRam20103e58 < (uint *)0x3) ||
                 (((int)puRam20103e58 - 1U & (uint)puRam20103e58) != 0)) {
                puVar25 = (uint *)FUN_0c9b1a94();
                if (puVar35 < puVar25) {
LAB_0c4a8c2a:
                  puVar15 = puVar25;
                  if (puVar5 <= puVar25) goto LAB_0c4a8a96;
                }
                else {
LAB_0c4a8d52:
                  puVar25 = puRam20103e54;
                  if (puVar35 == (uint *)0x0) {
                    if (puRam20103e54 == (uint *)0x0) {
                      puVar15 = (uint *)0x0;
                      puRam20103e54 = puVar35;
                    }
                    else {
                      puRam20103e54 = puVar35;
                      FUN_0c9c1eac(puVar25,(int)puRam20103e58 << 2);
                      puVar15 = puRam20103e54;
                    }
                    puVar5 = (uint *)0x0;
                    puVar25 = (uint *)((int)puVar22 << 2);
                    puRam20103e58 = puVar35;
                    goto LAB_0c4a8938;
                  }
                }
LAB_0c4a8b42:
                puVar25 = puVar35;
                if ((uint *)0x3fffffff < puVar15) goto LAB_0c4a9446;
              }
              else {
                if ((uint *)0x1 < puVar25) {
                  puVar25 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar25 + -1) & 0xff));
                  if (puVar35 < puVar25) goto LAB_0c4a8c2a;
                  goto LAB_0c4a8b42;
                }
                if (puVar25 <= puVar35) goto LAB_0c4a8d52;
                puVar15 = (uint *)0x1;
              }
              puStack_164 = puVar15;
              puVar25 = (uint *)FUN_0c9c1e5c((int)puVar15 * 4);
              puVar6 = puRam20103e54;
              bVar31 = puRam20103e54 != (uint *)0x0;
              puRam20103e54 = puVar25;
              if (bVar31) {
                FUN_0c9c1eac(puVar6,(int)puRam20103e58 << 2);
              }
              uVar27 = 0;
              puRam20103e58 = puStack_164;
              *puRam20103e54 = 0;
              if (puStack_164 == (uint *)0x1) {
                if (puRam20103e5c != (uint *)0x0) {
                  puVar6 = (uint *)puRam20103e5c[1];
                  goto LAB_0c4a9360;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103e54 + iVar4) = 0;
                  puVar25 = puRam20103e5c;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar15 * 4 - iVar4 != 0);
                if (puRam20103e5c != (uint *)0x0) {
                  uVar27 = (int)puStack_164 - 1;
                  puVar6 = (uint *)puRam20103e5c[1];
                  if ((uVar27 & (uint)puStack_164) != 0) {
                    if (puStack_164 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 -
                                       (int)puStack_164 * ((uint)puVar6 / (uint)puStack_164));
                    }
                    puRam20103e54[(int)puVar6] = 0x20103e5c;
                    puVar5 = (uint *)*puVar25;
joined_r0x0c4a8bc6:
                    if (puVar5 != (uint *)0x0) {
                      do {
                        puVar15 = (uint *)puVar5[1];
                        if (puStack_164 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puStack_164 * ((uint)puVar15 / (uint)puStack_164));
                        }
                        if (puVar15 != puVar6) {
                          if (puRam20103e54[(int)puVar15] != 0) goto code_r0x0c4a8bde;
                          puRam20103e54[(int)puVar15] = (uint)puVar25;
                        }
                        puVar35 = (uint *)*puVar5;
                        puVar25 = puVar5;
                        puVar5 = puVar35;
                        puVar6 = puVar15;
                        if (puVar35 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4a8a96;
                  }
LAB_0c4a9360:
                  puVar25 = puRam20103e5c;
                  puRam20103e54[(uint)puVar6 & uVar27] = 0x20103e5c;
                  uVar10 = (uint)puVar6 & uVar27;
                  puVar6 = (uint *)*puVar25;
                  while (puVar5 = puVar6, puVar5 != (uint *)0x0) {
                    uVar24 = puVar5[1] & uVar27;
                    if (uVar24 != uVar10) {
                      if (puRam20103e54[uVar24] == 0) {
                        puRam20103e54[uVar24] = (uint)puVar25;
                      }
                      else {
                        *puVar25 = *puVar5;
                        *puVar5 = *(uint *)puRam20103e54[uVar24];
                        *(uint **)puRam20103e54[uVar24] = puVar5;
                        puVar5 = puVar25;
                        uVar24 = uVar10;
                      }
                    }
                    uVar10 = uVar24;
                    puVar25 = puVar5;
                    puVar6 = (uint *)*puVar5;
                  }
                }
              }
            }
          }
        }
LAB_0c4a8a96:
        puVar5 = puRam20103e58;
        puVar15 = puRam20103e54;
        if (((int)puRam20103e58 - 1U & (uint)puRam20103e58) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (int)puRam20103e58 - 1U);
LAB_0c4a8aea:
          puVar25 = (uint *)((int)puVar22 << 2);
          goto LAB_0c4a8938;
        }
        if (puVar22 < puRam20103e58) goto LAB_0c4a8aea;
        iVar4 = (int)puVar22 - (int)puRam20103e58 * ((uint)puVar22 / (uint)puRam20103e58);
        puVar25 = (uint *)(iVar4 * 4);
        puVar22 = (uint *)puRam20103e54[iVar4];
        if (puVar22 != (uint *)0x0) goto LAB_0c4a8942;
LAB_0c4a8aba:
        puVar22 = puVar20;
        *puVar20 = (uint)puRam20103e5c;
        puRam20103e5c = puVar22;
        *(undefined4 *)((int)puVar15 + (int)puVar25) = 0x20103e5c;
        if (*puVar20 != 0) {
          puVar22 = *(uint **)(*puVar20 + 4);
          if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
            puVar22 = (uint *)((uint)puVar22 & (int)puVar5 - 1U);
          }
          else if (puVar5 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
          }
          puRam20103e54[(int)puVar22] = (uint)puVar20;
        }
      }
      uRam20103e60 = uRam20103e60 + 1;
joined_r0x0c4a8982:
      puVar6 = puVar7 + 7;
      if (puVar7 == &uStack_68) goto LAB_0c4a8798;
      puVar7 = puVar7 + 7;
      puVar22 = (uint *)puVar7[-7];
      puVar5 = puRam20103e58;
    } while( true );
  }
LAB_0c4a7e4c:
  fVar32 = (float)param_3[4];
  fVar34 = (float)(param_3[3] + 1);
  fVar33 = (float)uVar10 * fVar32;
  piVar17[1] = uVar24;
  *piVar17 = 0;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (uVar10 == 0) {
      uVar11 = 1;
      goto LAB_0c4a808c;
    }
    iVar4 = *param_3;
  }
  else {
    uVar11 = uVar10 * 2;
    if (uVar10 < 3) {
      uVar11 = uVar11 + 1;
    }
    else if ((uVar10 - 1 & uVar10) != 0) {
      uVar11 = uVar11 + 1;
    }
LAB_0c4a808c:
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    uVar29 = (uint)(0.0 < fVar32) * (int)fVar32;
    if (uVar29 < uVar11) {
      uVar29 = uVar11;
    }
    if (uVar29 == 1) {
      uVar10 = param_3[1];
      if (1 < uVar10) {
        uVar29 = 2;
        goto LAB_0c4a821c;
      }
      puVar9 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar4 = *param_3;
      *param_3 = (int)puVar9;
      if (iVar4 != 0) {
        uVar29 = 2;
LAB_0c4a80da:
        FUN_0c9c1eac(iVar4,param_3[1] << 2);
        puVar9 = (undefined4 *)*param_3;
        goto LAB_0c4a80e8;
      }
      uVar29 = 2;
      *puVar9 = 0;
      param_3[1] = 2;
LAB_0c4a80fc:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar9 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar29 * 4 == iVar4) break;
        puVar9 = (undefined4 *)*param_3;
      }
      piVar19 = (int *)param_3[2];
      if (piVar19 != (int *)0x0) {
        uVar27 = uVar29 - 1;
        uVar10 = piVar19[1];
        if ((uVar27 & uVar29) != 0) {
          if (uVar29 <= uVar10) {
            uVar10 = uVar10 - uVar29 * (uVar10 / uVar29);
          }
          *(int **)(*param_3 + uVar10 * 4) = param_3 + 2;
          piVar26 = (int *)*piVar19;
joined_r0x0c4a8148:
          if (piVar26 != (int *)0x0) {
            do {
              uVar27 = piVar26[1];
              if (uVar29 <= uVar27) {
                uVar27 = uVar27 - uVar29 * (uVar27 / uVar29);
              }
              if (uVar27 != uVar10) {
                if (*(int *)(*param_3 + uVar27 * 4) != 0) goto code_r0x0c4a815e;
                *(int **)(*param_3 + uVar27 * 4) = piVar19;
              }
              piVar12 = (int *)*piVar26;
              uVar10 = uVar27;
              piVar19 = piVar26;
              piVar26 = piVar12;
              if (piVar12 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4a819c;
        }
LAB_0c4a8402:
        *(int **)(*param_3 + (uVar10 & uVar27) * 4) = param_3 + 2;
        uVar10 = uVar10 & uVar27;
        piVar26 = (int *)*piVar19;
        while (piVar12 = piVar26, piVar12 != (int *)0x0) {
          while (uVar29 = uVar27 & piVar12[1], uVar29 != uVar10) {
            if (*(int *)(*param_3 + uVar29 * 4) == 0) {
              *(int **)(*param_3 + uVar29 * 4) = piVar19;
              break;
            }
            *piVar19 = *piVar12;
            *piVar12 = **(int **)(*param_3 + uVar29 * 4);
            **(undefined4 **)(*param_3 + uVar29 * 4) = piVar12;
            piVar12 = (int *)*piVar19;
            if (piVar12 == (int *)0x0) goto LAB_0c4a819c;
          }
          uVar10 = uVar29;
          piVar19 = piVar12;
          piVar26 = (int *)*piVar12;
        }
      }
LAB_0c4a819c:
      uVar10 = param_3[1];
LAB_0c4a81a0:
      iVar4 = *param_3;
      if ((uVar10 - 1 & uVar10) == 0) {
        uVar24 = uVar24 & uVar10 - 1;
      }
      else if (uVar10 <= uVar24) {
        iStack_2c = (uVar24 - uVar10 * (uVar24 / uVar10)) * 4;
        piVar19 = *(int **)(iVar4 + iStack_2c);
        goto joined_r0x0c4a81c4;
      }
    }
    else {
      if ((uVar29 - 1 & uVar29) != 0) {
        uVar29 = FUN_0c9b1a94(uVar29);
      }
      uVar10 = param_3[1];
      if (uVar10 < uVar29) {
        if (0x3fffffff < uVar29) goto LAB_0c4a8568;
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar29 << 2);
        iVar4 = *param_3;
        *param_3 = (int)puVar9;
        if (iVar4 != 0) goto LAB_0c4a80da;
LAB_0c4a80e8:
        uVar27 = 0;
        param_3[1] = uVar29;
        *puVar9 = 0;
        if (uVar29 != 1) {
          puVar9 = (undefined4 *)*param_3;
          goto LAB_0c4a80fc;
        }
        piVar19 = (int *)param_3[2];
        if (piVar19 != (int *)0x0) {
          uVar10 = piVar19[1];
          goto LAB_0c4a8402;
        }
        goto LAB_0c4a819c;
      }
LAB_0c4a821c:
      if (uVar10 <= uVar29) goto LAB_0c4a81a0;
      fVar32 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar11 = (uint)(0.0 < fVar32) * (int)fVar32;
      uVar27 = uVar29;
      if ((2 < uVar10) && ((uVar10 - 1 & uVar10) == 0)) {
        if (1 < uVar11) {
          uVar11 = 1 << (0x20U - LZCOUNT(uVar11 - 1) & 0xff);
          if (uVar29 < uVar11) goto LAB_0c4a8398;
          goto LAB_0c4a8270;
        }
        if (uVar11 <= uVar29) goto LAB_0c4a849a;
        uVar27 = 1;
LAB_0c4a8278:
        puVar9 = (undefined4 *)FUN_0c9c1e5c(uVar27 * 4);
        iVar4 = *param_3;
        *param_3 = (int)puVar9;
        if (iVar4 == 0) {
          param_3[1] = uVar27;
        }
        else {
          FUN_0c9c1eac(iVar4,param_3[1] << 2);
          puVar9 = (undefined4 *)*param_3;
          param_3[1] = uVar27;
        }
        *puVar9 = 0;
        if (uVar27 == 1) {
          piVar19 = (int *)param_3[2];
          if (piVar19 != (int *)0x0) {
            uVar29 = 0;
            uVar10 = piVar19[1];
LAB_0c4a84e8:
            *(int **)(*param_3 + (uVar10 & uVar29) * 4) = param_3 + 2;
            uVar27 = uVar10 & uVar29;
            piVar26 = (int *)*piVar19;
            while (piVar12 = piVar26, piVar12 != (int *)0x0) {
              uVar10 = piVar12[1] & uVar29;
              if (uVar10 != uVar27) {
                if (*(int *)(*param_3 + uVar10 * 4) == 0) {
                  *(int **)(*param_3 + uVar10 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar12;
                  *piVar12 = **(undefined4 **)(*param_3 + uVar10 * 4);
                  **(int **)(*param_3 + uVar10 * 4) = (int)piVar12;
                  uVar10 = uVar27;
                  piVar12 = piVar19;
                }
              }
              uVar27 = uVar10;
              piVar19 = piVar12;
              piVar26 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar27 * 4 != iVar4);
          piVar19 = (int *)param_3[2];
          if (piVar19 != (int *)0x0) {
            uVar29 = uVar27 - 1;
            uVar10 = piVar19[1];
            if ((uVar29 & uVar27) == 0) goto LAB_0c4a84e8;
            if (uVar27 <= uVar10) {
              uVar10 = uVar10 - uVar27 * (uVar10 / uVar27);
            }
            *(int **)(*param_3 + uVar10 * 4) = param_3 + 2;
            for (piVar26 = (int *)*piVar19; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              uVar29 = piVar26[1];
              if (uVar27 <= uVar29) {
                uVar29 = uVar29 - uVar27 * (uVar29 / uVar27);
              }
              if (uVar29 != uVar10) {
                if (*(int *)(*param_3 + uVar29 * 4) == 0) {
                  *(int **)(*param_3 + uVar29 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar26;
                  *piVar26 = **(int **)(*param_3 + uVar29 * 4);
                  **(undefined4 **)(*param_3 + uVar29 * 4) = piVar26;
                  uVar29 = uVar10;
                  piVar26 = piVar19;
                }
              }
              piVar19 = piVar26;
              uVar10 = uVar29;
            }
          }
        }
        goto LAB_0c4a819c;
      }
      uVar11 = FUN_0c9b1a94();
      if (uVar29 < uVar11) {
LAB_0c4a8398:
        uVar27 = uVar11;
        if (uVar10 <= uVar11) goto LAB_0c4a819c;
LAB_0c4a8270:
        if (0x3fffffff < uVar27) goto LAB_0c4a8568;
        goto LAB_0c4a8278;
      }
LAB_0c4a849a:
      if (uVar29 != 0) goto LAB_0c4a8270;
      iVar4 = *param_3;
      *param_3 = 0;
      if (iVar4 == 0) {
        param_3[1] = 0;
        iVar4 = 0;
      }
      else {
        FUN_0c9c1eac(iVar4,param_3[1] << 2);
        iVar4 = *param_3;
        param_3[1] = 0;
      }
      uVar10 = 0;
    }
    iStack_2c = uVar24 << 2;
  }
  piVar19 = *(int **)(iVar4 + iStack_2c);
joined_r0x0c4a81c4:
  if (piVar19 == (int *)0x0) {
    iVar13 = param_3[2];
    param_3[2] = (int)piVar17;
    *piVar17 = iVar13;
    *(int **)(iVar4 + iStack_2c) = param_3 + 2;
    if (*piVar17 != 0) {
      uVar27 = *(uint *)(*piVar17 + 4);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar27 = uVar27 & uVar10 - 1;
      }
      else if (uVar10 <= uVar27) {
        uVar27 = uVar27 - uVar10 * (uVar27 / uVar10);
      }
      *(int **)(*param_3 + uVar27 * 4) = piVar17;
    }
  }
  else {
    *piVar17 = *piVar19;
    *piVar19 = (int)piVar17;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c4a7ea2:
  piVar17 = *(int **)(iStack_38 + 8);
  if (piVar17 != (int *)0x0) {
    puVar6 = puVar22 + 4;
LAB_0c4a7eb8:
    do {
      puVar25 = (uint *)puVar22[4];
      puVar5 = puVar6;
      puVar7 = puVar6;
      if (puVar25 != (uint *)0x0) {
        uVar27 = puVar25[4];
        do {
          puVar5 = puVar25;
          if (piVar17[2] < (int)uVar27) {
            puVar20 = (uint *)*puVar25;
            puVar7 = puVar25;
          }
          else {
            if (piVar17[2] <= (int)uVar27) {
              if (*puVar7 != 0) {
                piVar17 = (int *)*piVar17;
                if (piVar17 == (int *)0x0) {
                  return;
                }
                goto LAB_0c4a7eb8;
              }
              break;
            }
            puVar20 = (uint *)puVar25[1];
            puVar7 = puVar25 + 1;
          }
          if (puVar20 == (uint *)0x0) break;
          uVar27 = puVar20[4];
          puVar25 = puVar20;
        } while( true );
      }
      piVar19 = (int *)FUN_0c9c1e5c(0x14);
      iVar4 = piVar17[2];
      *piVar19 = 0;
      piVar19[1] = 0;
      piVar19[4] = iVar4;
      piVar19[2] = (int)puVar5;
      *puVar7 = (uint)piVar19;
      uVar27 = *(uint *)puVar22[3];
      if (uVar27 != 0) {
        puVar22[3] = uVar27;
        piVar19 = (int *)*puVar7;
      }
      piVar26 = (int *)puVar22[4];
      bVar31 = piVar26 == piVar19;
      if (bVar31) {
        uVar27 = 1;
      }
      uVar16 = (undefined1)uVar27;
      if (!bVar31) {
        uVar16 = 0;
      }
      *(undefined1 *)(piVar19 + 3) = uVar16;
      if (!bVar31) {
        do {
          piVar12 = (int *)piVar19[2];
          if ((char)piVar12[3] != '\0') break;
          piVar21 = (int *)piVar12[2];
          piVar8 = (int *)*piVar21;
          if (piVar12 == piVar8) {
            piVar8 = (int *)piVar21[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              if ((int *)*piVar12 != piVar19) {
                piVar19 = (int *)piVar12[1];
                iVar4 = *piVar19;
                piVar12[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar21 = (int *)piVar12[2];
                }
                piVar19[2] = (int)piVar21;
                piVar26 = (int *)*piVar21;
                if (piVar12 == piVar26) {
                  *piVar21 = (int)piVar19;
                }
                if (piVar12 != piVar26) {
                  piVar21[1] = (int)piVar19;
                }
                *piVar19 = (int)piVar12;
                piVar12[2] = (int)piVar19;
                piVar21 = (int *)piVar19[2];
                piVar12 = piVar19;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              iVar13 = *piVar21;
              *(undefined1 *)(piVar21 + 3) = 0;
              iVar4 = *(int *)(iVar13 + 4);
              *piVar21 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar21;
              }
              piVar26 = (int *)piVar21[2];
              *(int **)(iVar13 + 8) = piVar26;
              piVar19 = (int *)*piVar26;
              if (piVar19 == piVar21) {
                *piVar26 = iVar13;
              }
              if (piVar19 != piVar21) {
                piVar26[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar21;
              piVar21[2] = iVar13;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            if ((int *)*piVar12 == piVar19) {
              iVar4 = piVar19[1];
              *piVar12 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar21 = (int *)piVar12[2];
              }
              piVar19[2] = (int)piVar21;
              piVar26 = (int *)*piVar21;
              if (piVar12 == piVar26) {
                *piVar21 = (int)piVar19;
              }
              if (piVar12 != piVar26) {
                piVar21[1] = (int)piVar19;
              }
              piVar19[1] = (int)piVar12;
              piVar12[2] = (int)piVar19;
              piVar21 = (int *)piVar19[2];
              piVar12 = piVar19;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar19 = (int *)piVar21[1];
            *(undefined1 *)(piVar21 + 3) = 0;
            iVar4 = *piVar19;
            piVar21[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar21;
            }
            puVar9 = (undefined4 *)piVar21[2];
            piVar19[2] = (int)puVar9;
            piVar26 = (int *)*puVar9;
            if (piVar26 == piVar21) {
              *puVar9 = piVar19;
            }
            if (piVar26 != piVar21) {
              puVar9[1] = piVar19;
            }
            *piVar19 = (int)piVar21;
            piVar21[2] = (int)piVar19;
            puVar22[5] = puVar22[5] + 1;
            goto LAB_0c4a7fb6;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar21 + 3) = piVar26 == piVar21;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar19 = piVar21;
        } while (piVar26 != piVar21);
      }
      puVar22[5] = puVar22[5] + 1;
LAB_0c4a7fb6:
      piVar17 = (int *)*piVar17;
    } while (piVar17 != (int *)0x0);
  }
  return;
code_r0x0c4a815e:
  *piVar19 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar27 * 4);
  **(undefined4 **)(*param_3 + uVar27 * 4) = piVar26;
  piVar26 = (int *)*piVar19;
  goto joined_r0x0c4a8148;
code_r0x0c4a8e48:
  *puVar7 = *puVar15;
  *puVar15 = *(uint *)puRam20103e54[(int)puVar35];
  *(uint **)puRam20103e54[(int)puVar35] = puVar15;
  puVar15 = (uint *)*puVar7;
  goto joined_r0x0c4a8e36;
code_r0x0c4a8bde:
  *puVar25 = *puVar5;
  *puVar5 = *(uint *)puRam20103e54[(int)puVar15];
  *(uint **)puRam20103e54[(int)puVar15] = puVar5;
  puVar5 = (uint *)*puVar25;
  goto joined_r0x0c4a8bc6;
code_r0x0c4a8a56:
  *puVar6 = *puVar5;
  *puVar5 = *(uint *)puRam20103e54[(int)puVar15];
  *(uint **)puRam20103e54[(int)puVar15] = puVar5;
  puVar5 = (uint *)*puVar6;
  goto joined_r0x0c4a8a44;
}


