// FUN_0c469a94 @ 0xc469a94  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c469a94(uint *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *extraout_r1;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  short sVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  undefined1 *puVar19;
  uint *puVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  int *piVar27;
  uint *puVar28;
  byte *pbVar29;
  undefined4 uVar30;
  uint uVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  uint *puStack_2c8;
  uint *puStack_2c4;
  uint *puStack_2bc;
  uint *puStack_2b8;
  undefined4 uStack_2b0;
  int iStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  byte bStack_298;
  int iStack_294;
  uint uStack_290;
  uint uStack_28c;
  uint uStack_288;
  undefined4 uStack_284;
  int *piStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  int iStack_270;
  uint *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  byte bStack_260;
  int iStack_25c;
  uint *puStack_258;
  uint *puStack_254;
  uint *puStack_250;
  undefined1 *puStack_24c;
  uint *puStack_248;
  uint *puStack_244;
  uint *puStack_240;
  undefined4 uStack_23c;
  uint *puStack_238;
  uint *puStack_234;
  uint *puStack_230;
  uint *puStack_22c;
  uint *puStack_228;
  uint *puStack_224;
  uint *puStack_220;
  uint *puStack_21c;
  uint *puStack_218;
  uint *puStack_214;
  uint uStack_210;
  byte bStack_20c;
  undefined1 uStack_20b;
  undefined2 uStack_20a;
  undefined4 uStack_208;
  uint uStack_204;
  undefined1 uStack_200;
  undefined2 uStack_1ff;
  undefined1 uStack_1fd;
  uint uStack_1fc;
  uint uStack_1f8;
  byte bStack_1f4;
  undefined1 uStack_1f3;
  undefined2 uStack_1f2;
  uint *puStack_1f0;
  uint uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  uint uStack_1c4;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  uint *puStack_1ac;
  uint uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_190;
  undefined1 uStack_18c;
  uint uStack_188;
  undefined *puStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_174;
  undefined1 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined4 uStack_150;
  uint *puStack_14c;
  int iStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  uint *puStack_13c;
  undefined1 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  uint *puStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint *puStack_b0;
  undefined1 uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint *puStack_80;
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
  uint *puStack_40;
  int *piStack_3c;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  
  bVar11 = (byte)*param_1;
  bVar32 = (bVar11 & 1) == 0;
  if (bVar32) {
    bVar11 = bVar11 >> 1;
  }
  puVar25 = (uint *)(uint)bVar11;
  if (bVar32) {
    puVar26 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar25 = (uint *)param_1[1];
    puVar26 = (uint *)param_1[2];
  }
  puVar3 = param_1;
  puVar6 = puVar25;
  puVar24 = puVar25;
  puVar20 = puVar26;
  if ((uint *)0x3 < puVar25) {
    puVar20 = (uint *)(((uint)(puVar25 + -1) & 0xfffffffc) + 4 + (int)puVar26);
    puVar24 = puVar26;
    do {
      puVar3 = puVar24 + 1;
      puVar6 = (uint *)((int)puVar6 * 0x5bd1e995 ^
                       (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar24 = puVar3;
    } while (puVar3 != puVar20);
    puVar24 = (uint *)((uint)puVar25 & 3);
  }
  if (puVar24 == (uint *)0x2) {
LAB_0c469b06:
    puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar20 + 1) << 8);
LAB_0c469b0c:
    puVar6 = (uint *)(((uint)(byte)*puVar20 ^ (uint)puVar6) * 0x5bd1e995);
  }
  else {
    if (puVar24 == (uint *)0x3) {
      puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar20 + 2) << 0x10);
      goto LAB_0c469b06;
    }
    if (puVar24 == (uint *)0x1) goto LAB_0c469b0c;
  }
  puVar6 = (uint *)((uint)puVar6 ^ (uint)puVar6 >> 0xd);
  uVar21 = (int)puVar6 * 0x5bd1e995;
  puVar24 = (uint *)param_3[1];
  puVar20 = (uint *)(uVar21 ^ uVar21 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar24 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar29 = (byte *)((int)puVar24 + -1);
    puStack_30 = (uint *)((uint)puVar24 & (uint)pbVar29);
    if (puStack_30 == (uint *)0x0) {
      puVar28 = (uint *)((uint)puVar20 & (uint)pbVar29);
    }
    else {
      puVar28 = puVar20;
      if (puVar24 <= puVar20) {
        puVar28 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
      }
    }
    puStack_2c = (uint *)((int)puVar28 << 2);
    piVar13 = *(int **)(*param_3 + (int)puVar28 * 4);
    puVar6 = puStack_2c;
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        puVar14 = (uint *)piVar13[1];
        piStack_3c = param_3;
        if (puVar20 == puVar14) {
LAB_0c469b92:
          uVar21 = (uint)*(byte *)(piVar13 + 2);
          puVar14 = (uint *)(piVar13 + 2);
          puVar6 = (uint *)(uVar21 << 0x1f);
          if ((int)puVar6 < 0) goto LAB_0c469b9e;
LAB_0c469d8c:
          if (puVar25 == (uint *)(uVar21 >> 1)) {
            if (puVar25 == (uint *)0x0) goto LAB_0c469c3e;
            puVar6 = (uint *)((int)puVar26 + -1);
            puVar22 = puVar14;
            while( true ) {
              puVar22 = (uint *)((int)puVar22 + 1);
              puVar6 = (uint *)((int)puVar6 + 1);
              puVar3 = (uint *)(uint)*(byte *)puVar6;
              if ((uint *)(uint)*(byte *)puVar22 != puVar3) break;
              puVar3 = (uint *)((int)puVar14 - (int)puVar22);
              if ((byte *)((int)puVar3 + (uVar21 >> 1)) == (byte *)0x0) goto LAB_0c469c3e;
            }
          }
        }
        else {
          puVar6 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar24 <= puVar14) {
                puVar6 = (uint *)((uint)puVar14 / (uint)puVar24);
                puVar14 = (uint *)((int)puVar14 - (int)puVar24 * (int)puVar6);
              }
              if ((puVar28 != puVar14) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c469bbe;
              puVar14 = (uint *)piVar13[1];
            } while (puVar20 != puVar14);
            goto LAB_0c469b92;
          }
          do {
            if ((puVar28 != (uint *)((uint)pbVar29 & (uint)puVar14)) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c469bbe;
            puVar14 = (uint *)piVar13[1];
          } while (puVar20 != puVar14);
          uVar21 = (uint)*(byte *)(piVar13 + 2);
          puVar14 = (uint *)(piVar13 + 2);
          puVar6 = (uint *)(uVar21 << 0x1f);
          if (-1 < (int)puVar6) goto LAB_0c469d8c;
LAB_0c469b9e:
          if (((uint *)puVar14[1] == puVar25) &&
             (puVar6 = puVar25, puStack_40 = puVar26, puVar3 = (uint *)FUN_0ca4ed90(puVar14[2]),
             puVar26 = puStack_40, puVar3 == (uint *)0x0)) goto LAB_0c469c3e;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c469bbe:
  piVar13 = (int *)FUN_0c9c1e5c(0x20);
  puVar14 = (uint *)(piVar13 + 2);
  if (puVar14 == (uint *)0x0) {
LAB_0c469be8:
    fVar33 = (float)param_3[4];
    fVar35 = (float)(param_3[3] + 1);
    fVar34 = (float)puVar24 * fVar33;
    piVar13[1] = (int)puVar20;
    *piVar13 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (puVar24 == (uint *)0x0) {
        puVar3 = (uint *)0x1;
        goto LAB_0c469e28;
      }
      puVar3 = (uint *)*param_3;
    }
    else {
      puVar3 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar3 = (uint *)((int)puVar3 + 1);
      }
LAB_0c469e28:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar26 < puVar3) {
        puVar26 = puVar3;
      }
      if (puVar26 == (uint *)0x1) {
        puVar24 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar24) {
          puVar26 = (uint *)0x2;
          goto LAB_0c469fb8;
        }
        puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar9 = *param_3;
        *param_3 = (int)puVar4;
        if (iVar9 != 0) {
          puVar26 = (uint *)0x2;
LAB_0c469e76:
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar4 = (undefined4 *)*param_3;
          goto LAB_0c469e84;
        }
        puVar26 = (uint *)0x2;
        *puVar4 = 0;
        param_3[1] = 2;
LAB_0c469e98:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar4 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if ((int)puVar26 * 4 == iVar9) break;
          puVar4 = (undefined4 *)*param_3;
        }
        piVar15 = (int *)param_3[2];
        if (piVar15 != (int *)0x0) {
          pbVar29 = (byte *)((int)puVar26 + -1);
          puVar25 = (uint *)piVar15[1];
          if (((uint)pbVar29 & (uint)puVar26) != 0) {
            if (puVar26 <= puVar25) {
              puVar25 = (uint *)((int)puVar25 - (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
            }
            *(int **)(*param_3 + (int)puVar25 * 4) = param_3 + 2;
            piVar27 = (int *)*piVar15;
joined_r0x0c469ee4:
            if (piVar27 != (int *)0x0) {
              do {
                puVar6 = (uint *)piVar27[1];
                if (puVar26 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar26 * ((uint)puVar6 / (uint)puVar26));
                }
                if (puVar6 != puVar25) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) != 0) goto code_r0x0c469efa;
                  *(int **)(*param_3 + (int)puVar6 * 4) = piVar15;
                }
                piVar8 = (int *)*piVar27;
                puVar25 = puVar6;
                piVar15 = piVar27;
                piVar27 = piVar8;
                if (piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c469f38;
          }
LAB_0c46a19e:
          *(int **)(*param_3 + ((uint)puVar25 & (uint)pbVar29) * 4) = param_3 + 2;
          uVar21 = (uint)puVar25 & (uint)pbVar29;
          piVar27 = (int *)*piVar15;
          while (piVar8 = piVar27, piVar8 != (int *)0x0) {
            while (uVar7 = (uint)pbVar29 & piVar8[1], uVar7 != uVar21) {
              if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                *(int **)(*param_3 + uVar7 * 4) = piVar15;
                break;
              }
              *piVar15 = *piVar8;
              *piVar8 = **(int **)(*param_3 + uVar7 * 4);
              **(undefined4 **)(*param_3 + uVar7 * 4) = piVar8;
              piVar8 = (int *)*piVar15;
              if (piVar8 == (int *)0x0) goto LAB_0c469f38;
            }
            uVar21 = uVar7;
            piVar15 = piVar8;
            piVar27 = (int *)*piVar8;
          }
        }
LAB_0c469f38:
        puVar24 = (uint *)param_3[1];
LAB_0c469f3c:
        puVar3 = (uint *)*param_3;
        if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar20) {
          iVar9 = (int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24);
          puStack_2c = (uint *)(iVar9 * 4);
          piVar15 = (int *)puVar3[iVar9];
          goto joined_r0x0c469f60;
        }
      }
      else {
        if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c9b1a94(puVar26);
        }
        puVar24 = (uint *)param_3[1];
        if (puVar24 < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c46a304;
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar26 << 2);
          iVar9 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar9 != 0) goto LAB_0c469e76;
LAB_0c469e84:
          pbVar29 = (byte *)0x0;
          param_3[1] = (int)puVar26;
          *puVar4 = 0;
          if (puVar26 != (uint *)0x1) {
            puVar4 = (undefined4 *)*param_3;
            goto LAB_0c469e98;
          }
          piVar15 = (int *)param_3[2];
          if (piVar15 != (int *)0x0) {
            puVar25 = (uint *)piVar15[1];
            goto LAB_0c46a19e;
          }
          goto LAB_0c469f38;
        }
LAB_0c469fb8:
        if (puVar24 <= puVar26) goto LAB_0c469f3c;
        fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar3 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        puVar25 = puVar26;
        if (((uint *)0x2 < puVar24) && (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0)) {
          if ((uint *)0x1 < puVar3) {
            puVar3 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar3 + -1)) & 0xff));
            if (puVar26 < puVar3) goto LAB_0c46a134;
            goto LAB_0c46a00c;
          }
          if (puVar3 <= puVar26) goto LAB_0c46a236;
          puVar25 = (uint *)0x1;
LAB_0c46a014:
          puVar4 = (undefined4 *)FUN_0c9c1e5c((int)puVar25 * 4);
          iVar9 = *param_3;
          *param_3 = (int)puVar4;
          if (iVar9 == 0) {
            param_3[1] = (int)puVar25;
          }
          else {
            FUN_0c9c1eac(iVar9,param_3[1] << 2);
            puVar4 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar25;
          }
          *puVar4 = 0;
          if (puVar25 == (uint *)0x1) {
            piVar15 = (int *)param_3[2];
            if (piVar15 != (int *)0x0) {
              pbVar29 = (byte *)0x0;
              puVar26 = (uint *)piVar15[1];
LAB_0c46a284:
              *(int **)(*param_3 + ((uint)puVar26 & (uint)pbVar29) * 4) = param_3 + 2;
              uVar21 = (uint)puVar26 & (uint)pbVar29;
              piVar27 = (int *)*piVar15;
              while (piVar8 = piVar27, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & (uint)pbVar29;
                if (uVar7 != uVar21) {
                  if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                    *(int **)(*param_3 + uVar7 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar8;
                    *piVar8 = **(undefined4 **)(*param_3 + uVar7 * 4);
                    **(int **)(*param_3 + uVar7 * 4) = (int)piVar8;
                    uVar7 = uVar21;
                    piVar8 = piVar15;
                  }
                }
                uVar21 = uVar7;
                piVar15 = piVar8;
                piVar27 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)puVar25 * 4 != iVar9);
            piVar15 = (int *)param_3[2];
            if (piVar15 != (int *)0x0) {
              pbVar29 = (byte *)((int)puVar25 + -1);
              puVar26 = (uint *)piVar15[1];
              if (((uint)pbVar29 & (uint)puVar25) == 0) goto LAB_0c46a284;
              if (puVar25 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar25 * ((uint)puVar26 / (uint)puVar25));
              }
              *(int **)(*param_3 + (int)puVar26 * 4) = param_3 + 2;
              for (piVar27 = (int *)*piVar15; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                puVar6 = (uint *)piVar27[1];
                if (puVar25 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar25 * ((uint)puVar6 / (uint)puVar25));
                }
                if (puVar6 != puVar26) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar6 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar27;
                    *piVar27 = **(int **)(*param_3 + (int)puVar6 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar27;
                    puVar6 = puVar26;
                    piVar27 = piVar15;
                  }
                }
                piVar15 = piVar27;
                puVar26 = puVar6;
              }
            }
          }
          goto LAB_0c469f38;
        }
        puVar3 = (uint *)FUN_0c9b1a94();
        if (puVar26 < puVar3) {
LAB_0c46a134:
          puVar25 = puVar3;
          if (puVar24 <= puVar3) goto LAB_0c469f38;
LAB_0c46a00c:
          if ((uint *)0x3fffffff < puVar25) goto LAB_0c46a304;
          goto LAB_0c46a014;
        }
LAB_0c46a236:
        if (puVar26 != (uint *)0x0) goto LAB_0c46a00c;
        iVar9 = *param_3;
        *param_3 = 0;
        if (iVar9 == 0) {
          param_3[1] = 0;
          puVar3 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar3 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar24 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar20 << 2);
    }
    piVar15 = *(int **)((int)puVar3 + (int)puStack_2c);
joined_r0x0c469f60:
    if (piVar15 == (int *)0x0) {
      iVar9 = param_3[2];
      param_3[2] = (int)piVar13;
      *piVar13 = iVar9;
      *(int **)((int)puVar3 + (int)puStack_2c) = param_3 + 2;
      if (*piVar13 != 0) {
        puVar25 = *(uint **)(*piVar13 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar25) {
          puVar25 = (uint *)((int)puVar25 - (int)puVar24 * ((uint)puVar25 / (uint)puVar24));
        }
        *(int **)(*param_3 + (int)puVar25 * 4) = piVar13;
      }
    }
    else {
      *piVar13 = *piVar15;
      *piVar15 = (int)piVar13;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c469c3e:
    piVar13 = *(int **)(iStack_38 + 8);
    if (piVar13 != (int *)0x0) {
      puVar25 = puVar14 + 4;
LAB_0c469c54:
      do {
        puVar6 = (uint *)puVar14[4];
        puVar24 = puVar25;
        puVar26 = puVar25;
        if (puVar6 != (uint *)0x0) {
          uVar21 = puVar6[4];
          do {
            puVar24 = puVar6;
            if (piVar13[2] < (int)uVar21) {
              puVar20 = (uint *)*puVar6;
              puVar26 = puVar6;
            }
            else {
              if (piVar13[2] <= (int)uVar21) {
                if (*puVar26 != 0) {
                  piVar13 = (int *)*piVar13;
                  if (piVar13 == (int *)0x0) {
                    return puVar3;
                  }
                  goto LAB_0c469c54;
                }
                break;
              }
              puVar20 = (uint *)puVar6[1];
              puVar26 = puVar6 + 1;
            }
            if (puVar20 == (uint *)0x0) break;
            uVar21 = puVar20[4];
            puVar6 = puVar20;
          } while( true );
        }
        puVar3 = (uint *)FUN_0c9c1e5c(0x14);
        uVar21 = piVar13[2];
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[4] = uVar21;
        puVar3[2] = (uint)puVar24;
        *puVar26 = (uint)puVar3;
        uVar21 = *(uint *)puVar14[3];
        if (uVar21 != 0) {
          puVar14[3] = uVar21;
          puVar3 = (uint *)*puVar26;
        }
        puVar26 = (uint *)puVar14[4];
        bVar32 = puVar26 == puVar3;
        if (bVar32) {
          uVar21 = 1;
        }
        bVar11 = (byte)uVar21;
        if (!bVar32) {
          bVar11 = 0;
        }
        *(byte *)(puVar3 + 3) = bVar11;
        puVar6 = puVar3;
        if (!bVar32) {
          do {
            puVar3 = puVar6;
            puVar24 = (uint *)puVar3[2];
            if ((byte)puVar24[3] != 0) break;
            puVar6 = (uint *)puVar24[2];
            puVar20 = (uint *)*puVar6;
            if (puVar24 == puVar20) {
              puVar20 = (uint *)puVar6[1];
              if ((puVar20 == (uint *)0x0) || ((byte)puVar20[3] != 0)) {
                if ((uint *)*puVar24 != puVar3) {
                  puVar26 = (uint *)puVar24[1];
                  uVar21 = *puVar26;
                  puVar24[1] = uVar21;
                  if (uVar21 != 0) {
                    *(uint **)(uVar21 + 8) = puVar24;
                    puVar6 = (uint *)puVar24[2];
                  }
                  puVar26[2] = (uint)puVar6;
                  puVar3 = (uint *)*puVar6;
                  if (puVar24 == puVar3) {
                    *puVar6 = (uint)puVar26;
                  }
                  if (puVar24 != puVar3) {
                    puVar6[1] = (uint)puVar26;
                  }
                  *puVar26 = (uint)puVar24;
                  puVar24[2] = (uint)puVar26;
                  puVar6 = (uint *)puVar26[2];
                  puVar24 = puVar26;
                }
                *(byte *)(puVar24 + 3) = 1;
                uVar7 = *puVar6;
                *(byte *)(puVar6 + 3) = 0;
                uVar21 = *(uint *)(uVar7 + 4);
                *puVar6 = uVar21;
                if (uVar21 != 0) {
                  *(uint **)(uVar21 + 8) = puVar6;
                }
                puVar26 = (uint *)puVar6[2];
                *(uint **)(uVar7 + 8) = puVar26;
                puVar3 = (uint *)*puVar26;
                if (puVar3 == puVar6) {
                  *puVar26 = uVar7;
                }
                if (puVar3 != puVar6) {
                  puVar26[1] = uVar7;
                }
                *(uint **)(uVar7 + 4) = puVar6;
                puVar6[2] = uVar7;
                break;
              }
            }
            else if ((puVar20 == (uint *)0x0) || ((byte)puVar20[3] != 0)) {
              if ((uint *)*puVar24 == puVar3) {
                uVar21 = puVar3[1];
                *puVar24 = uVar21;
                if (uVar21 != 0) {
                  *(uint **)(uVar21 + 8) = puVar24;
                  puVar6 = (uint *)puVar24[2];
                }
                puVar3[2] = (uint)puVar6;
                puVar26 = (uint *)*puVar6;
                if (puVar24 == puVar26) {
                  *puVar6 = (uint)puVar3;
                }
                if (puVar24 != puVar26) {
                  puVar6[1] = (uint)puVar3;
                }
                puVar3[1] = (uint)puVar24;
                puVar24[2] = (uint)puVar3;
                puVar6 = (uint *)puVar3[2];
                puVar24 = puVar3;
              }
              *(byte *)(puVar24 + 3) = 1;
              puVar26 = (uint *)puVar6[1];
              *(byte *)(puVar6 + 3) = 0;
              uVar21 = *puVar26;
              puVar6[1] = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar6;
              }
              puVar4 = (undefined4 *)puVar6[2];
              puVar26[2] = (uint)puVar4;
              puVar3 = (uint *)*puVar4;
              if (puVar3 == puVar6) {
                *puVar4 = puVar26;
              }
              if (puVar3 != puVar6) {
                puVar4[1] = puVar26;
              }
              *puVar26 = (uint)puVar6;
              puVar6[2] = (uint)puVar26;
              puVar14[5] = puVar14[5] + 1;
              goto LAB_0c469d52;
            }
            puVar3 = (uint *)(uint)(puVar26 == puVar6);
            *(byte *)(puVar24 + 3) = 1;
            *(bool *)(puVar6 + 3) = puVar26 == puVar6;
            *(byte *)(puVar20 + 3) = 1;
          } while (puVar26 != puVar6);
        }
        puVar14[5] = puVar14[5] + 1;
LAB_0c469d52:
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    return puVar3;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar21 = puStack_34[1];
    uVar7 = puStack_34[2];
    *puVar14 = *puStack_34;
    piVar13[3] = uVar21;
    piVar13[4] = uVar7;
LAB_0c469bdc:
    puVar6 = (uint *)(piVar13 + 6);
    piVar13[5] = (int)puVar6;
    piVar13[6] = 0;
    piVar13[7] = 0;
    goto LAB_0c469be8;
  }
  puVar25 = (uint *)puStack_34[1];
  puVar26 = (uint *)puStack_34[2];
  if (puVar25 < (uint *)0xb) {
    *(byte *)puVar14 = (byte)((int)puVar25 << 1);
    iVar9 = (int)piVar13 + 9;
LAB_0c46a158:
    func_0x0c595c58(iVar9,puVar26,(byte *)((int)puVar25 + 1));
    goto LAB_0c469bdc;
  }
  puVar6 = puStack_34;
  if (puVar25 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
    iVar9 = FUN_0c9c1e5c(puStack_30);
    piVar13[4] = iVar9;
    *puVar14 = (uint)puStack_30 | 1;
    piVar13[3] = (int)puVar25;
    goto LAB_0c46a158;
  }
LAB_0c46a304:
  uVar30 = 0xc46a309;
  uVar36 = FUN_0ca47fd4();
  puVar3 = (uint *)uVar36;
  bVar11 = (byte)*puVar3;
  bVar32 = (bVar11 & 1) == 0;
  if (bVar32) {
    bVar11 = bVar11 >> 1;
  }
  uVar21 = (uint)bVar11;
  if (bVar32) {
    puVar28 = (uint *)((int)puVar3 + 1);
  }
  else {
    uVar21 = puVar3[1];
    puVar28 = (uint *)puVar3[2];
  }
  uVar7 = uVar21;
  uVar23 = uVar21;
  puVar22 = puVar28;
  if (3 < uVar21) {
    puVar22 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)puVar28);
    puVar5 = puVar28;
    do {
      puVar3 = puVar5 + 1;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar5 * 0x5bd1e995 ^ *puVar5 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar5 = puVar3;
    } while (puVar3 != puVar22);
    uVar23 = uVar21 & 3;
  }
  if (uVar23 == 2) {
LAB_0c46a37a:
    uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar22 + 1) << 8;
LAB_0c46a380:
    uVar7 = ((byte)*puVar22 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar23 == 3) {
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar22 + 2) << 0x10;
      goto LAB_0c46a37a;
    }
    if (uVar23 == 1) goto LAB_0c46a380;
  }
  uVar23 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = puVar6[1];
  uVar23 = uVar23 ^ uVar23 >> 0xf;
  puStack_64 = puVar20;
  piStack_60 = piVar13;
  puStack_5c = puVar14;
  piStack_54 = param_3;
  puStack_50 = puVar24;
  puStack_4c = puVar26;
  puStack_48 = puVar25;
  uStack_44 = uVar30;
  if (uVar7 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar31 = uVar7 - 1;
    uStack_70 = uVar7 & uVar31;
    if (uStack_70 == 0) {
      uVar10 = uVar23 & uVar31;
    }
    else {
      uVar10 = uVar23;
      if (uVar7 <= uVar23) {
        uVar10 = uVar23 - uVar7 * (uVar23 / uVar7);
      }
    }
    iStack_6c = uVar10 << 2;
    piVar13 = *(int **)(*puVar6 + uVar10 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar13 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
        puStack_74 = (uint *)uVar36;
        uVar16 = piVar13[1];
        puStack_7c = puVar6;
        if (uVar23 == uVar16) {
LAB_0c46a406:
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          puVar25 = (uint *)(piVar13 + 2);
          if ((int)(uVar16 << 0x1f) < 0) goto LAB_0c46a412;
LAB_0c46a600:
          if (uVar21 == uVar16 >> 1) {
            if (uVar21 == 0) goto LAB_0c46a4b2;
            pbVar29 = (byte *)((int)puVar28 + -1);
            puVar26 = puVar25;
            while( true ) {
              puVar26 = (uint *)((int)puVar26 + 1);
              pbVar29 = pbVar29 + 1;
              puVar3 = (uint *)(uint)*pbVar29;
              if ((uint *)(uint)*(byte *)puVar26 != puVar3) break;
              puVar3 = (uint *)((int)puVar25 - (int)puVar26);
              if ((byte *)((int)puVar3 + (uVar16 >> 1)) == (byte *)0x0) goto LAB_0c46a4b2;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar7 <= uVar16) {
                uVar16 = uVar16 - uVar7 * (uVar16 / uVar7);
              }
              if ((uVar10 != uVar16) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c46a432;
              uVar16 = piVar13[1];
            } while (uVar23 != uVar16);
            goto LAB_0c46a406;
          }
          do {
            if ((uVar10 != (uVar31 & uVar16)) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
            goto LAB_0c46a432;
            uVar16 = piVar13[1];
          } while (uVar23 != uVar16);
          uVar16 = (uint)*(byte *)(piVar13 + 2);
          puVar25 = (uint *)(piVar13 + 2);
          if (-1 < (int)(uVar16 << 0x1f)) goto LAB_0c46a600;
LAB_0c46a412:
          if (puVar25[1] == uVar21) {
            puStack_80 = puVar28;
            puVar3 = (uint *)FUN_0ca4ed90(puVar25[2],puVar28,uVar21);
            uVar36 = CONCAT44(iStack_78,puStack_74);
            puVar28 = puStack_80;
            if (puVar3 == (uint *)0x0) goto LAB_0c46a4b2;
          }
        }
        puVar6 = puStack_7c;
      }
    }
  }
LAB_0c46a432:
  iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
  puStack_74 = (uint *)uVar36;
  puVar26 = (uint *)FUN_0c9c1e5c(0x20);
  puVar25 = puVar26 + 2;
  if (puVar25 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar31 = puStack_74[1];
      uVar10 = puStack_74[2];
      *puVar25 = *puStack_74;
      puVar26[3] = uVar31;
      puVar26[4] = uVar10;
LAB_0c46a450:
      puVar26[5] = (uint)(puVar26 + 6);
      puVar26[6] = 0;
      puVar26[7] = 0;
      goto LAB_0c46a45c;
    }
    uVar21 = puStack_74[1];
    uVar31 = puStack_74[2];
    if (uVar21 < 0xb) {
      *(byte *)puVar25 = (byte)(uVar21 << 1);
      uVar10 = (int)puVar26 + 9;
LAB_0c46a9cc:
      func_0x0c595c58(uVar10,uVar31,uVar21 + 1);
      goto LAB_0c46a450;
    }
    if (uVar21 < 0xfffffff0) {
      uStack_70 = uVar21 + 0x10 & 0xfffffff0;
      uVar10 = FUN_0c9c1e5c(uStack_70);
      puVar26[4] = uVar10;
      *puVar25 = uStack_70 | 1;
      puVar26[3] = uVar21;
      goto LAB_0c46a9cc;
    }
LAB_0c46ab78:
    uVar30 = 0xc46ab7d;
    FUN_0ca47fd4();
    puVar3 = puRam20103a58;
    uStack_84 = uVar30;
    uStack_88 = uVar21;
    uStack_8c = uVar31;
    uStack_90 = uVar7;
    puStack_94 = puVar6;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar25;
    puStack_a0 = puVar26;
    uStack_a4 = uVar23;
    puVar26 = (uint *)0x0;
    uStack_188 = 0xf8;
    puStack_184 = &UNK_0c46cd29;
    uStack_180 = 0xc4688ed;
    uStack_17c = 0;
    uStack_1a4 = 0x120;
    uStack_18c = 2;
    uStack_170 = 2;
    uStack_16c = 0x102;
    uStack_154 = 2;
    puVar25 = (uint *)0xc468b45;
    uStack_168 = 0xc4688dd;
    uStack_164 = 0xc468911;
    uStack_1a0 = 0xc468b05;
    uStack_198 = 0;
    uStack_160 = 0;
    uStack_19c = 0xc468b45;
    if (puRam20103a58 != (uint *)0x0) {
      do {
        puVar25 = puRam20103a54;
        puRam20103a54[(int)puVar26] = 0;
        puVar6 = puRam20103a5c;
        puVar26 = (uint *)((int)puVar26 + 1);
      } while (puVar3 != puVar26);
      puRam20103a5c = (uint *)0x0;
      uRam20103a60 = 0;
      if (puVar6 != (uint *)0x0) {
        puVar3 = &uStack_188;
        puVar26 = puVar6;
        do {
          puVar28 = puVar26 + 2;
          puVar26[2] = puVar3[-7];
          puVar26[3] = puVar3[-6];
          puVar26[4] = puVar3[-5];
          puStack_214 = puVar3;
          FUN_0c9c2ef4(puVar26 + 5,puVar3 + -4);
          puVar20 = (uint *)*puVar28;
          *(char *)(puVar26 + 8) = (char)puVar3[-1];
          puVar24 = (uint *)*puVar26;
          puVar26[1] = (uint)puVar20;
          if (puRam20103a58 == (uint *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103a60 + 1) / fRam20103a64,0x20,1,0);
            puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar28 < (uint *)0x2) {
              puVar25 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103a54 != (uint *)0x0) {
                puVar28 = (uint *)0x2;
                puVar6 = puRam20103a54;
                puRam20103a54 = puVar25;
                goto LAB_0c46beaa;
              }
              puVar28 = (uint *)0x2;
              puRam20103a54 = puVar25;
              *puVar25 = 0;
              puRam20103a58 = (uint *)0x2;
LAB_0c46bec6:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103a54 + iVar9) = 0;
                puVar25 = puRam20103a5c;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)puVar28 * 4);
              if (puRam20103a5c != (uint *)0x0) {
                uVar21 = (int)puVar28 - 1;
                puVar6 = (uint *)puRam20103a5c[1];
                if ((uVar21 & (uint)puVar28) != 0) {
                  if (puVar28 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar28 * ((uint)puVar6 / (uint)puVar28));
                  }
                  puRam20103a54[(int)puVar6] = 0x20103a5c;
                  puVar20 = (uint *)*puVar25;
joined_r0x0c46bf04:
                  if (puVar20 != (uint *)0x0) {
                    do {
                      puVar14 = (uint *)puVar20[1];
                      if (puVar28 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar28 * ((uint)puVar14 / (uint)puVar28));
                      }
                      if (puVar14 != puVar6) {
                        if (puRam20103a54[(int)puVar14] != 0) goto code_r0x0c46bf16;
                        puRam20103a54[(int)puVar14] = (uint)puVar25;
                      }
                      puVar22 = (uint *)*puVar20;
                      puVar6 = puVar14;
                      puVar25 = puVar20;
                      puVar20 = puVar22;
                      if (puVar22 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c46bf56;
                }
                goto LAB_0c46c4f0;
              }
            }
            else {
              if (puVar28 == (uint *)0x0) {
                puVar28 = (uint *)0x1;
              }
              if (((int)puVar28 - 1U & (uint)puVar28) != 0) goto LAB_0c46c32c;
LAB_0c46be90:
              puVar20 = puRam20103a58;
              if ((uint *)0x3fffffff < puVar28) goto LAB_0c46c8ea;
              puVar25 = (uint *)FUN_0c9c1e5c((int)puVar28 << 2);
              bVar32 = puRam20103a54 != (uint *)0x0;
              puVar6 = puRam20103a54;
              puRam20103a54 = puVar25;
              if (bVar32) {
LAB_0c46beaa:
                FUN_0c9c1eac(puVar6,(int)puRam20103a58 << 2);
              }
              puRam20103a58 = puVar28;
              *puRam20103a54 = 0;
              if (puVar28 != (uint *)0x1) goto LAB_0c46bec6;
              if (puRam20103a5c == (uint *)0x0) goto LAB_0c46bf56;
              uVar21 = 0;
              puVar6 = (uint *)puRam20103a5c[1];
LAB_0c46c4f0:
              puVar25 = puRam20103a5c;
              puRam20103a54[(uint)puVar6 & uVar21] = 0x20103a5c;
              uVar7 = (uint)puVar6 & uVar21;
              puVar6 = (uint *)*puVar25;
              while (puVar20 = puVar6, puVar20 != (uint *)0x0) {
                uVar23 = puVar20[1] & uVar21;
                if (uVar23 != uVar7) {
                  if (puRam20103a54[uVar23] == 0) {
                    puRam20103a54[uVar23] = (uint)puVar25;
                  }
                  else {
                    *puVar25 = *puVar20;
                    *puVar20 = *(uint *)puRam20103a54[uVar23];
                    *(uint **)puRam20103a54[uVar23] = puVar20;
                    uVar23 = uVar7;
                    puVar20 = puVar25;
                  }
                }
                uVar7 = uVar23;
                puVar25 = puVar20;
                puVar6 = (uint *)*puVar20;
              }
            }
LAB_0c46bf56:
            uVar21 = (int)puRam20103a58 - 1;
            puVar20 = (uint *)puVar26[1];
            puVar25 = (uint *)(uVar21 & (uint)puRam20103a58);
LAB_0c46bf66:
            puVar22 = puRam20103a58;
            puVar6 = puRam20103a54;
            if (puVar25 == (uint *)0x0) goto LAB_0c46c218;
            if (puRam20103a58 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 -
                                (int)puRam20103a58 * ((uint)puVar20 / (uint)puRam20103a58));
            }
            puVar4 = (undefined4 *)puRam20103a54[(int)puVar20];
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c46c228;
LAB_0c46bf82:
            puVar14 = (uint *)*puVar4;
            *puVar26 = (uint)puVar14;
            *puVar4 = puVar26;
          }
          else {
            uVar21 = (int)puRam20103a58 - 1;
            puVar25 = (uint *)((uint)puRam20103a58 & uVar21);
            puVar6 = puRam20103a54;
            if (puVar25 == (uint *)0x0) {
              puStack_218 = (uint *)((uint)puVar20 & uVar21);
LAB_0c46ac5a:
              piVar13 = (int *)puRam20103a54[(int)puStack_218];
              if (piVar13 == (int *)0x0) goto LAB_0c46c2ca;
LAB_0c46ac68:
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) goto LAB_0c46c2ca;
              if (puVar25 == (uint *)0x0) {
                do {
                  while (puVar20 != (uint *)piVar13[1]) {
                    if ((puStack_218 != (uint *)(uVar21 & (uint)piVar13[1])) ||
                       (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c46c38e;
                  }
                  puVar14 = (uint *)piVar13[2];
                  puVar6 = (uint *)0x0;
                  puVar22 = puStack_218;
                  if (puVar14 == (uint *)*puVar28) goto LAB_0c46aca8;
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
LAB_0c46c38e:
                puVar6 = (uint *)0x0;
                puVar22 = puStack_218;
              }
              else {
                do {
                  puVar14 = (uint *)piVar13[1];
                  puVar22 = puVar25;
                  if (puVar20 == puVar14) {
                    puVar14 = (uint *)*puVar28;
                    if (puVar14 == (uint *)piVar13[2]) goto LAB_0c46aca8;
                  }
                  else {
                    if (puRam20103a58 <= puVar14) {
                      puVar6 = (uint *)((uint)puVar14 / (uint)puRam20103a58);
                      puVar14 = (uint *)((int)puVar14 - (int)puRam20103a58 * (int)puVar6);
                    }
                    if (puStack_218 != puVar14) break;
                  }
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
              }
              puStack_218 = puVar22;
              fVar34 = (float)(uRam20103a60 + 1);
              fVar33 = (float)puRam20103a58 * fRam20103a64;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c46c170;
              puVar25 = (uint *)((uint)puRam20103a58 & uVar21);
              goto LAB_0c46bf66;
            }
            puStack_218 = puVar20;
            if (puVar20 < puRam20103a58) goto LAB_0c46ac5a;
            puStack_218 = (uint *)((int)puVar20 -
                                  (int)puRam20103a58 * ((uint)puVar20 / (uint)puRam20103a58));
            piVar13 = (int *)puRam20103a54[(int)puStack_218];
            if (piVar13 != (int *)0x0) goto LAB_0c46ac68;
LAB_0c46c2ca:
            fVar34 = (float)(uRam20103a60 + 1);
            if (-1 < (int)((uint)((float)puRam20103a58 * fRam20103a64 < fVar34) << 0x1f))
            goto LAB_0c46bf66;
LAB_0c46c170:
            puVar20 = (uint *)((int)puRam20103a58 * 2);
            if (puRam20103a58 < (uint *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam20103a64,0x20,1,0);
              puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              if (puVar28 < (uint *)((int)puVar20 + 1)) {
                puVar28 = (uint *)((int)puVar20 + 1);
              }
              if (((int)puVar28 - 1U & (uint)puVar28) == 0) goto LAB_0c46be90;
LAB_0c46c32c:
              puVar28 = (uint *)FUN_0c9b1a94(puVar28);
LAB_0c46c1a4:
              if (puRam20103a58 < puVar28) goto LAB_0c46be90;
              if (puVar28 < puRam20103a58) goto LAB_0c46c1ae;
              goto LAB_0c46bf56;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam20103a64,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar25 != (uint *)0x0) {
              puVar20 = (uint *)((int)puVar20 + 1);
            }
            puVar28 = puVar20;
            if (puVar20 < puVar14) {
              puVar28 = puVar14;
            }
            if (puVar28 != (uint *)0x1) {
              if (((int)puVar28 - 1U & (uint)puVar28) != 0) goto LAB_0c46c32c;
              goto LAB_0c46c1a4;
            }
            puVar28 = (uint *)0x2;
LAB_0c46c1ae:
            puVar20 = puRam20103a58;
            fVar33 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            puVar6 = puVar28;
            if (((uint *)0x2 < puRam20103a58) &&
               (((int)puRam20103a58 - 1U & (uint)puRam20103a58) == 0)) {
              if ((uint *)0x1 < puVar14) {
                puVar14 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar14 + -1) & 0xff));
                if (puVar28 < puVar14) goto LAB_0c46c3bc;
                goto LAB_0c46c3c2;
              }
              if (puVar14 <= puVar28) goto LAB_0c46c1e4;
              puVar6 = (uint *)0x1;
LAB_0c46c3ca:
              puVar20 = (uint *)FUN_0c9c1e5c((int)puVar6 * 4);
              puVar25 = puRam20103a54;
              bVar32 = puRam20103a54 != (uint *)0x0;
              puRam20103a54 = puVar20;
              if (bVar32) {
                FUN_0c9c1eac(puVar25,(int)puRam20103a58 << 2);
              }
              uVar21 = 0;
              puRam20103a58 = puVar6;
              *puRam20103a54 = 0;
              if (puVar6 == (uint *)0x1) {
                if (puRam20103a5c != (uint *)0x0) {
                  puVar25 = (uint *)puRam20103a5c[1];
LAB_0c46c86c:
                  puVar6 = puRam20103a5c;
                  puRam20103a54[(uint)puVar25 & uVar21] = 0x20103a5c;
                  uVar7 = (uint)puVar25 & uVar21;
                  puVar25 = (uint *)*puVar6;
                  while (puVar20 = puVar25, puVar20 != (uint *)0x0) {
                    uVar23 = puVar20[1] & uVar21;
                    if (uVar23 != uVar7) {
                      if (puRam20103a54[uVar23] == 0) {
                        puRam20103a54[uVar23] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar20;
                        *puVar20 = *(uint *)puRam20103a54[uVar23];
                        *(uint **)puRam20103a54[uVar23] = puVar20;
                        uVar23 = uVar7;
                        puVar20 = puVar6;
                      }
                    }
                    uVar7 = uVar23;
                    puVar6 = puVar20;
                    puVar25 = (uint *)*puVar20;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103a54 + iVar9) = 0;
                  puVar20 = puRam20103a5c;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar6 * 4 != iVar9);
                if (puRam20103a5c != (uint *)0x0) {
                  uVar21 = (int)puVar6 - 1;
                  puVar25 = (uint *)puRam20103a5c[1];
                  if ((uVar21 & (uint)puVar6) == 0) goto LAB_0c46c86c;
                  if (puVar6 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar6 * ((uint)puVar25 / (uint)puVar6));
                  }
                  puRam20103a54[(int)puVar25] = 0x20103a5c;
LAB_0c46c438:
                  puVar14 = puVar20;
                  puVar28 = puVar25;
                  puVar20 = (uint *)*puVar14;
                  if (puVar20 != (uint *)0x0) {
                    while( true ) {
                      puVar25 = (uint *)puVar20[1];
                      if (puVar6 <= puVar25) {
                        puVar25 = (uint *)((int)puVar25 -
                                          (int)puVar6 * ((uint)puVar25 / (uint)puVar6));
                      }
                      if (puVar25 == puVar28) goto LAB_0c46c438;
                      if (puRam20103a54[(int)puVar25] == 0) break;
                      *puVar14 = *puVar20;
                      *puVar20 = *(uint *)puRam20103a54[(int)puVar25];
                      *(uint **)puRam20103a54[(int)puVar25] = puVar20;
                      puVar20 = (uint *)*puVar14;
                      if (puVar20 == (uint *)0x0) goto LAB_0c46bf56;
                    }
                    puRam20103a54[(int)puVar25] = (uint)puVar14;
                    goto LAB_0c46c438;
                  }
                }
              }
              goto LAB_0c46bf56;
            }
            puVar14 = (uint *)FUN_0c9b1a94();
            if (puVar28 < puVar14) {
LAB_0c46c3bc:
              puVar6 = puVar14;
              if (puVar20 <= puVar14) goto LAB_0c46bf56;
LAB_0c46c3c2:
              if (puVar6 < (uint *)0x40000000) goto LAB_0c46c3ca;
              goto LAB_0c46c8ea;
            }
LAB_0c46c1e4:
            puVar14 = puRam20103a54;
            if (puVar28 != (uint *)0x0) goto LAB_0c46c3c2;
            if (puRam20103a54 == (uint *)0x0) {
              puVar6 = (uint *)0x0;
              puRam20103a54 = puVar28;
            }
            else {
              puRam20103a54 = puVar28;
              FUN_0c9c1eac(puVar14,(int)puRam20103a58 << 2);
              puVar6 = puRam20103a54;
            }
            uVar21 = 0xffffffff;
            puVar20 = (uint *)puVar26[1];
            puVar22 = (uint *)0x0;
            puRam20103a58 = puVar28;
LAB_0c46c218:
            puVar20 = (uint *)((uint)puVar20 & uVar21);
            puVar4 = (undefined4 *)puVar6[(int)puVar20];
            puVar25 = (uint *)0x0;
            if (puVar4 != (undefined4 *)0x0) goto LAB_0c46bf82;
LAB_0c46c228:
            *puVar26 = (uint)puRam20103a5c;
            puRam20103a5c = puVar26;
            puRam20103a54[(int)puVar20] = 0x20103a5c;
            puVar20 = puRam20103a54;
            puVar14 = puVar25;
            if (*puVar26 != 0) {
              puVar28 = *(uint **)(*puVar26 + 4);
              if (puVar25 == (uint *)0x0) {
                puVar28 = (uint *)((uint)puVar28 & uVar21);
              }
              else if (puVar22 <= puVar28) {
                puVar28 = (uint *)((int)puVar28 - (int)puVar22 * ((uint)puVar28 / (uint)puVar22));
              }
              puRam20103a54[(int)puVar28] = (uint)puVar26;
              puVar14 = puVar20;
            }
          }
          uRam20103a60 = uRam20103a60 + 1;
          puVar22 = puStack_218;
LAB_0c46aca8:
          puStack_218 = puVar22;
          if (puVar24 == (uint *)0x0) goto LAB_0c46acf4;
          puVar3 = puVar3 + 7;
          puVar25 = puVar14;
          puVar26 = puVar24;
        } while (puVar3 != &uStack_134);
        bVar11 = (byte)puVar24[5];
        puVar25 = (uint *)*puVar24;
        while( true ) {
          if ((int)((uint)bVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar24[7],puVar24[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar24,0x24);
          }
          else {
            FUN_0c9c1eac(puVar24,0x24);
          }
          if (puVar25 == (uint *)0x0) break;
          bVar11 = (byte)puVar25[5];
          puVar24 = puVar25;
          puVar25 = (uint *)*puVar25;
        }
LAB_0c46acf4:
        puStack_21c = &uStack_150;
        puVar25 = puStack_214;
        if (puStack_214 != puStack_21c) goto LAB_0c46ad50;
joined_r0x0c46ad06:
        if ((int)(uStack_160 << 0x1f) < 0) {
          puStack_21c = &uStack_150;
          FUN_0c9c1eac(uStack_158,uStack_160 & 0xfffffffe);
        }
        else {
          puStack_21c = &uStack_150;
        }
        if ((int)(uStack_17c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_174,uStack_17c & 0xfffffffe);
        }
        if ((int)(uStack_198 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_190,uStack_198 & 0xfffffffe);
        }
        puVar25 = (uint *)FUN_0c9c1e5c(0x10);
        puVar6 = (uint *)0x0;
        *(undefined1 *)((int)puVar25 + 0xb) = 0;
        uVar2 = uRam2cc1cdca;
        uVar1 = uRam2cc1cdc8;
        uVar21 = uRam2cc1cdc0;
        puVar25[1] = uRam2cc1cdc4;
        *puVar25 = uVar21;
        *(undefined2 *)(puVar25 + 2) = uVar1;
        *(undefined1 *)((int)puVar25 + 10) = uVar2;
        puStack_22c = puVar25;
        puStack_220 = (uint *)FUN_0c9c1e5c(0x10);
        uStack_150 = 0x25;
        *puStack_220 = *puVar25;
        puStack_220[1] = puVar25[1];
        puStack_220[2] = puVar25[2];
        puStack_14c = (uint *)0xc468935;
        iStack_148 = 0xc46925d;
        puStack_13c = (uint *)FUN_0c9c1e5c(0x10);
        uStack_144 = 0x11;
        uStack_140 = 0xb;
        uStack_134 = 0x43;
        uStack_118 = 0x44;
        uStack_210 = CONCAT31((int3)uRam2cc1b8c0,8);
        bStack_20c = (byte)((uint)uRam2cc1b8c0 >> 0x18);
        uStack_20b = 0;
        *puStack_13c = *puStack_220;
        puStack_13c[1] = puStack_220[1];
        uStack_138 = 2;
        puStack_13c[2] = puStack_220[2];
        uStack_1e0 = CONCAT22(uStack_20a,(ushort)bStack_20c);
        uStack_130 = 0xc468d65;
        uStack_1e4 = uStack_210;
        uStack_1dc = uStack_208;
        uStack_12c = 0xc468995;
        uStack_114 = 0xc468ca1;
        uStack_11c = 2;
        uStack_110 = 0xc4689b9;
        uStack_128 = 0;
        uStack_10c = uStack_210;
        uStack_104 = uStack_208;
        uStack_fc = 0x93;
        uStack_f8 = 0xc468955;
        uStack_f4 = 0xc469201;
        uStack_1ff = uRam2cc1bf60;
        uStack_1fc = uStack_1fc & 0xffffff00;
        uStack_204 = CONCAT31((int3)uRam2cc1bf5c,0xe);
        uStack_200 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
        uStack_1fd = uRam2cc1bf62;
        uStack_1c8 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_200));
        uStack_1cc = uStack_204;
        uStack_1c4 = uStack_1fc;
        uStack_100 = 2;
        uStack_e4 = 2;
        uStack_f0 = uStack_204;
        uStack_e8 = uStack_1fc;
        uStack_108 = uStack_1e0;
        uStack_ec = uStack_1c8;
        puVar24 = (uint *)FUN_0c9c1e5c(0x10);
        *(undefined2 *)(puVar24 + 2) = uVar1;
        *(undefined1 *)((int)puVar24 + 10) = uVar2;
        *(undefined1 *)((int)puVar24 + 0xb) = 0;
        uVar21 = uRam2cc1cdc0;
        puVar24[1] = uRam2cc1cdc4;
        *puVar24 = uVar21;
        puStack_224 = (uint *)FUN_0c9c1e5c(0x10);
        uStack_e0 = 0x94;
        *puStack_224 = *puVar24;
        puVar20 = (uint *)0x20103a68;
        puStack_224[1] = puVar24[1];
        puStack_224[2] = puVar24[2];
        uStack_dc = 0xc468975;
        uStack_d8 = 0xc4691a5;
        puStack_cc = (uint *)FUN_0c9c1e5c(0x10);
        uStack_d4 = 0x11;
        uStack_d0 = 0xb;
        uStack_c4 = 0x95;
        uStack_c8 = 2;
        uStack_ac = 2;
        uStack_1f8 = CONCAT31((int3)uRam2cc1d18c,8);
        bStack_1f4 = (byte)((uint)uRam2cc1d18c >> 0x18);
        *puStack_cc = *puStack_224;
        uStack_1f3 = 0;
        puStack_cc[1] = puStack_224[1];
        puVar26 = puRam20103a6c;
        puStack_cc[2] = puStack_224[2];
        uStack_c0 = 0xc468cfd;
        uStack_bc = 0xc468a11;
        uStack_1b0 = CONCAT22(uStack_1f2,(ushort)bStack_1f4);
        uStack_1b4 = uStack_1f8;
        puStack_1ac = puStack_1f0;
        uStack_b8 = uStack_1f8;
        uStack_b4 = uStack_1b0;
        puStack_b0 = puStack_1f0;
        puVar25 = puStack_1f0;
        if (puVar26 != (uint *)0x0) {
          puVar25 = (uint *)0x0;
          do {
            puRam20103a68[(int)puVar6] = 0;
            puVar3 = puRam20103a70;
            puVar6 = (uint *)((int)puVar6 + 1);
          } while (puVar26 != puVar6);
          uRam20103a74 = 0;
          puRam20103a70 = (uint *)0x0;
          if (puVar3 != (uint *)0x0) {
            puVar6 = (uint *)0x0;
            puVar26 = &uStack_134;
            puStack_228 = puVar24;
            do {
              puVar28 = puVar3 + 2;
              puVar3[2] = puVar26[-7];
              puVar3[3] = puVar26[-6];
              puVar3[4] = puVar26[-5];
              puStack_218 = puVar26;
              FUN_0c9c2ef4(puVar3 + 5,puVar26 + -4);
              puVar25 = (uint *)*puVar28;
              *(char *)(puVar3 + 8) = (char)puVar26[-1];
              puVar14 = (uint *)*puVar3;
              puVar3[1] = (uint)puVar25;
              if (puRam20103a6c == (uint *)0x0) {
                fVar33 = (float)FPRoundInt((float)(uRam20103a74 + 1) / fRam20103a78,0x20,1,0);
                puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puVar28 < (uint *)0x2) {
                  puVar25 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam20103a68 != (uint *)0x0) {
                    puVar28 = (uint *)0x2;
                    puVar24 = puRam20103a68;
                    puRam20103a68 = puVar25;
                    goto LAB_0c46bfe4;
                  }
                  puVar28 = (uint *)0x2;
                  puRam20103a68 = puVar25;
                  *puVar25 = 0;
                  puRam20103a6c = (uint *)0x2;
LAB_0c46bffa:
                  iVar9 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103a68 + iVar9) = 0;
                    puVar25 = puRam20103a70;
                    iVar9 = iVar9 + 4;
                  } while ((int)puVar28 * 4 - iVar9 != 0);
                  if (puRam20103a70 != (uint *)0x0) {
                    uVar21 = (int)puVar28 - 1;
                    puVar24 = (uint *)puRam20103a70[1];
                    if (((uint)puVar28 & uVar21) != 0) {
                      if (puVar28 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puVar28 * ((uint)puVar24 / (uint)puVar28));
                      }
                      puRam20103a68[(int)puVar24] = 0x20103a70;
                      puVar22 = (uint *)*puVar25;
joined_r0x0c46c032:
                      if (puVar22 != (uint *)0x0) {
                        do {
                          puVar5 = puVar22;
                          puVar18 = (uint *)puVar5[1];
                          if (puVar28 <= puVar18) {
                            puVar18 = (uint *)((int)puVar18 -
                                              (int)puVar28 * ((uint)puVar18 / (uint)puVar28));
                          }
                          if (puVar18 != puVar24) {
                            if (puRam20103a68[(int)puVar18] != 0) goto code_r0x0c46c042;
                            puRam20103a68[(int)puVar18] = (uint)puVar25;
                          }
                          puVar22 = (uint *)*puVar5;
                          puVar25 = puVar5;
                          puVar24 = puVar18;
                          if ((uint *)*puVar5 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c46c07a;
                    }
                    goto LAB_0c46c490;
                  }
                }
                else {
                  if (puVar28 == (uint *)0x0) {
                    puVar28 = (uint *)0x1;
                  }
                  if (((int)puVar28 - 1U & (uint)puVar28) != 0) goto LAB_0c46c35c;
LAB_0c46bfce:
                  puVar24 = puRam20103a6c;
                  if ((uint *)0x3fffffff < puVar28) goto LAB_0c46c8ea;
                  puVar25 = (uint *)FUN_0c9c1e5c((int)puVar28 << 2);
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puVar24 = puRam20103a68;
                  puRam20103a68 = puVar25;
                  if (bVar32) {
LAB_0c46bfe4:
                    FUN_0c9c1eac(puVar24,(int)puRam20103a6c << 2);
                  }
                  puRam20103a6c = puVar28;
                  *puRam20103a68 = 0;
                  if (puVar28 != (uint *)0x1) goto LAB_0c46bffa;
                  if (puRam20103a70 == (uint *)0x0) goto LAB_0c46c07a;
                  uVar21 = 0;
                  puVar24 = (uint *)puRam20103a70[1];
LAB_0c46c490:
                  puVar25 = puRam20103a70;
                  puRam20103a68[(uint)puVar24 & uVar21] = 0x20103a70;
                  uVar7 = (uint)puVar24 & uVar21;
                  puVar24 = (uint *)*puVar25;
                  while (puVar28 = puVar24, puVar28 != (uint *)0x0) {
                    uVar23 = puVar28[1] & uVar21;
                    if (uVar23 != uVar7) {
                      if (puRam20103a68[uVar23] == 0) {
                        puRam20103a68[uVar23] = (uint)puVar25;
                      }
                      else {
                        *puVar25 = *puVar28;
                        *puVar28 = *(uint *)puRam20103a68[uVar23];
                        *(uint **)puRam20103a68[uVar23] = puVar28;
                        puVar28 = puVar25;
                        uVar23 = uVar7;
                      }
                    }
                    uVar7 = uVar23;
                    puVar25 = puVar28;
                    puVar24 = (uint *)*puVar28;
                  }
                }
LAB_0c46c07a:
                uVar21 = (int)puRam20103a6c - 1;
                puStack_214 = (uint *)((uint)puRam20103a6c & uVar21);
                puVar25 = (uint *)puVar3[1];
LAB_0c46c088:
                puVar24 = puRam20103a68;
                puVar22 = puRam20103a6c;
                if (puStack_214 == (uint *)0x0) goto LAB_0c46c102;
                if (puRam20103a6c <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 -
                                    (int)puRam20103a6c * ((uint)puVar25 / (uint)puRam20103a6c));
                }
                puVar24 = (uint *)puRam20103a68[(int)puVar25];
                if (puVar24 != (uint *)0x0) goto LAB_0c46c0a0;
LAB_0c46c110:
                *puVar3 = (uint)puRam20103a70;
                puRam20103a70 = puVar3;
                puRam20103a68[(int)puVar25] = 0x20103a70;
                if (*puVar3 != 0) {
                  puVar25 = *(uint **)(*puVar3 + 4);
                  if (puStack_214 == (uint *)0x0) {
                    puVar25 = (uint *)((uint)puVar25 & uVar21);
                  }
                  else if (puVar22 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar22 * ((uint)puVar25 / (uint)puVar22)
                                      );
                  }
                  puRam20103a68[(int)puVar25] = (uint)puVar3;
                }
              }
              else {
                uVar21 = (int)puRam20103a6c - 1;
                puStack_214 = (uint *)((uint)puRam20103a6c & uVar21);
                if (puStack_214 != (uint *)0x0) {
                  puVar22 = puVar25;
                  if (puRam20103a6c <= puVar25) {
                    puVar22 = (uint *)((int)puVar25 -
                                      (int)puRam20103a6c * ((uint)puVar25 / (uint)puRam20103a6c));
                  }
                  piVar13 = (int *)puRam20103a68[(int)puVar22];
                  if (piVar13 == (int *)0x0) goto LAB_0c46c280;
LAB_0c46b062:
                  piVar13 = (int *)*piVar13;
                  if (piVar13 == (int *)0x0) goto LAB_0c46c280;
                  puVar24 = puStack_228;
                  if (puStack_214 == (uint *)0x0) {
                    do {
                      while (puVar25 != (uint *)piVar13[1]) {
                        if ((puVar22 != (uint *)(uVar21 & (uint)piVar13[1])) ||
                           (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c46bcee;
                      }
                      if (piVar13[2] == *puVar28) goto joined_r0x0c46b0e6;
                      piVar13 = (int *)*piVar13;
                    } while (piVar13 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar5 = (uint *)piVar13[1];
                      if (puVar25 == puVar5) {
                        if (*puVar28 == piVar13[2]) goto joined_r0x0c46b0e6;
                      }
                      else {
                        if (puRam20103a6c <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puRam20103a6c * ((uint)puVar5 / (uint)puRam20103a6c)
                                           );
                        }
                        if (puVar22 != puVar5) break;
                      }
                      piVar13 = (int *)*piVar13;
                    } while (piVar13 != (int *)0x0);
                  }
LAB_0c46bcee:
                  fVar34 = (float)(uRam20103a74 + 1);
                  fVar33 = (float)puRam20103a6c * fRam20103a78;
                  if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
                  goto LAB_0c46bd16;
                  puStack_214 = (uint *)((uint)puRam20103a6c & uVar21);
                  goto LAB_0c46c088;
                }
                puVar22 = (uint *)((uint)puVar25 & uVar21);
                piVar13 = (int *)puRam20103a68[(int)puVar22];
                if (piVar13 != (int *)0x0) goto LAB_0c46b062;
LAB_0c46c280:
                fVar34 = (float)(uRam20103a74 + 1);
                fVar33 = (float)puRam20103a6c * fRam20103a78;
                if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
                goto LAB_0c46c088;
LAB_0c46bd16:
                puVar24 = (uint *)((int)puRam20103a6c * 2);
                if (puRam20103a6c < (uint *)0x3) {
                  fVar33 = (float)FPRoundInt(fVar34 / fRam20103a78,0x20,1,0);
                  puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (puVar28 < (uint *)((int)puVar24 + 1)) {
                    puVar28 = (uint *)((int)puVar24 + 1);
                  }
                  if (((int)puVar28 - 1U & (uint)puVar28) == 0) goto LAB_0c46bfce;
LAB_0c46c35c:
                  puVar28 = (uint *)FUN_0c9b1a94(puVar28);
LAB_0c46bd4c:
                  if (puRam20103a6c < puVar28) goto LAB_0c46bfce;
                  if (puVar28 < puRam20103a6c) goto LAB_0c46bd56;
                  goto LAB_0c46c07a;
                }
                fVar33 = (float)FPRoundInt(fVar34 / fRam20103a78,0x20,1,0);
                puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puStack_214 != (uint *)0x0) {
                  puVar24 = (uint *)((int)puVar24 + 1);
                }
                puVar28 = puVar24;
                if (puVar24 < puVar22) {
                  puVar28 = puVar22;
                }
                if (puVar28 != (uint *)0x1) {
                  if (((int)puVar28 - 1U & (uint)puVar28) != 0) goto LAB_0c46c35c;
                  goto LAB_0c46bd4c;
                }
                puVar28 = (uint *)0x2;
LAB_0c46bd56:
                puVar24 = puRam20103a6c;
                fVar33 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
                puVar5 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                puVar22 = puVar28;
                if (((uint *)0x2 < puRam20103a6c) &&
                   (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) == 0)) {
                  if ((uint *)0x1 < puVar5) {
                    puVar25 = (uint *)0x1;
                    puStack_214 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar5 + -1) & 0xff));
                    if (puVar28 < puStack_214) goto LAB_0c46c39e;
                    goto LAB_0c46bda0;
                  }
                  if (puVar5 <= puVar28) goto LAB_0c46c0da;
                  puStack_214 = (uint *)0x1;
LAB_0c46bdaa:
                  puVar24 = puStack_214;
                  iVar9 = (int)puStack_214 * 4;
                  puVar28 = (uint *)FUN_0c9c1e5c(iVar9);
                  puVar25 = puRam20103a68;
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puRam20103a68 = puVar28;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar25,(int)puRam20103a6c << 2);
                    puRam20103a6c = puStack_214;
                    puVar24 = puRam20103a6c;
                  }
                  puRam20103a6c = puVar24;
                  uVar21 = 0;
                  *puRam20103a68 = 0;
                  if (puStack_214 == (uint *)0x1) {
                    if (puRam20103a70 != (uint *)0x0) {
                      puVar25 = (uint *)puRam20103a70[1];
LAB_0c46c80e:
                      puVar24 = puRam20103a70;
                      puRam20103a68[(uint)puVar25 & uVar21] = 0x20103a70;
                      uVar7 = (uint)puVar25 & uVar21;
                      puVar25 = (uint *)*puVar24;
                      while (puVar28 = puVar25, puVar28 != (uint *)0x0) {
                        uVar23 = puVar28[1] & uVar21;
                        if (uVar23 != uVar7) {
                          if (puRam20103a68[uVar23] == 0) {
                            puRam20103a68[uVar23] = (uint)puVar24;
                          }
                          else {
                            *puVar24 = *puVar28;
                            *puVar28 = *(uint *)puRam20103a68[uVar23];
                            *(uint **)puRam20103a68[uVar23] = puVar28;
                            puVar28 = puVar24;
                            uVar23 = uVar7;
                          }
                        }
                        uVar7 = uVar23;
                        puVar24 = puVar28;
                        puVar25 = (uint *)*puVar28;
                      }
                    }
                  }
                  else {
                    iVar17 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103a68 + iVar17) = 0;
                      puVar24 = puRam20103a70;
                      iVar17 = iVar17 + 4;
                    } while (iVar9 - iVar17 != 0);
                    if (puRam20103a70 != (uint *)0x0) {
                      puVar25 = (uint *)puRam20103a70[1];
                      uVar21 = (int)puStack_214 - 1;
                      if ((uVar21 & (uint)puStack_214) == 0) goto LAB_0c46c80e;
                      if (puStack_214 <= puVar25) {
                        puVar25 = (uint *)((int)puVar25 -
                                          (int)puStack_214 * ((uint)puVar25 / (uint)puStack_214));
                      }
                      puRam20103a68[(int)puVar25] = 0x20103a70;
                      puVar28 = (uint *)*puVar24;
                      while (puVar22 = puVar28, puVar22 != (uint *)0x0) {
                        puVar5 = (uint *)puVar22[1];
                        if (puStack_214 <= puVar5) {
                          puVar5 = (uint *)((int)puVar5 -
                                           (int)puStack_214 * ((uint)puVar5 / (uint)puStack_214));
                        }
                        if (puVar5 != puVar25) {
                          if (puRam20103a68[(int)puVar5] == 0) {
                            puRam20103a68[(int)puVar5] = (uint)puVar24;
                          }
                          else {
                            *puVar24 = *puVar22;
                            *puVar22 = *(uint *)puRam20103a68[(int)puVar5];
                            *(uint **)puRam20103a68[(int)puVar5] = puVar22;
                            puVar22 = puVar24;
                            puVar5 = puVar25;
                          }
                        }
                        puVar25 = puVar5;
                        puVar24 = puVar22;
                        puVar28 = (uint *)*puVar22;
                      }
                    }
                  }
                  goto LAB_0c46c07a;
                }
                puStack_214 = (uint *)FUN_0c9b1a94();
                if (puVar28 < puStack_214) {
LAB_0c46c39e:
                  puVar22 = puStack_214;
                  if (puVar24 <= puStack_214) goto LAB_0c46c07a;
LAB_0c46bda0:
                  puStack_214 = puVar22;
                  if (puStack_214 < (uint *)0x40000000) goto LAB_0c46bdaa;
                  goto LAB_0c46c8ea;
                }
LAB_0c46c0da:
                puVar5 = puRam20103a68;
                if (puVar28 != (uint *)0x0) goto LAB_0c46bda0;
                if (puRam20103a68 == (uint *)0x0) {
                  puVar24 = (uint *)0x0;
                  puRam20103a68 = puVar28;
                }
                else {
                  puRam20103a68 = puVar28;
                  FUN_0c9c1eac(puVar5,(int)puRam20103a6c << 2);
                  puVar24 = puRam20103a68;
                }
                puVar22 = (uint *)0x0;
                uVar21 = 0xffffffff;
                puVar25 = (uint *)puVar3[1];
                puRam20103a6c = puVar28;
LAB_0c46c102:
                puVar25 = (uint *)((uint)puVar25 & uVar21);
                puStack_214 = (uint *)0x0;
                puVar24 = (uint *)puVar24[(int)puVar25];
                if (puVar24 == (uint *)0x0) goto LAB_0c46c110;
LAB_0c46c0a0:
                *puVar3 = *puVar24;
                *puVar24 = (uint)puVar3;
              }
              uRam20103a74 = uRam20103a74 + 1;
              puVar24 = puStack_228;
joined_r0x0c46b0e6:
              puStack_228 = puVar24;
              if (puVar14 == (uint *)0x0) {
                puVar25 = &uStack_a8;
                if (puStack_218 == puVar25) goto joined_r0x0c46b148;
                goto LAB_0c46b2a4;
              }
              puVar26 = puVar26 + 7;
              puVar3 = puVar14;
            } while (puVar26 != &uStack_8c);
            bVar11 = (byte)puVar14[5];
            puVar25 = (uint *)*puVar14;
            while( true ) {
              if ((int)((uint)bVar11 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar14[7],puVar14[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar14,0x24);
              }
              else {
                FUN_0c9c1eac(puVar14,0x24);
              }
              if (puVar25 == (uint *)0x0) break;
              bVar11 = (byte)puVar25[5];
              puVar14 = puVar25;
              puVar25 = (uint *)*puVar25;
            }
            puVar25 = &uStack_a8;
            if (puStack_218 != puVar25) goto LAB_0c46b2a4;
            goto joined_r0x0c46b148;
          }
        }
        puStack_218 = puStack_21c;
LAB_0c46b2a4:
        puVar3 = puStack_218 + 7;
        puStack_230 = puVar24;
LAB_0c46b2b2:
        do {
          puVar6 = puVar3;
          puVar24 = puRam20103a6c;
          puVar28 = (uint *)puVar6[-7];
          puStack_214 = puVar6;
          if (puRam20103a6c == (uint *)0x0) {
            puVar26 = (uint *)0x0;
          }
          else {
            uVar21 = (int)puRam20103a6c - 1;
            puVar25 = (uint *)((uint)puRam20103a6c & uVar21);
            if (puVar25 == (uint *)0x0) {
              puVar3 = (uint *)((uint)puVar28 & uVar21);
            }
            else {
              puVar3 = puVar28;
              if (puRam20103a6c <= puVar28) {
                puVar3 = (uint *)((int)puVar28 -
                                 (int)puRam20103a6c * ((uint)puVar28 / (uint)puRam20103a6c));
              }
            }
            puVar26 = (uint *)((int)puVar3 << 2);
            if (((int *)puRam20103a68[(int)puVar3] != (int *)0x0) &&
               (piVar13 = *(int **)puRam20103a68[(int)puVar3], piVar13 != (int *)0x0)) {
              if (puVar25 == (uint *)0x0) {
                do {
                  while (puVar28 != (uint *)piVar13[1]) {
                    puVar25 = (uint *)((uint)piVar13[1] & uVar21);
                    if ((puVar3 != puVar25) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                    goto LAB_0c46b40e;
                  }
                  puVar25 = (uint *)piVar13[2];
                  if (puVar28 == puVar25) goto LAB_0c46b318;
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
              }
              else {
                do {
                  puVar25 = (uint *)piVar13[1];
                  if (puVar28 == puVar25) {
                    puVar25 = (uint *)piVar13[2];
                    if (puVar28 == puVar25) goto LAB_0c46b318;
                  }
                  else {
                    if (puRam20103a6c <= puVar25) {
                      puVar25 = (uint *)((int)puVar25 -
                                        (int)puRam20103a6c * ((uint)puVar25 / (uint)puRam20103a6c));
                    }
                    if (puVar3 != puVar25) break;
                  }
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
              }
            }
          }
LAB_0c46b40e:
          puVar3 = (uint *)FUN_0c9c1e5c(0x24);
          puVar14 = puVar3 + 2;
          if (puVar14 != (uint *)0x0) {
            puVar3[2] = puVar6[-7];
            puVar3[4] = puVar6[-5];
            puVar3[3] = puVar6[-6];
            if ((int)((uint)(byte)puVar6[-4] << 0x1f) < 0) {
              puVar25 = (uint *)puVar6[-3];
              puStack_218 = (uint *)puVar6[-2];
              if (puVar25 < (uint *)0xb) {
                *(char *)(puVar3 + 5) = (char)((int)puVar25 << 1);
                uVar21 = (int)puVar3 + 0x15;
                puStack_228 = puVar14;
              }
              else {
                puStack_238 = puVar14;
                if ((uint *)0xffffffef < puVar25) goto LAB_0c46c8ea;
                puStack_228 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
                puStack_234 = puVar25;
                uVar21 = FUN_0c9c1e5c(puStack_228);
                puStack_238[4] = (uint)puStack_234;
                puStack_238[5] = uVar21;
                puStack_238[3] = (uint)puStack_228 | 1;
                puVar25 = puStack_234;
                puStack_228 = puStack_238;
              }
              func_0x0c595c58(uVar21,puStack_218,(int)puVar25 + 1);
              puVar14 = puStack_228;
            }
            else {
              uVar21 = puVar6[-3];
              uVar7 = puVar6[-2];
              puVar3[5] = puVar6[-4];
              puVar3[6] = uVar21;
              puVar3[7] = uVar7;
            }
            puVar25 = (uint *)(uint)(byte)puVar6[-1];
            *(byte *)(puVar14 + 6) = (byte)puVar6[-1];
          }
          fVar33 = fRam20103a78;
          fVar35 = (float)(uRam20103a74 + 1);
          fVar34 = (float)puVar24 * fRam20103a78;
          *puVar3 = 0;
          puVar3[1] = (uint)puVar28;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
            puVar14 = puRam20103a68;
            if (puVar24 == (uint *)0x0) {
              puVar26 = (uint *)0x1;
              goto LAB_0c46b4c8;
            }
LAB_0c46b47e:
            puVar25 = *(uint **)((int)puVar14 + (int)puVar26);
            if (puVar25 == (uint *)0x0) goto LAB_0c46b5d2;
LAB_0c46b488:
            *puVar3 = *puVar25;
            *puVar25 = (uint)puVar3;
          }
          else {
            puVar26 = (uint *)((int)puVar24 * 2);
            if (puVar24 < (uint *)0x3) {
              puVar26 = (uint *)((int)puVar26 + 1);
            }
            else if (((int)puVar24 - 1U & (uint)puVar24) != 0) {
              puVar26 = (uint *)((int)puVar26 + 1);
            }
LAB_0c46b4c8:
            fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
            puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar22 < puVar26) {
              puVar22 = puVar26;
            }
            if (puVar22 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103a6c) {
                puVar22 = (uint *)0x2;
                goto LAB_0c46b798;
              }
              puVar25 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103a68 != (uint *)0x0) {
                puVar22 = (uint *)0x2;
                puVar26 = puRam20103a68;
                puRam20103a68 = puVar25;
                goto LAB_0c46b510;
              }
              puRam20103a68 = puVar25;
              *puVar25 = 0;
              puVar22 = (uint *)0x2;
              puRam20103a6c = (uint *)0x2;
LAB_0c46b52a:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103a68 + iVar9) = 0;
                puVar25 = puRam20103a70;
                iVar9 = iVar9 + 4;
              } while ((int)puVar22 * 4 != iVar9);
              if (puRam20103a70 != (uint *)0x0) {
                uVar21 = (int)puVar22 - 1;
                puVar26 = (uint *)puRam20103a70[1];
                if (((uint)puVar22 & uVar21) != 0) {
                  if (puVar22 <= puVar26) {
                    puVar26 = (uint *)((int)puVar26 - (int)puVar22 * ((uint)puVar26 / (uint)puVar22)
                                      );
                  }
                  puRam20103a68[(int)puVar26] = 0x20103a70;
                  puVar24 = (uint *)*puVar25;
joined_r0x0c46b562:
                  if (puVar24 != (uint *)0x0) {
                    do {
                      puVar14 = puVar24;
                      puVar5 = (uint *)puVar14[1];
                      if (puVar22 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 -
                                         (int)puVar22 * ((uint)puVar5 / (uint)puVar22));
                      }
                      if (puVar5 != puVar26) {
                        if (puRam20103a68[(int)puVar5] != 0) goto code_r0x0c46b572;
                        puRam20103a68[(int)puVar5] = (uint)puVar25;
                      }
                      puVar24 = (uint *)*puVar14;
                      puVar25 = puVar14;
                      puVar26 = puVar5;
                      if ((uint *)*puVar14 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c46b5ac;
                }
LAB_0c46bb48:
                puVar25 = puRam20103a70;
                puRam20103a68[(uint)puVar26 & uVar21] = 0x20103a70;
                uVar7 = (uint)puVar26 & uVar21;
                puVar26 = (uint *)*puVar25;
                while (puVar24 = puVar26, puVar24 != (uint *)0x0) {
                  uVar23 = puVar24[1] & uVar21;
                  if (uVar23 != uVar7) {
                    if (puRam20103a68[uVar23] == 0) {
                      puRam20103a68[uVar23] = (uint)puVar25;
                    }
                    else {
                      *puVar25 = *puVar24;
                      *puVar24 = *(uint *)puRam20103a68[uVar23];
                      *(uint **)puRam20103a68[uVar23] = puVar24;
                      puVar24 = puVar25;
                      uVar23 = uVar7;
                    }
                  }
                  uVar7 = uVar23;
                  puVar25 = puVar24;
                  puVar26 = (uint *)*puVar24;
                }
              }
            }
            else {
              if (((int)puVar22 - 1U & (uint)puVar22) != 0) {
                puVar22 = (uint *)FUN_0c9b1a94(puVar22);
              }
              if (puRam20103a6c < puVar22) {
                puVar24 = puRam20103a6c;
                puVar26 = puVar22;
                if ((uint *)0x3fffffff < puVar22) goto LAB_0c46c8ea;
                puVar25 = (uint *)FUN_0c9c1e5c((int)puVar22 << 2);
                bVar32 = puRam20103a68 != (uint *)0x0;
                puVar26 = puRam20103a68;
                puRam20103a68 = puVar25;
                if (bVar32) {
LAB_0c46b510:
                  FUN_0c9c1eac(puVar26,(int)puRam20103a6c << 2);
                }
                puRam20103a6c = puVar22;
                *puRam20103a68 = 0;
                if (puVar22 != (uint *)0x1) goto LAB_0c46b52a;
                if (puRam20103a70 != (uint *)0x0) {
                  uVar21 = 0;
                  puVar26 = (uint *)puRam20103a70[1];
                  goto LAB_0c46bb48;
                }
              }
              else {
LAB_0c46b798:
                puVar24 = puRam20103a6c;
                if (puVar22 < puRam20103a6c) {
                  fVar33 = (float)FPRoundInt((float)uRam20103a74 / fRam20103a78,0x20,1,0);
                  puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar14 = puVar22;
                  if ((puRam20103a6c < (uint *)0x3) ||
                     (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) != 0)) {
                    puVar26 = (uint *)FUN_0c9b1a94();
                    if (puVar22 < puVar26) {
LAB_0c46b8b6:
                      puVar14 = puVar26;
                      if (puVar24 <= puVar26) goto LAB_0c46b5ac;
                    }
                    else {
LAB_0c46bc84:
                      puVar26 = puRam20103a68;
                      if (puVar22 == (uint *)0x0) {
                        if (puRam20103a68 == (uint *)0x0) {
                          puVar14 = (uint *)0x0;
                          puRam20103a68 = puVar22;
                        }
                        else {
                          puRam20103a68 = puVar22;
                          FUN_0c9c1eac(puVar26,(int)puRam20103a6c << 2);
                          puVar14 = puRam20103a68;
                        }
                        puVar24 = (uint *)0x0;
                        puVar26 = (uint *)((int)puVar28 << 2);
                        puRam20103a6c = puVar22;
                        goto LAB_0c46b47e;
                      }
                    }
LAB_0c46b7de:
                    puVar26 = puVar22;
                    if ((uint *)0x3fffffff < puVar14) goto LAB_0c46c8ea;
                  }
                  else {
                    if ((uint *)0x1 < puVar26) {
                      puVar25 = (uint *)(0x20 - LZCOUNT((int)puVar26 + -1));
                      puVar26 = (uint *)(1 << ((uint)puVar25 & 0xff));
                      if (puVar22 < puVar26) goto LAB_0c46b8b6;
                      goto LAB_0c46b7de;
                    }
                    if (puVar26 <= puVar22) goto LAB_0c46bc84;
                    puVar14 = (uint *)0x1;
                  }
                  puStack_218 = puVar14;
                  puVar26 = (uint *)FUN_0c9c1e5c((int)puVar14 * 4);
                  puVar25 = puRam20103a68;
                  bVar32 = puRam20103a68 != (uint *)0x0;
                  puRam20103a68 = puVar26;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar25,(int)puRam20103a6c << 2);
                  }
                  puRam20103a6c = puStack_218;
                  *puRam20103a68 = 0;
                  if (puStack_218 == (uint *)0x1) {
                    if (puRam20103a70 != (uint *)0x0) {
                      uVar21 = 0;
                      puVar25 = (uint *)puRam20103a70[1];
                      goto LAB_0c46c796;
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103a68 + iVar9) = 0;
                      puVar26 = puRam20103a70;
                      iVar9 = iVar9 + 4;
                    } while ((int)puVar14 * 4 - iVar9 != 0);
                    if (puRam20103a70 != (uint *)0x0) {
                      uVar21 = (int)puStack_218 - 1;
                      puVar25 = (uint *)puRam20103a70[1];
                      if ((uVar21 & (uint)puStack_218) != 0) {
                        if (puStack_218 <= puVar25) {
                          puVar25 = (uint *)((int)puVar25 -
                                            (int)puStack_218 * ((uint)puVar25 / (uint)puStack_218));
                        }
                        puRam20103a68[(int)puVar25] = 0x20103a70;
                        puVar24 = (uint *)*puVar26;
joined_r0x0c46b856:
                        if (puVar24 != (uint *)0x0) {
                          do {
                            puVar14 = (uint *)puVar24[1];
                            if (puStack_218 <= puVar14) {
                              puVar14 = (uint *)((int)puVar14 -
                                                (int)puStack_218 *
                                                ((uint)puVar14 / (uint)puStack_218));
                            }
                            if (puVar14 != puVar25) {
                              if (puRam20103a68[(int)puVar14] != 0) goto code_r0x0c46b86e;
                              puRam20103a68[(int)puVar14] = (uint)puVar26;
                            }
                            puVar22 = (uint *)*puVar24;
                            puVar26 = puVar24;
                            puVar24 = puVar22;
                            puVar25 = puVar14;
                            if (puVar22 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c46b5ac;
                      }
LAB_0c46c796:
                      puVar26 = puRam20103a70;
                      puRam20103a68[uVar21 & (uint)puVar25] = 0x20103a70;
                      uVar7 = uVar21 & (uint)puVar25;
                      puVar25 = (uint *)*puVar26;
                      while (puVar24 = puVar25, puVar24 != (uint *)0x0) {
                        uVar23 = uVar21 & puVar24[1];
                        if (uVar23 != uVar7) {
                          if (puRam20103a68[uVar23] == 0) {
                            puRam20103a68[uVar23] = (uint)puVar26;
                          }
                          else {
                            *puVar26 = *puVar24;
                            *puVar24 = *(uint *)puRam20103a68[uVar23];
                            *(uint **)puRam20103a68[uVar23] = puVar24;
                            puVar24 = puVar26;
                            uVar23 = uVar7;
                          }
                        }
                        uVar7 = uVar23;
                        puVar26 = puVar24;
                        puVar25 = (uint *)*puVar24;
                      }
                    }
                  }
                }
              }
            }
LAB_0c46b5ac:
            puVar24 = puRam20103a6c;
            puVar14 = puRam20103a68;
            if (((int)puRam20103a6c - 1U & (uint)puRam20103a6c) == 0) {
              puVar28 = (uint *)((uint)puVar28 & (int)puRam20103a6c - 1U);
LAB_0c46b786:
              puVar26 = (uint *)((int)puVar28 << 2);
              goto LAB_0c46b47e;
            }
            if (puVar28 < puRam20103a6c) goto LAB_0c46b786;
            iVar9 = (int)puVar28 - (int)puRam20103a6c * ((uint)puVar28 / (uint)puRam20103a6c);
            puVar26 = (uint *)(iVar9 * 4);
            puVar25 = (uint *)puRam20103a68[iVar9];
            if (puVar25 != (uint *)0x0) goto LAB_0c46b488;
LAB_0c46b5d2:
            puVar25 = puVar3;
            *puVar3 = (uint)puRam20103a70;
            puRam20103a70 = puVar25;
            *(undefined4 *)((int)puVar14 + (int)puVar26) = 0x20103a70;
            if (*puVar3 != 0) {
              puVar25 = *(uint **)(*puVar3 + 4);
              if (((uint)puVar24 & (int)puVar24 - 1U) == 0) {
                puVar25 = (uint *)((uint)puVar25 & (int)puVar24 - 1U);
              }
              else if (puVar24 <= puVar25) {
                puVar25 = (uint *)((int)puVar25 - (int)puVar24 * ((uint)puVar25 / (uint)puVar24));
              }
              puRam20103a68[(int)puVar25] = (uint)puVar3;
            }
          }
          puVar25 = &uStack_a8;
          uRam20103a74 = uRam20103a74 + 1;
          puVar3 = puVar6 + 7;
        } while (puStack_214 != puVar25);
        goto LAB_0c46b326;
      }
    }
    puStack_214 = &uStack_1a4;
LAB_0c46ad50:
    puVar3 = puStack_214 + 7;
LAB_0c46ad56:
    do {
      puVar20 = puRam20103a58;
      puVar24 = (uint *)puVar3[-7];
      if (puRam20103a58 == (uint *)0x0) {
        puVar26 = (uint *)0x0;
      }
      else {
        uVar21 = (int)puRam20103a58 - 1;
        puVar25 = (uint *)((uint)puRam20103a58 & uVar21);
        if (puVar25 == (uint *)0x0) {
          puVar6 = (uint *)((uint)puVar24 & uVar21);
        }
        else {
          puVar6 = puVar24;
          if (puRam20103a58 <= puVar24) {
            puVar6 = (uint *)((int)puVar24 -
                             (int)puRam20103a58 * ((uint)puVar24 / (uint)puRam20103a58));
          }
        }
        puVar26 = (uint *)((int)puVar6 << 2);
        if (((int *)puRam20103a54[(int)puVar6] != (int *)0x0) &&
           (piVar13 = *(int **)puRam20103a54[(int)puVar6], piVar13 != (int *)0x0)) {
          if (puVar25 == (uint *)0x0) {
            do {
              while (puVar24 != (uint *)piVar13[1]) {
                puVar25 = (uint *)((uint)piVar13[1] & uVar21);
                if ((puVar6 != puVar25) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
                goto LAB_0c46b1fe;
              }
              puVar25 = (uint *)piVar13[2];
              if (puVar24 == puVar25) goto LAB_0c46addc;
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
          else {
            do {
              puVar25 = (uint *)piVar13[1];
              if (puVar24 == puVar25) {
                puVar25 = (uint *)piVar13[2];
                if (puVar24 == puVar25) goto LAB_0c46addc;
              }
              else {
                if (puRam20103a58 <= puVar25) {
                  puVar25 = (uint *)((int)puVar25 -
                                    (int)puRam20103a58 * ((uint)puVar25 / (uint)puRam20103a58));
                }
                if (puVar6 != puVar25) break;
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
        }
      }
LAB_0c46b1fe:
      puVar28 = (uint *)FUN_0c9c1e5c(0x24);
      puVar14 = puVar28 + 2;
      puVar6 = puVar3;
      if (puVar14 != (uint *)0x0) {
        uVar21 = puVar3[-5];
        puVar28[2] = puVar3[-7];
        puVar28[4] = uVar21;
        uVar21 = puVar3[-4];
        puVar28[3] = puVar3[-6];
        if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
          puVar25 = (uint *)puVar3[-3];
          puStack_214 = (uint *)puVar3[-2];
          if (puVar25 < (uint *)0xb) {
            *(char *)(puVar28 + 5) = (char)((int)puVar25 << 1);
            uVar21 = (int)puVar28 + 0x15;
            puStack_218 = puVar14;
          }
          else {
            puStack_220 = puVar14;
            if ((uint *)0xffffffef < puVar25) goto LAB_0c46c8ea;
            puStack_218 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
            puStack_21c = puVar25;
            uVar21 = FUN_0c9c1e5c(puStack_218);
            puStack_220[4] = (uint)puStack_21c;
            puStack_220[5] = uVar21;
            puStack_220[3] = (uint)puStack_218 | 1;
            puVar25 = puStack_21c;
            puStack_218 = puStack_220;
          }
          func_0x0c595c58(uVar21,puStack_214,(int)puVar25 + 1);
          puVar14 = puStack_218;
        }
        else {
          uVar21 = puVar3[-3];
          uVar7 = puVar3[-2];
          puVar28[5] = puVar3[-4];
          puVar28[6] = uVar21;
          puVar28[7] = uVar7;
        }
        puVar25 = (uint *)(uint)(byte)puVar3[-1];
        *(byte *)(puVar14 + 6) = (byte)puVar3[-1];
      }
      fVar33 = fRam20103a64;
      fVar35 = (float)(uRam20103a60 + 1);
      fVar34 = (float)puVar20 * fRam20103a64;
      puVar28[1] = (uint)puVar24;
      *puVar28 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar14 = puRam20103a54;
        if (puVar20 == (uint *)0x0) {
          puVar26 = (uint *)0x1;
          goto LAB_0c46b62e;
        }
LAB_0c46b276:
        puVar4 = *(undefined4 **)((int)puVar14 + (int)puVar26);
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c46b74e;
LAB_0c46b280:
        puVar25 = (uint *)*puVar4;
        *puVar28 = (uint)puVar25;
        *puVar4 = puVar28;
      }
      else {
        puVar26 = (uint *)((int)puVar20 * 2);
        if (puVar20 < (uint *)0x3) {
          puVar26 = (uint *)((int)puVar26 + 1);
        }
        else if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
          puVar26 = (uint *)((int)puVar26 + 1);
        }
LAB_0c46b62e:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar22 < puVar26) {
          puVar22 = puVar26;
        }
        if (puVar22 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103a58) {
            puVar22 = (uint *)0x2;
            goto LAB_0c46b8ca;
          }
          puVar25 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103a54 != (uint *)0x0) {
            puVar22 = (uint *)0x2;
            puVar26 = puRam20103a54;
            puRam20103a54 = puVar25;
            goto LAB_0c46b67c;
          }
          puRam20103a54 = puVar25;
          *puVar25 = 0;
          puVar22 = (uint *)0x2;
          puRam20103a58 = (uint *)0x2;
LAB_0c46b69a:
          iVar9 = 4;
          do {
            puVar25 = puRam20103a54;
            *(undefined4 *)((int)puRam20103a54 + iVar9) = 0;
            puVar26 = puRam20103a5c;
            iVar9 = iVar9 + 4;
          } while ((int)puVar22 * 4 != iVar9);
          if (puRam20103a5c != (uint *)0x0) {
            puVar25 = (uint *)((int)puVar22 + -1);
            puVar6 = (uint *)puRam20103a5c[1];
            if (((uint)puVar22 & (uint)puVar25) != 0) {
              if (puVar22 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)puVar22 * ((uint)puVar6 / (uint)puVar22));
              }
              puVar25 = (uint *)0x20103a5c;
              puRam20103a54[(int)puVar6] = 0x20103a5c;
              puVar20 = (uint *)*puVar26;
joined_r0x0c46b6d8:
              if (puVar20 != (uint *)0x0) {
                do {
                  puVar14 = puRam20103a54;
                  puVar5 = (uint *)puVar20[1];
                  if (puVar22 <= puVar5) {
                    puVar25 = (uint *)((uint)puVar5 / (uint)puVar22);
                    puVar5 = (uint *)((int)puVar5 - (int)puVar22 * (int)puVar25);
                  }
                  if (puVar6 != puVar5) {
                    if (puRam20103a54[(int)puVar5] != 0) goto code_r0x0c46b6ea;
                    puRam20103a54[(int)puVar5] = (uint)puVar26;
                    puVar25 = puVar14;
                  }
                  puVar14 = (uint *)*puVar20;
                  puVar6 = puVar5;
                  puVar26 = puVar20;
                  puVar20 = puVar14;
                  if (puVar14 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c46b72a;
            }
LAB_0c46bad8:
            puVar26 = puRam20103a5c;
            puRam20103a54[(uint)puVar6 & (uint)puVar25] = 0x20103a5c;
            uVar21 = (uint)puVar6 & (uint)puVar25;
            puVar6 = (uint *)*puVar26;
            while (puVar20 = puVar6, puVar20 != (uint *)0x0) {
              uVar7 = puVar20[1] & (uint)puVar25;
              if (uVar7 != uVar21) {
                if (puRam20103a54[uVar7] == 0) {
                  puRam20103a54[uVar7] = (uint)puVar26;
                }
                else {
                  *puVar26 = *puVar20;
                  *puVar20 = *(uint *)puRam20103a54[uVar7];
                  *(uint **)puRam20103a54[uVar7] = puVar20;
                  uVar7 = uVar21;
                  puVar20 = puVar26;
                }
              }
              uVar21 = uVar7;
              puVar26 = puVar20;
              puVar6 = (uint *)*puVar20;
            }
          }
        }
        else {
          if (((int)puVar22 - 1U & (uint)puVar22) != 0) {
            puVar22 = (uint *)FUN_0c9b1a94(puVar22);
          }
          if (puRam20103a58 < puVar22) {
            puVar20 = puRam20103a58;
            puVar26 = puVar22;
            if ((uint *)0x3fffffff < puVar22) goto LAB_0c46c8ea;
            puVar25 = (uint *)FUN_0c9c1e5c((int)puVar22 << 2);
            bVar32 = puRam20103a54 != (uint *)0x0;
            puVar26 = puRam20103a54;
            puRam20103a54 = puVar25;
            if (bVar32) {
LAB_0c46b67c:
              FUN_0c9c1eac(puVar26,(int)puRam20103a58 << 2);
            }
            puVar25 = (uint *)0x0;
            puRam20103a58 = puVar22;
            *puRam20103a54 = 0;
            if (puVar22 != (uint *)0x1) goto LAB_0c46b69a;
            if (puRam20103a5c != (uint *)0x0) {
              puVar25 = (uint *)0x0;
              puVar6 = (uint *)puRam20103a5c[1];
              goto LAB_0c46bad8;
            }
          }
          else {
LAB_0c46b8ca:
            puVar20 = puRam20103a58;
            if (puVar22 < puRam20103a58) {
              fVar33 = (float)FPRoundInt((float)uRam20103a60 / fRam20103a64,0x20,1,0);
              puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar14 = puVar22;
              if ((puRam20103a58 < (uint *)0x3) ||
                 (((int)puRam20103a58 - 1U & (uint)puRam20103a58) != 0)) {
                puVar26 = (uint *)FUN_0c9b1a94();
                if (puVar22 < puVar26) {
LAB_0c46ba02:
                  puVar14 = puVar26;
                  if (puVar20 <= puVar26) goto LAB_0c46b72a;
                }
                else {
LAB_0c46bc52:
                  puVar26 = puRam20103a54;
                  if (puVar22 == (uint *)0x0) {
                    if (puRam20103a54 == (uint *)0x0) {
                      puVar14 = (uint *)0x0;
                      puRam20103a54 = puVar22;
                    }
                    else {
                      puRam20103a54 = puVar22;
                      FUN_0c9c1eac(puVar26,(int)puRam20103a58 << 2);
                      puVar14 = puRam20103a54;
                    }
                    puVar20 = (uint *)0x0;
                    puVar26 = (uint *)((int)puVar24 << 2);
                    puRam20103a58 = puVar22;
                    goto LAB_0c46b276;
                  }
                }
LAB_0c46b912:
                puVar26 = puVar22;
                if ((uint *)0x3fffffff < puVar14) goto LAB_0c46c8ea;
              }
              else {
                if ((uint *)0x1 < puVar26) {
                  puVar25 = (uint *)(0x20 - LZCOUNT((int)puVar26 + -1));
                  puVar26 = (uint *)(1 << ((uint)puVar25 & 0xff));
                  if (puVar22 < puVar26) goto LAB_0c46ba02;
                  goto LAB_0c46b912;
                }
                if (puVar26 <= puVar22) goto LAB_0c46bc52;
                puVar14 = (uint *)0x1;
              }
              puStack_214 = puVar14;
              puVar26 = (uint *)FUN_0c9c1e5c((int)puVar14 * 4);
              puVar25 = puRam20103a54;
              bVar32 = puRam20103a54 != (uint *)0x0;
              puRam20103a54 = puVar26;
              if (bVar32) {
                FUN_0c9c1eac(puVar25,(int)puRam20103a58 << 2);
              }
              puVar25 = (uint *)0x0;
              puRam20103a58 = puStack_214;
              *puRam20103a54 = 0;
              if (puStack_214 == (uint *)0x1) {
                if (puRam20103a5c != (uint *)0x0) {
                  puVar26 = (uint *)puRam20103a5c[1];
                  goto LAB_0c46c71c;
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103a54 + iVar9) = 0;
                  puVar6 = puRam20103a5c;
                  puVar20 = puRam20103a54;
                  iVar9 = iVar9 + 4;
                } while (iVar9 != (int)puVar14 * 4);
                if (puRam20103a5c != (uint *)0x0) {
                  puVar25 = (uint *)((int)puStack_214 + -1);
                  puVar26 = (uint *)puRam20103a5c[1];
                  if (((uint)puVar25 & (uint)puStack_214) != 0) {
                    if (puStack_214 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puStack_214 * ((uint)puVar26 / (uint)puStack_214));
                    }
                    puRam20103a54[(int)puVar26] = 0x20103a5c;
                    puVar14 = (uint *)*puVar6;
                    puVar25 = puVar20;
joined_r0x0c46b996:
                    if (puVar14 != (uint *)0x0) {
                      do {
                        puVar25 = (uint *)puVar14[1];
                        if (puStack_214 <= puVar25) {
                          puVar25 = (uint *)((int)puVar25 -
                                            (int)puStack_214 * ((uint)puVar25 / (uint)puStack_214));
                        }
                        if (puVar25 != puVar26) {
                          if (puRam20103a54[(int)puVar25] != 0) goto code_r0x0c46b9b6;
                          puRam20103a54[(int)puVar25] = (uint)puVar6;
                        }
                        puVar20 = (uint *)*puVar14;
                        puVar6 = puVar14;
                        puVar14 = puVar20;
                        puVar26 = puVar25;
                        if (puVar20 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c46b72a;
                  }
LAB_0c46c71c:
                  puVar6 = puRam20103a5c;
                  puRam20103a54[(uint)puVar26 & (uint)puVar25] = 0x20103a5c;
                  uVar21 = (uint)puVar26 & (uint)puVar25;
                  puVar26 = (uint *)*puVar6;
                  while (puVar20 = puVar26, puVar20 != (uint *)0x0) {
                    uVar7 = puVar20[1] & (uint)puVar25;
                    if (uVar7 != uVar21) {
                      if (puRam20103a54[uVar7] == 0) {
                        puRam20103a54[uVar7] = (uint)puVar6;
                      }
                      else {
                        *puVar6 = *puVar20;
                        *puVar20 = *(uint *)puRam20103a54[uVar7];
                        *(uint **)puRam20103a54[uVar7] = puVar20;
                        puVar20 = puVar6;
                        uVar7 = uVar21;
                      }
                    }
                    uVar21 = uVar7;
                    puVar6 = puVar20;
                    puVar26 = (uint *)*puVar20;
                  }
                }
              }
            }
          }
        }
LAB_0c46b72a:
        puVar20 = puRam20103a58;
        puVar14 = puRam20103a54;
        if (((int)puRam20103a58 - 1U & (uint)puRam20103a58) == 0) {
          puVar24 = (uint *)((uint)puVar24 & (int)puRam20103a58 - 1U);
LAB_0c46b77e:
          puVar26 = (uint *)((int)puVar24 << 2);
          goto LAB_0c46b276;
        }
        if (puVar24 < puRam20103a58) goto LAB_0c46b77e;
        iVar9 = (int)puVar24 - (int)puRam20103a58 * ((uint)puVar24 / (uint)puRam20103a58);
        puVar26 = (uint *)(iVar9 * 4);
        puVar4 = (undefined4 *)puRam20103a54[iVar9];
        if (puVar4 != (undefined4 *)0x0) goto LAB_0c46b280;
LAB_0c46b74e:
        puVar6 = puVar28;
        *puVar28 = (uint)puRam20103a5c;
        puRam20103a5c = puVar6;
        *(undefined4 *)((int)puVar14 + (int)puVar26) = 0x20103a5c;
        puVar26 = puRam20103a54;
        if (*puVar28 != 0) {
          puVar25 = *(uint **)(*puVar28 + 4);
          if (((uint)puVar20 & (int)puVar20 - 1U) == 0) {
            puVar25 = (uint *)((uint)puVar25 & (int)puVar20 - 1U);
          }
          else if (puVar20 <= puVar25) {
            puVar25 = (uint *)((int)puVar25 - (int)puVar20 * ((uint)puVar25 / (uint)puVar20));
          }
          puRam20103a54[(int)puVar25] = (uint)puVar28;
          puVar25 = puVar26;
        }
      }
      uRam20103a60 = uRam20103a60 + 1;
      bVar32 = puVar3 != &uStack_150;
      puVar3 = puVar3 + 7;
    } while (bVar32);
    goto joined_r0x0c46ad06;
  }
LAB_0c46a45c:
  fVar33 = (float)puVar6[4];
  fVar35 = (float)(puVar6[3] + 1);
  fVar34 = (float)uVar7 * fVar33;
  puVar26[1] = uVar23;
  *puVar26 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar7 == 0) {
      uVar10 = 1;
      goto LAB_0c46a69c;
    }
    puVar3 = (uint *)*puVar6;
  }
  else {
    uVar10 = uVar7 * 2;
    if (uVar7 < 3) {
      uVar10 = uVar10 + 1;
    }
    else if ((uVar7 - 1 & uVar7) != 0) {
      uVar10 = uVar10 + 1;
    }
LAB_0c46a69c:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar31 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar31 < uVar10) {
      uVar31 = uVar10;
    }
    if (uVar31 == 1) {
      uVar7 = puVar6[1];
      if (1 < uVar7) {
        uVar31 = 2;
        goto LAB_0c46a82c;
      }
      puVar4 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar21 = *puVar6;
      *puVar6 = (uint)puVar4;
      if (uVar21 != 0) {
        uVar31 = 2;
LAB_0c46a6ea:
        FUN_0c9c1eac(uVar21,puVar6[1] << 2);
        puVar4 = (undefined4 *)*puVar6;
        goto LAB_0c46a6f8;
      }
      uVar31 = 2;
      *puVar4 = 0;
      puVar6[1] = 2;
LAB_0c46a70c:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar4 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if (uVar31 * 4 == iVar9) break;
        puVar4 = (undefined4 *)*puVar6;
      }
      piVar13 = (int *)puVar6[2];
      if (piVar13 != (int *)0x0) {
        uVar21 = uVar31 - 1;
        uVar7 = piVar13[1];
        if ((uVar21 & uVar31) != 0) {
          if (uVar31 <= uVar7) {
            uVar7 = uVar7 - uVar31 * (uVar7 / uVar31);
          }
          *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
          piVar15 = (int *)*piVar13;
joined_r0x0c46a758:
          if (piVar15 != (int *)0x0) {
            do {
              uVar21 = piVar15[1];
              if (uVar31 <= uVar21) {
                uVar21 = uVar21 - uVar31 * (uVar21 / uVar31);
              }
              if (uVar21 != uVar7) {
                if (*(int *)(*puVar6 + uVar21 * 4) != 0) goto code_r0x0c46a76e;
                *(int **)(*puVar6 + uVar21 * 4) = piVar13;
              }
              piVar27 = (int *)*piVar15;
              uVar7 = uVar21;
              piVar13 = piVar15;
              piVar15 = piVar27;
              if (piVar27 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c46a7ac;
        }
LAB_0c46aa12:
        *(uint **)(*puVar6 + (uVar7 & uVar21) * 4) = puVar6 + 2;
        uVar7 = uVar7 & uVar21;
        piVar15 = (int *)*piVar13;
        while (piVar27 = piVar15, piVar27 != (int *)0x0) {
          while (uVar31 = uVar21 & piVar27[1], uVar31 != uVar7) {
            if (*(int *)(*puVar6 + uVar31 * 4) == 0) {
              *(int **)(*puVar6 + uVar31 * 4) = piVar13;
              break;
            }
            *piVar13 = *piVar27;
            *piVar27 = **(int **)(*puVar6 + uVar31 * 4);
            **(undefined4 **)(*puVar6 + uVar31 * 4) = piVar27;
            piVar27 = (int *)*piVar13;
            if (piVar27 == (int *)0x0) goto LAB_0c46a7ac;
          }
          uVar7 = uVar31;
          piVar13 = piVar27;
          piVar15 = (int *)*piVar27;
        }
      }
LAB_0c46a7ac:
      uVar7 = puVar6[1];
LAB_0c46a7b0:
      puVar3 = (uint *)*puVar6;
      if ((uVar7 - 1 & uVar7) == 0) {
        uVar23 = uVar23 & uVar7 - 1;
      }
      else if (uVar7 <= uVar23) {
        iVar9 = uVar23 - uVar7 * (uVar23 / uVar7);
        iStack_6c = iVar9 * 4;
        puVar24 = (uint *)puVar3[iVar9];
        goto joined_r0x0c46a7d4;
      }
    }
    else {
      if ((uVar31 - 1 & uVar31) != 0) {
        uVar31 = FUN_0c9b1a94(uVar31);
      }
      uVar7 = puVar6[1];
      if (uVar7 < uVar31) {
        if (0x3fffffff < uVar31) goto LAB_0c46ab78;
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar31 << 2);
        uVar21 = *puVar6;
        *puVar6 = (uint)puVar4;
        if (uVar21 != 0) goto LAB_0c46a6ea;
LAB_0c46a6f8:
        uVar21 = 0;
        puVar6[1] = uVar31;
        *puVar4 = 0;
        if (uVar31 != 1) {
          puVar4 = (undefined4 *)*puVar6;
          goto LAB_0c46a70c;
        }
        piVar13 = (int *)puVar6[2];
        if (piVar13 != (int *)0x0) {
          uVar7 = piVar13[1];
          goto LAB_0c46aa12;
        }
        goto LAB_0c46a7ac;
      }
LAB_0c46a82c:
      if (uVar7 <= uVar31) goto LAB_0c46a7b0;
      fVar33 = (float)FPRoundInt((float)puVar6[3] / (float)puVar6[4],0x20,1,0);
      uVar10 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar21 = uVar31;
      if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
          if (uVar31 < uVar10) goto LAB_0c46a9a8;
          goto LAB_0c46a880;
        }
        if (uVar10 <= uVar31) goto LAB_0c46aaaa;
        uVar21 = 1;
LAB_0c46a888:
        puVar4 = (undefined4 *)FUN_0c9c1e5c(uVar21 * 4);
        uVar7 = *puVar6;
        *puVar6 = (uint)puVar4;
        if (uVar7 == 0) {
          puVar6[1] = uVar21;
        }
        else {
          FUN_0c9c1eac(uVar7,puVar6[1] << 2);
          puVar4 = (undefined4 *)*puVar6;
          puVar6[1] = uVar21;
        }
        *puVar4 = 0;
        if (uVar21 == 1) {
          piVar13 = (int *)puVar6[2];
          if (piVar13 != (int *)0x0) {
            uVar31 = 0;
            uVar7 = piVar13[1];
LAB_0c46aaf8:
            *(uint **)(*puVar6 + (uVar7 & uVar31) * 4) = puVar6 + 2;
            uVar21 = uVar7 & uVar31;
            piVar15 = (int *)*piVar13;
            while (piVar27 = piVar15, piVar27 != (int *)0x0) {
              uVar7 = piVar27[1] & uVar31;
              if (uVar7 != uVar21) {
                if (*(int *)(*puVar6 + uVar7 * 4) == 0) {
                  *(int **)(*puVar6 + uVar7 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar27;
                  *piVar27 = **(undefined4 **)(*puVar6 + uVar7 * 4);
                  **(int **)(*puVar6 + uVar7 * 4) = (int)piVar27;
                  uVar7 = uVar21;
                  piVar27 = piVar13;
                }
              }
              uVar21 = uVar7;
              piVar13 = piVar27;
              piVar15 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*puVar6 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar21 * 4 != iVar9);
          piVar13 = (int *)puVar6[2];
          if (piVar13 != (int *)0x0) {
            uVar31 = uVar21 - 1;
            uVar7 = piVar13[1];
            if ((uVar31 & uVar21) == 0) goto LAB_0c46aaf8;
            if (uVar21 <= uVar7) {
              uVar7 = uVar7 - uVar21 * (uVar7 / uVar21);
            }
            *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
            for (piVar15 = (int *)*piVar13; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
              uVar31 = piVar15[1];
              if (uVar21 <= uVar31) {
                uVar31 = uVar31 - uVar21 * (uVar31 / uVar21);
              }
              if (uVar31 != uVar7) {
                if (*(int *)(*puVar6 + uVar31 * 4) == 0) {
                  *(int **)(*puVar6 + uVar31 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar15;
                  *piVar15 = **(int **)(*puVar6 + uVar31 * 4);
                  **(undefined4 **)(*puVar6 + uVar31 * 4) = piVar15;
                  uVar31 = uVar7;
                  piVar15 = piVar13;
                }
              }
              piVar13 = piVar15;
              uVar7 = uVar31;
            }
          }
        }
        goto LAB_0c46a7ac;
      }
      uVar10 = FUN_0c9b1a94();
      if (uVar31 < uVar10) {
LAB_0c46a9a8:
        uVar21 = uVar10;
        if (uVar7 <= uVar10) goto LAB_0c46a7ac;
LAB_0c46a880:
        if (0x3fffffff < uVar21) goto LAB_0c46ab78;
        goto LAB_0c46a888;
      }
LAB_0c46aaaa:
      if (uVar31 != 0) goto LAB_0c46a880;
      uVar21 = *puVar6;
      *puVar6 = 0;
      if (uVar21 == 0) {
        puVar6[1] = 0;
        puVar3 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar21,puVar6[1] << 2);
        puVar3 = (uint *)*puVar6;
        puVar6[1] = 0;
      }
      uVar7 = 0;
    }
    iStack_6c = uVar23 << 2;
  }
  puVar24 = *(uint **)((int)puVar3 + iStack_6c);
joined_r0x0c46a7d4:
  uVar36 = CONCAT44(iStack_78,puStack_74);
  if (puVar24 == (uint *)0x0) {
    uVar21 = puVar6[2];
    puVar6[2] = (uint)puVar26;
    *puVar26 = uVar21;
    *(uint **)((int)puVar3 + iStack_6c) = puVar6 + 2;
    if (*puVar26 != 0) {
      uVar21 = *(uint *)(*puVar26 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar21 = uVar21 & uVar7 - 1;
      }
      else if (uVar7 <= uVar21) {
        uVar21 = uVar21 - uVar7 * (uVar21 / uVar7);
      }
      *(uint **)(*puVar6 + uVar21 * 4) = puVar26;
    }
  }
  else {
    *puVar26 = *puVar24;
    *puVar24 = (uint)puVar26;
  }
  puVar6[3] = puVar6[3] + 1;
LAB_0c46a4b2:
  iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
  piVar13 = *(int **)(iStack_78 + 8);
  if (piVar13 != (int *)0x0) {
    puVar26 = puVar25 + 4;
LAB_0c46a4c8:
    do {
      iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
      puStack_74 = (uint *)uVar36;
      puVar24 = (uint *)puVar25[4];
      puVar20 = puVar26;
      puVar6 = puVar26;
      if (puVar24 != (uint *)0x0) {
        uVar21 = puVar24[4];
        do {
          puVar20 = puVar24;
          if (piVar13[2] < (int)uVar21) {
            puVar28 = (uint *)*puVar24;
            puVar6 = puVar24;
          }
          else {
            if (piVar13[2] <= (int)uVar21) {
              if (*puVar6 != 0) {
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) {
                  return puVar3;
                }
                goto LAB_0c46a4c8;
              }
              break;
            }
            puVar28 = (uint *)puVar24[1];
            puVar6 = puVar24 + 1;
          }
          if (puVar28 == (uint *)0x0) break;
          uVar21 = puVar28[4];
          puVar24 = puVar28;
        } while( true );
      }
      puVar3 = (uint *)FUN_0c9c1e5c(0x14);
      uVar36 = CONCAT44(iStack_78,puStack_74);
      uVar21 = piVar13[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[4] = uVar21;
      puVar3[2] = (uint)puVar20;
      *puVar6 = (uint)puVar3;
      uVar21 = *(uint *)puVar25[3];
      if (uVar21 != 0) {
        puVar25[3] = uVar21;
        puVar3 = (uint *)*puVar6;
      }
      puVar6 = (uint *)puVar25[4];
      bVar32 = puVar6 == puVar3;
      if (bVar32) {
        uVar21 = 1;
      }
      bVar11 = (byte)uVar21;
      if (!bVar32) {
        bVar11 = 0;
      }
      *(byte *)(puVar3 + 3) = bVar11;
      puVar24 = puVar3;
      if (!bVar32) {
        do {
          puVar3 = puVar24;
          puVar20 = (uint *)puVar3[2];
          if ((byte)puVar20[3] != 0) break;
          puVar24 = (uint *)puVar20[2];
          puVar28 = (uint *)*puVar24;
          if (puVar20 == puVar28) {
            puVar28 = (uint *)puVar24[1];
            if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
              if ((uint *)*puVar20 != puVar3) {
                puVar6 = (uint *)puVar20[1];
                uVar21 = *puVar6;
                puVar20[1] = uVar21;
                if (uVar21 != 0) {
                  *(uint **)(uVar21 + 8) = puVar20;
                  puVar24 = (uint *)puVar20[2];
                }
                puVar6[2] = (uint)puVar24;
                puVar3 = (uint *)*puVar24;
                if (puVar20 == puVar3) {
                  *puVar24 = (uint)puVar6;
                }
                if (puVar20 != puVar3) {
                  puVar24[1] = (uint)puVar6;
                }
                *puVar6 = (uint)puVar20;
                puVar20[2] = (uint)puVar6;
                puVar24 = (uint *)puVar6[2];
                puVar20 = puVar6;
              }
              *(byte *)(puVar20 + 3) = 1;
              uVar7 = *puVar24;
              *(byte *)(puVar24 + 3) = 0;
              uVar21 = *(uint *)(uVar7 + 4);
              *puVar24 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar24;
              }
              puVar6 = (uint *)puVar24[2];
              *(uint **)(uVar7 + 8) = puVar6;
              puVar3 = (uint *)*puVar6;
              if (puVar3 == puVar24) {
                *puVar6 = uVar7;
              }
              if (puVar3 != puVar24) {
                puVar6[1] = uVar7;
              }
              *(uint **)(uVar7 + 4) = puVar24;
              puVar24[2] = uVar7;
              break;
            }
          }
          else if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
            if ((uint *)*puVar20 == puVar3) {
              uVar21 = puVar3[1];
              *puVar20 = uVar21;
              if (uVar21 != 0) {
                *(uint **)(uVar21 + 8) = puVar20;
                puVar24 = (uint *)puVar20[2];
              }
              puVar3[2] = (uint)puVar24;
              puVar6 = (uint *)*puVar24;
              if (puVar20 == puVar6) {
                *puVar24 = (uint)puVar3;
              }
              if (puVar20 != puVar6) {
                puVar24[1] = (uint)puVar3;
              }
              puVar3[1] = (uint)puVar20;
              puVar20[2] = (uint)puVar3;
              puVar24 = (uint *)puVar3[2];
              puVar20 = puVar3;
            }
            *(byte *)(puVar20 + 3) = 1;
            puVar6 = (uint *)puVar24[1];
            *(byte *)(puVar24 + 3) = 0;
            uVar21 = *puVar6;
            puVar24[1] = uVar21;
            if (uVar21 != 0) {
              *(uint **)(uVar21 + 8) = puVar24;
            }
            puVar4 = (undefined4 *)puVar24[2];
            puVar6[2] = (uint)puVar4;
            puVar3 = (uint *)*puVar4;
            if (puVar3 == puVar24) {
              *puVar4 = puVar6;
            }
            if (puVar3 != puVar24) {
              puVar4[1] = puVar6;
            }
            *puVar6 = (uint)puVar24;
            puVar24[2] = (uint)puVar6;
            puVar25[5] = puVar25[5] + 1;
            goto LAB_0c46a5c6;
          }
          puVar3 = (uint *)(uint)(puVar6 == puVar24);
          *(byte *)(puVar20 + 3) = 1;
          *(bool *)(puVar24 + 3) = puVar6 == puVar24;
          *(byte *)(puVar28 + 3) = 1;
        } while (puVar6 != puVar24);
      }
      puVar25[5] = puVar25[5] + 1;
LAB_0c46a5c6:
      piVar13 = (int *)*piVar13;
    } while (piVar13 != (int *)0x0);
  }
  return puVar3;
code_r0x0c469efa:
  *piVar15 = *piVar27;
  *piVar27 = **(int **)(*param_3 + (int)puVar6 * 4);
  **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar27;
  piVar27 = (int *)*piVar15;
  goto joined_r0x0c469ee4;
code_r0x0c46a76e:
  *piVar13 = *piVar15;
  *piVar15 = **(int **)(*puVar6 + uVar21 * 4);
  **(undefined4 **)(*puVar6 + uVar21 * 4) = piVar15;
  piVar15 = (int *)*piVar13;
  goto joined_r0x0c46a758;
code_r0x0c46bf16:
  *puVar25 = *puVar20;
  *puVar20 = *(uint *)puRam20103a54[(int)puVar14];
  *(uint **)puRam20103a54[(int)puVar14] = puVar20;
  puVar20 = (uint *)*puVar25;
  goto joined_r0x0c46bf04;
LAB_0c46addc:
  bVar32 = puVar3 == &uStack_150;
  puVar3 = puVar3 + 7;
  if (bVar32) goto joined_r0x0c46ad06;
  goto LAB_0c46ad56;
code_r0x0c46b9b6:
  *puVar6 = *puVar14;
  *puVar14 = *(uint *)puRam20103a54[(int)puVar25];
  puVar25 = (uint *)puRam20103a54[(int)puVar25];
  *puVar25 = (uint)puVar14;
  puVar14 = (uint *)*puVar6;
  goto joined_r0x0c46b996;
code_r0x0c46b6ea:
  *puVar26 = *puVar20;
  *puVar20 = *(uint *)puRam20103a54[(int)puVar5];
  puVar25 = puRam20103a54;
  *(uint **)puRam20103a54[(int)puVar5] = puVar20;
  puVar20 = (uint *)*puVar26;
  goto joined_r0x0c46b6d8;
code_r0x0c46c042:
  *puVar25 = *puVar5;
  *puVar5 = *(uint *)puRam20103a68[(int)puVar18];
  *(uint **)puRam20103a68[(int)puVar18] = puVar5;
  puVar22 = (uint *)*puVar25;
  goto joined_r0x0c46c032;
LAB_0c46b318:
  puVar25 = &uStack_a8;
  puVar3 = puVar6 + 7;
  if (puVar6 == puVar25) goto LAB_0c46b326;
  goto LAB_0c46b2b2;
code_r0x0c46b86e:
  *puVar26 = *puVar24;
  *puVar24 = *(uint *)puRam20103a68[(int)puVar14];
  *(uint **)puRam20103a68[(int)puVar14] = puVar24;
  puVar24 = (uint *)*puVar26;
  goto joined_r0x0c46b856;
code_r0x0c46b572:
  *puVar25 = *puVar14;
  *puVar14 = *(uint *)puRam20103a68[(int)puVar5];
  *(uint **)puRam20103a68[(int)puVar5] = puVar14;
  puVar24 = (uint *)*puVar25;
  goto joined_r0x0c46b562;
LAB_0c46b326:
  puVar6 = puVar6 + 7;
  puVar24 = puStack_230;
joined_r0x0c46b148:
  if ((int)(uStack_b8 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_b0,uStack_b8 & 0xfffffffe);
  }
  puVar25 = (uint *)(uStack_d4 << 0x1f);
  if ((int)puVar25 < 0) {
    FUN_0c9c1eac(puStack_cc,uStack_d4 & 0xfffffffe);
  }
  if ((int)(uStack_f0 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
  }
  puVar28 = (uint *)(uStack_10c << 0x1f);
  if ((int)puVar28 < 0) {
    FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
  }
  if ((int)(uStack_128 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
  }
  if ((int)(uStack_144 << 0x1f) < 0) {
    FUN_0c9c1eac(puStack_13c,uStack_144 & 0xfffffffe);
  }
  FUN_0c9c1eac(puStack_224,0x10);
  FUN_0c9c1eac(puVar24,0x10);
  FUN_0c9c1eac(puStack_220,0x10);
  FUN_0c9c1eac(puStack_22c,0x10);
  puVar3 = puRam20103a48;
  puVar14 = puRam20103a44;
  puVar20 = (uint *)0x20103a40;
  if (-1 < (int)(uRam20103a40 << 0x1f)) {
    *puStack_21c = uRam20103a40;
    puStack_21c[1] = (uint)puRam20103a44;
    puStack_21c[2] = (uint)puRam20103a48;
    puVar3 = puVar24;
LAB_0c46b39a:
    uVar30 = FUN_0c439b3c();
    FUN_0c469a94(puStack_21c,0x20103a68,uVar30);
    if ((int)(uStack_150 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_148,uStack_150 & 0xfffffffe);
    }
    puVar28 = puRam20103a48;
    puVar24 = puRam20103a44;
    puVar25 = (uint *)(uRam20103a40 << 0x1f);
    if (-1 < (int)puVar25) {
      *puStack_21c = uRam20103a40;
      puStack_21c[1] = (uint)puRam20103a44;
      puStack_21c[2] = (uint)puRam20103a48;
      goto LAB_0c46b3c4;
    }
    if (puRam20103a44 < (uint *)0xb) {
      uStack_150 = CONCAT31(uStack_150._1_3_,(char)((int)puRam20103a44 << 1));
      iVar9 = (int)&uStack_150 + 1;
    }
    else {
      if ((uint *)0xffffffef < puRam20103a44) goto LAB_0c46c8ea;
      puVar25 = puRam20103a44 + 4;
      iVar9 = FUN_0c9c1e5c((uint)puVar25 & 0xfffffff0);
      uStack_150 = (uint)puVar25 & 0xfffffff0 | 1;
      puStack_14c = puVar24;
      iStack_148 = iVar9;
    }
    func_0x0c595c58(iVar9,puVar28,(int)puVar24 + 1);
LAB_0c46b3c4:
    uVar30 = FUN_0c439b3c();
    FUN_0c46a308(puStack_21c,0x20103a54,uVar30);
    if ((int)(uStack_150 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_148,uStack_150 & 0xfffffffe);
    }
    uRam20103a50 = 0x2cc1d194;
    uRam20103a4c = 0x2cc1d1dc;
    return (uint *)0x2cc1d194;
  }
  if (puRam20103a44 < (uint *)0xb) {
    uStack_150 = CONCAT31(uStack_150._1_3_,(char)((int)puRam20103a44 << 1));
    iVar9 = (int)&uStack_150 + 1;
LAB_0c46c644:
    func_0x0c595c58(iVar9,puVar3,(int)puVar14 + 1);
    goto LAB_0c46b39a;
  }
  puVar24 = puRam20103a44;
  if (puRam20103a44 < (uint *)0xfffffff0) {
    puVar25 = puRam20103a44 + 4;
    iVar9 = FUN_0c9c1e5c((uint)puVar25 & 0xfffffff0);
    uStack_150 = (uint)puVar25 & 0xfffffff0 | 1;
    puStack_14c = puVar14;
    iStack_148 = iVar9;
    goto LAB_0c46c644;
  }
LAB_0c46c8ea:
  uVar30 = 0xc46c8ef;
  FUN_0ca47fd4();
  puVar14 = puVar25 + -0x33;
  uStack_290 = 0;
  uStack_278 = 0;
  iStack_274 = 0;
  iStack_270 = 0;
  puStack_26c = (uint *)0x0;
  piStack_280 = (int *)0x0;
  piStack_27c = (int *)0x0;
  uStack_268 = 0;
  uStack_264 = 0x400;
  uStack_28c = 0;
  uStack_288 = 0;
  bStack_260 = 0;
  iStack_25c = 0;
  uStack_284 = 0;
  puStack_258 = puVar20;
  puStack_254 = puVar24;
  puStack_250 = puVar28;
  puStack_24c = (undefined1 *)&puStack_238;
  puStack_248 = puVar3;
  puStack_244 = puVar26;
  puStack_240 = puVar6;
  uStack_23c = uVar30;
  piStack_280 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_280 != (int *)0x0) {
    piStack_280[2] = 0;
    piStack_280[3] = 0;
    *piStack_280 = 0;
    piStack_280[4] = 0;
    piStack_280[1] = 0x10000;
  }
  uStack_2b0 = uStack_278;
  iStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2a4 = 0;
  uStack_2a0 = 0;
  uStack_29c = 0x100;
  bStack_298 = 0;
  iStack_294 = 0;
  puVar26 = extraout_r1;
  do {
    puStack_2c8 = puVar26;
    puVar26 = (uint *)((int)puStack_2c8 + 1);
    uVar21 = (uint)(byte)((byte)*puStack_2c8 - 9);
    puStack_2c4 = extraout_r1;
    puStack_2bc = puStack_2c8;
    puStack_2b8 = extraout_r1;
    piStack_27c = piStack_280;
    if (0x17 < uVar21) {
      if ((byte)*puStack_2c8 == 0) {
        iStack_25c = (int)puStack_2c8 - (int)extraout_r1;
        bStack_298 = 1;
        bStack_260 = 1;
        uStack_2a4 = 0;
        goto LAB_0c46ca2a;
      }
      break;
    }
  } while ((int)((0x800013U >> uVar21) << 0x1f) < 0);
  FUN_0c387590(&uStack_2b0,&puStack_2c8,&uStack_290);
  if (bStack_298 != 0) {
    bStack_260 = bStack_298;
    uStack_2a4 = uStack_2a8;
    iStack_25c = iStack_294;
LAB_0c46ca2a:
    do {
      uStack_2a8 = uStack_2a4;
      iStack_294 = iStack_25c;
      FUN_0ca57f88(iStack_270);
      iStack_270 = 0;
      puStack_26c = (uint *)0x0;
      uStack_268 = 0;
      FUN_0ca57f88(uStack_2a8);
      if (iStack_2ac != 0) {
        FUN_0c9c1eac(iStack_2ac,1);
      }
      if (bStack_260 != 0) {
        puVar26 = (uint *)0x0;
        goto LAB_0c46ca5e;
      }
      uVar21 = 0;
      sVar12 = uStack_284._2_2_;
      if (uStack_284._2_2_ != 4) {
        puVar26 = (uint *)0x0;
        goto LAB_0c46ca5e;
      }
      do {
        while( true ) {
          uVar7 = uVar21;
          if (uStack_290 <= uVar7) goto LAB_0c46cb60;
          iVar9 = uStack_288 + uVar7 * 0x10;
          if ((int)((uint)*(ushort *)(iVar9 + 0xe) << 0x15) < 0) break;
          uVar21 = uVar7 + 1;
          if (sVar12 != 4) goto LAB_0c46cb22;
        }
        if (-1 < (int)((uint)*(ushort *)(iVar9 + 0xe) << 0x13)) {
          iVar9 = *(int *)(iVar9 + 8);
        }
        FUN_0c9c303c(puVar14,iVar9);
        FUN_0c9c2adc(puVar14,10);
        uVar21 = uVar7 + 1;
        sVar12 = uStack_284._2_2_;
      } while (uStack_284._2_2_ == 4);
LAB_0c46cb22:
      iVar9 = uVar7 + 1;
      FUN_0ca3dfe4(0x2cc09220,0x5c0,0);
      bVar11 = bStack_260;
LAB_0c46cb2e:
      bStack_260 = bVar11;
      FUN_0ca3dfe4(0x2cc09220,0x872,iVar9);
LAB_0c46cb3a:
      uStack_2a4 = uStack_2a8;
      iStack_25c = (int)puVar26 - (int)puStack_2c4;
      bStack_298 = 2;
      bStack_260 = 2;
    } while( true );
  }
  puStack_2b8 = puStack_2c4;
  puVar26 = puStack_2c8;
  do {
    puStack_2c8 = puVar26;
    uVar21 = (byte)*puStack_2c8 - 9 & 0xff;
    if (0x17 < uVar21) break;
    puVar26 = (uint *)((int)puStack_2c8 + 1);
  } while ((int)((0x800013U >> uVar21) << 0x1f) < 0);
  bStack_260 = (byte)*puStack_2c8;
  puVar26 = puStack_2c8;
  puStack_2bc = puStack_2c8;
  if (bStack_260 != 0) goto LAB_0c46cb3a;
  iStack_25c = iStack_294;
  uStack_2a4 = uStack_2a8;
  iVar9 = 0;
  puVar26 = puStack_26c;
  bVar11 = 0;
  if ((int)puStack_26c - iStack_270 != 0x10) goto LAB_0c46cb2e;
  puVar6 = puStack_26c + -4;
  if (puVar6 != &uStack_290) {
    uStack_290 = *puVar6;
    uStack_28c = puStack_26c[-3];
    uStack_288 = puStack_26c[-2];
    uStack_284 = puStack_26c[-1];
    ((byte *)((int)puStack_26c + -2))[0] = 0;
    ((byte *)((int)puStack_26c + -2))[1] = 0;
    puStack_26c = puVar6;
    goto LAB_0c46ca2a;
  }
  puStack_26c = puVar6;
  FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
LAB_0c46cb60:
  if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
    puVar26 = (uint *)puVar25[-0x32];
    uVar21 = (int)puVar26 - 1;
    puVar19 = (undefined1 *)(puVar25[-0x31] + uVar21);
    if (*(char *)(puVar25[-0x31] + uVar21) != '\n') goto LAB_0c46cb76;
    puVar25[-0x32] = uVar21;
  }
  else {
    bVar11 = (byte)*puVar14 >> 1;
    puVar26 = (uint *)(uint)bVar11;
    puVar19 = (undefined1 *)((int)puVar25 + (int)(puVar26 + -0x33));
    if (*(char *)((int)puVar25 + (int)(puVar26 + -0x33)) != '\n') goto LAB_0c46cb76;
    *(byte *)puVar14 = (bVar11 - 1) * '\x02';
  }
  *puVar19 = 0;
  if ((int)((uint)(byte)*puVar14 << 0x1f) < 0) {
    puVar26 = (uint *)puVar25[-0x32];
  }
  else {
    puVar26 = (uint *)(uint)(byte)((byte)*puVar14 >> 1);
  }
LAB_0c46cb76:
  if (puVar26 != (uint *)0x0) {
    puVar26 = (uint *)0x1;
  }
LAB_0c46ca5e:
  piVar13 = piStack_27c;
  if (piStack_27c != (int *)0x0) {
    iVar9 = *piStack_27c;
    while (iVar9 != 0) {
      if (iVar9 == piVar13[2]) {
        *(undefined4 *)(iVar9 + 4) = 0;
        break;
      }
      iVar9 = *(int *)(iVar9 + 8);
      FUN_0ca57f88();
      *piVar13 = iVar9;
    }
    if (piVar13[4] != 0) {
      FUN_0c9c1eac(piVar13[4],1);
    }
    FUN_0c9c1eac(piVar13,0x14);
  }
  FUN_0ca57f88(iStack_270);
  if (iStack_274 != 0) {
    FUN_0c9c1eac(iStack_274,1);
  }
  return puVar26;
}


