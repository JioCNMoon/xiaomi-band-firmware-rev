// FUN_0c485ccc @ 0xc485ccc  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c485ccc(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  byte *pbVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  uint *puVar23;
  byte *pbVar24;
  undefined4 uVar25;
  uint uVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined1 auStack_278 [4];
  uint uStack_274;
  uint *puStack_270;
  uint *puStack_26c;
  uint *puStack_268;
  uint *puStack_264;
  uint uStack_25c;
  byte bStack_258;
  undefined1 uStack_257;
  undefined2 uStack_256;
  undefined4 uStack_254;
  uint uStack_250;
  undefined1 uStack_24c;
  undefined2 uStack_24b;
  undefined1 uStack_249;
  uint uStack_248;
  undefined1 auStack_244 [4];
  uint *puStack_240;
  uint *puStack_23c;
  undefined1 auStack_238 [4];
  uint *puStack_234;
  uint *puStack_230;
  uint uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  uint uStack_1fc;
  undefined4 uStack_1f8;
  uint uStack_1f4;
  uint uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 uStack_1cc;
  uint uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  uint uStack_1ac;
  undefined1 uStack_1a8;
  undefined1 auStack_1a4 [4];
  uint *puStack_1a0;
  uint *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined4 uStack_188;
  undefined1 uStack_184;
  uint uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_140;
  undefined1 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  uint uStack_100;
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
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
  uint uStack_84;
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
  
  bVar9 = (byte)*param_1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  puVar20 = (uint *)(uint)bVar9;
  if (bVar27) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar20 = (uint *)param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  puVar4 = puVar20;
  puVar18 = puVar20;
  puVar14 = puVar21;
  if ((uint *)0x3 < puVar20) {
    puVar14 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar21);
    puVar18 = puVar21;
    do {
      puVar1 = puVar18 + 1;
      puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                       (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar18 = puVar1;
    } while (puVar1 != puVar14);
    puVar18 = (uint *)((uint)puVar20 & 3);
  }
  if (puVar18 == (uint *)0x2) {
LAB_0c485d3e:
    puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 1) << 8);
LAB_0c485d44:
    puVar4 = (uint *)(((uint)(byte)*puVar14 ^ (uint)puVar4) * 0x5bd1e995);
  }
  else {
    if (puVar18 == (uint *)0x3) {
      puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10);
      goto LAB_0c485d3e;
    }
    if (puVar18 == (uint *)0x1) goto LAB_0c485d44;
  }
  puVar4 = (uint *)((uint)puVar4 ^ (uint)puVar4 >> 0xd);
  uVar15 = (int)puVar4 * 0x5bd1e995;
  puVar18 = (uint *)param_3[1];
  puVar14 = (uint *)(uVar15 ^ uVar15 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar18 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar24 = (byte *)((int)puVar18 + -1);
    puStack_30 = (uint *)((uint)puVar18 & (uint)pbVar24);
    if (puStack_30 == (uint *)0x0) {
      puVar23 = (uint *)((uint)puVar14 & (uint)pbVar24);
    }
    else {
      puVar23 = puVar14;
      if (puVar18 <= puVar14) {
        puVar23 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
      }
    }
    puStack_2c = (uint *)((int)puVar23 << 2);
    piVar10 = *(int **)(*param_3 + (int)puVar23 * 4);
    puVar4 = puStack_2c;
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        puVar11 = (uint *)piVar10[1];
        piStack_3c = param_3;
        if (puVar14 == puVar11) {
LAB_0c485dca:
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar4 = (uint *)(uVar15 << 0x1f);
          if ((int)puVar4 < 0) goto LAB_0c485dd6;
LAB_0c485fc4:
          if (puVar20 == (uint *)(uVar15 >> 1)) {
            if (puVar20 == (uint *)0x0) goto LAB_0c485e76;
            puVar4 = (uint *)((int)puVar21 + -1);
            puVar16 = puVar11;
            while( true ) {
              puVar16 = (uint *)((int)puVar16 + 1);
              puVar4 = (uint *)((int)puVar4 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar4;
              if ((uint *)(uint)*(byte *)puVar16 != puVar1) break;
              puVar1 = (uint *)((int)puVar11 - (int)puVar16);
              if ((byte *)((int)puVar1 + (uVar15 >> 1)) == (byte *)0x0) goto LAB_0c485e76;
            }
          }
        }
        else {
          puVar4 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar18 <= puVar11) {
                puVar4 = (uint *)((uint)puVar11 / (uint)puVar18);
                puVar11 = (uint *)((int)puVar11 - (int)puVar18 * (int)puVar4);
              }
              if ((puVar23 != puVar11) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c485df6;
              puVar11 = (uint *)piVar10[1];
            } while (puVar14 != puVar11);
            goto LAB_0c485dca;
          }
          do {
            if ((puVar23 != (uint *)((uint)pbVar24 & (uint)puVar11)) ||
               (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c485df6;
            puVar11 = (uint *)piVar10[1];
          } while (puVar14 != puVar11);
          uVar15 = (uint)*(byte *)(piVar10 + 2);
          puVar11 = (uint *)(piVar10 + 2);
          puVar4 = (uint *)(uVar15 << 0x1f);
          if (-1 < (int)puVar4) goto LAB_0c485fc4;
LAB_0c485dd6:
          if (((uint *)puVar11[1] == puVar20) &&
             (puVar4 = puVar20, puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar11[2]),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c485e76;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c485df6:
  piVar10 = (int *)FUN_0c9c1e5c(0x20);
  puVar11 = (uint *)(piVar10 + 2);
  if (puVar11 == (uint *)0x0) {
LAB_0c485e20:
    fVar28 = (float)param_3[4];
    fVar30 = (float)(param_3[3] + 1);
    fVar29 = (float)puVar18 * fVar28;
    piVar10[1] = (int)puVar14;
    *piVar10 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (puVar18 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c486060;
      }
      puVar1 = (uint *)*param_3;
    }
    else {
      puVar1 = (uint *)((int)puVar18 * 2);
      if (puVar18 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c486060:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar21 < puVar1) {
        puVar21 = puVar1;
      }
      if (puVar21 == (uint *)0x1) {
        puVar18 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar18) {
          puVar21 = (uint *)0x2;
          goto LAB_0c4861f0;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar7 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar7 != 0) {
          puVar21 = (uint *)0x2;
LAB_0c4860ae:
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c4860bc;
        }
        puVar21 = (uint *)0x2;
        *puVar3 = 0;
        param_3[1] = 2;
LAB_0c4860d0:
        iVar7 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
          if ((int)puVar21 * 4 == iVar7) break;
          puVar3 = (undefined4 *)*param_3;
        }
        piVar12 = (int *)param_3[2];
        if (piVar12 != (int *)0x0) {
          pbVar24 = (byte *)((int)puVar21 + -1);
          puVar20 = (uint *)piVar12[1];
          if (((uint)pbVar24 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar21 * ((uint)puVar20 / (uint)puVar21));
            }
            *(int **)(*param_3 + (int)puVar20 * 4) = param_3 + 2;
            piVar22 = (int *)*piVar12;
joined_r0x0c48611c:
            if (piVar22 != (int *)0x0) {
              do {
                puVar4 = (uint *)piVar22[1];
                if (puVar21 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar21 * ((uint)puVar4 / (uint)puVar21));
                }
                if (puVar4 != puVar20) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) != 0) goto code_r0x0c486132;
                  *(int **)(*param_3 + (int)puVar4 * 4) = piVar12;
                }
                piVar6 = (int *)*piVar22;
                puVar20 = puVar4;
                piVar12 = piVar22;
                piVar22 = piVar6;
                if (piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c486170;
          }
LAB_0c4863d6:
          uVar15 = (uint)puVar20 & (uint)pbVar24;
          *(int **)(*param_3 + uVar15 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar12;
joined_r0x0c4863e8:
          if (piVar22 != (int *)0x0) {
            do {
              uVar5 = (uint)pbVar24 & piVar22[1];
              if (uVar5 != uVar15) {
                if (*(int *)(*param_3 + uVar5 * 4) != 0) goto code_r0x0c486400;
                *(int **)(*param_3 + uVar5 * 4) = piVar12;
              }
              piVar6 = (int *)*piVar22;
              uVar15 = uVar5;
              piVar12 = piVar22;
              piVar22 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c486170:
        puVar18 = (uint *)param_3[1];
LAB_0c486174:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar14) {
          iVar7 = (int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18);
          puStack_2c = (uint *)(iVar7 * 4);
          piVar12 = (int *)puVar1[iVar7];
          goto joined_r0x0c486198;
        }
      }
      else {
        if (((uint)((int)puVar21 + -1) & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c9b1a94(puVar21);
        }
        puVar18 = (uint *)param_3[1];
        if (puVar18 < puVar21) {
          if ((uint *)0x3fffffff < puVar21) goto LAB_0c48653c;
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar21 << 2);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 != 0) goto LAB_0c4860ae;
LAB_0c4860bc:
          pbVar24 = (byte *)0x0;
          param_3[1] = (int)puVar21;
          *puVar3 = 0;
          if (puVar21 != (uint *)0x1) {
            puVar3 = (undefined4 *)*param_3;
            goto LAB_0c4860d0;
          }
          piVar12 = (int *)param_3[2];
          if (piVar12 != (int *)0x0) {
            puVar20 = (uint *)piVar12[1];
            goto LAB_0c4863d6;
          }
          goto LAB_0c486170;
        }
LAB_0c4861f0:
        if (puVar18 <= puVar21) goto LAB_0c486174;
        fVar28 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        puVar20 = puVar21;
        if (((uint *)0x2 < puVar18) && (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar21 < puVar1) goto LAB_0c48636c;
            goto LAB_0c486244;
          }
          if (puVar1 <= puVar21) goto LAB_0c48646e;
          puVar20 = (uint *)0x1;
LAB_0c48624c:
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar20 * 4);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 == 0) {
            param_3[1] = (int)puVar20;
          }
          else {
            FUN_0c9c1eac(iVar7,param_3[1] << 2);
            puVar3 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar20;
          }
          *puVar3 = 0;
          if (puVar20 == (uint *)0x1) {
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)0x0;
              puVar21 = (uint *)piVar12[1];
LAB_0c4864bc:
              *(int **)(*param_3 + ((uint)puVar21 & (uint)pbVar24) * 4) = param_3 + 2;
              uVar15 = (uint)puVar21 & (uint)pbVar24;
              piVar22 = (int *)*piVar12;
              while (piVar6 = piVar22, piVar6 != (int *)0x0) {
                uVar5 = piVar6[1] & (uint)pbVar24;
                if (uVar5 != uVar15) {
                  if (*(int *)(*param_3 + uVar5 * 4) == 0) {
                    *(int **)(*param_3 + uVar5 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar6;
                    *piVar6 = **(undefined4 **)(*param_3 + uVar5 * 4);
                    **(int **)(*param_3 + uVar5 * 4) = (int)piVar6;
                    uVar5 = uVar15;
                    piVar6 = piVar12;
                  }
                }
                uVar15 = uVar5;
                piVar12 = piVar6;
                piVar22 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar20 * 4 != iVar7);
            piVar12 = (int *)param_3[2];
            if (piVar12 != (int *)0x0) {
              pbVar24 = (byte *)((int)puVar20 + -1);
              puVar21 = (uint *)piVar12[1];
              if (((uint)pbVar24 & (uint)puVar20) == 0) goto LAB_0c4864bc;
              if (puVar20 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)puVar20 * ((uint)puVar21 / (uint)puVar20));
              }
              *(int **)(*param_3 + (int)puVar21 * 4) = param_3 + 2;
              for (piVar22 = (int *)*piVar12; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
                puVar4 = (uint *)piVar22[1];
                if (puVar20 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar20 * ((uint)puVar4 / (uint)puVar20));
                }
                if (puVar4 != puVar21) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar4 * 4) = piVar12;
                  }
                  else {
                    *piVar12 = *piVar22;
                    *piVar22 = **(int **)(*param_3 + (int)puVar4 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar22;
                    puVar4 = puVar21;
                    piVar22 = piVar12;
                  }
                }
                piVar12 = piVar22;
                puVar21 = puVar4;
              }
            }
          }
          goto LAB_0c486170;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar21 < puVar1) {
LAB_0c48636c:
          puVar20 = puVar1;
          if (puVar18 <= puVar1) goto LAB_0c486170;
LAB_0c486244:
          if ((uint *)0x3fffffff < puVar20) goto LAB_0c48653c;
          goto LAB_0c48624c;
        }
LAB_0c48646e:
        if (puVar21 != (uint *)0x0) goto LAB_0c486244;
        iVar7 = *param_3;
        *param_3 = 0;
        if (iVar7 == 0) {
          param_3[1] = 0;
          puVar1 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar1 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar18 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar14 << 2);
    }
    piVar12 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c486198:
    if (piVar12 == (int *)0x0) {
      iVar7 = param_3[2];
      param_3[2] = (int)piVar10;
      *piVar10 = iVar7;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar10 != 0) {
        puVar20 = *(uint **)(*piVar10 + 4);
        if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar18 + -1));
        }
        else if (puVar18 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar18 * ((uint)puVar20 / (uint)puVar18));
        }
        *(int **)(*param_3 + (int)puVar20 * 4) = piVar10;
      }
    }
    else {
      *piVar10 = *piVar12;
      *piVar12 = (int)piVar10;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c485e76:
    piVar10 = *(int **)(iStack_38 + 8);
    if (piVar10 != (int *)0x0) {
      puVar20 = puVar11 + 4;
LAB_0c485e8c:
      do {
        puVar4 = (uint *)puVar11[4];
        puVar18 = puVar20;
        puVar21 = puVar20;
        if (puVar4 != (uint *)0x0) {
          uVar15 = puVar4[4];
          do {
            puVar18 = puVar4;
            if (piVar10[2] < (int)uVar15) {
              puVar14 = (uint *)*puVar4;
              puVar21 = puVar4;
            }
            else {
              if (piVar10[2] <= (int)uVar15) {
                if (*puVar21 != 0) {
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c485e8c;
                }
                break;
              }
              puVar14 = (uint *)puVar4[1];
              puVar21 = puVar4 + 1;
            }
            if (puVar14 == (uint *)0x0) break;
            uVar15 = puVar14[4];
            puVar4 = puVar14;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar15 = piVar10[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar15;
        puVar1[2] = (uint)puVar18;
        *puVar21 = (uint)puVar1;
        uVar15 = *(uint *)puVar11[3];
        if (uVar15 != 0) {
          puVar11[3] = uVar15;
          puVar1 = (uint *)*puVar21;
        }
        puVar21 = (uint *)puVar11[4];
        bVar27 = puVar21 == puVar1;
        if (bVar27) {
          uVar15 = 1;
        }
        bVar9 = (byte)uVar15;
        if (!bVar27) {
          bVar9 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar9;
        puVar4 = puVar1;
        if (!bVar27) {
          do {
            puVar1 = puVar4;
            puVar18 = (uint *)puVar1[2];
            if ((byte)puVar18[3] != 0) break;
            puVar4 = (uint *)puVar18[2];
            puVar14 = (uint *)*puVar4;
            if (puVar18 == puVar14) {
              puVar14 = (uint *)puVar4[1];
              if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
                if ((uint *)*puVar18 != puVar1) {
                  puVar21 = (uint *)puVar18[1];
                  uVar15 = *puVar21;
                  puVar18[1] = uVar15;
                  if (uVar15 != 0) {
                    *(uint **)(uVar15 + 8) = puVar18;
                    puVar4 = (uint *)puVar18[2];
                  }
                  puVar21[2] = (uint)puVar4;
                  puVar1 = (uint *)*puVar4;
                  if (puVar18 == puVar1) {
                    *puVar4 = (uint)puVar21;
                  }
                  if (puVar18 != puVar1) {
                    puVar4[1] = (uint)puVar21;
                  }
                  *puVar21 = (uint)puVar18;
                  puVar18[2] = (uint)puVar21;
                  puVar4 = (uint *)puVar21[2];
                  puVar18 = puVar21;
                }
                *(byte *)(puVar18 + 3) = 1;
                uVar5 = *puVar4;
                *(byte *)(puVar4 + 3) = 0;
                uVar15 = *(uint *)(uVar5 + 4);
                *puVar4 = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar4;
                }
                puVar21 = (uint *)puVar4[2];
                *(uint **)(uVar5 + 8) = puVar21;
                puVar1 = (uint *)*puVar21;
                if (puVar1 == puVar4) {
                  *puVar21 = uVar5;
                }
                if (puVar1 != puVar4) {
                  puVar21[1] = uVar5;
                }
                *(uint **)(uVar5 + 4) = puVar4;
                puVar4[2] = uVar5;
                break;
              }
            }
            else if ((puVar14 == (uint *)0x0) || ((byte)puVar14[3] != 0)) {
              if ((uint *)*puVar18 == puVar1) {
                uVar15 = puVar1[1];
                *puVar18 = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar18;
                  puVar4 = (uint *)puVar18[2];
                }
                puVar1[2] = (uint)puVar4;
                puVar21 = (uint *)*puVar4;
                if (puVar18 == puVar21) {
                  *puVar4 = (uint)puVar1;
                }
                if (puVar18 != puVar21) {
                  puVar4[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar18;
                puVar18[2] = (uint)puVar1;
                puVar4 = (uint *)puVar1[2];
                puVar18 = puVar1;
              }
              *(byte *)(puVar18 + 3) = 1;
              puVar21 = (uint *)puVar4[1];
              *(byte *)(puVar4 + 3) = 0;
              uVar15 = *puVar21;
              puVar4[1] = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar4;
              }
              puVar3 = (undefined4 *)puVar4[2];
              puVar21[2] = (uint)puVar3;
              puVar1 = (uint *)*puVar3;
              if (puVar1 == puVar4) {
                *puVar3 = puVar21;
              }
              if (puVar1 != puVar4) {
                puVar3[1] = puVar21;
              }
              *puVar21 = (uint)puVar4;
              puVar4[2] = (uint)puVar21;
              puVar11[5] = puVar11[5] + 1;
              goto LAB_0c485f8a;
            }
            puVar1 = (uint *)(uint)(puVar21 == puVar4);
            *(byte *)(puVar18 + 3) = 1;
            *(bool *)(puVar4 + 3) = puVar21 == puVar4;
            *(byte *)(puVar14 + 3) = 1;
          } while (puVar21 != puVar4);
        }
        puVar11[5] = puVar11[5] + 1;
LAB_0c485f8a:
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar15 = puStack_34[1];
    uVar5 = puStack_34[2];
    *puVar11 = *puStack_34;
    piVar10[3] = uVar15;
    piVar10[4] = uVar5;
LAB_0c485e14:
    puVar4 = (uint *)(piVar10 + 6);
    piVar10[5] = (int)puVar4;
    piVar10[6] = 0;
    piVar10[7] = 0;
    goto LAB_0c485e20;
  }
  puVar20 = (uint *)puStack_34[1];
  puVar21 = (uint *)puStack_34[2];
  if (puVar20 < (uint *)0xb) {
    *(byte *)puVar11 = (byte)((int)puVar20 << 1);
    iVar7 = (int)piVar10 + 9;
LAB_0c486390:
    func_0x0c595c58(iVar7,puVar21,(byte *)((int)puVar20 + 1));
    goto LAB_0c485e14;
  }
  puVar4 = puStack_34;
  if (puVar20 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar20 + 4) & 0xfffffff0);
    iVar7 = FUN_0c9c1e5c(puStack_30);
    piVar10[4] = iVar7;
    *puVar11 = (uint)puStack_30 | 1;
    piVar10[3] = (int)puVar20;
    goto LAB_0c486390;
  }
LAB_0c48653c:
  uVar25 = 0xc486541;
  uVar31 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar31;
  bVar9 = (byte)*puVar1;
  bVar27 = (bVar9 & 1) == 0;
  if (bVar27) {
    bVar9 = bVar9 >> 1;
  }
  uVar15 = (uint)bVar9;
  if (bVar27) {
    puVar23 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar15 = puVar1[1];
    puVar23 = (uint *)puVar1[2];
  }
  uVar5 = uVar15;
  uVar17 = uVar15;
  puVar16 = puVar23;
  if (3 < uVar15) {
    puVar16 = (uint *)((uVar15 - 4 & 0xfffffffc) + 4 + (int)puVar23);
    puVar2 = puVar23;
    do {
      puVar1 = puVar2 + 1;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*puVar2 * 0x5bd1e995 ^ *puVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar2 = puVar1;
    } while (puVar1 != puVar16);
    uVar17 = uVar15 & 3;
  }
  if (uVar17 == 2) {
LAB_0c4865b2:
    uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
LAB_0c4865b8:
    uVar5 = ((byte)*puVar16 ^ uVar5) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10;
      goto LAB_0c4865b2;
    }
    if (uVar17 == 1) goto LAB_0c4865b8;
  }
  uVar17 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar5 = puVar4[1];
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  puStack_64 = puVar14;
  piStack_60 = piVar10;
  puStack_5c = puVar11;
  piStack_54 = param_3;
  puStack_50 = puVar18;
  puStack_4c = puVar21;
  puStack_48 = puVar20;
  uStack_44 = uVar25;
  if (uVar5 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar26 = uVar5 - 1;
    uStack_70 = uVar5 & uVar26;
    if (uStack_70 == 0) {
      uVar8 = uVar17 & uVar26;
    }
    else {
      uVar8 = uVar17;
      if (uVar5 <= uVar17) {
        uVar8 = uVar17 - uVar5 * (uVar17 / uVar5);
      }
    }
    iStack_6c = uVar8 << 2;
    piVar10 = *(int **)(*puVar4 + uVar8 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar10 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
        puStack_74 = (uint *)uVar31;
        uVar13 = piVar10[1];
        puStack_7c = puVar4;
        if (uVar17 == uVar13) {
LAB_0c48663e:
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c48664a;
LAB_0c486838:
          if (uVar15 == uVar13 >> 1) {
            if (uVar15 == 0) goto LAB_0c4866ea;
            pbVar24 = (byte *)((int)puVar23 + -1);
            puVar21 = puVar20;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              pbVar24 = pbVar24 + 1;
              puVar1 = (uint *)(uint)*pbVar24;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar20 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c4866ea;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar5 <= uVar13) {
                uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
              }
              if ((uVar8 != uVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c48666a;
              uVar13 = piVar10[1];
            } while (uVar17 != uVar13);
            goto LAB_0c48663e;
          }
          do {
            if ((uVar8 != (uVar26 & uVar13)) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
            goto LAB_0c48666a;
            uVar13 = piVar10[1];
          } while (uVar17 != uVar13);
          uVar13 = (uint)*(byte *)(piVar10 + 2);
          puVar20 = (uint *)(piVar10 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c486838;
LAB_0c48664a:
          if (puVar20[1] == uVar15) {
            puStack_80 = puVar23;
            puVar1 = (uint *)FUN_0ca4ed90(puVar20[2],puVar23,uVar15);
            uVar31 = CONCAT44(iStack_78,puStack_74);
            puVar23 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c4866ea;
          }
        }
        puVar4 = puStack_7c;
      }
    }
  }
LAB_0c48666a:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  puStack_74 = (uint *)uVar31;
  puVar21 = (uint *)FUN_0c9c1e5c(0x20);
  puVar20 = puVar21 + 2;
  if (puVar20 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar26 = puStack_74[1];
      uVar8 = puStack_74[2];
      *puVar20 = *puStack_74;
      puVar21[3] = uVar26;
      puVar21[4] = uVar8;
LAB_0c486688:
      puVar21[5] = (uint)(puVar21 + 6);
      puVar21[6] = 0;
      puVar21[7] = 0;
      goto LAB_0c486694;
    }
    uVar15 = puStack_74[1];
    uVar26 = puStack_74[2];
    if (uVar15 < 0xb) {
      *(byte *)puVar20 = (byte)(uVar15 << 1);
      uVar8 = (int)puVar21 + 9;
LAB_0c486c04:
      func_0x0c595c58(uVar8,uVar26,uVar15 + 1);
      goto LAB_0c486688;
    }
    if (uVar15 < 0xfffffff0) {
      uStack_70 = uVar15 + 0x10 & 0xfffffff0;
      uVar8 = FUN_0c9c1e5c(uStack_70);
      puVar21[4] = uVar8;
      *puVar20 = uStack_70 | 1;
      puVar21[3] = uVar15;
      goto LAB_0c486c04;
    }
LAB_0c486db0:
    uVar8 = 0xc486db5;
    FUN_0ca47fd4();
    puVar1 = puRam20103c78;
    uStack_84 = uVar8;
    puStack_88 = (undefined1 *)uVar15;
    uStack_8c = uVar26;
    uStack_90 = uVar5;
    puStack_94 = puVar4;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar20;
    puStack_a0 = puVar21;
    uStack_a4 = uVar17;
    puVar20 = (uint *)0x0;
    puStack_1a0 = (uint *)0xc485249;
    uStack_180 = 0x10c;
    uStack_17c = 0xc485281;
    auStack_1a4 = (undefined1  [4])0x10b;
    uStack_138 = 0x10e;
    uStack_174 = 0xc484f19;
    uStack_114 = 0x10f;
    uStack_134 = 0xc484f8d;
    uStack_130 = 0;
    uStack_12c = 0xc485225;
    uStack_198 = 0xc484eed;
    uStack_110 = 0xc484fa9;
    uStack_194 = 0;
    uStack_190 = 0;
    uStack_10c = 0;
    uStack_108 = 0xc485231;
    uStack_170 = 0;
    uStack_16c = 0;
    uStack_14c = 0;
    uStack_148 = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    puStack_19c = (uint *)0x0;
    uStack_184 = 2;
    uStack_15c = 0x10d;
    uStack_178 = 0;
    uStack_160 = 2;
    uStack_154 = 0;
    uStack_13c = 2;
    uStack_118 = 2;
    uStack_158 = 0xc484f71;
    uStack_f0 = 0x110;
    uStack_e4 = 0xc485219;
    uStack_ec = 0xc484fc5;
    uStack_e8 = 0;
    uStack_cc = 0xc6;
    uStack_c8 = 0xc484fe1;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_c4 = 0;
    uStack_c0 = 0xc484f45;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_150 = 0xc484bd1;
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_f4 = 2;
    uStack_d0 = 2;
    uStack_ac = 2;
    if (puRam20103c78 != (uint *)0x0) {
      do {
        puRam20103c74[(int)puVar20] = 0;
        puVar21 = puRam20103c7c;
        puVar20 = (uint *)((int)puVar20 + 1);
      } while (puVar1 != puVar20);
      puRam20103c7c = (uint *)0x0;
      uRam20103c80 = 0;
      if (puVar21 != (uint *)0x0) {
        puVar20 = &uStack_180;
        do {
          puVar21[2] = puVar20[-9];
          uVar15 = puVar20[-7];
          puVar21[3] = puVar20[-8];
          puVar21[4] = uVar15;
          uVar15 = puVar20[-5];
          puVar21[5] = puVar20[-6];
          puVar21[6] = uVar15;
          puVar18 = puVar21 + 2;
          puStack_264 = puVar20;
          FUN_0c9c2ef4(puVar21 + 7,puVar20 + -4);
          puVar1 = (uint *)*puVar18;
          *(byte *)(puVar21 + 10) = (byte)puVar20[-1];
          puVar4 = (uint *)*puVar21;
          puVar21[1] = (uint)puVar1;
          if (puRam20103c78 == (uint *)0x0) {
            fVar28 = (float)FPRoundInt((float)(uRam20103c80 + 1) / fRam20103c84,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar18 < (uint *)0x2) {
              puVar1 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103c74 != (uint *)0x0) {
                puVar18 = (uint *)0x2;
                puVar14 = puRam20103c74;
                puRam20103c74 = puVar1;
                goto LAB_0c488166;
              }
              puRam20103c74 = puVar1;
              *puVar1 = 0;
              puVar18 = (uint *)0x2;
              puRam20103c78 = (uint *)0x2;
            }
            else {
              if (puVar18 == (uint *)0x0) {
                puVar18 = (uint *)0x1;
              }
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c488708;
LAB_0c48814a:
              puVar14 = puRam20103c78;
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar27 = puRam20103c74 != (uint *)0x0;
              puVar14 = puRam20103c74;
              puRam20103c74 = puVar1;
              if (bVar27) {
LAB_0c488166:
                FUN_0c9c1eac(puVar14,(int)puRam20103c78 << 2);
              }
              puRam20103c78 = puVar18;
              *puRam20103c74 = 0;
              if (puVar18 == (uint *)0x1) {
                if (puRam20103c7c != (uint *)0x0) {
                  pbVar24 = (byte *)0x0;
                  puVar1 = (uint *)puRam20103c7c[1];
                  goto LAB_0c488a66;
                }
                goto LAB_0c48821a;
              }
            }
            iVar7 = 4;
            do {
              pbVar24 = (byte *)((int)puRam20103c74 + iVar7);
              pbVar24[0] = 0;
              puVar14 = puRam20103c7c;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar18 * 4);
            if (puRam20103c7c != (uint *)0x0) {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puVar1 = (uint *)puRam20103c7c[1];
              if (((uint)pbVar24 & (uint)puVar18) != 0) {
                if (puVar18 <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 - (int)puVar18 * ((uint)puVar1 / (uint)puVar18));
                }
                puRam20103c74[(int)puVar1] = 0x20103c7c;
                puVar23 = (uint *)*puVar14;
joined_r0x0c4881c8:
                if (puVar23 != (uint *)0x0) {
                  do {
                    puVar11 = (uint *)puVar23[1];
                    if (puVar18 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                    }
                    if (puVar11 != puVar1) {
                      if (puRam20103c74[(int)puVar11] != 0) goto code_r0x0c4881da;
                      puRam20103c74[(int)puVar11] = (uint)puVar14;
                    }
                    puVar16 = (uint *)*puVar23;
                    puVar1 = puVar11;
                    puVar14 = puVar23;
                    puVar23 = puVar16;
                    if (puVar16 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c48821a;
              }
LAB_0c488a66:
              puVar18 = puRam20103c7c;
              uVar15 = (uint)puVar1 & (uint)pbVar24;
              puRam20103c74[uVar15] = 0x20103c7c;
              puVar1 = (uint *)*puVar18;
joined_r0x0c488a7a:
              if (puVar1 != (uint *)0x0) {
                do {
                  uVar5 = puVar1[1] & (uint)pbVar24;
                  if (uVar5 != uVar15) {
                    if (puRam20103c74[uVar5] != 0) goto code_r0x0c488a8e;
                    puRam20103c74[uVar5] = (uint)puVar18;
                  }
                  puVar14 = (uint *)*puVar1;
                  uVar15 = uVar5;
                  puVar18 = puVar1;
                  puVar1 = puVar14;
                  if (puVar14 == (uint *)0x0) break;
                } while( true );
              }
            }
            goto LAB_0c48821a;
          }
          pbVar24 = (byte *)((int)puRam20103c78 + -1);
          puVar14 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
          if (puVar14 == (uint *)0x0) {
            puStack_268 = (uint *)((uint)puVar1 & (uint)pbVar24);
LAB_0c486f2c:
            piVar10 = (int *)puRam20103c74[(int)puStack_268];
            if (piVar10 == (int *)0x0) goto LAB_0c48866e;
LAB_0c486f3a:
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c48866e;
            if (puVar14 == (uint *)0x0) {
              do {
                while (puVar23 = puStack_268, puVar1 != (uint *)piVar10[1]) {
                  if ((puStack_268 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4884d8;
                }
                if (piVar10[2] == *puVar18) goto LAB_0c486fb8;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar11 = (uint *)piVar10[1];
                puVar23 = puVar14;
                if (puVar1 == puVar11) {
                  if (*puVar18 == piVar10[2]) goto LAB_0c486fb8;
                }
                else {
                  if (puRam20103c78 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 -
                                      (int)puRam20103c78 * ((uint)puVar11 / (uint)puRam20103c78));
                  }
                  if (puStack_268 != puVar11) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
LAB_0c4884d8:
            puStack_268 = puVar23;
            fVar29 = (float)(uRam20103c80 + 1);
            fVar28 = (float)puRam20103c78 * fRam20103c84;
            if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
            goto LAB_0c488502;
            puVar14 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
LAB_0c488228:
            puVar11 = puRam20103c78;
            puVar23 = puRam20103c74;
            if (puVar14 == (uint *)0x0) goto LAB_0c4885b2;
            if (puRam20103c78 <= puVar1) {
              puVar1 = (uint *)((int)puVar1 -
                               (int)puRam20103c78 * ((uint)puVar1 / (uint)puRam20103c78));
            }
            puVar18 = (uint *)puRam20103c74[(int)puVar1];
            if (puVar18 != (uint *)0x0) goto LAB_0c488244;
LAB_0c4885c2:
            *puVar21 = (uint)puRam20103c7c;
            puRam20103c7c = puVar21;
            puRam20103c74[(int)puVar1] = 0x20103c7c;
            if (*puVar21 != 0) {
              puVar1 = *(uint **)(*puVar21 + 4);
              if (puVar14 == (uint *)0x0) {
                puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
              }
              else if (puVar11 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar11 * ((uint)puVar1 / (uint)puVar11));
              }
              puRam20103c74[(int)puVar1] = (uint)puVar21;
            }
          }
          else {
            puStack_268 = puVar1;
            if (puVar1 < puRam20103c78) goto LAB_0c486f2c;
            puStack_268 = (uint *)((int)puVar1 -
                                  (int)puRam20103c78 * ((uint)puVar1 / (uint)puRam20103c78));
            piVar10 = (int *)puRam20103c74[(int)puStack_268];
            if (piVar10 != (int *)0x0) goto LAB_0c486f3a;
LAB_0c48866e:
            fVar29 = (float)(uRam20103c80 + 1);
            if (-1 < (int)((uint)((float)puRam20103c78 * fRam20103c84 < fVar29) << 0x1f))
            goto LAB_0c488228;
LAB_0c488502:
            puVar23 = (uint *)((int)puRam20103c78 * 2);
            if (puRam20103c78 < (uint *)0x3) {
              fVar28 = (float)FPRoundInt(fVar29 / fRam20103c84,0x20,1,0);
              puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar18 < (uint *)((int)puVar23 + 1)) {
                puVar18 = (uint *)((int)puVar23 + 1);
              }
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) == 0) goto LAB_0c48814a;
LAB_0c488708:
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c48853e:
              if (puRam20103c78 < puVar18) goto LAB_0c48814a;
              if (puVar18 < puRam20103c78) goto LAB_0c488548;
              goto LAB_0c48821a;
            }
            fVar28 = (float)FPRoundInt(fVar29 / fRam20103c84,0x20,1,0);
            puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (puVar14 != (uint *)0x0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            puVar18 = puVar23;
            if (puVar23 < puVar1) {
              puVar18 = puVar1;
            }
            if (puVar18 != (uint *)0x1) {
              puVar1 = (uint *)((int)puVar18 + -1);
              if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c488708;
              goto LAB_0c48853e;
            }
            puVar18 = (uint *)0x2;
LAB_0c488548:
            puVar14 = puRam20103c78;
            fVar28 = (float)FPRoundInt((float)uRam20103c80 / fRam20103c84,0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if (((uint *)0x2 < puRam20103c78) &&
               (puVar1 = (uint *)((int)puRam20103c78 + -1),
               ((uint)puVar1 & (uint)puRam20103c78) == 0)) {
              if ((uint *)0x1 < puVar23) {
                puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
                puVar23 = (uint *)(1 << ((uint)puVar1 & 0xff));
                if (puVar18 < puVar23) goto LAB_0c488988;
                goto LAB_0c48898e;
              }
              if (puVar23 <= puVar18) goto LAB_0c48857e;
              puVar18 = (uint *)0x1;
LAB_0c488996:
              puVar14 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar1 = puRam20103c74;
              bVar27 = puRam20103c74 != (uint *)0x0;
              puRam20103c74 = puVar14;
              if (bVar27) {
                FUN_0c9c1eac(puVar1,(int)puRam20103c78 << 2);
              }
              pbVar24 = (byte *)0x0;
              puRam20103c78 = puVar18;
              *puRam20103c74 = 0;
              if (puVar18 == (uint *)0x1) {
                if (puRam20103c7c != (uint *)0x0) {
                  puVar14 = (uint *)puRam20103c7c[1];
LAB_0c489444:
                  puVar1 = puRam20103c7c;
                  puRam20103c74[(uint)puVar14 & (uint)pbVar24] = 0x20103c7c;
                  uVar15 = (uint)puVar14 & (uint)pbVar24;
                  puVar18 = (uint *)*puVar1;
                  while (puVar14 = puVar18, puVar14 != (uint *)0x0) {
                    uVar5 = puVar14[1] & (uint)pbVar24;
                    if (uVar5 != uVar15) {
                      if (puRam20103c74[uVar5] == 0) {
                        puRam20103c74[uVar5] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar14;
                        *puVar14 = *(uint *)puRam20103c74[uVar5];
                        *(uint **)puRam20103c74[uVar5] = puVar14;
                        uVar5 = uVar15;
                        puVar14 = puVar1;
                      }
                    }
                    uVar15 = uVar5;
                    puVar1 = puVar14;
                    puVar18 = (uint *)*puVar14;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103c74 + iVar7);
                  pbVar24[0] = 0;
                  puVar1 = puRam20103c7c;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar18 * 4 != iVar7);
                if (puRam20103c7c != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar18 + -1);
                  puVar14 = (uint *)puRam20103c7c[1];
                  if (((uint)pbVar24 & (uint)puVar18) == 0) goto LAB_0c489444;
                  if (puVar18 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18)
                                      );
                  }
                  puRam20103c74[(int)puVar14] = 0x20103c7c;
                  puVar23 = (uint *)*puVar1;
                  while (puVar11 = puVar23, puVar11 != (uint *)0x0) {
                    puVar16 = (uint *)puVar11[1];
                    if (puVar18 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
                    }
                    if (puVar16 != puVar14) {
                      if (puRam20103c74[(int)puVar16] == 0) {
                        puRam20103c74[(int)puVar16] = (uint)puVar1;
                      }
                      else {
                        *puVar1 = *puVar11;
                        *puVar11 = *(uint *)puRam20103c74[(int)puVar16];
                        *(uint **)puRam20103c74[(int)puVar16] = puVar11;
                        puVar16 = puVar14;
                        puVar11 = puVar1;
                      }
                    }
                    puVar14 = puVar16;
                    puVar1 = puVar11;
                    puVar23 = (uint *)*puVar11;
                  }
                }
              }
LAB_0c48821a:
              pbVar24 = (byte *)((int)puRam20103c78 + -1);
              puVar1 = (uint *)puVar21[1];
              puVar14 = (uint *)((uint)puRam20103c78 & (uint)pbVar24);
              goto LAB_0c488228;
            }
            puVar23 = (uint *)FUN_0c9b1a94();
            if (puVar18 < puVar23) {
LAB_0c488988:
              puVar18 = puVar23;
              if (puVar14 <= puVar23) goto LAB_0c48821a;
LAB_0c48898e:
              if (puVar18 < (uint *)0x40000000) goto LAB_0c488996;
              goto LAB_0c48959c;
            }
LAB_0c48857e:
            puVar23 = puRam20103c74;
            if (puVar18 != (uint *)0x0) goto LAB_0c48898e;
            if (puRam20103c74 == (uint *)0x0) {
              puVar23 = (uint *)0x0;
              puRam20103c74 = puVar18;
            }
            else {
              puRam20103c74 = puVar18;
              FUN_0c9c1eac(puVar23,(int)puRam20103c78 << 2);
              puVar23 = puRam20103c74;
            }
            pbVar24 = (byte *)0xffffffff;
            puVar1 = (uint *)puVar21[1];
            puVar11 = (uint *)0x0;
            puRam20103c78 = puVar18;
LAB_0c4885b2:
            puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
            puVar18 = (uint *)puVar23[(int)puVar1];
            puVar14 = (uint *)0x0;
            if (puVar18 == (uint *)0x0) goto LAB_0c4885c2;
LAB_0c488244:
            *puVar21 = *puVar18;
            *puVar18 = (uint)puVar21;
          }
          uRam20103c80 = uRam20103c80 + 1;
          puVar23 = puStack_268;
LAB_0c486fb8:
          puStack_268 = puVar23;
          if (puVar4 == (uint *)0x0) goto LAB_0c487006;
          puVar20 = puVar20 + 9;
          puVar21 = puVar4;
        } while (&uStack_84 != puVar20);
        bVar9 = (byte)puVar4[7];
        puVar20 = (uint *)*puVar4;
        while( true ) {
          if ((int)((uint)bVar9 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar4[9],puVar4[7] & 0xfffffffe);
            FUN_0c9c1eac(puVar4,0x2c);
          }
          else {
            FUN_0c9c1eac(puVar4,0x2c);
          }
          if (puVar20 == (uint *)0x0) break;
          bVar9 = (byte)puVar20[7];
          puVar4 = puVar20;
          puVar20 = (uint *)*puVar20;
        }
LAB_0c487006:
        if (puStack_264 != &uStack_a8) goto LAB_0c48756e;
LAB_0c487012:
        if ((int)(uStack_b8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
        }
        if ((int)(uStack_dc << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_d4,uStack_dc & 0xfffffffe);
        }
        if ((int)(uStack_100 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_f8,uStack_100 & 0xfffffffe);
        }
        if ((int)(uStack_124 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_11c,uStack_124 & 0xfffffffe);
        }
        if ((int)(uStack_148 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_140,uStack_148 & 0xfffffffe);
        }
        if ((int)(uStack_16c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_164,uStack_16c & 0xfffffffe);
        }
        if ((int)(uStack_190 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_188,uStack_190 & 0xfffffffe);
        }
        puVar20 = puRam20103c8c;
        puVar4 = (uint *)0x0;
        uStack_25c = CONCAT31((int3)uRam2cd0f1e4,8);
        bStack_258 = (byte)((uint)uRam2cd0f1e4 >> 0x18);
        uStack_249 = uRam2cc86dca;
        uStack_24b = uRam2cc86dc8;
        uStack_257 = 0;
        uStack_1ec = 0x8e;
        uStack_1e8 = 0xc4852b9;
        uStack_1e4 = 0;
        uStack_1e0 = 0xc4854a1;
        uStack_1cc = 2;
        uStack_21c = uStack_25c;
        uStack_218 = CONCAT22(uStack_256,(ushort)bStack_258);
        uStack_214 = uStack_254;
        uStack_1d8 = uStack_25c;
        uStack_1d4 = CONCAT22(uStack_256,(ushort)bStack_258);
        uStack_1d0 = uStack_254;
        uStack_248 = uStack_248 & 0xffffff00;
        uStack_250 = CONCAT31((int3)uRam2cc86dc4,0xe);
        uStack_24c = (undefined1)((uint)uRam2cc86dc4 >> 0x18);
        uStack_1f8 = CONCAT13(uRam2cc86dca,CONCAT21(uRam2cc86dc8,uStack_24c));
        uStack_1dc = 0;
        uStack_1fc = uStack_250;
        uStack_1f4 = uStack_248;
        uStack_1c4 = 0xc48523d;
        uStack_1bc = 0xc485005;
        uStack_1a8 = 2;
        uStack_1c8 = 0x73;
        uStack_1b4 = uStack_250;
        uStack_1b0 = uStack_1f8;
        uStack_1ac = uStack_248;
        uStack_1c0 = 0;
        uStack_1b8 = 0;
        if (puRam20103c8c != (uint *)0x0) {
          do {
            puRam20103c88[(int)puVar4] = 0;
            puVar21 = puRam20103c90;
            puVar4 = (uint *)((int)puVar4 + 1);
          } while (puVar20 != puVar4);
          puRam20103c90 = (uint *)0x0;
          uRam20103c94 = 0;
          if (puVar21 != (uint *)0x0) {
            puVar20 = &uStack_1c8;
            do {
              puVar21[2] = puVar20[-9];
              uVar15 = puVar20[-7];
              puVar21[3] = puVar20[-8];
              puVar21[4] = uVar15;
              uVar15 = puVar20[-5];
              puVar21[5] = puVar20[-6];
              puVar21[6] = uVar15;
              puVar18 = puVar21 + 2;
              puStack_264 = puVar20;
              FUN_0c9c2ef4(puVar21 + 7,puVar20 + -4);
              puVar1 = (uint *)*puVar18;
              *(byte *)(puVar21 + 10) = (byte)puVar20[-1];
              puVar4 = (uint *)*puVar21;
              puVar21[1] = (uint)puVar1;
              if (puRam20103c8c == (uint *)0x0) {
                fVar28 = (float)FPRoundInt((float)(uRam20103c94 + 1) / fRam20103c98,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (puVar18 < (uint *)0x2) {
                  puVar1 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam20103c88 != (uint *)0x0) {
                    puVar18 = (uint *)0x2;
                    puVar14 = puRam20103c88;
                    puRam20103c88 = puVar1;
                    goto LAB_0c4882b4;
                  }
                  puRam20103c88 = puVar1;
                  *puVar1 = 0;
                  puVar18 = (uint *)0x2;
                  puRam20103c8c = (uint *)0x2;
                }
                else {
                  if (puVar18 == (uint *)0x0) {
                    puVar18 = (uint *)0x1;
                  }
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c4886d4;
LAB_0c488298:
                  puVar14 = puRam20103c8c;
                  if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
                  puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar27 = puRam20103c88 != (uint *)0x0;
                  puVar14 = puRam20103c88;
                  puRam20103c88 = puVar1;
                  if (bVar27) {
LAB_0c4882b4:
                    FUN_0c9c1eac(puVar14,(int)puRam20103c8c << 2);
                  }
                  puRam20103c8c = puVar18;
                  *puRam20103c88 = 0;
                  if (puVar18 == (uint *)0x1) {
                    if (puRam20103c90 != (uint *)0x0) {
                      pbVar24 = (byte *)0x0;
                      puVar1 = (uint *)puRam20103c90[1];
                      goto LAB_0c488ade;
                    }
                    goto LAB_0c488368;
                  }
                }
                iVar7 = 4;
                do {
                  pbVar24 = (byte *)((int)puRam20103c88 + iVar7);
                  pbVar24[0] = 0;
                  puVar14 = puRam20103c90;
                  pbVar24[1] = 0;
                  pbVar24[2] = 0;
                  pbVar24[3] = 0;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)puVar18 * 4);
                if (puRam20103c90 != (uint *)0x0) {
                  pbVar24 = (byte *)((int)puVar18 + -1);
                  puVar1 = (uint *)puRam20103c90[1];
                  if (((uint)pbVar24 & (uint)puVar18) != 0) {
                    if (puVar18 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar18 * ((uint)puVar1 / (uint)puVar18))
                      ;
                    }
                    puRam20103c88[(int)puVar1] = 0x20103c90;
                    puVar23 = (uint *)*puVar14;
joined_r0x0c488316:
                    if (puVar23 != (uint *)0x0) {
                      do {
                        puVar11 = (uint *)puVar23[1];
                        if (puVar18 <= puVar11) {
                          puVar11 = (uint *)((int)puVar11 -
                                            (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                        }
                        if (puVar11 != puVar1) {
                          if (puRam20103c88[(int)puVar11] != 0) goto code_r0x0c488328;
                          puRam20103c88[(int)puVar11] = (uint)puVar14;
                        }
                        puVar16 = (uint *)*puVar23;
                        puVar1 = puVar11;
                        puVar14 = puVar23;
                        puVar23 = puVar16;
                        if (puVar16 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c488368;
                  }
LAB_0c488ade:
                  puVar18 = puRam20103c90;
                  uVar15 = (uint)puVar1 & (uint)pbVar24;
                  puRam20103c88[uVar15] = 0x20103c90;
                  puVar1 = (uint *)*puVar18;
joined_r0x0c488af2:
                  if (puVar1 != (uint *)0x0) {
                    do {
                      uVar5 = puVar1[1] & (uint)pbVar24;
                      if (uVar5 != uVar15) {
                        if (puRam20103c88[uVar5] != 0) goto code_r0x0c488b06;
                        puRam20103c88[uVar5] = (uint)puVar18;
                      }
                      puVar14 = (uint *)*puVar1;
                      uVar15 = uVar5;
                      puVar18 = puVar1;
                      puVar1 = puVar14;
                      if (puVar14 == (uint *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c488368;
              }
              pbVar24 = (byte *)((int)puRam20103c8c + -1);
              puVar14 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
              if (puVar14 == (uint *)0x0) {
                puStack_268 = (uint *)((uint)puVar1 & (uint)pbVar24);
LAB_0c48719c:
                piVar10 = (int *)puRam20103c88[(int)puStack_268];
                if (piVar10 == (int *)0x0) goto LAB_0c488624;
LAB_0c4871aa:
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) goto LAB_0c488624;
                if (puVar14 == (uint *)0x0) {
                  do {
                    while (puVar23 = puStack_268, puVar1 != (uint *)piVar10[1]) {
                      if ((puStack_268 != (uint *)((uint)pbVar24 & (uint)piVar10[1])) ||
                         (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4883ae;
                    }
                    if (piVar10[2] == *puVar18) goto LAB_0c487208;
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
                else {
                  do {
                    puVar11 = (uint *)piVar10[1];
                    puVar23 = puVar14;
                    if (puVar1 == puVar11) {
                      if (*puVar18 == piVar10[2]) goto LAB_0c487208;
                    }
                    else {
                      if (puRam20103c8c <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puRam20103c8c * ((uint)puVar11 / (uint)puRam20103c8c)
                                          );
                      }
                      if (puStack_268 != puVar11) break;
                    }
                    piVar10 = (int *)*piVar10;
                  } while (piVar10 != (int *)0x0);
                }
LAB_0c4883ae:
                puStack_268 = puVar23;
                fVar29 = (float)(uRam20103c94 + 1);
                fVar28 = (float)puRam20103c8c * fRam20103c98;
                if (fVar29 != fVar28 && fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c4883d8;
                puVar14 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
LAB_0c488376:
                puVar11 = puRam20103c8c;
                puVar23 = puRam20103c88;
                if (puVar14 == (uint *)0x0) goto LAB_0c488486;
                if (puRam20103c8c <= puVar1) {
                  puVar1 = (uint *)((int)puVar1 -
                                   (int)puRam20103c8c * ((uint)puVar1 / (uint)puRam20103c8c));
                }
                puVar18 = (uint *)puRam20103c88[(int)puVar1];
                if (puVar18 != (uint *)0x0) goto LAB_0c488392;
LAB_0c488496:
                *puVar21 = (uint)puRam20103c90;
                puRam20103c90 = puVar21;
                puRam20103c88[(int)puVar1] = 0x20103c90;
                if (*puVar21 != 0) {
                  puVar1 = *(uint **)(*puVar21 + 4);
                  if (puVar14 == (uint *)0x0) {
                    puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
                  }
                  else if (puVar11 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar11 * ((uint)puVar1 / (uint)puVar11));
                  }
                  puRam20103c88[(int)puVar1] = (uint)puVar21;
                }
              }
              else {
                puStack_268 = puVar1;
                if (puVar1 < puRam20103c8c) goto LAB_0c48719c;
                puStack_268 = (uint *)((int)puVar1 -
                                      (int)puRam20103c8c * ((uint)puVar1 / (uint)puRam20103c8c));
                piVar10 = (int *)puRam20103c88[(int)puStack_268];
                if (piVar10 != (int *)0x0) goto LAB_0c4871aa;
LAB_0c488624:
                fVar29 = (float)(uRam20103c94 + 1);
                fVar28 = (float)puRam20103c8c * fRam20103c98;
                if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28)))
                goto LAB_0c488376;
LAB_0c4883d8:
                puVar23 = (uint *)((int)puRam20103c8c * 2);
                if (puRam20103c8c < (uint *)0x3) {
                  fVar28 = (float)FPRoundInt(fVar29 / fRam20103c98,0x20,1,0);
                  puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                  if (puVar18 < (uint *)((int)puVar23 + 1)) {
                    puVar18 = (uint *)((int)puVar23 + 1);
                  }
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) == 0) goto LAB_0c488298;
LAB_0c4886d4:
                  puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c488414:
                  if (puRam20103c8c < puVar18) goto LAB_0c488298;
                  if (puVar18 < puRam20103c8c) goto LAB_0c48841c;
                  goto LAB_0c488368;
                }
                fVar28 = (float)FPRoundInt(fVar29 / fRam20103c98,0x20,1,0);
                puVar1 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (puVar14 != (uint *)0x0) {
                  puVar23 = (uint *)((int)puVar23 + 1);
                }
                puVar18 = puVar23;
                if (puVar23 < puVar1) {
                  puVar18 = puVar1;
                }
                if (puVar18 != (uint *)0x1) {
                  puVar1 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar1 & (uint)puVar18) != 0) goto LAB_0c4886d4;
                  goto LAB_0c488414;
                }
                puVar18 = (uint *)0x2;
LAB_0c48841c:
                puVar14 = puRam20103c8c;
                fVar28 = (float)FPRoundInt((float)uRam20103c94 / fRam20103c98,0x20,1,0);
                puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (((uint *)0x2 < puRam20103c8c) &&
                   (puVar1 = (uint *)((int)puRam20103c8c + -1),
                   ((uint)puVar1 & (uint)puRam20103c8c) == 0)) {
                  if ((uint *)0x1 < puVar23) {
                    puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
                    puVar23 = (uint *)(1 << ((uint)puVar1 & 0xff));
                    if (puVar18 < puVar23) goto LAB_0c4888b0;
                    goto LAB_0c4888b6;
                  }
                  if (puVar23 <= puVar18) goto LAB_0c488452;
                  puVar18 = (uint *)0x1;
LAB_0c4888be:
                  puVar14 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
                  puVar1 = puRam20103c88;
                  bVar27 = puRam20103c88 != (uint *)0x0;
                  puRam20103c88 = puVar14;
                  if (bVar27) {
                    FUN_0c9c1eac(puVar1,(int)puRam20103c8c << 2);
                  }
                  pbVar24 = (byte *)0x0;
                  puRam20103c8c = puVar18;
                  *puRam20103c88 = 0;
                  if (puVar18 == (uint *)0x1) {
                    if (puRam20103c90 != (uint *)0x0) {
                      puVar14 = (uint *)puRam20103c90[1];
LAB_0c4893d4:
                      puVar1 = puRam20103c90;
                      puRam20103c88[(uint)puVar14 & (uint)pbVar24] = 0x20103c90;
                      uVar15 = (uint)puVar14 & (uint)pbVar24;
                      puVar18 = (uint *)*puVar1;
                      while (puVar14 = puVar18, puVar14 != (uint *)0x0) {
                        uVar5 = puVar14[1] & (uint)pbVar24;
                        if (uVar5 != uVar15) {
                          if (puRam20103c88[uVar5] == 0) {
                            puRam20103c88[uVar5] = (uint)puVar1;
                          }
                          else {
                            *puVar1 = *puVar14;
                            *puVar14 = *(uint *)puRam20103c88[uVar5];
                            *(uint **)puRam20103c88[uVar5] = puVar14;
                            uVar5 = uVar15;
                            puVar14 = puVar1;
                          }
                        }
                        uVar15 = uVar5;
                        puVar1 = puVar14;
                        puVar18 = (uint *)*puVar14;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar24 = (byte *)((int)puRam20103c88 + iVar7);
                      pbVar24[0] = 0;
                      puVar1 = puRam20103c90;
                      pbVar24[1] = 0;
                      pbVar24[2] = 0;
                      pbVar24[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar18 * 4 != iVar7);
                    if (puRam20103c90 != (uint *)0x0) {
                      pbVar24 = (byte *)((int)puVar18 + -1);
                      puVar14 = (uint *)puRam20103c90[1];
                      if (((uint)pbVar24 & (uint)puVar18) == 0) goto LAB_0c4893d4;
                      if (puVar18 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                      }
                      puRam20103c88[(int)puVar14] = 0x20103c90;
                      puVar23 = (uint *)*puVar1;
                      while (puVar11 = puVar23, puVar11 != (uint *)0x0) {
                        puVar16 = (uint *)puVar11[1];
                        if (puVar18 <= puVar16) {
                          puVar16 = (uint *)((int)puVar16 -
                                            (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
                        }
                        if (puVar16 != puVar14) {
                          if (puRam20103c88[(int)puVar16] == 0) {
                            puRam20103c88[(int)puVar16] = (uint)puVar1;
                          }
                          else {
                            *puVar1 = *puVar11;
                            *puVar11 = *(uint *)puRam20103c88[(int)puVar16];
                            *(uint **)puRam20103c88[(int)puVar16] = puVar11;
                            puVar16 = puVar14;
                            puVar11 = puVar1;
                          }
                        }
                        puVar14 = puVar16;
                        puVar1 = puVar11;
                        puVar23 = (uint *)*puVar11;
                      }
                    }
                  }
LAB_0c488368:
                  pbVar24 = (byte *)((int)puRam20103c8c + -1);
                  puVar1 = (uint *)puVar21[1];
                  puVar14 = (uint *)((uint)puRam20103c8c & (uint)pbVar24);
                  goto LAB_0c488376;
                }
                puVar23 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puVar23) {
LAB_0c4888b0:
                  puVar18 = puVar23;
                  if (puVar14 <= puVar23) goto LAB_0c488368;
LAB_0c4888b6:
                  if (puVar18 < (uint *)0x40000000) goto LAB_0c4888be;
                  goto LAB_0c48959c;
                }
LAB_0c488452:
                puVar23 = puRam20103c88;
                if (puVar18 != (uint *)0x0) goto LAB_0c4888b6;
                if (puRam20103c88 == (uint *)0x0) {
                  puVar23 = (uint *)0x0;
                  puRam20103c88 = puVar18;
                }
                else {
                  puRam20103c88 = puVar18;
                  FUN_0c9c1eac(puVar23,(int)puRam20103c8c << 2);
                  puVar23 = puRam20103c88;
                }
                pbVar24 = (byte *)0xffffffff;
                puVar1 = (uint *)puVar21[1];
                puVar11 = (uint *)0x0;
                puRam20103c8c = puVar18;
LAB_0c488486:
                puVar1 = (uint *)((uint)puVar1 & (uint)pbVar24);
                puVar18 = (uint *)puVar23[(int)puVar1];
                puVar14 = (uint *)0x0;
                if (puVar18 == (uint *)0x0) goto LAB_0c488496;
LAB_0c488392:
                *puVar21 = *puVar18;
                *puVar18 = (uint)puVar21;
              }
              uRam20103c94 = uRam20103c94 + 1;
              puVar23 = puStack_268;
LAB_0c487208:
              puStack_268 = puVar23;
              if (puVar4 == (uint *)0x0) goto LAB_0c487254;
              puVar20 = puVar20 + 9;
              puVar21 = puVar4;
            } while (puVar20 != &uStack_180);
            bVar9 = (byte)puVar4[7];
            puVar20 = (uint *)*puVar4;
            while( true ) {
              if ((int)((uint)bVar9 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar4[9],puVar4[7] & 0xfffffffe);
                FUN_0c9c1eac(puVar4,0x2c);
              }
              else {
                FUN_0c9c1eac(puVar4,0x2c);
              }
              if (puVar20 == (uint *)0x0) break;
              bVar9 = (byte)puVar20[7];
              puVar4 = puVar20;
              puVar20 = (uint *)*puVar20;
            }
LAB_0c487254:
            if (puStack_264 != (uint *)auStack_1a4) goto LAB_0c4876dc;
LAB_0c487260:
            if ((int)(uStack_1b4 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_1ac,uStack_1b4 & 0xfffffffe);
            }
            if ((int)(uStack_1d8 << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_1d0,uStack_1d8 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar20 = puRam20103c6c;
            puVar4 = (uint *)0x20103c68;
            puVar1 = (uint *)(uRam20103c68 & 0xff);
            puVar14 = (uint *)auStack_1a4;
            if ((int)puVar1 << 0x1f < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_1a4[0] = (char)((int)puRam20103c6c << 1);
                puVar21 = (uint *)(auStack_1a4 + 1);
              }
              else {
                puVar21 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar1 = puRam20103c6c + 4;
                puVar21 = (uint *)FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
                auStack_1a4 = (undefined1  [4])((uint)puVar1 & 0xfffffff0 | 1);
                puStack_1a0 = puVar20;
                puStack_19c = puVar21;
              }
              func_0x0c595c58(puVar21,puVar18,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_1a4 = (undefined1  [4])uRam20103c68;
              puStack_1a0 = puRam20103c6c;
              puStack_19c = puRam20103c70;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c485ccc(auStack_1a4,0x20103c74,uVar25);
            if ((int)auStack_1a4 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_19c,(uint)auStack_1a4 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar20 = puRam20103c6c;
            puVar1 = (uint *)(uRam20103c68 << 0x1f);
            if ((int)puVar1 < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_1a4[0] = (char)((int)puRam20103c6c << 1);
                puVar21 = (uint *)(auStack_1a4 + 1);
              }
              else {
                puVar21 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar1 = puRam20103c6c + 4;
                puVar21 = (uint *)FUN_0c9c1e5c((uint)puVar1 & 0xfffffff0);
                auStack_1a4 = (undefined1  [4])((uint)puVar1 & 0xfffffff0 | 1);
                puStack_1a0 = puVar20;
                puStack_19c = puVar21;
              }
              func_0x0c595c58(puVar21,puVar18,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_1a4 = (undefined1  [4])uRam20103c68;
              puStack_1a0 = puRam20103c6c;
              puStack_19c = puRam20103c70;
            }
            uVar25 = FUN_0c439b3c();
            FUN_0c486540(auStack_1a4,0x20103c88,uVar25);
            if ((int)auStack_1a4 << 0x1f < 0) {
              FUN_0c9c1eac(puStack_19c,(uint)auStack_1a4 & 0xfffffffe);
            }
            puVar18 = puRam20103c70;
            puVar20 = puRam20103c6c;
            puVar1 = (uint *)(uRam20103c68 & 0xff);
            if ((int)puVar1 << 0x1f < 0) {
              if (puRam20103c6c < (uint *)0xb) {
                auStack_244[0] = (char)((int)puRam20103c6c << 1);
                puVar21 = (uint *)(auStack_244 + 1);
              }
              else {
                puVar14 = (uint *)((int)puVar1 << 0x1f);
                puVar21 = puRam20103c6c;
                if ((uint *)0xffffffef < puRam20103c6c) goto LAB_0c48959c;
                puVar4 = puRam20103c6c + 4;
                puVar21 = (uint *)FUN_0c9c1e5c((uint)puVar4 & 0xfffffff0);
                auStack_244 = (undefined1  [4])((uint)puVar4 & 0xfffffff0 | 1);
                puStack_240 = puVar20;
                puStack_23c = puVar21;
              }
              func_0x0c595c58(puVar21,puVar18,(byte *)((int)puVar20 + 1));
            }
            else {
              auStack_244 = (undefined1  [4])uRam20103c68;
              puStack_240 = puRam20103c6c;
              puStack_23c = puRam20103c70;
            }
            puVar21 = (uint *)FUN_0c439b50();
            auStack_238 = auStack_244;
            puStack_234 = puStack_240;
            puStack_230 = puStack_23c;
            puVar4 = puStack_23c;
            puVar20 = puStack_240;
            if (((uint)auStack_244 & 1) == 0) {
              puVar4 = (uint *)(auStack_238 + 1);
              puVar20 = (uint *)(((uint)auStack_244 & 0xff) >> 1);
            }
            auStack_244 = (undefined1  [4])0x0;
            puStack_240 = (uint *)0x0;
            puStack_23c = (uint *)0x0;
            puVar1 = puVar20;
            puVar18 = puVar20;
            puVar14 = puVar4;
            if ((uint *)0x3 < puVar20) {
              puVar14 = (uint *)(((uint)(puVar20 + -1) & 0xfffffffc) + 4 + (int)puVar4);
              puVar18 = puVar4;
              do {
                puVar23 = puVar18 + 1;
                puVar1 = (uint *)((int)puVar1 * 0x5bd1e995 ^
                                 (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) *
                                 0x5bd1e995);
                puVar18 = puVar23;
              } while (puVar23 != puVar14);
              puVar18 = (uint *)((uint)puVar20 & 3);
            }
            if (puVar18 == (uint *)0x2) {
LAB_0c487848:
              puVar1 = (uint *)((uint)puVar1 ^ (uint)*(byte *)((int)puVar14 + 1) << 8);
LAB_0c48784e:
              puVar1 = (uint *)(((uint)(byte)*puVar14 ^ (uint)puVar1) * 0x5bd1e995);
            }
            else {
              if (puVar18 == (uint *)0x3) {
                puVar1 = (uint *)((uint)puVar1 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10);
                goto LAB_0c487848;
              }
              if (puVar18 == (uint *)0x1) goto LAB_0c48784e;
            }
            uVar15 = ((uint)puVar1 ^ (uint)puVar1 >> 0xd) * 0x5bd1e995;
            puVar18 = (uint *)puVar21[1];
            puVar14 = (uint *)(uVar15 ^ uVar15 >> 0xf);
            if (puVar18 == (uint *)0x0) {
              puStack_264 = (uint *)0x0;
            }
            else {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puStack_268 = (uint *)((uint)puVar18 & (uint)pbVar24);
              if (puStack_268 == (uint *)0x0) {
                puVar1 = (uint *)((uint)puVar14 & (uint)pbVar24);
              }
              else {
                puVar1 = puVar14;
                if (puVar18 <= puVar14) {
                  puVar1 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                }
              }
              piVar10 = *(int **)(*puVar21 + (int)puVar1 * 4);
              puStack_264 = (uint *)((int)puVar1 << 2);
              if (piVar10 != (int *)0x0) {
                for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
                  puVar23 = (uint *)piVar10[1];
                  puStack_270 = puVar21;
                  if (puVar14 == puVar23) {
LAB_0c4873c6:
                    uVar15 = (uint)*(byte *)(piVar10 + 2);
                    puVar23 = (uint *)(piVar10 + 2);
                    if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c4873d2;
LAB_0c4880a0:
                    if (puVar20 == (uint *)(uVar15 >> 1)) {
                      if (puVar20 == (uint *)0x0) goto LAB_0c48746e;
                      pbVar19 = (byte *)((int)puVar4 + -1);
                      puVar21 = puVar23;
                      while( true ) {
                        puVar21 = (uint *)((int)puVar21 + 1);
                        pbVar19 = pbVar19 + 1;
                        if (*(byte *)puVar21 != *pbVar19) break;
                        if ((byte *)((int)puVar23 + ((uVar15 >> 1) - (int)puVar21)) == (byte *)0x0)
                        goto LAB_0c48746e;
                      }
                    }
                  }
                  else {
                    if (puStack_268 != (uint *)0x0) {
                      do {
                        if (puVar18 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puVar18 * ((uint)puVar23 / (uint)puVar18));
                        }
                        if ((puVar1 != puVar23) ||
                           (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4873f4;
                        puVar23 = (uint *)piVar10[1];
                      } while (puVar23 != puVar14);
                      goto LAB_0c4873c6;
                    }
                    do {
                      if (((uint *)((uint)puVar23 & (uint)pbVar24) != puVar1) ||
                         (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c4873f4;
                      puVar23 = (uint *)piVar10[1];
                    } while (puVar23 != puVar14);
                    uVar15 = (uint)*(byte *)(piVar10 + 2);
                    puVar23 = (uint *)(piVar10 + 2);
                    if (-1 < (int)(uVar15 << 0x1f)) goto LAB_0c4880a0;
LAB_0c4873d2:
                    if (((uint *)puVar23[1] == puVar20) &&
                       (puStack_26c = puVar4, iVar7 = FUN_0ca4ed90(puVar23[2],puVar4,puVar20),
                       puVar4 = puStack_26c, iVar7 == 0)) goto LAB_0c48746e;
                  }
                  puVar21 = puStack_270;
                }
              }
            }
LAB_0c4873f4:
            puVar4 = (uint *)FUN_0c9c1e5c(0x20);
            puVar23 = puVar4 + 2;
            if (puVar23 != (uint *)0x0) {
              puVar4[5] = (uint)(puVar4 + 6);
              puVar4[6] = 0;
              *puVar23 = (uint)auStack_238;
              puVar4[3] = (uint)puStack_234;
              puVar4[4] = (uint)puStack_230;
              auStack_238 = (undefined1  [4])0x0;
              puStack_234 = (uint *)0x0;
              puVar4[7] = 0;
              puStack_230 = (uint *)0x0;
            }
            puVar4[1] = (uint)puVar14;
            *puVar4 = 0;
            fVar29 = (float)(puVar21[3] + 1);
            fVar28 = (float)puVar18 * (float)puVar21[4];
            if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
              if (puVar18 == (uint *)0x0) {
                puVar20 = (uint *)0x1;
                goto LAB_0c488bb4;
              }
              uVar15 = *puVar21;
            }
            else {
              puVar20 = (uint *)((int)puVar18 * 2);
              if (puVar18 < (uint *)0x3) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
LAB_0c488bb4:
              fVar28 = (float)FPRoundInt(fVar29 / (float)puVar21[4],0x20,1,0);
              puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
              if (puVar11 < puVar20) {
                puVar11 = puVar20;
              }
              if (puVar11 == (uint *)0x1) {
                puVar18 = (uint *)puVar21[1];
                if (puVar18 < (uint *)0x2) {
                  puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
                  uVar15 = *puVar21;
                  *puVar21 = (uint)puVar3;
                  if (uVar15 != 0) {
                    puVar11 = (uint *)0x2;
LAB_0c488bfe:
                    FUN_0c9c1eac(uVar15,puVar21[1] << 2);
                    puVar3 = (undefined4 *)*puVar21;
                    goto LAB_0c488c08;
                  }
                  puVar11 = (uint *)0x2;
                  puVar21[1] = 2;
                  *puVar3 = 0;
LAB_0c488c18:
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*puVar21 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while (iVar7 != (int)puVar11 * 4);
                  piVar10 = (int *)puVar21[2];
                  if (piVar10 != (int *)0x0) {
                    pbVar24 = (byte *)((int)puVar11 + -1);
                    puVar20 = (uint *)piVar10[1];
                    if (((uint)puVar11 & (uint)pbVar24) != 0) {
                      if (puVar11 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar11 * ((uint)puVar20 / (uint)puVar11));
                      }
                      *(uint **)(*puVar21 + (int)puVar20 * 4) = puVar21 + 2;
                      piVar12 = (int *)*piVar10;
joined_r0x0c488c5c:
                      if (piVar12 != (int *)0x0) {
                        do {
                          puVar1 = (uint *)piVar12[1];
                          if (puVar11 <= puVar1) {
                            puVar1 = (uint *)((int)puVar1 -
                                             (int)puVar11 * ((uint)puVar1 / (uint)puVar11));
                          }
                          if (puVar1 != puVar20) {
                            if (*(int *)(*puVar21 + (int)puVar1 * 4) != 0) goto code_r0x0c488c72;
                            *(int **)(*puVar21 + (int)puVar1 * 4) = piVar10;
                          }
                          piVar22 = (int *)*piVar12;
                          puVar20 = puVar1;
                          piVar10 = piVar12;
                          piVar12 = piVar22;
                          if (piVar22 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c488cac;
                    }
LAB_0c489212:
                    uVar15 = (uint)puVar20 & (uint)pbVar24;
                    *(uint **)(*puVar21 + uVar15 * 4) = puVar21 + 2;
                    piVar12 = (int *)*piVar10;
joined_r0x0c489222:
                    if (piVar12 != (int *)0x0) {
                      do {
                        uVar5 = (uint)pbVar24 & piVar12[1];
                        if (uVar5 != uVar15) {
                          if (*(int *)(*puVar21 + uVar5 * 4) != 0) goto code_r0x0c48923a;
                          *(int **)(*puVar21 + uVar5 * 4) = piVar10;
                        }
                        piVar22 = (int *)*piVar12;
                        uVar15 = uVar5;
                        piVar10 = piVar12;
                        piVar12 = piVar22;
                        if (piVar22 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c488cac;
                }
                puVar11 = (uint *)0x2;
                puVar1 = (uint *)0x1;
LAB_0c488d68:
                if (puVar18 <= puVar11) goto LAB_0c488cb0;
                fVar28 = (float)FPRoundInt((float)puVar21[3] / (float)puVar21[4],0x20,1,0);
                puVar20 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if (((uint *)0x2 < puVar18) &&
                   (puVar1 = (uint *)((int)puVar18 + -1), ((uint)puVar1 & (uint)puVar18) == 0)) {
                  if ((uint *)0x1 < puVar20) {
                    puVar1 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar20 + -1)));
                    puVar20 = (uint *)(1 << ((uint)puVar1 & 0xff));
                    if (puVar11 < puVar20) goto LAB_0c4891b8;
                    goto LAB_0c488dbc;
                  }
                  if (puVar20 <= puVar11) goto LAB_0c4894a8;
                  puVar11 = (uint *)0x1;
LAB_0c488dc4:
                  puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 * 4);
                  uVar15 = *puVar21;
                  *puVar21 = (uint)puVar3;
                  if (uVar15 == 0) {
                    puVar21[1] = (uint)puVar11;
                  }
                  else {
                    FUN_0c9c1eac(uVar15,puVar21[1] << 2);
                    puVar3 = (undefined4 *)*puVar21;
                    puVar21[1] = (uint)puVar11;
                  }
                  *puVar3 = 0;
                  if (puVar11 == (uint *)0x1) {
                    piVar10 = (int *)puVar21[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)0x0;
                      puVar20 = (uint *)piVar10[1];
LAB_0c489526:
                      *(uint **)(*puVar21 + ((uint)puVar20 & (uint)pbVar24) * 4) = puVar21 + 2;
                      uVar15 = (uint)puVar20 & (uint)pbVar24;
                      piVar12 = (int *)*piVar10;
                      while (piVar22 = piVar12, piVar22 != (int *)0x0) {
                        uVar5 = piVar22[1] & (uint)pbVar24;
                        if (uVar15 != uVar5) {
                          if (*(int *)(*puVar21 + uVar5 * 4) == 0) {
                            *(int **)(*puVar21 + uVar5 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar22;
                            *piVar22 = **(undefined4 **)(*puVar21 + uVar5 * 4);
                            **(int **)(*puVar21 + uVar5 * 4) = (int)piVar22;
                            uVar5 = uVar15;
                            piVar22 = piVar10;
                          }
                        }
                        uVar15 = uVar5;
                        piVar10 = piVar22;
                        piVar12 = (int *)*piVar22;
                      }
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      *(undefined4 *)(*puVar21 + iVar7) = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar11 * 4 != iVar7);
                    piVar10 = (int *)puVar21[2];
                    if (piVar10 != (int *)0x0) {
                      pbVar24 = (byte *)((int)puVar11 + -1);
                      puVar20 = (uint *)piVar10[1];
                      if (((uint)puVar11 & (uint)pbVar24) == 0) goto LAB_0c489526;
                      if (puVar11 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar11 * ((uint)puVar20 / (uint)puVar11));
                      }
                      *(uint **)(*puVar21 + (int)puVar20 * 4) = puVar21 + 2;
                      for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0;
                          piVar12 = (int *)*piVar12) {
                        puVar1 = (uint *)piVar12[1];
                        if (puVar11 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puVar11 * ((uint)puVar1 / (uint)puVar11));
                        }
                        if (puVar1 != puVar20) {
                          if (*(int *)(*puVar21 + (int)puVar1 * 4) == 0) {
                            *(int **)(*puVar21 + (int)puVar1 * 4) = piVar10;
                          }
                          else {
                            *piVar10 = *piVar12;
                            *piVar12 = **(int **)(*puVar21 + (int)puVar1 * 4);
                            **(undefined4 **)(*puVar21 + (int)puVar1 * 4) = piVar12;
                            puVar1 = puVar20;
                            piVar12 = piVar10;
                          }
                        }
                        piVar10 = piVar12;
                        puVar20 = puVar1;
                      }
                    }
                  }
                  goto LAB_0c488cac;
                }
                puVar20 = (uint *)FUN_0c9b1a94();
                if (puVar11 < puVar20) {
LAB_0c4891b8:
                  puVar11 = puVar20;
                  if (puVar18 <= puVar20) goto LAB_0c488cac;
LAB_0c488dbc:
                  if ((uint *)0x3fffffff < puVar11) {
LAB_0c48959c:
                    uVar25 = 0xc4895a1;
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
                    FUN_0ca41f00(0x20103c88,0xc484bdd,0x200ee6fc,0x20103c9c,puVar1,puVar14,puVar4,
                                 puVar21,auStack_278,uVar25);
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
                if (puVar11 != (uint *)0x0) goto LAB_0c488dbc;
                uVar15 = *puVar21;
                *puVar21 = 0;
                if (uVar15 == 0) {
                  puVar21[1] = 0;
                  uVar15 = 0;
                }
                else {
                  FUN_0c9c1eac(uVar15,puVar21[1] << 2);
                  uVar15 = *puVar21;
                  puVar21[1] = 0;
                }
                puVar18 = (uint *)0x0;
              }
              else {
                puVar1 = (uint *)((int)puVar11 + -1);
                if (((uint)puVar1 & (uint)puVar11) != 0) {
                  puVar11 = (uint *)FUN_0c9b1a94(puVar11);
                }
                puVar18 = (uint *)puVar21[1];
                if (puVar11 <= puVar18) goto LAB_0c488d68;
                if ((uint *)0x3fffffff < puVar11) goto LAB_0c48959c;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 << 2);
                uVar15 = *puVar21;
                *puVar21 = (uint)puVar3;
                if (uVar15 != 0) goto LAB_0c488bfe;
LAB_0c488c08:
                pbVar24 = (byte *)0x0;
                puVar21[1] = (uint)puVar11;
                *puVar3 = 0;
                if (puVar11 != (uint *)0x1) goto LAB_0c488c18;
                piVar10 = (int *)puVar21[2];
                if (piVar10 != (int *)0x0) {
                  puVar20 = (uint *)piVar10[1];
                  goto LAB_0c489212;
                }
LAB_0c488cac:
                puVar18 = (uint *)puVar21[1];
LAB_0c488cb0:
                uVar15 = *puVar21;
                if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
                  puVar14 = (uint *)((uint)puVar14 & (uint)((int)puVar18 + -1));
                }
                else if (puVar18 <= puVar14) {
                  puStack_264 = (uint *)(((int)puVar14 -
                                         (int)puVar18 * ((uint)puVar14 / (uint)puVar18)) * 4);
                  puVar20 = *(uint **)(uVar15 + (int)puStack_264);
                  goto joined_r0x0c488cd2;
                }
              }
              puStack_264 = (uint *)((int)puVar14 << 2);
            }
            puVar20 = *(uint **)(uVar15 + (int)puStack_264);
joined_r0x0c488cd2:
            if (puVar20 == (uint *)0x0) {
              *puVar4 = puVar21[2];
              puVar21[2] = (uint)puVar4;
              *(uint **)(uVar15 + (int)puStack_264) = puVar21 + 2;
              if (*puVar4 != 0) {
                puVar20 = *(uint **)(*puVar4 + 4);
                if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
                  puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar18 + -1));
                }
                else if (puVar18 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar18 * ((uint)puVar20 / (uint)puVar18));
                }
                *(uint **)(*puVar21 + (int)puVar20 * 4) = puVar4;
              }
            }
            else {
              *puVar4 = *puVar20;
              *puVar20 = (uint)puVar4;
            }
            puVar21[3] = puVar21[3] + 1;
LAB_0c48746e:
            puStack_264 = (uint *)0x2cdb02f0;
            puStack_270 = puVar23 + 4;
            puStack_26c = puVar23;
LAB_0c48747a:
            puVar4 = (uint *)puStack_264[-2];
            puVar14 = (uint *)puStack_264[-1];
            puVar1 = puStack_264;
            puVar21 = (uint *)FUN_0c9c1e5c(0x1c);
            if (puVar14 < (uint *)0xfffffff0) {
              if (puVar14 < (uint *)0xb) {
                *(byte *)(puVar21 + 4) = (byte)((int)puVar14 << 1);
                pbVar24 = (byte *)((int)puVar21 + 0x11);
                if (puVar14 != (uint *)0x0) goto LAB_0c48888e;
              }
              else {
                pbVar24 = (byte *)FUN_0c9c1e5c((uint)(puVar14 + 4) & 0xfffffff0);
                puVar21[4] = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
                puVar21[5] = (uint)puVar14;
                puVar21[6] = (uint)pbVar24;
LAB_0c48888e:
                pbVar24 = (byte *)func_0x0c595c58(pbVar24,puVar4,puVar14);
              }
              pbVar24[(int)puVar14] = 0;
              puVar4 = (uint *)puStack_26c[4];
              puVar20 = puStack_270;
              puVar1 = puStack_270;
              if (puVar4 != (uint *)0x0) {
                puStack_268 = puVar21;
                if (((byte)puVar21[4] & 1) == 0) {
                  uVar15 = (uint)(byte)((byte)puVar21[4] >> 1);
                  pbVar24 = (byte *)((int)puVar21 + 0x11);
LAB_0c488778:
                  do {
                    puVar1 = puVar4;
                    if ((int)((uint)(byte)puVar1[4] << 0x1f) < 0) {
                      uVar5 = puVar1[5];
                      pbVar19 = (byte *)puVar1[6];
                    }
                    else {
                      uVar5 = (uint)(byte)((byte)puVar1[4] >> 1);
                      pbVar19 = (byte *)((int)puVar1 + 0x11);
                    }
                    uVar17 = uVar15;
                    if (uVar5 <= uVar15) {
                      uVar17 = uVar5;
                    }
                    iVar7 = FUN_0ca4ed90(pbVar24,pbVar19,uVar17);
                    if (iVar7 == 0) {
                      if (uVar5 <= uVar15) goto LAB_0c4887a4;
                    }
                    else if (-1 < iVar7) {
LAB_0c4887a4:
                      iVar7 = FUN_0ca4ed90(pbVar19,pbVar24,uVar17);
                      if (iVar7 == 0) {
                        if (uVar15 <= uVar5) {
LAB_0c4887b6:
                          puVar21 = puStack_268;
                          if (*puVar20 != 0) goto LAB_0c487528;
                          break;
                        }
                      }
                      else if (-1 < iVar7) goto LAB_0c4887b6;
                      if ((uint *)puVar1[1] == (uint *)0x0) goto LAB_0c488b92;
                      puVar20 = puVar1 + 1;
                      puVar4 = (uint *)puVar1[1];
                      goto LAB_0c488778;
                    }
                    puVar20 = puVar1;
                    puVar21 = puStack_268;
                    puVar4 = (uint *)*puVar1;
                  } while ((uint *)*puVar1 != (uint *)0x0);
                }
                else {
                  uVar15 = puVar21[5];
                  uVar5 = puVar21[6];
                  do {
                    while( true ) {
                      puVar1 = puVar4;
                      if ((int)((uint)(byte)puVar1[4] << 0x1f) < 0) {
                        uVar17 = puVar1[5];
                        pbVar24 = (byte *)puVar1[6];
                      }
                      else {
                        uVar17 = (uint)(byte)((byte)puVar1[4] >> 1);
                        pbVar24 = (byte *)((int)puVar1 + 0x11);
                      }
                      uVar26 = uVar17;
                      if (uVar15 <= uVar17) {
                        uVar26 = uVar15;
                      }
                      iVar7 = FUN_0ca4ed90(uVar5,pbVar24,uVar26);
                      if (iVar7 == 0) break;
                      if (iVar7 < 0) goto LAB_0c4880f8;
LAB_0c4874fc:
                      iVar7 = FUN_0ca4ed90(pbVar24,uVar5,uVar26);
                      puVar21 = puStack_268;
                      if (iVar7 == 0) {
                        if (uVar17 < uVar15) goto LAB_0c4880e0;
LAB_0c487512:
                        if (*puVar20 != 0) {
                          FUN_0c9c1eac(uVar5,puStack_268[4] & 0xfffffffe);
LAB_0c487528:
                          puVar20 = (uint *)FUN_0c9c1eac(puVar21,0x1c);
                          goto LAB_0c487530;
                        }
                        goto LAB_0c4887c0;
                      }
                      if (-1 < iVar7) goto LAB_0c487512;
LAB_0c4880e0:
                      if ((uint *)puVar1[1] == (uint *)0x0) goto LAB_0c488b92;
                      puVar20 = puVar1 + 1;
                      puVar4 = (uint *)puVar1[1];
                    }
                    if (uVar17 <= uVar15) goto LAB_0c4874fc;
LAB_0c4880f8:
                    puVar20 = puVar1;
                    puVar21 = puStack_268;
                    puVar4 = (uint *)*puVar1;
                  } while ((uint *)*puVar1 != (uint *)0x0);
                }
              }
              goto LAB_0c4887c0;
            }
            goto LAB_0c48959c;
          }
        }
        puStack_264 = &uStack_1ec;
LAB_0c4876dc:
        puVar20 = puStack_264 + 9;
        puVar4 = (uint *)*puStack_264;
        puVar14 = puRam20103c8c;
joined_r0x0c4876f2:
        puVar18 = puVar14;
        puRam20103c8c = puVar14;
        puStack_264 = puVar20;
        if (puVar14 != (uint *)0x0) {
          pbVar24 = (byte *)((int)puVar14 + -1);
          if (((uint)puVar14 & (uint)pbVar24) == 0) {
            puVar21 = (uint *)((uint)puVar4 & (uint)pbVar24);
          }
          else {
            puVar21 = puVar4;
            if (puVar14 <= puVar4) {
              puVar21 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
            }
          }
          puVar18 = (uint *)((int)puVar21 << 2);
          if (((int *)puRam20103c88[(int)puVar21] != (int *)0x0) &&
             (piVar10 = *(int **)puRam20103c88[(int)puVar21], piVar10 != (int *)0x0)) {
            if (((uint)puVar14 & (uint)pbVar24) == 0) {
              do {
                if (puVar4 == (uint *)piVar10[1]) {
                  if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c48783e;
                }
                else if (puVar21 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar1 = (uint *)piVar10[1];
                if (puVar4 == puVar1) {
                  if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c48783e;
                }
                else {
                  if (puVar14 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
                  }
                  if (puVar21 != puVar1) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
          }
        }
        puVar21 = (uint *)FUN_0c9c1e5c(0x2c);
        puStack_268 = puVar21 + 2;
        if (puStack_268 != (uint *)0x0) {
          uVar15 = puVar20[-4];
          puVar21[2] = puVar20[-9];
          puVar1 = puVar21 + 5;
          uVar5 = puVar20[-7];
          puVar21[3] = puVar20[-8];
          puVar21[4] = uVar5;
          uVar5 = puVar20[-5];
          *puVar1 = puVar20[-6];
          puVar21[6] = uVar5;
          if ((uVar15 & 1) == 0) {
            uVar15 = puVar20[-3];
            uVar5 = puVar20[-2];
            puVar21[7] = puVar20[-4];
            puVar21[8] = uVar15;
            puVar21[9] = uVar5;
          }
          else {
            puVar23 = (uint *)puVar20[-3];
            uVar15 = puVar20[-2];
            if (puVar23 < (uint *)0xb) {
              *(byte *)(puVar21 + 7) = (byte)((int)puVar23 << 1);
              pbVar24 = (byte *)((int)puVar21 + 0x1d);
            }
            else {
              uStack_274 = uVar15;
              if ((uint *)0xffffffef < puVar23) goto LAB_0c48959c;
              puStack_26c = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
              puStack_270 = puVar23;
              pbVar24 = (byte *)FUN_0c9c1e5c(puStack_26c);
              puStack_268[5] = (uint)puStack_26c | 1;
              puStack_268[6] = (uint)puStack_270;
              puStack_268[7] = (uint)pbVar24;
              uVar15 = uStack_274;
              puVar23 = puStack_270;
            }
            func_0x0c595c58(pbVar24,uVar15,(byte *)((int)puVar23 + 1));
          }
          *(byte *)(puStack_268 + 8) = (byte)puVar20[-1];
        }
        fVar28 = fRam20103c98;
        fVar30 = (float)(uRam20103c94 + 1);
        fVar29 = (float)puVar14 * fRam20103c98;
        puVar21[1] = (uint)puVar4;
        *puVar21 = 0;
        if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
          puVar23 = puRam20103c88;
          if (puVar14 == (uint *)0x0) {
            puVar1 = (uint *)0x1;
            goto LAB_0c487878;
          }
LAB_0c4877f0:
          puVar4 = *(uint **)((int)puVar23 + (int)puVar18);
          if (puVar4 != (uint *)0x0) goto LAB_0c4877fa;
LAB_0c48799c:
          puVar4 = puVar21;
          *puVar21 = (uint)puRam20103c90;
          puRam20103c90 = puVar4;
          pbVar24 = (byte *)((int)puVar23 + (int)puVar18);
          pbVar24[0] = 0x90;
          pbVar24[1] = 0x3c;
          pbVar24[2] = 0x10;
          pbVar24[3] = 0x20;
          if (*puVar21 != 0) {
            puVar4 = *(uint **)(*puVar21 + 4);
            if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
              puVar4 = (uint *)((uint)puVar4 & (uint)((int)puVar14 + -1));
            }
            else if (puVar14 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
            }
            puRam20103c88[(int)puVar4] = (uint)puVar21;
          }
        }
        else {
          puVar1 = (uint *)((int)puVar14 * 2);
          if (puVar14 < (uint *)0x3) {
            puVar1 = (uint *)((int)puVar1 + 1);
          }
          else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
            puVar1 = (uint *)((int)puVar1 + 1);
          }
LAB_0c487878:
          fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if (puVar18 < puVar1) {
            puVar18 = puVar1;
          }
          if (puVar18 == (uint *)0x1) {
            if ((uint *)0x1 < puRam20103c8c) {
              puVar18 = (uint *)0x2;
              goto LAB_0c487c92;
            }
            puVar1 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103c88 != (uint *)0x0) {
              puVar18 = (uint *)0x2;
              puVar14 = puRam20103c88;
              puRam20103c88 = puVar1;
              goto LAB_0c4878c6;
            }
            puRam20103c88 = puVar1;
            *puVar1 = 0;
            puVar18 = (uint *)0x2;
            puRam20103c8c = (uint *)0x2;
LAB_0c4878e4:
            iVar7 = 4;
            do {
              pbVar24 = (byte *)((int)puRam20103c88 + iVar7);
              pbVar24[0] = 0;
              puVar1 = puRam20103c90;
              pbVar24[1] = 0;
              pbVar24[2] = 0;
              pbVar24[3] = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar18 * 4 != iVar7);
            if (puRam20103c90 != (uint *)0x0) {
              pbVar24 = (byte *)((int)puVar18 + -1);
              puVar14 = (uint *)puRam20103c90[1];
              if (((uint)pbVar24 & (uint)puVar18) != 0) {
                if (puVar18 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
                }
                puRam20103c88[(int)puVar14] = 0x20103c90;
                puVar23 = (uint *)*puVar1;
joined_r0x0c487922:
                if (puVar23 != (uint *)0x0) {
                  do {
                    puVar11 = puVar23;
                    puVar16 = (uint *)puVar11[1];
                    if (puVar18 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
                    }
                    if (puVar16 != puVar14) {
                      if (puRam20103c88[(int)puVar16] != 0) goto code_r0x0c487934;
                      puRam20103c88[(int)puVar16] = (uint)puVar1;
                    }
                    puVar23 = (uint *)*puVar11;
                    puVar1 = puVar11;
                    puVar14 = puVar16;
                    if ((uint *)*puVar11 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c487974;
              }
LAB_0c487ee8:
              puVar1 = puRam20103c90;
              puRam20103c88[(uint)puVar14 & (uint)pbVar24] = 0x20103c90;
              uVar15 = (uint)puVar14 & (uint)pbVar24;
              puVar18 = (uint *)*puVar1;
              while (puVar14 = puVar18, puVar14 != (uint *)0x0) {
                uVar5 = puVar14[1] & (uint)pbVar24;
                if (uVar15 != uVar5) {
                  if (puRam20103c88[uVar5] == 0) {
                    puRam20103c88[uVar5] = (uint)puVar1;
                  }
                  else {
                    *puVar1 = *puVar14;
                    *puVar14 = *(uint *)puRam20103c88[uVar5];
                    *(uint **)puRam20103c88[uVar5] = puVar14;
                    puVar14 = puVar1;
                    uVar5 = uVar15;
                  }
                }
                uVar15 = uVar5;
                puVar1 = puVar14;
                puVar18 = (uint *)*puVar14;
              }
            }
          }
          else {
            puVar1 = (uint *)((int)puVar18 + -1);
            if (((uint)puVar1 & (uint)puVar18) != 0) {
              puVar18 = (uint *)FUN_0c9b1a94(puVar18);
            }
            if (puRam20103c8c < puVar18) {
              puVar14 = puRam20103c8c;
              if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
              puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar27 = puRam20103c88 != (uint *)0x0;
              puVar14 = puRam20103c88;
              puRam20103c88 = puVar1;
              if (bVar27) {
LAB_0c4878c6:
                FUN_0c9c1eac(puVar14,(int)puRam20103c8c << 2);
              }
              puRam20103c8c = puVar18;
              *puRam20103c88 = 0;
              if (puVar18 != (uint *)0x1) goto LAB_0c4878e4;
              if (puRam20103c90 != (uint *)0x0) {
                pbVar24 = (byte *)0x0;
                puVar14 = (uint *)puRam20103c90[1];
                goto LAB_0c487ee8;
              }
            }
            else {
LAB_0c487c92:
              puVar1 = puVar18;
              puVar14 = puRam20103c8c;
              if (puVar1 < puRam20103c8c) {
                fVar28 = (float)FPRoundInt((float)uRam20103c94 / fRam20103c98,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
                if ((puRam20103c8c < (uint *)0x3) ||
                   (((uint)((int)puRam20103c8c + -1) & (uint)puRam20103c8c) != 0)) {
                  puVar18 = (uint *)FUN_0c9b1a94();
                  if (puVar1 < puVar18) {
LAB_0c487dc0:
                    puVar1 = puVar18;
                    if (puVar14 <= puVar18) goto LAB_0c487974;
                  }
                  else {
LAB_0c488036:
                    puVar18 = puRam20103c88;
                    if (puVar1 == (uint *)0x0) {
                      if (puRam20103c88 == (uint *)0x0) {
                        puVar23 = (uint *)0x0;
                        puRam20103c88 = puVar1;
                      }
                      else {
                        puRam20103c88 = puVar1;
                        FUN_0c9c1eac(puVar18,(int)puRam20103c8c << 2);
                        puVar23 = puRam20103c88;
                      }
                      puVar14 = (uint *)0x0;
                      puVar18 = (uint *)((int)puVar4 << 2);
                      puRam20103c8c = puVar1;
                      goto LAB_0c4877f0;
                    }
                  }
LAB_0c487cd8:
                  if ((uint *)0x3fffffff < puVar1) goto LAB_0c48959c;
                }
                else {
                  if ((uint *)0x1 < puVar18) {
                    puVar18 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar18 + -1)) & 0xff));
                    if (puVar1 < puVar18) goto LAB_0c487dc0;
                    goto LAB_0c487cd8;
                  }
                  if (puVar18 <= puVar1) goto LAB_0c488036;
                  puVar1 = (uint *)0x1;
                }
                puStack_268 = puVar1;
                puVar14 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
                puVar18 = puRam20103c88;
                bVar27 = puRam20103c88 != (uint *)0x0;
                puRam20103c88 = puVar14;
                if (bVar27) {
                  FUN_0c9c1eac(puVar18,(int)puRam20103c8c << 2);
                }
                pbVar24 = (byte *)0x0;
                puRam20103c8c = puStack_268;
                *puRam20103c88 = 0;
                if (puStack_268 == (uint *)0x1) {
                  if (puRam20103c90 != (uint *)0x0) {
                    puVar1 = (uint *)puRam20103c90[1];
                    goto LAB_0c489284;
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pbVar24 = (byte *)((int)puRam20103c88 + iVar7);
                    pbVar24[0] = 0;
                    puVar18 = puRam20103c90;
                    pbVar24[1] = 0;
                    pbVar24[2] = 0;
                    pbVar24[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar1 * 4 - iVar7 != 0);
                  if (puRam20103c90 != (uint *)0x0) {
                    pbVar24 = (byte *)((int)puStack_268 + -1);
                    puVar1 = (uint *)puRam20103c90[1];
                    if (((uint)pbVar24 & (uint)puStack_268) != 0) {
                      if (puStack_268 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puStack_268 * ((uint)puVar1 / (uint)puStack_268));
                      }
                      puRam20103c88[(int)puVar1] = 0x20103c90;
                      puVar14 = (uint *)*puVar18;
joined_r0x0c487d5c:
                      if (puVar14 != (uint *)0x0) {
                        do {
                          puVar23 = puVar14;
                          puVar11 = (uint *)puVar23[1];
                          if (puStack_268 <= puVar11) {
                            puVar11 = (uint *)((int)puVar11 -
                                              (int)puStack_268 * ((uint)puVar11 / (uint)puStack_268)
                                              );
                          }
                          if (puVar11 != puVar1) {
                            if (puRam20103c88[(int)puVar11] != 0) goto code_r0x0c487d74;
                            puRam20103c88[(int)puVar11] = (uint)puVar18;
                          }
                          puVar14 = (uint *)*puVar23;
                          puVar18 = puVar23;
                          puVar1 = puVar11;
                          if ((uint *)*puVar23 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c487974;
                    }
LAB_0c489284:
                    puVar18 = puRam20103c90;
                    puRam20103c88[(uint)puVar1 & (uint)pbVar24] = 0x20103c90;
                    uVar15 = (uint)puVar1 & (uint)pbVar24;
                    puVar1 = (uint *)*puVar18;
                    while (puVar14 = puVar1, puVar14 != (uint *)0x0) {
                      uVar5 = puVar14[1] & (uint)pbVar24;
                      if (uVar5 != uVar15) {
                        if (puRam20103c88[uVar5] == 0) {
                          puRam20103c88[uVar5] = (uint)puVar18;
                        }
                        else {
                          *puVar18 = *puVar14;
                          *puVar14 = *(uint *)puRam20103c88[uVar5];
                          *(uint **)puRam20103c88[uVar5] = puVar14;
                          puVar14 = puVar18;
                          uVar5 = uVar15;
                        }
                      }
                      uVar15 = uVar5;
                      puVar18 = puVar14;
                      puVar1 = (uint *)*puVar14;
                    }
                  }
                }
              }
            }
          }
LAB_0c487974:
          puVar14 = puRam20103c8c;
          puVar23 = puRam20103c88;
          if (((uint)((int)puRam20103c8c + -1) & (uint)puRam20103c8c) == 0) {
            puVar4 = (uint *)((uint)puVar4 & (uint)((int)puRam20103c8c + -1));
LAB_0c487b30:
            puVar18 = (uint *)((int)puVar4 << 2);
            goto LAB_0c4877f0;
          }
          if (puVar4 < puRam20103c8c) goto LAB_0c487b30;
          iVar7 = (int)puVar4 - (int)puRam20103c8c * ((uint)puVar4 / (uint)puRam20103c8c);
          puVar18 = (uint *)(iVar7 * 4);
          puVar4 = (uint *)puRam20103c88[iVar7];
          if (puVar4 == (uint *)0x0) goto LAB_0c48799c;
LAB_0c4877fa:
          *puVar21 = *puVar4;
          *puVar4 = (uint)puVar21;
        }
        uRam20103c94 = uRam20103c94 + 1;
        if (puStack_264 != (uint *)auStack_1a4) goto LAB_0c48774e;
        goto LAB_0c487260;
      }
    }
    puStack_264 = (uint *)auStack_1a4;
LAB_0c48756e:
    puVar20 = puStack_264 + 9;
    puVar4 = (uint *)*puStack_264;
    puVar14 = puRam20103c78;
joined_r0x0c487584:
    puVar18 = puVar14;
    puRam20103c78 = puVar14;
    puStack_264 = puVar20;
    if (puVar14 != (uint *)0x0) {
      pbVar24 = (byte *)((int)puVar14 + -1);
      if (((uint)puVar14 & (uint)pbVar24) == 0) {
        puVar21 = (uint *)((uint)puVar4 & (uint)pbVar24);
      }
      else {
        puVar21 = puVar4;
        if (puVar14 <= puVar4) {
          puVar21 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
        }
      }
      puVar18 = (uint *)((int)puVar21 << 2);
      if (((int *)puRam20103c74[(int)puVar21] != (int *)0x0) &&
         (piVar10 = *(int **)puRam20103c74[(int)puVar21], piVar10 != (int *)0x0)) {
        if (((uint)puVar14 & (uint)pbVar24) == 0) {
          do {
            if (puVar4 == (uint *)piVar10[1]) {
              if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4876d2;
            }
            else if (puVar21 != (uint *)((uint)piVar10[1] & (uint)pbVar24)) break;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            puVar1 = (uint *)piVar10[1];
            if (puVar4 == puVar1) {
              if (puVar4 == (uint *)piVar10[2]) goto joined_r0x0c4876d2;
            }
            else {
              if (puVar14 <= puVar1) {
                puVar1 = (uint *)((int)puVar1 - (int)puVar14 * ((uint)puVar1 / (uint)puVar14));
              }
              if (puVar21 != puVar1) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
    puVar21 = (uint *)FUN_0c9c1e5c(0x2c);
    puStack_268 = puVar21 + 2;
    if (puStack_268 != (uint *)0x0) {
      uVar15 = puVar20[-4];
      puVar21[2] = puVar20[-9];
      puVar1 = puVar21 + 5;
      uVar5 = puVar20[-7];
      puVar21[3] = puVar20[-8];
      puVar21[4] = uVar5;
      uVar5 = puVar20[-5];
      *puVar1 = puVar20[-6];
      puVar21[6] = uVar5;
      if ((uVar15 & 1) == 0) {
        uVar15 = puVar20[-3];
        uVar5 = puVar20[-2];
        puVar21[7] = puVar20[-4];
        puVar21[8] = uVar15;
        puVar21[9] = uVar5;
      }
      else {
        puVar23 = (uint *)puVar20[-3];
        uVar15 = puVar20[-2];
        if (puVar23 < (uint *)0xb) {
          *(byte *)(puVar21 + 7) = (byte)((int)puVar23 << 1);
          pbVar24 = (byte *)((int)puVar21 + 0x1d);
        }
        else {
          uStack_274 = uVar15;
          if ((uint *)0xffffffef < puVar23) goto LAB_0c48959c;
          puStack_26c = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
          puStack_270 = puVar23;
          pbVar24 = (byte *)FUN_0c9c1e5c(puStack_26c);
          puStack_268[5] = (uint)puStack_26c | 1;
          puStack_268[6] = (uint)puStack_270;
          puStack_268[7] = (uint)pbVar24;
          uVar15 = uStack_274;
          puVar23 = puStack_270;
        }
        func_0x0c595c58(pbVar24,uVar15,(byte *)((int)puVar23 + 1));
      }
      *(byte *)(puStack_268 + 8) = (byte)puVar20[-1];
    }
    fVar28 = fRam20103c84;
    fVar30 = (float)(uRam20103c80 + 1);
    fVar29 = (float)puVar14 * fRam20103c84;
    puVar21[1] = (uint)puVar4;
    *puVar21 = 0;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      puVar23 = puRam20103c74;
      if (puVar14 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c4879d8;
      }
LAB_0c487684:
      puVar4 = *(uint **)((int)puVar23 + (int)puVar18);
      if (puVar4 != (uint *)0x0) goto LAB_0c48768e;
LAB_0c487af8:
      puVar4 = puVar21;
      *puVar21 = (uint)puRam20103c7c;
      puRam20103c7c = puVar4;
      pbVar24 = (byte *)((int)puVar23 + (int)puVar18);
      pbVar24[0] = 0x7c;
      pbVar24[1] = 0x3c;
      pbVar24[2] = 0x10;
      pbVar24[3] = 0x20;
      if (*puVar21 != 0) {
        puVar4 = *(uint **)(*puVar21 + 4);
        if (((uint)puVar14 & (uint)((int)puVar14 + -1)) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (uint)((int)puVar14 + -1));
        }
        else if (puVar14 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
        }
        puRam20103c74[(int)puVar4] = (uint)puVar21;
      }
    }
    else {
      puVar1 = (uint *)((int)puVar14 * 2);
      if (puVar14 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar14 + -1) & (uint)puVar14) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c4879d8:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar18 < puVar1) {
        puVar18 = puVar1;
      }
      if (puVar18 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103c78) {
          puVar18 = (uint *)0x2;
          goto LAB_0c487b52;
        }
        puVar1 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103c74 != (uint *)0x0) {
          puVar18 = (uint *)0x2;
          puVar14 = puRam20103c74;
          puRam20103c74 = puVar1;
          goto LAB_0c487a26;
        }
        puRam20103c74 = puVar1;
        *puVar1 = 0;
        puVar18 = (uint *)0x2;
        puRam20103c78 = (uint *)0x2;
LAB_0c487a44:
        iVar7 = 4;
        do {
          pbVar24 = (byte *)((int)puRam20103c74 + iVar7);
          pbVar24[0] = 0;
          puVar1 = puRam20103c7c;
          pbVar24[1] = 0;
          pbVar24[2] = 0;
          pbVar24[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar18 * 4);
        if (puRam20103c7c != (uint *)0x0) {
          pbVar24 = (byte *)((int)puVar18 + -1);
          puVar14 = (uint *)puRam20103c7c[1];
          if (((uint)pbVar24 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)puVar18 * ((uint)puVar14 / (uint)puVar18));
            }
            puRam20103c74[(int)puVar14] = 0x20103c7c;
            puVar23 = (uint *)*puVar1;
joined_r0x0c487a82:
            if (puVar23 != (uint *)0x0) {
              do {
                puVar11 = puVar23;
                puVar16 = (uint *)puVar11[1];
                if (puVar18 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar18 * ((uint)puVar16 / (uint)puVar18));
                }
                if (puVar16 != puVar14) {
                  if (puRam20103c74[(int)puVar16] != 0) goto code_r0x0c487a94;
                  puRam20103c74[(int)puVar16] = (uint)puVar1;
                }
                puVar23 = (uint *)*puVar11;
                puVar1 = puVar11;
                puVar14 = puVar16;
                if ((uint *)*puVar11 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c487ad4;
          }
LAB_0c487e80:
          puVar1 = puRam20103c7c;
          puRam20103c74[(uint)pbVar24 & (uint)puVar14] = 0x20103c7c;
          uVar15 = (uint)pbVar24 & (uint)puVar14;
          puVar18 = (uint *)*puVar1;
          while (puVar14 = puVar18, puVar14 != (uint *)0x0) {
            uVar5 = puVar14[1] & (uint)pbVar24;
            if (uVar5 != uVar15) {
              if (puRam20103c74[uVar5] == 0) {
                puRam20103c74[uVar5] = (uint)puVar1;
              }
              else {
                *puVar1 = *puVar14;
                *puVar14 = *(uint *)puRam20103c74[uVar5];
                *(uint **)puRam20103c74[uVar5] = puVar14;
                puVar14 = puVar1;
                uVar5 = uVar15;
              }
            }
            uVar15 = uVar5;
            puVar1 = puVar14;
            puVar18 = (uint *)*puVar14;
          }
        }
      }
      else {
        puVar1 = (uint *)((int)puVar18 + -1);
        if (((uint)puVar1 & (uint)puVar18) != 0) {
          puVar18 = (uint *)FUN_0c9b1a94(puVar18);
        }
        if (puRam20103c78 < puVar18) {
          puVar14 = puRam20103c78;
          if ((uint *)0x3fffffff < puVar18) goto LAB_0c48959c;
          puVar1 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
          bVar27 = puRam20103c74 != (uint *)0x0;
          puVar14 = puRam20103c74;
          puRam20103c74 = puVar1;
          if (bVar27) {
LAB_0c487a26:
            FUN_0c9c1eac(puVar14,(int)puRam20103c78 << 2);
          }
          puRam20103c78 = puVar18;
          *puRam20103c74 = 0;
          if (puVar18 != (uint *)0x1) goto LAB_0c487a44;
          if (puRam20103c7c != (uint *)0x0) {
            pbVar24 = (byte *)0x0;
            puVar14 = (uint *)puRam20103c7c[1];
            goto LAB_0c487e80;
          }
        }
        else {
LAB_0c487b52:
          puVar1 = puVar18;
          puVar14 = puRam20103c78;
          if (puVar1 < puRam20103c78) {
            fVar28 = (float)FPRoundInt((float)uRam20103c80 / fRam20103c84,0x20,1,0);
            puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            if ((puRam20103c78 < (uint *)0x3) ||
               (((uint)((int)puRam20103c78 + -1) & (uint)puRam20103c78) != 0)) {
              puVar18 = (uint *)FUN_0c9b1a94();
              if (puVar1 < puVar18) {
LAB_0c487c7e:
                puVar1 = puVar18;
                if (puVar14 <= puVar18) goto LAB_0c487ad4;
              }
              else {
LAB_0c488004:
                puVar18 = puRam20103c74;
                if (puVar1 == (uint *)0x0) {
                  if (puRam20103c74 == (uint *)0x0) {
                    puVar23 = (uint *)0x0;
                    puRam20103c74 = puVar1;
                  }
                  else {
                    puRam20103c74 = puVar1;
                    FUN_0c9c1eac(puVar18,(int)puRam20103c78 << 2);
                    puVar23 = puRam20103c74;
                  }
                  puVar14 = (uint *)0x0;
                  puVar18 = (uint *)((int)puVar4 << 2);
                  puRam20103c78 = puVar1;
                  goto LAB_0c487684;
                }
              }
LAB_0c487b96:
              if ((uint *)0x3fffffff < puVar1) goto LAB_0c48959c;
            }
            else {
              if ((uint *)0x1 < puVar18) {
                puVar18 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar18 + -1)) & 0xff));
                if (puVar1 < puVar18) goto LAB_0c487c7e;
                goto LAB_0c487b96;
              }
              if (puVar18 <= puVar1) goto LAB_0c488004;
              puVar1 = (uint *)0x1;
            }
            puStack_268 = puVar1;
            puVar14 = (uint *)FUN_0c9c1e5c((int)puVar1 * 4);
            puVar18 = puRam20103c74;
            bVar27 = puRam20103c74 != (uint *)0x0;
            puRam20103c74 = puVar14;
            if (bVar27) {
              FUN_0c9c1eac(puVar18,(int)puRam20103c78 << 2);
            }
            pbVar24 = (byte *)0x0;
            puRam20103c78 = puStack_268;
            *puRam20103c74 = 0;
            if (puStack_268 == (uint *)0x1) {
              if (puRam20103c7c != (uint *)0x0) {
                puVar1 = (uint *)puRam20103c7c[1];
                goto LAB_0c4892ec;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar24 = (byte *)((int)puRam20103c74 + iVar7);
                pbVar24[0] = 0;
                puVar18 = puRam20103c7c;
                pbVar24[1] = 0;
                pbVar24[2] = 0;
                pbVar24[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar1 * 4 - iVar7 != 0);
              if (puRam20103c7c != (uint *)0x0) {
                pbVar24 = (byte *)((int)puStack_268 + -1);
                puVar1 = (uint *)puRam20103c7c[1];
                if (((uint)pbVar24 & (uint)puStack_268) != 0) {
                  if (puStack_268 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 -
                                     (int)puStack_268 * ((uint)puVar1 / (uint)puStack_268));
                  }
                  puRam20103c74[(int)puVar1] = 0x20103c7c;
                  puVar14 = (uint *)*puVar18;
joined_r0x0c487c1a:
                  if (puVar14 != (uint *)0x0) {
                    do {
                      puVar23 = puVar14;
                      puVar11 = (uint *)puVar23[1];
                      if (puStack_268 <= puVar11) {
                        puVar11 = (uint *)((int)puVar11 -
                                          (int)puStack_268 * ((uint)puVar11 / (uint)puStack_268));
                      }
                      if (puVar11 != puVar1) {
                        if (puRam20103c74[(int)puVar11] != 0) goto code_r0x0c487c32;
                        puRam20103c74[(int)puVar11] = (uint)puVar18;
                      }
                      puVar14 = (uint *)*puVar23;
                      puVar18 = puVar23;
                      puVar1 = puVar11;
                      if ((uint *)*puVar23 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c487ad4;
                }
LAB_0c4892ec:
                puVar18 = puRam20103c7c;
                puRam20103c74[(uint)pbVar24 & (uint)puVar1] = 0x20103c7c;
                uVar15 = (uint)pbVar24 & (uint)puVar1;
                puVar1 = (uint *)*puVar18;
                while (puVar14 = puVar1, puVar14 != (uint *)0x0) {
                  uVar5 = puVar14[1] & (uint)pbVar24;
                  if (uVar5 != uVar15) {
                    if (puRam20103c74[uVar5] == 0) {
                      puRam20103c74[uVar5] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar14;
                      *puVar14 = *(uint *)puRam20103c74[uVar5];
                      *(uint **)puRam20103c74[uVar5] = puVar14;
                      puVar14 = puVar18;
                      uVar5 = uVar15;
                    }
                  }
                  uVar15 = uVar5;
                  puVar18 = puVar14;
                  puVar1 = (uint *)*puVar14;
                }
              }
            }
          }
        }
      }
LAB_0c487ad4:
      puVar14 = puRam20103c78;
      puVar23 = puRam20103c74;
      if (((uint)((int)puRam20103c78 + -1) & (uint)puRam20103c78) == 0) {
        puVar4 = (uint *)((uint)puVar4 & (uint)((int)puRam20103c78 + -1));
LAB_0c487b28:
        puVar18 = (uint *)((int)puVar4 << 2);
        goto LAB_0c487684;
      }
      if (puVar4 < puRam20103c78) goto LAB_0c487b28;
      iVar7 = (int)puVar4 - (int)puRam20103c78 * ((uint)puVar4 / (uint)puRam20103c78);
      puVar18 = (uint *)(iVar7 * 4);
      puVar4 = (uint *)puRam20103c74[iVar7];
      if (puVar4 == (uint *)0x0) goto LAB_0c487af8;
LAB_0c48768e:
      *puVar21 = *puVar4;
      *puVar4 = (uint)puVar21;
    }
    uRam20103c80 = uRam20103c80 + 1;
    if (puStack_264 != &uStack_a8) goto LAB_0c4875e0;
    goto LAB_0c487012;
  }
LAB_0c486694:
  fVar28 = (float)puVar4[4];
  fVar30 = (float)(puVar4[3] + 1);
  fVar29 = (float)uVar5 * fVar28;
  puVar21[1] = uVar17;
  *puVar21 = 0;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
    if (uVar5 == 0) {
      uVar8 = 1;
      goto LAB_0c4868d4;
    }
    puVar1 = (uint *)*puVar4;
  }
  else {
    uVar8 = uVar5 * 2;
    if (uVar5 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar5 - 1 & uVar5) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c4868d4:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    uVar26 = (uint)(0.0 < fVar28) * (int)fVar28;
    if (uVar26 < uVar8) {
      uVar26 = uVar8;
    }
    if (uVar26 == 1) {
      uVar5 = puVar4[1];
      if (1 < uVar5) {
        uVar26 = 2;
        goto LAB_0c486a64;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar15 = *puVar4;
      *puVar4 = (uint)puVar3;
      if (uVar15 != 0) {
        uVar26 = 2;
LAB_0c486922:
        FUN_0c9c1eac(uVar15,puVar4[1] << 2);
        puVar3 = (undefined4 *)*puVar4;
        goto LAB_0c486930;
      }
      uVar26 = 2;
      *puVar3 = 0;
      puVar4[1] = 2;
LAB_0c486944:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar26 * 4 == iVar7) break;
        puVar3 = (undefined4 *)*puVar4;
      }
      piVar10 = (int *)puVar4[2];
      if (piVar10 != (int *)0x0) {
        uVar15 = uVar26 - 1;
        uVar5 = piVar10[1];
        if ((uVar15 & uVar26) != 0) {
          if (uVar26 <= uVar5) {
            uVar5 = uVar5 - uVar26 * (uVar5 / uVar26);
          }
          *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
          piVar12 = (int *)*piVar10;
joined_r0x0c486990:
          if (piVar12 != (int *)0x0) {
            do {
              uVar15 = piVar12[1];
              if (uVar26 <= uVar15) {
                uVar15 = uVar15 - uVar26 * (uVar15 / uVar26);
              }
              if (uVar15 != uVar5) {
                if (*(int *)(*puVar4 + uVar15 * 4) != 0) goto code_r0x0c4869a6;
                *(int **)(*puVar4 + uVar15 * 4) = piVar10;
              }
              piVar22 = (int *)*piVar12;
              uVar5 = uVar15;
              piVar10 = piVar12;
              piVar12 = piVar22;
              if (piVar22 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4869e4;
        }
LAB_0c486c4a:
        uVar5 = uVar5 & uVar15;
        *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
        piVar12 = (int *)*piVar10;
joined_r0x0c486c5c:
        if (piVar12 != (int *)0x0) {
          do {
            uVar26 = uVar15 & piVar12[1];
            if (uVar26 != uVar5) {
              if (*(int *)(*puVar4 + uVar26 * 4) != 0) goto code_r0x0c486c74;
              *(int **)(*puVar4 + uVar26 * 4) = piVar10;
            }
            piVar22 = (int *)*piVar12;
            uVar5 = uVar26;
            piVar10 = piVar12;
            piVar12 = piVar22;
            if (piVar22 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4869e4:
      uVar5 = puVar4[1];
LAB_0c4869e8:
      puVar1 = (uint *)*puVar4;
      if ((uVar5 - 1 & uVar5) == 0) {
        uVar17 = uVar17 & uVar5 - 1;
      }
      else if (uVar5 <= uVar17) {
        iVar7 = uVar17 - uVar5 * (uVar17 / uVar5);
        iStack_6c = iVar7 * 4;
        puVar18 = (uint *)puVar1[iVar7];
        goto joined_r0x0c486a0c;
      }
    }
    else {
      if ((uVar26 - 1 & uVar26) != 0) {
        uVar26 = FUN_0c9b1a94(uVar26);
      }
      uVar5 = puVar4[1];
      if (uVar5 < uVar26) {
        if (0x3fffffff < uVar26) goto LAB_0c486db0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar26 << 2);
        uVar15 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar15 != 0) goto LAB_0c486922;
LAB_0c486930:
        uVar15 = 0;
        puVar4[1] = uVar26;
        *puVar3 = 0;
        if (uVar26 != 1) {
          puVar3 = (undefined4 *)*puVar4;
          goto LAB_0c486944;
        }
        piVar10 = (int *)puVar4[2];
        if (piVar10 != (int *)0x0) {
          uVar5 = piVar10[1];
          goto LAB_0c486c4a;
        }
        goto LAB_0c4869e4;
      }
LAB_0c486a64:
      if (uVar5 <= uVar26) goto LAB_0c4869e8;
      fVar28 = (float)FPRoundInt((float)puVar4[3] / (float)puVar4[4],0x20,1,0);
      uVar8 = (uint)(0.0 < fVar28) * (int)fVar28;
      uVar15 = uVar26;
      if ((2 < uVar5) && ((uVar5 - 1 & uVar5) == 0)) {
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
          if (uVar26 < uVar8) goto LAB_0c486be0;
          goto LAB_0c486ab8;
        }
        if (uVar8 <= uVar26) goto LAB_0c486ce2;
        uVar15 = 1;
LAB_0c486ac0:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar15 * 4);
        uVar5 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar5 == 0) {
          puVar4[1] = uVar15;
        }
        else {
          FUN_0c9c1eac(uVar5,puVar4[1] << 2);
          puVar3 = (undefined4 *)*puVar4;
          puVar4[1] = uVar15;
        }
        *puVar3 = 0;
        if (uVar15 == 1) {
          piVar10 = (int *)puVar4[2];
          if (piVar10 != (int *)0x0) {
            uVar26 = 0;
            uVar5 = piVar10[1];
LAB_0c486d30:
            *(uint **)(*puVar4 + (uVar5 & uVar26) * 4) = puVar4 + 2;
            uVar15 = uVar5 & uVar26;
            piVar12 = (int *)*piVar10;
            while (piVar22 = piVar12, piVar22 != (int *)0x0) {
              uVar5 = piVar22[1] & uVar26;
              if (uVar5 != uVar15) {
                if (*(int *)(*puVar4 + uVar5 * 4) == 0) {
                  *(int **)(*puVar4 + uVar5 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar22;
                  *piVar22 = **(undefined4 **)(*puVar4 + uVar5 * 4);
                  **(int **)(*puVar4 + uVar5 * 4) = (int)piVar22;
                  uVar5 = uVar15;
                  piVar22 = piVar10;
                }
              }
              uVar15 = uVar5;
              piVar10 = piVar22;
              piVar12 = (int *)*piVar22;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*puVar4 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar15 * 4 != iVar7);
          piVar10 = (int *)puVar4[2];
          if (piVar10 != (int *)0x0) {
            uVar26 = uVar15 - 1;
            uVar5 = piVar10[1];
            if ((uVar26 & uVar15) == 0) goto LAB_0c486d30;
            if (uVar15 <= uVar5) {
              uVar5 = uVar5 - uVar15 * (uVar5 / uVar15);
            }
            *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
            for (piVar12 = (int *)*piVar10; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              uVar26 = piVar12[1];
              if (uVar15 <= uVar26) {
                uVar26 = uVar26 - uVar15 * (uVar26 / uVar15);
              }
              if (uVar26 != uVar5) {
                if (*(int *)(*puVar4 + uVar26 * 4) == 0) {
                  *(int **)(*puVar4 + uVar26 * 4) = piVar10;
                }
                else {
                  *piVar10 = *piVar12;
                  *piVar12 = **(int **)(*puVar4 + uVar26 * 4);
                  **(undefined4 **)(*puVar4 + uVar26 * 4) = piVar12;
                  uVar26 = uVar5;
                  piVar12 = piVar10;
                }
              }
              piVar10 = piVar12;
              uVar5 = uVar26;
            }
          }
        }
        goto LAB_0c4869e4;
      }
      uVar8 = FUN_0c9b1a94();
      if (uVar26 < uVar8) {
LAB_0c486be0:
        uVar15 = uVar8;
        if (uVar5 <= uVar8) goto LAB_0c4869e4;
LAB_0c486ab8:
        if (0x3fffffff < uVar15) goto LAB_0c486db0;
        goto LAB_0c486ac0;
      }
LAB_0c486ce2:
      if (uVar26 != 0) goto LAB_0c486ab8;
      uVar15 = *puVar4;
      *puVar4 = 0;
      if (uVar15 == 0) {
        puVar4[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar15,puVar4[1] << 2);
        puVar1 = (uint *)*puVar4;
        puVar4[1] = 0;
      }
      uVar5 = 0;
    }
    iStack_6c = uVar17 << 2;
  }
  puVar18 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c486a0c:
  uVar31 = CONCAT44(iStack_78,puStack_74);
  if (puVar18 == (uint *)0x0) {
    uVar15 = puVar4[2];
    puVar4[2] = (uint)puVar21;
    *puVar21 = uVar15;
    *(uint **)((int)puVar1 + iStack_6c) = puVar4 + 2;
    if (*puVar21 != 0) {
      uVar15 = *(uint *)(*puVar21 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar15 = uVar15 & uVar5 - 1;
      }
      else if (uVar5 <= uVar15) {
        uVar15 = uVar15 - uVar5 * (uVar15 / uVar5);
      }
      *(uint **)(*puVar4 + uVar15 * 4) = puVar21;
    }
  }
  else {
    *puVar21 = *puVar18;
    *puVar18 = (uint)puVar21;
  }
  puVar4[3] = puVar4[3] + 1;
LAB_0c4866ea:
  iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
  piVar10 = *(int **)(iStack_78 + 8);
  if (piVar10 != (int *)0x0) {
    puVar21 = puVar20 + 4;
LAB_0c486700:
    do {
      iStack_78 = (int)((ulonglong)uVar31 >> 0x20);
      puStack_74 = (uint *)uVar31;
      puVar18 = (uint *)puVar20[4];
      puVar14 = puVar21;
      puVar4 = puVar21;
      if (puVar18 != (uint *)0x0) {
        uVar15 = puVar18[4];
        do {
          puVar14 = puVar18;
          if (piVar10[2] < (int)uVar15) {
            puVar23 = (uint *)*puVar18;
            puVar4 = puVar18;
          }
          else {
            if (piVar10[2] <= (int)uVar15) {
              if (*puVar4 != 0) {
                piVar10 = (int *)*piVar10;
                if (piVar10 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c486700;
              }
              break;
            }
            puVar23 = (uint *)puVar18[1];
            puVar4 = puVar18 + 1;
          }
          if (puVar23 == (uint *)0x0) break;
          uVar15 = puVar23[4];
          puVar18 = puVar23;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar31 = CONCAT44(iStack_78,puStack_74);
      uVar15 = piVar10[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar15;
      puVar1[2] = (uint)puVar14;
      *puVar4 = (uint)puVar1;
      uVar15 = *(uint *)puVar20[3];
      if (uVar15 != 0) {
        puVar20[3] = uVar15;
        puVar1 = (uint *)*puVar4;
      }
      puVar4 = (uint *)puVar20[4];
      bVar27 = puVar4 == puVar1;
      if (bVar27) {
        uVar15 = 1;
      }
      bVar9 = (byte)uVar15;
      if (!bVar27) {
        bVar9 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar9;
      puVar18 = puVar1;
      if (!bVar27) {
        do {
          puVar1 = puVar18;
          puVar14 = (uint *)puVar1[2];
          if ((byte)puVar14[3] != 0) break;
          puVar18 = (uint *)puVar14[2];
          puVar23 = (uint *)*puVar18;
          if (puVar14 == puVar23) {
            puVar23 = (uint *)puVar18[1];
            if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
              if ((uint *)*puVar14 != puVar1) {
                puVar4 = (uint *)puVar14[1];
                uVar15 = *puVar4;
                puVar14[1] = uVar15;
                if (uVar15 != 0) {
                  *(uint **)(uVar15 + 8) = puVar14;
                  puVar18 = (uint *)puVar14[2];
                }
                puVar4[2] = (uint)puVar18;
                puVar1 = (uint *)*puVar18;
                if (puVar14 == puVar1) {
                  *puVar18 = (uint)puVar4;
                }
                if (puVar14 != puVar1) {
                  puVar18[1] = (uint)puVar4;
                }
                *puVar4 = (uint)puVar14;
                puVar14[2] = (uint)puVar4;
                puVar18 = (uint *)puVar4[2];
                puVar14 = puVar4;
              }
              *(byte *)(puVar14 + 3) = 1;
              uVar5 = *puVar18;
              *(byte *)(puVar18 + 3) = 0;
              uVar15 = *(uint *)(uVar5 + 4);
              *puVar18 = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar18;
              }
              puVar4 = (uint *)puVar18[2];
              *(uint **)(uVar5 + 8) = puVar4;
              puVar1 = (uint *)*puVar4;
              if (puVar1 == puVar18) {
                *puVar4 = uVar5;
              }
              if (puVar1 != puVar18) {
                puVar4[1] = uVar5;
              }
              *(uint **)(uVar5 + 4) = puVar18;
              puVar18[2] = uVar5;
              break;
            }
          }
          else if ((puVar23 == (uint *)0x0) || ((byte)puVar23[3] != 0)) {
            if ((uint *)*puVar14 == puVar1) {
              uVar15 = puVar1[1];
              *puVar14 = uVar15;
              if (uVar15 != 0) {
                *(uint **)(uVar15 + 8) = puVar14;
                puVar18 = (uint *)puVar14[2];
              }
              puVar1[2] = (uint)puVar18;
              puVar4 = (uint *)*puVar18;
              if (puVar14 == puVar4) {
                *puVar18 = (uint)puVar1;
              }
              if (puVar14 != puVar4) {
                puVar18[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar14;
              puVar14[2] = (uint)puVar1;
              puVar18 = (uint *)puVar1[2];
              puVar14 = puVar1;
            }
            *(byte *)(puVar14 + 3) = 1;
            puVar4 = (uint *)puVar18[1];
            *(byte *)(puVar18 + 3) = 0;
            uVar15 = *puVar4;
            puVar18[1] = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar18;
            }
            puVar3 = (undefined4 *)puVar18[2];
            puVar4[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar18) {
              *puVar3 = puVar4;
            }
            if (puVar1 != puVar18) {
              puVar3[1] = puVar4;
            }
            *puVar4 = (uint)puVar18;
            puVar18[2] = (uint)puVar4;
            puVar20[5] = puVar20[5] + 1;
            goto LAB_0c4867fe;
          }
          puVar1 = (uint *)(uint)(puVar4 == puVar18);
          *(byte *)(puVar14 + 3) = 1;
          *(bool *)(puVar18 + 3) = puVar4 == puVar18;
          *(byte *)(puVar23 + 3) = 1;
        } while (puVar4 != puVar18);
      }
      puVar20[5] = puVar20[5] + 1;
LAB_0c4867fe:
      piVar10 = (int *)*piVar10;
    } while (piVar10 != (int *)0x0);
  }
  return puVar1;
code_r0x0c486132:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + (int)puVar4 * 4);
  **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c48611c;
code_r0x0c486400:
  *piVar12 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar5 * 4);
  **(undefined4 **)(*param_3 + uVar5 * 4) = piVar22;
  piVar22 = (int *)*piVar12;
  goto joined_r0x0c4863e8;
code_r0x0c4869a6:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar4 + uVar15 * 4);
  **(undefined4 **)(*puVar4 + uVar15 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c486990;
code_r0x0c486c74:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar4 + uVar26 * 4);
  **(undefined4 **)(*puVar4 + uVar26 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c486c5c;
code_r0x0c4881da:
  *puVar14 = *puVar23;
  *puVar23 = *(uint *)puRam20103c74[(int)puVar11];
  *(uint **)puRam20103c74[(int)puVar11] = puVar23;
  puVar23 = (uint *)*puVar14;
  goto joined_r0x0c4881c8;
code_r0x0c488a8e:
  *puVar18 = *puVar1;
  *puVar1 = *(uint *)puRam20103c74[uVar5];
  *(uint **)puRam20103c74[uVar5] = puVar1;
  puVar1 = (uint *)*puVar18;
  goto joined_r0x0c488a7a;
joined_r0x0c4876d2:
  if (puVar20 == &uStack_a8) goto LAB_0c487012;
LAB_0c4875e0:
  puVar20 = puVar20 + 9;
  puVar4 = (uint *)puVar20[-9];
  puVar14 = puRam20103c78;
  goto joined_r0x0c487584;
code_r0x0c487c32:
  *puVar18 = *puVar23;
  *puVar23 = *(uint *)puRam20103c74[(int)puVar11];
  *(uint **)puRam20103c74[(int)puVar11] = puVar23;
  puVar14 = (uint *)*puVar18;
  goto joined_r0x0c487c1a;
code_r0x0c487a94:
  *puVar1 = *puVar11;
  *puVar11 = *(uint *)puRam20103c74[(int)puVar16];
  *(uint **)puRam20103c74[(int)puVar16] = puVar11;
  puVar23 = (uint *)*puVar1;
  goto joined_r0x0c487a82;
code_r0x0c488328:
  *puVar14 = *puVar23;
  *puVar23 = *(uint *)puRam20103c88[(int)puVar11];
  *(uint **)puRam20103c88[(int)puVar11] = puVar23;
  puVar23 = (uint *)*puVar14;
  goto joined_r0x0c488316;
code_r0x0c488b06:
  *puVar18 = *puVar1;
  *puVar1 = *(uint *)puRam20103c88[uVar5];
  *(uint **)puRam20103c88[uVar5] = puVar1;
  puVar1 = (uint *)*puVar18;
  goto joined_r0x0c488af2;
joined_r0x0c48783e:
  if (puVar20 == (uint *)auStack_1a4) goto LAB_0c487260;
LAB_0c48774e:
  puVar20 = puVar20 + 9;
  puVar4 = (uint *)puVar20[-9];
  puVar14 = puRam20103c8c;
  goto joined_r0x0c4876f2;
code_r0x0c487d74:
  *puVar18 = *puVar23;
  *puVar23 = *(uint *)puRam20103c88[(int)puVar11];
  *(uint **)puRam20103c88[(int)puVar11] = puVar23;
  puVar14 = (uint *)*puVar18;
  goto joined_r0x0c487d5c;
code_r0x0c487934:
  *puVar1 = *puVar11;
  *puVar11 = *(uint *)puRam20103c88[(int)puVar16];
  *(uint **)puRam20103c88[(int)puVar16] = puVar11;
  puVar23 = (uint *)*puVar1;
  goto joined_r0x0c487922;
code_r0x0c488c72:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar21 + (int)puVar1 * 4);
  **(undefined4 **)(*puVar21 + (int)puVar1 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c488c5c;
code_r0x0c48923a:
  *piVar10 = *piVar12;
  *piVar12 = **(int **)(*puVar21 + uVar5 * 4);
  **(undefined4 **)(*puVar21 + uVar5 * 4) = piVar12;
  piVar12 = (int *)*piVar10;
  goto joined_r0x0c489222;
LAB_0c488b92:
  puVar20 = puVar1 + 1;
  puVar21 = puStack_268;
LAB_0c4887c0:
  *puVar21 = 0;
  puVar21[1] = 0;
  puVar21[2] = (uint)puVar1;
  *puVar20 = (uint)puVar21;
  if (*(uint *)puStack_26c[3] != 0) {
    puStack_26c[3] = *(uint *)puStack_26c[3];
    puVar21 = (uint *)*puVar20;
  }
  puVar20 = (uint *)puStack_26c[4];
  bVar27 = puVar20 == puVar21;
  puVar4 = puStack_26c;
  if (bVar27) {
    puVar4 = (uint *)0x1;
  }
  bVar9 = (byte)puVar4;
  if (!bVar27) {
    bVar9 = 0;
  }
  *(byte *)(puVar21 + 3) = bVar9;
  if (!bVar27) {
    do {
      puVar4 = (uint *)puVar21[2];
      if ((byte)puVar4[3] != 0) break;
      puVar18 = (uint *)puVar4[2];
      puVar1 = (uint *)*puVar18;
      if (puVar4 == puVar1) {
        uVar15 = puVar18[1];
        if ((uVar15 == 0) || (*(char *)(uVar15 + 0xc) != '\0')) {
          if (puVar21 != (uint *)*puVar4) {
            puVar20 = (uint *)puVar4[1];
            uVar15 = *puVar20;
            puVar4[1] = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar4;
              puVar18 = (uint *)puVar4[2];
            }
            puVar20[2] = (uint)puVar18;
            puVar21 = (uint *)*puVar18;
            if (puVar4 == puVar21) {
              *puVar18 = (uint)puVar20;
            }
            if (puVar4 != puVar21) {
              puVar18[1] = (uint)puVar20;
            }
            *puVar20 = (uint)puVar4;
            puVar4[2] = (uint)puVar20;
            puVar18 = (uint *)puVar20[2];
            puVar4 = puVar20;
          }
          *(byte *)(puVar4 + 3) = 1;
          *(byte *)(puVar18 + 3) = 0;
          uVar5 = *puVar18;
          uVar15 = *(uint *)(uVar5 + 4);
          *puVar18 = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar18;
          }
          puVar21 = (uint *)puVar18[2];
          *(uint **)(uVar5 + 8) = puVar21;
          puVar20 = (uint *)*puVar21;
          if (puVar20 == puVar18) {
            *puVar21 = uVar5;
          }
          if (puVar20 != puVar18) {
            puVar21[1] = uVar5;
          }
          *(uint **)(uVar5 + 4) = puVar18;
          puVar18[2] = uVar5;
          break;
        }
        *(byte *)(puVar4 + 3) = 1;
        *(bool *)(puVar18 + 3) = puVar20 == puVar18;
        *(undefined1 *)(uVar15 + 0xc) = 1;
      }
      else {
        if ((puVar1 == (uint *)0x0) || ((byte)puVar1[3] != 0)) {
          puVar20 = (uint *)*puVar4;
          if (puVar21 == puVar20) {
            uVar15 = puVar20[1];
            *puVar4 = uVar15;
            if (uVar15 != 0) {
              *(uint **)(uVar15 + 8) = puVar4;
              puVar18 = (uint *)puVar4[2];
            }
            puVar20[2] = (uint)puVar18;
            puVar21 = (uint *)*puVar18;
            if (puVar4 == puVar21) {
              *puVar18 = (uint)puVar20;
            }
            if (puVar4 != puVar21) {
              puVar18[1] = (uint)puVar20;
            }
            puVar20[1] = (uint)puVar4;
            puVar4[2] = (uint)puVar20;
            puVar18 = (uint *)puVar20[2];
            puVar4 = puVar20;
          }
          *(byte *)(puVar4 + 3) = 1;
          *(byte *)(puVar18 + 3) = 0;
          puVar21 = (uint *)puVar18[1];
          uVar15 = *puVar21;
          puVar18[1] = uVar15;
          if (uVar15 != 0) {
            *(uint **)(uVar15 + 8) = puVar18;
          }
          puVar3 = (undefined4 *)puVar18[2];
          puVar21[2] = (uint)puVar3;
          puVar20 = (uint *)*puVar3;
          if (puVar20 == puVar18) {
            *puVar3 = puVar21;
          }
          if (puVar20 != puVar18) {
            puVar3[1] = puVar21;
          }
          *puVar21 = (uint)puVar18;
          puVar18[2] = (uint)puVar21;
          puStack_26c[5] = puStack_26c[5] + 1;
          goto LAB_0c487530;
        }
        *(byte *)(puVar4 + 3) = 1;
        *(bool *)(puVar18 + 3) = puVar20 == puVar18;
        *(byte *)(puVar1 + 3) = 1;
      }
      puVar21 = puVar18;
    } while (puVar20 != puVar18);
  }
  puStack_26c[5] = puStack_26c[5] + 1;
LAB_0c487530:
  puStack_264 = puStack_264 + 2;
  if (puStack_264 == (uint *)0x2cdb0300) {
    if (-1 < (int)auStack_238 << 0x1f) {
      return puVar20;
    }
    puStack_88 = puStack_98;
    puVar20 = (uint *)FUN_0c9c1e9c(puStack_230,(uint)auStack_238 & 0xfffffffe);
    return puVar20;
  }
  goto LAB_0c48747a;
}


