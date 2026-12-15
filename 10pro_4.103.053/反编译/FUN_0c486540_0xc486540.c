// FUN_0c486540 @ 0xc486540  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c486540(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  byte *pbVar20;
  uint uVar21;
  uint *puVar22;
  int *piVar23;
  byte *pbVar24;
  uint uVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_238 [4];
  uint uStack_234;
  uint *puStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  uint *puStack_224;
  uint uStack_21c;
  byte bStack_218;
  undefined1 uStack_217;
  undefined2 uStack_216;
  undefined4 uStack_214;
  uint uStack_210;
  undefined1 uStack_20c;
  undefined2 uStack_20b;
  undefined1 uStack_209;
  uint uStack_208;
  undefined1 auStack_204 [4];
  uint *puStack_200;
  uint *puStack_1fc;
  undefined1 auStack_1f8 [4];
  uint *puStack_1f4;
  uint *puStack_1f0;
  uint uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  uint uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 uStack_18c;
  uint uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined1 uStack_168;
  undefined1 auStack_164 [4];
  uint *puStack_160;
  uint *puStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_100;
  undefined1 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 uStack_94;
  undefined1 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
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
  uint uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar9 = (byte)*param_1;
  bVar26 = (bVar9 & 1) == 0;
  if (bVar26) {
    bVar9 = bVar9 >> 1;
  }
  uVar21 = (uint)bVar9;
  if (bVar26) {
    puVar22 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar21 = param_1[1];
    puVar22 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar4 = uVar21;
  uVar17 = uVar21;
  puVar16 = puVar22;
  if (3 < uVar21) {
    puVar16 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar22);
    puVar19 = puVar22;
    do {
      puVar1 = puVar19 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar19 = puVar1;
    } while (puVar1 != puVar16);
    uVar17 = uVar21 & 3;
  }
  if (uVar17 == 2) {
LAB_0c4865b2:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
LAB_0c4865b8:
    uVar4 = ((byte)*puVar16 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10;
      goto LAB_0c4865b2;
    }
    if (uVar17 == 1) goto LAB_0c4865b8;
  }
  uVar17 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar25 = uVar4 - 1;
    uStack_30 = uVar4 & uVar25;
    if (uStack_30 == 0) {
      uVar5 = uVar17 & uVar25;
    }
    else {
      uVar5 = uVar17;
      if (uVar4 <= uVar17) {
        uVar5 = uVar17 - uVar4 * (uVar17 / uVar4);
      }
    }
    iStack_2c = uVar5 << 2;
    piVar10 = *(int **)(*param_3 + uVar5 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        piStack_3c = param_3;
        if (uVar17 == uVar11) {
LAB_0c48663e:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar16 = (uint *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c48664a;
LAB_0c486838:
          if (uVar21 == uVar11 >> 1) {
            if (uVar21 == 0) goto LAB_0c4866ea;
            pbVar24 = (byte *)((int)puVar22 + -1);
            puVar19 = puVar16;
            while( true ) {
              puVar19 = (uint *)((int)puVar19 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar19 != puVar1) break;
              puVar1 = (uint *)((int)puVar16 - (int)puVar19);
              if ((byte *)((int)puVar1 + (uVar11 >> 1)) == (byte *)0x0) goto LAB_0c4866ea;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar4 <= uVar11) {
                uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
              }
              if ((uVar5 != uVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c48666a;
              uVar11 = piVar10[1];
            } while (uVar17 != uVar11);
            goto LAB_0c48663e;
          }
          do {
            if ((uVar5 != (uVar25 & uVar11)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c48666a;
            uVar11 = piVar10[1];
          } while (uVar17 != uVar11);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          puVar16 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c486838;
LAB_0c48664a:
          if ((puVar16[1] == uVar21) &&
             (puStack_40 = puVar22, puVar1 = (uint *)FUN_0ca4ed90(puVar16[2],puVar22,uVar21),
             puVar22 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c4866ea;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c48666a:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar10 + 2);
  if (puVar16 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar25 = puStack_34[1];
      uVar5 = puStack_34[2];
      *puVar16 = *puStack_34;
      piVar10[3] = uVar25;
      piVar10[4] = uVar5;
LAB_0c486688:
      piVar10[5] = (int)(piVar10 + 6);
      piVar10[6] = 0;
      piVar10[7] = 0;
      goto LAB_0c486694;
    }
    uVar21 = puStack_34[1];
    uVar25 = puStack_34[2];
    if (uVar21 < 0xb) {
      *(byte *)puVar16 = (byte)(uVar21 << 1);
      iVar8 = (int)piVar10 + 9;
LAB_0c486c04:
      func_0x0c595c58(iVar8,uVar25,uVar21 + 1);
      goto LAB_0c486688;
    }
    if (uVar21 < 0xfffffff0) {
      uStack_30 = uVar21 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uStack_30);
      piVar10[4] = iVar8;
      *puVar16 = uStack_30 | 1;
      piVar10[3] = uVar21;
      goto LAB_0c486c04;
    }
LAB_0c486db0:
    uVar5 = 0xc486db5;
    FUN_0ca47fd4();
    puVar22 = puRam20103c78;
    uStack_44 = uVar5;
    puStack_48 = (undefined1 *)uVar21;
    uStack_4c = uVar25;
    uStack_50 = uVar4;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar16;
    piStack_60 = piVar10;
    uStack_64 = uVar17;
    puVar1 = (uint *)0x0;
    puStack_160 = (uint *)0xc485249;
    uStack_140 = 0x10c;
    uStack_13c = 0xc485281;
    auStack_164 = (undefined1  [4])0x10b;
    uStack_f8 = 0x10e;
    uStack_134 = 0xc484f19;
    uStack_d4 = 0x10f;
    uStack_f4 = 0xc484f8d;
    uStack_f0 = 0;
    uStack_ec = 0xc485225;
    uStack_158 = 0xc484eed;
    uStack_d0 = 0xc484fa9;
    uStack_154 = 0;
    uStack_150 = 0;
    uStack_cc = 0;
    uStack_c8 = 0xc485231;
    uStack_130 = 0;
    uStack_12c = 0;
    uStack_10c = 0;
    uStack_108 = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    puStack_15c = (uint *)0x0;
    uStack_144 = 2;
    uStack_11c = 0x10d;
    uStack_138 = 0;
    uStack_120 = 2;
    uStack_114 = 0;
    uStack_fc = 2;
    uStack_d8 = 2;
    uStack_118 = 0xc484f71;
    uStack_b0 = 0x110;
    uStack_a4 = 0xc485219;
    uStack_ac = 0xc484fc5;
    uStack_a8 = 0;
    uStack_8c = 0xc6;
    uStack_88 = 0xc484fe1;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_84 = 0;
    uStack_80 = 0xc484f45;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_110 = 0xc484bd1;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_b4 = 2;
    uStack_90 = 2;
    uStack_6c = 2;
    if (puRam20103c78 != (uint *)0x0) {
      do {
        puRam20103c74[(int)puVar1] = 0;
        puVar16 = puRam20103c7c;
        puVar1 = (uint *)((int)puVar1 + 1);
      } while (puVar22 != puVar1);
      puRam20103c7c = (uint *)0x0;
      uRam20103c80 = 0;
      if (puVar16 != (uint *)0x0) {
        puVar22 = &uStack_140;
        do {
          puVar16[2] = puVar22[-9];
          uVar21 = puVar22[-7];
          puVar16[3] = puVar22[-8];
          puVar16[4] = uVar21;
          uVar21 = puVar22[-5];
          puVar16[5] = puVar22[-6];
          puVar16[6] = uVar21;
          puVar18 = puVar16 + 2;
          puStack_224 = puVar22;
          FUN_0c9c2ef4(puVar16 + 7,puVar22 + -4);
          puVar19 = (uint *)*puVar18;
          *(byte *)(puVar16 + 10) = (byte)puVar22[-1];
          puVar1 = (uint *)*puVar16;
          puVar16[1] = (uint)puVar19;
          if (puRam20103c78 == (uint *)0x0) {
            fVar27 = (float)FPRoundInt((float)(uRam20103c80 + 1) / fRam20103c84,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar18 < (uint *)0x2) {
              puVar19 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103c74 != (uint *)0x0) {
                puVar18 = (uint *)0x2;
                puVar6 = puRam20103c74;
                puRam20103c74 = puVar19;
                goto LAB_0c488166;
              }
              puRam20103c74 = puVar19;
              *puVar19 = 0;
              puVar18 = (uint *)0x2;
              puRam20103c78 = (uint *)0x2;
            }
            else {
              if (puVar18 == (uint *)0x0) {
                puVar18 = (uint *)0x1;
              }
              puVar19 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar19 & (uint)puVar18) != 0) goto LAB_0c488708;
LAB_0c48814a:
              puVar6 = puRam20103c78;
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
              puVar19 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar26 = puRam20103c74 != (uint *)0x0;
              puVar6 = puRam20103c74;
              puRam20103c74 = puVar19;
              if (bVar26) {
LAB_0c488166:
                FUN_0c9c1eac(puVar6,(int)puRam20103c78 << 2);
              }
              puRam20103c78 = puVar18;
              *puRam20103c74 = 0;
              if (puVar18 == (uint *)0x1) {
                if (puRam20103c7c != (uint *)0x0) {
                  pbVar24 = (byte *)0x0;
                  puVar19 = (uint *)puRam20103c7c[1];
                  goto LAB_0c488a66;
                }
                goto LAB_0c48821a;
              }
            }
            iVar8 = 4;
            do {
              pbVar24 = (byte *)((int)puRam20103c74 + iVar8);
              pbVar24[0] = 0;
              puVar6 = puRam20103c7c;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              iVar8 = iVar8 + 4;
            } while (iVar8 != (int)puVar18 * 4);
            if (puRam20103c7c != (uint *)0x0) {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puVar19 = (uint *)puRam20103c7c[1];
              if (((uint)pbVar24 & (uint)puVar18) != 0) {
                if (puVar18 <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 - (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
                }
                puRam20103c74[(int)puVar19] = 0x20103c7c;
                puVar13 = (uint *)*puVar6;
joined_r0x0c4881c8:
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar14 = (uint *)puVar13[1];
                    if (puVar18 <= puVar14) {
                      puVar14 = (uint *)((int)puVar14 -
                                        (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                    }
                    if (puVar14 != puVar19) {
                      if (puRam20103c74[(int)puVar14] != 0) goto code_r0x0c4881da;
                      puRam20103c74[(int)puVar14] = (uint)puVar6;
                    }
                    puVar15 = (uint *)*puVar13;
                    puVar19 = puVar14;
                    puVar6 = puVar13;
                    puVar13 = puVar15;
                    if (puVar15 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48821a;
              }
LAB_0c488a66:
              puVar18 = puRam20103c7c;
              uVar21 = (uint)puVar19 & (uint)pbVar24;
              puRam20103c74[uVar21] = 0x20103c7c;
              puVar19 = (uint *)*puVar18;
joined_r0x0c488a7a:
              if (puVar19 != (uint *)0x0) {
                do {
                  uVar4 = puVar19[1] & (uint)pbVar24;
                  if (uVar4 != uVar21) {
                    if (puRam20103c74[uVar4] != 0) goto code_r0x0c488a8e;
                    puRam20103c74[uVar4] = (uint)puVar18;
                  }
                  puVar6 = (uint *)*puVar19;
                  uVar21 = uVar4;
                  puVar18 = puVar19;
                  puVar19 = puVar6;
                  if (puVar6 == (uint *)0x0) break;
                } while( true );
              }
            }
            goto LAB_0c48821a;
          }
          pbVar24 = (byte *)((int)puRam20103c78 + -1);
          puVar6 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
          if (puVar6 == (uint *)0x0) {
            puStack_228 = (uint *)((uint)puVar19 & (uint)pbVar24);
LAB_0c486f2c:
            piVar10 = (int *)puRam20103c74[(int)puStack_228];
            if (piVar10 == (int *)0x0) goto LAB_0c48866e;
LAB_0c486f3a:
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c48866e;
            if (puVar6 == (uint *)0x0) {
              do {
                while (puVar13 = puStack_228, puVar19 != (uint *)piVar10[1]) {
                  if ((puStack_228 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4884d8;
                }
                if (piVar10[2] == *puVar18) goto LAB_0c486fb8;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar14 = (uint *)piVar10[1];
                puVar13 = puVar6;
                if (puVar19 == puVar14) {
                  if (*puVar18 == piVar10[2]) goto LAB_0c486fb8;
                }
                else {
                  if (puRam20103c78 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 -
                                      (int)puRam20103c78 * ((uint)puVar14 / (uint)puRam20103c78));
                  }
                  if (puStack_228 != puVar14) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
LAB_0c4884d8:
            puStack_228 = puVar13;
            fVar28 = (float)(uRam20103c80 + 1);
            fVar27 = (float)puRam20103c78 * fRam20103c84;
            if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
            goto LAB_0c488502;
            puVar6 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
LAB_0c488228:
            puVar14 = puRam20103c78;
            puVar13 = puRam20103c74;
            if (puVar6 == (uint *)0x0) goto LAB_0c4885b2;
            if (puRam20103c78 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 -
                                (int)puRam20103c78 * ((uint)puVar19 / (uint)puRam20103c78));
            }
            puVar18 = (uint *)puRam20103c74[(int)puVar19];
            if (puVar18 != (uint *)0x0) goto LAB_0c488244;
LAB_0c4885c2:
            *puVar16 = (uint)puRam20103c7c;
            puRam20103c7c = puVar16;
            puRam20103c74[(int)puVar19] = 0x20103c7c;
            if (*puVar16 != 0) {
              puVar19 = *(uint **)(*puVar16 + 4);
              if (puVar6 == (uint *)0x0) {
                puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
              }
              else if (puVar14 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar14 * ((uint)puVar19 / (uint)puVar14));
              }
              puRam20103c74[(int)puVar19] = (uint)puVar16;
            }
          }
          else {
            puStack_228 = puVar19;
            if (puVar19 < puRam20103c78) goto LAB_0c486f2c;
            puStack_228 = (uint *)((int)puVar19 -
                                  (int)puRam20103c78 * ((uint)puVar19 / (uint)puRam20103c78));
            piVar10 = (int *)puRam20103c74[(int)puStack_228];
            if (piVar10 != (int *)0x0) goto LAB_0c486f3a;
LAB_0c48866e:
            fVar28 = (float)(uRam20103c80 + 1);
            if (-1 < (int)((uint)((float)puRam20103c78 * fRam20103c84 < fVar28) << 0x1f))
            goto LAB_0c488228;
LAB_0c488502:
            puVar13 = (uint *)((int)puRam20103c78 * 2);
            if (puRam20103c78 < (uint *)0x3) {
              fVar27 = (float)FPRoundInt(fVar28 / fRam20103c84,0x20,1,0);
              puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (puVar18 < (uint *)((int)puVar13 + 1)) {
                puVar18 = (uint *)((int)puVar13 + 1);
              }
              puVar19 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar19 & (uint)puVar18) == 0) goto LAB_0c48814a;
LAB_0c488708:
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c48853e:
              if (puRam20103c78 < puVar18) goto LAB_0c48814a;
              if (puVar18 < puRam20103c78) goto LAB_0c488548;
              goto LAB_0c48821a;
            }
            fVar27 = (float)FPRoundInt(fVar28 / fRam20103c84,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar6 != (uint *)0x0) {
              puVar13 = (uint *)((int)puVar13 + 1);
            }
            puVar18 = puVar13;
            if (puVar13 < puVar19) {
              puVar18 = puVar19;
            }
            if (puVar18 != (uint *)0x1) {
              puVar19 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar19 & (uint)puVar18) != 0) goto LAB_0c488708;
              goto LAB_0c48853e;
            }
            puVar18 = (uint *)0x2;
LAB_0c488548:
            puVar6 = puRam20103c78;
            fVar27 = (float)FPRoundInt((float)uRam20103c80 / fRam20103c84,0x20,1,0);
            puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (((uint *)0x2 < puRam20103c78) &&
               (puVar19 = (uint *)((int)puRam20103c78 + -1),
               ((uint)puVar19 & (uint)puRam20103c78) == 0)) {
              if ((uint *)0x1 < puVar13) {
                puVar19 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
                puVar13 = (uint *)(1 << ((uint)puVar19 & 0xff));
                if (puVar18 < puVar13) goto LAB_0c488988;
                goto LAB_0c48898e;
              }
              if (puVar13 <= puVar18) goto LAB_0c48857e;
              puVar18 = (uint *)0x1;
LAB_0c488996:
              puVar6 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar19 = puRam20103c74;
              bVar26 = puRam20103c74 != (uint *)0x0;
              puRam20103c74 = puVar6;
              if (bVar26) {
                FUN_0c9c1eac(puVar19,(int)puRam20103c78 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam20103c78 = puVar18;
              *puRam20103c74 = 0;
              if (puVar18 == (uint *)0x1) {
                if (puRam20103c7c != (uint *)0x0) {
                  puVar6 = (uint *)puRam20103c7c[1];
LAB_0c489444:
                  puVar19 = puRam20103c7c;
                  puRam20103c74[(uint)puVar6 & (uint)pbVar24] = 0x20103c7c;
                  uVar21 = (uint)puVar6 & (uint)pbVar24;
                  puVar18 = (uint *)*puVar19;
                  while (puVar6 = puVar18, puVar6 != (uint *)0x0) {
                    uVar4 = puVar6[1] & (uint)pbVar24;
                    if (uVar4 != uVar21) {
                      if (puRam20103c74[uVar4] == 0) {
                        puRam20103c74[uVar4] = (uint)puVar19;
                      }
                      else {
                        *puVar19 = *puVar6;
                        *puVar6 = *(uint *)puRam20103c74[uVar4];
                        *(uint **)puRam20103c74[uVar4] = puVar6;
                        uVar4 = uVar21;
                        puVar6 = puVar19;
                      }
                    }
                    uVar21 = uVar4;
                    puVar19 = puVar6;
                    puVar18 = (uint *)*puVar6;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103c74 + iVar8);
                  pbVar24[0] = 0;
                  puVar19 = puRam20103c7c;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar18 * 4 != iVar8);
                if (puRam20103c7c != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar18 + -1);
                  puVar6 = (uint *)puRam20103c7c[1];
                  if (((uint)pbVar24 & (uint)puVar18) == 0) goto LAB_0c489444;
                  if (puVar18 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                  }
                  puRam20103c74[(int)puVar6] = 0x20103c7c;
                  puVar13 = (uint *)*puVar19;
                  while (puVar14 = puVar13, puVar14 != (uint *)0x0) {
                    puVar15 = (uint *)puVar14[1];
                    if (puVar18 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                    }
                    if (puVar15 != puVar6) {
                      if (puRam20103c74[(int)puVar15] == 0) {
                        puRam20103c74[(int)puVar15] = (uint)puVar19;
                      }
                      else {
                        *puVar19 = *puVar14;
                        *puVar14 = *(uint *)puRam20103c74[(int)puVar15];
                        *(uint **)puRam20103c74[(int)puVar15] = puVar14;
                        puVar15 = puVar6;
                        puVar14 = puVar19;
                      }
                    }
                    puVar6 = puVar15;
                    puVar19 = puVar14;
                    puVar13 = (uint *)*puVar14;
                  }
                }
              }
LAB_0c48821a:
              pbVar24 = (byte *)((int)puRam20103c78 + -1);
              puVar19 = (uint *)puVar16[1];
              puVar6 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
              goto LAB_0c488228;
            }
            puVar13 = (uint *)FUN_0c9b1a94();
            if (puVar18 < puVar13) {
LAB_0c488988:
              puVar18 = puVar13;
              if (puVar6 <= puVar13) goto LAB_0c48821a;
LAB_0c48898e:
              if (puVar18 < (uint *)0x40000000) goto LAB_0c488996;
              goto LAB_0c48959c;
            }
LAB_0c48857e:
            puVar13 = puRam20103c74;
            if (puVar18 != (uint *)0x0) goto LAB_0c48898e;
            if (puRam20103c74 == (uint *)0x0) {
              puVar13 = (uint *)0x0;
              puRam20103c74 = puVar18;
            }
            else {
              puRam20103c74 = puVar18;
              FUN_0c9c1eac(puVar13,(int)puRam20103c78 << 2);
              puVar13 = puRam20103c74;
            }
            pbVar24 = (byte *)0xffffffff;
            puVar19 = (uint *)puVar16[1];
            puVar14 = (uint *)0x0;
            puRam20103c78 = puVar18;
LAB_0c4885b2:
            puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
            puVar18 = (uint *)puVar13[(int)puVar19];
            puVar6 = (uint *)0x0;
            if (puVar18 == (uint *)0x0) goto LAB_0c4885c2;
LAB_0c488244:
            *puVar16 = *puVar18;
            *puVar18 = (uint)puVar16;
          }
          uRam20103c80 = uRam20103c80 + 1;
          puVar13 = puStack_228;
LAB_0c486fb8:
          puStack_228 = puVar13;
          if (puVar1 == (uint *)0x0) goto LAB_0c487006;
          puVar22 = puVar22 + 9;
          puVar16 = puVar1;
        } while (&uStack_44 != puVar22);
        bVar9 = (byte)puVar1[7];
        puVar22 = (uint *)*puVar1;
        while( true ) {
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar1[9],puVar1[7] & 0xfffffffe);
            FUN_0c9c1eac(puVar1,0x2c);
          }
          else {
            FUN_0c9c1eac(puVar1,0x2c);
          }
          if (puVar22 == (uint *)0x0) break;
          bVar9 = (byte)puVar22[7];
          puVar1 = puVar22;
          puVar22 = (uint *)*puVar22;
        }
LAB_0c487006:
        if (puStack_224 != &uStack_68) goto LAB_0c48756e;
LAB_0c487012:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_9c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_94,uStack_9c & 0xfffffffe);
        }
        if ((int)(uStack_c0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b8,uStack_c0 & 0xfffffffe);
        }
        if ((int)(uStack_e4 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_dc,uStack_e4 & 0xfffffffe);
        }
        if ((int)(uStack_108 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_100,uStack_108 & 0xfffffffe);
        }
        if ((int)(uStack_12c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_124,uStack_12c & 0xfffffffe);
        }
        if ((int)(uStack_150 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_148,uStack_150 & 0xfffffffe);
        }
        puVar22 = puRam20103c8c;
        puVar1 = (uint *)0x0;
        uStack_21c = CONCAT31((int3)uRam2cd0f1e4,8);
        bStack_218 = (byte)((uint)uRam2cd0f1e4 >> 0x18);
        uStack_209 = uRam2cc86dca;
        uStack_20b = uRam2cc86dc8;
        uStack_217 = 0;
        uStack_1ac = 0x8e;
        uStack_1a8 = 0xc4852b9;
        uStack_1a4 = 0;
        uStack_1a0 = 0xc4854a1;
        uStack_18c = 2;
        uStack_1dc = uStack_21c;
        uStack_1d8 = CONCAT22(uStack_216,(ushort)bStack_218);
        uStack_1d4 = uStack_214;
        uStack_198 = uStack_21c;
        uStack_194 = CONCAT22(uStack_216,(ushort)bStack_218);
        uStack_190 = uStack_214;
        uStack_208 = uStack_208 & 0xffffff00;
        uStack_210 = CONCAT31((int3)uRam2cc86dc4,0xe);
        uStack_20c = (undefined1)((uint)uRam2cc86dc4 >> 0x18);
        uStack_1b8 = CONCAT13(uRam2cc86dca,CONCAT21(uRam2cc86dc8,uStack_20c));
        uStack_19c = 0;
        uStack_1bc = uStack_210;
        uStack_1b4 = uStack_208;
        uStack_184 = 0xc48523d;
        uStack_17c = 0xc485005;
        uStack_168 = 2;
        uStack_188 = 0x73;
        uStack_174 = uStack_210;
        uStack_170 = uStack_1b8;
        uStack_16c = uStack_208;
        uStack_180 = 0;
        uStack_178 = 0;
        if (puRam20103c8c != (uint *)0x0) {
          do {
            puRam20103c88[(int)puVar1] = 0;
            puVar16 = puRam20103c90;
            puVar1 = (uint *)((int)puVar1 + 1);
          } while (puVar22 != puVar1);
          puRam20103c90 = (uint *)0x0;
          uRam20103c94 = 0;
          if (puVar16 != (uint *)0x0) {
            puVar22 = &uStack_188;
            do {
              puVar16[2] = puVar22[-9];
              uVar21 = puVar22[-7];
              puVar16[3] = puVar22[-8];
              puVar16[4] = uVar21;
              uVar21 = puVar22[-5];
              puVar16[5] = puVar22[-6];
              puVar16[6] = uVar21;
              puVar18 = puVar16 + 2;
              puStack_224 = puVar22;
              FUN_0c9c2ef4(puVar16 + 7,puVar22 + -4);
              puVar19 = (uint *)*puVar18;
              *(byte *)(puVar16 + 10) = (byte)puVar22[-1];
              puVar1 = (uint *)*puVar16;
              puVar16[1] = (uint)puVar19;
              if (puRam20103c8c == (uint *)0x0) {
                fVar27 = (float)FPRoundInt((float)(uRam20103c94 + 1) / fRam20103c98,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (puVar18 < (uint *)0x2) {
                  puVar19 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam20103c88 != (uint *)0x0) {
                    puVar18 = (uint *)0x2;
                    puVar6 = puRam20103c88;
                    puRam20103c88 = puVar19;
                    goto LAB_0c4882b4;
                  }
                  puRam20103c88 = puVar19;
                  *puVar19 = 0;
                  puVar18 = (uint *)0x2;
                  puRam20103c8c = (uint *)0x2;
                }
                else {
                  if (puVar18 == (uint *)0x0) {
                    puVar18 = (uint *)0x1;
                  }
                  puVar19 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar19 & (uint)puVar18) != 0) goto LAB_0c4886d4;
LAB_0c488298:
                  puVar6 = puRam20103c8c;
                  if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
                  puVar19 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar26 = puRam20103c88 != (uint *)0x0;
                  puVar6 = puRam20103c88;
                  puRam20103c88 = puVar19;
                  if (bVar26) {
LAB_0c4882b4:
                    FUN_0c9c1eac(puVar6,(int)puRam20103c8c << 2);
                  }
                  puRam20103c8c = puVar18;
                  *puRam20103c88 = 0;
                  if (puVar18 == (uint *)0x1) {
                    if (puRam20103c90 != (uint *)0x0) {
                      pbVar24 = (byte *)0x0;
                      puVar19 = (uint *)puRam20103c90[1];
                      goto LAB_0c488ade;
                    }
                    goto LAB_0c488368;
                  }
                }
                iVar8 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103c88 + iVar8);
                  pbVar24[0] = 0;
                  puVar6 = puRam20103c90;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar8 = iVar8 + 4;
                } while (iVar8 != (int)puVar18 * 4);
                if (puRam20103c90 != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar18 + -1);
                  puVar19 = (uint *)puRam20103c90[1];
                  if (((uint)pbVar24 & (uint)puVar18) != 0) {
                    if (puVar18 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
                    }
                    puRam20103c88[(int)puVar19] = 0x20103c90;
                    puVar13 = (uint *)*puVar6;
joined_r0x0c488316:
                    if (puVar13 != (uint *)0x0) {
                      do {
                        puVar14 = (uint *)puVar13[1];
                        if (puVar18 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                        }
                        if (puVar14 != puVar19) {
                          if (puRam20103c88[(int)puVar14] != 0) goto code_r0x0c488328;
                          puRam20103c88[(int)puVar14] = (uint)puVar6;
                        }
                        puVar15 = (uint *)*puVar13;
                        puVar19 = puVar14;
                        puVar6 = puVar13;
                        puVar13 = puVar15;
                        if (puVar15 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c488368;
                  }
LAB_0c488ade:
                  puVar18 = puRam20103c90;
                  uVar21 = (uint)puVar19 & (uint)pbVar24;
                  puRam20103c88[uVar21] = 0x20103c90;
                  puVar19 = (uint *)*puVar18;
joined_r0x0c488af2:
                  if (puVar19 != (uint *)0x0) {
                    do {
                      uVar4 = puVar19[1] & (uint)pbVar24;
                      if (uVar4 != uVar21) {
                        if (puRam20103c88[uVar4] != 0) goto code_r0x0c488b06;
                        puRam20103c88[uVar4] = (uint)puVar18;
                      }
                      puVar6 = (uint *)*puVar19;
                      uVar21 = uVar4;
                      puVar18 = puVar19;
                      puVar19 = puVar6;
                      if (puVar6 == (uint *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c488368;
              }
              pbVar24 = (byte *)((int)puRam20103c8c + -1);
              puVar6 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
              if (puVar6 == (uint *)0x0) {
                puStack_228 = (uint *)((uint)puVar19 & (uint)pbVar24);
LAB_0c48719c:
                piVar10 = (int *)puRam20103c88[(int)puStack_228];
                if (piVar10 == (int *)0x0) goto LAB_0c488624;
LAB_0c4871aa:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c488624;
                if (puVar6 == (uint *)0x0) {
                  do {
                    while (puVar13 = puStack_228, puVar19 != (uint *)piVar10[1]) {
                      if ((puStack_228 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                         (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4883ae;
                    }
                    if (piVar10[2] == *puVar18) goto LAB_0c487208;
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
                else {
                  do {
                    puVar14 = (uint *)piVar10[1];
                    puVar13 = puVar6;
                    if (puVar19 == puVar14) {
                      if (*puVar18 == piVar10[2]) goto LAB_0c487208;
                    }
                    else {
                      if (puRam20103c8c <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puRam20103c8c * ((uint)puVar14 / (uint)puRam20103c8c)
                                          );
                      }
                      if (puStack_228 != puVar14) break;
                    }
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
LAB_0c4883ae:
                puStack_228 = puVar13;
                fVar28 = (float)(uRam20103c94 + 1);
                fVar27 = (float)puRam20103c8c * fRam20103c98;
                if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
                goto LAB_0c4883d8;
                puVar6 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
LAB_0c488376:
                puVar14 = puRam20103c8c;
                puVar13 = puRam20103c88;
                if (puVar6 == (uint *)0x0) goto LAB_0c488486;
                if (puRam20103c8c <= puVar19) {
                  puVar19 = (uint *)((int)puVar19 -
                                    (int)puRam20103c8c * ((uint)puVar19 / (uint)puRam20103c8c));
                }
                puVar18 = (uint *)puRam20103c88[(int)puVar19];
                if (puVar18 != (uint *)0x0) goto LAB_0c488392;
LAB_0c488496:
                *puVar16 = (uint)puRam20103c90;
                puRam20103c90 = puVar16;
                puRam20103c88[(int)puVar19] = 0x20103c90;
                if (*puVar16 != 0) {
                  puVar19 = *(uint **)(*puVar16 + 4);
                  if (puVar6 == (uint *)0x0) {
                    puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
                  }
                  else if (puVar14 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 - (int)puVar14 * ((uint)puVar19 / (uint)puVar14)
                                      );
                  }
                  puRam20103c88[(int)puVar19] = (uint)puVar16;
                }
              }
              else {
                puStack_228 = puVar19;
                if (puVar19 < puRam20103c8c) goto LAB_0c48719c;
                puStack_228 = (uint *)((int)puVar19 -
                                      (int)puRam20103c8c * ((uint)puVar19 / (uint)puRam20103c8c));
                piVar10 = (int *)puRam20103c88[(int)puStack_228];
                if (piVar10 != (int *)0x0) goto LAB_0c4871aa;
LAB_0c488624:
                fVar28 = (float)(uRam20103c94 + 1);
                fVar27 = (float)puRam20103c8c * fRam20103c98;
                if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27)))
                goto LAB_0c488376;
LAB_0c4883d8:
                puVar13 = (uint *)((int)puRam20103c8c * 2);
                if (puRam20103c8c < (uint *)0x3) {
                  fVar27 = (float)FPRoundInt(fVar28 / fRam20103c98,0x20,1,0);
                  puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                  if (puVar18 < (uint *)((int)puVar13 + 1)) {
                    puVar18 = (uint *)((int)puVar13 + 1);
                  }
                  puVar19 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar19 & (uint)puVar18) == 0) goto LAB_0c488298;
LAB_0c4886d4:
                  puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c488414:
                  if (puRam20103c8c < puVar18) goto LAB_0c488298;
                  if (puVar18 < puRam20103c8c) goto LAB_0c48841c;
                  goto LAB_0c488368;
                }
                fVar27 = (float)FPRoundInt(fVar28 / fRam20103c98,0x20,1,0);
                puVar19 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (puVar6 != (uint *)0x0) {
                  puVar13 = (uint *)((int)puVar13 + 1);
                }
                puVar18 = puVar13;
                if (puVar13 < puVar19) {
                  puVar18 = puVar19;
                }
                if (puVar18 != (uint *)0x1) {
                  puVar19 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar19 & (uint)puVar18) != 0) goto LAB_0c4886d4;
                  goto LAB_0c488414;
                }
                puVar18 = (uint *)0x2;
LAB_0c48841c:
                puVar6 = puRam20103c8c;
                fVar27 = (float)FPRoundInt((float)uRam20103c94 / fRam20103c98,0x20,1,0);
                puVar13 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (((uint *)0x2 < puRam20103c8c) &&
                   (puVar19 = (uint *)((int)puRam20103c8c + -1),
                   ((uint)puVar19 & (uint)puRam20103c8c) == 0)) {
                  if ((uint *)0x1 < puVar13) {
                    puVar19 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar13 + -1)));
                    puVar13 = (uint *)(1 << ((uint)puVar19 & 0xff));
                    if (puVar18 < puVar13) goto LAB_0c4888b0;
                    goto LAB_0c4888b6;
                  }
                  if (puVar13 <= puVar18) goto LAB_0c488452;
                  puVar18 = (uint *)0x1;
LAB_0c4888be:
                  puVar6 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
                  puVar19 = puRam20103c88;
                  bVar26 = puRam20103c88 != (uint *)0x0;
                  puRam20103c88 = puVar6;
                  if (bVar26) {
                    FUN_0c9c1eac(puVar19,(int)puRam20103c8c << 2);
                  }
                  pbVar24 = (byte *)0x0;
                  puRam20103c8c = puVar18;
                  *puRam20103c88 = 0;
                  if (puVar18 == (uint *)0x1) {
                    if (puRam20103c90 != (uint *)0x0) {
                      puVar6 = (uint *)puRam20103c90[1];
LAB_0c4893d4:
                      puVar19 = puRam20103c90;
                      puRam20103c88[(uint)puVar6 & (uint)pbVar24] = 0x20103c90;
                      uVar21 = (uint)puVar6 & (uint)pbVar24;
                      puVar18 = (uint *)*puVar19;
                      while (puVar6 = puVar18, puVar6 != (uint *)0x0) {
                        uVar4 = puVar6[1] & (uint)pbVar24;
                        if (uVar4 != uVar21) {
                          if (puRam20103c88[uVar4] == 0) {
                            puRam20103c88[uVar4] = (uint)puVar19;
                          }
                          else {
                            *puVar19 = *puVar6;
                            *puVar6 = *(uint *)puRam20103c88[uVar4];
                            *(uint **)puRam20103c88[uVar4] = puVar6;
                            uVar4 = uVar21;
                            puVar6 = puVar19;
                          }
                        }
                        uVar21 = uVar4;
                        puVar19 = puVar6;
                        puVar18 = (uint *)*puVar6;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      pbVar24 = (byte *)((int)puRam20103c88 + iVar8);
                      pbVar24[0] = 0;
                      puVar19 = puRam20103c90;
                      pbVar24[1] = 0;
                      pbVar24[2] = 0;
                      pbVar24[3] = 0;
                      iVar8 = iVar8 + 4;
                    } while ((int)puVar18 * 4 != iVar8);
                    if (puRam20103c90 != (uint *)0x0) {
                      pbVar24 = (byte *)((int)puVar18 + -1);
                      puVar6 = (uint *)puRam20103c90[1];
                      if (((uint)pbVar24 & (uint)puVar18) == 0) goto LAB_0c4893d4;
                      if (puVar18 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                      }
                      puRam20103c88[(int)puVar6] = 0x20103c90;
                      puVar13 = (uint *)*puVar19;
                      while (puVar14 = puVar13, puVar14 != (uint *)0x0) {
                        puVar15 = (uint *)puVar14[1];
                        if (puVar18 <= puVar15) {
                          puVar15 = (uint *)((int)puVar15 -
                                            (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                        }
                        if (puVar15 != puVar6) {
                          if (puRam20103c88[(int)puVar15] == 0) {
                            puRam20103c88[(int)puVar15] = (uint)puVar19;
                          }
                          else {
                            *puVar19 = *puVar14;
                            *puVar14 = *(uint *)puRam20103c88[(int)puVar15];
                            *(uint **)puRam20103c88[(int)puVar15] = puVar14;
                            puVar15 = puVar6;
                            puVar14 = puVar19;
                          }
                        }
                        puVar6 = puVar15;
                        puVar19 = puVar14;
                        puVar13 = (uint *)*puVar14;
                      }
                    }
                  }
LAB_0c488368:
                  pbVar24 = (byte *)((int)puRam20103c8c + -1);
                  puVar19 = (uint *)puVar16[1];
                  puVar6 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
                  goto LAB_0c488376;
                }
                puVar13 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puVar13) {
LAB_0c4888b0:
                  puVar18 = puVar13;
                  if (puVar6 <= puVar13) goto LAB_0c488368;
LAB_0c4888b6:
                  if (puVar18 < (uint *)0x40000000) goto LAB_0c4888be;
                  goto LAB_0c48959c;
                }
LAB_0c488452:
                puVar13 = puRam20103c88;
                if (puVar18 != (uint *)0x0) goto LAB_0c4888b6;
                if (puRam20103c88 == (uint *)0x0) {
                  puVar13 = (uint *)0x0;
                  puRam20103c88 = puVar18;
                }
                else {
                  puRam20103c88 = puVar18;
                  FUN_0c9c1eac(puVar13,(int)puRam20103c8c << 2);
                  puVar13 = puRam20103c88;
                }
                pbVar24 = (byte *)0xffffffff;
                puVar19 = (uint *)puVar16[1];
                puVar14 = (uint *)0x0;
                puRam20103c8c = puVar18;
LAB_0c488486:
                puVar19 = (uint *)((uint)puVar19 & (uint)pbVar24);
                puVar18 = (uint *)puVar13[(int)puVar19];
                puVar6 = (uint *)0x0;
                if (puVar18 == (uint *)0x0) goto LAB_0c488496;
LAB_0c488392:
                *puVar16 = *puVar18;
                *puVar18 = (uint)puVar16;
              }
              uRam20103c94 = uRam20103c94 + 1;
              puVar13 = puStack_228;
LAB_0c487208:
              puStack_228 = puVar13;
              if (puVar1 == (uint *)0x0) goto LAB_0c487254;
              puVar22 = puVar22 + 9;
              puVar16 = puVar1;
            } while (puVar22 != &uStack_140);
            bVar9 = (byte)puVar1[7];
            puVar22 = (uint *)*puVar1;
            while( true ) {
              if ((int)((uint)bVar9 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar1[9],puVar1[7] & 0xfffffffe);
                FUN_0c9c1eac(puVar1,0x2c);
              }
              else {
                FUN_0c9c1eac(puVar1,0x2c);
              }
              if (puVar22 == (uint *)0x0) break;
              bVar9 = (byte)puVar22[7];
              puVar1 = puVar22;
              puVar22 = (uint *)*puVar22;
            }
LAB_0c487254:
            if (puStack_224 != (uint *)auStack_164) goto LAB_0c4876dc;
LAB_0c487260:
            if ((int)(uStack_174 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_16c,uStack_174 & 0xfffffffe);
            }
            if ((int)(uStack_198 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_190,uStack_198 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar22 = puRam20103c6c;
            puVar1 = (uint *)0x20103c68;
            puVar19 = (uint *)(uRam20103c68 & 0xff);
            puVar6 = (uint *)auStack_164;
            if ((int)puVar19 << 0x1f < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_164[0] = (char)((int)puRam20103c6c << 1);
                puVar16 = (uint *)(auStack_164 + 1);
              }
              else {
                puVar16 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar19 = puRam20103c6c + 4;
                puVar16 = (uint *)FUN_0c9c1e5c((uint)puVar19 & 0xfffffff0);
                auStack_164 = (undefined1  [4])((uint)puVar19 & 0xfffffff0 | 1);
                puStack_160 = puVar22;
                puStack_15c = puVar16;
              }
              func_0x0c595c58(puVar16,puVar18,(byte *)((int)puVar22 + 1));
            }
            else {
              auStack_164 = (undefined1  [4])uRam20103c68;
              puStack_160 = puRam20103c6c;
              puStack_15c = puRam20103c70;
            }
            uVar2 = FUN_0c439b3c();
            FUN_0c485ccc(auStack_164,0x20103c74,uVar2);
            if ((int)auStack_164 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_15c,(uint)auStack_164 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar22 = puRam20103c6c;
            puVar19 = (uint *)(uRam20103c68 << 0x1f);
            if ((int)puVar19 < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_164[0] = (char)((int)puRam20103c6c << 1);
                puVar16 = (uint *)(auStack_164 + 1);
              }
              else {
                puVar16 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar19 = puRam20103c6c + 4;
                puVar16 = (uint *)FUN_0c9c1e5c((uint)puVar19 & 0xfffffff0);
                auStack_164 = (undefined1  [4])((uint)puVar19 & 0xfffffff0 | 1);
                puStack_160 = puVar22;
                puStack_15c = puVar16;
              }
              func_0x0c595c58(puVar16,puVar18,(byte *)((int)puVar22 + 1));
            }
            else {
              auStack_164 = (undefined1  [4])uRam20103c68;
              puStack_160 = puRam20103c6c;
              puStack_15c = puRam20103c70;
            }
            uVar2 = FUN_0c439b3c();
            FUN_0c486540(auStack_164,0x20103c88,uVar2);
            if ((int)auStack_164 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_15c,(uint)auStack_164 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar22 = puRam20103c6c;
            puVar19 = (uint *)(uRam20103c68 & 0xff);
            if ((int)puVar19 << 0x1f < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_204[0] = (char)((int)puRam20103c6c << 1);
                puVar1 = (uint *)(auStack_204 + 1);
              }
              else {
                puVar6 = (uint *)((int)puVar19 << 0x1f);
                puVar16 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar16 = puRam20103c6c + 4;
                puVar1 = (uint *)FUN_0c9c1e5c((uint)puVar16 & 0xfffffff0);
                auStack_204 = (undefined1  [4])((uint)puVar16 & 0xfffffff0 | 1);
                puStack_200 = puVar22;
                puStack_1fc = puVar1;
              }
              func_0x0c595c58(puVar1,puVar18,(byte *)((int)puVar22 + 1));
            }
            else {
              auStack_204 = (undefined1  [4])uRam20103c68;
              puStack_200 = puRam20103c6c;
              puStack_1fc = puRam20103c70;
            }
            puVar16 = (uint *)FUN_0c439b50();
            auStack_1f8 = auStack_204;
            puStack_1f4 = puStack_200;
            puStack_1f0 = puStack_1fc;
            puVar1 = puStack_1fc;
            puVar22 = puStack_200;
            if (((uint)auStack_204 & 1) == 0) {
              puVar1 = (uint *)(auStack_1f8 + 1);
              puVar22 = (uint *)(((uint)auStack_204 & 0xff) >> 1);
            }
            auStack_204 = (undefined1  [4])0x0;
            puStack_200 = (uint *)0x0;
            puStack_1fc = (uint *)0x0;
            puVar19 = puVar22;
            puVar18 = puVar22;
            puVar6 = puVar1;
            if ((uint *)0x3 < puVar22) {
              puVar6 = (uint *)(((uint)(puVar22 + -1) & 0xfffffffc) + 4 + (int)puVar1);
              puVar18 = puVar1;
              do {
                puVar13 = puVar18 + 1;
                puVar19 = (uint *)((int)puVar19 * 0x5bd1e995 ^
                                  (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) *
                                  0x5bd1e995);
                puVar18 = puVar13;
              } while (puVar13 != puVar6);
              puVar18 = (uint *)((uint)puVar22 & 3);
            }
            if (puVar18 == (uint *)0x2) {
LAB_0c487848:
              puVar19 = (uint *)((uint)puVar19 ^ (uint)*(byte *)((int)puVar6 + 1) << 8);
LAB_0c48784e:
              puVar19 = (uint *)(((uint)(byte)*puVar6 ^ (uint)puVar19) * 0x5bd1e995);
            }
            else {
              if (puVar18 == (uint *)0x3) {
                puVar19 = (uint *)((uint)puVar19 ^ (uint)*(byte *)((int)puVar6 + 2) << 0x10);
                goto LAB_0c487848;
              }
              if (puVar18 == (uint *)0x1) goto LAB_0c48784e;
            }
            uVar21 = ((uint)puVar19 ^ (uint)puVar19 >> 0xd) * 0x5bd1e995;
            puVar18 = (uint *)puVar16[1];
            puVar6 = (uint *)(uVar21 ^ uVar21 >> 0xf);
            if (puVar18 == (uint *)0x0) {
              puStack_224 = (uint *)0x0;
            }
            else {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puStack_228 = (uint *)((uint)puVar18 & (uint)pbVar24);
              if (puStack_228 == (uint *)0x0) {
                puVar19 = (uint *)((uint)puVar6 & (uint)pbVar24);
              }
              else {
                puVar19 = puVar6;
                if (puVar18 <= puVar6) {
                  puVar19 = (uint *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                }
              }
              piVar10 = *(int **)(*puVar16 + (int)puVar19 * 4);
              puStack_224 = (uint *)((int)puVar19 << 2);
              if (piVar10 != (int *)0x0) {
                for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  puVar13 = (uint *)piVar10[1];
                  puStack_230 = puVar16;
                  if (puVar6 == puVar13) {
LAB_0c4873c6:
                    uVar21 = (uint)*(byte *)(piVar10 + 2);
                    puVar13 = (uint *)(piVar10 + 2);
                    if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c4873d2;
LAB_0c4880a0:
                    if (puVar22 == (uint *)(uVar21 >> 1)) {
                      if (puVar22 == (uint *)0x0) goto LAB_0c48746e;
                      pbVar20 = (byte *)((int)puVar1 + -1);
                      puVar16 = puVar13;
                      while( true ) {
                        puVar16 = (uint *)((int)puVar16 + 1);
                        pbVar20 = pbVar20 + 1;
                        if (*(byte *)puVar16 != *pbVar20) break;
                        if ((byte *)((int)puVar13 + ((uVar21 >> 1) - (int)puVar16)) == (byte *)0x0)
                        goto LAB_0c48746e;
                      }
                    }
                  }
                  else {
                    if (puStack_228 != (uint *)0x0) {
                      do {
                        if (puVar18 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
                        }
                        if ((puVar19 != puVar13) ||
                           (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4873f4;
                        puVar13 = (uint *)piVar10[1];
                      } while (puVar13 != puVar6);
                      goto LAB_0c4873c6;
                    }
                    do {
                      if (((uint *)((uint)puVar13 & (uint)pbVar24) != puVar19) ||
                         (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4873f4;
                      puVar13 = (uint *)piVar10[1];
                    } while (puVar13 != puVar6);
                    uVar21 = (uint)*(byte *)(piVar10 + 2);
                    puVar13 = (uint *)(piVar10 + 2);
                    if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c4880a0;
LAB_0c4873d2:
                    if (((uint *)puVar13[1] == puVar22) &&
                       (puStack_22c = puVar1, iVar8 = FUN_0ca4ed90(puVar13[2],puVar1,puVar22),
                       puVar1 = puStack_22c, iVar8 == 0)) goto LAB_0c48746e;
                  }
                  puVar16 = puStack_230;
                }
              }
            }
LAB_0c4873f4:
            puVar1 = (uint *)FUN_0c9c1e5c(0x20);
            puVar13 = puVar1 + 2;
            if (puVar13 != (uint *)0x0) {
              puVar1[5] = (uint)(puVar1 + 6);
              puVar1[6] = 0;
              *puVar13 = (uint)auStack_1f8;
              puVar1[3] = (uint)puStack_1f4;
              puVar1[4] = (uint)puStack_1f0;
              auStack_1f8 = (undefined1  [4])0x0;
              puStack_1f4 = (uint *)0x0;
              puVar1[7] = 0;
              puStack_1f0 = (uint *)0x0;
            }
            puVar1[1] = (uint)puVar6;
            *puVar1 = 0;
            fVar28 = (float)(puVar16[3] + 1);
            fVar27 = (float)puVar18 * (float)puVar16[4];
            if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
              if (puVar18 == (uint *)0x0) {
                puVar22 = (uint *)0x1;
                goto LAB_0c488bb4;
              }
              uVar21 = *puVar16;
            }
            else {
              puVar22 = (uint *)((int)puVar18 * 2);
              if (puVar18 < (uint *)0x3) {
                puVar22 = (uint *)((int)puVar22 + 1);
              }
              else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
                puVar22 = (uint *)((int)puVar22 + 1);
              }
LAB_0c488bb4:
              fVar27 = (float)FPRoundInt(fVar28 / (float)puVar16[4],0x20,1,0);
              puVar14 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if (puVar14 < puVar22) {
                puVar14 = puVar22;
              }
              if (puVar14 == (uint *)0x1) {
                puVar18 = (uint *)puVar16[1];
                if (puVar18 < (uint *)0x2) {
                  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
                  uVar21 = *puVar16;
                  *puVar16 = (uint)puVar3;
                  if (uVar21 != 0) {
                    puVar14 = (uint *)0x2;
LAB_0c488bfe:
                    FUN_0c9c1eac(uVar21,puVar16[1] << 2);
                    puVar3 = (undefined4 *)*puVar16;
                    goto LAB_0c488c08;
                  }
                  puVar14 = (uint *)0x2;
                  puVar16[1] = 2;
                  *puVar3 = 0;
LAB_0c488c18:
                  iVar8 = 4;
                  do {
                    *(undefined4 *)(*puVar16 + iVar8) = 0;
                    iVar8 = iVar8 + 4;
                  } while (iVar8 != (int)puVar14 * 4);
                  piVar10 = (int *)puVar16[2];
                  if (piVar10 != (int *)0x0) {
                    pbVar24 = (byte *)((int)puVar14 + -1);
                    puVar22 = (uint *)piVar10[1];
                    if (((uint)puVar14 & (uint)pbVar24) != 0) {
                      if (puVar14 <= puVar22) {
                        puVar22 = (uint *)((int)puVar22 -
                                          (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                      }
                      *(uint **)(*puVar16 + (int)puVar22 * 4) = puVar16 + 2;
                      piVar12 = (int *)*piVar10;
joined_r0x0c488c5c:
                      if (piVar12 != (int *)0x0) {
                        do {
                          puVar19 = (uint *)piVar12[1];
                          if (puVar14 <= puVar19) {
                            puVar19 = (uint *)((int)puVar19 -
                                              (int)puVar14 * ((uint)puVar19 / (uint)puVar14));
                          }
                          if (puVar19 != puVar22) {
                            if (*(int *)(*puVar16 + (int)puVar19 * 4) != 0) goto code_r0x0c488c72;
                            *(int **)(*puVar16 + (int)puVar19 * 4) = piVar10;
                          }
                          piVar23 = (int *)*piVar12;
                          puVar22 = puVar19;
                          piVar10 = piVar12;
                          piVar12 = piVar23;
                          if (piVar23 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c488cac;
                    }
LAB_0c489212:
                    uVar21 = (uint)puVar22 & (uint)pbVar24;
                    *(uint **)(*puVar16 + uVar21 * 4) = puVar16 + 2;
                    piVar12 = (int *)*piVar10;
joined_r0x0c489222:
                    if (piVar12 != (int *)0x0) {
                      do {
                        uVar4 = (uint)pbVar24 & piVar12[1];
                        if (uVar4 != uVar21) {
                          if (*(int *)(*puVar16 + uVar4 * 4) != 0) goto code_r0x0c48923a;
                          *(int **)(*puVar16 + uVar4 * 4) = piVar10;
                        }
                        piVar23 = (int *)*piVar12;
                        uVar21 = uVar4;
                        piVar10 = piVar12;
                        piVar12 = piVar23;
                        if (piVar23 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c488cac;
                }
                puVar14 = (uint *)0x2;
                puVar19 = (uint *)0x1;
LAB_0c488d68:
                if (puVar18 <= puVar14) goto LAB_0c488cb0;
                fVar27 = (float)FPRoundInt((float)puVar16[3] / (float)puVar16[4],0x20,1,0);
                puVar22 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if (((uint *)0x2 < puVar18) &&
                   (puVar19 = (uint *)((int)puVar18 + -1), ((uint)puVar19 & (uint)puVar18) == 0)) {
                  if ((uint *)0x1 < puVar22) {
                    puVar19 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar22 + -1)));
                    puVar22 = (uint *)(1 << ((uint)puVar19 & 0xff));
                    if (puVar14 < puVar22) goto LAB_0c4891b8;
                    goto LAB_0c488dbc;
                  }
                  if (puVar22 <= puVar14) goto LAB_0c4894a8;
                  puVar14 = (uint *)0x1;
LAB_0c488dc4:
                  puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar14 * 4);
                  uVar21 = *puVar16;
                  *puVar16 = (uint)puVar3;
                  if (uVar21 == 0) {
                    puVar16[1] = (uint)puVar14;
                  }
                  else {
                    FUN_0c9c1eac(uVar21,puVar16[1] << 2);
                    puVar3 = (undefined4 *)*puVar16;
                    puVar16[1] = (uint)puVar14;
                  }
                  *puVar3 = 0;
                  if (puVar14 == (uint *)0x1) {
                    piVar10 = (int *)puVar16[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)0x0;
                      puVar22 = (uint *)piVar10[1];
LAB_0c489526:
                      *(uint **)(*puVar16 + ((uint)puVar22 & (uint)pbVar24) * 4) = puVar16 + 2;
                      uVar21 = (uint)puVar22 & (uint)pbVar24;
                      piVar12 = (int *)*piVar10;
                      while (piVar23 = piVar12, piVar23 != (int *)0x0) {
                        uVar4 = piVar23[1] & (uint)pbVar24;
                        if (uVar21 != uVar4) {
                          if (*(int *)(*puVar16 + uVar4 * 4) == 0) {
                            *(int **)(*puVar16 + uVar4 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar23;
                            *piVar23 = **(undefined4 **)(*puVar16 + uVar4 * 4);
                            **(int **)(*puVar16 + uVar4 * 4) = (int)piVar23;
                            uVar4 = uVar21;
                            piVar23 = piVar10;
                          }
                        }
                        uVar21 = uVar4;
                        piVar10 = piVar23;
                        piVar12 = (int *)*piVar23;
                      }
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      *(undefined4 *)(*puVar16 + iVar8) = 0;
                      iVar8 = iVar8 + 4;
                    } while ((int)puVar14 * 4 != iVar8);
                    piVar10 = (int *)puVar16[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)((int)puVar14 + -1);
                      puVar22 = (uint *)piVar10[1];
                      if (((uint)puVar14 & (uint)pbVar24) == 0) goto LAB_0c489526;
                      if (puVar14 <= puVar22) {
                        puVar22 = (uint *)((int)puVar22 -
                                          (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                      }
                      *(uint **)(*puVar16 + (int)puVar22 * 4) = puVar16 + 2;
                      for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0;
                          piVar12 = (int *)*piVar12) {
                        puVar19 = (uint *)piVar12[1];
                        if (puVar14 <= puVar19) {
                          puVar19 = (uint *)((int)puVar19 -
                                            (int)puVar14 * ((uint)puVar19 / (uint)puVar14));
                        }
                        if (puVar19 != puVar22) {
                          if (*(int *)(*puVar16 + (int)puVar19 * 4) == 0) {
                            *(int **)(*puVar16 + (int)puVar19 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar12;
                            *piVar12 = **(int **)(*puVar16 + (int)puVar19 * 4);
                            **(undefined4 **)(*puVar16 + (int)puVar19 * 4) = piVar12;
                            puVar19 = puVar22;
                            piVar12 = piVar10;
                          }
                        }
                        piVar10 = piVar12;
                        puVar22 = puVar19;
                      }
                    }
                  }
                  goto LAB_0c488cac;
                }
                puVar22 = (uint *)FUN_0c9b1a94();
                if (puVar14 < puVar22) {
LAB_0c4891b8:
                  puVar14 = puVar22;
                  if (puVar18 <= puVar22) goto LAB_0c488cac;
LAB_0c488dbc:
                  if ((uint *)0x3fffffff < puVar14) {
LAB_0c48959c:
                    uVar2 = 0xc4895a1;
                    FUN_0ca47fd4();
                    uRam20103c9c = 0xc485015;
                    uRam20103ca8 = 0xc484d11;
                    uRam20103ca0 = 0;
                    uRam20103ca4 = 0;
                    uRam20103cac = 0;
                    uRam20103cb0 = 0;
                    puRam20103c88 = (uint *)0x0;
                    puRam20103c8c = (uint *)0x0;
                    puRam20103c90 = (uint *)0x0;
                    uRam20103c94 = 0;
                    fRam20103c98 = 1.0;
                    FUN_0ca41f00(0x20103c88,0xc484bdd,0x200ee6fc,0x20103c9c,puVar19,puVar6,puVar1,
                                 puVar16,auStack_238,uVar2);
                    puRam20103c74 = (uint *)0x0;
                    puRam20103c78 = (uint *)0x0;
                    puRam20103c7c = (uint *)0x0;
                    uRam20103c80 = 0;
                    fRam20103c84 = 1.0;
                    FUN_0ca41f00(0x20103c74,0xc484c39,0x200ee6fc);
                    FUN_0c9c21e8(0x20103c68,0x2cbf9558,6);
                    return (uint *)0x0;
                  }
                  goto LAB_0c488dc4;
                }
LAB_0c4894a8:
                if (puVar14 != (uint *)0x0) goto LAB_0c488dbc;
                uVar21 = *puVar16;
                *puVar16 = 0;
                if (uVar21 == 0) {
                  puVar16[1] = 0;
                  uVar21 = 0;
                }
                else {
                  FUN_0c9c1eac(uVar21,puVar16[1] << 2);
                  uVar21 = *puVar16;
                  puVar16[1] = 0;
                }
                puVar18 = (uint *)0x0;
              }
              else {
                puVar19 = (uint *)((int)puVar14 + -1);
                if (((uint)puVar19 & (uint)puVar14) != 0) {
                  puVar14 = (uint *)FUN_0c9b1a94(puVar14);
                }
                puVar18 = (uint *)puVar16[1];
                if (puVar14 <= puVar18) goto LAB_0c488d68;
                if ((uint *)0x3fffffff < puVar14) goto LAB_0c48959c;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar14 << 2);
                uVar21 = *puVar16;
                *puVar16 = (uint)puVar3;
                if (uVar21 != 0) goto LAB_0c488bfe;
LAB_0c488c08:
                pbVar24 = (byte *)0x0;
                puVar16[1] = (uint)puVar14;
                *puVar3 = 0;
                if (puVar14 != (uint *)0x1) goto LAB_0c488c18;
                piVar10 = (int *)puVar16[2];
                if (piVar10 != (int *)0x0) {
                  puVar22 = (uint *)piVar10[1];
                  goto LAB_0c489212;
                }
LAB_0c488cac:
                puVar18 = (uint *)puVar16[1];
LAB_0c488cb0:
                uVar21 = *puVar16;
                if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
                  puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar18 + -1));
                }
                else if (puVar18 <= puVar6) {
                  puStack_224 = (uint *)(((int)puVar6 -
                                         (int)puVar18 * ((uint)puVar6 / (uint)puVar18)) * 4);
                  puVar22 = *(uint **)(uVar21 + (int)puStack_224);
                  goto joined_r0x0c488cd2;
                }
              }
              puStack_224 = (uint *)((int)puVar6 << 2);
            }
            puVar22 = *(uint **)(uVar21 + (int)puStack_224);
joined_r0x0c488cd2:
            if (puVar22 == (uint *)0x0) {
              *puVar1 = puVar16[2];
              puVar16[2] = (uint)puVar1;
              *(uint **)(uVar21 + (int)puStack_224) = puVar16 + 2;
              if (*puVar1 != 0) {
                puVar22 = *(uint **)(*puVar1 + 4);
                if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
                  puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar18 + -1));
                }
                else if (puVar18 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar18 * ((uint)puVar22 / (uint)puVar18));
                }
                *(uint **)(*puVar16 + (int)puVar22 * 4) = puVar1;
              }
            }
            else {
              *puVar1 = *puVar22;
              *puVar22 = (uint)puVar1;
            }
            puVar16[3] = puVar16[3] + 1;
LAB_0c48746e:
            puStack_224 = (uint *)0x2cdb02f0;
            puStack_230 = puVar13 + 4;
            puStack_22c = puVar13;
LAB_0c48747a:
            puVar1 = (uint *)puStack_224[-2];
            puVar6 = (uint *)puStack_224[-1];
            puVar19 = puStack_224;
            puVar16 = (uint *)FUN_0c9c1e5c(0x1c);
            if (puVar6 < (uint *)0xfffffff0) {
              if (puVar6 < (uint *)0xb) {
                *(byte *)(puVar16 + 4) = (byte)((int)puVar6 << 1);
                pbVar24 = (byte *)((int)puVar16 + 0x11);
                if (puVar6 != (uint *)0x0) goto LAB_0c48888e;
              }
              else {
                pbVar24 = (byte *)FUN_0c9c1e5c((uint)(puVar6 + 4) & 0xfffffff0);
                puVar16[4] = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
                puVar16[5] = (uint)puVar6;
                puVar16[6] = (uint)pbVar24;
LAB_0c48888e:
                pbVar24 = (byte *)func_0x0c595c58(pbVar24,puVar1,puVar6);
              }
              pbVar24[(int)puVar6] = 0;
              puVar1 = (uint *)puStack_22c[4];
              puVar22 = puStack_230;
              puVar19 = puStack_230;
              if (puVar1 != (uint *)0x0) {
                puStack_228 = puVar16;
                if (((byte)puVar16[4] & 1) == 0) {
                  uVar21 = (uint)(byte)((byte)puVar16[4] >> 1);
                  pbVar24 = (byte *)((int)puVar16 + 0x11);
LAB_0c488778:
                  do {
                    puVar19 = puVar1;
                    if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
                      uVar4 = puVar19[5];
                      pbVar20 = (byte *)puVar19[6];
                    }
                    else {
                      uVar4 = (uint)(byte)((byte)puVar19[4] >> 1);
                      pbVar20 = (byte *)((int)puVar19 + 0x11);
                    }
                    uVar17 = uVar21;
                    if (uVar4 <= uVar21) {
                      uVar17 = uVar4;
                    }
                    iVar8 = FUN_0ca4ed90(pbVar24,pbVar20,uVar17);
                    if (iVar8 == 0) {
                      if (uVar4 <= uVar21) goto LAB_0c4887a4;
                    }
                    else if (-1 < iVar8) {
LAB_0c4887a4:
                      iVar8 = FUN_0ca4ed90(pbVar20,pbVar24,uVar17);
                      if (iVar8 == 0) {
                        if (uVar21 <= uVar4) {
LAB_0c4887b6:
                          puVar16 = puStack_228;
                          puVar1 = puStack_228;
                          if (*puVar22 != 0) goto LAB_0c487528;
                          break;
                        }
                      }
                      else if (-1 < iVar8) goto LAB_0c4887b6;
                      if ((uint *)puVar19[1] == (uint *)0x0) goto LAB_0c488b92;
                      puVar22 = puVar19 + 1;
                      puVar1 = (uint *)puVar19[1];
                      goto LAB_0c488778;
                    }
                    puVar22 = puVar19;
                    puVar16 = puStack_228;
                    puVar1 = (uint *)*puVar19;
                  } while ((uint *)*puVar19 != (uint *)0x0);
                }
                else {
                  uVar21 = puVar16[5];
                  uVar4 = puVar16[6];
                  do {
                    while( true ) {
                      puVar19 = puVar1;
                      if ((int)((uint)(byte)puVar19[4] << 0x1f) < 0) {
                        uVar17 = puVar19[5];
                        pbVar24 = (byte *)puVar19[6];
                      }
                      else {
                        uVar17 = (uint)(byte)((byte)puVar19[4] >> 1);
                        pbVar24 = (byte *)((int)puVar19 + 0x11);
                      }
                      uVar25 = uVar17;
                      if (uVar21 <= uVar17) {
                        uVar25 = uVar21;
                      }
                      iVar8 = FUN_0ca4ed90(uVar4,pbVar24,uVar25);
                      if (iVar8 == 0) break;
                      if (iVar8 < 0) goto LAB_0c4880f8;
LAB_0c4874fc:
                      iVar8 = FUN_0ca4ed90(pbVar24,uVar4,uVar25);
                      puVar1 = puStack_228;
                      if (iVar8 == 0) {
                        if (uVar17 < uVar21) goto LAB_0c4880e0;
LAB_0c487512:
                        puVar16 = puStack_228;
                        if (*puVar22 != 0) {
                          FUN_0c9c1eac(uVar4,puStack_228[4] & 0xfffffffe);
LAB_0c487528:
                          puVar22 = (uint *)FUN_0c9c1eac(puVar1,0x1c);
                          goto LAB_0c487530;
                        }
                        goto LAB_0c4887c0;
                      }
                      if (-1 < iVar8) goto LAB_0c487512;
LAB_0c4880e0:
                      if ((uint *)puVar19[1] == (uint *)0x0) goto LAB_0c488b92;
                      puVar22 = puVar19 + 1;
                      puVar1 = (uint *)puVar19[1];
                    }
                    if (uVar17 <= uVar21) goto LAB_0c4874fc;
LAB_0c4880f8:
                    puVar22 = puVar19;
                    puVar16 = puStack_228;
                    puVar1 = (uint *)*puVar19;
                  } while ((uint *)*puVar19 != (uint *)0x0);
                }
              }
              goto LAB_0c4887c0;
            }
            goto LAB_0c48959c;
          }
        }
        puStack_224 = &uStack_1ac;
LAB_0c4876dc:
        puVar22 = puStack_224 + 9;
        puVar1 = (uint *)*puStack_224;
        puVar6 = puRam20103c8c;
joined_r0x0c4876f2:
        puVar18 = puVar6;
        puRam20103c8c = puVar6;
        puStack_224 = puVar22;
        if (puVar6 != (uint *)0x0) {
          pbVar24 = (byte *)((int)puVar6 + -1);
          if (((uint)puVar6 & (uint)pbVar24) == 0) {
            puVar16 = (uint *)((uint)puVar1 & (uint)pbVar24);
          }
          else {
            puVar16 = puVar1;
            if (puVar6 <= puVar1) {
              puVar16 = (uint *)((int)puVar1 - (int)puVar6 * ((uint)puVar1 / (uint)puVar6));
            }
          }
          puVar18 = (uint *)((int)puVar16 << 2);
          if (((int *)puRam20103c88[(int)puVar16] != (int *)0x0) &&
             (piVar10 = *(int **)puRam20103c88[(int)puVar16], piVar10 != (int *)0x0)) {
            if (((uint)puVar6 & (uint)pbVar24) == 0) {
              do {
                if (puVar1 == (uint *)piVar10[1]) {
                  if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c48783e;
                }
                else if (puVar16 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar19 = (uint *)piVar10[1];
                if (puVar1 == puVar19) {
                  if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c48783e;
                }
                else {
                  if (puVar6 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 - (int)puVar6 * ((uint)puVar19 / (uint)puVar6));
                  }
                  if (puVar16 != puVar19) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
          }
        }
        puVar16 = (uint *)FUN_0c9c1e5c(0x2c);
        puStack_228 = puVar16 + 2;
        if (puStack_228 != (uint *)0x0) {
          uVar21 = puVar22[-4];
          puVar16[2] = puVar22[-9];
          puVar19 = puVar16 + 5;
          uVar4 = puVar22[-7];
          puVar16[3] = puVar22[-8];
          puVar16[4] = uVar4;
          uVar4 = puVar22[-5];
          *puVar19 = puVar22[-6];
          puVar16[6] = uVar4;
          if ((uVar21 & 1) == 0) {
            uVar21 = puVar22[-3];
            uVar4 = puVar22[-2];
            puVar16[7] = puVar22[-4];
            puVar16[8] = uVar21;
            puVar16[9] = uVar4;
          }
          else {
            puVar13 = (uint *)puVar22[-3];
            uVar21 = puVar22[-2];
            if (puVar13 < (uint *)0xb) {
              *(byte *)(puVar16 + 7) = (byte)((int)puVar13 << 1);
              pbVar24 = (byte *)((int)puVar16 + 0x1d);
            }
            else {
              uStack_234 = uVar21;
              if ((uint *)0xffffffef < puVar13) goto LAB_0c48959c;
              puStack_22c = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
              puStack_230 = puVar13;
              pbVar24 = (byte *)FUN_0c9c1e5c(puStack_22c);
              puStack_228[5] = (uint)puStack_22c | 1;
              puStack_228[6] = (uint)puStack_230;
              puStack_228[7] = (uint)pbVar24;
              uVar21 = uStack_234;
              puVar13 = puStack_230;
            }
            func_0x0c595c58(pbVar24,uVar21,(byte *)((int)puVar13 + 1));
          }
          *(byte *)(puStack_228 + 8) = (byte)puVar22[-1];
        }
        fVar27 = fRam20103c98;
        fVar29 = (float)(uRam20103c94 + 1);
        fVar28 = (float)puVar6 * fRam20103c98;
        puVar16[1] = (uint)puVar1;
        *puVar16 = 0;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          puVar13 = puRam20103c88;
          if (puVar6 == (uint *)0x0) {
            puVar19 = (uint *)0x1;
            goto LAB_0c487878;
          }
LAB_0c4877f0:
          puVar1 = *(uint **)((int)puVar13 + (int)puVar18);
          if (puVar1 != (uint *)0x0) goto LAB_0c4877fa;
LAB_0c48799c:
          puVar1 = puVar16;
          *puVar16 = (uint)puRam20103c90;
          puRam20103c90 = puVar1;
          pbVar24 = (byte *)((int)puVar13 + (int)puVar18);
          pbVar24[0] = 0x90;
          pbVar24[1] = 0x3c;
          pbVar24[2] = 0x10;
          pbVar24[3] = 0x20;
          if (*puVar16 != 0) {
            puVar1 = *(uint **)(*puVar16 + 4);
            if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
              puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar6 + -1));
            }
            else if (puVar6 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 - (int)puVar6 * ((uint)puVar1 / (uint)puVar6));
            }
            puRam20103c88[(int)puVar1] = (uint)puVar16;
          }
        }
        else {
          puVar19 = (uint *)((int)puVar6 * 2);
          if (puVar6 < (uint *)0x3) {
            puVar19 = (uint *)((int)puVar19 + 1);
          }
          else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
            puVar19 = (uint *)((int)puVar19 + 1);
          }
LAB_0c487878:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar18 < puVar19) {
            puVar18 = puVar19;
          }
          if (puVar18 == (uint *)0x1) {
            if ((uint *)0x1 < puRam20103c8c) {
              puVar18 = (uint *)0x2;
              goto LAB_0c487c92;
            }
            puVar19 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103c88 != (uint *)0x0) {
              puVar18 = (uint *)0x2;
              puVar6 = puRam20103c88;
              puRam20103c88 = puVar19;
              goto LAB_0c4878c6;
            }
            puRam20103c88 = puVar19;
            *puVar19 = 0;
            puVar18 = (uint *)0x2;
            puRam20103c8c = (uint *)0x2;
LAB_0c4878e4:
            iVar8 = 4;
            do {
              pbVar24 = (byte *)((int)puRam20103c88 + iVar8);
              pbVar24[0] = 0;
              puVar19 = puRam20103c90;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              iVar8 = iVar8 + 4;
            } while ((int)puVar18 * 4 != iVar8);
            if (puRam20103c90 != (uint *)0x0) {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puVar6 = (uint *)puRam20103c90[1];
              if (((uint)pbVar24 & (uint)puVar18) != 0) {
                if (puVar18 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
                }
                puRam20103c88[(int)puVar6] = 0x20103c90;
                puVar13 = (uint *)*puVar19;
joined_r0x0c487922:
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar14 = puVar13;
                    puVar15 = (uint *)puVar14[1];
                    if (puVar18 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                    }
                    if (puVar15 != puVar6) {
                      if (puRam20103c88[(int)puVar15] != 0) goto code_r0x0c487934;
                      puRam20103c88[(int)puVar15] = (uint)puVar19;
                    }
                    puVar13 = (uint *)*puVar14;
                    puVar19 = puVar14;
                    puVar6 = puVar15;
                    if ((uint *)*puVar14 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c487974;
              }
LAB_0c487ee8:
              puVar19 = puRam20103c90;
              puRam20103c88[(uint)puVar6 & (uint)pbVar24] = 0x20103c90;
              uVar21 = (uint)puVar6 & (uint)pbVar24;
              puVar18 = (uint *)*puVar19;
              while (puVar6 = puVar18, puVar6 != (uint *)0x0) {
                uVar4 = puVar6[1] & (uint)pbVar24;
                if (uVar21 != uVar4) {
                  if (puRam20103c88[uVar4] == 0) {
                    puRam20103c88[uVar4] = (uint)puVar19;
                  }
                  else {
                    *puVar19 = *puVar6;
                    *puVar6 = *(uint *)puRam20103c88[uVar4];
                    *(uint **)puRam20103c88[uVar4] = puVar6;
                    puVar6 = puVar19;
                    uVar4 = uVar21;
                  }
                }
                uVar21 = uVar4;
                puVar19 = puVar6;
                puVar18 = (uint *)*puVar6;
              }
            }
          }
          else {
            puVar19 = (uint *)((int)puVar18 + -1);
            if (((uint)puVar19 & (uint)puVar18) != 0) {
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
            }
            if (puRam20103c8c < puVar18) {
              puVar6 = puRam20103c8c;
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
              puVar19 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar26 = puRam20103c88 != (uint *)0x0;
              puVar6 = puRam20103c88;
              puRam20103c88 = puVar19;
              if (bVar26) {
LAB_0c4878c6:
                FUN_0c9c1eac(puVar6,(int)puRam20103c8c << 2);
              }
              puRam20103c8c = puVar18;
              *puRam20103c88 = 0;
              if (puVar18 != (uint *)0x1) goto LAB_0c4878e4;
              if (puRam20103c90 != (uint *)0x0) {
                pbVar24 = (byte *)0x0;
                puVar6 = (uint *)puRam20103c90[1];
                goto LAB_0c487ee8;
              }
            }
            else {
LAB_0c487c92:
              puVar19 = puVar18;
              puVar6 = puRam20103c8c;
              if (puVar19 < puRam20103c8c) {
                fVar27 = (float)FPRoundInt((float)uRam20103c94 / fRam20103c98,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                if ((puRam20103c8c < (uint *)0x3) ||
                   (((uint)((int)puRam20103c8c + -1) & (uint)puRam20103c8c) != 0)) {
                  puVar18 = (uint *)FUN_0c9b1a94();
                  if (puVar19 < puVar18) {
LAB_0c487dc0:
                    puVar19 = puVar18;
                    if (puVar6 <= puVar18) goto LAB_0c487974;
                  }
                  else {
LAB_0c488036:
                    puVar18 = puRam20103c88;
                    if (puVar19 == (uint *)0x0) {
                      if (puRam20103c88 == (uint *)0x0) {
                        puVar13 = (uint *)0x0;
                        puRam20103c88 = puVar19;
                      }
                      else {
                        puRam20103c88 = puVar19;
                        FUN_0c9c1eac(puVar18,(int)puRam20103c8c << 2);
                        puVar13 = puRam20103c88;
                      }
                      puVar6 = (uint *)0x0;
                      puVar18 = (uint *)((int)puVar1 << 2);
                      puRam20103c8c = puVar19;
                      goto LAB_0c4877f0;
                    }
                  }
LAB_0c487cd8:
                  if ((uint *)0x3fffffff < puVar19) goto LAB_0c48959c;
                }
                else {
                  if ((uint *)0x1 < puVar18) {
                    puVar18 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar18 + -1)) & 0xff));
                    if (puVar19 < puVar18) goto LAB_0c487dc0;
                    goto LAB_0c487cd8;
                  }
                  if (puVar18 <= puVar19) goto LAB_0c488036;
                  puVar19 = (uint *)0x1;
                }
                puStack_228 = puVar19;
                puVar6 = (uint *)FUN_0c9c1e5c((int)puVar19 * 4);
                puVar18 = puRam20103c88;
                bVar26 = puRam20103c88 != (uint *)0x0;
                puRam20103c88 = puVar6;
                if (bVar26) {
                  FUN_0c9c1eac(puVar18,(int)puRam20103c8c << 2);
                }
                pbVar24 = (byte *)0x0;
                puRam20103c8c = puStack_228;
                *puRam20103c88 = 0;
                if (puStack_228 == (uint *)0x1) {
                  if (puRam20103c90 != (uint *)0x0) {
                    puVar19 = (uint *)puRam20103c90[1];
                    goto LAB_0c489284;
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    pbVar24 = (byte *)((int)puRam20103c88 + iVar8);
                    pbVar24[0] = 0;
                    puVar18 = puRam20103c90;
                    pbVar24[1] = 0;
                    pbVar24[2] = 0;
                    pbVar24[3] = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)puVar19 * 4 - iVar8 != 0);
                  if (puRam20103c90 != (uint *)0x0) {
                    pbVar24 = (byte *)((int)puStack_228 + -1);
                    puVar19 = (uint *)puRam20103c90[1];
                    if (((uint)pbVar24 & (uint)puStack_228) != 0) {
                      if (puStack_228 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puStack_228 * ((uint)puVar19 / (uint)puStack_228));
                      }
                      puRam20103c88[(int)puVar19] = 0x20103c90;
                      puVar6 = (uint *)*puVar18;
joined_r0x0c487d5c:
                      if (puVar6 != (uint *)0x0) {
                        do {
                          puVar13 = puVar6;
                          puVar14 = (uint *)puVar13[1];
                          if (puStack_228 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puStack_228 * ((uint)puVar14 / (uint)puStack_228)
                                              );
                          }
                          if (puVar14 != puVar19) {
                            if (puRam20103c88[(int)puVar14] != 0) goto code_r0x0c487d74;
                            puRam20103c88[(int)puVar14] = (uint)puVar18;
                          }
                          puVar6 = (uint *)*puVar13;
                          puVar18 = puVar13;
                          puVar19 = puVar14;
                          if ((uint *)*puVar13 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c487974;
                    }
LAB_0c489284:
                    puVar18 = puRam20103c90;
                    puRam20103c88[(uint)puVar19 & (uint)pbVar24] = 0x20103c90;
                    uVar21 = (uint)puVar19 & (uint)pbVar24;
                    puVar19 = (uint *)*puVar18;
                    while (puVar6 = puVar19, puVar6 != (uint *)0x0) {
                      uVar4 = puVar6[1] & (uint)pbVar24;
                      if (uVar4 != uVar21) {
                        if (puRam20103c88[uVar4] == 0) {
                          puRam20103c88[uVar4] = (uint)puVar18;
                        }
                        else {
                          *puVar18 = *puVar6;
                          *puVar6 = *(uint *)puRam20103c88[uVar4];
                          *(uint **)puRam20103c88[uVar4] = puVar6;
                          puVar6 = puVar18;
                          uVar4 = uVar21;
                        }
                      }
                      uVar21 = uVar4;
                      puVar18 = puVar6;
                      puVar19 = (uint *)*puVar6;
                    }
                  }
                }
              }
            }
          }
LAB_0c487974:
          puVar6 = puRam20103c8c;
          puVar13 = puRam20103c88;
          if (((uint)((int)puRam20103c8c + -1) & (uint)puRam20103c8c) == 0) {
            puVar1 = (uint *)((uint)puVar1 & (uint)((int)puRam20103c8c + -1));
LAB_0c487b30:
            puVar18 = (uint *)((int)puVar1 << 2);
            goto LAB_0c4877f0;
          }
          if (puVar1 < puRam20103c8c) goto LAB_0c487b30;
          iVar8 = (int)puVar1 - (int)puRam20103c8c * ((uint)puVar1 / (uint)puRam20103c8c);
          puVar18 = (uint *)(iVar8 * 4);
          puVar1 = (uint *)puRam20103c88[iVar8];
          if (puVar1 == (uint *)0x0) goto LAB_0c48799c;
LAB_0c4877fa:
          *puVar16 = *puVar1;
          *puVar1 = (uint)puVar16;
        }
        uRam20103c94 = uRam20103c94 + 1;
        if (puStack_224 != (uint *)auStack_164) goto LAB_0c48774e;
        goto LAB_0c487260;
      }
    }
    puStack_224 = (uint *)auStack_164;
LAB_0c48756e:
    puVar22 = puStack_224 + 9;
    puVar1 = (uint *)*puStack_224;
    puVar6 = puRam20103c78;
joined_r0x0c487584:
    puVar18 = puVar6;
    puRam20103c78 = puVar6;
    puStack_224 = puVar22;
    if (puVar6 != (uint *)0x0) {
      pbVar24 = (byte *)((int)puVar6 + -1);
      if (((uint)puVar6 & (uint)pbVar24) == 0) {
        puVar16 = (uint *)((uint)puVar1 & (uint)pbVar24);
      }
      else {
        puVar16 = puVar1;
        if (puVar6 <= puVar1) {
          puVar16 = (uint *)((int)puVar1 - (int)puVar6 * ((uint)puVar1 / (uint)puVar6));
        }
      }
      puVar18 = (uint *)((int)puVar16 << 2);
      if (((int *)puRam20103c74[(int)puVar16] != (int *)0x0) &&
         (piVar10 = *(int **)puRam20103c74[(int)puVar16], piVar10 != (int *)0x0)) {
        if (((uint)puVar6 & (uint)pbVar24) == 0) {
          do {
            if (puVar1 == (uint *)piVar10[1]) {
              if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c4876d2;
            }
            else if (puVar16 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            puVar19 = (uint *)piVar10[1];
            if (puVar1 == puVar19) {
              if (puVar1 == (uint *)piVar10[2]) goto joined_r0x0c4876d2;
            }
            else {
              if (puVar6 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar6 * ((uint)puVar19 / (uint)puVar6));
              }
              if (puVar16 != puVar19) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    puVar16 = (uint *)FUN_0c9c1e5c(0x2c);
    puStack_228 = puVar16 + 2;
    if (puStack_228 != (uint *)0x0) {
      uVar21 = puVar22[-4];
      puVar16[2] = puVar22[-9];
      puVar19 = puVar16 + 5;
      uVar4 = puVar22[-7];
      puVar16[3] = puVar22[-8];
      puVar16[4] = uVar4;
      uVar4 = puVar22[-5];
      *puVar19 = puVar22[-6];
      puVar16[6] = uVar4;
      if ((uVar21 & 1) == 0) {
        uVar21 = puVar22[-3];
        uVar4 = puVar22[-2];
        puVar16[7] = puVar22[-4];
        puVar16[8] = uVar21;
        puVar16[9] = uVar4;
      }
      else {
        puVar13 = (uint *)puVar22[-3];
        uVar21 = puVar22[-2];
        if (puVar13 < (uint *)0xb) {
          *(byte *)(puVar16 + 7) = (byte)((int)puVar13 << 1);
          pbVar24 = (byte *)((int)puVar16 + 0x1d);
        }
        else {
          uStack_234 = uVar21;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c48959c;
          puStack_22c = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
          puStack_230 = puVar13;
          pbVar24 = (byte *)FUN_0c9c1e5c(puStack_22c);
          puStack_228[5] = (uint)puStack_22c | 1;
          puStack_228[6] = (uint)puStack_230;
          puStack_228[7] = (uint)pbVar24;
          uVar21 = uStack_234;
          puVar13 = puStack_230;
        }
        func_0x0c595c58(pbVar24,uVar21,(byte *)((int)puVar13 + 1));
      }
      *(byte *)(puStack_228 + 8) = (byte)puVar22[-1];
    }
    fVar27 = fRam20103c84;
    fVar29 = (float)(uRam20103c80 + 1);
    fVar28 = (float)puVar6 * fRam20103c84;
    puVar16[1] = (uint)puVar1;
    *puVar16 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      puVar13 = puRam20103c74;
      if (puVar6 == (uint *)0x0) {
        puVar19 = (uint *)0x1;
        goto LAB_0c4879d8;
      }
LAB_0c487684:
      puVar1 = *(uint **)((int)puVar13 + (int)puVar18);
      if (puVar1 != (uint *)0x0) goto LAB_0c48768e;
LAB_0c487af8:
      puVar1 = puVar16;
      *puVar16 = (uint)puRam20103c7c;
      puRam20103c7c = puVar1;
      pbVar24 = (byte *)((int)puVar13 + (int)puVar18);
      pbVar24[0] = 0x7c;
      pbVar24[1] = 0x3c;
      pbVar24[2] = 0x10;
      pbVar24[3] = 0x20;
      if (*puVar16 != 0) {
        puVar1 = *(uint **)(*puVar16 + 4);
        if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
          puVar1 = (uint *)((uint)puVar1 & (uint)((int)puVar6 + -1));
        }
        else if (puVar6 <= puVar1) {
          puVar1 = (uint *)((int)puVar1 - (int)puVar6 * ((uint)puVar1 / (uint)puVar6));
        }
        puRam20103c74[(int)puVar1] = (uint)puVar16;
      }
    }
    else {
      puVar19 = (uint *)((int)puVar6 * 2);
      if (puVar6 < (uint *)0x3) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
      else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
        puVar19 = (uint *)((int)puVar19 + 1);
      }
LAB_0c4879d8:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar18 < puVar19) {
        puVar18 = puVar19;
      }
      if (puVar18 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103c78) {
          puVar18 = (uint *)0x2;
          goto LAB_0c487b52;
        }
        puVar19 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103c74 != (uint *)0x0) {
          puVar18 = (uint *)0x2;
          puVar6 = puRam20103c74;
          puRam20103c74 = puVar19;
          goto LAB_0c487a26;
        }
        puRam20103c74 = puVar19;
        *puVar19 = 0;
        puVar18 = (uint *)0x2;
        puRam20103c78 = (uint *)0x2;
LAB_0c487a44:
        iVar8 = 4;
        do {
          pbVar24 = (byte *)((int)puRam20103c74 + iVar8);
          pbVar24[0] = 0;
          puVar19 = puRam20103c7c;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar8 = iVar8 + 4;
        } while (iVar8 != (int)puVar18 * 4);
        if (puRam20103c7c != (uint *)0x0) {
          pbVar24 = (byte *)((int)puVar18 + -1);
          puVar6 = (uint *)puRam20103c7c[1];
          if (((uint)pbVar24 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar18 * ((uint)puVar6 / (uint)puVar18));
            }
            puRam20103c74[(int)puVar6] = 0x20103c7c;
            puVar13 = (uint *)*puVar19;
joined_r0x0c487a82:
            if (puVar13 != (uint *)0x0) {
              do {
                puVar14 = puVar13;
                puVar15 = (uint *)puVar14[1];
                if (puVar18 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
                }
                if (puVar15 != puVar6) {
                  if (puRam20103c74[(int)puVar15] != 0) goto code_r0x0c487a94;
                  puRam20103c74[(int)puVar15] = (uint)puVar19;
                }
                puVar13 = (uint *)*puVar14;
                puVar19 = puVar14;
                puVar6 = puVar15;
                if ((uint *)*puVar14 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c487ad4;
          }
LAB_0c487e80:
          puVar19 = puRam20103c7c;
          puRam20103c74[(uint)pbVar24 & (uint)puVar6] = 0x20103c7c;
          uVar21 = (uint)pbVar24 & (uint)puVar6;
          puVar18 = (uint *)*puVar19;
          while (puVar6 = puVar18, puVar6 != (uint *)0x0) {
            uVar4 = puVar6[1] & (uint)pbVar24;
            if (uVar4 != uVar21) {
              if (puRam20103c74[uVar4] == 0) {
                puRam20103c74[uVar4] = (uint)puVar19;
              }
              else {
                *puVar19 = *puVar6;
                *puVar6 = *(uint *)puRam20103c74[uVar4];
                *(uint **)puRam20103c74[uVar4] = puVar6;
                puVar6 = puVar19;
                uVar4 = uVar21;
              }
            }
            uVar21 = uVar4;
            puVar19 = puVar6;
            puVar18 = (uint *)*puVar6;
          }
        }
      }
      else {
        puVar19 = (uint *)((int)puVar18 + -1);
        if (((uint)puVar19 & (uint)puVar18) != 0) {
          puVar18 = (uint *)FUN_0c9b1a94(puVar18);
        }
        if (puRam20103c78 < puVar18) {
          puVar6 = puRam20103c78;
          if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
          puVar19 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
          bVar26 = puRam20103c74 != (uint *)0x0;
          puVar6 = puRam20103c74;
          puRam20103c74 = puVar19;
          if (bVar26) {
LAB_0c487a26:
            FUN_0c9c1eac(puVar6,(int)puRam20103c78 << 2);
          }
          puRam20103c78 = puVar18;
          *puRam20103c74 = 0;
          if (puVar18 != (uint *)0x1) goto LAB_0c487a44;
          if (puRam20103c7c != (uint *)0x0) {
            pbVar24 = (byte *)0x0;
            puVar6 = (uint *)puRam20103c7c[1];
            goto LAB_0c487e80;
          }
        }
        else {
LAB_0c487b52:
          puVar19 = puVar18;
          puVar6 = puRam20103c78;
          if (puVar19 < puRam20103c78) {
            fVar27 = (float)FPRoundInt((float)uRam20103c80 / fRam20103c84,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((puRam20103c78 < (uint *)0x3) ||
               (((uint)((int)puRam20103c78 + -1) & (uint)puRam20103c78) != 0)) {
              puVar18 = (uint *)FUN_0c9b1a94();
              if (puVar19 < puVar18) {
LAB_0c487c7e:
                puVar19 = puVar18;
                if (puVar6 <= puVar18) goto LAB_0c487ad4;
              }
              else {
LAB_0c488004:
                puVar18 = puRam20103c74;
                if (puVar19 == (uint *)0x0) {
                  if (puRam20103c74 == (uint *)0x0) {
                    puVar13 = (uint *)0x0;
                    puRam20103c74 = puVar19;
                  }
                  else {
                    puRam20103c74 = puVar19;
                    FUN_0c9c1eac(puVar18,(int)puRam20103c78 << 2);
                    puVar13 = puRam20103c74;
                  }
                  puVar6 = (uint *)0x0;
                  puVar18 = (uint *)((int)puVar1 << 2);
                  puRam20103c78 = puVar19;
                  goto LAB_0c487684;
                }
              }
LAB_0c487b96:
              if ((uint *)0x3fffffff < puVar19) goto LAB_0c48959c;
            }
            else {
              if ((uint *)0x1 < puVar18) {
                puVar18 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar18 + -1)) & 0xff));
                if (puVar19 < puVar18) goto LAB_0c487c7e;
                goto LAB_0c487b96;
              }
              if (puVar18 <= puVar19) goto LAB_0c488004;
              puVar19 = (uint *)0x1;
            }
            puStack_228 = puVar19;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar19 * 4);
            puVar18 = puRam20103c74;
            bVar26 = puRam20103c74 != (uint *)0x0;
            puRam20103c74 = puVar6;
            if (bVar26) {
              FUN_0c9c1eac(puVar18,(int)puRam20103c78 << 2);
            }
            pbVar24 = (byte *)0x0;
            puRam20103c78 = puStack_228;
            *puRam20103c74 = 0;
            if (puStack_228 == (uint *)0x1) {
              if (puRam20103c7c != (uint *)0x0) {
                puVar19 = (uint *)puRam20103c7c[1];
                goto LAB_0c4892ec;
              }
            }
            else {
              iVar8 = 4;
              do {
                pbVar24 = (byte *)((int)puRam20103c74 + iVar8);
                pbVar24[0] = 0;
                puVar18 = puRam20103c7c;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar19 * 4 - iVar8 != 0);
              if (puRam20103c7c != (uint *)0x0) {
                pbVar24 = (byte *)((int)puStack_228 + -1);
                puVar19 = (uint *)puRam20103c7c[1];
                if (((uint)pbVar24 & (uint)puStack_228) != 0) {
                  if (puStack_228 <= puVar19) {
                    puVar19 = (uint *)((int)puVar19 -
                                      (int)puStack_228 * ((uint)puVar19 / (uint)puStack_228));
                  }
                  puRam20103c74[(int)puVar19] = 0x20103c7c;
                  puVar6 = (uint *)*puVar18;
joined_r0x0c487c1a:
                  if (puVar6 != (uint *)0x0) {
                    do {
                      puVar13 = puVar6;
                      puVar14 = (uint *)puVar13[1];
                      if (puStack_228 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puStack_228 * ((uint)puVar14 / (uint)puStack_228));
                      }
                      if (puVar14 != puVar19) {
                        if (puRam20103c74[(int)puVar14] != 0) goto code_r0x0c487c32;
                        puRam20103c74[(int)puVar14] = (uint)puVar18;
                      }
                      puVar6 = (uint *)*puVar13;
                      puVar18 = puVar13;
                      puVar19 = puVar14;
                      if ((uint *)*puVar13 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c487ad4;
                }
LAB_0c4892ec:
                puVar18 = puRam20103c7c;
                puRam20103c74[(uint)pbVar24 & (uint)puVar19] = 0x20103c7c;
                uVar21 = (uint)pbVar24 & (uint)puVar19;
                puVar19 = (uint *)*puVar18;
                while (puVar6 = puVar19, puVar6 != (uint *)0x0) {
                  uVar4 = puVar6[1] & (uint)pbVar24;
                  if (uVar4 != uVar21) {
                    if (puRam20103c74[uVar4] == 0) {
                      puRam20103c74[uVar4] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar6;
                      *puVar6 = *(uint *)puRam20103c74[uVar4];
                      *(uint **)puRam20103c74[uVar4] = puVar6;
                      puVar6 = puVar18;
                      uVar4 = uVar21;
                    }
                  }
                  uVar21 = uVar4;
                  puVar18 = puVar6;
                  puVar19 = (uint *)*puVar6;
                }
              }
            }
          }
        }
      }
LAB_0c487ad4:
      puVar6 = puRam20103c78;
      puVar13 = puRam20103c74;
      if (((uint)((int)puRam20103c78 + -1) & (uint)puRam20103c78) == 0) {
        puVar1 = (uint *)((uint)puVar1 & (uint)((int)puRam20103c78 + -1));
LAB_0c487b28:
        puVar18 = (uint *)((int)puVar1 << 2);
        goto LAB_0c487684;
      }
      if (puVar1 < puRam20103c78) goto LAB_0c487b28;
      iVar8 = (int)puVar1 - (int)puRam20103c78 * ((uint)puVar1 / (uint)puRam20103c78);
      puVar18 = (uint *)(iVar8 * 4);
      puVar1 = (uint *)puRam20103c74[iVar8];
      if (puVar1 == (uint *)0x0) goto LAB_0c487af8;
LAB_0c48768e:
      *puVar16 = *puVar1;
      *puVar1 = (uint)puVar16;
    }
    uRam20103c80 = uRam20103c80 + 1;
    if (puStack_224 != &uStack_68) goto LAB_0c4875e0;
    goto LAB_0c487012;
  }
LAB_0c486694:
  fVar27 = (float)param_3[4];
  fVar29 = (float)(param_3[3] + 1);
  fVar28 = (float)uVar4 * fVar27;
  piVar10[1] = uVar17;
  *piVar10 = 0;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    if (uVar4 == 0) {
      uVar5 = 1;
      goto LAB_0c4868d4;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar5 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar5 = uVar5 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar5 = uVar5 + 1;
    }
LAB_0c4868d4:
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    uVar25 = (uint)(0.0 < fVar27) * (int)fVar27;
    if (uVar25 < uVar5) {
      uVar25 = uVar5;
    }
    if (uVar25 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar25 = 2;
        goto LAB_0c486a64;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar8 != 0) {
        uVar25 = 2;
LAB_0c486922:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c486930;
      }
      uVar25 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c486944:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar25 * 4 == iVar8) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar12 = (int *)param_3[2];
      if (piVar12 != (int *)0x0) {
        uVar21 = uVar25 - 1;
        uVar4 = piVar12[1];
        if ((uVar21 & uVar25) != 0) {
          if (uVar25 <= uVar4) {
            uVar4 = uVar4 - uVar25 * (uVar4 / uVar25);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar23 = (int *)*piVar12;
joined_r0x0c486990:
          if (piVar23 != (int *)0x0) {
            do {
              uVar21 = piVar23[1];
              if (uVar25 <= uVar21) {
                uVar21 = uVar21 - uVar25 * (uVar21 / uVar25);
              }
              if (uVar21 != uVar4) {
                if (*(int *)(*param_3 + uVar21 * 4) != 0) goto code_r0x0c4869a6;
                *(int **)(*param_3 + uVar21 * 4) = piVar12;
              }
              piVar7 = (int *)*piVar23;
              uVar4 = uVar21;
              piVar12 = piVar23;
              piVar23 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4869e4;
        }
LAB_0c486c4a:
        uVar4 = uVar4 & uVar21;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar23 = (int *)*piVar12;
joined_r0x0c486c5c:
        if (piVar23 != (int *)0x0) {
          do {
            uVar25 = uVar21 & piVar23[1];
            if (uVar25 != uVar4) {
              if (*(int *)(*param_3 + uVar25 * 4) != 0) goto code_r0x0c486c74;
              *(int **)(*param_3 + uVar25 * 4) = piVar12;
            }
            piVar7 = (int *)*piVar23;
            uVar4 = uVar25;
            piVar12 = piVar23;
            piVar23 = piVar7;
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4869e4:
      uVar4 = param_3[1];
LAB_0c4869e8:
      puVar1 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar17 = uVar17 & uVar4 - 1;
      }
      else if (uVar4 <= uVar17) {
        iVar8 = uVar17 - uVar4 * (uVar17 / uVar4);
        iStack_2c = iVar8 * 4;
        piVar12 = (int *)puVar1[iVar8];
        goto joined_r0x0c486a0c;
      }
    }
    else {
      if ((uVar25 - 1 & uVar25) != 0) {
        uVar25 = FUN_0c9b1a94(uVar25);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar25) {
        if (0x3fffffff < uVar25) goto LAB_0c486db0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar25 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 != 0) goto LAB_0c486922;
LAB_0c486930:
        uVar21 = 0;
        param_3[1] = uVar25;
        *puVar3 = 0;
        if (uVar25 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c486944;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          uVar4 = piVar12[1];
          goto LAB_0c486c4a;
        }
        goto LAB_0c4869e4;
      }
LAB_0c486a64:
      if (uVar4 <= uVar25) goto LAB_0c4869e8;
      fVar27 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar5 = (uint)(0.0 < fVar27) * (int)fVar27;
      uVar21 = uVar25;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar5) {
          uVar5 = 1 << (0x20U - LZCOUNT(uVar5 - 1) & 0xff);
          if (uVar25 < uVar5) goto LAB_0c486be0;
          goto LAB_0c486ab8;
        }
        if (uVar5 <= uVar25) goto LAB_0c486ce2;
        uVar21 = 1;
LAB_0c486ac0:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar21 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 == 0) {
          param_3[1] = uVar21;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar21;
        }
        *puVar3 = 0;
        if (uVar21 == 1) {
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar25 = 0;
            uVar4 = piVar12[1];
LAB_0c486d30:
            *(int **)(*param_3 + (uVar4 & uVar25) * 4) = param_3 + 2;
            uVar21 = uVar4 & uVar25;
            piVar23 = (int *)*piVar12;
            while (piVar7 = piVar23, piVar7 != (int *)0x0) {
              uVar4 = piVar7[1] & uVar25;
              if (uVar4 != uVar21) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar7;
                  *piVar7 = **(undefined4 **)(*param_3 + uVar4 * 4);
                  **(int **)(*param_3 + uVar4 * 4) = (int)piVar7;
                  uVar4 = uVar21;
                  piVar7 = piVar12;
                }
              }
              uVar21 = uVar4;
              piVar12 = piVar7;
              piVar23 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar21 * 4 != iVar8);
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            uVar25 = uVar21 - 1;
            uVar4 = piVar12[1];
            if ((uVar25 & uVar21) == 0) goto LAB_0c486d30;
            if (uVar21 <= uVar4) {
              uVar4 = uVar4 - uVar21 * (uVar4 / uVar21);
            }
            *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
            for (piVar23 = (int *)*piVar12; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
              uVar25 = piVar23[1];
              if (uVar21 <= uVar25) {
                uVar25 = uVar25 - uVar21 * (uVar25 / uVar21);
              }
              if (uVar25 != uVar4) {
                if (*(int *)(*param_3 + uVar25 * 4) == 0) {
                  *(int **)(*param_3 + uVar25 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar23;
                  *piVar23 = **(int **)(*param_3 + uVar25 * 4);
                  **(undefined4 **)(*param_3 + uVar25 * 4) = piVar23;
                  uVar25 = uVar4;
                  piVar23 = piVar12;
                }
              }
              piVar12 = piVar23;
              uVar4 = uVar25;
            }
          }
        }
        goto LAB_0c4869e4;
      }
      uVar5 = FUN_0c9b1a94();
      if (uVar25 < uVar5) {
LAB_0c486be0:
        uVar21 = uVar5;
        if (uVar4 <= uVar5) goto LAB_0c4869e4;
LAB_0c486ab8:
        if (0x3fffffff < uVar21) goto LAB_0c486db0;
        goto LAB_0c486ac0;
      }
LAB_0c486ce2:
      if (uVar25 != 0) goto LAB_0c486ab8;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar1 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_2c = uVar17 << 2;
  }
  piVar12 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c486a0c:
  if (piVar12 == (int *)0x0) {
    iVar8 = param_3[2];
    param_3[2] = (int)piVar10;
    *piVar10 = iVar8;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar10 != 0) {
      uVar21 = *(uint *)(*piVar10 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar21 = uVar21 & uVar4 - 1;
      }
      else if (uVar4 <= uVar21) {
        uVar21 = uVar21 - uVar4 * (uVar21 / uVar4);
      }
      *(int **)(*param_3 + uVar21 * 4) = piVar10;
    }
  }
  else {
    *piVar10 = *piVar12;
    *piVar12 = (int)piVar10;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c4866ea:
  piVar10 = *(int **)(iStack_38 + 8);
  if (piVar10 != (int *)0x0) {
    puVar22 = puVar16 + 4;
LAB_0c486700:
    do {
      puVar18 = (uint *)puVar16[4];
      puVar6 = puVar22;
      puVar19 = puVar22;
      if (puVar18 != (uint *)0x0) {
        uVar21 = puVar18[4];
        do {
          puVar6 = puVar18;
          if (piVar10[2] < (int)uVar21) {
            puVar13 = (uint *)*puVar18;
            puVar19 = puVar18;
          }
          else {
            if (piVar10[2] <= (int)uVar21) {
              if (*puVar19 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c486700;
              }
              break;
            }
            puVar13 = (uint *)puVar18[1];
            puVar19 = puVar18 + 1;
          }
          if (puVar13 == (uint *)0x0) break;
          uVar21 = puVar13[4];
          puVar18 = puVar13;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar21 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar21;
      puVar1[2] = (uint)puVar6;
      *puVar19 = (uint)puVar1;
      uVar21 = *(uint *)puVar16[3];
      if (uVar21 != 0) {
        puVar16[3] = uVar21;
        puVar1 = (uint *)*puVar19;
      }
      puVar19 = (uint *)puVar16[4];
      bVar26 = puVar19 == puVar1;
      if (bVar26) {
        uVar21 = 1;
      }
      bVar9 = (byte)uVar21;
      if (!bVar26) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar18 = puVar1;
      if (!bVar26) {
        do {
          puVar1 = puVar18;
          puVar6 = (uint *)puVar1[2];
          if ((byte)puVar6[3] != 0) break;
          puVar18 = (uint *)puVar6[2];
          puVar13 = (uint *)*puVar18;
          if (puVar6 == puVar13) {
            puVar13 = (uint *)puVar18[1];
            if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
              if ((uint *)*puVar6 != puVar1) {
                puVar1 = (uint *)puVar6[1];
                uVar21 = *puVar1;
                puVar6[1] = uVar21;
                if (uVar21 != 0) {
                  *(uint **)(uVar21 + 8) = puVar6;
                  puVar18 = (uint *)puVar6[2];
                }
                puVar1[2] = (uint)puVar18;
                puVar19 = (uint *)*puVar18;
                if (puVar6 == puVar19) {
                  *puVar18 = (uint)puVar1;
                }
                if (puVar6 != puVar19) {
                  puVar18[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar6;
                puVar6[2] = (uint)puVar1;
                puVar18 = (uint *)puVar1[2];
                puVar6 = puVar1;
              }
              *(byte *)(puVar6 + 3) = 1;
              uVar4 = *puVar18;
              *(byte *)(puVar18 + 3) = 0;
              uVar21 = *(uint *)(uVar4 + 4);
              *puVar18 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar18;
              }
              puVar19 = (uint *)puVar18[2];
              *(uint **)(uVar4 + 8) = puVar19;
              puVar1 = (uint *)*puVar19;
              if (puVar1 == puVar18) {
                *puVar19 = uVar4;
              }
              if (puVar1 != puVar18) {
                puVar19[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar18;
              puVar18[2] = uVar4;
              break;
            }
          }
          else if ((puVar13 == (uint *)0x0) || ((byte)puVar13[3] != 0)) {
            if ((uint *)*puVar6 == puVar1) {
              uVar21 = puVar1[1];
              *puVar6 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar6;
                puVar18 = (uint *)puVar6[2];
              }
              puVar1[2] = (uint)puVar18;
              puVar19 = (uint *)*puVar18;
              if (puVar6 == puVar19) {
                *puVar18 = (uint)puVar1;
              }
              if (puVar6 != puVar19) {
                puVar18[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar6;
              puVar6[2] = (uint)puVar1;
              puVar18 = (uint *)puVar1[2];
              puVar6 = puVar1;
            }
            *(byte *)(puVar6 + 3) = 1;
            puVar19 = (uint *)puVar18[1];
            *(byte *)(puVar18 + 3) = 0;
            uVar21 = *puVar19;
            puVar18[1] = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar18;
            }
            puVar3 = (undefined4 *)puVar18[2];
            puVar19[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar18) {
              *puVar3 = puVar19;
            }
            if (puVar1 != puVar18) {
              puVar3[1] = puVar19;
            }
            *puVar19 = (uint)puVar18;
            puVar18[2] = (uint)puVar19;
            puVar16[5] = puVar16[5] + 1;
            goto LAB_0c4867fe;
          }
          puVar1 = (uint *)(uint)(puVar19 == puVar18);
          *(byte *)(puVar6 + 3) = 1;
          *(bool *)(puVar18 + 3) = puVar19 == puVar18;
          *(byte *)(puVar13 + 3) = 1;
        } while (puVar19 != puVar18);
      }
      puVar16[5] = puVar16[5] + 1;
LAB_0c4867fe:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c4869a6:
  *piVar12 = *piVar23;
  *piVar23 = **(int **)(*param_3 + uVar21 * 4);
  **(undefined4 **)(*param_3 + uVar21 * 4) = piVar23;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c486990;
code_r0x0c486c74:
  *piVar12 = *piVar23;
  *piVar23 = **(int **)(*param_3 + uVar25 * 4);
  **(undefined4 **)(*param_3 + uVar25 * 4) = piVar23;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c486c5c;
code_r0x0c4881da:
  *puVar6 = *puVar13;
  *puVar13 = *(uint *)puRam20103c74[(int)puVar14];
  *(uint **)puRam20103c74[(int)puVar14] = puVar13;
  puVar13 = (uint *)*puVar6;
  goto joined_r0x0c4881c8;
code_r0x0c488a8e:
  *puVar18 = *puVar19;
  *puVar19 = *(uint *)puRam20103c74[uVar4];
  *(uint **)puRam20103c74[uVar4] = puVar19;
  puVar19 = (uint *)*puVar18;
  goto joined_r0x0c488a7a;
joined_r0x0c4876d2:
  if (puVar22 == &uStack_68) goto LAB_0c487012;
LAB_0c4875e0:
  puVar22 = puVar22 + 9;
  puVar1 = (uint *)puVar22[-9];
  puVar6 = puRam20103c78;
  goto joined_r0x0c487584;
code_r0x0c487c32:
  *puVar18 = *puVar13;
  *puVar13 = *(uint *)puRam20103c74[(int)puVar14];
  *(uint **)puRam20103c74[(int)puVar14] = puVar13;
  puVar6 = (uint *)*puVar18;
  goto joined_r0x0c487c1a;
code_r0x0c487a94:
  *puVar19 = *puVar14;
  *puVar14 = *(uint *)puRam20103c74[(int)puVar15];
  *(uint **)puRam20103c74[(int)puVar15] = puVar14;
  puVar13 = (uint *)*puVar19;
  goto joined_r0x0c487a82;
code_r0x0c488328:
  *puVar6 = *puVar13;
  *puVar13 = *(uint *)puRam20103c88[(int)puVar14];
  *(uint **)puRam20103c88[(int)puVar14] = puVar13;
  puVar13 = (uint *)*puVar6;
  goto joined_r0x0c488316;
code_r0x0c488b06:
  *puVar18 = *puVar19;
  *puVar19 = *(uint *)puRam20103c88[uVar4];
  *(uint **)puRam20103c88[uVar4] = puVar19;
  puVar19 = (uint *)*puVar18;
  goto joined_r0x0c488af2;
joined_r0x0c48783e:
  if (puVar22 == (uint *)auStack_164) goto LAB_0c487260;
LAB_0c48774e:
  puVar22 = puVar22 + 9;
  puVar1 = (uint *)puVar22[-9];
  puVar6 = puRam20103c8c;
  goto joined_r0x0c4876f2;
code_r0x0c487d74:
  *puVar18 = *puVar13;
  *puVar13 = *(uint *)puRam20103c88[(int)puVar14];
  *(uint **)puRam20103c88[(int)puVar14] = puVar13;
  puVar6 = (uint *)*puVar18;
  goto joined_r0x0c487d5c;
code_r0x0c487934:
  *puVar19 = *puVar14;
  *puVar14 = *(uint *)puRam20103c88[(int)puVar15];
  *(uint **)puRam20103c88[(int)puVar15] = puVar14;
  puVar13 = (uint *)*puVar19;
  goto joined_r0x0c487922;
code_r0x0c488c72:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar16 + (int)puVar19 * 4);
  **(undefined4 **)(*puVar16 + (int)puVar19 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c488c5c;
code_r0x0c48923a:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar16 + uVar4 * 4);
  **(undefined4 **)(*puVar16 + uVar4 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c489222;
LAB_0c488b92:
  puVar22 = puVar19 + 1;
  puVar16 = puStack_228;
LAB_0c4887c0:
  *puVar16 = 0;
  puVar16[1] = 0;
  puVar16[2] = (uint)puVar19;
  *puVar22 = (uint)puVar16;
  if (*(uint *)puStack_22c[3] != 0) {
    puStack_22c[3] = *(uint *)puStack_22c[3];
    puVar16 = (uint *)*puVar22;
  }
  puVar22 = (uint *)puStack_22c[4];
  bVar26 = puVar22 == puVar16;
  puVar1 = puStack_22c;
  if (bVar26) {
    puVar1 = (uint *)0x1;
  }
  bVar9 = (byte)puVar1;
  if (!bVar26) {
    bVar9 = 0;
  }
  *(byte *)(puVar16 + 3) = bVar9;
  if (!bVar26) {
    do {
      puVar1 = (uint *)puVar16[2];
      if ((byte)puVar1[3] != 0) break;
      puVar18 = (uint *)puVar1[2];
      puVar19 = (uint *)*puVar18;
      if (puVar1 == puVar19) {
        uVar21 = puVar18[1];
        if ((uVar21 == 0) || (*(char *)(uVar21 + 0xc) != '\0')) {
          if (puVar16 != (uint *)*puVar1) {
            puVar22 = (uint *)puVar1[1];
            uVar21 = *puVar22;
            puVar1[1] = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar1;
              puVar18 = (uint *)puVar1[2];
            }
            puVar22[2] = (uint)puVar18;
            puVar16 = (uint *)*puVar18;
            if (puVar1 == puVar16) {
              *puVar18 = (uint)puVar22;
            }
            if (puVar1 != puVar16) {
              puVar18[1] = (uint)puVar22;
            }
            *puVar22 = (uint)puVar1;
            puVar1[2] = (uint)puVar22;
            puVar18 = (uint *)puVar22[2];
            puVar1 = puVar22;
          }
          *(byte *)(puVar1 + 3) = 1;
          *(byte *)(puVar18 + 3) = 0;
          uVar4 = *puVar18;
          uVar21 = *(uint *)(uVar4 + 4);
          *puVar18 = uVar21;
          if (uVar21 != 0) {
            *(uint **)(uVar21 + 8) = puVar18;
          }
          puVar1 = (uint *)puVar18[2];
          *(uint **)(uVar4 + 8) = puVar1;
          puVar22 = (uint *)*puVar1;
          if (puVar22 == puVar18) {
            *puVar1 = uVar4;
          }
          if (puVar22 != puVar18) {
            puVar1[1] = uVar4;
          }
          *(uint **)(uVar4 + 4) = puVar18;
          puVar18[2] = uVar4;
          break;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(bool *)(puVar18 + 3) = puVar22 == puVar18;
        *(undefined1 *)(uVar21 + 0xc) = 1;
      }
      else {
        if ((puVar19 == (uint *)0x0) || ((byte)puVar19[3] != 0)) {
          puVar22 = (uint *)*puVar1;
          if (puVar16 == puVar22) {
            uVar21 = puVar22[1];
            *puVar1 = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar1;
              puVar18 = (uint *)puVar1[2];
            }
            puVar22[2] = (uint)puVar18;
            puVar16 = (uint *)*puVar18;
            if (puVar1 == puVar16) {
              *puVar18 = (uint)puVar22;
            }
            if (puVar1 != puVar16) {
              puVar18[1] = (uint)puVar22;
            }
            puVar22[1] = (uint)puVar1;
            puVar1[2] = (uint)puVar22;
            puVar18 = (uint *)puVar22[2];
            puVar1 = puVar22;
          }
          *(byte *)(puVar1 + 3) = 1;
          *(byte *)(puVar18 + 3) = 0;
          puVar1 = (uint *)puVar18[1];
          uVar21 = *puVar1;
          puVar18[1] = uVar21;
          if (uVar21 != 0) {
            *(uint **)(uVar21 + 8) = puVar18;
          }
          puVar3 = (undefined4 *)puVar18[2];
          puVar1[2] = (uint)puVar3;
          puVar22 = (uint *)*puVar3;
          if (puVar22 == puVar18) {
            *puVar3 = puVar1;
          }
          if (puVar22 != puVar18) {
            puVar3[1] = puVar1;
          }
          *puVar1 = (uint)puVar18;
          puVar18[2] = (uint)puVar1;
          puStack_22c[5] = puStack_22c[5] + 1;
          goto LAB_0c487530;
        }
        *(byte *)(puVar1 + 3) = 1;
        *(bool *)(puVar18 + 3) = puVar22 == puVar18;
        *(byte *)(puVar19 + 3) = 1;
      }
      puVar16 = puVar18;
    } while (puVar22 != puVar18);
  }
  puStack_22c[5] = puStack_22c[5] + 1;
LAB_0c487530:
  puStack_224 = puStack_224 + 2;
  if (puStack_224 == (uint *)0x2cdb0300) {
    if (-1 < (int)auStack_1f8 << 0x1f) {
      return puVar22;
    }
    puStack_48 = puStack_58;
    puVar22 = (uint *)FUN_0c9c1e9c(puStack_1f0,(uint)auStack_1f8 & 0xfffffffe);
    return puVar22;
  }
  goto LAB_0c48747a;
}


