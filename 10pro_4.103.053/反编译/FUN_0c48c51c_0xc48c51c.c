// FUN_0c48c51c @ 0xc48c51c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c48c51c(uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined3 uVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *extraout_r1;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  undefined1 uVar18;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  uint *puVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint *puVar27;
  int *piVar28;
  uint uVar29;
  uint *puVar30;
  uint *puVar31;
  uint *puVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined4 uVar35;
  uint uVar36;
  uint *puVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 uVar42;
  uint uStack_314;
  uint uStack_308;
  int iStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  char acStack_2f8 [8];
  undefined4 uStack_2f0;
  uint uStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  int aiStack_2d0 [19];
  uint auStack_284 [13];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint *puStack_244;
  uint *puStack_240;
  uint *puStack_23c;
  undefined1 *puStack_238;
  uint *puStack_234;
  uint *puStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  undefined4 uStack_224;
  uint *puStack_220;
  uint *puStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  uint *puStack_210;
  uint *puStack_20c;
  uint uStack_208;
  undefined4 uStack_204;
  byte bStack_200;
  undefined1 uStack_1ff;
  undefined2 uStack_1fe;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  byte bStack_1f4;
  undefined1 uStack_1f3;
  undefined2 uStack_1f2;
  uint uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined *puStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined1 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined *puStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  uint *puStack_174;
  undefined1 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  uint *puStack_130;
  int iStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  uint uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  byte *pbStack_80;
  uint *puStack_7c;
  int iStack_78;
  uint *puStack_74;
  uint uStack_70;
  int iStack_6c;
  uint *puStack_64;
  int *piStack_60;
  uint *puStack_5c;
  undefined1 *puStack_58;
  int *piStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  byte *pbStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  bVar1 = (byte)*param_1;
  bVar38 = (bVar1 & 1) == 0;
  if (bVar38) {
    bVar1 = bVar1 >> 1;
  }
  puVar32 = (uint *)(uint)bVar1;
  if (bVar38) {
    pbVar33 = (byte *)((int)param_1 + 1);
  }
  else {
    puVar32 = (uint *)param_1[1];
    pbVar33 = (byte *)param_1[2];
  }
  puVar10 = puVar32;
  puVar31 = puVar32;
  pbVar34 = pbVar33;
  if ((uint *)0x3 < puVar32) {
    do {
      pbVar3 = pbVar34 + 4;
      puVar10 = (uint *)((int)puVar10 * 0x5bd1e995 ^
                        (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18
                        ) * 0x5bd1e995);
      pbVar34 = pbVar3;
    } while (pbVar3 != pbVar33 + ((uint)(puVar32 + -1) & 0xfffffffc) + 4);
    puVar31 = (uint *)((uint)puVar32 & 3);
    pbVar34 = pbVar33 + ((uint)(puVar32 + -1) & 0xfffffffc) + 4;
  }
  if (puVar31 == (uint *)0x2) {
LAB_0c48c58e:
    puVar10 = (uint *)((uint)puVar10 ^ (uint)pbVar34[1] << 8);
LAB_0c48c594:
    puVar10 = (uint *)(((uint)*pbVar34 ^ (uint)puVar10) * 0x5bd1e995);
  }
  else {
    if (puVar31 == (uint *)0x3) {
      puVar10 = (uint *)((uint)puVar10 ^ (uint)pbVar34[2] << 0x10);
      goto LAB_0c48c58e;
    }
    if (puVar31 == (uint *)0x1) goto LAB_0c48c594;
  }
  puVar10 = (uint *)((uint)puVar10 ^ (uint)puVar10 >> 0xd);
  uVar26 = (int)puVar10 * 0x5bd1e995;
  puVar31 = (uint *)param_3[1];
  puVar27 = (uint *)(uVar26 ^ uVar26 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar31 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar34 = (byte *)((int)puVar31 + -1);
    puStack_30 = (uint *)((uint)puVar31 & (uint)pbVar34);
    if (puStack_30 == (uint *)0x0) {
      puVar22 = (uint *)((uint)puVar27 & (uint)pbVar34);
    }
    else {
      puVar22 = puVar27;
      if (puVar31 <= puVar27) {
        puVar22 = (uint *)((int)puVar27 - (int)puVar31 * ((uint)puVar27 / (uint)puVar31));
      }
    }
    puStack_2c = (uint *)((int)puVar22 << 2);
    piVar19 = *(int **)(*param_3 + (int)puVar22 * 4);
    puVar10 = puStack_2c;
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        puVar20 = (uint *)piVar19[1];
        piStack_3c = param_3;
        if (puVar27 == puVar20) {
LAB_0c48c61a:
          uVar26 = (uint)*(byte *)(piVar19 + 2);
          puVar20 = (uint *)(piVar19 + 2);
          puVar10 = (uint *)(uVar26 << 0x1f);
          if ((int)puVar10 < 0) goto LAB_0c48c626;
LAB_0c48c814:
          if (puVar32 == (uint *)(uVar26 >> 1)) {
            if (puVar32 == (uint *)0x0) goto LAB_0c48c6c6;
            puVar10 = (uint *)(pbVar33 + -1);
            puVar15 = puVar20;
            while( true ) {
              puVar15 = (uint *)((int)puVar15 + 1);
              puVar10 = (uint *)((int)puVar10 + 1);
              if (*(byte *)puVar15 != *(byte *)puVar10) break;
              if ((byte *)((int)puVar20 + ((uVar26 >> 1) - (int)puVar15)) == (byte *)0x0)
              goto LAB_0c48c6c6;
            }
          }
        }
        else {
          puVar10 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar31 <= puVar20) {
                puVar10 = (uint *)((uint)puVar20 / (uint)puVar31);
                puVar20 = (uint *)((int)puVar20 - (int)puVar31 * (int)puVar10);
              }
              if ((puVar22 != puVar20) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto LAB_0c48c646;
              puVar20 = (uint *)piVar19[1];
            } while (puVar27 != puVar20);
            goto LAB_0c48c61a;
          }
          do {
            if ((puVar22 != (uint *)((uint)pbVar34 & (uint)puVar20)) ||
               (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c48c646;
            puVar20 = (uint *)piVar19[1];
          } while (puVar27 != puVar20);
          uVar26 = (uint)*(byte *)(piVar19 + 2);
          puVar20 = (uint *)(piVar19 + 2);
          puVar10 = (uint *)(uVar26 << 0x1f);
          if (-1 < (int)puVar10) goto LAB_0c48c814;
LAB_0c48c626:
          if (((uint *)puVar20[1] == puVar32) &&
             (puVar10 = puVar32, pbStack_40 = pbVar33, iVar4 = FUN_0ca4ed90(puVar20[2]),
             pbVar33 = pbStack_40, iVar4 == 0)) goto LAB_0c48c6c6;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c48c646:
  piVar19 = (int *)FUN_0c9c1e5c(0x20);
  puVar20 = (uint *)(piVar19 + 2);
  if (puVar20 == (uint *)0x0) {
LAB_0c48c670:
    fVar39 = (float)param_3[4];
    fVar41 = (float)(param_3[3] + 1);
    fVar40 = (float)puVar31 * fVar39;
    piVar19[1] = (int)puVar27;
    *piVar19 = 0;
    if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
      if (puVar31 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c48c8b0;
      }
      iVar4 = *param_3;
    }
    else {
      puVar15 = (uint *)((int)puVar31 * 2);
      if (puVar31 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((uint)((int)puVar31 + -1) & (uint)puVar31) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c48c8b0:
      fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar22 < puVar15) {
        puVar22 = puVar15;
      }
      if (puVar22 == (uint *)0x1) {
        puVar31 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar31) {
          puVar22 = (uint *)0x2;
          goto LAB_0c48ca40;
        }
        puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar4 = *param_3;
        *param_3 = (int)puVar8;
        if (iVar4 != 0) {
          puVar22 = (uint *)0x2;
LAB_0c48c8fe:
          FUN_0c9c1eac(iVar4,param_3[1] << 2);
          puVar8 = (undefined4 *)*param_3;
          goto LAB_0c48c90c;
        }
        puVar22 = (uint *)0x2;
        *puVar8 = 0;
        param_3[1] = 2;
LAB_0c48c920:
        iVar4 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar8 + iVar4) = 0;
          iVar4 = iVar4 + 4;
          if ((int)puVar22 * 4 == iVar4) break;
          puVar8 = (undefined4 *)*param_3;
        }
        piVar21 = (int *)param_3[2];
        if (piVar21 != (int *)0x0) {
          pbVar33 = (byte *)((int)puVar22 + -1);
          puVar32 = (uint *)piVar21[1];
          if (((uint)pbVar33 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar22 * ((uint)puVar32 / (uint)puVar22));
            }
            *(int **)(*param_3 + (int)puVar32 * 4) = param_3 + 2;
            piVar28 = (int *)*piVar21;
joined_r0x0c48c96c:
            if (piVar28 != (int *)0x0) {
              do {
                puVar10 = (uint *)piVar28[1];
                if (puVar22 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar22 * ((uint)puVar10 / (uint)puVar22));
                }
                if (puVar10 != puVar32) {
                  if (*(int *)(*param_3 + (int)puVar10 * 4) != 0) goto code_r0x0c48c982;
                  *(int **)(*param_3 + (int)puVar10 * 4) = piVar21;
                }
                piVar12 = (int *)*piVar28;
                puVar32 = puVar10;
                piVar21 = piVar28;
                piVar28 = piVar12;
                if (piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c48c9c0;
          }
LAB_0c48cc26:
          uVar26 = (uint)puVar32 & (uint)pbVar33;
          *(int **)(*param_3 + uVar26 * 4) = param_3 + 2;
          piVar28 = (int *)*piVar21;
joined_r0x0c48cc38:
          if (piVar28 != (int *)0x0) {
            do {
              uVar11 = (uint)pbVar33 & piVar28[1];
              if (uVar11 != uVar26) {
                if (*(int *)(*param_3 + uVar11 * 4) != 0) goto code_r0x0c48cc50;
                *(int **)(*param_3 + uVar11 * 4) = piVar21;
              }
              piVar12 = (int *)*piVar28;
              uVar26 = uVar11;
              piVar21 = piVar28;
              piVar28 = piVar12;
              if (piVar12 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c48c9c0:
        puVar31 = (uint *)param_3[1];
LAB_0c48c9c4:
        iVar4 = *param_3;
        if (((uint)((int)puVar31 + -1) & (uint)puVar31) == 0) {
          puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar31 + -1));
        }
        else if (puVar31 <= puVar27) {
          puStack_2c = (uint *)(((int)puVar27 - (int)puVar31 * ((uint)puVar27 / (uint)puVar31)) * 4)
          ;
          piVar21 = *(int **)(iVar4 + (int)puStack_2c);
          goto joined_r0x0c48c9e8;
        }
      }
      else {
        if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
          puVar22 = (uint *)FUN_0c9b1a94(puVar22);
        }
        puVar31 = (uint *)param_3[1];
        if (puVar31 < puVar22) {
          if ((uint *)0x3fffffff < puVar22) goto LAB_0c48cd8c;
          puVar8 = (undefined4 *)FUN_0c9c1e5c((int)puVar22 << 2);
          iVar4 = *param_3;
          *param_3 = (int)puVar8;
          if (iVar4 != 0) goto LAB_0c48c8fe;
LAB_0c48c90c:
          pbVar33 = (byte *)0x0;
          param_3[1] = (int)puVar22;
          *puVar8 = 0;
          if (puVar22 != (uint *)0x1) {
            puVar8 = (undefined4 *)*param_3;
            goto LAB_0c48c920;
          }
          piVar21 = (int *)param_3[2];
          if (piVar21 != (int *)0x0) {
            puVar32 = (uint *)piVar21[1];
            goto LAB_0c48cc26;
          }
          goto LAB_0c48c9c0;
        }
LAB_0c48ca40:
        if (puVar31 <= puVar22) goto LAB_0c48c9c4;
        fVar39 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        puVar32 = puVar22;
        if (((uint *)0x2 < puVar31) && (((uint)((int)puVar31 + -1) & (uint)puVar31) == 0)) {
          if ((uint *)0x1 < puVar15) {
            puVar15 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar15 + -1)) & 0xff));
            if (puVar22 < puVar15) goto LAB_0c48cbbc;
            goto LAB_0c48ca94;
          }
          if (puVar15 <= puVar22) goto LAB_0c48ccbe;
          puVar32 = (uint *)0x1;
LAB_0c48ca9c:
          puVar8 = (undefined4 *)FUN_0c9c1e5c((int)puVar32 * 4);
          iVar4 = *param_3;
          *param_3 = (int)puVar8;
          if (iVar4 == 0) {
            param_3[1] = (int)puVar32;
          }
          else {
            FUN_0c9c1eac(iVar4,param_3[1] << 2);
            puVar8 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar32;
          }
          *puVar8 = 0;
          if (puVar32 == (uint *)0x1) {
            piVar21 = (int *)param_3[2];
            if (piVar21 != (int *)0x0) {
              pbVar33 = (byte *)0x0;
              puVar10 = (uint *)piVar21[1];
LAB_0c48cd0c:
              *(int **)(*param_3 + ((uint)puVar10 & (uint)pbVar33) * 4) = param_3 + 2;
              uVar26 = (uint)puVar10 & (uint)pbVar33;
              piVar28 = (int *)*piVar21;
              while (piVar12 = piVar28, piVar12 != (int *)0x0) {
                uVar11 = piVar12[1] & (uint)pbVar33;
                if (uVar11 != uVar26) {
                  if (*(int *)(*param_3 + uVar11 * 4) == 0) {
                    *(int **)(*param_3 + uVar11 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar12;
                    *piVar12 = **(undefined4 **)(*param_3 + uVar11 * 4);
                    **(int **)(*param_3 + uVar11 * 4) = (int)piVar12;
                    uVar11 = uVar26;
                    piVar12 = piVar21;
                  }
                }
                uVar26 = uVar11;
                piVar21 = piVar12;
                piVar28 = (int *)*piVar12;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)puVar32 * 4 != iVar4);
            piVar21 = (int *)param_3[2];
            if (piVar21 != (int *)0x0) {
              pbVar33 = (byte *)((int)puVar32 + -1);
              puVar10 = (uint *)piVar21[1];
              if (((uint)pbVar33 & (uint)puVar32) == 0) goto LAB_0c48cd0c;
              if (puVar32 <= puVar10) {
                puVar10 = (uint *)((int)puVar10 - (int)puVar32 * ((uint)puVar10 / (uint)puVar32));
              }
              *(int **)(*param_3 + (int)puVar10 * 4) = param_3 + 2;
              for (piVar28 = (int *)*piVar21; piVar28 != (int *)0x0; piVar28 = (int *)*piVar28) {
                puVar31 = (uint *)piVar28[1];
                if (puVar32 <= puVar31) {
                  puVar31 = (uint *)((int)puVar31 - (int)puVar32 * ((uint)puVar31 / (uint)puVar32));
                }
                if (puVar31 != puVar10) {
                  if (*(int *)(*param_3 + (int)puVar31 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar31 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar28;
                    *piVar28 = **(int **)(*param_3 + (int)puVar31 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar31 * 4) = piVar28;
                    puVar31 = puVar10;
                    piVar28 = piVar21;
                  }
                }
                piVar21 = piVar28;
                puVar10 = puVar31;
              }
            }
          }
          goto LAB_0c48c9c0;
        }
        puVar15 = (uint *)FUN_0c9b1a94();
        if (puVar22 < puVar15) {
LAB_0c48cbbc:
          puVar32 = puVar15;
          if (puVar31 <= puVar15) goto LAB_0c48c9c0;
LAB_0c48ca94:
          if ((uint *)0x3fffffff < puVar32) goto LAB_0c48cd8c;
          goto LAB_0c48ca9c;
        }
LAB_0c48ccbe:
        if (puVar22 != (uint *)0x0) goto LAB_0c48ca94;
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
        puVar31 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar27 << 2);
    }
    piVar21 = *(int **)(iVar4 + (int)puStack_2c);
joined_r0x0c48c9e8:
    if (piVar21 == (int *)0x0) {
      iVar13 = param_3[2];
      param_3[2] = (int)piVar19;
      *piVar19 = iVar13;
      *(int **)(iVar4 + (int)puStack_2c) = param_3 + 2;
      if (*piVar19 != 0) {
        puVar32 = *(uint **)(*piVar19 + 4);
        if (((uint)puVar31 & (uint)((int)puVar31 + -1)) == 0) {
          puVar32 = (uint *)((uint)puVar32 & (uint)((int)puVar31 + -1));
        }
        else if (puVar31 <= puVar32) {
          puVar32 = (uint *)((int)puVar32 - (int)puVar31 * ((uint)puVar32 / (uint)puVar31));
        }
        *(int **)(*param_3 + (int)puVar32 * 4) = piVar19;
      }
    }
    else {
      *piVar19 = *piVar21;
      *piVar21 = (int)piVar19;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c48c6c6:
    piVar19 = *(int **)(iStack_38 + 8);
    if (piVar19 != (int *)0x0) {
      puVar32 = puVar20 + 4;
LAB_0c48c6dc:
      do {
        puVar31 = (uint *)puVar20[4];
        puVar27 = puVar32;
        puVar10 = puVar32;
        if (puVar31 != (uint *)0x0) {
          uVar26 = puVar31[4];
          do {
            puVar27 = puVar31;
            if (piVar19[2] < (int)uVar26) {
              puVar22 = (uint *)*puVar31;
              puVar10 = puVar31;
            }
            else {
              if (piVar19[2] <= (int)uVar26) {
                if (*puVar10 != 0) {
                  piVar19 = (int *)*piVar19;
                  if (piVar19 == (int *)0x0) {
                    return;
                  }
                  goto LAB_0c48c6dc;
                }
                break;
              }
              puVar22 = (uint *)puVar31[1];
              puVar10 = puVar31 + 1;
            }
            if (puVar22 == (uint *)0x0) break;
            uVar26 = puVar22[4];
            puVar31 = puVar22;
          } while( true );
        }
        piVar21 = (int *)FUN_0c9c1e5c(0x14);
        iVar4 = piVar19[2];
        *piVar21 = 0;
        piVar21[1] = 0;
        piVar21[4] = iVar4;
        piVar21[2] = (int)puVar27;
        *puVar10 = (uint)piVar21;
        uVar26 = *(uint *)puVar20[3];
        if (uVar26 != 0) {
          puVar20[3] = uVar26;
          piVar21 = (int *)*puVar10;
        }
        piVar28 = (int *)puVar20[4];
        bVar38 = piVar28 == piVar21;
        if (bVar38) {
          uVar26 = 1;
        }
        uVar18 = (undefined1)uVar26;
        if (!bVar38) {
          uVar18 = 0;
        }
        *(undefined1 *)(piVar21 + 3) = uVar18;
        if (!bVar38) {
          do {
            piVar12 = (int *)piVar21[2];
            if ((char)piVar12[3] != '\0') break;
            piVar23 = (int *)piVar12[2];
            piVar7 = (int *)*piVar23;
            if (piVar12 == piVar7) {
              piVar7 = (int *)piVar23[1];
              if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
                if ((int *)*piVar12 != piVar21) {
                  piVar21 = (int *)piVar12[1];
                  iVar4 = *piVar21;
                  piVar12[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar12;
                    piVar23 = (int *)piVar12[2];
                  }
                  piVar21[2] = (int)piVar23;
                  piVar28 = (int *)*piVar23;
                  if (piVar12 == piVar28) {
                    *piVar23 = (int)piVar21;
                  }
                  if (piVar12 != piVar28) {
                    piVar23[1] = (int)piVar21;
                  }
                  *piVar21 = (int)piVar12;
                  piVar12[2] = (int)piVar21;
                  piVar23 = (int *)piVar21[2];
                  piVar12 = piVar21;
                }
                *(undefined1 *)(piVar12 + 3) = 1;
                iVar13 = *piVar23;
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar4 = *(int *)(iVar13 + 4);
                *piVar23 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar23;
                }
                piVar28 = (int *)piVar23[2];
                *(int **)(iVar13 + 8) = piVar28;
                piVar21 = (int *)*piVar28;
                if (piVar21 == piVar23) {
                  *piVar28 = iVar13;
                }
                if (piVar21 != piVar23) {
                  piVar28[1] = iVar13;
                }
                *(int **)(iVar13 + 4) = piVar23;
                piVar23[2] = iVar13;
                break;
              }
            }
            else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar12 == piVar21) {
                iVar4 = piVar21[1];
                *piVar12 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar23 = (int *)piVar12[2];
                }
                piVar21[2] = (int)piVar23;
                piVar28 = (int *)*piVar23;
                if (piVar12 == piVar28) {
                  *piVar23 = (int)piVar21;
                }
                if (piVar12 != piVar28) {
                  piVar23[1] = (int)piVar21;
                }
                piVar21[1] = (int)piVar12;
                piVar12[2] = (int)piVar21;
                piVar23 = (int *)piVar21[2];
                piVar12 = piVar21;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              piVar21 = (int *)piVar23[1];
              *(undefined1 *)(piVar23 + 3) = 0;
              iVar4 = *piVar21;
              piVar23[1] = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar23;
              }
              puVar8 = (undefined4 *)piVar23[2];
              piVar21[2] = (int)puVar8;
              piVar28 = (int *)*puVar8;
              if (piVar28 == piVar23) {
                *puVar8 = piVar21;
              }
              if (piVar28 != piVar23) {
                puVar8[1] = piVar21;
              }
              *piVar21 = (int)piVar23;
              piVar23[2] = (int)piVar21;
              puVar20[5] = puVar20[5] + 1;
              goto LAB_0c48c7da;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            *(bool *)(piVar23 + 3) = piVar28 == piVar23;
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar21 = piVar23;
          } while (piVar28 != piVar23);
        }
        puVar20[5] = puVar20[5] + 1;
LAB_0c48c7da:
        piVar19 = (int *)*piVar19;
      } while (piVar19 != (int *)0x0);
    }
    return;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar26 = puStack_34[1];
    uVar11 = puStack_34[2];
    *puVar20 = *puStack_34;
    piVar19[3] = uVar26;
    piVar19[4] = uVar11;
LAB_0c48c664:
    puVar10 = (uint *)(piVar19 + 6);
    piVar19[5] = (int)puVar10;
    piVar19[6] = 0;
    piVar19[7] = 0;
    goto LAB_0c48c670;
  }
  puVar32 = (uint *)puStack_34[1];
  puVar22 = (uint *)puStack_34[2];
  if (puVar32 < (uint *)0xb) {
    *(byte *)puVar20 = (byte)((int)puVar32 << 1);
    iVar4 = (int)piVar19 + 9;
LAB_0c48cbe0:
    func_0x0c595c58(iVar4,puVar22,(byte *)((int)puVar32 + 1));
    goto LAB_0c48c664;
  }
  puVar10 = puStack_34;
  if (puVar32 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar32 + 4) & 0xfffffff0);
    iVar4 = FUN_0c9c1e5c(puStack_30);
    piVar19[4] = iVar4;
    *puVar20 = (uint)puStack_30 | 1;
    piVar19[3] = (int)puVar32;
    goto LAB_0c48cbe0;
  }
LAB_0c48cd8c:
  uVar35 = 0xc48cd91;
  uVar42 = FUN_0ca47fd4();
  pbVar33 = (byte *)uVar42;
  bVar1 = *pbVar33;
  bVar38 = (bVar1 & 1) == 0;
  if (bVar38) {
    bVar1 = bVar1 >> 1;
  }
  uVar26 = (uint)bVar1;
  if (bVar38) {
    pbVar33 = pbVar33 + 1;
  }
  else {
    uVar26 = *(uint *)(pbVar33 + 4);
    pbVar33 = *(byte **)(pbVar33 + 8);
  }
  uVar11 = uVar26;
  uVar29 = uVar26;
  pbVar34 = pbVar33;
  if (3 < uVar26) {
    do {
      pbVar3 = pbVar34 + 4;
      uVar11 = uVar11 * 0x5bd1e995 ^
               (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar34 = pbVar3;
    } while (pbVar3 != pbVar33 + (uVar26 - 4 & 0xfffffffc) + 4);
    uVar29 = uVar26 & 3;
    pbVar34 = pbVar33 + (uVar26 - 4 & 0xfffffffc) + 4;
  }
  if (uVar29 == 2) {
LAB_0c48ce02:
    uVar11 = uVar11 ^ (uint)pbVar34[1] << 8;
LAB_0c48ce08:
    uVar11 = (*pbVar34 ^ uVar11) * 0x5bd1e995;
  }
  else {
    if (uVar29 == 3) {
      uVar11 = uVar11 ^ (uint)pbVar34[2] << 0x10;
      goto LAB_0c48ce02;
    }
    if (uVar29 == 1) goto LAB_0c48ce08;
  }
  uVar29 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
  uVar11 = puVar10[1];
  uVar29 = uVar29 ^ uVar29 >> 0xf;
  puStack_64 = puVar27;
  piStack_60 = piVar19;
  puStack_5c = puVar20;
  piStack_54 = param_3;
  puStack_50 = puVar31;
  puStack_4c = puVar22;
  puStack_48 = puVar32;
  uStack_44 = uVar35;
  if (uVar11 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&pbStack_40;
  }
  else {
    uVar36 = uVar11 - 1;
    uStack_70 = uVar11 & uVar36;
    if (uStack_70 == 0) {
      uVar14 = uVar29 & uVar36;
    }
    else {
      uVar14 = uVar29;
      if (uVar11 <= uVar29) {
        uVar14 = uVar29 - uVar11 * (uVar29 / uVar11);
      }
    }
    iStack_6c = uVar14 << 2;
    piVar19 = *(int **)(*puVar10 + uVar14 * 4);
    puStack_58 = (undefined1 *)&pbStack_40;
    if (piVar19 != (int *)0x0) {
      puStack_58 = (undefined1 *)&pbStack_40;
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        iStack_78 = (int)((ulonglong)uVar42 >> 0x20);
        puStack_74 = (uint *)uVar42;
        uVar24 = piVar19[1];
        puStack_7c = puVar10;
        if (uVar29 == uVar24) {
LAB_0c48ce8e:
          uVar24 = (uint)*(byte *)(piVar19 + 2);
          puVar32 = (uint *)(piVar19 + 2);
          if ((int)(uVar24 << 0x1f) < 0) goto LAB_0c48ce9a;
LAB_0c48d088:
          if (uVar26 == uVar24 >> 1) {
            if (uVar26 == 0) goto LAB_0c48cf3a;
            pbVar34 = pbVar33 + -1;
            puVar10 = puVar32;
            while( true ) {
              puVar10 = (uint *)((int)puVar10 + 1);
              pbVar34 = pbVar34 + 1;
              if (*(byte *)puVar10 != *pbVar34) break;
              if ((byte *)((int)puVar32 + ((uVar24 >> 1) - (int)puVar10)) == (byte *)0x0)
              goto LAB_0c48cf3a;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar11 <= uVar24) {
                uVar24 = uVar24 - uVar11 * (uVar24 / uVar11);
              }
              if ((uVar14 != uVar24) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
              goto LAB_0c48ceba;
              uVar24 = piVar19[1];
            } while (uVar29 != uVar24);
            goto LAB_0c48ce8e;
          }
          do {
            if ((uVar14 != (uVar36 & uVar24)) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
            goto LAB_0c48ceba;
            uVar24 = piVar19[1];
          } while (uVar29 != uVar24);
          uVar24 = (uint)*(byte *)(piVar19 + 2);
          puVar32 = (uint *)(piVar19 + 2);
          if (-1 < (int)(uVar24 << 0x1f)) goto LAB_0c48d088;
LAB_0c48ce9a:
          if (puVar32[1] == uVar26) {
            pbStack_80 = pbVar33;
            iVar4 = FUN_0ca4ed90(puVar32[2],pbVar33,uVar26);
            uVar42 = CONCAT44(iStack_78,puStack_74);
            pbVar33 = pbStack_80;
            if (iVar4 == 0) goto LAB_0c48cf3a;
          }
        }
        puVar10 = puStack_7c;
      }
    }
  }
LAB_0c48ceba:
  iStack_78 = (int)((ulonglong)uVar42 >> 0x20);
  puStack_74 = (uint *)uVar42;
  puVar31 = (uint *)FUN_0c9c1e5c(0x20);
  puVar32 = puVar31 + 2;
  if (puVar32 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar36 = puStack_74[1];
      uVar14 = puStack_74[2];
      *puVar32 = *puStack_74;
      puVar31[3] = uVar36;
      puVar31[4] = uVar14;
LAB_0c48ced8:
      puVar31[5] = (uint)(puVar31 + 6);
      puVar31[6] = 0;
      puVar31[7] = 0;
      goto LAB_0c48cee4;
    }
    uVar26 = puStack_74[1];
    uVar36 = puStack_74[2];
    if (uVar26 < 0xb) {
      *(byte *)puVar32 = (byte)(uVar26 << 1);
      uVar14 = (int)puVar31 + 9;
LAB_0c48d454:
      func_0x0c595c58(uVar14,uVar36,uVar26 + 1);
      goto LAB_0c48ced8;
    }
    if (uVar26 < 0xfffffff0) {
      uStack_70 = uVar26 + 0x10 & 0xfffffff0;
      uVar14 = FUN_0c9c1e5c(uStack_70);
      puVar31[4] = uVar14;
      *puVar32 = uStack_70 | 1;
      puVar31[3] = uVar26;
      goto LAB_0c48d454;
    }
LAB_0c48d600:
    uVar35 = 0xc48d605;
    FUN_0ca47fd4();
    puVar20 = (uint *)0x0;
    puVar27 = (uint *)0x2;
    bStack_200 = (byte)((uint)uRam2cc1d508 >> 0x18);
    uStack_1ff = 0;
    uStack_208 = CONCAT31((int3)uRam2cc1d504,0x10);
    uStack_204._0_1_ = (undefined1)((uint)uRam2cc1d504 >> 0x18);
    uStack_204 = CONCAT31((int3)uRam2cc1d508,(undefined1)uStack_204);
    uStack_1c0 = 0x25;
    uStack_1bc = 0xc48b63d;
    uStack_1e0 = CONCAT22(uStack_1fe,(ushort)bStack_200);
    uStack_1f3 = 0;
    uStack_1e8 = uStack_208;
    puStack_1b8 = &UNK_0c48f891;
    uStack_1a8 = 2;
    uStack_1b4 = uStack_208;
    uStack_1fc = CONCAT31((int3)uRam2cc1d510,0x10);
    uStack_1f8._1_3_ = (undefined3)uRam2cc1d514;
    uStack_1f8 = CONCAT31(uStack_1f8._1_3_,(char)((uint)uRam2cc1d510 >> 0x18));
    bStack_1f4 = (byte)((uint)uRam2cc1d514 >> 0x18);
    uStack_1c8 = CONCAT22(uStack_1f2,(ushort)bStack_1f4);
    uStack_1d0 = uStack_1fc;
    uStack_1a0 = 0xc48b685;
    uStack_18c = 2;
    uStack_19c = 0xc48f299;
    uStack_198 = uStack_1fc;
    uStack_1a4 = 0x93;
    uStack_1e4 = uStack_204;
    uStack_1cc = uStack_1f8;
    uStack_1b0 = uStack_204;
    uStack_1ac = uStack_1e0;
    uStack_194 = uStack_1f8;
    uStack_190 = uStack_1c8;
    uStack_a4 = uVar29;
    puStack_a0 = puVar31;
    puStack_9c = puVar32;
    puStack_98 = (undefined1 *)&pbStack_80;
    puStack_94 = puVar10;
    uStack_90 = uVar11;
    uStack_8c = uVar36;
    puStack_88 = (undefined1 *)uVar26;
    uStack_84 = uVar35;
    puVar32 = (uint *)FUN_0c9c1e5c(0x10);
    *(undefined1 *)((int)puVar32 + 0xb) = 0;
    uVar18 = uRam2cc1cdca;
    uVar11 = uRam2cc1cdc4;
    uVar26 = uRam2cc1cdc0;
    *(undefined2 *)(puVar32 + 2) = uRam2cc1cdc8;
    *puVar32 = uVar26;
    puVar32[1] = uVar11;
    *(undefined1 *)((int)puVar32 + 10) = uVar18;
    puVar22 = (uint *)FUN_0c9c1e5c(0x10);
    uStack_184 = 0xc48b6d1;
    *puVar22 = *puVar32;
    uStack_188 = 0x10;
    puVar22[1] = puVar32[1];
    puVar10 = (uint *)0x20103d08;
    puVar22[2] = puVar32[2];
    puStack_180 = &UNK_0c48f595;
    puStack_214 = puVar22;
    puStack_174 = (uint *)FUN_0c9c1e5c(0x10);
    puVar31 = puRam20103d0c;
    uStack_17c = 0x11;
    uStack_178 = 0xb;
    uStack_16c = 0x1b;
    uStack_160 = 0x3002;
    uStack_150 = 0x9e;
    *puStack_174 = *puVar22;
    uStack_170 = 2;
    puStack_174[1] = puVar22[1];
    uStack_154 = 2;
    puStack_174[2] = puVar22[2];
    uStack_138 = 2;
    uStack_168 = 0xc48b71d;
    uStack_144 = 0;
    uStack_164 = 0xc48b739;
    uStack_14c = 0xc48b771;
    uStack_148 = 0xc48b78d;
    if (puVar31 != (uint *)0x0) {
      do {
        puRam20103d08[(int)puVar20] = 0;
        puVar22 = puRam20103d10;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar31 != puVar20);
      puRam20103d10 = (uint *)0x0;
      uRam20103d14 = 0;
      if (puVar22 != (uint *)0x0) {
        puVar31 = &uStack_1a4;
        puStack_218 = puVar32;
        do {
          puVar30 = puVar22 + 2;
          puVar22[2] = puVar31[-7];
          puVar22[3] = puVar31[-6];
          puVar22[4] = puVar31[-5];
          puStack_20c = puVar31;
          FUN_0c9c2ef4(puVar22 + 5,puVar31 + -4);
          puVar15 = (uint *)*puVar30;
          *(char *)(puVar22 + 8) = (char)puVar31[-1];
          puVar20 = (uint *)*puVar22;
          puVar22[1] = (uint)puVar15;
          if (puRam20103d0c == (uint *)0x0) {
            fVar39 = (float)FPRoundInt((float)(uRam20103d14 + 1) / fRam20103d18,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar30 < (uint *)0x2) {
              puVar32 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103d08 != (uint *)0x0) {
                puVar30 = (uint *)0x2;
                puVar27 = puRam20103d08;
                puRam20103d08 = puVar32;
                goto LAB_0c48e706;
              }
              puVar30 = (uint *)0x2;
              puRam20103d08 = puVar32;
              *puVar32 = 0;
              puRam20103d0c = (uint *)0x2;
LAB_0c48e71c:
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                puVar32 = puRam20103d10;
                iVar4 = iVar4 + 4;
              } while (iVar4 != (int)puVar30 * 4);
              if (puRam20103d10 != (uint *)0x0) {
                uVar26 = (int)puVar30 - 1;
                puVar27 = (uint *)puRam20103d10[1];
                if ((uVar26 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar30 * ((uint)puVar27 / (uint)puVar30)
                                      );
                  }
                  puRam20103d08[(int)puVar27] = 0x20103d10;
                  puVar15 = (uint *)*puVar32;
joined_r0x0c48e754:
                  if (puVar15 != (uint *)0x0) {
                    do {
                      puVar5 = (uint *)puVar15[1];
                      if (puVar30 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar30 * ((uint)puVar5 / (uint)puVar30));
                      }
                      if (puVar5 != puVar27) {
                        if (puRam20103d08[(int)puVar5] != 0) goto code_r0x0c48e76c;
                        puRam20103d08[(int)puVar5] = (uint)puVar32;
                      }
                      puVar37 = (uint *)*puVar15;
                      puVar32 = puVar15;
                      puVar15 = puVar37;
                      puVar27 = puVar5;
                      if (puVar37 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c48e7a4;
                }
                goto LAB_0c48eeb8;
              }
            }
            else {
              if (puVar30 == (uint *)0x0) {
                puVar30 = (uint *)0x1;
              }
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c48ec2c;
LAB_0c48e6f0:
              puVar15 = puRam20103d0c;
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c48f28c;
              puVar32 = (uint *)FUN_0c9c1e5c((int)puVar30 << 2);
              bVar38 = puRam20103d08 != (uint *)0x0;
              puVar27 = puRam20103d08;
              puRam20103d08 = puVar32;
              if (bVar38) {
LAB_0c48e706:
                FUN_0c9c1eac(puVar27,(int)puRam20103d0c << 2);
              }
              puRam20103d0c = puVar30;
              *puRam20103d08 = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c48e71c;
              if (puRam20103d10 == (uint *)0x0) goto LAB_0c48e7a4;
              uVar26 = 0;
              puVar27 = (uint *)puRam20103d10[1];
LAB_0c48eeb8:
              puVar32 = puRam20103d10;
              puRam20103d08[uVar26 & (uint)puVar27] = 0x20103d10;
              uVar11 = uVar26 & (uint)puVar27;
              puVar27 = (uint *)*puVar32;
              while (puVar15 = puVar27, puVar15 != (uint *)0x0) {
                uVar29 = puVar15[1] & uVar26;
                if (uVar29 != uVar11) {
                  if (puRam20103d08[uVar29] == 0) {
                    puRam20103d08[uVar29] = (uint)puVar32;
                  }
                  else {
                    *puVar32 = *puVar15;
                    *puVar15 = *(uint *)puRam20103d08[uVar29];
                    *(uint **)puRam20103d08[uVar29] = puVar15;
                    puVar15 = puVar32;
                    uVar29 = uVar11;
                  }
                }
                uVar11 = uVar29;
                puVar32 = puVar15;
                puVar27 = (uint *)*puVar15;
              }
            }
LAB_0c48e7a4:
            uVar26 = (int)puRam20103d0c - 1;
            puVar15 = (uint *)puVar22[1];
            puVar5 = (uint *)((uint)puRam20103d0c & uVar26);
LAB_0c48e7b2:
            puVar32 = puRam20103d0c;
            puVar27 = puRam20103d08;
            if (puVar5 == (uint *)0x0) goto LAB_0c48eb26;
            if (puRam20103d0c <= puVar15) {
              puVar15 = (uint *)((int)puVar15 -
                                (int)puRam20103d0c * ((uint)puVar15 / (uint)puRam20103d0c));
            }
            puVar30 = (uint *)puRam20103d08[(int)puVar15];
            if (puVar30 != (uint *)0x0) goto LAB_0c48e7ce;
LAB_0c48eb34:
            *puVar22 = (uint)puRam20103d10;
            puRam20103d10 = puVar22;
            puRam20103d08[(int)puVar15] = 0x20103d10;
            if (*puVar22 != 0) {
              puVar15 = *(uint **)(*puVar22 + 4);
              if (puVar5 == (uint *)0x0) {
                puVar15 = (uint *)((uint)puVar15 & uVar26);
              }
              else if (puVar32 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)puVar32 * ((uint)puVar15 / (uint)puVar32));
              }
              puRam20103d08[(int)puVar15] = (uint)puVar22;
            }
          }
          else {
            uVar26 = (int)puRam20103d0c - 1;
            puVar5 = (uint *)((uint)puRam20103d0c & uVar26);
            puVar27 = puRam20103d08;
            if (puVar5 == (uint *)0x0) {
              puVar37 = (uint *)((uint)puVar15 & uVar26);
              piVar19 = (int *)puRam20103d08[(int)puVar37];
              if (piVar19 == (int *)0x0) goto LAB_0c48eb7e;
LAB_0c48d7d2:
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) goto LAB_0c48eb7e;
              puVar32 = puStack_218;
              if (puVar5 == (uint *)0x0) {
                do {
                  while (puVar15 != (uint *)piVar19[1]) {
                    if ((puVar37 != (uint *)(uVar26 & (uint)piVar19[1])) ||
                       (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c48ec8e;
                  }
                  puVar27 = (uint *)0x0;
                  if (piVar19[2] == *puVar30) goto joined_r0x0c48d812;
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
LAB_0c48ec8e:
                puVar27 = (uint *)0x0;
              }
              else {
                puStack_210 = puVar5;
                do {
                  puVar9 = (uint *)piVar19[1];
                  if (puVar15 == puVar9) {
                    if (*puVar30 == piVar19[2]) goto joined_r0x0c48d812;
                  }
                  else {
                    if (puRam20103d0c <= puVar9) {
                      puVar27 = (uint *)((uint)puVar9 / (uint)puRam20103d0c);
                      puVar9 = (uint *)((int)puVar9 - (int)puRam20103d0c * (int)puVar27);
                    }
                    if (puVar37 != puVar9) break;
                  }
                  piVar19 = (int *)*piVar19;
                } while (piVar19 != (int *)0x0);
              }
              fVar40 = (float)(uRam20103d14 + 1);
              fVar39 = (float)puRam20103d0c * fRam20103d18;
              if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c48ea84;
              puVar5 = (uint *)((uint)puRam20103d0c & uVar26);
              goto LAB_0c48e7b2;
            }
            puVar37 = puVar15;
            if (puRam20103d0c <= puVar15) {
              puVar37 = (uint *)((int)puVar15 -
                                (int)puRam20103d0c * ((uint)puVar15 / (uint)puRam20103d0c));
            }
            piVar19 = (int *)puRam20103d08[(int)puVar37];
            if (piVar19 != (int *)0x0) goto LAB_0c48d7d2;
LAB_0c48eb7e:
            fVar40 = (float)(uRam20103d14 + 1);
            if (-1 < (int)((uint)((float)puRam20103d0c * fRam20103d18 < fVar40) << 0x1f))
            goto LAB_0c48e7b2;
LAB_0c48ea84:
            puVar32 = (uint *)((int)puRam20103d0c * 2);
            if (puRam20103d0c < (uint *)0x3) {
              fVar39 = (float)FPRoundInt(fVar40 / fRam20103d18,0x20,1,0);
              puVar30 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar30 < (uint *)((int)puVar32 + 1)) {
                puVar30 = (uint *)((int)puVar32 + 1);
              }
              if (((int)puVar30 - 1U & (uint)puVar30) == 0) goto LAB_0c48e6f0;
LAB_0c48ec2c:
              puVar30 = (uint *)FUN_0c9b1a94(puVar30);
LAB_0c48eab8:
              if (puRam20103d0c < puVar30) goto LAB_0c48e6f0;
              if (puVar30 < puRam20103d0c) goto LAB_0c48eac2;
              goto LAB_0c48e7a4;
            }
            fVar39 = (float)FPRoundInt(fVar40 / fRam20103d18,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            if (puVar5 != (uint *)0x0) {
              puVar32 = (uint *)((int)puVar32 + 1);
            }
            puVar30 = puVar32;
            if (puVar32 < puVar15) {
              puVar30 = puVar15;
            }
            if (puVar30 != (uint *)0x1) {
              if (((int)puVar30 - 1U & (uint)puVar30) != 0) goto LAB_0c48ec2c;
              goto LAB_0c48eab8;
            }
            puVar30 = (uint *)0x2;
LAB_0c48eac2:
            puVar15 = puRam20103d0c;
            fVar39 = (float)FPRoundInt((float)uRam20103d14 / fRam20103d18,0x20,1,0);
            puVar32 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
            puVar27 = puVar30;
            if (((uint *)0x2 < puRam20103d0c) &&
               (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) == 0)) {
              if ((uint *)0x1 < puVar32) {
                puVar32 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar32 + -1) & 0xff));
                if (puVar30 < puVar32) goto LAB_0c48ed8c;
                goto LAB_0c48ed92;
              }
              if (puVar32 <= puVar30) goto LAB_0c48eaf8;
              puVar27 = (uint *)0x1;
LAB_0c48ed9a:
              puVar15 = (uint *)FUN_0c9c1e5c((int)puVar27 * 4);
              puVar32 = puRam20103d08;
              bVar38 = puRam20103d08 != (uint *)0x0;
              puRam20103d08 = puVar15;
              if (bVar38) {
                FUN_0c9c1eac(puVar32,(int)puRam20103d0c << 2);
              }
              uVar26 = 0;
              puRam20103d0c = puVar27;
              *puRam20103d08 = 0;
              if (puVar27 == (uint *)0x1) {
                if (puRam20103d10 != (uint *)0x0) {
                  puVar32 = (uint *)puRam20103d10[1];
LAB_0c48f212:
                  puVar27 = puRam20103d10;
                  puRam20103d08[(uint)puVar32 & uVar26] = 0x20103d10;
                  uVar11 = (uint)puVar32 & uVar26;
                  puVar32 = (uint *)*puVar27;
                  while (puVar15 = puVar32, puVar15 != (uint *)0x0) {
                    uVar29 = puVar15[1] & uVar26;
                    if (uVar29 != uVar11) {
                      if (puRam20103d08[uVar29] == 0) {
                        puRam20103d08[uVar29] = (uint)puVar27;
                      }
                      else {
                        *puVar27 = *puVar15;
                        *puVar15 = *(uint *)puRam20103d08[uVar29];
                        *(uint **)puRam20103d08[uVar29] = puVar15;
                        puVar15 = puVar27;
                        uVar29 = uVar11;
                      }
                    }
                    uVar11 = uVar29;
                    puVar27 = puVar15;
                    puVar32 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                  puVar15 = puRam20103d10;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar27 * 4 != iVar4);
                if (puRam20103d10 != (uint *)0x0) {
                  uVar26 = (int)puVar27 - 1;
                  puVar32 = (uint *)puRam20103d10[1];
                  if ((uVar26 & (uint)puVar27) == 0) goto LAB_0c48f212;
                  if (puVar27 <= puVar32) {
                    puVar32 = (uint *)((int)puVar32 - (int)puVar27 * ((uint)puVar32 / (uint)puVar27)
                                      );
                  }
                  puRam20103d08[(int)puVar32] = 0x20103d10;
LAB_0c48edfa:
                  puVar5 = puVar32;
                  puVar30 = puVar15;
                  puVar15 = (uint *)*puVar30;
                  if (puVar15 != (uint *)0x0) {
                    while( true ) {
                      puVar32 = (uint *)puVar15[1];
                      if (puVar27 <= puVar32) {
                        puVar32 = (uint *)((int)puVar32 -
                                          (int)puVar27 * ((uint)puVar32 / (uint)puVar27));
                      }
                      if (puVar32 == puVar5) goto LAB_0c48edfa;
                      if (puRam20103d08[(int)puVar32] == 0) break;
                      *puVar30 = *puVar15;
                      *puVar15 = *(uint *)puRam20103d08[(int)puVar32];
                      *(uint **)puRam20103d08[(int)puVar32] = puVar15;
                      puVar15 = (uint *)*puVar30;
                      if (puVar15 == (uint *)0x0) goto LAB_0c48e7a4;
                    }
                    puRam20103d08[(int)puVar32] = (uint)puVar30;
                    goto LAB_0c48edfa;
                  }
                }
              }
              goto LAB_0c48e7a4;
            }
            puVar32 = (uint *)FUN_0c9b1a94();
            if (puVar30 < puVar32) {
LAB_0c48ed8c:
              puVar27 = puVar32;
              if (puVar15 <= puVar32) goto LAB_0c48e7a4;
LAB_0c48ed92:
              if (puVar27 < (uint *)0x40000000) goto LAB_0c48ed9a;
              goto LAB_0c48f28c;
            }
LAB_0c48eaf8:
            puVar32 = puRam20103d08;
            if (puVar30 != (uint *)0x0) goto LAB_0c48ed92;
            if (puRam20103d08 == (uint *)0x0) {
              puVar27 = (uint *)0x0;
              puRam20103d08 = puVar30;
            }
            else {
              puRam20103d08 = puVar30;
              FUN_0c9c1eac(puVar32,(int)puRam20103d0c << 2);
              puVar27 = puRam20103d08;
            }
            uVar26 = 0xffffffff;
            puVar15 = (uint *)puVar22[1];
            puVar32 = (uint *)0x0;
            puRam20103d0c = puVar30;
LAB_0c48eb26:
            puVar15 = (uint *)((uint)puVar15 & uVar26);
            puVar30 = (uint *)puVar27[(int)puVar15];
            puVar5 = (uint *)0x0;
            if (puVar30 == (uint *)0x0) goto LAB_0c48eb34;
LAB_0c48e7ce:
            *puVar22 = *puVar30;
            *puVar30 = (uint)puVar22;
          }
          uRam20103d14 = uRam20103d14 + 1;
          puVar32 = puStack_218;
joined_r0x0c48d812:
          puStack_218 = puVar32;
          if (puVar20 == (uint *)0x0) {
            if (puStack_20c == &uStack_134) goto joined_r0x0c48d872;
            goto LAB_0c48d8f0;
          }
          puVar31 = puVar31 + 7;
          puVar22 = puVar20;
        } while (puVar31 != &uStack_118);
        bVar1 = (byte)puVar20[5];
        puVar31 = (uint *)*puVar20;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar20[7],puVar20[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar20,0x24);
          }
          else {
            FUN_0c9c1eac(puVar20,0x24);
          }
          if (puVar31 == (uint *)0x0) break;
          bVar1 = (byte)puVar31[5];
          puVar20 = puVar31;
          puVar31 = (uint *)*puVar31;
        }
        if (puStack_20c != &uStack_134) goto LAB_0c48d8f0;
        goto joined_r0x0c48d872;
      }
    }
    puStack_20c = &uStack_1c0;
LAB_0c48d8f0:
    puVar31 = puStack_20c + 7;
    puStack_218 = puVar32;
LAB_0c48d8fa:
    do {
      puVar27 = puVar31;
      puVar30 = puRam20103d0c;
      puVar15 = (uint *)puVar27[-7];
      if (puRam20103d0c == (uint *)0x0) {
        puVar22 = (uint *)0x0;
      }
      else {
        uVar26 = (int)puRam20103d0c - 1;
        if (((uint)puRam20103d0c & uVar26) == 0) {
          puVar32 = (uint *)((uint)puVar15 & uVar26);
        }
        else {
          puVar32 = puVar15;
          if (puRam20103d0c <= puVar15) {
            puVar32 = (uint *)((int)puVar15 -
                              (int)puRam20103d0c * ((uint)puVar15 / (uint)puRam20103d0c));
          }
        }
        puVar22 = (uint *)((int)puVar32 << 2);
        if (((int *)puRam20103d08[(int)puVar32] != (int *)0x0) &&
           (piVar19 = *(int **)puRam20103d08[(int)puVar32], piVar19 != (int *)0x0)) {
          if (((uint)puRam20103d0c & uVar26) == 0) {
            do {
              while (puVar15 != (uint *)piVar19[1]) {
                if ((puVar32 != (uint *)((uint)piVar19[1] & uVar26)) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c48dc6e;
              }
              if (puVar15 == (uint *)piVar19[2]) goto LAB_0c48d998;
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              puVar31 = (uint *)piVar19[1];
              if (puVar15 == puVar31) {
                if (puVar15 == (uint *)piVar19[2]) goto LAB_0c48d998;
              }
              else {
                if (puRam20103d0c <= puVar31) {
                  puVar31 = (uint *)((int)puVar31 -
                                    (int)puRam20103d0c * ((uint)puVar31 / (uint)puRam20103d0c));
                }
                if (puVar32 != puVar31) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
LAB_0c48dc6e:
      puVar31 = (uint *)FUN_0c9c1e5c(0x24);
      puVar32 = puVar31 + 2;
      puVar20 = puVar27;
      if (puVar32 != (uint *)0x0) {
        puVar31[2] = puVar27[-7];
        puVar31[4] = puVar27[-5];
        puVar31[3] = puVar27[-6];
        if ((int)((uint)(byte)puVar27[-4] << 0x1f) < 0) {
          puVar5 = (uint *)puVar27[-3];
          puStack_20c = (uint *)puVar27[-2];
          if (puVar5 < (uint *)0xb) {
            *(char *)(puVar31 + 5) = (char)((int)puVar5 << 1);
            uVar26 = (int)puVar31 + 0x15;
            puStack_210 = puVar32;
          }
          else {
            puStack_220 = puVar32;
            if ((uint *)0xffffffef < puVar5) goto LAB_0c48f28c;
            puStack_210 = (uint *)((uint)(puVar5 + 4) & 0xfffffff0);
            puStack_21c = puVar5;
            uVar26 = FUN_0c9c1e5c(puStack_210);
            puStack_220[4] = (uint)puStack_21c;
            puStack_220[5] = uVar26;
            puStack_220[3] = (uint)puStack_210 | 1;
            puVar5 = puStack_21c;
            puStack_210 = puStack_220;
          }
          func_0x0c595c58(uVar26,puStack_20c,(int)puVar5 + 1);
          puVar32 = puStack_210;
        }
        else {
          uVar26 = puVar27[-3];
          uVar11 = puVar27[-2];
          puVar31[5] = puVar27[-4];
          puVar31[6] = uVar26;
          puVar31[7] = uVar11;
        }
        *(char *)(puVar32 + 6) = (char)puVar27[-1];
      }
      fVar39 = fRam20103d18;
      fVar41 = (float)(uRam20103d14 + 1);
      fVar40 = (float)puVar30 * fRam20103d18;
      puVar31[1] = (uint)puVar15;
      *puVar31 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar32 = puRam20103d08;
        if (puVar30 == (uint *)0x0) {
          puVar32 = (uint *)0x1;
          goto LAB_0c48e072;
        }
LAB_0c48dce6:
        puVar20 = *(uint **)((int)puVar32 + (int)puVar22);
        if (puVar20 != (uint *)0x0) goto LAB_0c48dcf0;
LAB_0c48e178:
        puVar20 = puVar31;
        *puVar31 = (uint)puRam20103d10;
        puRam20103d10 = puVar20;
        *(undefined4 *)((int)puVar32 + (int)puVar22) = 0x20103d10;
        if (*puVar31 != 0) {
          puVar32 = *(uint **)(*puVar31 + 4);
          if (((uint)puVar30 & (int)puVar30 - 1U) == 0) {
            puVar32 = (uint *)((uint)puVar32 & (int)puVar30 - 1U);
          }
          else if (puVar30 <= puVar32) {
            puVar32 = (uint *)((int)puVar32 - (int)puVar30 * ((uint)puVar32 / (uint)puVar30));
          }
          puRam20103d08[(int)puVar32] = (uint)puVar31;
        }
      }
      else {
        puVar32 = (uint *)((int)puVar30 * 2);
        if (puVar30 < (uint *)0x3) {
          puVar32 = (uint *)((int)puVar32 + 1);
        }
        else if (((int)puVar30 - 1U & (uint)puVar30) != 0) {
          puVar32 = (uint *)((int)puVar32 + 1);
        }
LAB_0c48e072:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        puVar5 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar5 < puVar32) {
          puVar5 = puVar32;
        }
        if (puVar5 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103d0c) {
            puVar5 = (uint *)0x2;
            goto LAB_0c48e2ee;
          }
          puVar32 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103d08 != (uint *)0x0) {
            puVar5 = (uint *)0x2;
            puVar22 = puRam20103d08;
            puRam20103d08 = puVar32;
            goto LAB_0c48e0ba;
          }
          puRam20103d08 = puVar32;
          *puVar32 = 0;
          puVar5 = (uint *)0x2;
          puRam20103d0c = (uint *)0x2;
LAB_0c48e0d4:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
            puVar32 = puRam20103d10;
            iVar4 = iVar4 + 4;
          } while ((int)puVar5 * 4 != iVar4);
          if (puRam20103d10 != (uint *)0x0) {
            uVar26 = (int)puVar5 - 1;
            puVar22 = (uint *)puRam20103d10[1];
            if ((uVar26 & (uint)puVar5) != 0) {
              if (puVar5 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5));
              }
              puRam20103d08[(int)puVar22] = 0x20103d10;
              puVar20 = (uint *)*puVar32;
joined_r0x0c48e10c:
              if (puVar20 != (uint *)0x0) {
                do {
                  puVar30 = puVar20;
                  puVar37 = (uint *)puVar30[1];
                  if (puVar5 <= puVar37) {
                    puVar37 = (uint *)((int)puVar37 - (int)puVar5 * ((uint)puVar37 / (uint)puVar5));
                  }
                  if (puVar37 != puVar22) {
                    if (puRam20103d08[(int)puVar37] != 0) goto code_r0x0c48e11c;
                    puRam20103d08[(int)puVar37] = (uint)puVar32;
                  }
                  puVar20 = (uint *)*puVar30;
                  puVar32 = puVar30;
                  puVar22 = puVar37;
                  if ((uint *)*puVar30 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c48e156;
            }
LAB_0c48e4e2:
            puVar32 = puRam20103d10;
            puRam20103d08[(uint)puVar22 & uVar26] = 0x20103d10;
            uVar11 = (uint)puVar22 & uVar26;
            puVar22 = (uint *)*puVar32;
            while (puVar20 = puVar22, puVar20 != (uint *)0x0) {
              uVar29 = puVar20[1] & uVar26;
              if (uVar29 != uVar11) {
                if (puRam20103d08[uVar29] == 0) {
                  puRam20103d08[uVar29] = (uint)puVar32;
                }
                else {
                  *puVar32 = *puVar20;
                  *puVar20 = *(uint *)puRam20103d08[uVar29];
                  *(uint **)puRam20103d08[uVar29] = puVar20;
                  puVar20 = puVar32;
                  uVar29 = uVar11;
                }
              }
              uVar11 = uVar29;
              puVar32 = puVar20;
              puVar22 = (uint *)*puVar20;
            }
          }
        }
        else {
          if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
            puVar5 = (uint *)FUN_0c9b1a94(puVar5);
          }
          if (puRam20103d0c < puVar5) {
            puVar30 = puRam20103d0c;
            puVar22 = puVar5;
            if ((uint *)0x3fffffff < puVar5) goto LAB_0c48f28c;
            puVar32 = (uint *)FUN_0c9c1e5c((int)puVar5 << 2);
            bVar38 = puRam20103d08 != (uint *)0x0;
            puVar22 = puRam20103d08;
            puRam20103d08 = puVar32;
            if (bVar38) {
LAB_0c48e0ba:
              FUN_0c9c1eac(puVar22,(int)puRam20103d0c << 2);
            }
            puRam20103d0c = puVar5;
            *puRam20103d08 = 0;
            if (puVar5 != (uint *)0x1) goto LAB_0c48e0d4;
            if (puRam20103d10 != (uint *)0x0) {
              uVar26 = 0;
              puVar22 = (uint *)puRam20103d10[1];
              goto LAB_0c48e4e2;
            }
          }
          else {
LAB_0c48e2ee:
            puVar30 = puRam20103d0c;
            if (puVar5 < puRam20103d0c) {
              fVar39 = (float)FPRoundInt((float)uRam20103d14 / fRam20103d18,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar32 = puVar5;
              if ((puRam20103d0c < (uint *)0x3) ||
                 (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) != 0)) {
                puVar22 = (uint *)FUN_0c9b1a94();
                if (puVar5 < puVar22) {
LAB_0c48e412:
                  puVar32 = puVar22;
                  if (puVar30 <= puVar22) goto LAB_0c48e156;
                }
                else {
LAB_0c48e652:
                  puVar22 = puRam20103d08;
                  if (puVar5 == (uint *)0x0) {
                    if (puRam20103d08 == (uint *)0x0) {
                      puVar32 = (uint *)0x0;
                      puRam20103d08 = puVar5;
                    }
                    else {
                      puRam20103d08 = puVar5;
                      FUN_0c9c1eac(puVar22,(int)puRam20103d0c << 2);
                      puVar32 = puRam20103d08;
                    }
                    puVar30 = (uint *)0x0;
                    puVar22 = (uint *)((int)puVar15 << 2);
                    puRam20103d0c = puVar5;
                    goto LAB_0c48dce6;
                  }
                }
LAB_0c48e334:
                puVar22 = puVar5;
                if ((uint *)0x3fffffff < puVar32) goto LAB_0c48f28c;
              }
              else {
                if ((uint *)0x1 < puVar22) {
                  puVar22 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar22 + -1) & 0xff));
                  if (puVar5 < puVar22) goto LAB_0c48e412;
                  goto LAB_0c48e334;
                }
                if (puVar22 <= puVar5) goto LAB_0c48e652;
                puVar32 = (uint *)0x1;
              }
              puStack_20c = puVar32;
              puVar20 = (uint *)FUN_0c9c1e5c((int)puVar32 * 4);
              puVar22 = puRam20103d08;
              bVar38 = puRam20103d08 != (uint *)0x0;
              puRam20103d08 = puVar20;
              if (bVar38) {
                FUN_0c9c1eac(puVar22,(int)puRam20103d0c << 2);
              }
              uVar26 = 0;
              puRam20103d0c = puStack_20c;
              *puRam20103d08 = 0;
              if (puStack_20c == (uint *)0x1) {
                if (puRam20103d10 != (uint *)0x0) {
                  puVar32 = (uint *)puRam20103d10[1];
                  goto LAB_0c48f0c4;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103d08 + iVar4) = 0;
                  puVar22 = puRam20103d10;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar32 * 4 - iVar4 != 0);
                if (puRam20103d10 != (uint *)0x0) {
                  uVar26 = (int)puStack_20c - 1;
                  puVar32 = (uint *)puRam20103d10[1];
                  if ((uVar26 & (uint)puStack_20c) != 0) {
                    if (puStack_20c <= puVar32) {
                      puVar32 = (uint *)((int)puVar32 -
                                        (int)puStack_20c * ((uint)puVar32 / (uint)puStack_20c));
                    }
                    puRam20103d08[(int)puVar32] = 0x20103d10;
                    puVar20 = (uint *)*puVar22;
joined_r0x0c48e3a8:
                    if (puVar20 != (uint *)0x0) {
                      do {
                        puVar30 = puVar20;
                        puVar5 = (uint *)puVar30[1];
                        if (puStack_20c <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puStack_20c * ((uint)puVar5 / (uint)puStack_20c));
                        }
                        if (puVar5 != puVar32) {
                          if (puRam20103d08[(int)puVar5] != 0) goto code_r0x0c48e3ca;
                          puRam20103d08[(int)puVar5] = (uint)puVar22;
                        }
                        puVar20 = (uint *)*puVar30;
                        puVar22 = puVar30;
                        puVar32 = puVar5;
                        if ((uint *)*puVar30 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c48e156;
                  }
LAB_0c48f0c4:
                  puVar22 = puRam20103d10;
                  puRam20103d08[(uint)puVar32 & uVar26] = 0x20103d10;
                  uVar11 = (uint)puVar32 & uVar26;
                  puVar32 = (uint *)*puVar22;
                  while (puVar20 = puVar32, puVar20 != (uint *)0x0) {
                    uVar29 = puVar20[1] & uVar26;
                    if (uVar11 != uVar29) {
                      if (puRam20103d08[uVar29] == 0) {
                        puRam20103d08[uVar29] = (uint)puVar22;
                      }
                      else {
                        *puVar22 = *puVar20;
                        *puVar20 = *(uint *)puRam20103d08[uVar29];
                        *(uint **)puRam20103d08[uVar29] = puVar20;
                        puVar20 = puVar22;
                        uVar29 = uVar11;
                      }
                    }
                    uVar11 = uVar29;
                    puVar22 = puVar20;
                    puVar32 = (uint *)*puVar20;
                  }
                }
              }
            }
          }
        }
LAB_0c48e156:
        puVar30 = puRam20103d0c;
        puVar32 = puRam20103d08;
        if (((int)puRam20103d0c - 1U & (uint)puRam20103d0c) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puRam20103d0c - 1U);
LAB_0c48e1a8:
          puVar22 = (uint *)((int)puVar15 << 2);
          goto LAB_0c48dce6;
        }
        if (puVar15 < puRam20103d0c) goto LAB_0c48e1a8;
        iVar4 = (int)puVar15 - (int)puRam20103d0c * ((uint)puVar15 / (uint)puRam20103d0c);
        puVar22 = (uint *)(iVar4 * 4);
        puVar20 = (uint *)puRam20103d08[iVar4];
        if (puVar20 == (uint *)0x0) goto LAB_0c48e178;
LAB_0c48dcf0:
        *puVar31 = *puVar20;
        *puVar20 = (uint)puVar31;
      }
      uRam20103d14 = uRam20103d14 + 1;
      puVar31 = puVar27 + 7;
    } while (puVar27 != &uStack_134);
    goto LAB_0c48d9a4;
  }
LAB_0c48cee4:
  fVar39 = (float)puVar10[4];
  fVar41 = (float)(puVar10[3] + 1);
  fVar40 = (float)uVar11 * fVar39;
  puVar31[1] = uVar29;
  *puVar31 = 0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (uVar11 == 0) {
      uVar14 = 1;
      goto LAB_0c48d124;
    }
    uVar26 = *puVar10;
  }
  else {
    uVar14 = uVar11 * 2;
    if (uVar11 < 3) {
      uVar14 = uVar14 + 1;
    }
    else if ((uVar11 - 1 & uVar11) != 0) {
      uVar14 = uVar14 + 1;
    }
LAB_0c48d124:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    uVar36 = (uint)(0.0 < fVar39) * (int)fVar39;
    if (uVar36 < uVar14) {
      uVar36 = uVar14;
    }
    if (uVar36 == 1) {
      uVar11 = puVar10[1];
      if (1 < uVar11) {
        uVar36 = 2;
        goto LAB_0c48d2b4;
      }
      puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar26 = *puVar10;
      *puVar10 = (uint)puVar8;
      if (uVar26 != 0) {
        uVar36 = 2;
LAB_0c48d172:
        FUN_0c9c1eac(uVar26,puVar10[1] << 2);
        puVar8 = (undefined4 *)*puVar10;
        goto LAB_0c48d180;
      }
      uVar36 = 2;
      *puVar8 = 0;
      puVar10[1] = 2;
LAB_0c48d194:
      iVar4 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar8 + iVar4) = 0;
        iVar4 = iVar4 + 4;
        if (uVar36 * 4 == iVar4) break;
        puVar8 = (undefined4 *)*puVar10;
      }
      piVar19 = (int *)puVar10[2];
      if (piVar19 != (int *)0x0) {
        uVar26 = uVar36 - 1;
        uVar11 = piVar19[1];
        if ((uVar26 & uVar36) != 0) {
          if (uVar36 <= uVar11) {
            uVar11 = uVar11 - uVar36 * (uVar11 / uVar36);
          }
          *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
          piVar21 = (int *)*piVar19;
joined_r0x0c48d1e0:
          if (piVar21 != (int *)0x0) {
            do {
              uVar26 = piVar21[1];
              if (uVar36 <= uVar26) {
                uVar26 = uVar26 - uVar36 * (uVar26 / uVar36);
              }
              if (uVar26 != uVar11) {
                if (*(int *)(*puVar10 + uVar26 * 4) != 0) goto code_r0x0c48d1f6;
                *(int **)(*puVar10 + uVar26 * 4) = piVar19;
              }
              piVar28 = (int *)*piVar21;
              uVar11 = uVar26;
              piVar19 = piVar21;
              piVar21 = piVar28;
              if (piVar28 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c48d234;
        }
LAB_0c48d49a:
        uVar11 = uVar11 & uVar26;
        *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
        piVar21 = (int *)*piVar19;
joined_r0x0c48d4ac:
        if (piVar21 != (int *)0x0) {
          do {
            uVar36 = uVar26 & piVar21[1];
            if (uVar36 != uVar11) {
              if (*(int *)(*puVar10 + uVar36 * 4) != 0) goto code_r0x0c48d4c4;
              *(int **)(*puVar10 + uVar36 * 4) = piVar19;
            }
            piVar28 = (int *)*piVar21;
            uVar11 = uVar36;
            piVar19 = piVar21;
            piVar21 = piVar28;
            if (piVar28 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c48d234:
      uVar11 = puVar10[1];
LAB_0c48d238:
      uVar26 = *puVar10;
      if ((uVar11 - 1 & uVar11) == 0) {
        uVar29 = uVar29 & uVar11 - 1;
      }
      else if (uVar11 <= uVar29) {
        iStack_6c = (uVar29 - uVar11 * (uVar29 / uVar11)) * 4;
        puVar27 = *(uint **)(uVar26 + iStack_6c);
        goto joined_r0x0c48d25c;
      }
    }
    else {
      if ((uVar36 - 1 & uVar36) != 0) {
        uVar36 = FUN_0c9b1a94(uVar36);
      }
      uVar11 = puVar10[1];
      if (uVar11 < uVar36) {
        if (0x3fffffff < uVar36) goto LAB_0c48d600;
        puVar8 = (undefined4 *)FUN_0c9c1e5c(uVar36 << 2);
        uVar26 = *puVar10;
        *puVar10 = (uint)puVar8;
        if (uVar26 != 0) goto LAB_0c48d172;
LAB_0c48d180:
        uVar26 = 0;
        puVar10[1] = uVar36;
        *puVar8 = 0;
        if (uVar36 != 1) {
          puVar8 = (undefined4 *)*puVar10;
          goto LAB_0c48d194;
        }
        piVar19 = (int *)puVar10[2];
        if (piVar19 != (int *)0x0) {
          uVar11 = piVar19[1];
          goto LAB_0c48d49a;
        }
        goto LAB_0c48d234;
      }
LAB_0c48d2b4:
      if (uVar11 <= uVar36) goto LAB_0c48d238;
      fVar39 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
      uVar14 = (uint)(0.0 < fVar39) * (int)fVar39;
      uVar26 = uVar36;
      if ((2 < uVar11) && ((uVar11 - 1 & uVar11) == 0)) {
        if (1 < uVar14) {
          uVar14 = 1 << (0x20U - LZCOUNT(uVar14 - 1) & 0xff);
          if (uVar36 < uVar14) goto LAB_0c48d430;
          goto LAB_0c48d308;
        }
        if (uVar14 <= uVar36) goto LAB_0c48d532;
        uVar26 = 1;
LAB_0c48d310:
        puVar8 = (undefined4 *)FUN_0c9c1e5c(uVar26 * 4);
        uVar11 = *puVar10;
        *puVar10 = (uint)puVar8;
        if (uVar11 == 0) {
          puVar10[1] = uVar26;
        }
        else {
          FUN_0c9c1eac(uVar11,puVar10[1] << 2);
          puVar8 = (undefined4 *)*puVar10;
          puVar10[1] = uVar26;
        }
        *puVar8 = 0;
        if (uVar26 == 1) {
          piVar19 = (int *)puVar10[2];
          if (piVar19 != (int *)0x0) {
            uVar36 = 0;
            uVar11 = piVar19[1];
LAB_0c48d580:
            *(uint **)(*puVar10 + (uVar11 & uVar36) * 4) = puVar10 + 2;
            uVar26 = uVar11 & uVar36;
            piVar21 = (int *)*piVar19;
            while (piVar28 = piVar21, piVar28 != (int *)0x0) {
              uVar11 = piVar28[1] & uVar36;
              if (uVar11 != uVar26) {
                if (*(int *)(*puVar10 + uVar11 * 4) == 0) {
                  *(int **)(*puVar10 + uVar11 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar28;
                  *piVar28 = **(undefined4 **)(*puVar10 + uVar11 * 4);
                  **(int **)(*puVar10 + uVar11 * 4) = (int)piVar28;
                  uVar11 = uVar26;
                  piVar28 = piVar19;
                }
              }
              uVar26 = uVar11;
              piVar19 = piVar28;
              piVar21 = (int *)*piVar28;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)(*puVar10 + iVar4) = 0;
            iVar4 = iVar4 + 4;
          } while (uVar26 * 4 != iVar4);
          piVar19 = (int *)puVar10[2];
          if (piVar19 != (int *)0x0) {
            uVar36 = uVar26 - 1;
            uVar11 = piVar19[1];
            if ((uVar36 & uVar26) == 0) goto LAB_0c48d580;
            if (uVar26 <= uVar11) {
              uVar11 = uVar11 - uVar26 * (uVar11 / uVar26);
            }
            *(uint **)(*puVar10 + uVar11 * 4) = puVar10 + 2;
            for (piVar21 = (int *)*piVar19; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
              uVar36 = piVar21[1];
              if (uVar26 <= uVar36) {
                uVar36 = uVar36 - uVar26 * (uVar36 / uVar26);
              }
              if (uVar36 != uVar11) {
                if (*(int *)(*puVar10 + uVar36 * 4) == 0) {
                  *(int **)(*puVar10 + uVar36 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar21;
                  *piVar21 = **(int **)(*puVar10 + uVar36 * 4);
                  **(undefined4 **)(*puVar10 + uVar36 * 4) = piVar21;
                  uVar36 = uVar11;
                  piVar21 = piVar19;
                }
              }
              piVar19 = piVar21;
              uVar11 = uVar36;
            }
          }
        }
        goto LAB_0c48d234;
      }
      uVar14 = FUN_0c9b1a94();
      if (uVar36 < uVar14) {
LAB_0c48d430:
        uVar26 = uVar14;
        if (uVar11 <= uVar14) goto LAB_0c48d234;
LAB_0c48d308:
        if (0x3fffffff < uVar26) goto LAB_0c48d600;
        goto LAB_0c48d310;
      }
LAB_0c48d532:
      if (uVar36 != 0) goto LAB_0c48d308;
      uVar26 = *puVar10;
      *puVar10 = 0;
      if (uVar26 == 0) {
        puVar10[1] = 0;
        uVar26 = 0;
      }
      else {
        FUN_0c9c1eac(uVar26,puVar10[1] << 2);
        uVar26 = *puVar10;
        puVar10[1] = 0;
      }
      uVar11 = 0;
    }
    iStack_6c = uVar29 << 2;
  }
  puVar27 = *(uint **)(uVar26 + iStack_6c);
joined_r0x0c48d25c:
  uVar42 = CONCAT44(iStack_78,puStack_74);
  if (puVar27 == (uint *)0x0) {
    uVar29 = puVar10[2];
    puVar10[2] = (uint)puVar31;
    *puVar31 = uVar29;
    *(uint **)(uVar26 + iStack_6c) = puVar10 + 2;
    if (*puVar31 != 0) {
      uVar26 = *(uint *)(*puVar31 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar26 = uVar26 & uVar11 - 1;
      }
      else if (uVar11 <= uVar26) {
        uVar26 = uVar26 - uVar11 * (uVar26 / uVar11);
      }
      *(uint **)(*puVar10 + uVar26 * 4) = puVar31;
    }
  }
  else {
    *puVar31 = *puVar27;
    *puVar27 = (uint)puVar31;
  }
  puVar10[3] = puVar10[3] + 1;
LAB_0c48cf3a:
  iStack_78 = (int)((ulonglong)uVar42 >> 0x20);
  piVar19 = *(int **)(iStack_78 + 8);
  if (piVar19 != (int *)0x0) {
    puVar10 = puVar32 + 4;
LAB_0c48cf50:
    do {
      iStack_78 = (int)((ulonglong)uVar42 >> 0x20);
      puStack_74 = (uint *)uVar42;
      puVar27 = (uint *)puVar32[4];
      puVar22 = puVar10;
      puVar31 = puVar10;
      if (puVar27 != (uint *)0x0) {
        uVar26 = puVar27[4];
        do {
          puVar22 = puVar27;
          if (piVar19[2] < (int)uVar26) {
            puVar20 = (uint *)*puVar27;
            puVar31 = puVar27;
          }
          else {
            if (piVar19[2] <= (int)uVar26) {
              if (*puVar31 != 0) {
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) {
                  return;
                }
                goto LAB_0c48cf50;
              }
              break;
            }
            puVar20 = (uint *)puVar27[1];
            puVar31 = puVar27 + 1;
          }
          if (puVar20 == (uint *)0x0) break;
          uVar26 = puVar20[4];
          puVar27 = puVar20;
        } while( true );
      }
      piVar21 = (int *)FUN_0c9c1e5c(0x14);
      uVar42 = CONCAT44(iStack_78,puStack_74);
      iVar4 = piVar19[2];
      *piVar21 = 0;
      piVar21[1] = 0;
      piVar21[4] = iVar4;
      piVar21[2] = (int)puVar22;
      *puVar31 = (uint)piVar21;
      uVar26 = *(uint *)puVar32[3];
      if (uVar26 != 0) {
        puVar32[3] = uVar26;
        piVar21 = (int *)*puVar31;
      }
      piVar28 = (int *)puVar32[4];
      bVar38 = piVar28 == piVar21;
      if (bVar38) {
        uVar26 = 1;
      }
      uVar18 = (undefined1)uVar26;
      if (!bVar38) {
        uVar18 = 0;
      }
      *(undefined1 *)(piVar21 + 3) = uVar18;
      if (!bVar38) {
        do {
          piVar12 = (int *)piVar21[2];
          if ((char)piVar12[3] != '\0') break;
          piVar23 = (int *)piVar12[2];
          piVar7 = (int *)*piVar23;
          if (piVar12 == piVar7) {
            piVar7 = (int *)piVar23[1];
            if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
              if ((int *)*piVar12 != piVar21) {
                piVar21 = (int *)piVar12[1];
                iVar4 = *piVar21;
                piVar12[1] = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar12;
                  piVar23 = (int *)piVar12[2];
                }
                piVar21[2] = (int)piVar23;
                piVar28 = (int *)*piVar23;
                if (piVar12 == piVar28) {
                  *piVar23 = (int)piVar21;
                }
                if (piVar12 != piVar28) {
                  piVar23[1] = (int)piVar21;
                }
                *piVar21 = (int)piVar12;
                piVar12[2] = (int)piVar21;
                piVar23 = (int *)piVar21[2];
                piVar12 = piVar21;
              }
              *(undefined1 *)(piVar12 + 3) = 1;
              iVar13 = *piVar23;
              *(undefined1 *)(piVar23 + 3) = 0;
              iVar4 = *(int *)(iVar13 + 4);
              *piVar23 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar23;
              }
              piVar28 = (int *)piVar23[2];
              *(int **)(iVar13 + 8) = piVar28;
              piVar21 = (int *)*piVar28;
              if (piVar21 == piVar23) {
                *piVar28 = iVar13;
              }
              if (piVar21 != piVar23) {
                piVar28[1] = iVar13;
              }
              *(int **)(iVar13 + 4) = piVar23;
              piVar23[2] = iVar13;
              break;
            }
          }
          else if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
            if ((int *)*piVar12 == piVar21) {
              iVar4 = piVar21[1];
              *piVar12 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar12;
                piVar23 = (int *)piVar12[2];
              }
              piVar21[2] = (int)piVar23;
              piVar28 = (int *)*piVar23;
              if (piVar12 == piVar28) {
                *piVar23 = (int)piVar21;
              }
              if (piVar12 != piVar28) {
                piVar23[1] = (int)piVar21;
              }
              piVar21[1] = (int)piVar12;
              piVar12[2] = (int)piVar21;
              piVar23 = (int *)piVar21[2];
              piVar12 = piVar21;
            }
            *(undefined1 *)(piVar12 + 3) = 1;
            piVar21 = (int *)piVar23[1];
            *(undefined1 *)(piVar23 + 3) = 0;
            iVar4 = *piVar21;
            piVar23[1] = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar23;
            }
            puVar8 = (undefined4 *)piVar23[2];
            piVar21[2] = (int)puVar8;
            piVar28 = (int *)*puVar8;
            if (piVar28 == piVar23) {
              *puVar8 = piVar21;
            }
            if (piVar28 != piVar23) {
              puVar8[1] = piVar21;
            }
            *piVar21 = (int)piVar23;
            piVar23[2] = (int)piVar21;
            puVar32[5] = puVar32[5] + 1;
            goto LAB_0c48d04e;
          }
          *(undefined1 *)(piVar12 + 3) = 1;
          *(bool *)(piVar23 + 3) = piVar28 == piVar23;
          *(undefined1 *)(piVar7 + 3) = 1;
          piVar21 = piVar23;
        } while (piVar28 != piVar23);
      }
      puVar32[5] = puVar32[5] + 1;
LAB_0c48d04e:
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)0x0);
  }
  return;
code_r0x0c48c982:
  *piVar21 = *piVar28;
  *piVar28 = **(int **)(*param_3 + (int)puVar10 * 4);
  **(undefined4 **)(*param_3 + (int)puVar10 * 4) = piVar28;
  piVar28 = (int *)*piVar21;
  goto joined_r0x0c48c96c;
code_r0x0c48cc50:
  *piVar21 = *piVar28;
  *piVar28 = **(int **)(*param_3 + uVar11 * 4);
  **(undefined4 **)(*param_3 + uVar11 * 4) = piVar28;
  piVar28 = (int *)*piVar21;
  goto joined_r0x0c48cc38;
code_r0x0c48d1f6:
  *piVar19 = *piVar21;
  *piVar21 = **(int **)(*puVar10 + uVar26 * 4);
  **(undefined4 **)(*puVar10 + uVar26 * 4) = piVar21;
  piVar21 = (int *)*piVar19;
  goto joined_r0x0c48d1e0;
code_r0x0c48d4c4:
  *piVar19 = *piVar21;
  *piVar21 = **(int **)(*puVar10 + uVar36 * 4);
  **(undefined4 **)(*puVar10 + uVar36 * 4) = piVar21;
  piVar21 = (int *)*piVar19;
  goto joined_r0x0c48d4ac;
code_r0x0c48e76c:
  *puVar32 = *puVar15;
  *puVar15 = *(uint *)puRam20103d08[(int)puVar5];
  *(uint **)puRam20103d08[(int)puVar5] = puVar15;
  puVar15 = (uint *)*puVar32;
  goto joined_r0x0c48e754;
LAB_0c48d998:
  puVar31 = puVar27 + 7;
  if (puVar27 == &uStack_134) goto LAB_0c48d9a4;
  goto LAB_0c48d8fa;
code_r0x0c48e3ca:
  *puVar22 = *puVar30;
  *puVar30 = *(uint *)puRam20103d08[(int)puVar5];
  *(uint **)puRam20103d08[(int)puVar5] = puVar30;
  puVar20 = (uint *)*puVar22;
  goto joined_r0x0c48e3a8;
code_r0x0c48e11c:
  *puVar32 = *puVar30;
  *puVar30 = *(uint *)puRam20103d08[(int)puVar37];
  *(uint **)puRam20103d08[(int)puVar37] = puVar30;
  puVar20 = (uint *)*puVar32;
  goto joined_r0x0c48e10c;
code_r0x0c48e8ac:
  *puVar32 = *puVar5;
  *puVar5 = *(uint *)puRam20103cf4[(int)puVar37];
  *(uint **)puRam20103cf4[(int)puVar37] = puVar5;
  puVar22 = (uint *)*puVar32;
  goto joined_r0x0c48e896;
LAB_0c48dda4:
  puVar10 = puVar32 + 7;
  if (puVar32 == &uStack_a8) goto LAB_0c48ddb0;
  goto LAB_0c48dd4a;
code_r0x0c48e294:
  *puVar31 = *puVar20;
  *puVar20 = *(uint *)puRam20103cf4[(int)puVar5];
  *(uint **)puRam20103cf4[(int)puVar5] = puVar20;
  puVar22 = (uint *)*puVar31;
  goto joined_r0x0c48e27c;
code_r0x0c48dfc4:
  *puVar10 = *puVar20;
  *puVar20 = *(uint *)puRam20103cf4[(int)puVar5];
  *(uint **)puRam20103cf4[(int)puVar5] = puVar20;
  puVar22 = (uint *)*puVar10;
  goto joined_r0x0c48dfb4;
LAB_0c48d9a4:
  puVar27 = puVar27 + 7;
  puVar32 = puStack_218;
joined_r0x0c48d872:
  if ((int)(uStack_144 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_13c,uStack_144 & 0xfffffffe);
  }
  if ((int)(uStack_160 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_158,uStack_160 & 0xfffffffe);
  }
  if ((int)(uStack_17c << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_174,uStack_17c & 0xfffffffe);
  }
  if ((int)(uStack_198 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_190,uStack_198 & 0xfffffffe);
  }
  if ((int)(uStack_1b4 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_1ac,uStack_1b4 & 0xfffffffe);
  }
  FUN_0c9c1eac(puStack_214,0x10);
  FUN_0c9c1eac(puVar32,0x10);
  puVar10 = puRam20103cf8;
  puVar31 = (uint *)0x0;
  puVar15 = &uStack_134;
  uStack_134 = 0xec;
  puStack_130 = (uint *)0xc48b749;
  uStack_11c = 2;
  uStack_100 = 2;
  uStack_e4 = 2;
  uStack_118 = 0xe8;
  uStack_dc = 0xc48c495;
  uStack_d8 = 0xc48b84d;
  uStack_d4 = 0;
  uStack_114 = 0xc48b75d;
  uStack_c0 = 0xc48b819;
  uStack_bc = 0xc48b7d9;
  uStack_b8 = 0;
  uStack_fc = 0x117;
  puVar30 = (uint *)0x20103cf4;
  uStack_110 = 0xc48bfc1;
  uStack_10c = 0;
  uStack_c4 = 0xcc;
  iStack_12c = 0xc48bac9;
  uStack_f8 = 0xc48b7e9;
  uStack_f4 = 0xc48bd45;
  uStack_128 = 0;
  uStack_f0 = 0;
  uStack_c8 = 0;
  uStack_ac = 0;
  uStack_e0 = 0x123;
  puStack_20c = puVar15;
  if (puRam20103cf8 == (uint *)0x0) {
LAB_0c48dd42:
    puVar10 = puStack_20c + 7;
    puStack_214 = puVar15;
LAB_0c48dd4a:
    do {
      puVar32 = puVar10;
      puVar10 = puRam20103cf8;
      puVar15 = (uint *)puVar32[-7];
      if (puRam20103cf8 == (uint *)0x0) {
        puVar31 = (uint *)0x0;
      }
      else {
        uVar26 = (int)puRam20103cf8 - 1;
        if (((uint)puRam20103cf8 & uVar26) == 0) {
          puVar22 = (uint *)((uint)puVar15 & uVar26);
        }
        else {
          puVar22 = puVar15;
          if (puRam20103cf8 <= puVar15) {
            puVar22 = (uint *)((int)puVar15 -
                              (int)puRam20103cf8 * ((uint)puVar15 / (uint)puRam20103cf8));
          }
        }
        puVar31 = (uint *)((int)puVar22 << 2);
        if (((int *)puRam20103cf4[(int)puVar22] != (int *)0x0) &&
           (piVar19 = *(int **)puRam20103cf4[(int)puVar22], piVar19 != (int *)0x0)) {
          if (((uint)puRam20103cf8 & uVar26) == 0) {
            do {
              while (puVar15 != (uint *)piVar19[1]) {
                if ((puVar22 != (uint *)((uint)piVar19[1] & uVar26)) ||
                   (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c48de5c;
              }
              if (puVar15 == (uint *)piVar19[2]) goto LAB_0c48dda4;
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
          else {
            do {
              puVar20 = (uint *)piVar19[1];
              if (puVar15 == puVar20) {
                if (puVar15 == (uint *)piVar19[2]) goto LAB_0c48dda4;
              }
              else {
                if (puRam20103cf8 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 -
                                    (int)puRam20103cf8 * ((uint)puVar20 / (uint)puRam20103cf8));
                }
                if (puVar22 != puVar20) break;
              }
              piVar19 = (int *)*piVar19;
            } while (piVar19 != (int *)0x0);
          }
        }
      }
LAB_0c48de5c:
      puVar27 = (uint *)FUN_0c9c1e5c(0x24);
      puVar5 = puVar27 + 2;
      puVar20 = puVar32;
      puVar22 = puVar32;
      if (puVar5 != (uint *)0x0) {
        uVar26 = puVar32[-6];
        puVar27[2] = puVar32[-7];
        uVar11 = puVar32[-5];
        puVar27[3] = uVar26;
        puVar27[4] = uVar11;
        if ((int)((uint)(byte)puVar32[-4] << 0x1f) < 0) {
          puVar37 = (uint *)puVar32[-3];
          puStack_20c = (uint *)puVar32[-2];
          if (puVar37 < (uint *)0xb) {
            *(char *)(puVar27 + 5) = (char)((int)puVar37 << 1);
            uVar26 = (int)puVar27 + 0x15;
            puStack_210 = puVar5;
          }
          else {
            puStack_21c = puVar5;
            if ((uint *)0xffffffef < puVar37) goto LAB_0c48f28c;
            puStack_210 = (uint *)((uint)(puVar37 + 4) & 0xfffffff0);
            puStack_218 = puVar37;
            uVar26 = FUN_0c9c1e5c(puStack_210);
            puStack_21c[4] = (uint)puStack_218;
            puStack_21c[5] = uVar26;
            puStack_21c[3] = (uint)puStack_210 | 1;
            puVar37 = puStack_218;
            puStack_210 = puStack_21c;
          }
          func_0x0c595c58(uVar26,puStack_20c,(int)puVar37 + 1);
          puVar5 = puStack_210;
        }
        else {
          uVar26 = puVar32[-3];
          uVar11 = puVar32[-2];
          puVar27[5] = puVar32[-4];
          puVar27[6] = uVar26;
          puVar27[7] = uVar11;
        }
        *(char *)(puVar5 + 6) = (char)puVar32[-1];
      }
      fVar39 = fRam20103d04;
      fVar41 = (float)(uRam20103d00 + 1);
      fVar40 = (float)puVar10 * fRam20103d04;
      puVar27[1] = (uint)puVar15;
      *puVar27 = 0;
      if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
        puVar5 = puRam20103cf4;
        if (puVar10 == (uint *)0x0) {
          puVar31 = (uint *)0x1;
          goto LAB_0c48df1a;
        }
LAB_0c48ded2:
        puVar22 = *(uint **)((int)puVar5 + (int)puVar31);
        if (puVar22 != (uint *)0x0) goto LAB_0c48dedc;
LAB_0c48e024:
        puVar22 = puVar27;
        *puVar27 = (uint)puRam20103cfc;
        puRam20103cfc = puVar22;
        *(undefined4 *)((int)puVar5 + (int)puVar31) = 0x20103cfc;
        if (*puVar27 != 0) {
          puVar22 = *(uint **)(*puVar27 + 4);
          if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
            puVar22 = (uint *)((uint)puVar22 & (int)puVar10 - 1U);
          }
          else if (puVar10 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
          }
          puRam20103cf4[(int)puVar22] = (uint)puVar27;
        }
      }
      else {
        puVar31 = (uint *)((int)puVar10 * 2);
        if (puVar10 < (uint *)0x3) {
          puVar31 = (uint *)((int)puVar31 + 1);
        }
        else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
          puVar31 = (uint *)((int)puVar31 + 1);
        }
LAB_0c48df1a:
        fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
        puVar37 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar37 < puVar31) {
          puVar37 = puVar31;
        }
        if (puVar37 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103cf8) {
            puVar37 = (uint *)0x2;
            goto LAB_0c48e1c2;
          }
          puVar10 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103cf4 != (uint *)0x0) {
            puVar37 = (uint *)0x2;
            puVar31 = puRam20103cf4;
            puRam20103cf4 = puVar10;
            goto LAB_0c48df62;
          }
          puRam20103cf4 = puVar10;
          *puVar10 = 0;
          puVar37 = (uint *)0x2;
          puRam20103cf8 = (uint *)0x2;
LAB_0c48df7c:
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
            puVar10 = puRam20103cfc;
            iVar4 = iVar4 + 4;
          } while ((int)puVar37 * 4 != iVar4);
          if (puRam20103cfc != (uint *)0x0) {
            uVar26 = (int)puVar37 - 1;
            puVar31 = (uint *)puRam20103cfc[1];
            if (((uint)puVar37 & uVar26) != 0) {
              if (puVar37 <= puVar31) {
                puVar31 = (uint *)((int)puVar31 - (int)puVar37 * ((uint)puVar31 / (uint)puVar37));
              }
              puRam20103cf4[(int)puVar31] = 0x20103cfc;
              puVar22 = (uint *)*puVar10;
joined_r0x0c48dfb4:
              if (puVar22 != (uint *)0x0) {
                do {
                  puVar20 = puVar22;
                  puVar5 = (uint *)puVar20[1];
                  if (puVar37 <= puVar5) {
                    puVar5 = (uint *)((int)puVar5 - (int)puVar37 * ((uint)puVar5 / (uint)puVar37));
                  }
                  if (puVar5 != puVar31) {
                    if (puRam20103cf4[(int)puVar5] != 0) goto code_r0x0c48dfc4;
                    puRam20103cf4[(int)puVar5] = (uint)puVar10;
                  }
                  puVar22 = (uint *)*puVar20;
                  puVar10 = puVar20;
                  puVar31 = puVar5;
                  if ((uint *)*puVar20 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c48dffe;
            }
LAB_0c48e54c:
            puVar10 = puRam20103cfc;
            puRam20103cf4[(uint)puVar31 & uVar26] = 0x20103cfc;
            uVar11 = (uint)puVar31 & uVar26;
            puVar31 = (uint *)*puVar10;
            while (puVar22 = puVar31, puVar22 != (uint *)0x0) {
              uVar29 = puVar22[1] & uVar26;
              if (uVar29 != uVar11) {
                if (puRam20103cf4[uVar29] == 0) {
                  puRam20103cf4[uVar29] = (uint)puVar10;
                }
                else {
                  *puVar10 = *puVar22;
                  *puVar22 = *(uint *)puRam20103cf4[uVar29];
                  *(uint **)puRam20103cf4[uVar29] = puVar22;
                  puVar22 = puVar10;
                  uVar29 = uVar11;
                }
              }
              uVar11 = uVar29;
              puVar10 = puVar22;
              puVar31 = (uint *)*puVar22;
            }
          }
        }
        else {
          if (((int)puVar37 - 1U & (uint)puVar37) != 0) {
            puVar37 = (uint *)FUN_0c9b1a94(puVar37);
          }
          if (puRam20103cf8 < puVar37) {
            puVar10 = puRam20103cf8;
            puVar31 = puVar37;
            if ((uint *)0x3fffffff < puVar37) goto LAB_0c48f28c;
            puVar10 = (uint *)FUN_0c9c1e5c((int)puVar37 << 2);
            bVar38 = puRam20103cf4 != (uint *)0x0;
            puVar31 = puRam20103cf4;
            puRam20103cf4 = puVar10;
            if (bVar38) {
LAB_0c48df62:
              FUN_0c9c1eac(puVar31,(int)puRam20103cf8 << 2);
            }
            puRam20103cf8 = puVar37;
            *puRam20103cf4 = 0;
            if (puVar37 != (uint *)0x1) goto LAB_0c48df7c;
            if (puRam20103cfc != (uint *)0x0) {
              uVar26 = 0;
              puVar31 = (uint *)puRam20103cfc[1];
              goto LAB_0c48e54c;
            }
          }
          else {
LAB_0c48e1c2:
            puVar10 = puRam20103cf8;
            if (puVar37 < puRam20103cf8) {
              fVar39 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
              puVar31 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar5 = puVar37;
              if ((puRam20103cf8 < (uint *)0x3) ||
                 (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) != 0)) {
                puVar31 = (uint *)FUN_0c9b1a94();
                if (puVar37 < puVar31) {
LAB_0c48e2dc:
                  puVar5 = puVar31;
                  if (puVar10 <= puVar31) goto LAB_0c48dffe;
                }
                else {
LAB_0c48e67e:
                  puVar31 = puRam20103cf4;
                  if (puVar37 == (uint *)0x0) {
                    if (puRam20103cf4 == (uint *)0x0) {
                      puVar5 = (uint *)0x0;
                      puRam20103cf4 = puVar37;
                    }
                    else {
                      puRam20103cf4 = puVar37;
                      FUN_0c9c1eac(puVar31,(int)puRam20103cf8 << 2);
                      puVar5 = puRam20103cf4;
                    }
                    puVar10 = (uint *)0x0;
                    puVar31 = (uint *)((int)puVar15 << 2);
                    puRam20103cf8 = puVar37;
                    goto LAB_0c48ded2;
                  }
                }
LAB_0c48e208:
                puVar31 = puVar37;
                if ((uint *)0x3fffffff < puVar5) goto LAB_0c48f28c;
              }
              else {
                if ((uint *)0x1 < puVar31) {
                  puVar31 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar31 + -1) & 0xff));
                  if (puVar37 < puVar31) goto LAB_0c48e2dc;
                  goto LAB_0c48e208;
                }
                if (puVar31 <= puVar37) goto LAB_0c48e67e;
                puVar5 = (uint *)0x1;
              }
              puStack_20c = puVar5;
              puVar31 = (uint *)FUN_0c9c1e5c((int)puVar5 * 4);
              puVar10 = puRam20103cf4;
              bVar38 = puRam20103cf4 != (uint *)0x0;
              puRam20103cf4 = puVar31;
              if (bVar38) {
                FUN_0c9c1eac(puVar10,(int)puRam20103cf8 << 2);
              }
              uVar26 = 0;
              puRam20103cf8 = puStack_20c;
              *puRam20103cf4 = 0;
              if (puStack_20c == (uint *)0x1) {
                if (puRam20103cfc != (uint *)0x0) {
                  puVar10 = (uint *)puRam20103cfc[1];
                  goto LAB_0c48f12c;
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
                  puVar31 = puRam20103cfc;
                  iVar4 = iVar4 + 4;
                } while ((int)puVar5 * 4 - iVar4 != 0);
                if (puRam20103cfc != (uint *)0x0) {
                  uVar26 = (int)puStack_20c - 1;
                  puVar10 = (uint *)puRam20103cfc[1];
                  if ((uVar26 & (uint)puStack_20c) != 0) {
                    if (puStack_20c <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puStack_20c * ((uint)puVar10 / (uint)puStack_20c));
                    }
                    puRam20103cf4[(int)puVar10] = 0x20103cfc;
                    puVar22 = (uint *)*puVar31;
joined_r0x0c48e27c:
                    if (puVar22 != (uint *)0x0) {
                      do {
                        puVar20 = puVar22;
                        puVar5 = (uint *)puVar20[1];
                        if (puStack_20c <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puStack_20c * ((uint)puVar5 / (uint)puStack_20c));
                        }
                        if (puVar5 != puVar10) {
                          if (puRam20103cf4[(int)puVar5] != 0) goto code_r0x0c48e294;
                          puRam20103cf4[(int)puVar5] = (uint)puVar31;
                        }
                        puVar22 = (uint *)*puVar20;
                        puVar31 = puVar20;
                        puVar10 = puVar5;
                        if ((uint *)*puVar20 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c48dffe;
                  }
LAB_0c48f12c:
                  puVar31 = puRam20103cfc;
                  puRam20103cf4[(uint)puVar10 & uVar26] = 0x20103cfc;
                  uVar11 = (uint)puVar10 & uVar26;
                  puVar10 = (uint *)*puVar31;
                  while (puVar22 = puVar10, puVar22 != (uint *)0x0) {
                    uVar29 = puVar22[1] & uVar26;
                    if (uVar29 != uVar11) {
                      if (puRam20103cf4[uVar29] == 0) {
                        puRam20103cf4[uVar29] = (uint)puVar31;
                      }
                      else {
                        *puVar31 = *puVar22;
                        *puVar22 = *(uint *)puRam20103cf4[uVar29];
                        *(uint **)puRam20103cf4[uVar29] = puVar22;
                        puVar22 = puVar31;
                        uVar29 = uVar11;
                      }
                    }
                    uVar11 = uVar29;
                    puVar31 = puVar22;
                    puVar10 = (uint *)*puVar22;
                  }
                }
              }
            }
          }
        }
LAB_0c48dffe:
        puVar10 = puRam20103cf8;
        puVar5 = puRam20103cf4;
        if (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puRam20103cf8 - 1U);
LAB_0c48e1b0:
          puVar31 = (uint *)((int)puVar15 << 2);
          goto LAB_0c48ded2;
        }
        if (puVar15 < puRam20103cf8) goto LAB_0c48e1b0;
        iVar4 = (int)puVar15 - (int)puRam20103cf8 * ((uint)puVar15 / (uint)puRam20103cf8);
        puVar31 = (uint *)(iVar4 * 4);
        puVar22 = (uint *)puRam20103cf4[iVar4];
        if (puVar22 == (uint *)0x0) goto LAB_0c48e024;
LAB_0c48dedc:
        *puVar27 = *puVar22;
        *puVar22 = (uint)puVar27;
      }
      uRam20103d00 = uRam20103d00 + 1;
      puVar10 = puVar32 + 7;
    } while (puVar32 != &uStack_a8);
    goto LAB_0c48ddb0;
  }
  do {
    puRam20103cf4[(int)puVar31] = 0;
    puVar20 = puRam20103cfc;
    puVar31 = (uint *)((int)puVar31 + 1);
  } while (puVar10 != puVar31);
  puRam20103cfc = (uint *)0x0;
  uRam20103d00 = 0;
  if (puVar20 == (uint *)0x0) goto LAB_0c48dd42;
  puVar31 = &uStack_118;
  puStack_214 = puVar15;
  do {
    puVar5 = puVar20 + 2;
    puVar20[2] = puVar31[-7];
    puVar20[3] = puVar31[-6];
    puVar20[4] = puVar31[-5];
    puStack_20c = puVar31;
    FUN_0c9c2ef4(puVar20 + 5,puVar31 + -4);
    puVar22 = (uint *)*puVar5;
    *(char *)(puVar20 + 8) = (char)puVar31[-1];
    puVar10 = (uint *)*puVar20;
    puVar20[1] = (uint)puVar22;
    if (puRam20103cf8 == (uint *)0x0) {
      fVar39 = (float)FPRoundInt((float)(uRam20103d00 + 1) / fRam20103d04,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar15 < (uint *)0x2) {
        puVar32 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103cf4 != (uint *)0x0) {
          puVar15 = (uint *)0x2;
          puVar27 = puRam20103cf4;
          puRam20103cf4 = puVar32;
          goto LAB_0c48e844;
        }
        puVar15 = (uint *)0x2;
        puRam20103cf4 = puVar32;
        *puVar32 = 0;
        puRam20103cf8 = (uint *)0x2;
LAB_0c48e85a:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
          puVar32 = puRam20103cfc;
          iVar4 = iVar4 + 4;
        } while ((int)puVar15 * 4 - iVar4 != 0);
        if (puRam20103cfc != (uint *)0x0) {
          uVar26 = (int)puVar15 - 1;
          puVar27 = (uint *)puRam20103cfc[1];
          if ((uVar26 & (uint)puVar15) != 0) {
            if (puVar15 <= puVar27) {
              puVar27 = (uint *)((int)puVar27 - (int)puVar15 * ((uint)puVar27 / (uint)puVar15));
            }
            puRam20103cf4[(int)puVar27] = 0x20103cfc;
            puVar22 = (uint *)*puVar32;
joined_r0x0c48e896:
            if (puVar22 != (uint *)0x0) {
              do {
                puVar5 = puVar22;
                puVar37 = (uint *)puVar5[1];
                if (puVar15 <= puVar37) {
                  puVar37 = (uint *)((int)puVar37 - (int)puVar15 * ((uint)puVar37 / (uint)puVar15));
                }
                if (puVar37 != puVar27) {
                  if (puRam20103cf4[(int)puVar37] != 0) goto code_r0x0c48e8ac;
                  puRam20103cf4[(int)puVar37] = (uint)puVar32;
                }
                puVar22 = (uint *)*puVar5;
                puVar27 = puVar37;
                puVar32 = puVar5;
                if ((uint *)*puVar5 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c48e8ea;
          }
          goto LAB_0c48ee4c;
        }
      }
      else {
        if (puVar15 == (uint *)0x0) {
          puVar15 = (uint *)0x1;
        }
        if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c48ec5a;
LAB_0c48e82e:
        puVar27 = puRam20103cf8;
        puVar22 = puVar32;
        if ((uint *)0x3fffffff < puVar15) goto LAB_0c48f28c;
        puVar32 = (uint *)FUN_0c9c1e5c((int)puVar15 << 2);
        bVar38 = puRam20103cf4 != (uint *)0x0;
        puVar27 = puRam20103cf4;
        puRam20103cf4 = puVar32;
        if (bVar38) {
LAB_0c48e844:
          FUN_0c9c1eac(puVar27,(int)puRam20103cf8 << 2);
        }
        puRam20103cf8 = puVar15;
        *puRam20103cf4 = 0;
        if (puVar15 != (uint *)0x1) goto LAB_0c48e85a;
        if (puRam20103cfc == (uint *)0x0) goto LAB_0c48e8ea;
        uVar26 = 0;
        puVar27 = (uint *)puRam20103cfc[1];
LAB_0c48ee4c:
        puVar32 = puRam20103cfc;
        puRam20103cf4[(uint)puVar27 & uVar26] = 0x20103cfc;
        uVar11 = (uint)puVar27 & uVar26;
        puVar27 = (uint *)*puVar32;
        while (puVar22 = puVar27, puVar22 != (uint *)0x0) {
          uVar29 = puVar22[1] & uVar26;
          if (uVar29 != uVar11) {
            if (puRam20103cf4[uVar29] == 0) {
              puRam20103cf4[uVar29] = (uint)puVar32;
            }
            else {
              *puVar32 = *puVar22;
              *puVar22 = *(uint *)puRam20103cf4[uVar29];
              *(uint **)puRam20103cf4[uVar29] = puVar22;
              puVar22 = puVar32;
              uVar29 = uVar11;
            }
          }
          uVar11 = uVar29;
          puVar32 = puVar22;
          puVar27 = (uint *)*puVar22;
        }
      }
LAB_0c48e8ea:
      uVar26 = (int)puRam20103cf8 - 1;
      puVar22 = (uint *)puVar20[1];
      puVar37 = (uint *)((uint)puRam20103cf8 & uVar26);
LAB_0c48e8fa:
      puVar27 = puRam20103cf8;
      puVar32 = puRam20103cf4;
      if (puVar37 == (uint *)0x0) goto LAB_0c48ea18;
      if (puRam20103cf8 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puRam20103cf8 * ((uint)puVar22 / (uint)puRam20103cf8)
                          );
      }
      puVar15 = (uint *)puRam20103cf4[(int)puVar22];
      if (puVar15 != (uint *)0x0) goto LAB_0c48e916;
LAB_0c48ea26:
      *puVar20 = (uint)puRam20103cfc;
      puRam20103cfc = puVar20;
      puRam20103cf4[(int)puVar22] = 0x20103cfc;
      if (*puVar20 != 0) {
        puVar22 = *(uint **)(*puVar20 + 4);
        if (puVar37 == (uint *)0x0) {
          puVar22 = (uint *)((uint)puVar22 & uVar26);
        }
        else if (puVar27 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar27 * ((uint)puVar22 / (uint)puVar27));
        }
        puRam20103cf4[(int)puVar22] = (uint)puVar20;
      }
    }
    else {
      uVar26 = (int)puRam20103cf8 - 1;
      puVar37 = (uint *)((uint)puRam20103cf8 & uVar26);
      puVar32 = puRam20103cf4;
      if (puVar37 == (uint *)0x0) {
        puVar9 = (uint *)((uint)puVar22 & uVar26);
        piVar19 = (int *)puRam20103cf4[(int)puVar9];
        if (piVar19 == (int *)0x0) goto LAB_0c48ebcc;
LAB_0c48daf4:
        piVar19 = (int *)*piVar19;
        if (piVar19 == (int *)0x0) goto LAB_0c48ebcc;
        puVar27 = puRam20103cf8;
        puVar15 = puStack_214;
        if (puVar37 == (uint *)0x0) {
          do {
            while (puVar22 != (uint *)piVar19[1]) {
              if ((puVar9 != (uint *)(uVar26 & (uint)piVar19[1])) ||
                 (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c48ecb8;
            }
            puVar32 = (uint *)0x0;
            if (piVar19[2] == *puVar5) goto joined_r0x0c48db32;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
LAB_0c48ecb8:
          puVar32 = (uint *)0x0;
        }
        else {
          puStack_210 = puVar37;
          do {
            puVar16 = (uint *)piVar19[1];
            if (puVar22 == puVar16) {
              if (*puVar5 == piVar19[2]) goto joined_r0x0c48db32;
            }
            else {
              if (puRam20103cf8 <= puVar16) {
                puVar32 = (uint *)((uint)puVar16 / (uint)puRam20103cf8);
                puVar16 = (uint *)((int)puVar16 - (int)puRam20103cf8 * (int)puVar32);
              }
              if (puVar9 != puVar16) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        fVar40 = (float)(uRam20103d00 + 1);
        fVar39 = (float)puRam20103cf8 * fRam20103d04;
        if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39))) goto LAB_0c48e96e;
        puVar37 = (uint *)((uint)puRam20103cf8 & uVar26);
        goto LAB_0c48e8fa;
      }
      puVar9 = puVar22;
      if (puRam20103cf8 <= puVar22) {
        puVar9 = (uint *)((int)puVar22 - (int)puRam20103cf8 * ((uint)puVar22 / (uint)puRam20103cf8))
        ;
      }
      piVar19 = (int *)puRam20103cf4[(int)puVar9];
      if (piVar19 != (int *)0x0) goto LAB_0c48daf4;
LAB_0c48ebcc:
      fVar40 = (float)(uRam20103d00 + 1);
      fVar39 = (float)puRam20103cf8 * fRam20103d04;
      if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) goto LAB_0c48e8fa;
LAB_0c48e96e:
      puVar27 = (uint *)((int)puRam20103cf8 * 2);
      if (puRam20103cf8 < (uint *)0x3) {
        fVar39 = (float)FPRoundInt(fVar40 / fRam20103d04,0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
        if (puVar15 < (uint *)((int)puVar27 + 1)) {
          puVar15 = (uint *)((int)puVar27 + 1);
        }
        if (((int)puVar15 - 1U & (uint)puVar15) == 0) goto LAB_0c48e82e;
LAB_0c48ec5a:
        puVar15 = (uint *)FUN_0c9b1a94(puVar15);
LAB_0c48e9a4:
        if (puRam20103cf8 < puVar15) goto LAB_0c48e82e;
        if (puVar15 < puRam20103cf8) goto LAB_0c48e9ac;
        goto LAB_0c48e8ea;
      }
      fVar39 = (float)FPRoundInt(fVar40 / fRam20103d04,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      if (puVar37 != (uint *)0x0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      puVar15 = puVar27;
      if (puVar27 < puVar22) {
        puVar15 = puVar22;
      }
      if (puVar15 != (uint *)0x1) {
        if (((int)puVar15 - 1U & (uint)puVar15) != 0) goto LAB_0c48ec5a;
        goto LAB_0c48e9a4;
      }
      puVar15 = (uint *)0x2;
LAB_0c48e9ac:
      puVar27 = puRam20103cf8;
      fVar39 = (float)FPRoundInt((float)uRam20103d00 / fRam20103d04,0x20,1,0);
      puVar32 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
      puVar22 = puVar15;
      if (((uint *)0x2 < puRam20103cf8) && (((int)puRam20103cf8 - 1U & (uint)puRam20103cf8) == 0)) {
        if ((uint *)0x1 < puVar32) {
          puVar32 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar32 + -1) & 0xff));
          if (puVar15 < puVar32) goto LAB_0c48ecc8;
          goto LAB_0c48ecce;
        }
        if (puVar32 <= puVar15) goto LAB_0c48e9e8;
        puVar22 = (uint *)0x1;
LAB_0c48ecd6:
        puVar27 = (uint *)FUN_0c9c1e5c((int)puVar22 * 4);
        puVar32 = puRam20103cf4;
        bVar38 = puRam20103cf4 != (uint *)0x0;
        puRam20103cf4 = puVar27;
        if (bVar38) {
          FUN_0c9c1eac(puVar32,(int)puRam20103cf8 << 2);
        }
        uVar26 = 0;
        puRam20103cf8 = puVar22;
        *puRam20103cf4 = 0;
        if (puVar22 == (uint *)0x1) {
          if (puRam20103cfc != (uint *)0x0) {
            puVar32 = (uint *)puRam20103cfc[1];
LAB_0c48f1aa:
            puVar27 = puRam20103cfc;
            puRam20103cf4[(uint)puVar32 & uVar26] = 0x20103cfc;
            uVar11 = (uint)puVar32 & uVar26;
            puVar32 = (uint *)*puVar27;
            while (puVar22 = puVar32, puVar22 != (uint *)0x0) {
              uVar29 = puVar22[1] & uVar26;
              if (uVar29 != uVar11) {
                if (puRam20103cf4[uVar29] == 0) {
                  puRam20103cf4[uVar29] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar22;
                  *puVar22 = *(uint *)puRam20103cf4[uVar29];
                  *(uint **)puRam20103cf4[uVar29] = puVar22;
                  puVar22 = puVar27;
                  uVar29 = uVar11;
                }
              }
              uVar11 = uVar29;
              puVar27 = puVar22;
              puVar32 = (uint *)*puVar22;
            }
          }
        }
        else {
          iVar4 = 4;
          do {
            *(undefined4 *)((int)puRam20103cf4 + iVar4) = 0;
            puVar27 = puRam20103cfc;
            iVar4 = iVar4 + 4;
          } while ((int)puVar22 * 4 != iVar4);
          if (puRam20103cfc != (uint *)0x0) {
            uVar26 = (int)puVar22 - 1;
            puVar32 = (uint *)puRam20103cfc[1];
            if ((uVar26 & (uint)puVar22) == 0) goto LAB_0c48f1aa;
            if (puVar22 <= puVar32) {
              puVar32 = (uint *)((int)puVar32 - (int)puVar22 * ((uint)puVar32 / (uint)puVar22));
            }
            puRam20103cf4[(int)puVar32] = 0x20103cfc;
            puVar15 = (uint *)*puVar27;
            while (puVar5 = puVar15, puVar5 != (uint *)0x0) {
              puVar37 = (uint *)puVar5[1];
              if (puVar22 <= puVar37) {
                puVar37 = (uint *)((int)puVar37 - (int)puVar22 * ((uint)puVar37 / (uint)puVar22));
              }
              if (puVar37 != puVar32) {
                if (puRam20103cf4[(int)puVar37] == 0) {
                  puRam20103cf4[(int)puVar37] = (uint)puVar27;
                }
                else {
                  *puVar27 = *puVar5;
                  *puVar5 = *(uint *)puRam20103cf4[(int)puVar37];
                  *(uint **)puRam20103cf4[(int)puVar37] = puVar5;
                  puVar5 = puVar27;
                  puVar37 = puVar32;
                }
              }
              puVar32 = puVar37;
              puVar27 = puVar5;
              puVar15 = (uint *)*puVar5;
            }
          }
        }
        goto LAB_0c48e8ea;
      }
      puVar32 = (uint *)FUN_0c9b1a94();
      if (puVar15 < puVar32) {
LAB_0c48ecc8:
        puVar22 = puVar32;
        if (puVar27 <= puVar32) goto LAB_0c48e8ea;
LAB_0c48ecce:
        if (puVar22 < (uint *)0x40000000) goto LAB_0c48ecd6;
        goto LAB_0c48f28c;
      }
LAB_0c48e9e8:
      puVar32 = puRam20103cf4;
      if (puVar15 != (uint *)0x0) goto LAB_0c48ecce;
      if (puRam20103cf4 == (uint *)0x0) {
        puVar32 = (uint *)0x0;
        puRam20103cf4 = puVar15;
      }
      else {
        puRam20103cf4 = puVar15;
        FUN_0c9c1eac(puVar32,(int)puRam20103cf8 << 2);
        puVar32 = puRam20103cf4;
      }
      uVar26 = 0xffffffff;
      puVar22 = (uint *)puVar20[1];
      puVar27 = (uint *)0x0;
      puRam20103cf8 = puVar15;
LAB_0c48ea18:
      puVar22 = (uint *)((uint)puVar22 & uVar26);
      puVar15 = (uint *)puVar32[(int)puVar22];
      puVar37 = (uint *)0x0;
      if (puVar15 == (uint *)0x0) goto LAB_0c48ea26;
LAB_0c48e916:
      *puVar20 = *puVar15;
      *puVar15 = (uint)puVar20;
    }
    uRam20103d00 = uRam20103d00 + 1;
    puVar15 = puStack_214;
joined_r0x0c48db32:
    puStack_214 = puVar15;
    if (puVar10 == (uint *)0x0) {
      if (puStack_20c == &uStack_a8) goto LAB_0c48db8e;
      goto LAB_0c48dd42;
    }
    puVar31 = puVar31 + 7;
    puVar20 = puVar10;
  } while (&uStack_8c != puVar31);
  bVar1 = (byte)puVar10[5];
  puVar10 = (uint *)*puVar10;
  while( true ) {
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c9c1eac(puVar20[7],puVar20[5] & 0xfffffffe);
      FUN_0c9c1eac(puVar20,0x24);
    }
    else {
      FUN_0c9c1eac(puVar20,0x24);
    }
    if (puVar10 == (uint *)0x0) break;
    bVar1 = (byte)puVar10[5];
    puVar20 = puVar10;
    puVar10 = (uint *)*puVar10;
  }
  if (puStack_20c != &uStack_a8) goto LAB_0c48dd42;
LAB_0c48db8e:
  if (-1 < (int)(uStack_b8 << 0x1f)) goto LAB_0c48ddbc;
LAB_0c48db98:
  FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
  if ((int)(uStack_d4 << 0x1f) < 0) goto LAB_0c48dbb2;
LAB_0c48ddc6:
  if (-1 < (int)(uStack_f0 << 0x1f)) goto LAB_0c48ddd0;
LAB_0c48dbcc:
  FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
  if ((int)(uStack_10c << 0x1f) < 0) goto LAB_0c48dbe6;
LAB_0c48ddda:
  if (-1 < (int)(uStack_128 << 0x1f)) goto LAB_0c48dde4;
LAB_0c48dc00:
  FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
  if ((int)(uRam20103ce8 << 0x1f) < 0) goto LAB_0c48dc1a;
LAB_0c48ddee:
  *puVar15 = uRam20103ce8;
  puVar15[1] = (uint)puRam20103cec;
  puVar15[2] = (uint)puRam20103cf0;
LAB_0c48ddf6:
  uVar35 = FUN_0c439b3c();
  FUN_0c48c51c(puVar15,0x20103d08,uVar35);
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_12c,uStack_134 & 0xfffffffe);
  }
  puVar27 = puRam20103cf0;
  puVar10 = puRam20103cec;
  if (-1 < (int)(uRam20103ce8 << 0x1f)) {
    *puVar15 = uRam20103ce8;
    puVar15[1] = (uint)puRam20103cec;
    puVar15[2] = (uint)puRam20103cf0;
    goto LAB_0c48de1e;
  }
  if (puRam20103cec < (uint *)0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)((int)puRam20103cec << 1));
    iVar4 = (int)&uStack_134 + 1;
  }
  else {
    puVar30 = (uint *)0x20103ce8;
    puVar22 = puVar32;
    if ((uint *)0xffffffef < puRam20103cec) goto LAB_0c48f28c;
    puVar32 = puRam20103cec + 4;
    iVar4 = FUN_0c9c1e5c((uint)puVar32 & 0xfffffff0);
    uStack_134 = (uint)puVar32 & 0xfffffff0 | 1;
    puStack_130 = puVar10;
    iStack_12c = iVar4;
  }
  func_0x0c595c58(iVar4,puVar27,(int)puVar10 + 1);
LAB_0c48de1e:
  uVar35 = FUN_0c439b3c();
  FUN_0c48cd90(puVar15,0x20103cf4,uVar35);
  if (-1 < (int)(uStack_134 << 0x1f)) {
    return;
  }
  puStack_88 = puStack_98;
  FUN_0c9c1e9c(iStack_12c,uStack_134 & 0xfffffffe);
  return;
LAB_0c48ddb0:
  puVar20 = puVar32 + 7;
  puVar15 = puStack_214;
  if ((int)(uStack_b8 << 0x1f) < 0) goto LAB_0c48db98;
LAB_0c48ddbc:
  if (-1 < (int)(uStack_d4 << 0x1f)) goto LAB_0c48ddc6;
LAB_0c48dbb2:
  FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
  if ((int)(uStack_f0 << 0x1f) < 0) goto LAB_0c48dbcc;
LAB_0c48ddd0:
  if (-1 < (int)(uStack_10c << 0x1f)) goto LAB_0c48ddda;
LAB_0c48dbe6:
  FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
  if ((int)(uStack_128 << 0x1f) < 0) goto LAB_0c48dc00;
LAB_0c48dde4:
  if (-1 < (int)(uRam20103ce8 << 0x1f)) goto LAB_0c48ddee;
LAB_0c48dc1a:
  puVar31 = puRam20103cf0;
  puVar10 = puRam20103cec;
  if (puRam20103cec < (uint *)0xb) {
    uStack_134 = CONCAT31(uStack_134._1_3_,(char)((int)puRam20103cec << 1));
    iVar4 = (int)&uStack_134 + 1;
LAB_0c48dc46:
    func_0x0c595c58(iVar4,puVar31,(int)puVar10 + 1);
    goto LAB_0c48ddf6;
  }
  puVar30 = (uint *)0x20103ce8;
  puVar22 = puVar32;
  if (puRam20103cec < (uint *)0xfffffff0) {
    puVar27 = puRam20103cec + 4;
    iVar4 = FUN_0c9c1e5c((uint)puVar27 & 0xfffffff0);
    uStack_134 = (uint)puVar27 & 0xfffffff0 | 1;
    puStack_130 = puVar10;
    iStack_12c = iVar4;
    goto LAB_0c48dc46;
  }
LAB_0c48f28c:
  uVar35 = 0xc48f291;
  FUN_0ca47fd4();
  puStack_240 = puVar10 + -4;
  puStack_244 = puVar30 + -0x3f;
  puStack_23c = puVar15;
  puStack_238 = (undefined1 *)&puStack_220;
  puStack_234 = puVar27;
  puStack_230 = puVar31;
  puStack_22c = puVar22;
  puStack_228 = puVar20;
  uStack_224 = uVar35;
  uStack_2d8 = func_0x0c596100(uRam000000d0,0x20000,0x1c);
  uStack_300 = CONCAT22(CONCAT11(uStack_300._3_1_,(char)((uint)uStack_2d8 >> 0x10)),
                        (short)uStack_2d8);
  uVar2 = FUN_0c4ad338(uStack_300);
  uStack_2d8 = func_0x0c596100(uRam000000d0,0x20000,0x1d);
  uStack_2fc = CONCAT13((char)uStack_2d8,uVar2);
  FUN_0c4accec(&uStack_2f0,uStack_2fc);
  uStack_2d8 = 0x2cda9d40;
  aiStack_2d0[0xe] = 0x2cda9d54;
  uStack_2d4 = 0;
  FUN_0c9b2158(aiStack_2d0 + 0xe,aiStack_2d0 + 1);
  uStack_250 = 0;
  uStack_24c = 0xffffffff;
  uStack_2d8 = 0x2cda9dcc;
  aiStack_2d0[0xe] = 0x2cda9df4;
  aiStack_2d0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_2d0 + 1);
  aiStack_2d0[0xd] = 0x18;
  aiStack_2d0[10] = 0;
  aiStack_2d0[0xb] = 0;
  aiStack_2d0[9] = 0;
  aiStack_2d0[0xc] = 0;
  aiStack_2d0[1] = 0x2cda430c;
  if ((int)(uStack_2f0 << 0x1f) < 0) {
    iStack_304 = iStack_2e8;
    uStack_308 = uStack_2ec;
  }
  else {
    uStack_308 = uStack_2f0 >> 1 & 0x7f;
    iStack_304 = (int)&uStack_2f0 + 1;
  }
  FUN_0c9b2588(acStack_2f8,aiStack_2d0);
  if (acStack_2f8[0] == '\0') goto LAB_0c48f36a;
  iVar13 = *(int *)(aiStack_2d0[0] + -0xc);
  iVar4 = iStack_304 + uStack_308;
  if ((*(uint *)((int)aiStack_2d0 + iVar13 + 4U) & 0xb0) != 0x20) {
    iVar4 = iStack_304;
  }
  piVar19 = *(int **)((int)aiStack_2d0 + iVar13 + 0x18U);
  if (*(uint *)((int)auStack_284 + iVar13) == 0xffffffff) {
    FUN_0c9b212c(&uStack_2e4,(int)aiStack_2d0 + iVar13);
    piVar21 = (int *)FUN_0c9b67e0(&uStack_2e4,0x20120084);
    uStack_314 = (**(code **)(*piVar21 + 0x1c))(piVar21,0x20);
    FUN_0c9b60ec(&uStack_2e4);
    *(uint *)((int)auStack_284 + iVar13) = uStack_314;
  }
  else {
    uStack_314 = *(uint *)((int)auStack_284 + iVar13) & 0xff;
  }
  if (piVar19 != (int *)0x0) {
    iVar25 = *(int *)((int)aiStack_2d0 + iVar13 + 0xcU);
    iVar17 = iVar4 - iStack_304;
    if ((int)uStack_308 < iVar25) {
      if ((iVar17 < 1) ||
         (iVar6 = (**(code **)(*piVar19 + 0x30))(piVar19,iStack_304), iVar6 == iVar17)) {
        uVar26 = iVar25 - uStack_308;
        if ((int)uVar26 < 0xb) {
          uStack_2e4 = CONCAT31(uStack_2e4._1_3_,(char)uVar26 * '\x02');
          uVar11 = (int)&uStack_2e4 + 1;
        }
        else {
          uVar29 = uVar26 + 0x10 & 0xfffffff0;
          uVar11 = FUN_0c9c1e5c(uVar29);
          uStack_2e4 = uVar29 | 1;
          uStack_2e0 = uVar26;
          uStack_2dc = uVar11;
        }
        iVar17 = func_0x0c596e18(uVar11,uStack_314);
        *(undefined1 *)(iVar17 + uVar26) = 0;
        uVar29 = uStack_2e4 << 0x1f;
        uVar11 = uVar29;
        if ((int)uVar29 < 0) {
          uVar11 = uStack_2dc;
        }
        if ((int)uVar29 >= 0) {
          uVar11 = (int)&uStack_2e4 + 1;
        }
        uVar11 = (**(code **)(*piVar19 + 0x30))(piVar19,uVar11);
        if (uVar26 == uVar11) {
          if ((int)((uStack_2e4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_2dc,uStack_2e4 & 0xfffffffe);
          }
          goto LAB_0c48f4a4;
        }
        if ((int)((uStack_2e4 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_2dc,uStack_2e4 & 0xfffffffe);
        }
      }
    }
    else if ((iVar17 < 1) ||
            (iVar25 = (**(code **)(*piVar19 + 0x30))(piVar19,iStack_304), iVar25 == iVar17)) {
LAB_0c48f4a4:
      iVar4 = (iStack_304 + uStack_308) - iVar4;
      if ((iVar4 < 1) || (iVar17 = (**(code **)(*piVar19 + 0x30))(), iVar4 == iVar17)) {
        *(undefined4 *)((int)aiStack_2d0 + iVar13 + 0xcU) = 0;
        goto LAB_0c48f36a;
      }
    }
  }
  FUN_0c9b213c((int)aiStack_2d0 + *(int *)(aiStack_2d0[0] + -0xc),
               *(uint *)((int)aiStack_2d0 + *(int *)(aiStack_2d0[0] + -0xc) + 0x10U) | 5);
LAB_0c48f36a:
  FUN_0c9b27e8(acStack_2f8);
  FUN_0c3b0f18(&uStack_2e4,aiStack_2d0 + 1);
  uStack_2d8 = 0x2cda9dcc;
  aiStack_2d0[0xe] = 0x2cda9df4;
  aiStack_2d0[0] = 0x2cda9de0;
  aiStack_2d0[1] = 0x2cda430c;
  if (aiStack_2d0[9] << 0x1f < 0) {
    FUN_0c9c1eac(aiStack_2d0[0xb],aiStack_2d0[9] & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_2d0 + 1);
  FUN_0c9b30c8(&uStack_2d8,0x2cda9d9c);
  FUN_0c9b2284(aiStack_2d0 + 0xe);
  if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
    FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
  }
  *extraout_r1 = uStack_2e4;
  extraout_r1[1] = uStack_2e0;
  extraout_r1[2] = uStack_2dc;
  if (-1 < (int)(uStack_2f0 << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(iStack_2e8,uStack_2f0 & 0xfffffffe);
  return;
}


