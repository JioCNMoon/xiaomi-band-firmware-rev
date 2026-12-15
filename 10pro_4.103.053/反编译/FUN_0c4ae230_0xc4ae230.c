// FUN_0c4ae230 @ 0xc4ae230  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4ae230(uint *param_1,int param_2,int *param_3)

{
  undefined1 auVar1 [4];
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  uint *puVar25;
  int *piVar26;
  byte *pbVar27;
  uint uVar28;
  undefined4 uVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  char *pcStack_260;
  uint uStack_258;
  char cStack_24d;
  char acStack_24c [8];
  undefined4 uStack_244;
  uint uStack_240;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  int aiStack_230 [19];
  uint auStack_1e4 [11];
  undefined4 *puStack_1b8;
  undefined4 uStack_1b0;
  uint *puStack_1ac;
  undefined4 uStack_1a8;
  uint **ppuStack_1a4;
  uint *puStack_1a0;
  uint *puStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  uint *puStack_190;
  uint *puStack_18c;
  uint *puStack_188;
  uint uStack_184;
  undefined1 auStack_180 [4];
  uint *puStack_17c;
  uint *puStack_178;
  uint *puStack_174;
  uint *puStack_170;
  uint *puStack_16c;
  uint uStack_168;
  byte bStack_164;
  undefined1 uStack_163;
  undefined2 uStack_162;
  undefined4 uStack_160;
  undefined1 auStack_15c [4];
  uint *puStack_158;
  uint *puStack_154;
  undefined1 auStack_150 [4];
  uint *puStack_14c;
  uint *puStack_148;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  byte bStack_114;
  undefined1 auStack_110 [4];
  uint *puStack_10c;
  uint *puStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  uint uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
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
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined *puStack_7c;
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
  undefined4 uStack_44;
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint uStack_30;
  int iStack_2c;
  
  bVar11 = (byte)*param_1;
  bVar30 = (bVar11 & 1) == 0;
  if (bVar30) {
    bVar11 = bVar11 >> 1;
  }
  uVar24 = (uint)bVar11;
  if (bVar30) {
    puVar25 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar24 = param_1[1];
    puVar25 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  uVar4 = uVar24;
  uVar20 = uVar24;
  puVar19 = puVar25;
  if (3 < uVar24) {
    puVar19 = (uint *)((uVar24 - 4 & 0xfffffffc) + 4 + (int)puVar25);
    puVar22 = puVar25;
    do {
      puVar2 = puVar22 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar22 * 0x5bd1e995 ^ *puVar22 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar22 = puVar2;
    } while (puVar2 != puVar19);
    uVar20 = uVar24 & 3;
  }
  if (uVar20 == 2) {
LAB_0c4ae2a2:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c4ae2a8:
    uVar4 = ((byte)*puVar19 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar20 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
      goto LAB_0c4ae2a2;
    }
    if (uVar20 == 1) goto LAB_0c4ae2a8;
  }
  uVar20 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar28 = uVar4 - 1;
    uStack_30 = uVar4 & uVar28;
    if (uStack_30 == 0) {
      uVar5 = uVar20 & uVar28;
    }
    else {
      uVar5 = uVar20;
      if (uVar4 <= uVar20) {
        uVar5 = uVar20 - uVar4 * (uVar20 / uVar4);
      }
    }
    iStack_2c = uVar5 << 2;
    piVar12 = *(int **)(*param_3 + uVar5 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        piStack_3c = param_3;
        if (uVar20 == uVar13) {
LAB_0c4ae32e:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar19 = (uint *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c4ae33a;
LAB_0c4ae528:
          if (uVar24 == uVar13 >> 1) {
            if (uVar24 == 0) goto LAB_0c4ae3da;
            pbVar27 = (byte *)((int)puVar25 + -1);
            puVar22 = puVar19;
            while( true ) {
              puVar22 = (uint *)((int)puVar22 + 1);
              pbVar27 = pbVar27 + 1;
              puVar2 = (uint *)(uint)*pbVar27;
              if ((uint *)(uint)*(byte *)puVar22 != puVar2) break;
              puVar2 = (uint *)((int)puVar19 - (int)puVar22);
              if ((byte *)((int)puVar2 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c4ae3da;
            }
          }
        }
        else {
          if (uStack_30 != 0) {
            do {
              if (uVar4 <= uVar13) {
                uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
              }
              if ((uVar5 != uVar13) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
              goto LAB_0c4ae35a;
              uVar13 = piVar12[1];
            } while (uVar20 != uVar13);
            goto LAB_0c4ae32e;
          }
          do {
            if ((uVar5 != (uVar28 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c4ae35a;
            uVar13 = piVar12[1];
          } while (uVar20 != uVar13);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar19 = (uint *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c4ae528;
LAB_0c4ae33a:
          if ((puVar19[1] == uVar24) &&
             (puStack_40 = puVar25, puVar2 = (uint *)FUN_0ca4ed90(puVar19[2],puVar25,uVar24),
             puVar25 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c4ae3da;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4ae35a:
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  puVar19 = (uint *)(piVar12 + 2);
  if (puVar19 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
      uVar28 = puStack_34[1];
      uVar5 = puStack_34[2];
      *puVar19 = *puStack_34;
      piVar12[3] = uVar28;
      piVar12[4] = uVar5;
LAB_0c4ae378:
      piVar12[5] = (int)(piVar12 + 6);
      piVar12[6] = 0;
      piVar12[7] = 0;
      goto LAB_0c4ae384;
    }
    uVar24 = puStack_34[1];
    uVar28 = puStack_34[2];
    if (uVar24 < 0xb) {
      *(byte *)puVar19 = (byte)(uVar24 << 1);
      iVar8 = (int)piVar12 + 9;
LAB_0c4ae8f4:
      func_0x0c595c58(iVar8,uVar28,uVar24 + 1);
      goto LAB_0c4ae378;
    }
    if (uVar24 < 0xfffffff0) {
      uStack_30 = uVar24 + 0x10 & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uStack_30);
      piVar12[4] = iVar8;
      *puVar19 = uStack_30 | 1;
      piVar12[3] = uVar24;
      goto LAB_0c4ae8f4;
    }
LAB_0c4aeaa0:
    uVar29 = 0xc4aeaa5;
    FUN_0ca47fd4();
    puVar2 = puRam20103eac;
    uStack_44 = uVar29;
    puStack_48 = (undefined1 *)uVar24;
    uStack_4c = uVar28;
    uStack_50 = uVar4;
    piStack_54 = param_3;
    puStack_58 = (undefined1 *)&puStack_40;
    puStack_5c = puVar19;
    piStack_60 = piVar12;
    uStack_64 = uVar20;
    puVar19 = (uint *)0x0;
    uStack_f4 = 0xf0;
    auStack_110 = (undefined1  [4])0x114;
    uStack_f0 = 0xc4ad6b5;
    uStack_bc = 0x125;
    uStack_b8 = 0xc4ad6c5;
    uStack_f8 = 2;
    uStack_b4 = 0xc4ad71d;
    uStack_b0 = 0;
    uStack_dc = 2;
    uStack_9c = 0xc4ad755;
    uStack_c0 = 2;
    puStack_98 = &UNK_0c4b1349;
    uStack_94 = 0;
    uStack_a4 = 2;
    uStack_88 = 2;
    uStack_80 = 0xc4ad769;
    uStack_6c = 2;
    puVar25 = (uint *)0x20103ea8;
    puStack_7c = &UNK_0c4b1609;
    uStack_78 = 0;
    puStack_10c = (uint *)0xc4ad699;
    uStack_84 = 0x127;
    puStack_108 = (uint *)0xc4ad6d5;
    uStack_104 = 0;
    uStack_d8 = 0xc4;
    uStack_ec = 0xc4ad6f9;
    uStack_e8 = 0;
    uStack_cc = 0;
    uStack_a0 = 0x126;
    uStack_d4 = 0xc4ad741;
    puStack_d0 = &UNK_0c4b18c9;
    if (puRam20103eac != (uint *)0x0) {
      do {
        puRam20103ea8[(int)puVar19] = 0;
        puVar22 = puRam20103eb0;
        puVar19 = (uint *)((int)puVar19 + 1);
      } while (puVar2 != puVar19);
      puRam20103eb0 = (uint *)0x0;
      uRam20103eb4 = 0;
      if (puVar22 != (uint *)0x0) {
        puVar2 = &uStack_f4;
        puVar19 = puVar22;
        do {
          puVar15 = puVar19 + 2;
          puVar19[2] = puVar2[-7];
          puVar19[3] = puVar2[-6];
          puVar19[4] = puVar2[-5];
          puStack_16c = puVar2;
          FUN_0c9c2ef4(puVar19 + 5,puVar2 + -4);
          puVar6 = (uint *)*puVar15;
          *(byte *)(puVar19 + 8) = (byte)puVar2[-1];
          puVar21 = (uint *)*puVar19;
          puVar19[1] = (uint)puVar6;
          if (puRam20103eac == (uint *)0x0) {
            fVar32 = (float)FPRoundInt((float)(uRam20103eb4 + 1) / fRam20103eb8,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar15 < (uint *)0x2) {
              puVar22 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ea8 != (uint *)0x0) {
                puVar15 = (uint *)0x2;
                puVar6 = puRam20103ea8;
                puRam20103ea8 = puVar22;
                goto LAB_0c4b013e;
              }
              puVar15 = (uint *)0x2;
              puRam20103ea8 = puVar22;
              *puVar22 = 0;
              puRam20103eac = (uint *)0x2;
LAB_0c4b015a:
              iVar8 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103ea8 + iVar8);
                pbVar27[0] = 0;
                puVar22 = puRam20103eb0;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)puVar15 * 4);
              if (puRam20103eb0 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar15 + -1);
                puVar6 = (uint *)puRam20103eb0[1];
                if (((uint)pbVar27 & (uint)puVar15) != 0) {
                  if (puVar15 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar15 * ((uint)puVar6 / (uint)puVar15));
                  }
                  puRam20103ea8[(int)puVar6] = 0x20103eb0;
                  puVar9 = (uint *)*puVar22;
joined_r0x0c4b0198:
                  if (puVar9 != (uint *)0x0) {
                    do {
                      puVar17 = (uint *)puVar9[1];
                      if (puVar15 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar15 * ((uint)puVar17 / (uint)puVar15));
                      }
                      if (puVar17 != puVar6) {
                        if (puRam20103ea8[(int)puVar17] != 0) goto code_r0x0c4b01aa;
                        puRam20103ea8[(int)puVar17] = (uint)puVar22;
                      }
                      puVar16 = (uint *)*puVar9;
                      puVar6 = puVar17;
                      puVar22 = puVar9;
                      puVar9 = puVar16;
                      if (puVar16 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b01ea;
                }
                goto LAB_0c4b0624;
              }
            }
            else {
              if (puVar15 == (uint *)0x0) {
                puVar15 = (uint *)0x1;
              }
              if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) goto LAB_0c4b03d0;
LAB_0c4b0124:
              puVar6 = puRam20103eac;
              if ((uint *)0x3fffffff < puVar15) goto LAB_0c4b1070;
              puVar22 = (uint *)FUN_0c9c1e5c((int)puVar15 << 2);
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puVar6 = puRam20103ea8;
              puRam20103ea8 = puVar22;
              if (bVar30) {
LAB_0c4b013e:
                FUN_0c9c1eac(puVar6,(int)puRam20103eac << 2);
              }
              puRam20103eac = puVar15;
              *puRam20103ea8 = 0;
              if (puVar15 != (uint *)0x1) goto LAB_0c4b015a;
              if (puRam20103eb0 == (uint *)0x0) goto LAB_0c4b01ea;
              pbVar27 = (byte *)0x0;
              puVar6 = (uint *)puRam20103eb0[1];
LAB_0c4b0624:
              puVar22 = puRam20103eb0;
              puRam20103ea8[(uint)puVar6 & (uint)pbVar27] = 0x20103eb0;
              uVar24 = (uint)puVar6 & (uint)pbVar27;
              puVar6 = (uint *)*puVar22;
              while (puVar15 = puVar6, puVar15 != (uint *)0x0) {
                uVar4 = puVar15[1] & (uint)pbVar27;
                if (uVar4 != uVar24) {
                  if (puRam20103ea8[uVar4] == 0) {
                    puRam20103ea8[uVar4] = (uint)puVar22;
                  }
                  else {
                    *puVar22 = *puVar15;
                    *puVar15 = *(uint *)puRam20103ea8[uVar4];
                    *(uint **)puRam20103ea8[uVar4] = puVar15;
                    uVar4 = uVar24;
                    puVar15 = puVar22;
                  }
                }
                uVar24 = uVar4;
                puVar22 = puVar15;
                puVar6 = (uint *)*puVar15;
              }
            }
LAB_0c4b01ea:
            pbVar27 = (byte *)((int)puRam20103eac + -1);
            puVar6 = (uint *)puVar19[1];
            puVar9 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
LAB_0c4b01fa:
            puVar17 = puRam20103eac;
            puVar22 = puRam20103ea8;
            if (puVar9 == (uint *)0x0) goto LAB_0c4b0304;
            if (puRam20103eac <= puVar6) {
              puVar6 = (uint *)((int)puVar6 -
                               (int)puRam20103eac * ((uint)puVar6 / (uint)puRam20103eac));
            }
            puVar15 = (uint *)puRam20103ea8[(int)puVar6];
            if (puVar15 != (uint *)0x0) goto LAB_0c4b0214;
LAB_0c4b0312:
            *puVar19 = (uint)puRam20103eb0;
            puRam20103eb0 = puVar19;
            puRam20103ea8[(int)puVar6] = 0x20103eb0;
            if (*puVar19 != 0) {
              puVar6 = *(uint **)(*puVar19 + 4);
              if (puVar9 == (uint *)0x0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)pbVar27);
              }
              else if (puVar17 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar17 * ((uint)puVar6 / (uint)puVar17));
              }
              puRam20103ea8[(int)puVar6] = (uint)puVar19;
            }
          }
          else {
            pbVar27 = (byte *)((int)puRam20103eac + -1);
            puVar9 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
            puVar22 = puRam20103ea8;
            if (puVar9 == (uint *)0x0) {
              puStack_170 = (uint *)((uint)puVar6 & (uint)pbVar27);
LAB_0c4aebc4:
              piVar12 = (int *)puRam20103ea8[(int)puStack_170];
              if (piVar12 == (int *)0x0) goto LAB_0c4b0378;
LAB_0c4aebd2:
              puVar17 = puStack_170;
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) goto LAB_0c4b0378;
              if (puVar9 == (uint *)0x0) {
                do {
                  while (puVar6 != (uint *)piVar12[1]) {
                    if ((puStack_170 != (uint *)((uint)pbVar27 & (uint)piVar12[1])) ||
                       (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c4b0404;
                  }
                  puVar22 = (uint *)0x0;
                  if (piVar12[2] == *puVar15) goto LAB_0c4aec12;
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
LAB_0c4b0404:
                puVar22 = (uint *)0x0;
              }
              else {
                puStack_170 = puVar9;
                do {
                  puVar16 = (uint *)piVar12[1];
                  if (puVar6 == puVar16) {
                    if (*puVar15 == piVar12[2]) goto LAB_0c4aec12;
                  }
                  else {
                    if (puRam20103eac <= puVar16) {
                      puVar22 = (uint *)((uint)puVar16 / (uint)puRam20103eac);
                      puVar16 = (uint *)((int)puVar16 - (int)puRam20103eac * (int)puVar22);
                    }
                    if (puVar17 != puVar16) break;
                  }
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
              fVar33 = (float)(uRam20103eb4 + 1);
              fVar32 = (float)puRam20103eac * fRam20103eb8;
              if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
              goto LAB_0c4b025e;
              puVar9 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
              goto LAB_0c4b01fa;
            }
            if (puVar6 < puRam20103eac) {
              puStack_170 = puVar6;
              goto LAB_0c4aebc4;
            }
            puStack_170 = (uint *)((int)puVar6 -
                                  (int)puRam20103eac * ((uint)puVar6 / (uint)puRam20103eac));
            piVar12 = (int *)puRam20103ea8[(int)puStack_170];
            if (piVar12 != (int *)0x0) goto LAB_0c4aebd2;
LAB_0c4b0378:
            fVar33 = (float)(uRam20103eb4 + 1);
            if (-1 < (int)((uint)((float)puRam20103eac * fRam20103eb8 < fVar33) << 0x1f))
            goto LAB_0c4b01fa;
LAB_0c4b025e:
            puVar6 = (uint *)((int)puRam20103eac * 2);
            if (puRam20103eac < (uint *)0x3) {
              fVar32 = (float)FPRoundInt(fVar33 / fRam20103eb8,0x20,1,0);
              puVar15 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (puVar15 < (uint *)((int)puVar6 + 1)) {
                puVar15 = (uint *)((int)puVar6 + 1);
              }
              if (((uint)((int)puVar15 + -1) & (uint)puVar15) == 0) goto LAB_0c4b0124;
LAB_0c4b03d0:
              puVar15 = (uint *)FUN_0c9b1a94(puVar15);
LAB_0c4b0292:
              if (puRam20103eac < puVar15) goto LAB_0c4b0124;
              if (puVar15 < puRam20103eac) goto LAB_0c4b029a;
              goto LAB_0c4b01ea;
            }
            fVar32 = (float)FPRoundInt(fVar33 / fRam20103eb8,0x20,1,0);
            puVar17 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar9 != (uint *)0x0) {
              puVar6 = (uint *)((int)puVar6 + 1);
            }
            puVar15 = puVar6;
            if (puVar6 < puVar17) {
              puVar15 = puVar17;
            }
            if (puVar15 != (uint *)0x1) {
              if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) goto LAB_0c4b03d0;
              goto LAB_0c4b0292;
            }
            puVar15 = (uint *)0x2;
LAB_0c4b029a:
            puVar6 = puRam20103eac;
            fVar32 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            puVar22 = puVar15;
            if (((uint *)0x2 < puRam20103eac) &&
               (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0)) {
              if ((uint *)0x1 < puVar9) {
                puVar9 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar9 + -1)) & 0xff));
                if (puVar15 < puVar9) goto LAB_0c4b054a;
                goto LAB_0c4b0550;
              }
              if (puVar9 <= puVar15) goto LAB_0c4b02d0;
              puVar22 = (uint *)0x1;
LAB_0c4b0558:
              puVar15 = (uint *)FUN_0c9c1e5c((int)puVar22 * 4);
              puVar6 = puRam20103ea8;
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar15;
              if (bVar30) {
                FUN_0c9c1eac(puVar6,(int)puRam20103eac << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103eac = puVar22;
              *puRam20103ea8 = 0;
              if (puVar22 == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar6 = (uint *)puRam20103eb0[1];
LAB_0c4b0e82:
                  puVar22 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar6 & (uint)pbVar27] = 0x20103eb0;
                  uVar24 = (uint)puVar6 & (uint)pbVar27;
                  puVar6 = (uint *)*puVar22;
                  while (puVar15 = puVar6, puVar15 != (uint *)0x0) {
                    uVar4 = puVar15[1] & (uint)pbVar27;
                    if (uVar4 != uVar24) {
                      if (puRam20103ea8[uVar4] == 0) {
                        puRam20103ea8[uVar4] = (uint)puVar22;
                      }
                      else {
                        *puVar22 = *puVar15;
                        *puVar15 = *(uint *)puRam20103ea8[uVar4];
                        *(uint **)puRam20103ea8[uVar4] = puVar15;
                        uVar4 = uVar24;
                        puVar15 = puVar22;
                      }
                    }
                    uVar24 = uVar4;
                    puVar22 = puVar15;
                    puVar6 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ea8 + iVar8);
                  pbVar27[0] = 0;
                  puVar15 = puRam20103eb0;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar22 * 4 != iVar8);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puVar22 + -1);
                  puVar6 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar27 & (uint)puVar22) == 0) goto LAB_0c4b0e82;
                  if (puVar22 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
                  }
                  puRam20103ea8[(int)puVar6] = 0x20103eb0;
LAB_0c4b05c6:
                  puVar17 = puVar15;
                  puVar9 = puVar6;
                  puVar15 = (uint *)*puVar17;
                  if (puVar15 != (uint *)0x0) {
                    while( true ) {
                      puVar6 = (uint *)puVar15[1];
                      if (puVar22 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
                      }
                      if (puVar6 == puVar9) goto LAB_0c4b05c6;
                      if (puRam20103ea8[(int)puVar6] == 0) break;
                      *puVar17 = *puVar15;
                      *puVar15 = *(uint *)puRam20103ea8[(int)puVar6];
                      *(uint **)puRam20103ea8[(int)puVar6] = puVar15;
                      puVar15 = (uint *)*puVar17;
                      if (puVar15 == (uint *)0x0) goto LAB_0c4b01ea;
                    }
                    puRam20103ea8[(int)puVar6] = (uint)puVar17;
                    goto LAB_0c4b05c6;
                  }
                }
              }
              goto LAB_0c4b01ea;
            }
            puVar9 = (uint *)FUN_0c9b1a94();
            if (puVar15 < puVar9) {
LAB_0c4b054a:
              puVar22 = puVar9;
              if (puVar6 <= puVar9) goto LAB_0c4b01ea;
LAB_0c4b0550:
              if (puVar22 < (uint *)0x40000000) goto LAB_0c4b0558;
              goto LAB_0c4b1070;
            }
LAB_0c4b02d0:
            puVar9 = puRam20103ea8;
            if (puVar15 != (uint *)0x0) goto LAB_0c4b0550;
            if (puRam20103ea8 == (uint *)0x0) {
              puVar22 = (uint *)0x0;
              puRam20103ea8 = puVar15;
            }
            else {
              puRam20103ea8 = puVar15;
              FUN_0c9c1eac(puVar9,(int)puRam20103eac << 2);
              puVar22 = puRam20103ea8;
            }
            pbVar27 = (byte *)0xffffffff;
            puVar6 = (uint *)puVar19[1];
            puVar17 = (uint *)0x0;
            puRam20103eac = puVar15;
LAB_0c4b0304:
            puVar6 = (uint *)((uint)puVar6 & (uint)pbVar27);
            puVar15 = (uint *)puVar22[(int)puVar6];
            puVar9 = (uint *)0x0;
            if (puVar15 == (uint *)0x0) goto LAB_0c4b0312;
LAB_0c4b0214:
            *puVar19 = *puVar15;
            *puVar15 = (uint)puVar19;
          }
          uRam20103eb4 = uRam20103eb4 + 1;
LAB_0c4aec12:
          if (puVar21 == (uint *)0x0) goto LAB_0c4aec5e;
          puVar2 = puVar2 + 7;
          puVar19 = puVar21;
        } while (puVar2 != &uStack_4c);
        bVar11 = (byte)puVar21[5];
        puVar22 = puVar21;
        puVar2 = (uint *)*puVar21;
        while( true ) {
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar22[7],puVar22[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar22,0x24);
          }
          else {
            FUN_0c9c1eac(puVar22,0x24);
          }
          if (puVar2 == (uint *)0x0) break;
          bVar11 = (byte)puVar2[5];
          puVar22 = puVar2;
          puVar2 = (uint *)*puVar2;
        }
LAB_0c4aec5e:
        if (puStack_16c != &uStack_68) goto LAB_0c4af132;
LAB_0c4aec6a:
        if ((int)(uStack_78 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_70,uStack_78 & 0xfffffffe);
        }
        if ((int)(uStack_94 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_8c,uStack_94 & 0xfffffffe);
        }
        if ((int)(uStack_b0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_a8,uStack_b0 & 0xfffffffe);
        }
        if ((int)(uStack_cc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_c4,uStack_cc & 0xfffffffe);
        }
        if ((int)(uStack_e8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_e0,uStack_e8 & 0xfffffffe);
        }
        if ((int)(uStack_104 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_fc,uStack_104 & 0xfffffffe);
        }
        puVar2 = puRam20103ec0;
        puVar21 = (uint *)0x0;
        uStack_163 = 0;
        uStack_168 = CONCAT31((int3)uRam2cbe42a0,8);
        bStack_164 = (byte)((uint)uRam2cbe42a0 >> 0x18);
        uStack_13c = uStack_168;
        uStack_138 = CONCAT22(uStack_162,(ushort)bStack_164);
        uStack_134 = uStack_160;
        puVar19 = (uint *)0x20103ebc;
        puVar15 = &uStack_120;
        bStack_114 = 2;
        uStack_12c = 0x70;
        uStack_128 = 0xc4ad911;
        uStack_120 = uStack_168;
        uStack_11c = CONCAT22(uStack_162,(ushort)bStack_164);
        uStack_118 = uStack_160;
        uStack_124 = 0xc4b1075;
        if (puRam20103ec0 == (uint *)0x0) {
LAB_0c4af288:
          puVar22 = (uint *)auStack_110;
          puVar21 = (uint *)0x70;
          puStack_16c = puVar22;
          puVar6 = puRam20103ec0;
joined_r0x0c4af29a:
          puVar2 = puVar6;
          puRam20103ec0 = puVar6;
          if (puVar6 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar6 + -1);
            if (((uint)puVar6 & (uint)pbVar27) == 0) {
              puVar25 = (uint *)((uint)puVar21 & (uint)pbVar27);
            }
            else {
              puVar25 = puVar21;
              if (puVar6 <= puVar21) {
                puVar25 = (uint *)((int)puVar21 - (int)puVar6 * ((uint)puVar21 / (uint)puVar6));
              }
            }
            puVar9 = (uint *)((int)puVar25 << 2);
            puVar2 = puVar9;
            if (((int *)puRam20103ebc[(int)puVar25] != (int *)0x0) &&
               (piVar12 = *(int **)puRam20103ebc[(int)puVar25], piVar12 != (int *)0x0)) {
              if (((uint)puVar6 & (uint)pbVar27) == 0) {
                do {
                  if (puVar21 == (uint *)piVar12[1]) {
                    if (puVar21 == (uint *)piVar12[2]) goto joined_r0x0c4af3ba;
                  }
                  else if (puVar25 != (uint *)((uint)piVar12[1] & (uint)pbVar27)) break;
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
              else {
                do {
                  puVar17 = (uint *)piVar12[1];
                  if (puVar21 == puVar17) {
                    if (puVar21 == (uint *)piVar12[2]) goto joined_r0x0c4af3ba;
                  }
                  else {
                    if (puVar6 <= puVar17) {
                      puVar17 = (uint *)((int)puVar17 - (int)puVar6 * ((uint)puVar17 / (uint)puVar6)
                                        );
                    }
                    if (puVar25 != puVar17) break;
                  }
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
            }
          }
          puVar15 = (uint *)FUN_0c9c1e5c(0x24);
          puVar9 = puVar15 + 2;
          puVar25 = puVar22;
          if (puVar9 != (uint *)0x0) {
            uVar24 = puVar22[-6];
            puVar15[2] = puVar22[-7];
            uVar4 = puVar22[-5];
            puVar15[3] = uVar24;
            puVar15[4] = uVar4;
            if ((int)((uint)(byte)puVar22[-4] << 0x1f) < 0) {
              puVar17 = (uint *)puVar22[-3];
              puStack_170 = (uint *)puVar22[-2];
              if (puVar17 < (uint *)0xb) {
                *(byte *)(puVar15 + 5) = (byte)((int)puVar17 << 1);
                pbVar27 = (byte *)((int)puVar15 + 0x15);
                puStack_174 = puVar9;
              }
              else {
                puStack_17c = puVar9;
                if ((uint *)0xffffffef < puVar17) goto LAB_0c4b1070;
                puStack_174 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
                puStack_178 = puVar17;
                pbVar27 = (byte *)FUN_0c9c1e5c(puStack_174);
                puStack_17c[4] = (uint)puStack_178;
                puStack_17c[5] = (uint)pbVar27;
                puStack_17c[3] = (uint)puStack_174 | 1;
                puVar17 = puStack_178;
                puStack_174 = puStack_17c;
              }
              func_0x0c595c58(pbVar27,puStack_170,(byte *)((int)puVar17 + 1));
              puVar9 = puStack_174;
            }
            else {
              uVar24 = puVar22[-3];
              uVar4 = puVar22[-2];
              puVar15[5] = puVar22[-4];
              puVar15[6] = uVar24;
              puVar15[7] = uVar4;
            }
            *(byte *)(puVar9 + 6) = (byte)puVar22[-1];
          }
          fVar32 = fRam20103ecc;
          fVar34 = (float)(uRam20103ec8 + 1);
          fVar33 = (float)puVar6 * fRam20103ecc;
          puVar15[1] = (uint)puVar21;
          *puVar15 = 0;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
            puVar17 = puRam20103ebc;
            puVar9 = puVar2;
            if (puVar6 == (uint *)0x0) {
              puVar9 = (uint *)0x1;
              goto LAB_0c4af3da;
            }
LAB_0c4af374:
            puVar25 = *(uint **)((int)puVar17 + (int)puVar9);
            if (puVar25 != (uint *)0x0) goto LAB_0c4af37e;
LAB_0c4af4fe:
            puVar25 = puVar15;
            *puVar15 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar25;
            pbVar27 = (byte *)((int)puVar17 + (int)puVar9);
            pbVar27[0] = 0xc4;
            pbVar27[1] = 0x3e;
            pbVar27[2] = 0x10;
            pbVar27[3] = 0x20;
            if (*puVar15 != 0) {
              puVar25 = *(uint **)(*puVar15 + 4);
              if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
                puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar6 + -1));
              }
              else if (puVar6 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar6 * ((uint)puVar25 / (uint)puVar6));
              }
              puRam20103ebc[(int)puVar25] = (uint)puVar15;
            }
          }
          else {
            puVar9 = (uint *)((int)puVar6 * 2);
            if (puVar6 < (uint *)0x3) {
              puVar9 = (uint *)((int)puVar9 + 1);
            }
            else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
              puVar9 = (uint *)((int)puVar9 + 1);
            }
LAB_0c4af3da:
            fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar2 < puVar9) {
              puVar2 = puVar9;
            }
            if (puVar2 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103ec0) {
                puVar2 = (uint *)0x2;
                goto LAB_0c4af7ee;
              }
              puVar25 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ebc != (uint *)0x0) {
                puVar2 = (uint *)0x2;
                puVar6 = puRam20103ebc;
                puRam20103ebc = puVar25;
                goto LAB_0c4af428;
              }
              puRam20103ebc = puVar25;
              *puVar25 = 0;
              puVar2 = (uint *)0x2;
              puRam20103ec0 = (uint *)0x2;
LAB_0c4af446:
              iVar8 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103ebc + iVar8);
                pbVar27[0] = 0;
                puVar25 = puRam20103ec4;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar8 = iVar8 + 4;
              } while (iVar8 != (int)puVar2 * 4);
              if (puRam20103ec4 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar2 + -1);
                puVar6 = (uint *)puRam20103ec4[1];
                if (((uint)pbVar27 & (uint)puVar2) != 0) {
                  if (puVar2 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar2 * ((uint)puVar6 / (uint)puVar2));
                  }
                  puRam20103ebc[(int)puVar6] = 0x20103ec4;
                  puVar9 = (uint *)*puVar25;
joined_r0x0c4af484:
                  if (puVar9 != (uint *)0x0) {
                    do {
                      puVar17 = puVar9;
                      puVar16 = (uint *)puVar17[1];
                      if (puVar2 <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puVar2 * ((uint)puVar16 / (uint)puVar2));
                      }
                      if (puVar16 != puVar6) {
                        if (puRam20103ebc[(int)puVar16] != 0) goto code_r0x0c4af496;
                        puRam20103ebc[(int)puVar16] = (uint)puVar25;
                      }
                      puVar9 = (uint *)*puVar17;
                      puVar25 = puVar17;
                      puVar6 = puVar16;
                      if ((uint *)*puVar17 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4af4d6;
                }
LAB_0c4afd06:
                puVar25 = puRam20103ec4;
                puRam20103ebc[(uint)puVar6 & (uint)pbVar27] = 0x20103ec4;
                uVar24 = (uint)puVar6 & (uint)pbVar27;
                puVar2 = (uint *)*puVar25;
                while (puVar6 = puVar2, puVar6 != (uint *)0x0) {
                  uVar4 = puVar6[1] & (uint)pbVar27;
                  if (uVar24 != uVar4) {
                    if (puRam20103ebc[uVar4] == 0) {
                      puRam20103ebc[uVar4] = (uint)puVar25;
                    }
                    else {
                      *puVar25 = *puVar6;
                      *puVar6 = *(uint *)puRam20103ebc[uVar4];
                      *(uint **)puRam20103ebc[uVar4] = puVar6;
                      puVar6 = puVar25;
                      uVar4 = uVar24;
                    }
                  }
                  uVar24 = uVar4;
                  puVar25 = puVar6;
                  puVar2 = (uint *)*puVar6;
                }
              }
            }
            else {
              if (((uint)((int)puVar2 + -1) & (uint)puVar2) != 0) {
                puVar2 = (uint *)FUN_0c9b1a94(puVar2);
              }
              if (puRam20103ec0 < puVar2) {
                puVar6 = puRam20103ec0;
                if ((uint *)0x3fffffff < puVar2) goto LAB_0c4b1070;
                puVar25 = (uint *)FUN_0c9c1e5c((int)puVar2 << 2);
                bVar30 = puRam20103ebc != (uint *)0x0;
                puVar6 = puRam20103ebc;
                puRam20103ebc = puVar25;
                if (bVar30) {
LAB_0c4af428:
                  FUN_0c9c1eac(puVar6,(int)puRam20103ec0 << 2);
                }
                puRam20103ec0 = puVar2;
                *puRam20103ebc = 0;
                if (puVar2 != (uint *)0x1) goto LAB_0c4af446;
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar27 = (byte *)0x0;
                  puVar6 = (uint *)puRam20103ec4[1];
                  goto LAB_0c4afd06;
                }
              }
              else {
LAB_0c4af7ee:
                puVar6 = puRam20103ec0;
                if (puVar2 < puRam20103ec0) {
                  fVar32 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
                  puVar17 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
                  puVar9 = puVar2;
                  if ((puRam20103ec0 < (uint *)0x3) ||
                     (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) != 0)) {
                    puVar17 = (uint *)FUN_0c9b1a94();
                    if (puVar2 < puVar17) {
LAB_0c4af926:
                      puVar9 = puVar17;
                      if (puVar6 <= puVar17) goto LAB_0c4af4d6;
                    }
                    else {
LAB_0c4afe84:
                      puVar17 = puRam20103ebc;
                      if (puVar2 == (uint *)0x0) {
                        if (puRam20103ebc == (uint *)0x0) {
                          puVar17 = (uint *)0x0;
                          puRam20103ebc = puVar2;
                        }
                        else {
                          puRam20103ebc = puVar2;
                          FUN_0c9c1eac(puVar17,(int)puRam20103ec0 << 2);
                          puVar17 = puRam20103ebc;
                        }
                        puVar6 = (uint *)0x0;
                        puVar9 = (uint *)((int)puVar21 << 2);
                        puRam20103ec0 = puVar2;
                        goto LAB_0c4af374;
                      }
                    }
LAB_0c4af836:
                    if ((uint *)0x3fffffff < puVar9) goto LAB_0c4b1070;
                  }
                  else {
                    if ((uint *)0x1 < puVar17) {
                      puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff))
                      ;
                      if (puVar2 < puVar17) goto LAB_0c4af926;
                      goto LAB_0c4af836;
                    }
                    if (puVar17 <= puVar2) goto LAB_0c4afe84;
                    puVar9 = (uint *)0x1;
                  }
                  puStack_170 = puVar9;
                  puVar2 = (uint *)FUN_0c9c1e5c((int)puVar9 * 4);
                  puVar25 = puRam20103ebc;
                  bVar30 = puRam20103ebc != (uint *)0x0;
                  puRam20103ebc = puVar2;
                  if (bVar30) {
                    FUN_0c9c1eac(puVar25,(int)puRam20103ec0 << 2);
                  }
                  pbVar27 = (byte *)0x0;
                  puRam20103ec0 = puStack_170;
                  *puRam20103ebc = 0;
                  if (puStack_170 == (uint *)0x1) {
                    if (puRam20103ec4 != (uint *)0x0) {
                      puVar25 = (uint *)puRam20103ec4[1];
                      goto LAB_0c4b0da6;
                    }
                  }
                  else {
                    iVar8 = 4;
                    do {
                      pbVar27 = (byte *)((int)puRam20103ebc + iVar8);
                      pbVar27[0] = 0;
                      puVar2 = puRam20103ec4;
                      pbVar27[1] = 0;
                      pbVar27[2] = 0;
                      pbVar27[3] = 0;
                      iVar8 = iVar8 + 4;
                    } while ((int)puVar9 * 4 - iVar8 != 0);
                    if (puRam20103ec4 != (uint *)0x0) {
                      pbVar27 = (byte *)((int)puStack_170 + -1);
                      puVar25 = (uint *)puRam20103ec4[1];
                      if (((uint)pbVar27 & (uint)puStack_170) != 0) {
                        if (puStack_170 <= puVar25) {
                          puVar25 = (uint *)((int)puVar25 -
                                            (int)puStack_170 * ((uint)puVar25 / (uint)puStack_170));
                        }
                        puRam20103ebc[(int)puVar25] = 0x20103ec4;
                        puVar6 = (uint *)*puVar2;
joined_r0x0c4af8ba:
                        if (puVar6 != (uint *)0x0) {
                          do {
                            puVar9 = puVar6;
                            puVar17 = (uint *)puVar9[1];
                            if (puStack_170 <= puVar17) {
                              puVar17 = (uint *)((int)puVar17 -
                                                (int)puStack_170 *
                                                ((uint)puVar17 / (uint)puStack_170));
                            }
                            if (puVar17 != puVar25) {
                              if (puRam20103ebc[(int)puVar17] != 0) goto code_r0x0c4af8da;
                              puRam20103ebc[(int)puVar17] = (uint)puVar2;
                            }
                            puVar6 = (uint *)*puVar9;
                            puVar2 = puVar9;
                            puVar25 = puVar17;
                            if ((uint *)*puVar9 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4af4d6;
                      }
LAB_0c4b0da6:
                      puVar2 = puRam20103ec4;
                      puRam20103ebc[(uint)puVar25 & (uint)pbVar27] = 0x20103ec4;
                      uVar24 = (uint)puVar25 & (uint)pbVar27;
                      puVar25 = (uint *)*puVar2;
                      while (puVar6 = puVar25, puVar6 != (uint *)0x0) {
                        uVar4 = puVar6[1] & (uint)pbVar27;
                        if (uVar4 != uVar24) {
                          if (puRam20103ebc[uVar4] == 0) {
                            puRam20103ebc[uVar4] = (uint)puVar2;
                          }
                          else {
                            *puVar2 = *puVar6;
                            *puVar6 = *(uint *)puRam20103ebc[uVar4];
                            *(uint **)puRam20103ebc[uVar4] = puVar6;
                            puVar6 = puVar2;
                            uVar4 = uVar24;
                          }
                        }
                        uVar24 = uVar4;
                        puVar2 = puVar6;
                        puVar25 = (uint *)*puVar6;
                      }
                    }
                  }
                }
              }
            }
LAB_0c4af4d6:
            puVar6 = puRam20103ec0;
            puVar17 = puRam20103ebc;
            if (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0) {
              puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam20103ec0 + -1));
LAB_0c4af692:
              puVar9 = (uint *)((int)puVar21 << 2);
              goto LAB_0c4af374;
            }
            if (puVar21 < puRam20103ec0) goto LAB_0c4af692;
            iVar8 = (int)puVar21 - (int)puRam20103ec0 * ((uint)puVar21 / (uint)puRam20103ec0);
            puVar9 = (uint *)(iVar8 * 4);
            puVar25 = (uint *)puRam20103ebc[iVar8];
            if (puVar25 == (uint *)0x0) goto LAB_0c4af4fe;
LAB_0c4af37e:
            *puVar15 = *puVar25;
            *puVar25 = (uint)puVar15;
          }
          puVar25 = puVar22 + 7;
          uRam20103ec8 = uRam20103ec8 + 1;
          if (puVar22 != puStack_16c) goto LAB_0c4af2ee;
          goto LAB_0c4aee20;
        }
        do {
          puRam20103ebc[(int)puVar21] = 0;
          puVar6 = puRam20103ec4;
          puVar21 = (uint *)((int)puVar21 + 1);
        } while (puVar2 != puVar21);
        puRam20103ec4 = (uint *)0x0;
        uRam20103ec8 = 0;
        if (puVar6 == (uint *)0x0) goto LAB_0c4af288;
        puVar6[2] = 0x70;
        puVar6[3] = 0xc4ad911;
        puVar6[4] = 0xc4b1075;
        FUN_0c9c2ef4(puVar6 + 5,puVar15);
        *(byte *)(puVar6 + 8) = bStack_114;
        puVar2 = (uint *)puVar6[2];
        puVar15 = (uint *)*puVar6;
        puVar6[1] = (uint)puVar2;
        if (puRam20103ec0 != (uint *)0x0) {
          pbVar27 = (byte *)((int)puRam20103ec0 + -1);
          puVar21 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
          if (puVar21 == (uint *)0x0) {
            puVar17 = (uint *)((uint)puVar2 & (uint)pbVar27);
          }
          else {
            puVar17 = puVar2;
            if (puRam20103ec0 <= puVar2) {
              puVar17 = (uint *)((int)puVar2 -
                                (int)puRam20103ec0 * ((uint)puVar2 / (uint)puRam20103ec0));
            }
          }
          puVar22 = puRam20103ebc;
          if (((int *)puRam20103ebc[(int)puVar17] == (int *)0x0) ||
             (piVar12 = *(int **)puRam20103ebc[(int)puVar17], piVar12 == (int *)0x0)) {
            fVar33 = (float)(uRam20103ec8 + 1);
            fVar32 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c4afaa6;
LAB_0c4afa52:
            puVar9 = puRam20103ec0;
            puVar22 = puRam20103ebc;
            if (puVar21 == (uint *)0x0) goto LAB_0c4afb50;
            if (puRam20103ec0 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 -
                               (int)puRam20103ec0 * ((uint)puVar2 / (uint)puRam20103ec0));
            }
            puVar17 = (uint *)puRam20103ebc[(int)puVar2];
            if (puVar17 != (uint *)0x0) goto LAB_0c4afa6a;
LAB_0c4afb5c:
            *puVar6 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar6;
            puRam20103ebc[(int)puVar2] = 0x20103ec4;
            if (*puVar6 != 0) {
              puVar2 = *(uint **)(*puVar6 + 4);
              if (puVar21 == (uint *)0x0) {
                puVar2 = (uint *)((uint)puVar2 & (uint)pbVar27);
              }
              else if (puVar9 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9));
              }
              puRam20103ebc[(int)puVar2] = (uint)puVar6;
            }
          }
          else {
            puVar9 = puRam20103ec0;
            if (puVar21 == (uint *)0x0) {
              do {
                while (puVar2 != (uint *)piVar12[1]) {
                  if ((puVar17 != (uint *)((uint)pbVar27 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c4afdf2;
                }
                puVar22 = (uint *)0x0;
                if (piVar12[2] == puVar6[2]) goto LAB_0c4aede2;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
LAB_0c4afdf2:
              puVar22 = (uint *)0x0;
            }
            else {
              do {
                puVar16 = (uint *)piVar12[1];
                puVar25 = puVar21;
                if (puVar2 == puVar16) {
                  if (puVar6[2] == piVar12[2]) goto LAB_0c4aede2;
                }
                else {
                  if (puRam20103ec0 <= puVar16) {
                    puVar22 = (uint *)((uint)puVar16 / (uint)puRam20103ec0);
                    puVar16 = (uint *)((int)puVar16 - (int)puRam20103ec0 * (int)puVar22);
                  }
                  if (puVar17 != puVar16) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            fVar33 = (float)(uRam20103ec8 + 1);
            fVar32 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
              puVar21 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
              goto LAB_0c4afa52;
            }
LAB_0c4afaa6:
            puVar2 = (uint *)((int)puRam20103ec0 * 2);
            if (puRam20103ec0 < (uint *)0x3) {
              fVar32 = (float)FPRoundInt(fVar33 / fRam20103ecc,0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (puVar21 < (uint *)((int)puVar2 + 1)) {
                puVar21 = (uint *)((int)puVar2 + 1);
              }
              if (((uint)((int)puVar21 + -1) & (uint)puVar21) == 0) goto LAB_0c4af982;
LAB_0c4afada:
              puVar21 = (uint *)FUN_0c9b1a94(puVar21);
LAB_0c4afae6:
              if (puRam20103ec0 < puVar21) goto LAB_0c4af982;
              if (puVar21 < puRam20103ec0) goto LAB_0c4afaee;
              goto LAB_0c4afa44;
            }
            fVar32 = (float)FPRoundInt(fVar33 / fRam20103ecc,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar21 != (uint *)0x0) {
              puVar2 = (uint *)((int)puVar2 + 1);
            }
            puVar21 = puVar2;
            if (puVar2 < puVar9) {
              puVar21 = puVar9;
            }
            if (puVar21 != (uint *)0x1) {
              if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) goto LAB_0c4afada;
              goto LAB_0c4afae6;
            }
            puVar21 = (uint *)0x2;
LAB_0c4afaee:
            puVar2 = puRam20103ec0;
            fVar32 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            puVar22 = puVar21;
            if (((uint *)0x2 < puRam20103ec0) &&
               (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0)) {
              if ((uint *)0x1 < puVar9) {
                puVar9 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar9 + -1)) & 0xff));
                if (puVar21 < puVar9) goto LAB_0c4aff7a;
                goto LAB_0c4aff80;
              }
              if (puVar9 <= puVar21) goto LAB_0c4afb1e;
              puVar22 = (uint *)0x1;
LAB_0c4aff88:
              puVar21 = (uint *)FUN_0c9c1e5c((int)puVar22 * 4);
              puVar2 = puRam20103ebc;
              bVar30 = puRam20103ebc != (uint *)0x0;
              puRam20103ebc = puVar21;
              if (bVar30) {
                FUN_0c9c1eac(puVar2,(int)puRam20103ec0 << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103ec0 = puVar22;
              *puRam20103ebc = 0;
              if (puVar22 == (uint *)0x1) {
                if (puRam20103ec4 != (uint *)0x0) {
                  puVar2 = (uint *)puRam20103ec4[1];
LAB_0c4b0f12:
                  puVar22 = puRam20103ec4;
                  puRam20103ebc[(uint)puVar2 & (uint)pbVar27] = 0x20103ec4;
                  uVar24 = (uint)puVar2 & (uint)pbVar27;
                  puVar2 = (uint *)*puVar22;
                  while (puVar21 = puVar2, puVar21 != (uint *)0x0) {
                    uVar4 = puVar21[1] & (uint)pbVar27;
                    if (uVar4 != uVar24) {
                      if (puRam20103ebc[uVar4] == 0) {
                        puRam20103ebc[uVar4] = (uint)puVar22;
                      }
                      else {
                        *puVar22 = *puVar21;
                        *puVar21 = *(uint *)puRam20103ebc[uVar4];
                        *(uint **)puRam20103ebc[uVar4] = puVar21;
                        puVar21 = puVar22;
                        uVar4 = uVar24;
                      }
                    }
                    uVar24 = uVar4;
                    puVar22 = puVar21;
                    puVar2 = (uint *)*puVar21;
                  }
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ebc + iVar8);
                  pbVar27[0] = 0;
                  puVar21 = puRam20103ec4;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar22 * 4 != iVar8);
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puVar22 + -1);
                  puVar2 = (uint *)puRam20103ec4[1];
                  if (((uint)pbVar27 & (uint)puVar22) == 0) goto LAB_0c4b0f12;
                  if (puVar22 <= puVar2) {
                    puVar2 = (uint *)((int)puVar2 - (int)puVar22 * ((uint)puVar2 / (uint)puVar22));
                  }
                  puRam20103ebc[(int)puVar2] = 0x20103ec4;
                  puVar9 = (uint *)*puVar21;
                  while (puVar17 = puVar9, puVar17 != (uint *)0x0) {
                    puVar16 = (uint *)puVar17[1];
                    if (puVar22 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar22 * ((uint)puVar16 / (uint)puVar22));
                    }
                    if (puVar16 != puVar2) {
                      if (puRam20103ebc[(int)puVar16] == 0) {
                        puRam20103ebc[(int)puVar16] = (uint)puVar21;
                      }
                      else {
                        *puVar21 = *puVar17;
                        *puVar17 = *(uint *)puRam20103ebc[(int)puVar16];
                        *(uint **)puRam20103ebc[(int)puVar16] = puVar17;
                        puVar17 = puVar21;
                        puVar16 = puVar2;
                      }
                    }
                    puVar2 = puVar16;
                    puVar21 = puVar17;
                    puVar9 = (uint *)*puVar17;
                  }
                }
              }
LAB_0c4afa44:
              pbVar27 = (byte *)((int)puRam20103ec0 + -1);
              puVar2 = (uint *)puVar6[1];
              puVar21 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
              goto LAB_0c4afa52;
            }
            puVar9 = (uint *)FUN_0c9b1a94();
            if (puVar21 < puVar9) {
LAB_0c4aff7a:
              puVar22 = puVar9;
              if (puVar2 <= puVar9) goto LAB_0c4afa44;
LAB_0c4aff80:
              if ((uint *)0x3fffffff < puVar22) goto LAB_0c4b1070;
              goto LAB_0c4aff88;
            }
LAB_0c4afb1e:
            puVar9 = puRam20103ebc;
            if (puVar21 != (uint *)0x0) goto LAB_0c4aff80;
            bVar30 = puRam20103ebc != (uint *)0x0;
            puVar22 = puRam20103ebc;
            puRam20103ebc = puVar21;
            if (bVar30) {
              FUN_0c9c1eac(puVar9,(int)puRam20103ec0 << 2);
              puVar22 = puRam20103ebc;
            }
            puVar9 = (uint *)0x0;
            pbVar27 = (byte *)0xffffffff;
            puVar2 = (uint *)puVar6[1];
            puRam20103ec0 = puVar21;
LAB_0c4afb50:
            puVar2 = (uint *)((uint)puVar2 & (uint)pbVar27);
            puVar17 = (uint *)puVar22[(int)puVar2];
            puVar21 = (uint *)0x0;
            if (puVar17 == (uint *)0x0) goto LAB_0c4afb5c;
LAB_0c4afa6a:
            *puVar6 = *puVar17;
            *puVar17 = (uint)puVar6;
          }
          uRam20103ec8 = uRam20103ec8 + 1;
LAB_0c4aede2:
          if (puVar15 != (uint *)0x0) {
            bVar11 = (byte)puVar15[5];
            puVar2 = (uint *)*puVar15;
            while( true ) {
              if ((int)((uint)bVar11 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar15[7],puVar15[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar15,0x24);
              }
              else {
                FUN_0c9c1eac(puVar15,0x24);
              }
              if (puVar2 == (uint *)0x0) break;
              bVar11 = (byte)puVar2[5];
              puVar15 = puVar2;
              puVar2 = (uint *)*puVar2;
            }
          }
LAB_0c4aee20:
          if ((int)(uStack_120 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
          }
          puVar17 = puRam20103ea4;
          puVar21 = puRam20103ea0;
          puVar6 = (uint *)0x20103e9c;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_110[0] = (char)((int)puRam20103ea0 << 1);
              puVar2 = (uint *)(auStack_110 + 1);
            }
            else {
              puVar2 = puRam20103ea4;
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar15 = puRam20103ea0 + 4;
              puVar2 = (uint *)FUN_0c9c1e5c((uint)puVar15 & 0xfffffff0);
              puVar15 = (uint *)((uint)puVar15 & 0xfffffff0 | 1);
              puStack_10c = puVar21;
              auStack_110 = (undefined1  [4])puVar15;
              puStack_108 = puVar2;
            }
            func_0x0c595c58(puVar2,puVar17,(byte *)((int)puVar21 + 1));
          }
          else {
            auStack_110 = (undefined1  [4])puRam20103e9c;
            puStack_10c = puRam20103ea0;
            puStack_108 = puRam20103ea4;
            puVar17 = puVar9;
          }
          puStack_16c = (uint *)auStack_110;
          uVar29 = FUN_0c439b3c();
          FUN_0c4ad9bc(puStack_16c,0x20103ea8,uVar29);
          if ((int)auStack_110 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_108,(uint)auStack_110 & 0xfffffffe);
          }
          puVar2 = puRam20103ea4;
          puVar21 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_110[0] = (char)((int)puRam20103ea0 << 1);
              puVar15 = (uint *)(auStack_110 + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar9 = puRam20103ea0 + 4;
              puVar15 = (uint *)FUN_0c9c1e5c((uint)puVar9 & 0xfffffff0);
              auStack_110 = (undefined1  [4])((uint)puVar9 & 0xfffffff0 | 1);
              puStack_10c = puVar21;
              puStack_108 = puVar15;
            }
            func_0x0c595c58(puVar15,puVar2,(byte *)((int)puVar21 + 1));
          }
          else {
            *puStack_16c = (uint)puRam20103e9c;
            puStack_16c[1] = (uint)puRam20103ea0;
            puStack_16c[2] = (uint)puRam20103ea4;
            puVar2 = puVar17;
          }
          uVar29 = FUN_0c439b3c();
          FUN_0c4ae230(puStack_16c,0x20103ebc,uVar29);
          if ((int)auStack_110 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_108,(uint)auStack_110 & 0xfffffffe);
          }
          puVar15 = puRam20103ea4;
          puVar21 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_15c[0] = (char)((int)puRam20103ea0 << 1);
              puVar2 = (uint *)(auStack_15c + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar19 = puRam20103ea0 + 4;
              puVar2 = (uint *)FUN_0c9c1e5c((uint)puVar19 & 0xfffffff0);
              auStack_15c = (undefined1  [4])((uint)puVar19 & 0xfffffff0 | 1);
              puStack_158 = puVar21;
              puStack_154 = puVar2;
            }
            func_0x0c595c58(puVar2,puVar15,(byte *)((int)puVar21 + 1));
          }
          else {
            auStack_15c = (undefined1  [4])puRam20103e9c;
            puStack_158 = puRam20103ea0;
            puStack_154 = puRam20103ea4;
          }
          puVar15 = (uint *)FUN_0c439b50();
          auVar1 = auStack_15c;
          auStack_150 = auStack_15c;
          puStack_14c = puStack_158;
          puStack_148 = puStack_154;
          auStack_150[0] = auStack_15c[0];
          auStack_15c = (undefined1  [4])0x0;
          bVar30 = ((uint)auVar1 & 1) == 0;
          if (bVar30) {
            auStack_150[0] = auStack_150[0] >> 1;
          }
          puVar19 = puStack_158;
          puVar21 = puStack_154;
          if (bVar30) {
            puVar19 = (uint *)(uint)auStack_150[0];
            puVar21 = (uint *)(auStack_150 + 1);
          }
          puStack_158 = (uint *)0x0;
          puStack_154 = (uint *)0x0;
          puVar2 = puVar19;
          puVar6 = puVar19;
          puVar9 = puVar21;
          if ((uint *)0x3 < puVar19) {
            puVar9 = (uint *)(((uint)(puVar19 + -1) & 0xfffffffc) + 4 + (int)puVar21);
            puVar6 = puVar21;
            do {
              puVar17 = puVar6 + 1;
              puVar2 = (uint *)((int)puVar2 * 0x5bd1e995 ^
                               (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
              puVar6 = puVar17;
            } while (puVar17 != puVar9);
            puVar6 = (uint *)((uint)puVar19 & 3);
          }
          if (puVar6 == (uint *)0x2) {
LAB_0c4af276:
            puVar2 = (uint *)((uint)puVar2 ^ (uint)*(byte *)((int)puVar9 + 1) << 8);
LAB_0c4af27c:
            puVar2 = (uint *)(((uint)(byte)*puVar9 ^ (uint)puVar2) * 0x5bd1e995);
          }
          else {
            if (puVar6 == (uint *)0x3) {
              puVar2 = (uint *)((uint)puVar2 ^ (uint)*(byte *)((int)puVar9 + 2) << 0x10);
              goto LAB_0c4af276;
            }
            if (puVar6 == (uint *)0x1) goto LAB_0c4af27c;
          }
          uVar24 = ((uint)puVar2 ^ (uint)puVar2 >> 0xd) * 0x5bd1e995;
          puVar2 = (uint *)puVar15[1];
          puVar6 = (uint *)(uVar24 ^ uVar24 >> 0xf);
          auStack_150 = auVar1;
          if (puVar2 == (uint *)0x0) {
            puStack_16c = (uint *)0x0;
          }
          else {
            puVar25 = (uint *)((int)puVar2 + -1);
            puStack_170 = (uint *)((uint)puVar2 & (uint)puVar25);
            if ((uint *)((uint)puVar2 & (uint)puVar25) == (uint *)0x0) {
              puVar22 = (uint *)((uint)puVar6 & (uint)puVar25);
            }
            else {
              puVar22 = puVar6;
              if (puVar2 <= puVar6) {
                puVar22 = (uint *)((int)puVar6 - (int)puVar2 * ((uint)puVar6 / (uint)puVar2));
              }
            }
            piVar12 = *(int **)(*puVar15 + (int)puVar22 * 4);
            puStack_16c = (uint *)((int)puVar22 << 2);
            if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
              puStack_178 = puVar15;
              do {
                puVar9 = (uint *)piVar12[1];
                if (puVar6 == puVar9) {
LAB_0c4aef82:
                  uVar24 = (uint)*(byte *)(piVar12 + 2);
                  puVar9 = (uint *)(piVar12 + 2);
                  if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c4aef8e;
LAB_0c4b0070:
                  if (puVar19 == (uint *)(uVar24 >> 1)) {
                    if (puVar19 == (uint *)0x0) goto LAB_0c4af02c;
                    pbVar27 = (byte *)((int)puVar21 + -1);
                    puVar15 = puVar9;
                    while( true ) {
                      puVar15 = (uint *)((int)puVar15 + 1);
                      pbVar27 = pbVar27 + 1;
                      if (*(byte *)puVar15 != *pbVar27) break;
                      if ((byte *)((int)puVar9 + ((uVar24 >> 1) - (int)puVar15)) == (byte *)0x0)
                      goto LAB_0c4af02c;
                    }
                  }
                }
                else {
                  puVar15 = puStack_178;
                  if (puStack_170 != (uint *)0x0) {
                    do {
                      if (puVar2 <= puVar9) {
                        puVar9 = (uint *)((int)puVar9 - (int)puVar2 * ((uint)puVar9 / (uint)puVar2))
                        ;
                      }
                      if ((puVar22 != puVar9) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                      goto LAB_0c4aefae;
                      puVar9 = (uint *)piVar12[1];
                    } while (puVar6 != puVar9);
                    goto LAB_0c4aef82;
                  }
                  do {
                    if ((puVar22 != (uint *)((uint)puVar9 & (uint)puVar25)) ||
                       (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c4aefae;
                    puVar9 = (uint *)piVar12[1];
                  } while (puVar6 != puVar9);
                  uVar24 = (uint)*(byte *)(piVar12 + 2);
                  puVar9 = (uint *)(piVar12 + 2);
                  if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c4b0070;
LAB_0c4aef8e:
                  if (((uint *)puVar9[1] == puVar19) &&
                     (puStack_174 = puVar21, iVar8 = FUN_0ca4ed90(puVar9[2],puVar21,puVar19),
                     puVar21 = puStack_174, iVar8 == 0)) goto LAB_0c4af02c;
                }
                piVar12 = (int *)*piVar12;
                puVar15 = puStack_178;
              } while (piVar12 != (int *)0x0);
            }
          }
LAB_0c4aefae:
          puVar21 = (uint *)FUN_0c9c1e5c(0x20);
          puVar9 = puVar21 + 2;
          if (puVar9 != (uint *)0x0) {
            puVar21[5] = (uint)(puVar21 + 6);
            puVar21[6] = 0;
            *puVar9 = (uint)auStack_150;
            puVar21[3] = (uint)puStack_14c;
            puVar21[4] = (uint)puStack_148;
            auStack_150 = (undefined1  [4])0x0;
            puStack_14c = (uint *)0x0;
            puVar21[7] = 0;
            puStack_148 = (uint *)0x0;
          }
          puVar21[1] = (uint)puVar6;
          *puVar21 = 0;
          fVar33 = (float)(puVar15[3] + 1);
          fVar32 = (float)puVar2 * (float)puVar15[4];
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (puVar2 == (uint *)0x0) {
              puVar17 = (uint *)0x1;
              goto LAB_0c4b06b6;
            }
            uVar24 = *puVar15;
          }
          else {
            puVar17 = (uint *)((int)puVar2 * 2);
            if (puVar2 < (uint *)0x3) {
              puVar17 = (uint *)((int)puVar17 + 1);
            }
            else if (((uint)((int)puVar2 + -1) & (uint)puVar2) != 0) {
              puVar17 = (uint *)((int)puVar17 + 1);
            }
LAB_0c4b06b6:
            fVar32 = (float)FPRoundInt(fVar33 / (float)puVar15[4],0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar19 < puVar17) {
              puVar19 = puVar17;
            }
            if (puVar19 == (uint *)0x1) {
              puVar2 = (uint *)puVar15[1];
              if ((uint *)0x1 < puVar2) {
                puVar19 = (uint *)0x2;
                goto LAB_0c4b086c;
              }
              puStack_16c = puVar9;
              puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar24 = *puVar15;
              *puVar15 = (uint)puVar3;
              if (uVar24 != 0) {
                puVar19 = (uint *)0x2;
LAB_0c4b0704:
                FUN_0c9c1eac(uVar24,puVar15[1] << 2);
                puVar3 = (undefined4 *)*puVar15;
                puVar9 = puStack_16c;
                goto LAB_0c4b0712;
              }
              puVar19 = (uint *)0x2;
              puVar15[1] = 2;
              *puVar3 = 0;
              puVar9 = puStack_16c;
LAB_0c4b0722:
              iVar8 = 4;
              do {
                *(undefined4 *)(*puVar15 + iVar8) = 0;
                iVar8 = iVar8 + 4;
              } while ((int)puVar19 * 4 != iVar8);
              piVar12 = (int *)puVar15[2];
              if (piVar12 != (int *)0x0) {
                pbVar27 = (byte *)((int)puVar19 + -1);
                puVar2 = (uint *)piVar12[1];
                if (((uint)puVar19 & (uint)pbVar27) != 0) {
                  if (puVar19 <= puVar2) {
                    puVar2 = (uint *)((int)puVar2 - (int)puVar19 * ((uint)puVar2 / (uint)puVar19));
                  }
                  *(uint **)(*puVar15 + (int)puVar2 * 4) = puVar15 + 2;
                  piVar14 = (int *)*piVar12;
joined_r0x0c4b0768:
                  if (piVar14 != (int *)0x0) {
                    do {
                      puVar22 = (uint *)piVar14[1];
                      if (puVar19 <= puVar22) {
                        puVar22 = (uint *)((int)puVar22 -
                                          (int)puVar19 * ((uint)puVar22 / (uint)puVar19));
                      }
                      if (puVar22 != puVar2) {
                        if (*(int *)(*puVar15 + (int)puVar22 * 4) != 0) goto code_r0x0c4b077e;
                        *(int **)(*puVar15 + (int)puVar22 * 4) = piVar12;
                      }
                      piVar26 = (int *)*piVar14;
                      piVar12 = piVar14;
                      piVar14 = piVar26;
                      puVar2 = puVar22;
                      if (piVar26 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b07b8;
                }
LAB_0c4b0cc2:
                uVar24 = (uint)puVar2 & (uint)pbVar27;
                *(uint **)(*puVar15 + uVar24 * 4) = puVar15 + 2;
                piVar14 = (int *)*piVar12;
joined_r0x0c4b0cd4:
                if (piVar14 != (int *)0x0) {
                  do {
                    uVar4 = (uint)pbVar27 & piVar14[1];
                    puVar19 = puVar9;
                    if (uVar24 != uVar4) {
                      if (*(int *)(*puVar15 + uVar4 * 4) != 0) goto code_r0x0c4b0cec;
                      *(int **)(*puVar15 + uVar4 * 4) = piVar12;
                    }
                    piVar26 = (int *)*piVar14;
                    piVar12 = piVar14;
                    piVar14 = piVar26;
                    uVar24 = uVar4;
                    if (piVar26 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c4b07b8:
              puVar2 = (uint *)puVar15[1];
LAB_0c4b07bc:
              uVar24 = *puVar15;
              if (((uint)((int)puVar2 + -1) & (uint)puVar2) == 0) {
                puVar6 = (uint *)((uint)puVar6 & (uint)((int)puVar2 + -1));
              }
              else if (puVar2 <= puVar6) {
                puStack_16c = (uint *)(((int)puVar6 - (int)puVar2 * ((uint)puVar6 / (uint)puVar2)) *
                                      4);
                puVar22 = *(uint **)(uVar24 + (int)puStack_16c);
                goto joined_r0x0c4b07de;
              }
            }
            else {
              if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
                puStack_16c = puVar9;
                puVar19 = (uint *)FUN_0c9b1a94(puVar19);
                puVar9 = puStack_16c;
              }
              puVar2 = (uint *)puVar15[1];
              if (puVar2 < puVar19) {
                puStack_16c = puVar9;
                if ((uint *)0x3fffffff < puVar19) goto LAB_0c4b1070;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar19 << 2);
                uVar24 = *puVar15;
                *puVar15 = (uint)puVar3;
                puVar9 = puStack_16c;
                if (uVar24 != 0) goto LAB_0c4b0704;
LAB_0c4b0712:
                pbVar27 = (byte *)0x0;
                puVar15[1] = (uint)puVar19;
                *puVar3 = 0;
                if (puVar19 != (uint *)0x1) goto LAB_0c4b0722;
                piVar12 = (int *)puVar15[2];
                if (piVar12 != (int *)0x0) {
                  puVar2 = (uint *)piVar12[1];
                  goto LAB_0c4b0cc2;
                }
                goto LAB_0c4b07b8;
              }
LAB_0c4b086c:
              if (puVar2 <= puVar19) goto LAB_0c4b07bc;
              fVar32 = (float)FPRoundInt((float)puVar15[3] / (float)puVar15[4],0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar22 = puVar19;
              if (((uint *)0x2 < puVar2) && (((uint)((int)puVar2 + -1) & (uint)puVar2) == 0)) {
                if ((uint *)0x1 < puVar17) {
                  puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
                  if (puVar19 < puVar17) goto LAB_0c4b0c58;
                  goto LAB_0c4b08c0;
                }
                if (puVar17 <= puVar19) goto LAB_0c4b0edc;
                puVar22 = (uint *)0x1;
LAB_0c4b08c8:
                puStack_16c = puVar9;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar22 * 4);
                uVar24 = *puVar15;
                *puVar15 = (uint)puVar3;
                if (uVar24 == 0) {
                  puVar15[1] = (uint)puVar22;
                  puVar9 = puStack_16c;
                }
                else {
                  FUN_0c9c1eac(uVar24,puVar15[1] << 2);
                  puVar3 = (undefined4 *)*puVar15;
                  puVar15[1] = (uint)puVar22;
                  puVar9 = puStack_16c;
                }
                *puVar3 = 0;
                if (puVar22 == (uint *)0x1) {
                  piVar12 = (int *)puVar15[2];
                  if (piVar12 != (int *)0x0) {
                    pbVar27 = (byte *)0x0;
                    puVar2 = (uint *)piVar12[1];
LAB_0c4b0fde:
                    *(uint **)(*puVar15 + ((uint)puVar2 & (uint)pbVar27) * 4) = puVar15 + 2;
                    uVar24 = (uint)puVar2 & (uint)pbVar27;
                    piVar14 = (int *)*piVar12;
                    while (piVar26 = piVar14, piVar26 != (int *)0x0) {
                      uVar4 = (uint)pbVar27 & piVar26[1];
                      if (uVar24 != uVar4) {
                        if (*(int *)(*puVar15 + uVar4 * 4) == 0) {
                          *(int **)(*puVar15 + uVar4 * 4) = piVar12;
                        }
                        else {
                          *piVar12 = *piVar26;
                          *piVar26 = **(undefined4 **)(*puVar15 + uVar4 * 4);
                          **(int **)(*puVar15 + uVar4 * 4) = (int)piVar26;
                          uVar4 = uVar24;
                          piVar26 = piVar12;
                        }
                      }
                      uVar24 = uVar4;
                      piVar12 = piVar26;
                      puVar19 = puVar6;
                      piVar14 = (int *)*piVar26;
                    }
                  }
                }
                else {
                  iVar8 = 4;
                  do {
                    *(undefined4 *)(*puVar15 + iVar8) = 0;
                    iVar8 = iVar8 + 4;
                  } while ((int)puVar22 * 4 != iVar8);
                  piVar12 = (int *)puVar15[2];
                  if (piVar12 != (int *)0x0) {
                    pbVar27 = (byte *)((int)puVar22 + -1);
                    puVar2 = (uint *)piVar12[1];
                    if (((uint)pbVar27 & (uint)puVar22) == 0) goto LAB_0c4b0fde;
                    if (puVar22 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar22 * ((uint)puVar2 / (uint)puVar22))
                      ;
                    }
                    *(uint **)(*puVar15 + (int)puVar2 * 4) = puVar15 + 2;
                    for (piVar14 = (int *)*piVar12; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14
                        ) {
                      puVar17 = (uint *)piVar14[1];
                      if (puVar22 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
                      }
                      if (puVar17 != puVar2) {
                        if (*(int *)(*puVar15 + (int)puVar17 * 4) == 0) {
                          *(int **)(*puVar15 + (int)puVar17 * 4) = piVar12;
                        }
                        else {
                          *piVar12 = *piVar14;
                          *piVar14 = **(int **)(*puVar15 + (int)puVar17 * 4);
                          **(undefined4 **)(*puVar15 + (int)puVar17 * 4) = piVar14;
                          puVar17 = puVar2;
                          piVar14 = piVar12;
                        }
                      }
                      piVar12 = piVar14;
                      puVar2 = puVar17;
                    }
                  }
                }
                goto LAB_0c4b07b8;
              }
              puStack_16c = puVar9;
              puVar17 = (uint *)FUN_0c9b1a94();
              puVar9 = puStack_16c;
              if (puVar19 < puVar17) {
LAB_0c4b0c58:
                puVar22 = puVar17;
                if (puVar2 <= puVar17) goto LAB_0c4b07b8;
LAB_0c4b08c0:
                if ((uint *)0x3fffffff < puVar22) goto LAB_0c4b1070;
                goto LAB_0c4b08c8;
              }
LAB_0c4b0edc:
              if (puVar19 != (uint *)0x0) goto LAB_0c4b08c0;
              uVar24 = *puVar15;
              *puVar15 = 0;
              if (uVar24 == 0) {
                puVar15[1] = 0;
                uVar24 = 0;
              }
              else {
                puStack_16c = puVar9;
                FUN_0c9c1eac(uVar24,puVar15[1] << 2);
                uVar24 = *puVar15;
                puVar15[1] = 0;
                puVar9 = puStack_16c;
              }
              puVar2 = (uint *)0x0;
            }
            puStack_16c = (uint *)((int)puVar6 << 2);
          }
          puVar22 = *(uint **)(uVar24 + (int)puStack_16c);
joined_r0x0c4b07de:
          if (puVar22 == (uint *)0x0) {
            *puVar21 = puVar15[2];
            puVar15[2] = (uint)puVar21;
            *(uint **)(uVar24 + (int)puStack_16c) = puVar15 + 2;
            if (*puVar21 != 0) {
              puVar22 = *(uint **)(*puVar21 + 4);
              if (((uint)puVar2 & (uint)((int)puVar2 + -1)) == 0) {
                puVar22 = (uint *)((uint)puVar22 & (uint)((int)puVar2 + -1));
              }
              else if (puVar2 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar2 * ((uint)puVar22 / (uint)puVar2));
              }
              *(uint **)(*puVar15 + (int)puVar22 * 4) = puVar21;
            }
          }
          else {
            *puVar21 = *puVar22;
            *puVar22 = (uint)puVar21;
          }
          puVar15[3] = puVar15[3] + 1;
LAB_0c4af02c:
          puVar22 = (uint *)0x2cdb3450;
          puStack_178 = puVar9 + 4;
          puStack_16c = (uint *)0x2cdb3450;
          puStack_174 = puVar9;
LAB_0c4af03c:
          puVar21 = (uint *)puStack_16c[-2];
          puVar6 = (uint *)puStack_16c[-1];
          puVar15 = (uint *)FUN_0c9c1e5c(0x1c);
          if (puVar6 < (uint *)0xfffffff0) {
            if (puVar6 < (uint *)0xb) {
              *(byte *)(puVar15 + 4) = (byte)((int)puVar6 << 1);
              pbVar27 = (byte *)((int)puVar15 + 0x11);
              if (puVar6 != (uint *)0x0) goto LAB_0c4b052e;
            }
            else {
              puVar2 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
              pbVar27 = (byte *)FUN_0c9c1e5c(puVar2);
              puVar15[4] = (uint)puVar2 | 1;
              puVar15[5] = (uint)puVar6;
              puVar15[6] = (uint)pbVar27;
LAB_0c4b052e:
              pbVar27 = (byte *)func_0x0c595c58(pbVar27,puVar21,puVar6);
            }
            pbVar27[(int)puVar6] = 0;
            puVar6 = (uint *)puStack_174[4];
            puVar21 = puStack_178;
            puVar22 = puStack_178;
            if (puVar6 != (uint *)0x0) {
              puStack_170 = puVar15;
              if (((byte)puVar15[4] & 1) == 0) {
                puVar2 = (uint *)(uint)(byte)((byte)puVar15[4] >> 1);
                puVar25 = (uint *)((int)puVar15 + 0x11);
LAB_0c4b0412:
                do {
                  puVar22 = puVar6;
                  if ((int)((uint)(byte)puVar22[4] << 0x1f) < 0) {
                    puVar6 = (uint *)puVar22[5];
                    puVar19 = (uint *)puVar22[6];
                  }
                  else {
                    puVar6 = (uint *)(uint)(byte)((byte)puVar22[4] >> 1);
                    puVar19 = (uint *)((int)puVar22 + 0x11);
                  }
                  puVar15 = puVar2;
                  if (puVar6 <= puVar2) {
                    puVar15 = puVar6;
                  }
                  iVar8 = FUN_0ca4ed90(puVar25,puVar19,puVar15);
                  if (iVar8 == 0) {
                    if (puVar6 <= puVar2) goto LAB_0c4b043e;
                  }
                  else if (-1 < iVar8) {
LAB_0c4b043e:
                    iVar8 = FUN_0ca4ed90(puVar19,puVar25,puVar15);
                    if (iVar8 == 0) {
                      if (puVar2 <= puVar6) {
LAB_0c4b0450:
                        puVar15 = puStack_170;
                        puVar6 = puStack_170;
                        if (*puVar21 != 0) goto LAB_0c4af0ea;
                        break;
                      }
                    }
                    else if (-1 < iVar8) goto LAB_0c4b0450;
                    if ((uint *)puVar22[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar21 = puVar22 + 1;
                    puVar6 = (uint *)puVar22[1];
                    goto LAB_0c4b0412;
                  }
                  puVar21 = puVar22;
                  puVar15 = puStack_170;
                  puVar6 = (uint *)*puVar22;
                } while ((uint *)*puVar22 != (uint *)0x0);
              }
              else {
                puVar2 = (uint *)puVar15[5];
                puVar25 = (uint *)puVar15[6];
                do {
                  while( true ) {
                    puVar22 = puVar6;
                    if ((int)((uint)(byte)puVar22[4] << 0x1f) < 0) {
                      puVar15 = (uint *)puVar22[5];
                      pbVar27 = (byte *)puVar22[6];
                    }
                    else {
                      puVar15 = (uint *)(uint)(byte)((byte)puVar22[4] >> 1);
                      pbVar27 = (byte *)((int)puVar22 + 0x11);
                    }
                    puVar19 = puVar15;
                    if (puVar2 <= puVar15) {
                      puVar19 = puVar2;
                    }
                    iVar8 = FUN_0ca4ed90(puVar25,pbVar27,puVar19);
                    if (iVar8 == 0) break;
                    if (iVar8 < 0) goto LAB_0c4b00dc;
LAB_0c4af0be:
                    iVar8 = FUN_0ca4ed90(pbVar27,puVar25,puVar19);
                    puVar6 = puStack_170;
                    if (iVar8 == 0) {
                      if (puVar15 < puVar2) goto LAB_0c4b00c4;
LAB_0c4af0d4:
                      puVar15 = puStack_170;
                      if (*puVar21 != 0) {
                        FUN_0c9c1eac(puVar25,puStack_170[4] & 0xfffffffe);
LAB_0c4af0ea:
                        puVar21 = (uint *)FUN_0c9c1eac(puVar6,0x1c);
                        goto LAB_0c4af0f2;
                      }
                      goto LAB_0c4b045a;
                    }
                    if (-1 < iVar8) goto LAB_0c4af0d4;
LAB_0c4b00c4:
                    if ((uint *)puVar22[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar21 = puVar22 + 1;
                    puVar6 = (uint *)puVar22[1];
                  }
                  if (puVar15 <= puVar2) goto LAB_0c4af0be;
LAB_0c4b00dc:
                  puVar21 = puVar22;
                  puVar15 = puStack_170;
                  puVar6 = (uint *)*puVar22;
                } while ((uint *)*puVar22 != (uint *)0x0);
              }
            }
            goto LAB_0c4b045a;
          }
          goto LAB_0c4b1070;
        }
        fVar32 = (float)FPRoundInt((float)(uRam20103ec8 + 1) / fRam20103ecc,0x20,1,0);
        puVar21 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar21 < (uint *)0x2) {
          puVar2 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ebc != (uint *)0x0) {
            puVar21 = (uint *)0x2;
            puVar22 = puRam20103ebc;
            puRam20103ebc = puVar2;
LAB_0c4af99c:
            FUN_0c9c1eac(puVar22,(int)puRam20103ec0 << 2);
            goto LAB_0c4af9aa;
          }
          puVar21 = (uint *)0x2;
          puRam20103ebc = puVar2;
          *puVar2 = 0;
          puRam20103ec0 = (uint *)0x2;
LAB_0c4af9b8:
          iVar8 = 4;
          do {
            pbVar27 = (byte *)((int)puRam20103ebc + iVar8);
            pbVar27[0] = 0;
            puVar2 = puRam20103ec4;
            pbVar27[1] = 0;
            pbVar27[2] = 0;
            pbVar27[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)puVar21 * 4);
          if (puRam20103ec4 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar21 + -1);
            puVar22 = (uint *)puRam20103ec4[1];
            if (((uint)pbVar27 & (uint)puVar21) != 0) {
              if (puVar21 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar21 * ((uint)puVar22 / (uint)puVar21));
              }
              puRam20103ebc[(int)puVar22] = 0x20103ec4;
              puVar9 = (uint *)*puVar2;
joined_r0x0c4af9f2:
              if (puVar9 != (uint *)0x0) {
                do {
                  puVar17 = puVar9;
                  puVar16 = (uint *)puVar17[1];
                  if (puVar21 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar21 * ((uint)puVar16 / (uint)puVar21)
                                      );
                  }
                  if (puVar16 != puVar22) {
                    if (puRam20103ebc[(int)puVar16] != 0) goto code_r0x0c4afa04;
                    puRam20103ebc[(int)puVar16] = (uint)puVar2;
                  }
                  puVar9 = (uint *)*puVar17;
                  puVar2 = puVar17;
                  puVar22 = puVar16;
                  if ((uint *)*puVar17 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4afa44;
            }
LAB_0c4afec4:
            puVar2 = puRam20103ec4;
            puRam20103ebc[(uint)puVar22 & (uint)pbVar27] = 0x20103ec4;
            uVar24 = (uint)puVar22 & (uint)pbVar27;
            puVar22 = (uint *)*puVar2;
            while (puVar21 = puVar22, puVar21 != (uint *)0x0) {
              uVar4 = puVar21[1] & (uint)pbVar27;
              if (uVar4 != uVar24) {
                if (puRam20103ebc[uVar4] == 0) {
                  puRam20103ebc[uVar4] = (uint)puVar2;
                }
                else {
                  *puVar2 = *puVar21;
                  *puVar21 = *(uint *)puRam20103ebc[uVar4];
                  *(uint **)puRam20103ebc[uVar4] = puVar21;
                  puVar21 = puVar2;
                  uVar4 = uVar24;
                }
              }
              uVar24 = uVar4;
              puVar2 = puVar21;
              puVar22 = (uint *)*puVar21;
            }
          }
          goto LAB_0c4afa44;
        }
        if (puVar21 == (uint *)0x0) {
          puVar21 = (uint *)0x1;
        }
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) goto LAB_0c4afada;
LAB_0c4af982:
        puVar2 = puRam20103ec0;
        if (puVar21 < (uint *)0x40000000) {
          puVar2 = (uint *)FUN_0c9c1e5c((int)puVar21 << 2);
          bVar30 = puRam20103ebc != (uint *)0x0;
          puVar22 = puRam20103ebc;
          puRam20103ebc = puVar2;
          if (bVar30) goto LAB_0c4af99c;
LAB_0c4af9aa:
          pbVar27 = (byte *)0x0;
          puRam20103ec0 = puVar21;
          *puRam20103ebc = 0;
          if (puVar21 != (uint *)0x1) goto LAB_0c4af9b8;
          if (puRam20103ec4 == (uint *)0x0) goto LAB_0c4afa44;
          puVar22 = (uint *)puRam20103ec4[1];
          goto LAB_0c4afec4;
        }
LAB_0c4b1070:
        uVar24 = 0xc4b1075;
        uVar35 = FUN_0ca47fd4();
        puVar9 = (uint *)((ulonglong)uVar35 >> 0x20);
        iVar8 = 0;
        aiStack_230[0xe] = 0x2cda9d54;
        uStack_238 = 0x2cda9d40;
        uStack_234 = 0;
        ppuStack_1a4 = (uint **)puVar6;
        puStack_1a0 = puVar21;
        puStack_19c = puVar15;
        puStack_198 = (uint *)auStack_180;
        puStack_194 = puVar2;
        puStack_190 = puVar19;
        puStack_18c = puVar22;
        puStack_188 = puVar25;
        uStack_184 = uVar24;
        FUN_0c9b2158(aiStack_230 + 0xe,aiStack_230 + 1);
        uStack_1b0 = 0;
        puStack_1ac = (uint *)0xffffffff;
        uStack_238 = 0x2cda9dcc;
        aiStack_230[0xe] = 0x2cda9df4;
        aiStack_230[0] = 0x2cda9de0;
        FUN_0c9b2530(aiStack_230 + 1);
        aiStack_230[0xd] = 0x18;
        aiStack_230[1] = 0x2cda430c;
        cStack_24d = *(char *)((int)uVar35 + 0xa9);
        aiStack_230[10] = 0;
        aiStack_230[0xb] = 0;
        aiStack_230[9] = 0;
        aiStack_230[0xc] = 0;
        FUN_0c9b2588(acStack_24c,aiStack_230);
        if (acStack_24c[0] != '\0') {
          iVar18 = *(int *)(aiStack_230[0] + -0xc);
          piVar12 = *(int **)((int)aiStack_230 + iVar18 + 0x18U);
          if ((*(uint *)((int)aiStack_230 + iVar18 + 4U) & 0xb0) == 0x20) {
            pcStack_260 = acStack_24c;
            uStack_258 = *(uint *)((int)auStack_1e4 + iVar18);
            bVar30 = false;
            iVar10 = 1;
            iVar8 = 1;
            if (uStack_258 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
            uStack_258 = uStack_258 & 0xff;
            iVar8 = iVar10;
          }
          else {
            bVar30 = true;
            pcStack_260 = &cStack_24d;
            uStack_258 = *(uint *)((int)auStack_1e4 + iVar18);
            iVar10 = iVar8;
            if (uStack_258 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
            FUN_0c9b212c(&uStack_244,(int)aiStack_230 + iVar18);
            piVar14 = (int *)FUN_0c9b67e0(&uStack_244,0x20120084);
            uStack_258 = (**(code **)(*piVar14 + 0x1c))(piVar14,0x20);
            FUN_0c9b60ec(&uStack_244);
            *(uint *)((int)auStack_1e4 + iVar18) = uStack_258;
          }
          if (piVar12 != (int *)0x0) {
            iVar10 = *(int *)((int)aiStack_230 + iVar18 + 0xcU);
            if (iVar10 < 2) {
              if ((iVar8 == 0) ||
                 (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,&cStack_24d,iVar8), iVar8 == 1)) {
LAB_0c4b1228:
                if ((!bVar30) ||
                   (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,pcStack_260), iVar8 == 1)) {
                  *(undefined4 *)((int)aiStack_230 + iVar18 + 0xcU) = 0;
                  goto LAB_0c4b10f2;
                }
              }
            }
            else if ((iVar8 == 0) ||
                    (iVar8 = (**(code **)(*piVar12 + 0x30))(piVar12,&cStack_24d,iVar8), iVar8 == 1))
            {
              uVar24 = iVar10 - 1;
              if ((int)uVar24 < 0xb) {
                uStack_244 = (uint *)CONCAT31(uStack_244._1_3_,(char)uVar24 * '\x02');
                uVar4 = (int)&uStack_244 + 1;
              }
              else {
                uVar20 = iVar10 + 0xfU & 0xfffffff0;
                uVar4 = FUN_0c9c1e5c(uVar20);
                uStack_244 = (uint *)(uVar20 | 1);
                uStack_240 = uVar24;
                uStack_23c = uVar4;
              }
              func_0x0c596e18(uVar4,uStack_258);
              *(undefined1 *)(uVar4 + uVar24) = 0;
              bVar31 = ((uint)uStack_244 & 1) != 0;
              uVar4 = (uint)uStack_244 & 0xff;
              if (bVar31) {
                uVar4 = uStack_23c;
              }
              if (!bVar31) {
                uVar4 = (int)&uStack_244 + 1;
              }
              uVar4 = (**(code **)(*piVar12 + 0x30))(piVar12,uVar4);
              if (uVar24 == uVar4) {
                if ((int)uStack_244 << 0x1f < 0) {
                  FUN_0c9c1eac(uStack_23c,(uint)uStack_244 & 0xfffffffe);
                }
                goto LAB_0c4b1228;
              }
              if ((int)uStack_244 << 0x1f < 0) {
                FUN_0c9c1eac(uStack_23c,(uint)uStack_244 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_230 + *(int *)(aiStack_230[0] + -0xc),
                       *(uint *)((int)aiStack_230 + *(int *)(aiStack_230[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4b10f2:
        FUN_0c9b27e8(acStack_24c);
        FUN_0c3b0f18(&uStack_244,aiStack_230 + 1);
        uStack_238 = 0x2cda9dcc;
        aiStack_230[1] = 0x2cda430c;
        aiStack_230[0xe] = 0x2cda9df4;
        aiStack_230[0] = 0x2cda9de0;
        if (aiStack_230[9] << 0x1f < 0) {
          FUN_0c9c1eac(aiStack_230[0xb],aiStack_230[9] & 0xfffffffe);
        }
        FUN_0c9b240c(aiStack_230 + 1);
        FUN_0c9b30c8(&uStack_238,0x2cda9d9c);
        FUN_0c9b2284(aiStack_230 + 0xe);
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
        }
        *puVar9 = (uint)uStack_244;
        puVar9[1] = uStack_240;
        puVar9[2] = uStack_23c;
        uVar24 = (uint)*(byte *)((int)uVar35 + 0xa9);
        if (4 < uVar24) {
          puVar25 = (uint *)0x1;
          puStack_188 = (uint *)0x2cc1c6f0;
          puStack_18c = (uint *)uStack_184;
          puStack_190 = puStack_198;
          puStack_194 = puStack_19c;
          puStack_198 = puStack_1a0;
          puStack_19c = (uint *)ppuStack_1a4;
          if (iRam200d7038 < 2) {
            puStack_1b8 = &uStack_1a8;
            puStack_1ac = &uStack_184;
            ppuStack_1a4 = &puStack_1ac;
            uStack_1a8 = 0x2cc1c6f0;
            uStack_184 = uVar24;
            puVar25 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
          }
          return puVar25;
        }
        if (*(int *)(uVar24 * 8 + 0x2cdb32c0) == 0) {
          return uStack_244;
        }
        uVar29 = *(undefined4 *)(uVar24 * 8 + 0x2cdb32bc);
        uVar24 = func_0x0cbbb1f8(uVar29);
        if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
          uVar4 = *puVar9 & 0xfffffffe;
          uVar20 = uVar4 - 1;
          if (uVar24 <= uVar20) {
            pbVar27 = (byte *)puVar9[2];
            if (uVar24 != 0) {
LAB_0c9c2e0e:
              pbVar27 = (byte *)func_0x0cbbb490(pbVar27,uVar29,uVar24);
              if (-1 < (int)((uint)(byte)*puVar9 << 0x1f)) goto LAB_0c9c2e08;
            }
            puVar9[1] = uVar24;
LAB_0c9c2d9e:
            pbVar27[uVar24] = 0;
            return puVar9;
          }
          if (-uVar20 - 0x12 < uVar24 - uVar20) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puStack_1ac = (uint *)puVar9[2];
          if (uVar20 < 0x7fffffe7) {
            uVar4 = uVar20 * 2;
            if (uVar20 * 2 < uVar24) {
              uVar4 = uVar24;
            }
            if (10 < uVar4) goto LAB_0c9c2e34;
            uVar5 = FUN_0c9c1e5c(0xb);
            uVar28 = 5;
            goto LAB_0c9c2e48;
          }
          uVar5 = FUN_0c9c1e5c(0xffffffef);
          func_0x0cbbb388(uVar5,uVar29,uVar24);
          uVar28 = 0x7ffffff7;
        }
        else {
          if (uVar24 < 0xb) {
            pbVar27 = (byte *)((int)puVar9 + 1);
            if (uVar24 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
            *(byte *)puVar9 = (byte)(uVar24 << 1);
            goto LAB_0c9c2d9e;
          }
          uVar20 = 10;
          uVar4 = uVar24;
          if (uVar24 < 0x14) {
            uVar4 = 0x14;
          }
          puStack_1ac = (uint *)((int)puVar9 + 1);
LAB_0c9c2e34:
          uVar28 = uVar4 + 0x10 & 0xfffffff0;
          uVar5 = FUN_0c9c1e5c(uVar28);
          uVar28 = uVar28 >> 1;
LAB_0c9c2e48:
          func_0x0cbbb388(uVar5,uVar29,uVar24);
          if (uVar20 == 10) goto LAB_0c9c2de4;
          uVar4 = uVar20 + 1;
        }
        FUN_0c9c1eac(puStack_1ac,uVar4);
LAB_0c9c2de4:
        *puVar9 = uVar28 << 1 | 1;
        puVar9[1] = uVar24;
        puVar9[2] = uVar5;
        *(undefined1 *)(uVar5 + uVar24) = 0;
        return puVar9;
      }
    }
    puStack_16c = (uint *)auStack_110;
LAB_0c4af132:
    puVar2 = puStack_16c + 7;
    puVar21 = (uint *)*puStack_16c;
    puVar6 = puRam20103eac;
    do {
      puVar19 = puVar6;
      puVar22 = puVar2;
      puRam20103eac = puVar6;
      if (puVar6 != (uint *)0x0) {
        pbVar27 = (byte *)((int)puVar6 + -1);
        if (((uint)puVar6 & (uint)pbVar27) == 0) {
          puVar15 = (uint *)((uint)puVar21 & (uint)pbVar27);
        }
        else {
          puVar15 = puVar21;
          if (puVar6 <= puVar21) {
            puVar15 = (uint *)((int)puVar21 - (int)puVar6 * ((uint)puVar21 / (uint)puVar6));
          }
        }
        puVar19 = (uint *)((int)puVar15 << 2);
        if (((int *)puRam20103ea8[(int)puVar15] != (int *)0x0) &&
           (piVar12 = *(int **)puRam20103ea8[(int)puVar15], piVar12 != (int *)0x0)) {
          if (((uint)puVar6 & (uint)pbVar27) == 0) {
            do {
              if (puVar21 == (uint *)piVar12[1]) {
                if (puVar21 == (uint *)piVar12[2]) goto joined_r0x0c4af26c;
              }
              else if (puVar15 != (uint *)((uint)piVar12[1] & (uint)pbVar27)) break;
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              puVar9 = (uint *)piVar12[1];
              if (puVar21 == puVar9) {
                if (puVar21 == (uint *)piVar12[2]) goto joined_r0x0c4af26c;
              }
              else {
                if (puVar6 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar6 * ((uint)puVar9 / (uint)puVar6));
                }
                if (puVar15 != puVar9) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c9c1e5c(0x24);
      puVar9 = puVar15 + 2;
      if (puVar9 != (uint *)0x0) {
        uVar24 = puVar2[-5];
        puVar15[2] = puVar2[-7];
        uVar4 = puVar2[-6];
        puVar15[4] = uVar24;
        uVar24 = puVar2[-4];
        puVar15[3] = uVar4;
        if ((int)((uint)(byte)uVar24 << 0x1f) < 0) {
          puVar17 = (uint *)puVar2[-3];
          puStack_16c = (uint *)puVar2[-2];
          if (puVar17 < (uint *)0xb) {
            *(byte *)(puVar15 + 5) = (byte)((int)puVar17 << 1);
            pbVar27 = (byte *)((int)puVar15 + 0x15);
            puStack_170 = puVar9;
          }
          else {
            puStack_178 = puVar9;
            if ((uint *)0xffffffef < puVar17) goto LAB_0c4b1070;
            puStack_170 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
            puStack_174 = puVar17;
            pbVar27 = (byte *)FUN_0c9c1e5c(puStack_170);
            puStack_178[4] = (uint)puStack_174;
            puStack_178[5] = (uint)pbVar27;
            puStack_178[3] = (uint)puStack_170 | 1;
            puVar17 = puStack_174;
            puStack_170 = puStack_178;
          }
          func_0x0c595c58(pbVar27,puStack_16c,(byte *)((int)puVar17 + 1));
          puVar9 = puStack_170;
        }
        else {
          uVar24 = puVar2[-3];
          uVar4 = puVar2[-2];
          puVar15[5] = puVar2[-4];
          puVar15[6] = uVar24;
          puVar15[7] = uVar4;
        }
        *(byte *)(puVar9 + 6) = (byte)puVar2[-1];
      }
      fVar32 = fRam20103eb8;
      fVar34 = (float)(uRam20103eb4 + 1);
      fVar33 = (float)puVar6 * fRam20103eb8;
      puVar15[1] = (uint)puVar21;
      *puVar15 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        puVar9 = puRam20103ea8;
        puVar17 = puVar19;
        if (puVar6 == (uint *)0x0) {
          puVar9 = (uint *)0x1;
          goto LAB_0c4af542;
        }
LAB_0c4af222:
        puVar19 = *(uint **)((int)puVar9 + (int)puVar17);
        if (puVar19 != (uint *)0x0) goto LAB_0c4af22c;
LAB_0c4af662:
        puVar19 = puVar15;
        *puVar15 = (uint)puRam20103eb0;
        puRam20103eb0 = puVar19;
        pbVar27 = (byte *)((int)puVar9 + (int)puVar17);
        pbVar27[0] = 0xb0;
        pbVar27[1] = 0x3e;
        pbVar27[2] = 0x10;
        pbVar27[3] = 0x20;
        if (*puVar15 != 0) {
          puVar19 = *(uint **)(*puVar15 + 4);
          if (((uint)puVar6 & (uint)((int)puVar6 + -1)) == 0) {
            puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar6 + -1));
          }
          else if (puVar6 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar6 * ((uint)puVar19 / (uint)puVar6));
          }
          puRam20103ea8[(int)puVar19] = (uint)puVar15;
        }
      }
      else {
        puVar9 = (uint *)((int)puVar6 * 2);
        if (puVar6 < (uint *)0x3) {
          puVar9 = (uint *)((int)puVar9 + 1);
        }
        else if (((uint)((int)puVar6 + -1) & (uint)puVar6) != 0) {
          puVar9 = (uint *)((int)puVar9 + 1);
        }
LAB_0c4af542:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar19 < puVar9) {
          puVar19 = puVar9;
        }
        if (puVar19 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103eac) {
            puVar19 = (uint *)0x2;
            goto LAB_0c4af6ae;
          }
          puVar6 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ea8 != (uint *)0x0) {
            puVar19 = (uint *)0x2;
            puVar9 = puRam20103ea8;
            puRam20103ea8 = puVar6;
            goto LAB_0c4af590;
          }
          puRam20103ea8 = puVar6;
          *puVar6 = 0;
          puVar19 = (uint *)0x2;
          puRam20103eac = (uint *)0x2;
LAB_0c4af5ae:
          iVar8 = 4;
          do {
            pbVar27 = (byte *)((int)puRam20103ea8 + iVar8);
            pbVar27[0] = 0;
            puVar6 = puRam20103eb0;
            pbVar27[1] = 0;
            pbVar27[2] = 0;
            pbVar27[3] = 0;
            iVar8 = iVar8 + 4;
          } while (iVar8 != (int)puVar19 * 4);
          if (puRam20103eb0 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar19 + -1);
            puVar9 = (uint *)puRam20103eb0[1];
            if (((uint)pbVar27 & (uint)puVar19) != 0) {
              if (puVar19 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar19 * ((uint)puVar9 / (uint)puVar19));
              }
              puRam20103ea8[(int)puVar9] = 0x20103eb0;
              puVar17 = (uint *)*puVar6;
joined_r0x0c4af5ec:
              if (puVar17 != (uint *)0x0) {
                do {
                  puVar16 = (uint *)puVar17[1];
                  if (puVar19 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar19 * ((uint)puVar16 / (uint)puVar19)
                                      );
                  }
                  if (puVar16 != puVar9) {
                    if (puRam20103ea8[(int)puVar16] != 0) goto code_r0x0c4af5fe;
                    puRam20103ea8[(int)puVar16] = (uint)puVar6;
                  }
                  puVar23 = (uint *)*puVar17;
                  puVar9 = puVar16;
                  puVar6 = puVar17;
                  puVar17 = puVar23;
                  if (puVar23 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4af63e;
            }
LAB_0c4afc8a:
            puVar19 = puRam20103eb0;
            puRam20103ea8[(uint)puVar9 & (uint)pbVar27] = 0x20103eb0;
            uVar24 = (uint)puVar9 & (uint)pbVar27;
            puVar6 = (uint *)*puVar19;
            while (puVar9 = puVar6, puVar9 != (uint *)0x0) {
              uVar4 = puVar9[1] & (uint)pbVar27;
              if (uVar4 != uVar24) {
                if (puRam20103ea8[uVar4] == 0) {
                  puRam20103ea8[uVar4] = (uint)puVar19;
                }
                else {
                  *puVar19 = *puVar9;
                  *puVar9 = *(uint *)puRam20103ea8[uVar4];
                  *(uint **)puRam20103ea8[uVar4] = puVar9;
                  uVar4 = uVar24;
                  puVar9 = puVar19;
                }
              }
              uVar24 = uVar4;
              puVar19 = puVar9;
              puVar6 = (uint *)*puVar9;
            }
          }
        }
        else {
          if (((uint)((int)puVar19 + -1) & (uint)puVar19) != 0) {
            puVar19 = (uint *)FUN_0c9b1a94(puVar19);
          }
          if (puRam20103eac < puVar19) {
            puVar6 = puRam20103eac;
            if ((uint *)0x3fffffff < puVar19) goto LAB_0c4b1070;
            puVar6 = (uint *)FUN_0c9c1e5c((int)puVar19 << 2);
            bVar30 = puRam20103ea8 != (uint *)0x0;
            puVar9 = puRam20103ea8;
            puRam20103ea8 = puVar6;
            if (bVar30) {
LAB_0c4af590:
              FUN_0c9c1eac(puVar9,(int)puRam20103eac << 2);
            }
            puRam20103eac = puVar19;
            *puRam20103ea8 = 0;
            if (puVar19 != (uint *)0x1) goto LAB_0c4af5ae;
            if (puRam20103eb0 != (uint *)0x0) {
              pbVar27 = (byte *)0x0;
              puVar9 = (uint *)puRam20103eb0[1];
              goto LAB_0c4afc8a;
            }
          }
          else {
LAB_0c4af6ae:
            puVar6 = puRam20103eac;
            if (puVar19 < puRam20103eac) {
              fVar32 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
              puVar17 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar9 = puVar19;
              if ((puRam20103eac < (uint *)0x3) ||
                 (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) != 0)) {
                puVar17 = (uint *)FUN_0c9b1a94();
                if (puVar19 < puVar17) {
LAB_0c4af7da:
                  puVar9 = puVar17;
                  if (puVar6 <= puVar17) goto LAB_0c4af63e;
                }
                else {
LAB_0c4afe52:
                  puVar17 = puRam20103ea8;
                  if (puVar19 == (uint *)0x0) {
                    if (puRam20103ea8 == (uint *)0x0) {
                      puVar9 = (uint *)0x0;
                      puRam20103ea8 = puVar19;
                    }
                    else {
                      puRam20103ea8 = puVar19;
                      FUN_0c9c1eac(puVar17,(int)puRam20103eac << 2);
                      puVar9 = puRam20103ea8;
                    }
                    puVar6 = (uint *)0x0;
                    puVar17 = (uint *)((int)puVar21 << 2);
                    puRam20103eac = puVar19;
                    goto LAB_0c4af222;
                  }
                }
LAB_0c4af6f2:
                if ((uint *)0x3fffffff < puVar9) goto LAB_0c4b1070;
              }
              else {
                if ((uint *)0x1 < puVar17) {
                  puVar17 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar17 + -1)) & 0xff));
                  if (puVar19 < puVar17) goto LAB_0c4af7da;
                  goto LAB_0c4af6f2;
                }
                if (puVar17 <= puVar19) goto LAB_0c4afe52;
                puVar9 = (uint *)0x1;
              }
              puStack_16c = puVar9;
              puVar6 = (uint *)FUN_0c9c1e5c((int)puVar9 * 4);
              puVar19 = puRam20103ea8;
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar6;
              if (bVar30) {
                FUN_0c9c1eac(puVar19,(int)puRam20103eac << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103eac = puStack_16c;
              *puRam20103ea8 = 0;
              if (puStack_16c == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar19 = (uint *)puRam20103eb0[1];
                  goto LAB_0c4b0d36;
                }
              }
              else {
                iVar8 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ea8 + iVar8);
                  pbVar27[0] = 0;
                  puVar6 = puRam20103eb0;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar8 = iVar8 + 4;
                } while ((int)puVar9 * 4 - iVar8 != 0);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puStack_16c + -1);
                  puVar19 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar27 & (uint)puStack_16c) != 0) {
                    if (puStack_16c <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puStack_16c * ((uint)puVar19 / (uint)puStack_16c));
                    }
                    puRam20103ea8[(int)puVar19] = 0x20103eb0;
                    puVar9 = (uint *)*puVar6;
joined_r0x0c4af776:
                    if (puVar9 != (uint *)0x0) {
                      do {
                        puVar17 = (uint *)puVar9[1];
                        if (puStack_16c <= puVar17) {
                          puVar17 = (uint *)((int)puVar17 -
                                            (int)puStack_16c * ((uint)puVar17 / (uint)puStack_16c));
                        }
                        if (puVar17 != puVar19) {
                          if (puRam20103ea8[(int)puVar17] != 0) goto code_r0x0c4af78e;
                          puRam20103ea8[(int)puVar17] = (uint)puVar6;
                        }
                        puVar16 = (uint *)*puVar9;
                        puVar6 = puVar9;
                        puVar9 = puVar16;
                        puVar19 = puVar17;
                        if (puVar16 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4af63e;
                  }
LAB_0c4b0d36:
                  puVar6 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar19 & (uint)pbVar27] = 0x20103eb0;
                  uVar24 = (uint)puVar19 & (uint)pbVar27;
                  puVar19 = (uint *)*puVar6;
                  while (puVar9 = puVar19, puVar9 != (uint *)0x0) {
                    uVar4 = puVar9[1] & (uint)pbVar27;
                    if (uVar4 != uVar24) {
                      if (puRam20103ea8[uVar4] == 0) {
                        puRam20103ea8[uVar4] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar9;
                        *puVar9 = *(uint *)puRam20103ea8[uVar4];
                        *(uint **)puRam20103ea8[uVar4] = puVar9;
                        puVar9 = puVar6;
                        uVar4 = uVar24;
                      }
                    }
                    uVar24 = uVar4;
                    puVar6 = puVar9;
                    puVar19 = (uint *)*puVar9;
                  }
                }
              }
            }
          }
        }
LAB_0c4af63e:
        puVar6 = puRam20103eac;
        puVar9 = puRam20103ea8;
        if (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0) {
          puVar21 = (uint *)((uint)puVar21 & (uint)((int)puRam20103eac + -1));
LAB_0c4af69a:
          puVar17 = (uint *)((int)puVar21 << 2);
          goto LAB_0c4af222;
        }
        if (puVar21 < puRam20103eac) goto LAB_0c4af69a;
        iVar8 = (int)puVar21 - (int)puRam20103eac * ((uint)puVar21 / (uint)puRam20103eac);
        puVar17 = (uint *)(iVar8 * 4);
        puVar19 = (uint *)puRam20103ea8[iVar8];
        if (puVar19 == (uint *)0x0) goto LAB_0c4af662;
LAB_0c4af22c:
        *puVar15 = *puVar19;
        *puVar19 = (uint)puVar15;
      }
      uRam20103eb4 = uRam20103eb4 + 1;
joined_r0x0c4af26c:
      if (puVar2 == &uStack_68) goto LAB_0c4aec6a;
      puVar2 = puVar2 + 7;
      puVar21 = (uint *)puVar2[-7];
      puVar6 = puRam20103eac;
    } while( true );
  }
LAB_0c4ae384:
  fVar32 = (float)param_3[4];
  fVar34 = (float)(param_3[3] + 1);
  fVar33 = (float)uVar4 * fVar32;
  piVar12[1] = uVar20;
  *piVar12 = 0;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (uVar4 == 0) {
      uVar5 = 1;
      goto LAB_0c4ae5c4;
    }
    puVar2 = (uint *)*param_3;
  }
  else {
    uVar5 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar5 = uVar5 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar5 = uVar5 + 1;
    }
LAB_0c4ae5c4:
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    uVar28 = (uint)(0.0 < fVar32) * (int)fVar32;
    if (uVar28 < uVar5) {
      uVar28 = uVar5;
    }
    if (uVar28 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar28 = 2;
        goto LAB_0c4ae754;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar8 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar8 != 0) {
        uVar28 = 2;
LAB_0c4ae612:
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c4ae620;
      }
      uVar28 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c4ae634:
      iVar8 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar8) = 0;
        iVar8 = iVar8 + 4;
        if (uVar28 * 4 == iVar8) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar14 = (int *)param_3[2];
      if (piVar14 != (int *)0x0) {
        uVar24 = uVar28 - 1;
        uVar4 = piVar14[1];
        if ((uVar24 & uVar28) != 0) {
          if (uVar28 <= uVar4) {
            uVar4 = uVar4 - uVar28 * (uVar4 / uVar28);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar26 = (int *)*piVar14;
joined_r0x0c4ae680:
          if (piVar26 != (int *)0x0) {
            do {
              uVar24 = piVar26[1];
              if (uVar28 <= uVar24) {
                uVar24 = uVar24 - uVar28 * (uVar24 / uVar28);
              }
              if (uVar24 != uVar4) {
                if (*(int *)(*param_3 + uVar24 * 4) != 0) goto code_r0x0c4ae696;
                *(int **)(*param_3 + uVar24 * 4) = piVar14;
              }
              piVar7 = (int *)*piVar26;
              uVar4 = uVar24;
              piVar14 = piVar26;
              piVar26 = piVar7;
              if (piVar7 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4ae6d4;
        }
LAB_0c4ae93a:
        uVar4 = uVar4 & uVar24;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar26 = (int *)*piVar14;
joined_r0x0c4ae94c:
        if (piVar26 != (int *)0x0) {
          do {
            uVar28 = uVar24 & piVar26[1];
            if (uVar28 != uVar4) {
              if (*(int *)(*param_3 + uVar28 * 4) != 0) goto code_r0x0c4ae964;
              *(int **)(*param_3 + uVar28 * 4) = piVar14;
            }
            piVar7 = (int *)*piVar26;
            uVar4 = uVar28;
            piVar14 = piVar26;
            piVar26 = piVar7;
            if (piVar7 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4ae6d4:
      uVar4 = param_3[1];
LAB_0c4ae6d8:
      puVar2 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar20 = uVar20 & uVar4 - 1;
      }
      else if (uVar4 <= uVar20) {
        iVar8 = uVar20 - uVar4 * (uVar20 / uVar4);
        iStack_2c = iVar8 * 4;
        piVar14 = (int *)puVar2[iVar8];
        goto joined_r0x0c4ae6fc;
      }
    }
    else {
      if ((uVar28 - 1 & uVar28) != 0) {
        uVar28 = FUN_0c9b1a94(uVar28);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar28) {
        if (0x3fffffff < uVar28) goto LAB_0c4aeaa0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar28 << 2);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 != 0) goto LAB_0c4ae612;
LAB_0c4ae620:
        uVar24 = 0;
        param_3[1] = uVar28;
        *puVar3 = 0;
        if (uVar28 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c4ae634;
        }
        piVar14 = (int *)param_3[2];
        if (piVar14 != (int *)0x0) {
          uVar4 = piVar14[1];
          goto LAB_0c4ae93a;
        }
        goto LAB_0c4ae6d4;
      }
LAB_0c4ae754:
      if (uVar4 <= uVar28) goto LAB_0c4ae6d8;
      fVar32 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar5 = (uint)(0.0 < fVar32) * (int)fVar32;
      uVar24 = uVar28;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar5) {
          uVar5 = 1 << (0x20U - LZCOUNT(uVar5 - 1) & 0xff);
          if (uVar28 < uVar5) goto LAB_0c4ae8d0;
          goto LAB_0c4ae7a8;
        }
        if (uVar5 <= uVar28) goto LAB_0c4ae9d2;
        uVar24 = 1;
LAB_0c4ae7b0:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar24 * 4);
        iVar8 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar8 == 0) {
          param_3[1] = uVar24;
        }
        else {
          FUN_0c9c1eac(iVar8,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar24;
        }
        *puVar3 = 0;
        if (uVar24 == 1) {
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar28 = 0;
            uVar4 = piVar14[1];
LAB_0c4aea20:
            *(int **)(*param_3 + (uVar4 & uVar28) * 4) = param_3 + 2;
            uVar24 = uVar4 & uVar28;
            piVar26 = (int *)*piVar14;
            while (piVar7 = piVar26, piVar7 != (int *)0x0) {
              uVar4 = piVar7[1] & uVar28;
              if (uVar4 != uVar24) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar7;
                  *piVar7 = **(undefined4 **)(*param_3 + uVar4 * 4);
                  **(int **)(*param_3 + uVar4 * 4) = (int)piVar7;
                  uVar4 = uVar24;
                  piVar7 = piVar14;
                }
              }
              uVar24 = uVar4;
              piVar14 = piVar7;
              piVar26 = (int *)*piVar7;
            }
          }
        }
        else {
          iVar8 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar8) = 0;
            iVar8 = iVar8 + 4;
          } while (uVar24 * 4 != iVar8);
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar28 = uVar24 - 1;
            uVar4 = piVar14[1];
            if ((uVar28 & uVar24) == 0) goto LAB_0c4aea20;
            if (uVar24 <= uVar4) {
              uVar4 = uVar4 - uVar24 * (uVar4 / uVar24);
            }
            *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
            for (piVar26 = (int *)*piVar14; piVar26 != (int *)0x0; piVar26 = (int *)*piVar26) {
              uVar28 = piVar26[1];
              if (uVar24 <= uVar28) {
                uVar28 = uVar28 - uVar24 * (uVar28 / uVar24);
              }
              if (uVar28 != uVar4) {
                if (*(int *)(*param_3 + uVar28 * 4) == 0) {
                  *(int **)(*param_3 + uVar28 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar26;
                  *piVar26 = **(int **)(*param_3 + uVar28 * 4);
                  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar26;
                  uVar28 = uVar4;
                  piVar26 = piVar14;
                }
              }
              piVar14 = piVar26;
              uVar4 = uVar28;
            }
          }
        }
        goto LAB_0c4ae6d4;
      }
      uVar5 = FUN_0c9b1a94();
      if (uVar28 < uVar5) {
LAB_0c4ae8d0:
        uVar24 = uVar5;
        if (uVar4 <= uVar5) goto LAB_0c4ae6d4;
LAB_0c4ae7a8:
        if (0x3fffffff < uVar24) goto LAB_0c4aeaa0;
        goto LAB_0c4ae7b0;
      }
LAB_0c4ae9d2:
      if (uVar28 != 0) goto LAB_0c4ae7a8;
      iVar8 = *param_3;
      *param_3 = 0;
      if (iVar8 == 0) {
        param_3[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(iVar8,param_3[1] << 2);
        puVar2 = (uint *)*param_3;
        param_3[1] = 0;
      }
      uVar4 = 0;
    }
    iStack_2c = uVar20 << 2;
  }
  piVar14 = *(int **)((int)puVar2 + iStack_2c);
joined_r0x0c4ae6fc:
  if (piVar14 == (int *)0x0) {
    iVar8 = param_3[2];
    param_3[2] = (int)piVar12;
    *piVar12 = iVar8;
    *(int **)((int)puVar2 + iStack_2c) = param_3 + 2;
    if (*piVar12 != 0) {
      uVar24 = *(uint *)(*piVar12 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar24 = uVar24 & uVar4 - 1;
      }
      else if (uVar4 <= uVar24) {
        uVar24 = uVar24 - uVar4 * (uVar24 / uVar4);
      }
      *(int **)(*param_3 + uVar24 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c4ae3da:
  piVar12 = *(int **)(iStack_38 + 8);
  if (piVar12 != (int *)0x0) {
    puVar25 = puVar19 + 4;
LAB_0c4ae3f0:
    do {
      puVar21 = (uint *)puVar19[4];
      puVar6 = puVar25;
      puVar22 = puVar25;
      if (puVar21 != (uint *)0x0) {
        uVar24 = puVar21[4];
        do {
          puVar6 = puVar21;
          if (piVar12[2] < (int)uVar24) {
            puVar15 = (uint *)*puVar21;
            puVar22 = puVar21;
          }
          else {
            if (piVar12[2] <= (int)uVar24) {
              if (*puVar22 != 0) {
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c4ae3f0;
              }
              break;
            }
            puVar15 = (uint *)puVar21[1];
            puVar22 = puVar21 + 1;
          }
          if (puVar15 == (uint *)0x0) break;
          uVar24 = puVar15[4];
          puVar21 = puVar15;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar24 = piVar12[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar24;
      puVar2[2] = (uint)puVar6;
      *puVar22 = (uint)puVar2;
      uVar24 = *(uint *)puVar19[3];
      if (uVar24 != 0) {
        puVar19[3] = uVar24;
        puVar2 = (uint *)*puVar22;
      }
      puVar22 = (uint *)puVar19[4];
      bVar30 = puVar22 == puVar2;
      if (bVar30) {
        uVar24 = 1;
      }
      bVar11 = (byte)uVar24;
      if (!bVar30) {
        bVar11 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar11;
      puVar21 = puVar2;
      if (!bVar30) {
        do {
          puVar2 = puVar21;
          puVar6 = (uint *)puVar2[2];
          if ((byte)puVar6[3] != 0) break;
          puVar21 = (uint *)puVar6[2];
          puVar15 = (uint *)*puVar21;
          if (puVar6 == puVar15) {
            puVar15 = (uint *)puVar21[1];
            if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
              if ((uint *)*puVar6 != puVar2) {
                puVar2 = (uint *)puVar6[1];
                uVar24 = *puVar2;
                puVar6[1] = uVar24;
                if (uVar24 != 0) {
                  *(uint **)(uVar24 + 8) = puVar6;
                  puVar21 = (uint *)puVar6[2];
                }
                puVar2[2] = (uint)puVar21;
                puVar22 = (uint *)*puVar21;
                if (puVar6 == puVar22) {
                  *puVar21 = (uint)puVar2;
                }
                if (puVar6 != puVar22) {
                  puVar21[1] = (uint)puVar2;
                }
                *puVar2 = (uint)puVar6;
                puVar6[2] = (uint)puVar2;
                puVar21 = (uint *)puVar2[2];
                puVar6 = puVar2;
              }
              *(byte *)(puVar6 + 3) = 1;
              uVar4 = *puVar21;
              *(byte *)(puVar21 + 3) = 0;
              uVar24 = *(uint *)(uVar4 + 4);
              *puVar21 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar21;
              }
              puVar22 = (uint *)puVar21[2];
              *(uint **)(uVar4 + 8) = puVar22;
              puVar2 = (uint *)*puVar22;
              if (puVar2 == puVar21) {
                *puVar22 = uVar4;
              }
              if (puVar2 != puVar21) {
                puVar22[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar21;
              puVar21[2] = uVar4;
              break;
            }
          }
          else if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
            if ((uint *)*puVar6 == puVar2) {
              uVar24 = puVar2[1];
              *puVar6 = uVar24;
              if (uVar24 != 0) {
                *(uint **)(uVar24 + 8) = puVar6;
                puVar21 = (uint *)puVar6[2];
              }
              puVar2[2] = (uint)puVar21;
              puVar22 = (uint *)*puVar21;
              if (puVar6 == puVar22) {
                *puVar21 = (uint)puVar2;
              }
              if (puVar6 != puVar22) {
                puVar21[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar6;
              puVar6[2] = (uint)puVar2;
              puVar21 = (uint *)puVar2[2];
              puVar6 = puVar2;
            }
            *(byte *)(puVar6 + 3) = 1;
            puVar22 = (uint *)puVar21[1];
            *(byte *)(puVar21 + 3) = 0;
            uVar24 = *puVar22;
            puVar21[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar21;
            }
            puVar3 = (undefined4 *)puVar21[2];
            puVar22[2] = (uint)puVar3;
            puVar2 = (uint *)*puVar3;
            if (puVar2 == puVar21) {
              *puVar3 = puVar22;
            }
            if (puVar2 != puVar21) {
              puVar3[1] = puVar22;
            }
            *puVar22 = (uint)puVar21;
            puVar21[2] = (uint)puVar22;
            puVar19[5] = puVar19[5] + 1;
            goto LAB_0c4ae4ee;
          }
          puVar2 = (uint *)(uint)(puVar22 == puVar21);
          *(byte *)(puVar6 + 3) = 1;
          *(bool *)(puVar21 + 3) = puVar22 == puVar21;
          *(byte *)(puVar15 + 3) = 1;
        } while (puVar22 != puVar21);
      }
      puVar19[5] = puVar19[5] + 1;
LAB_0c4ae4ee:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return puVar2;
code_r0x0c4ae696:
  *piVar14 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar24 * 4);
  **(undefined4 **)(*param_3 + uVar24 * 4) = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c4ae680;
code_r0x0c4ae964:
  *piVar14 = *piVar26;
  *piVar26 = **(int **)(*param_3 + uVar28 * 4);
  **(undefined4 **)(*param_3 + uVar28 * 4) = piVar26;
  piVar26 = (int *)*piVar14;
  goto joined_r0x0c4ae94c;
code_r0x0c4b01aa:
  *puVar22 = *puVar9;
  *puVar9 = *(uint *)puRam20103ea8[(int)puVar17];
  *(uint **)puRam20103ea8[(int)puVar17] = puVar9;
  puVar9 = (uint *)*puVar22;
  goto joined_r0x0c4b0198;
code_r0x0c4af78e:
  *puVar6 = *puVar9;
  *puVar9 = *(uint *)puRam20103ea8[(int)puVar17];
  *(uint **)puRam20103ea8[(int)puVar17] = puVar9;
  puVar9 = (uint *)*puVar6;
  goto joined_r0x0c4af776;
code_r0x0c4af5fe:
  *puVar6 = *puVar17;
  *puVar17 = *(uint *)puRam20103ea8[(int)puVar16];
  *(uint **)puRam20103ea8[(int)puVar16] = puVar17;
  puVar17 = (uint *)*puVar6;
  goto joined_r0x0c4af5ec;
joined_r0x0c4af3ba:
  puVar25 = puVar22 + 7;
  if (puVar22 == puStack_16c) goto LAB_0c4aee20;
LAB_0c4af2ee:
  puVar22 = puVar22 + 7;
  puVar21 = (uint *)puVar22[-7];
  puVar6 = puRam20103ec0;
  goto joined_r0x0c4af29a;
code_r0x0c4af8da:
  *puVar2 = *puVar9;
  *puVar9 = *(uint *)puRam20103ebc[(int)puVar17];
  *(uint **)puRam20103ebc[(int)puVar17] = puVar9;
  puVar6 = (uint *)*puVar2;
  goto joined_r0x0c4af8ba;
code_r0x0c4af496:
  *puVar25 = *puVar17;
  *puVar17 = *(uint *)puRam20103ebc[(int)puVar16];
  *(uint **)puRam20103ebc[(int)puVar16] = puVar17;
  puVar9 = (uint *)*puVar25;
  goto joined_r0x0c4af484;
code_r0x0c4afa04:
  *puVar2 = *puVar17;
  *puVar17 = *(uint *)puRam20103ebc[(int)puVar16];
  *(uint **)puRam20103ebc[(int)puVar16] = puVar17;
  puVar9 = (uint *)*puVar2;
  goto joined_r0x0c4af9f2;
code_r0x0c4b077e:
  *piVar12 = *piVar14;
  *piVar14 = **(int **)(*puVar15 + (int)puVar22 * 4);
  **(undefined4 **)(*puVar15 + (int)puVar22 * 4) = piVar14;
  piVar14 = (int *)*piVar12;
  goto joined_r0x0c4b0768;
code_r0x0c4b0cec:
  *piVar12 = *piVar14;
  *piVar14 = **(int **)(*puVar15 + uVar4 * 4);
  **(undefined4 **)(*puVar15 + uVar4 * 4) = piVar14;
  piVar14 = (int *)*piVar12;
  goto joined_r0x0c4b0cd4;
LAB_0c4b069e:
  puVar21 = puVar22 + 1;
  puVar15 = puStack_170;
LAB_0c4b045a:
  *puVar15 = 0;
  puVar15[1] = 0;
  puVar15[2] = (uint)puVar22;
  *puVar21 = (uint)puVar15;
  if (*(uint *)puStack_174[3] != 0) {
    puStack_174[3] = *(uint *)puStack_174[3];
    puVar15 = (uint *)*puVar21;
  }
  puVar21 = (uint *)puStack_174[4];
  bVar30 = puVar21 == puVar15;
  puVar6 = puStack_174;
  if (bVar30) {
    puVar6 = (uint *)0x1;
  }
  bVar11 = (byte)puVar6;
  if (!bVar30) {
    bVar11 = 0;
  }
  *(byte *)(puVar15 + 3) = bVar11;
  if (!bVar30) {
    do {
      puVar6 = (uint *)puVar15[2];
      if ((byte)puVar6[3] != 0) break;
      puVar17 = (uint *)puVar6[2];
      puVar9 = (uint *)*puVar17;
      if (puVar6 == puVar9) {
        uVar24 = puVar17[1];
        if ((uVar24 == 0) || (*(char *)(uVar24 + 0xc) != '\0')) {
          if ((uint *)*puVar6 != puVar15) {
            puVar21 = (uint *)puVar6[1];
            uVar24 = *puVar21;
            puVar6[1] = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar6;
              puVar17 = (uint *)puVar6[2];
            }
            puVar21[2] = (uint)puVar17;
            puVar15 = (uint *)*puVar17;
            if (puVar6 == puVar15) {
              *puVar17 = (uint)puVar21;
            }
            if (puVar6 != puVar15) {
              puVar17[1] = (uint)puVar21;
            }
            *puVar21 = (uint)puVar6;
            puVar6[2] = (uint)puVar21;
            puVar17 = (uint *)puVar21[2];
            puVar6 = puVar21;
          }
          *(byte *)(puVar6 + 3) = 1;
          *(byte *)(puVar17 + 3) = 0;
          uVar4 = *puVar17;
          uVar24 = *(uint *)(uVar4 + 4);
          *puVar17 = uVar24;
          if (uVar24 != 0) {
            *(uint **)(uVar24 + 8) = puVar17;
          }
          puVar6 = (uint *)puVar17[2];
          *(uint **)(uVar4 + 8) = puVar6;
          puVar21 = (uint *)*puVar6;
          if (puVar21 == puVar17) {
            *puVar6 = uVar4;
          }
          if (puVar21 != puVar17) {
            puVar6[1] = uVar4;
          }
          *(uint **)(uVar4 + 4) = puVar17;
          puVar17[2] = uVar4;
          break;
        }
        *(byte *)(puVar6 + 3) = 1;
        *(bool *)(puVar17 + 3) = puVar21 == puVar17;
        *(undefined1 *)(uVar24 + 0xc) = 1;
      }
      else {
        if ((puVar9 == (uint *)0x0) || ((byte)puVar9[3] != 0)) {
          if ((uint *)*puVar6 == puVar15) {
            uVar24 = puVar15[1];
            *puVar6 = uVar24;
            if (uVar24 != 0) {
              *(uint **)(uVar24 + 8) = puVar6;
              puVar17 = (uint *)puVar6[2];
            }
            puVar15[2] = (uint)puVar17;
            puVar21 = (uint *)*puVar17;
            if (puVar6 == puVar21) {
              *puVar17 = (uint)puVar15;
            }
            if (puVar6 != puVar21) {
              puVar17[1] = (uint)puVar15;
            }
            puVar15[1] = (uint)puVar6;
            puVar6[2] = (uint)puVar15;
            puVar17 = (uint *)puVar15[2];
            puVar6 = puVar15;
          }
          *(byte *)(puVar6 + 3) = 1;
          *(byte *)(puVar17 + 3) = 0;
          puVar6 = (uint *)puVar17[1];
          uVar24 = *puVar6;
          puVar17[1] = uVar24;
          if (uVar24 != 0) {
            *(uint **)(uVar24 + 8) = puVar17;
          }
          puVar3 = (undefined4 *)puVar17[2];
          puVar6[2] = (uint)puVar3;
          puVar21 = (uint *)*puVar3;
          if (puVar21 == puVar17) {
            *puVar3 = puVar6;
          }
          if (puVar21 != puVar17) {
            puVar3[1] = puVar6;
          }
          *puVar6 = (uint)puVar17;
          puVar17[2] = (uint)puVar6;
          puStack_174[5] = puStack_174[5] + 1;
          goto LAB_0c4af0f2;
        }
        *(byte *)(puVar6 + 3) = 1;
        *(bool *)(puVar17 + 3) = puVar21 == puVar17;
        *(byte *)(puVar9 + 3) = 1;
      }
      puVar15 = puVar17;
    } while (puVar21 != puVar17);
  }
  puStack_174[5] = puStack_174[5] + 1;
LAB_0c4af0f2:
  puStack_16c = puStack_16c + 2;
  if (puStack_16c == (uint *)0x2cdb3460) {
    if (-1 < (int)auStack_150 << 0x1f) {
      return puVar21;
    }
    puStack_48 = puStack_58;
    puVar25 = (uint *)FUN_0c9c1e9c(puStack_148,(uint)auStack_150 & 0xfffffffe);
    return puVar25;
  }
  goto LAB_0c4af03c;
}


