// FUN_0c4ad9bc @ 0xc4ad9bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4ad9bc(uint *param_1,int param_2,int *param_3)

{
  undefined1 auVar1 [4];
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  int *piVar25;
  uint *puVar26;
  byte *pbVar27;
  undefined4 uVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  char *pcStack_2a0;
  uint uStack_298;
  char cStack_28d;
  char acStack_28c [8];
  undefined4 uStack_284;
  uint uStack_280;
  uint uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  int aiStack_270 [19];
  uint auStack_224 [11];
  undefined4 *puStack_1f8;
  undefined4 uStack_1f0;
  uint *puStack_1ec;
  undefined4 uStack_1e8;
  uint **ppuStack_1e4;
  uint *puStack_1e0;
  uint *puStack_1dc;
  uint *puStack_1d8;
  uint *puStack_1d4;
  uint *puStack_1d0;
  uint *puStack_1cc;
  uint *puStack_1c8;
  uint uStack_1c4;
  undefined1 auStack_1c0 [4];
  uint *puStack_1bc;
  uint *puStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  uint *puStack_1ac;
  uint uStack_1a8;
  byte bStack_1a4;
  undefined1 uStack_1a3;
  undefined2 uStack_1a2;
  undefined4 uStack_1a0;
  undefined1 auStack_19c [4];
  uint *puStack_198;
  uint *puStack_194;
  undefined1 auStack_190 [4];
  uint *puStack_18c;
  uint *puStack_188;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  byte bStack_154;
  undefined1 auStack_150 [4];
  uint *puStack_14c;
  uint *puStack_148;
  uint uStack_144;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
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
  undefined *puStack_d8;
  uint uStack_d4;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined *puStack_bc;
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
  
  bVar10 = (byte)*param_1;
  bVar30 = (bVar10 & 1) == 0;
  if (bVar30) {
    bVar10 = bVar10 >> 1;
  }
  puVar23 = (uint *)(uint)bVar10;
  if (bVar30) {
    puVar24 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar23 = (uint *)param_1[1];
    puVar24 = (uint *)param_1[2];
  }
  puVar2 = param_1;
  puVar4 = puVar23;
  puVar22 = puVar23;
  puVar17 = puVar24;
  if ((uint *)0x3 < puVar23) {
    puVar17 = (uint *)(((uint)(puVar23 + -1) & 0xfffffffc) + 4 + (int)puVar24);
    puVar22 = puVar24;
    do {
      puVar2 = puVar22 + 1;
      puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                       (*puVar22 * 0x5bd1e995 ^ *puVar22 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar22 = puVar2;
    } while (puVar2 != puVar17);
    puVar22 = (uint *)((uint)puVar23 & 3);
  }
  if (puVar22 == (uint *)0x2) {
LAB_0c4ada2e:
    puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar17 + 1) << 8);
LAB_0c4ada34:
    puVar4 = (uint *)(((uint)(byte)*puVar17 ^ (uint)puVar4) * 0x5bd1e995);
  }
  else {
    if (puVar22 == (uint *)0x3) {
      puVar4 = (uint *)((uint)puVar4 ^ (uint)*(byte *)((int)puVar17 + 2) << 0x10);
      goto LAB_0c4ada2e;
    }
    if (puVar22 == (uint *)0x1) goto LAB_0c4ada34;
  }
  puVar4 = (uint *)((uint)puVar4 ^ (uint)puVar4 >> 0xd);
  uVar18 = (int)puVar4 * 0x5bd1e995;
  puVar22 = (uint *)param_3[1];
  puVar17 = (uint *)(uVar18 ^ uVar18 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar22 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar27 = (byte *)((int)puVar22 + -1);
    puStack_30 = (uint *)((uint)puVar22 & (uint)pbVar27);
    if (puStack_30 == (uint *)0x0) {
      puVar26 = (uint *)((uint)puVar17 & (uint)pbVar27);
    }
    else {
      puVar26 = puVar17;
      if (puVar22 <= puVar17) {
        puVar26 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
      }
    }
    puStack_2c = (uint *)((int)puVar26 << 2);
    piVar11 = *(int **)(*param_3 + (int)puVar26 * 4);
    puVar4 = puStack_2c;
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        puVar12 = (uint *)piVar11[1];
        piStack_3c = param_3;
        if (puVar17 == puVar12) {
LAB_0c4adaba:
          uVar18 = (uint)*(byte *)(piVar11 + 2);
          puVar12 = (uint *)(piVar11 + 2);
          puVar4 = (uint *)(uVar18 << 0x1f);
          if ((int)puVar4 < 0) goto LAB_0c4adac6;
LAB_0c4adcb4:
          if (puVar23 == (uint *)(uVar18 >> 1)) {
            if (puVar23 == (uint *)0x0) goto LAB_0c4adb66;
            puVar4 = (uint *)((int)puVar24 + -1);
            puVar19 = puVar12;
            while( true ) {
              puVar19 = (uint *)((int)puVar19 + 1);
              puVar4 = (uint *)((int)puVar4 + 1);
              puVar2 = (uint *)(uint)*(byte *)puVar4;
              if ((uint *)(uint)*(byte *)puVar19 != puVar2) break;
              puVar2 = (uint *)((int)puVar12 - (int)puVar19);
              if ((byte *)((int)puVar2 + (uVar18 >> 1)) == (byte *)0x0) goto LAB_0c4adb66;
            }
          }
        }
        else {
          puVar4 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar22 <= puVar12) {
                puVar4 = (uint *)((uint)puVar12 / (uint)puVar22);
                puVar12 = (uint *)((int)puVar12 - (int)puVar22 * (int)puVar4);
              }
              if ((puVar26 != puVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c4adae6;
              puVar12 = (uint *)piVar11[1];
            } while (puVar17 != puVar12);
            goto LAB_0c4adaba;
          }
          do {
            if ((puVar26 != (uint *)((uint)pbVar27 & (uint)puVar12)) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c4adae6;
            puVar12 = (uint *)piVar11[1];
          } while (puVar17 != puVar12);
          uVar18 = (uint)*(byte *)(piVar11 + 2);
          puVar12 = (uint *)(piVar11 + 2);
          puVar4 = (uint *)(uVar18 << 0x1f);
          if (-1 < (int)puVar4) goto LAB_0c4adcb4;
LAB_0c4adac6:
          if (((uint *)puVar12[1] == puVar23) &&
             (puVar4 = puVar23, puStack_40 = puVar24, puVar2 = (uint *)FUN_0ca4ed90(puVar12[2]),
             puVar24 = puStack_40, puVar2 == (uint *)0x0)) goto LAB_0c4adb66;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4adae6:
  piVar11 = (int *)FUN_0c9c1e5c(0x20);
  puVar12 = (uint *)(piVar11 + 2);
  if (puVar12 == (uint *)0x0) {
LAB_0c4adb10:
    fVar32 = (float)param_3[4];
    fVar34 = (float)(param_3[3] + 1);
    fVar33 = (float)puVar22 * fVar32;
    piVar11[1] = (int)puVar17;
    *piVar11 = 0;
    if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
      if (puVar22 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c4add50;
      }
      puVar2 = (uint *)*param_3;
    }
    else {
      puVar2 = (uint *)((int)puVar22 * 2);
      if (puVar22 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c4add50:
      fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
      if (puVar24 < puVar2) {
        puVar24 = puVar2;
      }
      if (puVar24 == (uint *)0x1) {
        puVar22 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar22) {
          puVar24 = (uint *)0x2;
          goto LAB_0c4adee0;
        }
        puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar7 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar7 != 0) {
          puVar24 = (uint *)0x2;
LAB_0c4add9e:
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c4addac;
        }
        puVar24 = (uint *)0x2;
        *puVar3 = 0;
        param_3[1] = 2;
LAB_0c4addc0:
        iVar7 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
          if ((int)puVar24 * 4 == iVar7) break;
          puVar3 = (undefined4 *)*param_3;
        }
        piVar13 = (int *)param_3[2];
        if (piVar13 != (int *)0x0) {
          pbVar27 = (byte *)((int)puVar24 + -1);
          puVar23 = (uint *)piVar13[1];
          if (((uint)pbVar27 & (uint)puVar24) != 0) {
            if (puVar24 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar24 * ((uint)puVar23 / (uint)puVar24));
            }
            *(int **)(*param_3 + (int)puVar23 * 4) = param_3 + 2;
            piVar25 = (int *)*piVar13;
joined_r0x0c4ade0c:
            if (piVar25 != (int *)0x0) {
              do {
                puVar4 = (uint *)piVar25[1];
                if (puVar24 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
                }
                if (puVar4 != puVar23) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) != 0) goto code_r0x0c4ade22;
                  *(int **)(*param_3 + (int)puVar4 * 4) = piVar13;
                }
                piVar6 = (int *)*piVar25;
                puVar23 = puVar4;
                piVar13 = piVar25;
                piVar25 = piVar6;
                if (piVar6 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4ade60;
          }
LAB_0c4ae0c6:
          uVar18 = (uint)puVar23 & (uint)pbVar27;
          *(int **)(*param_3 + uVar18 * 4) = param_3 + 2;
          piVar25 = (int *)*piVar13;
joined_r0x0c4ae0d8:
          if (piVar25 != (int *)0x0) {
            do {
              uVar5 = (uint)pbVar27 & piVar25[1];
              if (uVar5 != uVar18) {
                if (*(int *)(*param_3 + uVar5 * 4) != 0) goto code_r0x0c4ae0f0;
                *(int **)(*param_3 + uVar5 * 4) = piVar13;
              }
              piVar6 = (int *)*piVar25;
              uVar18 = uVar5;
              piVar13 = piVar25;
              piVar25 = piVar6;
              if (piVar6 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c4ade60:
        puVar22 = (uint *)param_3[1];
LAB_0c4ade64:
        puVar2 = (uint *)*param_3;
        if (((uint)((int)puVar22 + -1) & (uint)puVar22) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar22 + -1));
        }
        else if (puVar22 <= puVar17) {
          iVar7 = (int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22);
          puStack_2c = (uint *)(iVar7 * 4);
          piVar13 = (int *)puVar2[iVar7];
          goto joined_r0x0c4ade88;
        }
      }
      else {
        if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
          puVar24 = (uint *)FUN_0c9b1a94(puVar24);
        }
        puVar22 = (uint *)param_3[1];
        if (puVar22 < puVar24) {
          if ((uint *)0x3fffffff < puVar24) goto LAB_0c4ae22c;
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar24 << 2);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 != 0) goto LAB_0c4add9e;
LAB_0c4addac:
          pbVar27 = (byte *)0x0;
          param_3[1] = (int)puVar24;
          *puVar3 = 0;
          if (puVar24 != (uint *)0x1) {
            puVar3 = (undefined4 *)*param_3;
            goto LAB_0c4addc0;
          }
          piVar13 = (int *)param_3[2];
          if (piVar13 != (int *)0x0) {
            puVar23 = (uint *)piVar13[1];
            goto LAB_0c4ae0c6;
          }
          goto LAB_0c4ade60;
        }
LAB_0c4adee0:
        if (puVar22 <= puVar24) goto LAB_0c4ade64;
        fVar32 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        puVar23 = puVar24;
        if (((uint *)0x2 < puVar22) && (((uint)((int)puVar22 + -1) & (uint)puVar22) == 0)) {
          if ((uint *)0x1 < puVar2) {
            puVar2 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar2 + -1)) & 0xff));
            if (puVar24 < puVar2) goto LAB_0c4ae05c;
            goto LAB_0c4adf34;
          }
          if (puVar2 <= puVar24) goto LAB_0c4ae15e;
          puVar23 = (uint *)0x1;
LAB_0c4adf3c:
          puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar23 * 4);
          iVar7 = *param_3;
          *param_3 = (int)puVar3;
          if (iVar7 == 0) {
            param_3[1] = (int)puVar23;
          }
          else {
            FUN_0c9c1eac(iVar7,param_3[1] << 2);
            puVar3 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar23;
          }
          *puVar3 = 0;
          if (puVar23 == (uint *)0x1) {
            piVar13 = (int *)param_3[2];
            if (piVar13 != (int *)0x0) {
              pbVar27 = (byte *)0x0;
              puVar24 = (uint *)piVar13[1];
LAB_0c4ae1ac:
              *(int **)(*param_3 + ((uint)puVar24 & (uint)pbVar27) * 4) = param_3 + 2;
              uVar18 = (uint)puVar24 & (uint)pbVar27;
              piVar25 = (int *)*piVar13;
              while (piVar6 = piVar25, piVar6 != (int *)0x0) {
                uVar5 = piVar6[1] & (uint)pbVar27;
                if (uVar5 != uVar18) {
                  if (*(int *)(*param_3 + uVar5 * 4) == 0) {
                    *(int **)(*param_3 + uVar5 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar6;
                    *piVar6 = **(undefined4 **)(*param_3 + uVar5 * 4);
                    **(int **)(*param_3 + uVar5 * 4) = (int)piVar6;
                    uVar5 = uVar18;
                    piVar6 = piVar13;
                  }
                }
                uVar18 = uVar5;
                piVar13 = piVar6;
                piVar25 = (int *)*piVar6;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar23 * 4 != iVar7);
            piVar13 = (int *)param_3[2];
            if (piVar13 != (int *)0x0) {
              pbVar27 = (byte *)((int)puVar23 + -1);
              puVar24 = (uint *)piVar13[1];
              if (((uint)pbVar27 & (uint)puVar23) == 0) goto LAB_0c4ae1ac;
              if (puVar23 <= puVar24) {
                puVar24 = (uint *)((int)puVar24 - (int)puVar23 * ((uint)puVar24 / (uint)puVar23));
              }
              *(int **)(*param_3 + (int)puVar24 * 4) = param_3 + 2;
              for (piVar25 = (int *)*piVar13; piVar25 != (int *)0x0; piVar25 = (int *)*piVar25) {
                puVar4 = (uint *)piVar25[1];
                if (puVar23 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar23 * ((uint)puVar4 / (uint)puVar23));
                }
                if (puVar4 != puVar24) {
                  if (*(int *)(*param_3 + (int)puVar4 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar4 * 4) = piVar13;
                  }
                  else {
                    *piVar13 = *piVar25;
                    *piVar25 = **(int **)(*param_3 + (int)puVar4 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar25;
                    puVar4 = puVar24;
                    piVar25 = piVar13;
                  }
                }
                piVar13 = piVar25;
                puVar24 = puVar4;
              }
            }
          }
          goto LAB_0c4ade60;
        }
        puVar2 = (uint *)FUN_0c9b1a94();
        if (puVar24 < puVar2) {
LAB_0c4ae05c:
          puVar23 = puVar2;
          if (puVar22 <= puVar2) goto LAB_0c4ade60;
LAB_0c4adf34:
          if ((uint *)0x3fffffff < puVar23) goto LAB_0c4ae22c;
          goto LAB_0c4adf3c;
        }
LAB_0c4ae15e:
        if (puVar24 != (uint *)0x0) goto LAB_0c4adf34;
        iVar7 = *param_3;
        *param_3 = 0;
        if (iVar7 == 0) {
          param_3[1] = 0;
          puVar2 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar7,param_3[1] << 2);
          puVar2 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar22 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar17 << 2);
    }
    piVar13 = *(int **)((int)puVar2 + (int)puStack_2c);
joined_r0x0c4ade88:
    if (piVar13 == (int *)0x0) {
      iVar7 = param_3[2];
      param_3[2] = (int)piVar11;
      *piVar11 = iVar7;
      *(int **)((int)puVar2 + (int)puStack_2c) = param_3 + 2;
      if (*piVar11 != 0) {
        puVar23 = *(uint **)(*piVar11 + 4);
        if (((uint)puVar22 & (uint)((int)puVar22 + -1)) == 0) {
          puVar23 = (uint *)((uint)puVar23 & (uint)((int)puVar22 + -1));
        }
        else if (puVar22 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar22 * ((uint)puVar23 / (uint)puVar22));
        }
        *(int **)(*param_3 + (int)puVar23 * 4) = piVar11;
      }
    }
    else {
      *piVar11 = *piVar13;
      *piVar13 = (int)piVar11;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c4adb66:
    piVar11 = *(int **)(iStack_38 + 8);
    if (piVar11 != (int *)0x0) {
      puVar23 = puVar12 + 4;
LAB_0c4adb7c:
      do {
        puVar4 = (uint *)puVar12[4];
        puVar22 = puVar23;
        puVar24 = puVar23;
        if (puVar4 != (uint *)0x0) {
          uVar18 = puVar4[4];
          do {
            puVar22 = puVar4;
            if (piVar11[2] < (int)uVar18) {
              puVar17 = (uint *)*puVar4;
              puVar24 = puVar4;
            }
            else {
              if (piVar11[2] <= (int)uVar18) {
                if (*puVar24 != 0) {
                  piVar11 = (int *)*piVar11;
                  if (piVar11 == (int *)0x0) {
                    return puVar2;
                  }
                  goto LAB_0c4adb7c;
                }
                break;
              }
              puVar17 = (uint *)puVar4[1];
              puVar24 = puVar4 + 1;
            }
            if (puVar17 == (uint *)0x0) break;
            uVar18 = puVar17[4];
            puVar4 = puVar17;
          } while( true );
        }
        puVar2 = (uint *)FUN_0c9c1e5c(0x14);
        uVar18 = piVar11[2];
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[4] = uVar18;
        puVar2[2] = (uint)puVar22;
        *puVar24 = (uint)puVar2;
        uVar18 = *(uint *)puVar12[3];
        if (uVar18 != 0) {
          puVar12[3] = uVar18;
          puVar2 = (uint *)*puVar24;
        }
        puVar24 = (uint *)puVar12[4];
        bVar30 = puVar24 == puVar2;
        if (bVar30) {
          uVar18 = 1;
        }
        bVar10 = (byte)uVar18;
        if (!bVar30) {
          bVar10 = 0;
        }
        *(byte *)(puVar2 + 3) = bVar10;
        puVar4 = puVar2;
        if (!bVar30) {
          do {
            puVar2 = puVar4;
            puVar22 = (uint *)puVar2[2];
            if ((byte)puVar22[3] != 0) break;
            puVar4 = (uint *)puVar22[2];
            puVar17 = (uint *)*puVar4;
            if (puVar22 == puVar17) {
              puVar17 = (uint *)puVar4[1];
              if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
                if ((uint *)*puVar22 != puVar2) {
                  puVar24 = (uint *)puVar22[1];
                  uVar18 = *puVar24;
                  puVar22[1] = uVar18;
                  if (uVar18 != 0) {
                    *(uint **)(uVar18 + 8) = puVar22;
                    puVar4 = (uint *)puVar22[2];
                  }
                  puVar24[2] = (uint)puVar4;
                  puVar2 = (uint *)*puVar4;
                  if (puVar22 == puVar2) {
                    *puVar4 = (uint)puVar24;
                  }
                  if (puVar22 != puVar2) {
                    puVar4[1] = (uint)puVar24;
                  }
                  *puVar24 = (uint)puVar22;
                  puVar22[2] = (uint)puVar24;
                  puVar4 = (uint *)puVar24[2];
                  puVar22 = puVar24;
                }
                *(byte *)(puVar22 + 3) = 1;
                uVar5 = *puVar4;
                *(byte *)(puVar4 + 3) = 0;
                uVar18 = *(uint *)(uVar5 + 4);
                *puVar4 = uVar18;
                if (uVar18 != 0) {
                  *(uint **)(uVar18 + 8) = puVar4;
                }
                puVar24 = (uint *)puVar4[2];
                *(uint **)(uVar5 + 8) = puVar24;
                puVar2 = (uint *)*puVar24;
                if (puVar2 == puVar4) {
                  *puVar24 = uVar5;
                }
                if (puVar2 != puVar4) {
                  puVar24[1] = uVar5;
                }
                *(uint **)(uVar5 + 4) = puVar4;
                puVar4[2] = uVar5;
                break;
              }
            }
            else if ((puVar17 == (uint *)0x0) || ((byte)puVar17[3] != 0)) {
              if ((uint *)*puVar22 == puVar2) {
                uVar18 = puVar2[1];
                *puVar22 = uVar18;
                if (uVar18 != 0) {
                  *(uint **)(uVar18 + 8) = puVar22;
                  puVar4 = (uint *)puVar22[2];
                }
                puVar2[2] = (uint)puVar4;
                puVar24 = (uint *)*puVar4;
                if (puVar22 == puVar24) {
                  *puVar4 = (uint)puVar2;
                }
                if (puVar22 != puVar24) {
                  puVar4[1] = (uint)puVar2;
                }
                puVar2[1] = (uint)puVar22;
                puVar22[2] = (uint)puVar2;
                puVar4 = (uint *)puVar2[2];
                puVar22 = puVar2;
              }
              *(byte *)(puVar22 + 3) = 1;
              puVar24 = (uint *)puVar4[1];
              *(byte *)(puVar4 + 3) = 0;
              uVar18 = *puVar24;
              puVar4[1] = uVar18;
              if (uVar18 != 0) {
                *(uint **)(uVar18 + 8) = puVar4;
              }
              puVar3 = (undefined4 *)puVar4[2];
              puVar24[2] = (uint)puVar3;
              puVar2 = (uint *)*puVar3;
              if (puVar2 == puVar4) {
                *puVar3 = puVar24;
              }
              if (puVar2 != puVar4) {
                puVar3[1] = puVar24;
              }
              *puVar24 = (uint)puVar4;
              puVar4[2] = (uint)puVar24;
              puVar12[5] = puVar12[5] + 1;
              goto LAB_0c4adc7a;
            }
            puVar2 = (uint *)(uint)(puVar24 == puVar4);
            *(byte *)(puVar22 + 3) = 1;
            *(bool *)(puVar4 + 3) = puVar24 == puVar4;
            *(byte *)(puVar17 + 3) = 1;
          } while (puVar24 != puVar4);
        }
        puVar12[5] = puVar12[5] + 1;
LAB_0c4adc7a:
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
    }
    return puVar2;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar18 = puStack_34[1];
    uVar5 = puStack_34[2];
    *puVar12 = *puStack_34;
    piVar11[3] = uVar18;
    piVar11[4] = uVar5;
LAB_0c4adb04:
    puVar4 = (uint *)(piVar11 + 6);
    piVar11[5] = (int)puVar4;
    piVar11[6] = 0;
    piVar11[7] = 0;
    goto LAB_0c4adb10;
  }
  puVar23 = (uint *)puStack_34[1];
  puVar24 = (uint *)puStack_34[2];
  if (puVar23 < (uint *)0xb) {
    *(byte *)puVar12 = (byte)((int)puVar23 << 1);
    iVar7 = (int)piVar11 + 9;
LAB_0c4ae080:
    func_0x0c595c58(iVar7,puVar24,(byte *)((int)puVar23 + 1));
    goto LAB_0c4adb04;
  }
  puVar4 = puStack_34;
  if (puVar23 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar23 + 4) & 0xfffffff0);
    iVar7 = FUN_0c9c1e5c(puStack_30);
    piVar11[4] = iVar7;
    *puVar12 = (uint)puStack_30 | 1;
    piVar11[3] = (int)puVar23;
    goto LAB_0c4ae080;
  }
LAB_0c4ae22c:
  uVar28 = 0xc4ae231;
  uVar35 = FUN_0ca47fd4();
  puVar2 = (uint *)uVar35;
  bVar10 = (byte)*puVar2;
  bVar30 = (bVar10 & 1) == 0;
  if (bVar30) {
    bVar10 = bVar10 >> 1;
  }
  uVar18 = (uint)bVar10;
  if (bVar30) {
    puVar26 = (uint *)((int)puVar2 + 1);
  }
  else {
    uVar18 = puVar2[1];
    puVar26 = (uint *)puVar2[2];
  }
  uVar5 = uVar18;
  uVar20 = uVar18;
  puVar19 = puVar26;
  if (3 < uVar18) {
    puVar19 = (uint *)((uVar18 - 4 & 0xfffffffc) + 4 + (int)puVar26);
    puVar15 = puVar26;
    do {
      puVar2 = puVar15 + 1;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*puVar15 * 0x5bd1e995 ^ *puVar15 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar15 = puVar2;
    } while (puVar2 != puVar19);
    uVar20 = uVar18 & 3;
  }
  if (uVar20 == 2) {
LAB_0c4ae2a2:
    uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar19 + 1) << 8;
LAB_0c4ae2a8:
    uVar5 = ((byte)*puVar19 ^ uVar5) * 0x5bd1e995;
  }
  else {
    if (uVar20 == 3) {
      uVar5 = uVar5 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10;
      goto LAB_0c4ae2a2;
    }
    if (uVar20 == 1) goto LAB_0c4ae2a8;
  }
  uVar20 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar5 = puVar4[1];
  uVar20 = uVar20 ^ uVar20 >> 0xf;
  puStack_64 = puVar17;
  piStack_60 = piVar11;
  puStack_5c = puVar12;
  piStack_54 = param_3;
  puStack_50 = puVar22;
  puStack_4c = puVar24;
  puStack_48 = puVar23;
  uStack_44 = uVar28;
  if (uVar5 == 0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&puStack_40;
  }
  else {
    uVar29 = uVar5 - 1;
    uStack_70 = uVar5 & uVar29;
    if (uStack_70 == 0) {
      uVar8 = uVar20 & uVar29;
    }
    else {
      uVar8 = uVar20;
      if (uVar5 <= uVar20) {
        uVar8 = uVar20 - uVar5 * (uVar20 / uVar5);
      }
    }
    iStack_6c = uVar8 << 2;
    piVar11 = *(int **)(*puVar4 + uVar8 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar11 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        iStack_78 = (int)((ulonglong)uVar35 >> 0x20);
        puStack_74 = (uint *)uVar35;
        uVar14 = piVar11[1];
        puStack_7c = puVar4;
        if (uVar20 == uVar14) {
LAB_0c4ae32e:
          uVar14 = (uint)*(byte *)(piVar11 + 2);
          puVar23 = (uint *)(piVar11 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c4ae33a;
LAB_0c4ae528:
          if (uVar18 == uVar14 >> 1) {
            if (uVar18 == 0) goto LAB_0c4ae3da;
            pbVar27 = (byte *)((int)puVar26 + -1);
            puVar24 = puVar23;
            while( true ) {
              puVar24 = (uint *)((int)puVar24 + 1);
              pbVar27 = pbVar27 + 1;
              puVar2 = (uint *)(uint)*pbVar27;
              if ((uint *)(uint)*(byte *)puVar24 != puVar2) break;
              puVar2 = (uint *)((int)puVar23 - (int)puVar24);
              if ((byte *)((int)puVar2 + (uVar14 >> 1)) == (byte *)0x0) goto LAB_0c4ae3da;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar5 <= uVar14) {
                uVar14 = uVar14 - uVar5 * (uVar14 / uVar5);
              }
              if ((uVar8 != uVar14) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c4ae35a;
              uVar14 = piVar11[1];
            } while (uVar20 != uVar14);
            goto LAB_0c4ae32e;
          }
          do {
            if ((uVar8 != (uVar29 & uVar14)) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
            goto LAB_0c4ae35a;
            uVar14 = piVar11[1];
          } while (uVar20 != uVar14);
          uVar14 = (uint)*(byte *)(piVar11 + 2);
          puVar23 = (uint *)(piVar11 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c4ae528;
LAB_0c4ae33a:
          if (puVar23[1] == uVar18) {
            puStack_80 = puVar26;
            puVar2 = (uint *)FUN_0ca4ed90(puVar23[2],puVar26,uVar18);
            uVar35 = CONCAT44(iStack_78,puStack_74);
            puVar26 = puStack_80;
            if (puVar2 == (uint *)0x0) goto LAB_0c4ae3da;
          }
        }
        puVar4 = puStack_7c;
      }
    }
  }
LAB_0c4ae35a:
  iStack_78 = (int)((ulonglong)uVar35 >> 0x20);
  puStack_74 = (uint *)uVar35;
  puVar24 = (uint *)FUN_0c9c1e5c(0x20);
  puVar23 = puVar24 + 2;
  if (puVar23 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar29 = puStack_74[1];
      uVar8 = puStack_74[2];
      *puVar23 = *puStack_74;
      puVar24[3] = uVar29;
      puVar24[4] = uVar8;
LAB_0c4ae378:
      puVar24[5] = (uint)(puVar24 + 6);
      puVar24[6] = 0;
      puVar24[7] = 0;
      goto LAB_0c4ae384;
    }
    uVar18 = puStack_74[1];
    uVar29 = puStack_74[2];
    if (uVar18 < 0xb) {
      *(byte *)puVar23 = (byte)(uVar18 << 1);
      uVar8 = (int)puVar24 + 9;
LAB_0c4ae8f4:
      func_0x0c595c58(uVar8,uVar29,uVar18 + 1);
      goto LAB_0c4ae378;
    }
    if (uVar18 < 0xfffffff0) {
      uStack_70 = uVar18 + 0x10 & 0xfffffff0;
      uVar8 = FUN_0c9c1e5c(uStack_70);
      puVar24[4] = uVar8;
      *puVar23 = uStack_70 | 1;
      puVar24[3] = uVar18;
      goto LAB_0c4ae8f4;
    }
LAB_0c4aeaa0:
    uVar28 = 0xc4aeaa5;
    FUN_0ca47fd4();
    puVar2 = puRam20103eac;
    uStack_84 = uVar28;
    puStack_88 = (undefined1 *)uVar18;
    uStack_8c = uVar29;
    uStack_90 = uVar5;
    puStack_94 = puVar4;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar23;
    puStack_a0 = puVar24;
    uStack_a4 = uVar20;
    puVar24 = (uint *)0x0;
    uStack_134 = 0xf0;
    auStack_150 = (undefined1  [4])0x114;
    uStack_130 = 0xc4ad6b5;
    uStack_fc = 0x125;
    uStack_f8 = 0xc4ad6c5;
    uStack_138 = 2;
    uStack_f4 = 0xc4ad71d;
    uStack_f0 = 0;
    uStack_11c = 2;
    uStack_dc = 0xc4ad755;
    uStack_100 = 2;
    puStack_d8 = &UNK_0c4b1349;
    uStack_d4 = 0;
    uStack_e4 = 2;
    uStack_c8 = 2;
    uStack_c0 = 0xc4ad769;
    uStack_ac = 2;
    puVar23 = (uint *)0x20103ea8;
    puStack_bc = &UNK_0c4b1609;
    uStack_b8 = 0;
    puStack_14c = (uint *)0xc4ad699;
    uStack_c4 = 0x127;
    puStack_148 = (uint *)0xc4ad6d5;
    uStack_144 = 0;
    uStack_118 = 0xc4;
    uStack_12c = 0xc4ad6f9;
    uStack_128 = 0;
    uStack_10c = 0;
    uStack_e0 = 0x126;
    uStack_114 = 0xc4ad741;
    puStack_110 = &UNK_0c4b18c9;
    if (puRam20103eac != (uint *)0x0) {
      do {
        puRam20103ea8[(int)puVar24] = 0;
        puVar4 = puRam20103eb0;
        puVar24 = (uint *)((int)puVar24 + 1);
      } while (puVar2 != puVar24);
      puRam20103eb0 = (uint *)0x0;
      uRam20103eb4 = 0;
      if (puVar4 != (uint *)0x0) {
        puVar24 = &uStack_134;
        puVar2 = puVar4;
        do {
          puVar26 = puVar2 + 2;
          puVar2[2] = puVar24[-7];
          puVar2[3] = puVar24[-6];
          puVar2[4] = puVar24[-5];
          puStack_1ac = puVar24;
          FUN_0c9c2ef4(puVar2 + 5,puVar24 + -4);
          puVar17 = (uint *)*puVar26;
          *(byte *)(puVar2 + 8) = (byte)puVar24[-1];
          puVar22 = (uint *)*puVar2;
          puVar2[1] = (uint)puVar17;
          if (puRam20103eac == (uint *)0x0) {
            fVar32 = (float)FPRoundInt((float)(uRam20103eb4 + 1) / fRam20103eb8,0x20,1,0);
            puVar26 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar26 < (uint *)0x2) {
              puVar4 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ea8 != (uint *)0x0) {
                puVar26 = (uint *)0x2;
                puVar17 = puRam20103ea8;
                puRam20103ea8 = puVar4;
                goto LAB_0c4b013e;
              }
              puVar26 = (uint *)0x2;
              puRam20103ea8 = puVar4;
              *puVar4 = 0;
              puRam20103eac = (uint *)0x2;
LAB_0c4b015a:
              iVar7 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103ea8 + iVar7);
                pbVar27[0] = 0;
                puVar4 = puRam20103eb0;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar26 * 4);
              if (puRam20103eb0 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar26 + -1);
                puVar17 = (uint *)puRam20103eb0[1];
                if (((uint)pbVar27 & (uint)puVar26) != 0) {
                  if (puVar26 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar26 * ((uint)puVar17 / (uint)puVar26)
                                      );
                  }
                  puRam20103ea8[(int)puVar17] = 0x20103eb0;
                  puVar12 = (uint *)*puVar4;
joined_r0x0c4b0198:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar19 = (uint *)puVar12[1];
                      if (puVar26 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar26 * ((uint)puVar19 / (uint)puVar26));
                      }
                      if (puVar19 != puVar17) {
                        if (puRam20103ea8[(int)puVar19] != 0) goto code_r0x0c4b01aa;
                        puRam20103ea8[(int)puVar19] = (uint)puVar4;
                      }
                      puVar15 = (uint *)*puVar12;
                      puVar17 = puVar19;
                      puVar4 = puVar12;
                      puVar12 = puVar15;
                      if (puVar15 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b01ea;
                }
                goto LAB_0c4b0624;
              }
            }
            else {
              if (puVar26 == (uint *)0x0) {
                puVar26 = (uint *)0x1;
              }
              if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) goto LAB_0c4b03d0;
LAB_0c4b0124:
              puVar17 = puRam20103eac;
              if ((uint *)0x3fffffff < puVar26) goto LAB_0c4b1070;
              puVar4 = (uint *)FUN_0c9c1e5c((int)puVar26 << 2);
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puVar17 = puRam20103ea8;
              puRam20103ea8 = puVar4;
              if (bVar30) {
LAB_0c4b013e:
                FUN_0c9c1eac(puVar17,(int)puRam20103eac << 2);
              }
              puRam20103eac = puVar26;
              *puRam20103ea8 = 0;
              if (puVar26 != (uint *)0x1) goto LAB_0c4b015a;
              if (puRam20103eb0 == (uint *)0x0) goto LAB_0c4b01ea;
              pbVar27 = (byte *)0x0;
              puVar17 = (uint *)puRam20103eb0[1];
LAB_0c4b0624:
              puVar4 = puRam20103eb0;
              puRam20103ea8[(uint)puVar17 & (uint)pbVar27] = 0x20103eb0;
              uVar18 = (uint)puVar17 & (uint)pbVar27;
              puVar17 = (uint *)*puVar4;
              while (puVar26 = puVar17, puVar26 != (uint *)0x0) {
                uVar5 = puVar26[1] & (uint)pbVar27;
                if (uVar5 != uVar18) {
                  if (puRam20103ea8[uVar5] == 0) {
                    puRam20103ea8[uVar5] = (uint)puVar4;
                  }
                  else {
                    *puVar4 = *puVar26;
                    *puVar26 = *(uint *)puRam20103ea8[uVar5];
                    *(uint **)puRam20103ea8[uVar5] = puVar26;
                    uVar5 = uVar18;
                    puVar26 = puVar4;
                  }
                }
                uVar18 = uVar5;
                puVar4 = puVar26;
                puVar17 = (uint *)*puVar26;
              }
            }
LAB_0c4b01ea:
            pbVar27 = (byte *)((int)puRam20103eac + -1);
            puVar17 = (uint *)puVar2[1];
            puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
LAB_0c4b01fa:
            puVar19 = puRam20103eac;
            puVar4 = puRam20103ea8;
            if (puVar12 == (uint *)0x0) goto LAB_0c4b0304;
            if (puRam20103eac <= puVar17) {
              puVar17 = (uint *)((int)puVar17 -
                                (int)puRam20103eac * ((uint)puVar17 / (uint)puRam20103eac));
            }
            puVar26 = (uint *)puRam20103ea8[(int)puVar17];
            if (puVar26 != (uint *)0x0) goto LAB_0c4b0214;
LAB_0c4b0312:
            *puVar2 = (uint)puRam20103eb0;
            puRam20103eb0 = puVar2;
            puRam20103ea8[(int)puVar17] = 0x20103eb0;
            if (*puVar2 != 0) {
              puVar17 = *(uint **)(*puVar2 + 4);
              if (puVar12 == (uint *)0x0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)pbVar27);
              }
              else if (puVar19 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar19 * ((uint)puVar17 / (uint)puVar19));
              }
              puRam20103ea8[(int)puVar17] = (uint)puVar2;
            }
          }
          else {
            pbVar27 = (byte *)((int)puRam20103eac + -1);
            puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
            puVar4 = puRam20103ea8;
            if (puVar12 == (uint *)0x0) {
              puStack_1b0 = (uint *)((uint)puVar17 & (uint)pbVar27);
LAB_0c4aebc4:
              piVar11 = (int *)puRam20103ea8[(int)puStack_1b0];
              if (piVar11 == (int *)0x0) goto LAB_0c4b0378;
LAB_0c4aebd2:
              puVar19 = puStack_1b0;
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) goto LAB_0c4b0378;
              if (puVar12 == (uint *)0x0) {
                do {
                  while (puVar17 != (uint *)piVar11[1]) {
                    if ((puStack_1b0 != (uint *)((uint)pbVar27 & (uint)piVar11[1])) ||
                       (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c4b0404;
                  }
                  puVar4 = (uint *)0x0;
                  if (piVar11[2] == *puVar26) goto LAB_0c4aec12;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
LAB_0c4b0404:
                puVar4 = (uint *)0x0;
              }
              else {
                puStack_1b0 = puVar12;
                do {
                  puVar15 = (uint *)piVar11[1];
                  if (puVar17 == puVar15) {
                    if (*puVar26 == piVar11[2]) goto LAB_0c4aec12;
                  }
                  else {
                    if (puRam20103eac <= puVar15) {
                      puVar4 = (uint *)((uint)puVar15 / (uint)puRam20103eac);
                      puVar15 = (uint *)((int)puVar15 - (int)puRam20103eac * (int)puVar4);
                    }
                    if (puVar19 != puVar15) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              fVar33 = (float)(uRam20103eb4 + 1);
              fVar32 = (float)puRam20103eac * fRam20103eb8;
              if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
              goto LAB_0c4b025e;
              puVar12 = (uint *)((uint)puRam20103eac & (uint)pbVar27);
              goto LAB_0c4b01fa;
            }
            if (puVar17 < puRam20103eac) {
              puStack_1b0 = puVar17;
              goto LAB_0c4aebc4;
            }
            puStack_1b0 = (uint *)((int)puVar17 -
                                  (int)puRam20103eac * ((uint)puVar17 / (uint)puRam20103eac));
            piVar11 = (int *)puRam20103ea8[(int)puStack_1b0];
            if (piVar11 != (int *)0x0) goto LAB_0c4aebd2;
LAB_0c4b0378:
            fVar33 = (float)(uRam20103eb4 + 1);
            if (-1 < (int)((uint)((float)puRam20103eac * fRam20103eb8 < fVar33) << 0x1f))
            goto LAB_0c4b01fa;
LAB_0c4b025e:
            puVar17 = (uint *)((int)puRam20103eac * 2);
            if (puRam20103eac < (uint *)0x3) {
              fVar32 = (float)FPRoundInt(fVar33 / fRam20103eb8,0x20,1,0);
              puVar26 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (puVar26 < (uint *)((int)puVar17 + 1)) {
                puVar26 = (uint *)((int)puVar17 + 1);
              }
              if (((uint)((int)puVar26 + -1) & (uint)puVar26) == 0) goto LAB_0c4b0124;
LAB_0c4b03d0:
              puVar26 = (uint *)FUN_0c9b1a94(puVar26);
LAB_0c4b0292:
              if (puRam20103eac < puVar26) goto LAB_0c4b0124;
              if (puVar26 < puRam20103eac) goto LAB_0c4b029a;
              goto LAB_0c4b01ea;
            }
            fVar32 = (float)FPRoundInt(fVar33 / fRam20103eb8,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar12 != (uint *)0x0) {
              puVar17 = (uint *)((int)puVar17 + 1);
            }
            puVar26 = puVar17;
            if (puVar17 < puVar19) {
              puVar26 = puVar19;
            }
            if (puVar26 != (uint *)0x1) {
              if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) goto LAB_0c4b03d0;
              goto LAB_0c4b0292;
            }
            puVar26 = (uint *)0x2;
LAB_0c4b029a:
            puVar17 = puRam20103eac;
            fVar32 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            puVar4 = puVar26;
            if (((uint *)0x2 < puRam20103eac) &&
               (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0)) {
              if ((uint *)0x1 < puVar12) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar12 + -1)) & 0xff));
                if (puVar26 < puVar12) goto LAB_0c4b054a;
                goto LAB_0c4b0550;
              }
              if (puVar12 <= puVar26) goto LAB_0c4b02d0;
              puVar4 = (uint *)0x1;
LAB_0c4b0558:
              puVar26 = (uint *)FUN_0c9c1e5c((int)puVar4 * 4);
              puVar17 = puRam20103ea8;
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar26;
              if (bVar30) {
                FUN_0c9c1eac(puVar17,(int)puRam20103eac << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103eac = puVar4;
              *puRam20103ea8 = 0;
              if (puVar4 == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar17 = (uint *)puRam20103eb0[1];
LAB_0c4b0e82:
                  puVar4 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar17 & (uint)pbVar27] = 0x20103eb0;
                  uVar18 = (uint)puVar17 & (uint)pbVar27;
                  puVar17 = (uint *)*puVar4;
                  while (puVar26 = puVar17, puVar26 != (uint *)0x0) {
                    uVar5 = puVar26[1] & (uint)pbVar27;
                    if (uVar5 != uVar18) {
                      if (puRam20103ea8[uVar5] == 0) {
                        puRam20103ea8[uVar5] = (uint)puVar4;
                      }
                      else {
                        *puVar4 = *puVar26;
                        *puVar26 = *(uint *)puRam20103ea8[uVar5];
                        *(uint **)puRam20103ea8[uVar5] = puVar26;
                        uVar5 = uVar18;
                        puVar26 = puVar4;
                      }
                    }
                    uVar18 = uVar5;
                    puVar4 = puVar26;
                    puVar17 = (uint *)*puVar26;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ea8 + iVar7);
                  pbVar27[0] = 0;
                  puVar26 = puRam20103eb0;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar4 * 4 != iVar7);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puVar4 + -1);
                  puVar17 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar27 & (uint)puVar4) == 0) goto LAB_0c4b0e82;
                  if (puVar4 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar4 * ((uint)puVar17 / (uint)puVar4));
                  }
                  puRam20103ea8[(int)puVar17] = 0x20103eb0;
LAB_0c4b05c6:
                  puVar19 = puVar26;
                  puVar12 = puVar17;
                  puVar26 = (uint *)*puVar19;
                  if (puVar26 != (uint *)0x0) {
                    while( true ) {
                      puVar17 = (uint *)puVar26[1];
                      if (puVar4 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar4 * ((uint)puVar17 / (uint)puVar4));
                      }
                      if (puVar17 == puVar12) goto LAB_0c4b05c6;
                      if (puRam20103ea8[(int)puVar17] == 0) break;
                      *puVar19 = *puVar26;
                      *puVar26 = *(uint *)puRam20103ea8[(int)puVar17];
                      *(uint **)puRam20103ea8[(int)puVar17] = puVar26;
                      puVar26 = (uint *)*puVar19;
                      if (puVar26 == (uint *)0x0) goto LAB_0c4b01ea;
                    }
                    puRam20103ea8[(int)puVar17] = (uint)puVar19;
                    goto LAB_0c4b05c6;
                  }
                }
              }
              goto LAB_0c4b01ea;
            }
            puVar12 = (uint *)FUN_0c9b1a94();
            if (puVar26 < puVar12) {
LAB_0c4b054a:
              puVar4 = puVar12;
              if (puVar17 <= puVar12) goto LAB_0c4b01ea;
LAB_0c4b0550:
              if (puVar4 < (uint *)0x40000000) goto LAB_0c4b0558;
              goto LAB_0c4b1070;
            }
LAB_0c4b02d0:
            puVar12 = puRam20103ea8;
            if (puVar26 != (uint *)0x0) goto LAB_0c4b0550;
            if (puRam20103ea8 == (uint *)0x0) {
              puVar4 = (uint *)0x0;
              puRam20103ea8 = puVar26;
            }
            else {
              puRam20103ea8 = puVar26;
              FUN_0c9c1eac(puVar12,(int)puRam20103eac << 2);
              puVar4 = puRam20103ea8;
            }
            pbVar27 = (byte *)0xffffffff;
            puVar17 = (uint *)puVar2[1];
            puVar19 = (uint *)0x0;
            puRam20103eac = puVar26;
LAB_0c4b0304:
            puVar17 = (uint *)((uint)puVar17 & (uint)pbVar27);
            puVar26 = (uint *)puVar4[(int)puVar17];
            puVar12 = (uint *)0x0;
            if (puVar26 == (uint *)0x0) goto LAB_0c4b0312;
LAB_0c4b0214:
            *puVar2 = *puVar26;
            *puVar26 = (uint)puVar2;
          }
          uRam20103eb4 = uRam20103eb4 + 1;
LAB_0c4aec12:
          if (puVar22 == (uint *)0x0) goto LAB_0c4aec5e;
          puVar24 = puVar24 + 7;
          puVar2 = puVar22;
        } while (puVar24 != &uStack_8c);
        bVar10 = (byte)puVar22[5];
        puVar4 = puVar22;
        puVar24 = (uint *)*puVar22;
        while( true ) {
          if ((int)((uint)bVar10 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar4[7],puVar4[5] & 0xfffffffe);
            FUN_0c9c1eac(puVar4,0x24);
          }
          else {
            FUN_0c9c1eac(puVar4,0x24);
          }
          if (puVar24 == (uint *)0x0) break;
          bVar10 = (byte)puVar24[5];
          puVar4 = puVar24;
          puVar24 = (uint *)*puVar24;
        }
LAB_0c4aec5e:
        if (puStack_1ac != &uStack_a8) goto LAB_0c4af132;
LAB_0c4aec6a:
        if ((int)(uStack_b8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
        }
        if ((int)(uStack_d4 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
        }
        if ((int)(uStack_f0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
        }
        if ((int)(uStack_10c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
        }
        if ((int)(uStack_128 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
        }
        if ((int)(uStack_144 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_13c,uStack_144 & 0xfffffffe);
        }
        puVar24 = puRam20103ec0;
        puVar22 = (uint *)0x0;
        uStack_1a3 = 0;
        uStack_1a8 = CONCAT31((int3)uRam2cbe42a0,8);
        bStack_1a4 = (byte)((uint)uRam2cbe42a0 >> 0x18);
        uStack_17c = uStack_1a8;
        uStack_178 = CONCAT22(uStack_1a2,(ushort)bStack_1a4);
        uStack_174 = uStack_1a0;
        puVar2 = (uint *)0x20103ebc;
        puVar26 = &uStack_160;
        bStack_154 = 2;
        uStack_16c = 0x70;
        uStack_168 = 0xc4ad911;
        uStack_160 = uStack_1a8;
        uStack_15c = CONCAT22(uStack_1a2,(ushort)bStack_1a4);
        uStack_158 = uStack_1a0;
        uStack_164 = 0xc4b1075;
        if (puRam20103ec0 == (uint *)0x0) {
LAB_0c4af288:
          puVar4 = (uint *)auStack_150;
          puVar22 = (uint *)0x70;
          puStack_1ac = puVar4;
          puVar17 = puRam20103ec0;
joined_r0x0c4af29a:
          puVar24 = puVar17;
          puRam20103ec0 = puVar17;
          if (puVar17 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar17 + -1);
            if (((uint)puVar17 & (uint)pbVar27) == 0) {
              puVar23 = (uint *)((uint)puVar22 & (uint)pbVar27);
            }
            else {
              puVar23 = puVar22;
              if (puVar17 <= puVar22) {
                puVar23 = (uint *)((int)puVar22 - (int)puVar17 * ((uint)puVar22 / (uint)puVar17));
              }
            }
            puVar12 = (uint *)((int)puVar23 << 2);
            puVar24 = puVar12;
            if (((int *)puRam20103ebc[(int)puVar23] != (int *)0x0) &&
               (piVar11 = *(int **)puRam20103ebc[(int)puVar23], piVar11 != (int *)0x0)) {
              if (((uint)puVar17 & (uint)pbVar27) == 0) {
                do {
                  if (puVar22 == (uint *)piVar11[1]) {
                    if (puVar22 == (uint *)piVar11[2]) goto joined_r0x0c4af3ba;
                  }
                  else if (puVar23 != (uint *)((uint)piVar11[1] & (uint)pbVar27)) break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
              else {
                do {
                  puVar19 = (uint *)piVar11[1];
                  if (puVar22 == puVar19) {
                    if (puVar22 == (uint *)piVar11[2]) goto joined_r0x0c4af3ba;
                  }
                  else {
                    if (puVar17 <= puVar19) {
                      puVar19 = (uint *)((int)puVar19 -
                                        (int)puVar17 * ((uint)puVar19 / (uint)puVar17));
                    }
                    if (puVar23 != puVar19) break;
                  }
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != (int *)0x0);
              }
            }
          }
          puVar26 = (uint *)FUN_0c9c1e5c(0x24);
          puVar12 = puVar26 + 2;
          puVar23 = puVar4;
          if (puVar12 != (uint *)0x0) {
            uVar18 = puVar4[-6];
            puVar26[2] = puVar4[-7];
            uVar5 = puVar4[-5];
            puVar26[3] = uVar18;
            puVar26[4] = uVar5;
            if ((int)((uint)(byte)puVar4[-4] << 0x1f) < 0) {
              puVar19 = (uint *)puVar4[-3];
              puStack_1b0 = (uint *)puVar4[-2];
              if (puVar19 < (uint *)0xb) {
                *(byte *)(puVar26 + 5) = (byte)((int)puVar19 << 1);
                pbVar27 = (byte *)((int)puVar26 + 0x15);
                puStack_1b4 = puVar12;
              }
              else {
                puStack_1bc = puVar12;
                if ((uint *)0xffffffef < puVar19) goto LAB_0c4b1070;
                puStack_1b4 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0);
                puStack_1b8 = puVar19;
                pbVar27 = (byte *)FUN_0c9c1e5c(puStack_1b4);
                puStack_1bc[4] = (uint)puStack_1b8;
                puStack_1bc[5] = (uint)pbVar27;
                puStack_1bc[3] = (uint)puStack_1b4 | 1;
                puVar19 = puStack_1b8;
                puStack_1b4 = puStack_1bc;
              }
              func_0x0c595c58(pbVar27,puStack_1b0,(byte *)((int)puVar19 + 1));
              puVar12 = puStack_1b4;
            }
            else {
              uVar18 = puVar4[-3];
              uVar5 = puVar4[-2];
              puVar26[5] = puVar4[-4];
              puVar26[6] = uVar18;
              puVar26[7] = uVar5;
            }
            *(byte *)(puVar12 + 6) = (byte)puVar4[-1];
          }
          fVar32 = fRam20103ecc;
          fVar34 = (float)(uRam20103ec8 + 1);
          fVar33 = (float)puVar17 * fRam20103ecc;
          puVar26[1] = (uint)puVar22;
          *puVar26 = 0;
          if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
            puVar19 = puRam20103ebc;
            puVar12 = puVar24;
            if (puVar17 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
              goto LAB_0c4af3da;
            }
LAB_0c4af374:
            puVar23 = *(uint **)((int)puVar19 + (int)puVar12);
            if (puVar23 != (uint *)0x0) goto LAB_0c4af37e;
LAB_0c4af4fe:
            puVar23 = puVar26;
            *puVar26 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar23;
            pbVar27 = (byte *)((int)puVar19 + (int)puVar12);
            pbVar27[0] = 0xc4;
            pbVar27[1] = 0x3e;
            pbVar27[2] = 0x10;
            pbVar27[3] = 0x20;
            if (*puVar26 != 0) {
              puVar23 = *(uint **)(*puVar26 + 4);
              if (((uint)puVar17 & (uint)((int)puVar17 + -1)) == 0) {
                puVar23 = (uint *)((uint)puVar23 & (uint)((int)puVar17 + -1));
              }
              else if (puVar17 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)puVar17 * ((uint)puVar23 / (uint)puVar17));
              }
              puRam20103ebc[(int)puVar23] = (uint)puVar26;
            }
          }
          else {
            puVar12 = (uint *)((int)puVar17 * 2);
            if (puVar17 < (uint *)0x3) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
            else if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
              puVar12 = (uint *)((int)puVar12 + 1);
            }
LAB_0c4af3da:
            fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
            puVar24 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar24 < puVar12) {
              puVar24 = puVar12;
            }
            if (puVar24 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103ec0) {
                puVar24 = (uint *)0x2;
                goto LAB_0c4af7ee;
              }
              puVar23 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103ebc != (uint *)0x0) {
                puVar24 = (uint *)0x2;
                puVar17 = puRam20103ebc;
                puRam20103ebc = puVar23;
                goto LAB_0c4af428;
              }
              puRam20103ebc = puVar23;
              *puVar23 = 0;
              puVar24 = (uint *)0x2;
              puRam20103ec0 = (uint *)0x2;
LAB_0c4af446:
              iVar7 = 4;
              do {
                pbVar27 = (byte *)((int)puRam20103ebc + iVar7);
                pbVar27[0] = 0;
                puVar23 = puRam20103ec4;
                pbVar27[1] = 0;
                pbVar27[2] = 0;
                pbVar27[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar24 * 4);
              if (puRam20103ec4 != (uint *)0x0) {
                pbVar27 = (byte *)((int)puVar24 + -1);
                puVar17 = (uint *)puRam20103ec4[1];
                if (((uint)pbVar27 & (uint)puVar24) != 0) {
                  if (puVar24 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar24 * ((uint)puVar17 / (uint)puVar24)
                                      );
                  }
                  puRam20103ebc[(int)puVar17] = 0x20103ec4;
                  puVar12 = (uint *)*puVar23;
joined_r0x0c4af484:
                  if (puVar12 != (uint *)0x0) {
                    do {
                      puVar19 = puVar12;
                      puVar15 = (uint *)puVar19[1];
                      if (puVar24 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar24 * ((uint)puVar15 / (uint)puVar24));
                      }
                      if (puVar15 != puVar17) {
                        if (puRam20103ebc[(int)puVar15] != 0) goto code_r0x0c4af496;
                        puRam20103ebc[(int)puVar15] = (uint)puVar23;
                      }
                      puVar12 = (uint *)*puVar19;
                      puVar23 = puVar19;
                      puVar17 = puVar15;
                      if ((uint *)*puVar19 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4af4d6;
                }
LAB_0c4afd06:
                puVar23 = puRam20103ec4;
                puRam20103ebc[(uint)puVar17 & (uint)pbVar27] = 0x20103ec4;
                uVar18 = (uint)puVar17 & (uint)pbVar27;
                puVar24 = (uint *)*puVar23;
                while (puVar17 = puVar24, puVar17 != (uint *)0x0) {
                  uVar5 = puVar17[1] & (uint)pbVar27;
                  if (uVar18 != uVar5) {
                    if (puRam20103ebc[uVar5] == 0) {
                      puRam20103ebc[uVar5] = (uint)puVar23;
                    }
                    else {
                      *puVar23 = *puVar17;
                      *puVar17 = *(uint *)puRam20103ebc[uVar5];
                      *(uint **)puRam20103ebc[uVar5] = puVar17;
                      puVar17 = puVar23;
                      uVar5 = uVar18;
                    }
                  }
                  uVar18 = uVar5;
                  puVar23 = puVar17;
                  puVar24 = (uint *)*puVar17;
                }
              }
            }
            else {
              if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
                puVar24 = (uint *)FUN_0c9b1a94(puVar24);
              }
              if (puRam20103ec0 < puVar24) {
                puVar17 = puRam20103ec0;
                if ((uint *)0x3fffffff < puVar24) goto LAB_0c4b1070;
                puVar23 = (uint *)FUN_0c9c1e5c((int)puVar24 << 2);
                bVar30 = puRam20103ebc != (uint *)0x0;
                puVar17 = puRam20103ebc;
                puRam20103ebc = puVar23;
                if (bVar30) {
LAB_0c4af428:
                  FUN_0c9c1eac(puVar17,(int)puRam20103ec0 << 2);
                }
                puRam20103ec0 = puVar24;
                *puRam20103ebc = 0;
                if (puVar24 != (uint *)0x1) goto LAB_0c4af446;
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar27 = (byte *)0x0;
                  puVar17 = (uint *)puRam20103ec4[1];
                  goto LAB_0c4afd06;
                }
              }
              else {
LAB_0c4af7ee:
                puVar17 = puRam20103ec0;
                if (puVar24 < puRam20103ec0) {
                  fVar32 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
                  puVar12 = puVar24;
                  if ((puRam20103ec0 < (uint *)0x3) ||
                     (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) != 0)) {
                    puVar19 = (uint *)FUN_0c9b1a94();
                    if (puVar24 < puVar19) {
LAB_0c4af926:
                      puVar12 = puVar19;
                      if (puVar17 <= puVar19) goto LAB_0c4af4d6;
                    }
                    else {
LAB_0c4afe84:
                      puVar19 = puRam20103ebc;
                      if (puVar24 == (uint *)0x0) {
                        if (puRam20103ebc == (uint *)0x0) {
                          puVar19 = (uint *)0x0;
                          puRam20103ebc = puVar24;
                        }
                        else {
                          puRam20103ebc = puVar24;
                          FUN_0c9c1eac(puVar19,(int)puRam20103ec0 << 2);
                          puVar19 = puRam20103ebc;
                        }
                        puVar17 = (uint *)0x0;
                        puVar12 = (uint *)((int)puVar22 << 2);
                        puRam20103ec0 = puVar24;
                        goto LAB_0c4af374;
                      }
                    }
LAB_0c4af836:
                    if ((uint *)0x3fffffff < puVar12) goto LAB_0c4b1070;
                  }
                  else {
                    if ((uint *)0x1 < puVar19) {
                      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff))
                      ;
                      if (puVar24 < puVar19) goto LAB_0c4af926;
                      goto LAB_0c4af836;
                    }
                    if (puVar19 <= puVar24) goto LAB_0c4afe84;
                    puVar12 = (uint *)0x1;
                  }
                  puStack_1b0 = puVar12;
                  puVar24 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar23 = puRam20103ebc;
                  bVar30 = puRam20103ebc != (uint *)0x0;
                  puRam20103ebc = puVar24;
                  if (bVar30) {
                    FUN_0c9c1eac(puVar23,(int)puRam20103ec0 << 2);
                  }
                  pbVar27 = (byte *)0x0;
                  puRam20103ec0 = puStack_1b0;
                  *puRam20103ebc = 0;
                  if (puStack_1b0 == (uint *)0x1) {
                    if (puRam20103ec4 != (uint *)0x0) {
                      puVar23 = (uint *)puRam20103ec4[1];
                      goto LAB_0c4b0da6;
                    }
                  }
                  else {
                    iVar7 = 4;
                    do {
                      pbVar27 = (byte *)((int)puRam20103ebc + iVar7);
                      pbVar27[0] = 0;
                      puVar24 = puRam20103ec4;
                      pbVar27[1] = 0;
                      pbVar27[2] = 0;
                      pbVar27[3] = 0;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar12 * 4 - iVar7 != 0);
                    if (puRam20103ec4 != (uint *)0x0) {
                      pbVar27 = (byte *)((int)puStack_1b0 + -1);
                      puVar23 = (uint *)puRam20103ec4[1];
                      if (((uint)pbVar27 & (uint)puStack_1b0) != 0) {
                        if (puStack_1b0 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puStack_1b0 * ((uint)puVar23 / (uint)puStack_1b0));
                        }
                        puRam20103ebc[(int)puVar23] = 0x20103ec4;
                        puVar17 = (uint *)*puVar24;
joined_r0x0c4af8ba:
                        if (puVar17 != (uint *)0x0) {
                          do {
                            puVar12 = puVar17;
                            puVar19 = (uint *)puVar12[1];
                            if (puStack_1b0 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puStack_1b0 *
                                                ((uint)puVar19 / (uint)puStack_1b0));
                            }
                            if (puVar19 != puVar23) {
                              if (puRam20103ebc[(int)puVar19] != 0) goto code_r0x0c4af8da;
                              puRam20103ebc[(int)puVar19] = (uint)puVar24;
                            }
                            puVar17 = (uint *)*puVar12;
                            puVar24 = puVar12;
                            puVar23 = puVar19;
                            if ((uint *)*puVar12 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c4af4d6;
                      }
LAB_0c4b0da6:
                      puVar24 = puRam20103ec4;
                      puRam20103ebc[(uint)puVar23 & (uint)pbVar27] = 0x20103ec4;
                      uVar18 = (uint)puVar23 & (uint)pbVar27;
                      puVar23 = (uint *)*puVar24;
                      while (puVar17 = puVar23, puVar17 != (uint *)0x0) {
                        uVar5 = puVar17[1] & (uint)pbVar27;
                        if (uVar5 != uVar18) {
                          if (puRam20103ebc[uVar5] == 0) {
                            puRam20103ebc[uVar5] = (uint)puVar24;
                          }
                          else {
                            *puVar24 = *puVar17;
                            *puVar17 = *(uint *)puRam20103ebc[uVar5];
                            *(uint **)puRam20103ebc[uVar5] = puVar17;
                            puVar17 = puVar24;
                            uVar5 = uVar18;
                          }
                        }
                        uVar18 = uVar5;
                        puVar24 = puVar17;
                        puVar23 = (uint *)*puVar17;
                      }
                    }
                  }
                }
              }
            }
LAB_0c4af4d6:
            puVar17 = puRam20103ec0;
            puVar19 = puRam20103ebc;
            if (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0) {
              puVar22 = (uint *)((uint)puVar22 & (uint)((int)puRam20103ec0 + -1));
LAB_0c4af692:
              puVar12 = (uint *)((int)puVar22 << 2);
              goto LAB_0c4af374;
            }
            if (puVar22 < puRam20103ec0) goto LAB_0c4af692;
            iVar7 = (int)puVar22 - (int)puRam20103ec0 * ((uint)puVar22 / (uint)puRam20103ec0);
            puVar12 = (uint *)(iVar7 * 4);
            puVar23 = (uint *)puRam20103ebc[iVar7];
            if (puVar23 == (uint *)0x0) goto LAB_0c4af4fe;
LAB_0c4af37e:
            *puVar26 = *puVar23;
            *puVar23 = (uint)puVar26;
          }
          puVar23 = puVar4 + 7;
          uRam20103ec8 = uRam20103ec8 + 1;
          if (puVar4 != puStack_1ac) goto LAB_0c4af2ee;
          goto LAB_0c4aee20;
        }
        do {
          puRam20103ebc[(int)puVar22] = 0;
          puVar17 = puRam20103ec4;
          puVar22 = (uint *)((int)puVar22 + 1);
        } while (puVar24 != puVar22);
        puRam20103ec4 = (uint *)0x0;
        uRam20103ec8 = 0;
        if (puVar17 == (uint *)0x0) goto LAB_0c4af288;
        puVar17[2] = 0x70;
        puVar17[3] = 0xc4ad911;
        puVar17[4] = 0xc4b1075;
        FUN_0c9c2ef4(puVar17 + 5,puVar26);
        *(byte *)(puVar17 + 8) = bStack_154;
        puVar24 = (uint *)puVar17[2];
        puVar26 = (uint *)*puVar17;
        puVar17[1] = (uint)puVar24;
        if (puRam20103ec0 != (uint *)0x0) {
          pbVar27 = (byte *)((int)puRam20103ec0 + -1);
          puVar22 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
          if (puVar22 == (uint *)0x0) {
            puVar19 = (uint *)((uint)puVar24 & (uint)pbVar27);
          }
          else {
            puVar19 = puVar24;
            if (puRam20103ec0 <= puVar24) {
              puVar19 = (uint *)((int)puVar24 -
                                (int)puRam20103ec0 * ((uint)puVar24 / (uint)puRam20103ec0));
            }
          }
          puVar4 = puRam20103ebc;
          if (((int *)puRam20103ebc[(int)puVar19] == (int *)0x0) ||
             (piVar11 = *(int **)puRam20103ebc[(int)puVar19], piVar11 == (int *)0x0)) {
            fVar33 = (float)(uRam20103ec8 + 1);
            fVar32 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar33 != fVar32 && fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32)))
            goto LAB_0c4afaa6;
LAB_0c4afa52:
            puVar12 = puRam20103ec0;
            puVar4 = puRam20103ebc;
            if (puVar22 == (uint *)0x0) goto LAB_0c4afb50;
            if (puRam20103ec0 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 -
                                (int)puRam20103ec0 * ((uint)puVar24 / (uint)puRam20103ec0));
            }
            puVar19 = (uint *)puRam20103ebc[(int)puVar24];
            if (puVar19 != (uint *)0x0) goto LAB_0c4afa6a;
LAB_0c4afb5c:
            *puVar17 = (uint)puRam20103ec4;
            puRam20103ec4 = puVar17;
            puRam20103ebc[(int)puVar24] = 0x20103ec4;
            if (*puVar17 != 0) {
              puVar24 = *(uint **)(*puVar17 + 4);
              if (puVar22 == (uint *)0x0) {
                puVar24 = (uint *)((uint)puVar24 & (uint)pbVar27);
              }
              else if (puVar12 <= puVar24) {
                puVar24 = (uint *)((int)puVar24 - (int)puVar12 * ((uint)puVar24 / (uint)puVar12));
              }
              puRam20103ebc[(int)puVar24] = (uint)puVar17;
            }
          }
          else {
            puVar12 = puRam20103ec0;
            if (puVar22 == (uint *)0x0) {
              do {
                while (puVar24 != (uint *)piVar11[1]) {
                  if ((puVar19 != (uint *)((uint)pbVar27 & (uint)piVar11[1])) ||
                     (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c4afdf2;
                }
                puVar4 = (uint *)0x0;
                if (piVar11[2] == puVar17[2]) goto LAB_0c4aede2;
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
LAB_0c4afdf2:
              puVar4 = (uint *)0x0;
            }
            else {
              do {
                puVar15 = (uint *)piVar11[1];
                puVar23 = puVar22;
                if (puVar24 == puVar15) {
                  if (puVar17[2] == piVar11[2]) goto LAB_0c4aede2;
                }
                else {
                  if (puRam20103ec0 <= puVar15) {
                    puVar4 = (uint *)((uint)puVar15 / (uint)puRam20103ec0);
                    puVar15 = (uint *)((int)puVar15 - (int)puRam20103ec0 * (int)puVar4);
                  }
                  if (puVar19 != puVar15) break;
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
            fVar33 = (float)(uRam20103ec8 + 1);
            fVar32 = (float)puRam20103ec0 * fRam20103ecc;
            if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
              puVar22 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
              goto LAB_0c4afa52;
            }
LAB_0c4afaa6:
            puVar24 = (uint *)((int)puRam20103ec0 * 2);
            if (puRam20103ec0 < (uint *)0x3) {
              fVar32 = (float)FPRoundInt(fVar33 / fRam20103ecc,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              if (puVar22 < (uint *)((int)puVar24 + 1)) {
                puVar22 = (uint *)((int)puVar24 + 1);
              }
              if (((uint)((int)puVar22 + -1) & (uint)puVar22) == 0) goto LAB_0c4af982;
LAB_0c4afada:
              puVar22 = (uint *)FUN_0c9b1a94(puVar22);
LAB_0c4afae6:
              if (puRam20103ec0 < puVar22) goto LAB_0c4af982;
              if (puVar22 < puRam20103ec0) goto LAB_0c4afaee;
              goto LAB_0c4afa44;
            }
            fVar32 = (float)FPRoundInt(fVar33 / fRam20103ecc,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar22 != (uint *)0x0) {
              puVar24 = (uint *)((int)puVar24 + 1);
            }
            puVar22 = puVar24;
            if (puVar24 < puVar12) {
              puVar22 = puVar12;
            }
            if (puVar22 != (uint *)0x1) {
              if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) goto LAB_0c4afada;
              goto LAB_0c4afae6;
            }
            puVar22 = (uint *)0x2;
LAB_0c4afaee:
            puVar24 = puRam20103ec0;
            fVar32 = (float)FPRoundInt((float)uRam20103ec8 / fRam20103ecc,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            puVar4 = puVar22;
            if (((uint *)0x2 < puRam20103ec0) &&
               (((uint)((int)puRam20103ec0 + -1) & (uint)puRam20103ec0) == 0)) {
              if ((uint *)0x1 < puVar12) {
                puVar12 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar12 + -1)) & 0xff));
                if (puVar22 < puVar12) goto LAB_0c4aff7a;
                goto LAB_0c4aff80;
              }
              if (puVar12 <= puVar22) goto LAB_0c4afb1e;
              puVar4 = (uint *)0x1;
LAB_0c4aff88:
              puVar22 = (uint *)FUN_0c9c1e5c((int)puVar4 * 4);
              puVar24 = puRam20103ebc;
              bVar30 = puRam20103ebc != (uint *)0x0;
              puRam20103ebc = puVar22;
              if (bVar30) {
                FUN_0c9c1eac(puVar24,(int)puRam20103ec0 << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103ec0 = puVar4;
              *puRam20103ebc = 0;
              if (puVar4 == (uint *)0x1) {
                if (puRam20103ec4 != (uint *)0x0) {
                  puVar24 = (uint *)puRam20103ec4[1];
LAB_0c4b0f12:
                  puVar4 = puRam20103ec4;
                  puRam20103ebc[(uint)puVar24 & (uint)pbVar27] = 0x20103ec4;
                  uVar18 = (uint)puVar24 & (uint)pbVar27;
                  puVar24 = (uint *)*puVar4;
                  while (puVar22 = puVar24, puVar22 != (uint *)0x0) {
                    uVar5 = puVar22[1] & (uint)pbVar27;
                    if (uVar5 != uVar18) {
                      if (puRam20103ebc[uVar5] == 0) {
                        puRam20103ebc[uVar5] = (uint)puVar4;
                      }
                      else {
                        *puVar4 = *puVar22;
                        *puVar22 = *(uint *)puRam20103ebc[uVar5];
                        *(uint **)puRam20103ebc[uVar5] = puVar22;
                        puVar22 = puVar4;
                        uVar5 = uVar18;
                      }
                    }
                    uVar18 = uVar5;
                    puVar4 = puVar22;
                    puVar24 = (uint *)*puVar22;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ebc + iVar7);
                  pbVar27[0] = 0;
                  puVar22 = puRam20103ec4;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar4 * 4 != iVar7);
                if (puRam20103ec4 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puVar4 + -1);
                  puVar24 = (uint *)puRam20103ec4[1];
                  if (((uint)pbVar27 & (uint)puVar4) == 0) goto LAB_0c4b0f12;
                  if (puVar4 <= puVar24) {
                    puVar24 = (uint *)((int)puVar24 - (int)puVar4 * ((uint)puVar24 / (uint)puVar4));
                  }
                  puRam20103ebc[(int)puVar24] = 0x20103ec4;
                  puVar12 = (uint *)*puVar22;
                  while (puVar19 = puVar12, puVar19 != (uint *)0x0) {
                    puVar15 = (uint *)puVar19[1];
                    if (puVar4 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 - (int)puVar4 * ((uint)puVar15 / (uint)puVar4)
                                        );
                    }
                    if (puVar15 != puVar24) {
                      if (puRam20103ebc[(int)puVar15] == 0) {
                        puRam20103ebc[(int)puVar15] = (uint)puVar22;
                      }
                      else {
                        *puVar22 = *puVar19;
                        *puVar19 = *(uint *)puRam20103ebc[(int)puVar15];
                        *(uint **)puRam20103ebc[(int)puVar15] = puVar19;
                        puVar19 = puVar22;
                        puVar15 = puVar24;
                      }
                    }
                    puVar24 = puVar15;
                    puVar22 = puVar19;
                    puVar12 = (uint *)*puVar19;
                  }
                }
              }
LAB_0c4afa44:
              pbVar27 = (byte *)((int)puRam20103ec0 + -1);
              puVar24 = (uint *)puVar17[1];
              puVar22 = (uint *)((uint)puRam20103ec0 & (uint)pbVar27);
              goto LAB_0c4afa52;
            }
            puVar12 = (uint *)FUN_0c9b1a94();
            if (puVar22 < puVar12) {
LAB_0c4aff7a:
              puVar4 = puVar12;
              if (puVar24 <= puVar12) goto LAB_0c4afa44;
LAB_0c4aff80:
              if ((uint *)0x3fffffff < puVar4) goto LAB_0c4b1070;
              goto LAB_0c4aff88;
            }
LAB_0c4afb1e:
            puVar12 = puRam20103ebc;
            if (puVar22 != (uint *)0x0) goto LAB_0c4aff80;
            bVar30 = puRam20103ebc != (uint *)0x0;
            puVar4 = puRam20103ebc;
            puRam20103ebc = puVar22;
            if (bVar30) {
              FUN_0c9c1eac(puVar12,(int)puRam20103ec0 << 2);
              puVar4 = puRam20103ebc;
            }
            puVar12 = (uint *)0x0;
            pbVar27 = (byte *)0xffffffff;
            puVar24 = (uint *)puVar17[1];
            puRam20103ec0 = puVar22;
LAB_0c4afb50:
            puVar24 = (uint *)((uint)puVar24 & (uint)pbVar27);
            puVar19 = (uint *)puVar4[(int)puVar24];
            puVar22 = (uint *)0x0;
            if (puVar19 == (uint *)0x0) goto LAB_0c4afb5c;
LAB_0c4afa6a:
            *puVar17 = *puVar19;
            *puVar19 = (uint)puVar17;
          }
          uRam20103ec8 = uRam20103ec8 + 1;
LAB_0c4aede2:
          if (puVar26 != (uint *)0x0) {
            bVar10 = (byte)puVar26[5];
            puVar24 = (uint *)*puVar26;
            while( true ) {
              if ((int)((uint)bVar10 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar26[7],puVar26[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar26,0x24);
              }
              else {
                FUN_0c9c1eac(puVar26,0x24);
              }
              if (puVar24 == (uint *)0x0) break;
              bVar10 = (byte)puVar24[5];
              puVar26 = puVar24;
              puVar24 = (uint *)*puVar24;
            }
          }
LAB_0c4aee20:
          if ((int)(uStack_160 << 0x1f) < 0) {
            FUN_0c9c1eac(uStack_158,uStack_160 & 0xfffffffe);
          }
          puVar19 = puRam20103ea4;
          puVar22 = puRam20103ea0;
          puVar17 = (uint *)0x20103e9c;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_150[0] = (char)((int)puRam20103ea0 << 1);
              puVar24 = (uint *)(auStack_150 + 1);
            }
            else {
              puVar24 = puRam20103ea4;
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar26 = puRam20103ea0 + 4;
              puVar24 = (uint *)FUN_0c9c1e5c((uint)puVar26 & 0xfffffff0);
              puVar26 = (uint *)((uint)puVar26 & 0xfffffff0 | 1);
              puStack_14c = puVar22;
              auStack_150 = (undefined1  [4])puVar26;
              puStack_148 = puVar24;
            }
            func_0x0c595c58(puVar24,puVar19,(byte *)((int)puVar22 + 1));
          }
          else {
            auStack_150 = (undefined1  [4])puRam20103e9c;
            puStack_14c = puRam20103ea0;
            puStack_148 = puRam20103ea4;
            puVar19 = puVar12;
          }
          puStack_1ac = (uint *)auStack_150;
          uVar28 = FUN_0c439b3c();
          FUN_0c4ad9bc(puStack_1ac,0x20103ea8,uVar28);
          if ((int)auStack_150 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_148,(uint)auStack_150 & 0xfffffffe);
          }
          puVar24 = puRam20103ea4;
          puVar22 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_150[0] = (char)((int)puRam20103ea0 << 1);
              puVar26 = (uint *)(auStack_150 + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar12 = puRam20103ea0 + 4;
              puVar26 = (uint *)FUN_0c9c1e5c((uint)puVar12 & 0xfffffff0);
              auStack_150 = (undefined1  [4])((uint)puVar12 & 0xfffffff0 | 1);
              puStack_14c = puVar22;
              puStack_148 = puVar26;
            }
            func_0x0c595c58(puVar26,puVar24,(byte *)((int)puVar22 + 1));
          }
          else {
            *puStack_1ac = (uint)puRam20103e9c;
            puStack_1ac[1] = (uint)puRam20103ea0;
            puStack_1ac[2] = (uint)puRam20103ea4;
            puVar24 = puVar19;
          }
          uVar28 = FUN_0c439b3c();
          FUN_0c4ae230(puStack_1ac,0x20103ebc,uVar28);
          if ((int)auStack_150 << 0x1f < 0) {
            FUN_0c9c1eac(puStack_148,(uint)auStack_150 & 0xfffffffe);
          }
          puVar26 = puRam20103ea4;
          puVar22 = puRam20103ea0;
          if ((int)puRam20103e9c << 0x1f < 0) {
            if (puRam20103ea0 < (uint *)0xb) {
              auStack_19c[0] = (char)((int)puRam20103ea0 << 1);
              puVar24 = (uint *)(auStack_19c + 1);
            }
            else {
              if ((uint *)0xffffffef < puRam20103ea0) goto LAB_0c4b1070;
              puVar2 = puRam20103ea0 + 4;
              puVar24 = (uint *)FUN_0c9c1e5c((uint)puVar2 & 0xfffffff0);
              auStack_19c = (undefined1  [4])((uint)puVar2 & 0xfffffff0 | 1);
              puStack_198 = puVar22;
              puStack_194 = puVar24;
            }
            func_0x0c595c58(puVar24,puVar26,(byte *)((int)puVar22 + 1));
          }
          else {
            auStack_19c = (undefined1  [4])puRam20103e9c;
            puStack_198 = puRam20103ea0;
            puStack_194 = puRam20103ea4;
          }
          puVar26 = (uint *)FUN_0c439b50();
          auVar1 = auStack_19c;
          auStack_190 = auStack_19c;
          puStack_18c = puStack_198;
          puStack_188 = puStack_194;
          auStack_190[0] = auStack_19c[0];
          auStack_19c = (undefined1  [4])0x0;
          bVar30 = ((uint)auVar1 & 1) == 0;
          if (bVar30) {
            auStack_190[0] = auStack_190[0] >> 1;
          }
          puVar2 = puStack_198;
          puVar22 = puStack_194;
          if (bVar30) {
            puVar2 = (uint *)(uint)auStack_190[0];
            puVar22 = (uint *)(auStack_190 + 1);
          }
          puStack_198 = (uint *)0x0;
          puStack_194 = (uint *)0x0;
          puVar24 = puVar2;
          puVar17 = puVar2;
          puVar12 = puVar22;
          if ((uint *)0x3 < puVar2) {
            puVar12 = (uint *)(((uint)(puVar2 + -1) & 0xfffffffc) + 4 + (int)puVar22);
            puVar17 = puVar22;
            do {
              puVar19 = puVar17 + 1;
              puVar24 = (uint *)((int)puVar24 * 0x5bd1e995 ^
                                (*puVar17 * 0x5bd1e995 ^ *puVar17 * 0x5bd1e995 >> 0x18) * 0x5bd1e995
                                );
              puVar17 = puVar19;
            } while (puVar19 != puVar12);
            puVar17 = (uint *)((uint)puVar2 & 3);
          }
          if (puVar17 == (uint *)0x2) {
LAB_0c4af276:
            puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar12 + 1) << 8);
LAB_0c4af27c:
            puVar24 = (uint *)(((uint)(byte)*puVar12 ^ (uint)puVar24) * 0x5bd1e995);
          }
          else {
            if (puVar17 == (uint *)0x3) {
              puVar24 = (uint *)((uint)puVar24 ^ (uint)*(byte *)((int)puVar12 + 2) << 0x10);
              goto LAB_0c4af276;
            }
            if (puVar17 == (uint *)0x1) goto LAB_0c4af27c;
          }
          uVar18 = ((uint)puVar24 ^ (uint)puVar24 >> 0xd) * 0x5bd1e995;
          puVar24 = (uint *)puVar26[1];
          puVar17 = (uint *)(uVar18 ^ uVar18 >> 0xf);
          auStack_190 = auVar1;
          if (puVar24 == (uint *)0x0) {
            puStack_1ac = (uint *)0x0;
          }
          else {
            puVar23 = (uint *)((int)puVar24 + -1);
            puStack_1b0 = (uint *)((uint)puVar24 & (uint)puVar23);
            if ((uint *)((uint)puVar24 & (uint)puVar23) == (uint *)0x0) {
              puVar4 = (uint *)((uint)puVar17 & (uint)puVar23);
            }
            else {
              puVar4 = puVar17;
              if (puVar24 <= puVar17) {
                puVar4 = (uint *)((int)puVar17 - (int)puVar24 * ((uint)puVar17 / (uint)puVar24));
              }
            }
            piVar11 = *(int **)(*puVar26 + (int)puVar4 * 4);
            puStack_1ac = (uint *)((int)puVar4 << 2);
            if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
              puStack_1b8 = puVar26;
              do {
                puVar12 = (uint *)piVar11[1];
                if (puVar17 == puVar12) {
LAB_0c4aef82:
                  uVar18 = (uint)*(byte *)(piVar11 + 2);
                  puVar12 = (uint *)(piVar11 + 2);
                  if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c4aef8e;
LAB_0c4b0070:
                  if (puVar2 == (uint *)(uVar18 >> 1)) {
                    if (puVar2 == (uint *)0x0) goto LAB_0c4af02c;
                    pbVar27 = (byte *)((int)puVar22 + -1);
                    puVar26 = puVar12;
                    while( true ) {
                      puVar26 = (uint *)((int)puVar26 + 1);
                      pbVar27 = pbVar27 + 1;
                      if (*(byte *)puVar26 != *pbVar27) break;
                      if ((byte *)((int)puVar12 + ((uVar18 >> 1) - (int)puVar26)) == (byte *)0x0)
                      goto LAB_0c4af02c;
                    }
                  }
                }
                else {
                  puVar26 = puStack_1b8;
                  if (puStack_1b0 != (uint *)0x0) {
                    do {
                      if (puVar24 <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puVar24 * ((uint)puVar12 / (uint)puVar24));
                      }
                      if ((puVar4 != puVar12) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
                      goto LAB_0c4aefae;
                      puVar12 = (uint *)piVar11[1];
                    } while (puVar17 != puVar12);
                    goto LAB_0c4aef82;
                  }
                  do {
                    if ((puVar4 != (uint *)((uint)puVar12 & (uint)puVar23)) ||
                       (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c4aefae;
                    puVar12 = (uint *)piVar11[1];
                  } while (puVar17 != puVar12);
                  uVar18 = (uint)*(byte *)(piVar11 + 2);
                  puVar12 = (uint *)(piVar11 + 2);
                  if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c4b0070;
LAB_0c4aef8e:
                  if (((uint *)puVar12[1] == puVar2) &&
                     (puStack_1b4 = puVar22, iVar7 = FUN_0ca4ed90(puVar12[2],puVar22,puVar2),
                     puVar22 = puStack_1b4, iVar7 == 0)) goto LAB_0c4af02c;
                }
                piVar11 = (int *)*piVar11;
                puVar26 = puStack_1b8;
              } while (piVar11 != (int *)0x0);
            }
          }
LAB_0c4aefae:
          puVar22 = (uint *)FUN_0c9c1e5c(0x20);
          puVar12 = puVar22 + 2;
          if (puVar12 != (uint *)0x0) {
            puVar22[5] = (uint)(puVar22 + 6);
            puVar22[6] = 0;
            *puVar12 = (uint)auStack_190;
            puVar22[3] = (uint)puStack_18c;
            puVar22[4] = (uint)puStack_188;
            auStack_190 = (undefined1  [4])0x0;
            puStack_18c = (uint *)0x0;
            puVar22[7] = 0;
            puStack_188 = (uint *)0x0;
          }
          puVar22[1] = (uint)puVar17;
          *puVar22 = 0;
          fVar33 = (float)(puVar26[3] + 1);
          fVar32 = (float)puVar24 * (float)puVar26[4];
          if (fVar33 == fVar32 || fVar33 < fVar32 != (NAN(fVar33) || NAN(fVar32))) {
            if (puVar24 == (uint *)0x0) {
              puVar19 = (uint *)0x1;
              goto LAB_0c4b06b6;
            }
            uVar18 = *puVar26;
          }
          else {
            puVar19 = (uint *)((int)puVar24 * 2);
            if (puVar24 < (uint *)0x3) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
            else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
LAB_0c4b06b6:
            fVar32 = (float)FPRoundInt(fVar33 / (float)puVar26[4],0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
            if (puVar2 < puVar19) {
              puVar2 = puVar19;
            }
            if (puVar2 == (uint *)0x1) {
              puVar24 = (uint *)puVar26[1];
              if ((uint *)0x1 < puVar24) {
                puVar2 = (uint *)0x2;
                goto LAB_0c4b086c;
              }
              puStack_1ac = puVar12;
              puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
              uVar18 = *puVar26;
              *puVar26 = (uint)puVar3;
              if (uVar18 != 0) {
                puVar2 = (uint *)0x2;
LAB_0c4b0704:
                FUN_0c9c1eac(uVar18,puVar26[1] << 2);
                puVar3 = (undefined4 *)*puVar26;
                puVar12 = puStack_1ac;
                goto LAB_0c4b0712;
              }
              puVar2 = (uint *)0x2;
              puVar26[1] = 2;
              *puVar3 = 0;
              puVar12 = puStack_1ac;
LAB_0c4b0722:
              iVar7 = 4;
              do {
                *(undefined4 *)(*puVar26 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar2 * 4 != iVar7);
              piVar11 = (int *)puVar26[2];
              if (piVar11 != (int *)0x0) {
                pbVar27 = (byte *)((int)puVar2 + -1);
                puVar24 = (uint *)piVar11[1];
                if (((uint)puVar2 & (uint)pbVar27) != 0) {
                  if (puVar2 <= puVar24) {
                    puVar24 = (uint *)((int)puVar24 - (int)puVar2 * ((uint)puVar24 / (uint)puVar2));
                  }
                  *(uint **)(*puVar26 + (int)puVar24 * 4) = puVar26 + 2;
                  piVar13 = (int *)*piVar11;
joined_r0x0c4b0768:
                  if (piVar13 != (int *)0x0) {
                    do {
                      puVar4 = (uint *)piVar13[1];
                      if (puVar2 <= puVar4) {
                        puVar4 = (uint *)((int)puVar4 - (int)puVar2 * ((uint)puVar4 / (uint)puVar2))
                        ;
                      }
                      if (puVar4 != puVar24) {
                        if (*(int *)(*puVar26 + (int)puVar4 * 4) != 0) goto code_r0x0c4b077e;
                        *(int **)(*puVar26 + (int)puVar4 * 4) = piVar11;
                      }
                      piVar25 = (int *)*piVar13;
                      piVar11 = piVar13;
                      piVar13 = piVar25;
                      puVar24 = puVar4;
                      if (piVar25 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4b07b8;
                }
LAB_0c4b0cc2:
                uVar18 = (uint)puVar24 & (uint)pbVar27;
                *(uint **)(*puVar26 + uVar18 * 4) = puVar26 + 2;
                piVar13 = (int *)*piVar11;
joined_r0x0c4b0cd4:
                if (piVar13 != (int *)0x0) {
                  do {
                    uVar5 = (uint)pbVar27 & piVar13[1];
                    puVar2 = puVar12;
                    if (uVar18 != uVar5) {
                      if (*(int *)(*puVar26 + uVar5 * 4) != 0) goto code_r0x0c4b0cec;
                      *(int **)(*puVar26 + uVar5 * 4) = piVar11;
                    }
                    piVar25 = (int *)*piVar13;
                    piVar11 = piVar13;
                    piVar13 = piVar25;
                    uVar18 = uVar5;
                    if (piVar25 == (int *)0x0) break;
                  } while( true );
                }
              }
LAB_0c4b07b8:
              puVar24 = (uint *)puVar26[1];
LAB_0c4b07bc:
              uVar18 = *puVar26;
              if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
                puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar24 + -1));
              }
              else if (puVar24 <= puVar17) {
                puStack_1ac = (uint *)(((int)puVar17 -
                                       (int)puVar24 * ((uint)puVar17 / (uint)puVar24)) * 4);
                puVar4 = *(uint **)(uVar18 + (int)puStack_1ac);
                goto joined_r0x0c4b07de;
              }
            }
            else {
              if (((uint)((int)puVar2 + -1) & (uint)puVar2) != 0) {
                puStack_1ac = puVar12;
                puVar2 = (uint *)FUN_0c9b1a94(puVar2);
                puVar12 = puStack_1ac;
              }
              puVar24 = (uint *)puVar26[1];
              if (puVar24 < puVar2) {
                puStack_1ac = puVar12;
                if ((uint *)0x3fffffff < puVar2) goto LAB_0c4b1070;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar2 << 2);
                uVar18 = *puVar26;
                *puVar26 = (uint)puVar3;
                puVar12 = puStack_1ac;
                if (uVar18 != 0) goto LAB_0c4b0704;
LAB_0c4b0712:
                pbVar27 = (byte *)0x0;
                puVar26[1] = (uint)puVar2;
                *puVar3 = 0;
                if (puVar2 != (uint *)0x1) goto LAB_0c4b0722;
                piVar11 = (int *)puVar26[2];
                if (piVar11 != (int *)0x0) {
                  puVar24 = (uint *)piVar11[1];
                  goto LAB_0c4b0cc2;
                }
                goto LAB_0c4b07b8;
              }
LAB_0c4b086c:
              if (puVar24 <= puVar2) goto LAB_0c4b07bc;
              fVar32 = (float)FPRoundInt((float)puVar26[3] / (float)puVar26[4],0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar4 = puVar2;
              if (((uint *)0x2 < puVar24) && (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0)) {
                if ((uint *)0x1 < puVar19) {
                  puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                  if (puVar2 < puVar19) goto LAB_0c4b0c58;
                  goto LAB_0c4b08c0;
                }
                if (puVar19 <= puVar2) goto LAB_0c4b0edc;
                puVar4 = (uint *)0x1;
LAB_0c4b08c8:
                puStack_1ac = puVar12;
                puVar3 = (undefined4 *)FUN_0c9c1e5c((int)puVar4 * 4);
                uVar18 = *puVar26;
                *puVar26 = (uint)puVar3;
                if (uVar18 == 0) {
                  puVar26[1] = (uint)puVar4;
                  puVar12 = puStack_1ac;
                }
                else {
                  FUN_0c9c1eac(uVar18,puVar26[1] << 2);
                  puVar3 = (undefined4 *)*puVar26;
                  puVar26[1] = (uint)puVar4;
                  puVar12 = puStack_1ac;
                }
                *puVar3 = 0;
                if (puVar4 == (uint *)0x1) {
                  piVar11 = (int *)puVar26[2];
                  if (piVar11 != (int *)0x0) {
                    pbVar27 = (byte *)0x0;
                    puVar24 = (uint *)piVar11[1];
LAB_0c4b0fde:
                    *(uint **)(*puVar26 + ((uint)puVar24 & (uint)pbVar27) * 4) = puVar26 + 2;
                    uVar18 = (uint)puVar24 & (uint)pbVar27;
                    piVar13 = (int *)*piVar11;
                    while (piVar25 = piVar13, piVar25 != (int *)0x0) {
                      uVar5 = (uint)pbVar27 & piVar25[1];
                      if (uVar18 != uVar5) {
                        if (*(int *)(*puVar26 + uVar5 * 4) == 0) {
                          *(int **)(*puVar26 + uVar5 * 4) = piVar11;
                        }
                        else {
                          *piVar11 = *piVar25;
                          *piVar25 = **(undefined4 **)(*puVar26 + uVar5 * 4);
                          **(int **)(*puVar26 + uVar5 * 4) = (int)piVar25;
                          uVar5 = uVar18;
                          piVar25 = piVar11;
                        }
                      }
                      uVar18 = uVar5;
                      piVar11 = piVar25;
                      puVar2 = puVar17;
                      piVar13 = (int *)*piVar25;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*puVar26 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar4 * 4 != iVar7);
                  piVar11 = (int *)puVar26[2];
                  if (piVar11 != (int *)0x0) {
                    pbVar27 = (byte *)((int)puVar4 + -1);
                    puVar24 = (uint *)piVar11[1];
                    if (((uint)pbVar27 & (uint)puVar4) == 0) goto LAB_0c4b0fde;
                    if (puVar4 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 - (int)puVar4 * ((uint)puVar24 / (uint)puVar4)
                                        );
                    }
                    *(uint **)(*puVar26 + (int)puVar24 * 4) = puVar26 + 2;
                    for (piVar13 = (int *)*piVar11; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13
                        ) {
                      puVar19 = (uint *)piVar13[1];
                      if (puVar4 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar4 * ((uint)puVar19 / (uint)puVar4));
                      }
                      if (puVar19 != puVar24) {
                        if (*(int *)(*puVar26 + (int)puVar19 * 4) == 0) {
                          *(int **)(*puVar26 + (int)puVar19 * 4) = piVar11;
                        }
                        else {
                          *piVar11 = *piVar13;
                          *piVar13 = **(int **)(*puVar26 + (int)puVar19 * 4);
                          **(undefined4 **)(*puVar26 + (int)puVar19 * 4) = piVar13;
                          puVar19 = puVar24;
                          piVar13 = piVar11;
                        }
                      }
                      piVar11 = piVar13;
                      puVar24 = puVar19;
                    }
                  }
                }
                goto LAB_0c4b07b8;
              }
              puStack_1ac = puVar12;
              puVar19 = (uint *)FUN_0c9b1a94();
              puVar12 = puStack_1ac;
              if (puVar2 < puVar19) {
LAB_0c4b0c58:
                puVar4 = puVar19;
                if (puVar24 <= puVar19) goto LAB_0c4b07b8;
LAB_0c4b08c0:
                if ((uint *)0x3fffffff < puVar4) goto LAB_0c4b1070;
                goto LAB_0c4b08c8;
              }
LAB_0c4b0edc:
              if (puVar2 != (uint *)0x0) goto LAB_0c4b08c0;
              uVar18 = *puVar26;
              *puVar26 = 0;
              if (uVar18 == 0) {
                puVar26[1] = 0;
                uVar18 = 0;
              }
              else {
                puStack_1ac = puVar12;
                FUN_0c9c1eac(uVar18,puVar26[1] << 2);
                uVar18 = *puVar26;
                puVar26[1] = 0;
                puVar12 = puStack_1ac;
              }
              puVar24 = (uint *)0x0;
            }
            puStack_1ac = (uint *)((int)puVar17 << 2);
          }
          puVar4 = *(uint **)(uVar18 + (int)puStack_1ac);
joined_r0x0c4b07de:
          if (puVar4 == (uint *)0x0) {
            *puVar22 = puVar26[2];
            puVar26[2] = (uint)puVar22;
            *(uint **)(uVar18 + (int)puStack_1ac) = puVar26 + 2;
            if (*puVar22 != 0) {
              puVar4 = *(uint **)(*puVar22 + 4);
              if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
                puVar4 = (uint *)((uint)puVar4 & (uint)((int)puVar24 + -1));
              }
              else if (puVar24 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
              }
              *(uint **)(*puVar26 + (int)puVar4 * 4) = puVar22;
            }
          }
          else {
            *puVar22 = *puVar4;
            *puVar4 = (uint)puVar22;
          }
          puVar26[3] = puVar26[3] + 1;
LAB_0c4af02c:
          puVar4 = (uint *)0x2cdb3450;
          puStack_1b8 = puVar12 + 4;
          puStack_1ac = (uint *)0x2cdb3450;
          puStack_1b4 = puVar12;
LAB_0c4af03c:
          puVar22 = (uint *)puStack_1ac[-2];
          puVar17 = (uint *)puStack_1ac[-1];
          puVar26 = (uint *)FUN_0c9c1e5c(0x1c);
          if (puVar17 < (uint *)0xfffffff0) {
            if (puVar17 < (uint *)0xb) {
              *(byte *)(puVar26 + 4) = (byte)((int)puVar17 << 1);
              pbVar27 = (byte *)((int)puVar26 + 0x11);
              if (puVar17 != (uint *)0x0) goto LAB_0c4b052e;
            }
            else {
              puVar24 = (uint *)((uint)(puVar17 + 4) & 0xfffffff0);
              pbVar27 = (byte *)FUN_0c9c1e5c(puVar24);
              puVar26[4] = (uint)puVar24 | 1;
              puVar26[5] = (uint)puVar17;
              puVar26[6] = (uint)pbVar27;
LAB_0c4b052e:
              pbVar27 = (byte *)func_0x0c595c58(pbVar27,puVar22,puVar17);
            }
            pbVar27[(int)puVar17] = 0;
            puVar17 = (uint *)puStack_1b4[4];
            puVar22 = puStack_1b8;
            puVar4 = puStack_1b8;
            if (puVar17 != (uint *)0x0) {
              puStack_1b0 = puVar26;
              if (((byte)puVar26[4] & 1) == 0) {
                puVar24 = (uint *)(uint)(byte)((byte)puVar26[4] >> 1);
                puVar23 = (uint *)((int)puVar26 + 0x11);
LAB_0c4b0412:
                do {
                  puVar4 = puVar17;
                  if ((int)((uint)(byte)puVar4[4] << 0x1f) < 0) {
                    puVar17 = (uint *)puVar4[5];
                    puVar2 = (uint *)puVar4[6];
                  }
                  else {
                    puVar17 = (uint *)(uint)(byte)((byte)puVar4[4] >> 1);
                    puVar2 = (uint *)((int)puVar4 + 0x11);
                  }
                  puVar26 = puVar24;
                  if (puVar17 <= puVar24) {
                    puVar26 = puVar17;
                  }
                  iVar7 = FUN_0ca4ed90(puVar23,puVar2,puVar26);
                  if (iVar7 == 0) {
                    if (puVar17 <= puVar24) goto LAB_0c4b043e;
                  }
                  else if (-1 < iVar7) {
LAB_0c4b043e:
                    iVar7 = FUN_0ca4ed90(puVar2,puVar23,puVar26);
                    if (iVar7 == 0) {
                      if (puVar24 <= puVar17) {
LAB_0c4b0450:
                        puVar26 = puStack_1b0;
                        puVar17 = puStack_1b0;
                        if (*puVar22 != 0) goto LAB_0c4af0ea;
                        break;
                      }
                    }
                    else if (-1 < iVar7) goto LAB_0c4b0450;
                    if ((uint *)puVar4[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar22 = puVar4 + 1;
                    puVar17 = (uint *)puVar4[1];
                    goto LAB_0c4b0412;
                  }
                  puVar22 = puVar4;
                  puVar26 = puStack_1b0;
                  puVar17 = (uint *)*puVar4;
                } while ((uint *)*puVar4 != (uint *)0x0);
              }
              else {
                puVar24 = (uint *)puVar26[5];
                puVar23 = (uint *)puVar26[6];
                do {
                  while( true ) {
                    puVar4 = puVar17;
                    if ((int)((uint)(byte)puVar4[4] << 0x1f) < 0) {
                      puVar26 = (uint *)puVar4[5];
                      pbVar27 = (byte *)puVar4[6];
                    }
                    else {
                      puVar26 = (uint *)(uint)(byte)((byte)puVar4[4] >> 1);
                      pbVar27 = (byte *)((int)puVar4 + 0x11);
                    }
                    puVar2 = puVar26;
                    if (puVar24 <= puVar26) {
                      puVar2 = puVar24;
                    }
                    iVar7 = FUN_0ca4ed90(puVar23,pbVar27,puVar2);
                    if (iVar7 == 0) break;
                    if (iVar7 < 0) goto LAB_0c4b00dc;
LAB_0c4af0be:
                    iVar7 = FUN_0ca4ed90(pbVar27,puVar23,puVar2);
                    puVar17 = puStack_1b0;
                    if (iVar7 == 0) {
                      if (puVar26 < puVar24) goto LAB_0c4b00c4;
LAB_0c4af0d4:
                      puVar26 = puStack_1b0;
                      if (*puVar22 != 0) {
                        FUN_0c9c1eac(puVar23,puStack_1b0[4] & 0xfffffffe);
LAB_0c4af0ea:
                        puVar22 = (uint *)FUN_0c9c1eac(puVar17,0x1c);
                        goto LAB_0c4af0f2;
                      }
                      goto LAB_0c4b045a;
                    }
                    if (-1 < iVar7) goto LAB_0c4af0d4;
LAB_0c4b00c4:
                    if ((uint *)puVar4[1] == (uint *)0x0) goto LAB_0c4b069e;
                    puVar22 = puVar4 + 1;
                    puVar17 = (uint *)puVar4[1];
                  }
                  if (puVar26 <= puVar24) goto LAB_0c4af0be;
LAB_0c4b00dc:
                  puVar22 = puVar4;
                  puVar26 = puStack_1b0;
                  puVar17 = (uint *)*puVar4;
                } while ((uint *)*puVar4 != (uint *)0x0);
              }
            }
            goto LAB_0c4b045a;
          }
          goto LAB_0c4b1070;
        }
        fVar32 = (float)FPRoundInt((float)(uRam20103ec8 + 1) / fRam20103ecc,0x20,1,0);
        puVar22 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar22 < (uint *)0x2) {
          puVar24 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ebc != (uint *)0x0) {
            puVar22 = (uint *)0x2;
            puVar4 = puRam20103ebc;
            puRam20103ebc = puVar24;
LAB_0c4af99c:
            FUN_0c9c1eac(puVar4,(int)puRam20103ec0 << 2);
            goto LAB_0c4af9aa;
          }
          puVar22 = (uint *)0x2;
          puRam20103ebc = puVar24;
          *puVar24 = 0;
          puRam20103ec0 = (uint *)0x2;
LAB_0c4af9b8:
          iVar7 = 4;
          do {
            pbVar27 = (byte *)((int)puRam20103ebc + iVar7);
            pbVar27[0] = 0;
            puVar24 = puRam20103ec4;
            pbVar27[1] = 0;
            pbVar27[2] = 0;
            pbVar27[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)puVar22 * 4);
          if (puRam20103ec4 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar22 + -1);
            puVar4 = (uint *)puRam20103ec4[1];
            if (((uint)pbVar27 & (uint)puVar22) != 0) {
              if (puVar22 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar22 * ((uint)puVar4 / (uint)puVar22));
              }
              puRam20103ebc[(int)puVar4] = 0x20103ec4;
              puVar12 = (uint *)*puVar24;
joined_r0x0c4af9f2:
              if (puVar12 != (uint *)0x0) {
                do {
                  puVar19 = puVar12;
                  puVar15 = (uint *)puVar19[1];
                  if (puVar22 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar22 * ((uint)puVar15 / (uint)puVar22)
                                      );
                  }
                  if (puVar15 != puVar4) {
                    if (puRam20103ebc[(int)puVar15] != 0) goto code_r0x0c4afa04;
                    puRam20103ebc[(int)puVar15] = (uint)puVar24;
                  }
                  puVar12 = (uint *)*puVar19;
                  puVar24 = puVar19;
                  puVar4 = puVar15;
                  if ((uint *)*puVar19 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4afa44;
            }
LAB_0c4afec4:
            puVar24 = puRam20103ec4;
            puRam20103ebc[(uint)puVar4 & (uint)pbVar27] = 0x20103ec4;
            uVar18 = (uint)puVar4 & (uint)pbVar27;
            puVar4 = (uint *)*puVar24;
            while (puVar22 = puVar4, puVar22 != (uint *)0x0) {
              uVar5 = puVar22[1] & (uint)pbVar27;
              if (uVar5 != uVar18) {
                if (puRam20103ebc[uVar5] == 0) {
                  puRam20103ebc[uVar5] = (uint)puVar24;
                }
                else {
                  *puVar24 = *puVar22;
                  *puVar22 = *(uint *)puRam20103ebc[uVar5];
                  *(uint **)puRam20103ebc[uVar5] = puVar22;
                  puVar22 = puVar24;
                  uVar5 = uVar18;
                }
              }
              uVar18 = uVar5;
              puVar24 = puVar22;
              puVar4 = (uint *)*puVar22;
            }
          }
          goto LAB_0c4afa44;
        }
        if (puVar22 == (uint *)0x0) {
          puVar22 = (uint *)0x1;
        }
        if (((uint)((int)puVar22 + -1) & (uint)puVar22) != 0) goto LAB_0c4afada;
LAB_0c4af982:
        puVar24 = puRam20103ec0;
        if (puVar22 < (uint *)0x40000000) {
          puVar24 = (uint *)FUN_0c9c1e5c((int)puVar22 << 2);
          bVar30 = puRam20103ebc != (uint *)0x0;
          puVar4 = puRam20103ebc;
          puRam20103ebc = puVar24;
          if (bVar30) goto LAB_0c4af99c;
LAB_0c4af9aa:
          pbVar27 = (byte *)0x0;
          puRam20103ec0 = puVar22;
          *puRam20103ebc = 0;
          if (puVar22 != (uint *)0x1) goto LAB_0c4af9b8;
          if (puRam20103ec4 == (uint *)0x0) goto LAB_0c4afa44;
          puVar4 = (uint *)puRam20103ec4[1];
          goto LAB_0c4afec4;
        }
LAB_0c4b1070:
        uVar18 = 0xc4b1075;
        uVar35 = FUN_0ca47fd4();
        puVar12 = (uint *)((ulonglong)uVar35 >> 0x20);
        iVar7 = 0;
        aiStack_270[0xe] = 0x2cda9d54;
        uStack_278 = 0x2cda9d40;
        uStack_274 = 0;
        ppuStack_1e4 = (uint **)puVar17;
        puStack_1e0 = puVar22;
        puStack_1dc = puVar26;
        puStack_1d8 = (uint *)auStack_1c0;
        puStack_1d4 = puVar24;
        puStack_1d0 = puVar2;
        puStack_1cc = puVar4;
        puStack_1c8 = puVar23;
        uStack_1c4 = uVar18;
        FUN_0c9b2158(aiStack_270 + 0xe,aiStack_270 + 1);
        uStack_1f0 = 0;
        puStack_1ec = (uint *)0xffffffff;
        uStack_278 = 0x2cda9dcc;
        aiStack_270[0xe] = 0x2cda9df4;
        aiStack_270[0] = 0x2cda9de0;
        FUN_0c9b2530(aiStack_270 + 1);
        aiStack_270[0xd] = 0x18;
        aiStack_270[1] = 0x2cda430c;
        cStack_28d = *(char *)((int)uVar35 + 0xa9);
        aiStack_270[10] = 0;
        aiStack_270[0xb] = 0;
        aiStack_270[9] = 0;
        aiStack_270[0xc] = 0;
        FUN_0c9b2588(acStack_28c,aiStack_270);
        if (acStack_28c[0] != '\0') {
          iVar16 = *(int *)(aiStack_270[0] + -0xc);
          piVar11 = *(int **)((int)aiStack_270 + iVar16 + 0x18U);
          if ((*(uint *)((int)aiStack_270 + iVar16 + 4U) & 0xb0) == 0x20) {
            pcStack_2a0 = acStack_28c;
            uStack_298 = *(uint *)((int)auStack_224 + iVar16);
            bVar30 = false;
            iVar9 = 1;
            iVar7 = 1;
            if (uStack_298 == 0xffffffff) goto LAB_0c4b1256;
LAB_0c4b1194:
            uStack_298 = uStack_298 & 0xff;
            iVar7 = iVar9;
          }
          else {
            bVar30 = true;
            pcStack_2a0 = &cStack_28d;
            uStack_298 = *(uint *)((int)auStack_224 + iVar16);
            iVar9 = iVar7;
            if (uStack_298 != 0xffffffff) goto LAB_0c4b1194;
LAB_0c4b1256:
            FUN_0c9b212c(&uStack_284,(int)aiStack_270 + iVar16);
            piVar13 = (int *)FUN_0c9b67e0(&uStack_284,0x20120084);
            uStack_298 = (**(code **)(*piVar13 + 0x1c))(piVar13,0x20);
            FUN_0c9b60ec(&uStack_284);
            *(uint *)((int)auStack_224 + iVar16) = uStack_298;
          }
          if (piVar11 != (int *)0x0) {
            iVar9 = *(int *)((int)aiStack_270 + iVar16 + 0xcU);
            if (iVar9 < 2) {
              if ((iVar7 == 0) ||
                 (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,&cStack_28d,iVar7), iVar7 == 1)) {
LAB_0c4b1228:
                if ((!bVar30) ||
                   (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,pcStack_2a0), iVar7 == 1)) {
                  *(undefined4 *)((int)aiStack_270 + iVar16 + 0xcU) = 0;
                  goto LAB_0c4b10f2;
                }
              }
            }
            else if ((iVar7 == 0) ||
                    (iVar7 = (**(code **)(*piVar11 + 0x30))(piVar11,&cStack_28d,iVar7), iVar7 == 1))
            {
              uVar18 = iVar9 - 1;
              if ((int)uVar18 < 0xb) {
                uStack_284 = (uint *)CONCAT31(uStack_284._1_3_,(char)uVar18 * '\x02');
                uVar5 = (int)&uStack_284 + 1;
              }
              else {
                uVar20 = iVar9 + 0xfU & 0xfffffff0;
                uVar5 = FUN_0c9c1e5c(uVar20);
                uStack_284 = (uint *)(uVar20 | 1);
                uStack_280 = uVar18;
                uStack_27c = uVar5;
              }
              func_0x0c596e18(uVar5,uStack_298);
              *(undefined1 *)(uVar5 + uVar18) = 0;
              bVar31 = ((uint)uStack_284 & 1) != 0;
              uVar5 = (uint)uStack_284 & 0xff;
              if (bVar31) {
                uVar5 = uStack_27c;
              }
              if (!bVar31) {
                uVar5 = (int)&uStack_284 + 1;
              }
              uVar5 = (**(code **)(*piVar11 + 0x30))(piVar11,uVar5);
              if (uVar18 == uVar5) {
                if ((int)uStack_284 << 0x1f < 0) {
                  FUN_0c9c1eac(uStack_27c,(uint)uStack_284 & 0xfffffffe);
                }
                goto LAB_0c4b1228;
              }
              if ((int)uStack_284 << 0x1f < 0) {
                FUN_0c9c1eac(uStack_27c,(uint)uStack_284 & 0xfffffffe);
              }
            }
          }
          FUN_0c9b213c((int)aiStack_270 + *(int *)(aiStack_270[0] + -0xc),
                       *(uint *)((int)aiStack_270 + *(int *)(aiStack_270[0] + -0xc) + 0x10U) | 5);
        }
LAB_0c4b10f2:
        FUN_0c9b27e8(acStack_28c);
        FUN_0c3b0f18(&uStack_284,aiStack_270 + 1);
        uStack_278 = 0x2cda9dcc;
        aiStack_270[1] = 0x2cda430c;
        aiStack_270[0xe] = 0x2cda9df4;
        aiStack_270[0] = 0x2cda9de0;
        if (aiStack_270[9] << 0x1f < 0) {
          FUN_0c9c1eac(aiStack_270[0xb],aiStack_270[9] & 0xfffffffe);
        }
        FUN_0c9b240c(aiStack_270 + 1);
        FUN_0c9b30c8(&uStack_278,0x2cda9d9c);
        FUN_0c9b2284(aiStack_270 + 0xe);
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar12[2],*puVar12 & 0xfffffffe);
        }
        *puVar12 = (uint)uStack_284;
        puVar12[1] = uStack_280;
        puVar12[2] = uStack_27c;
        uVar18 = (uint)*(byte *)((int)uVar35 + 0xa9);
        if (4 < uVar18) {
          puVar23 = (uint *)0x1;
          puStack_1c8 = (uint *)0x2cc1c6f0;
          puStack_1cc = (uint *)uStack_1c4;
          puStack_1d0 = puStack_1d8;
          puStack_1d4 = puStack_1dc;
          puStack_1d8 = puStack_1e0;
          puStack_1dc = (uint *)ppuStack_1e4;
          if (iRam200d7038 < 2) {
            puStack_1f8 = &uStack_1e8;
            puStack_1ec = &uStack_1c4;
            ppuStack_1e4 = &puStack_1ec;
            uStack_1e8 = 0x2cc1c6f0;
            uStack_1c4 = uVar18;
            puVar23 = (uint *)FUN_0ca4ef40(iRam2cdae828,iRam2cdae828 >> 0x1f,0x2cc1d08c,0x2cc1dcd4);
          }
          return puVar23;
        }
        if (*(int *)(uVar18 * 8 + 0x2cdb32c0) == 0) {
          return uStack_284;
        }
        uVar28 = *(undefined4 *)(uVar18 * 8 + 0x2cdb32bc);
        uVar18 = func_0x0cbbb1f8(uVar28);
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          uVar5 = *puVar12 & 0xfffffffe;
          uVar20 = uVar5 - 1;
          if (uVar18 <= uVar20) {
            pbVar27 = (byte *)puVar12[2];
            if (uVar18 != 0) {
LAB_0c9c2e0e:
              pbVar27 = (byte *)func_0x0cbbb490(pbVar27,uVar28,uVar18);
              if (-1 < (int)((uint)(byte)*puVar12 << 0x1f)) goto LAB_0c9c2e08;
            }
            puVar12[1] = uVar18;
LAB_0c9c2d9e:
            pbVar27[uVar18] = 0;
            return puVar12;
          }
          if (-uVar20 - 0x12 < uVar18 - uVar20) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puStack_1ec = (uint *)puVar12[2];
          if (uVar20 < 0x7fffffe7) {
            uVar5 = uVar20 * 2;
            if (uVar20 * 2 < uVar18) {
              uVar5 = uVar18;
            }
            if (10 < uVar5) goto LAB_0c9c2e34;
            uVar8 = FUN_0c9c1e5c(0xb);
            uVar29 = 5;
            goto LAB_0c9c2e48;
          }
          uVar8 = FUN_0c9c1e5c(0xffffffef);
          func_0x0cbbb388(uVar8,uVar28,uVar18);
          uVar29 = 0x7ffffff7;
        }
        else {
          if (uVar18 < 0xb) {
            pbVar27 = (byte *)((int)puVar12 + 1);
            if (uVar18 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
            *(byte *)puVar12 = (byte)(uVar18 << 1);
            goto LAB_0c9c2d9e;
          }
          uVar20 = 10;
          uVar5 = uVar18;
          if (uVar18 < 0x14) {
            uVar5 = 0x14;
          }
          puStack_1ec = (uint *)((int)puVar12 + 1);
LAB_0c9c2e34:
          uVar29 = uVar5 + 0x10 & 0xfffffff0;
          uVar8 = FUN_0c9c1e5c(uVar29);
          uVar29 = uVar29 >> 1;
LAB_0c9c2e48:
          func_0x0cbbb388(uVar8,uVar28,uVar18);
          if (uVar20 == 10) goto LAB_0c9c2de4;
          uVar5 = uVar20 + 1;
        }
        FUN_0c9c1eac(puStack_1ec,uVar5);
LAB_0c9c2de4:
        *puVar12 = uVar29 << 1 | 1;
        puVar12[1] = uVar18;
        puVar12[2] = uVar8;
        *(undefined1 *)(uVar8 + uVar18) = 0;
        return puVar12;
      }
    }
    puStack_1ac = (uint *)auStack_150;
LAB_0c4af132:
    puVar24 = puStack_1ac + 7;
    puVar22 = (uint *)*puStack_1ac;
    puVar17 = puRam20103eac;
    do {
      puVar2 = puVar17;
      puVar4 = puVar24;
      puRam20103eac = puVar17;
      if (puVar17 != (uint *)0x0) {
        pbVar27 = (byte *)((int)puVar17 + -1);
        if (((uint)puVar17 & (uint)pbVar27) == 0) {
          puVar26 = (uint *)((uint)puVar22 & (uint)pbVar27);
        }
        else {
          puVar26 = puVar22;
          if (puVar17 <= puVar22) {
            puVar26 = (uint *)((int)puVar22 - (int)puVar17 * ((uint)puVar22 / (uint)puVar17));
          }
        }
        puVar2 = (uint *)((int)puVar26 << 2);
        if (((int *)puRam20103ea8[(int)puVar26] != (int *)0x0) &&
           (piVar11 = *(int **)puRam20103ea8[(int)puVar26], piVar11 != (int *)0x0)) {
          if (((uint)puVar17 & (uint)pbVar27) == 0) {
            do {
              if (puVar22 == (uint *)piVar11[1]) {
                if (puVar22 == (uint *)piVar11[2]) goto joined_r0x0c4af26c;
              }
              else if (puVar26 != (uint *)((uint)piVar11[1] & (uint)pbVar27)) break;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
          else {
            do {
              puVar12 = (uint *)piVar11[1];
              if (puVar22 == puVar12) {
                if (puVar22 == (uint *)piVar11[2]) goto joined_r0x0c4af26c;
              }
              else {
                if (puVar17 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar17 * ((uint)puVar12 / (uint)puVar17));
                }
                if (puVar26 != puVar12) break;
              }
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
      }
      puVar26 = (uint *)FUN_0c9c1e5c(0x24);
      puVar12 = puVar26 + 2;
      if (puVar12 != (uint *)0x0) {
        uVar18 = puVar24[-5];
        puVar26[2] = puVar24[-7];
        uVar5 = puVar24[-6];
        puVar26[4] = uVar18;
        uVar18 = puVar24[-4];
        puVar26[3] = uVar5;
        if ((int)((uint)(byte)uVar18 << 0x1f) < 0) {
          puVar19 = (uint *)puVar24[-3];
          puStack_1ac = (uint *)puVar24[-2];
          if (puVar19 < (uint *)0xb) {
            *(byte *)(puVar26 + 5) = (byte)((int)puVar19 << 1);
            pbVar27 = (byte *)((int)puVar26 + 0x15);
            puStack_1b0 = puVar12;
          }
          else {
            puStack_1b8 = puVar12;
            if ((uint *)0xffffffef < puVar19) goto LAB_0c4b1070;
            puStack_1b0 = (uint *)((uint)(puVar19 + 4) & 0xfffffff0);
            puStack_1b4 = puVar19;
            pbVar27 = (byte *)FUN_0c9c1e5c(puStack_1b0);
            puStack_1b8[4] = (uint)puStack_1b4;
            puStack_1b8[5] = (uint)pbVar27;
            puStack_1b8[3] = (uint)puStack_1b0 | 1;
            puVar19 = puStack_1b4;
            puStack_1b0 = puStack_1b8;
          }
          func_0x0c595c58(pbVar27,puStack_1ac,(byte *)((int)puVar19 + 1));
          puVar12 = puStack_1b0;
        }
        else {
          uVar18 = puVar24[-3];
          uVar5 = puVar24[-2];
          puVar26[5] = puVar24[-4];
          puVar26[6] = uVar18;
          puVar26[7] = uVar5;
        }
        *(byte *)(puVar12 + 6) = (byte)puVar24[-1];
      }
      fVar32 = fRam20103eb8;
      fVar34 = (float)(uRam20103eb4 + 1);
      fVar33 = (float)puVar17 * fRam20103eb8;
      puVar26[1] = (uint)puVar22;
      *puVar26 = 0;
      if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
        puVar12 = puRam20103ea8;
        puVar19 = puVar2;
        if (puVar17 == (uint *)0x0) {
          puVar12 = (uint *)0x1;
          goto LAB_0c4af542;
        }
LAB_0c4af222:
        puVar2 = *(uint **)((int)puVar12 + (int)puVar19);
        if (puVar2 != (uint *)0x0) goto LAB_0c4af22c;
LAB_0c4af662:
        puVar2 = puVar26;
        *puVar26 = (uint)puRam20103eb0;
        puRam20103eb0 = puVar2;
        pbVar27 = (byte *)((int)puVar12 + (int)puVar19);
        pbVar27[0] = 0xb0;
        pbVar27[1] = 0x3e;
        pbVar27[2] = 0x10;
        pbVar27[3] = 0x20;
        if (*puVar26 != 0) {
          puVar2 = *(uint **)(*puVar26 + 4);
          if (((uint)puVar17 & (uint)((int)puVar17 + -1)) == 0) {
            puVar2 = (uint *)((uint)puVar2 & (uint)((int)puVar17 + -1));
          }
          else if (puVar17 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)puVar17 * ((uint)puVar2 / (uint)puVar17));
          }
          puRam20103ea8[(int)puVar2] = (uint)puVar26;
        }
      }
      else {
        puVar12 = (uint *)((int)puVar17 * 2);
        if (puVar17 < (uint *)0x3) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
        else if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
          puVar12 = (uint *)((int)puVar12 + 1);
        }
LAB_0c4af542:
        fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
        puVar2 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
        if (puVar2 < puVar12) {
          puVar2 = puVar12;
        }
        if (puVar2 == (uint *)0x1) {
          if ((uint *)0x1 < puRam20103eac) {
            puVar2 = (uint *)0x2;
            goto LAB_0c4af6ae;
          }
          puVar17 = (uint *)FUN_0c9c1e5c(8);
          if (puRam20103ea8 != (uint *)0x0) {
            puVar2 = (uint *)0x2;
            puVar12 = puRam20103ea8;
            puRam20103ea8 = puVar17;
            goto LAB_0c4af590;
          }
          puRam20103ea8 = puVar17;
          *puVar17 = 0;
          puVar2 = (uint *)0x2;
          puRam20103eac = (uint *)0x2;
LAB_0c4af5ae:
          iVar7 = 4;
          do {
            pbVar27 = (byte *)((int)puRam20103ea8 + iVar7);
            pbVar27[0] = 0;
            puVar17 = puRam20103eb0;
            pbVar27[1] = 0;
            pbVar27[2] = 0;
            pbVar27[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)puVar2 * 4);
          if (puRam20103eb0 != (uint *)0x0) {
            pbVar27 = (byte *)((int)puVar2 + -1);
            puVar12 = (uint *)puRam20103eb0[1];
            if (((uint)pbVar27 & (uint)puVar2) != 0) {
              if (puVar2 <= puVar12) {
                puVar12 = (uint *)((int)puVar12 - (int)puVar2 * ((uint)puVar12 / (uint)puVar2));
              }
              puRam20103ea8[(int)puVar12] = 0x20103eb0;
              puVar19 = (uint *)*puVar17;
joined_r0x0c4af5ec:
              if (puVar19 != (uint *)0x0) {
                do {
                  puVar15 = (uint *)puVar19[1];
                  if (puVar2 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar2 * ((uint)puVar15 / (uint)puVar2));
                  }
                  if (puVar15 != puVar12) {
                    if (puRam20103ea8[(int)puVar15] != 0) goto code_r0x0c4af5fe;
                    puRam20103ea8[(int)puVar15] = (uint)puVar17;
                  }
                  puVar21 = (uint *)*puVar19;
                  puVar12 = puVar15;
                  puVar17 = puVar19;
                  puVar19 = puVar21;
                  if (puVar21 == (uint *)0x0) break;
                } while( true );
              }
              goto LAB_0c4af63e;
            }
LAB_0c4afc8a:
            puVar2 = puRam20103eb0;
            puRam20103ea8[(uint)puVar12 & (uint)pbVar27] = 0x20103eb0;
            uVar18 = (uint)puVar12 & (uint)pbVar27;
            puVar17 = (uint *)*puVar2;
            while (puVar12 = puVar17, puVar12 != (uint *)0x0) {
              uVar5 = puVar12[1] & (uint)pbVar27;
              if (uVar5 != uVar18) {
                if (puRam20103ea8[uVar5] == 0) {
                  puRam20103ea8[uVar5] = (uint)puVar2;
                }
                else {
                  *puVar2 = *puVar12;
                  *puVar12 = *(uint *)puRam20103ea8[uVar5];
                  *(uint **)puRam20103ea8[uVar5] = puVar12;
                  uVar5 = uVar18;
                  puVar12 = puVar2;
                }
              }
              uVar18 = uVar5;
              puVar2 = puVar12;
              puVar17 = (uint *)*puVar12;
            }
          }
        }
        else {
          if (((uint)((int)puVar2 + -1) & (uint)puVar2) != 0) {
            puVar2 = (uint *)FUN_0c9b1a94(puVar2);
          }
          if (puRam20103eac < puVar2) {
            puVar17 = puRam20103eac;
            if ((uint *)0x3fffffff < puVar2) goto LAB_0c4b1070;
            puVar17 = (uint *)FUN_0c9c1e5c((int)puVar2 << 2);
            bVar30 = puRam20103ea8 != (uint *)0x0;
            puVar12 = puRam20103ea8;
            puRam20103ea8 = puVar17;
            if (bVar30) {
LAB_0c4af590:
              FUN_0c9c1eac(puVar12,(int)puRam20103eac << 2);
            }
            puRam20103eac = puVar2;
            *puRam20103ea8 = 0;
            if (puVar2 != (uint *)0x1) goto LAB_0c4af5ae;
            if (puRam20103eb0 != (uint *)0x0) {
              pbVar27 = (byte *)0x0;
              puVar12 = (uint *)puRam20103eb0[1];
              goto LAB_0c4afc8a;
            }
          }
          else {
LAB_0c4af6ae:
            puVar17 = puRam20103eac;
            if (puVar2 < puRam20103eac) {
              fVar32 = (float)FPRoundInt((float)uRam20103eb4 / fRam20103eb8,0x20,1,0);
              puVar19 = (uint *)((uint)(0.0 < fVar32) * (int)fVar32);
              puVar12 = puVar2;
              if ((puRam20103eac < (uint *)0x3) ||
                 (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) != 0)) {
                puVar19 = (uint *)FUN_0c9b1a94();
                if (puVar2 < puVar19) {
LAB_0c4af7da:
                  puVar12 = puVar19;
                  if (puVar17 <= puVar19) goto LAB_0c4af63e;
                }
                else {
LAB_0c4afe52:
                  puVar19 = puRam20103ea8;
                  if (puVar2 == (uint *)0x0) {
                    if (puRam20103ea8 == (uint *)0x0) {
                      puVar12 = (uint *)0x0;
                      puRam20103ea8 = puVar2;
                    }
                    else {
                      puRam20103ea8 = puVar2;
                      FUN_0c9c1eac(puVar19,(int)puRam20103eac << 2);
                      puVar12 = puRam20103ea8;
                    }
                    puVar17 = (uint *)0x0;
                    puVar19 = (uint *)((int)puVar22 << 2);
                    puRam20103eac = puVar2;
                    goto LAB_0c4af222;
                  }
                }
LAB_0c4af6f2:
                if ((uint *)0x3fffffff < puVar12) goto LAB_0c4b1070;
              }
              else {
                if ((uint *)0x1 < puVar19) {
                  puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
                  if (puVar2 < puVar19) goto LAB_0c4af7da;
                  goto LAB_0c4af6f2;
                }
                if (puVar19 <= puVar2) goto LAB_0c4afe52;
                puVar12 = (uint *)0x1;
              }
              puStack_1ac = puVar12;
              puVar17 = (uint *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar2 = puRam20103ea8;
              bVar30 = puRam20103ea8 != (uint *)0x0;
              puRam20103ea8 = puVar17;
              if (bVar30) {
                FUN_0c9c1eac(puVar2,(int)puRam20103eac << 2);
              }
              pbVar27 = (byte *)0x0;
              puRam20103eac = puStack_1ac;
              *puRam20103ea8 = 0;
              if (puStack_1ac == (uint *)0x1) {
                if (puRam20103eb0 != (uint *)0x0) {
                  puVar2 = (uint *)puRam20103eb0[1];
                  goto LAB_0c4b0d36;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar27 = (byte *)((int)puRam20103ea8 + iVar7);
                  pbVar27[0] = 0;
                  puVar17 = puRam20103eb0;
                  pbVar27[1] = 0;
                  pbVar27[2] = 0;
                  pbVar27[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar12 * 4 - iVar7 != 0);
                if (puRam20103eb0 != (uint *)0x0) {
                  pbVar27 = (byte *)((int)puStack_1ac + -1);
                  puVar2 = (uint *)puRam20103eb0[1];
                  if (((uint)pbVar27 & (uint)puStack_1ac) != 0) {
                    if (puStack_1ac <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 -
                                       (int)puStack_1ac * ((uint)puVar2 / (uint)puStack_1ac));
                    }
                    puRam20103ea8[(int)puVar2] = 0x20103eb0;
                    puVar12 = (uint *)*puVar17;
joined_r0x0c4af776:
                    if (puVar12 != (uint *)0x0) {
                      do {
                        puVar19 = (uint *)puVar12[1];
                        if (puStack_1ac <= puVar19) {
                          puVar19 = (uint *)((int)puVar19 -
                                            (int)puStack_1ac * ((uint)puVar19 / (uint)puStack_1ac));
                        }
                        if (puVar19 != puVar2) {
                          if (puRam20103ea8[(int)puVar19] != 0) goto code_r0x0c4af78e;
                          puRam20103ea8[(int)puVar19] = (uint)puVar17;
                        }
                        puVar15 = (uint *)*puVar12;
                        puVar17 = puVar12;
                        puVar12 = puVar15;
                        puVar2 = puVar19;
                        if (puVar15 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4af63e;
                  }
LAB_0c4b0d36:
                  puVar17 = puRam20103eb0;
                  puRam20103ea8[(uint)puVar2 & (uint)pbVar27] = 0x20103eb0;
                  uVar18 = (uint)puVar2 & (uint)pbVar27;
                  puVar2 = (uint *)*puVar17;
                  while (puVar12 = puVar2, puVar12 != (uint *)0x0) {
                    uVar5 = puVar12[1] & (uint)pbVar27;
                    if (uVar5 != uVar18) {
                      if (puRam20103ea8[uVar5] == 0) {
                        puRam20103ea8[uVar5] = (uint)puVar17;
                      }
                      else {
                        *puVar17 = *puVar12;
                        *puVar12 = *(uint *)puRam20103ea8[uVar5];
                        *(uint **)puRam20103ea8[uVar5] = puVar12;
                        puVar12 = puVar17;
                        uVar5 = uVar18;
                      }
                    }
                    uVar18 = uVar5;
                    puVar17 = puVar12;
                    puVar2 = (uint *)*puVar12;
                  }
                }
              }
            }
          }
        }
LAB_0c4af63e:
        puVar17 = puRam20103eac;
        puVar12 = puRam20103ea8;
        if (((uint)((int)puRam20103eac + -1) & (uint)puRam20103eac) == 0) {
          puVar22 = (uint *)((uint)puVar22 & (uint)((int)puRam20103eac + -1));
LAB_0c4af69a:
          puVar19 = (uint *)((int)puVar22 << 2);
          goto LAB_0c4af222;
        }
        if (puVar22 < puRam20103eac) goto LAB_0c4af69a;
        iVar7 = (int)puVar22 - (int)puRam20103eac * ((uint)puVar22 / (uint)puRam20103eac);
        puVar19 = (uint *)(iVar7 * 4);
        puVar2 = (uint *)puRam20103ea8[iVar7];
        if (puVar2 == (uint *)0x0) goto LAB_0c4af662;
LAB_0c4af22c:
        *puVar26 = *puVar2;
        *puVar2 = (uint)puVar26;
      }
      uRam20103eb4 = uRam20103eb4 + 1;
joined_r0x0c4af26c:
      if (puVar24 == &uStack_a8) goto LAB_0c4aec6a;
      puVar24 = puVar24 + 7;
      puVar22 = (uint *)puVar24[-7];
      puVar17 = puRam20103eac;
    } while( true );
  }
LAB_0c4ae384:
  fVar32 = (float)puVar4[4];
  fVar34 = (float)(puVar4[3] + 1);
  fVar33 = (float)uVar5 * fVar32;
  puVar24[1] = uVar20;
  *puVar24 = 0;
  if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33))) {
    if (uVar5 == 0) {
      uVar8 = 1;
      goto LAB_0c4ae5c4;
    }
    puVar2 = (uint *)*puVar4;
  }
  else {
    uVar8 = uVar5 * 2;
    if (uVar5 < 3) {
      uVar8 = uVar8 + 1;
    }
    else if ((uVar5 - 1 & uVar5) != 0) {
      uVar8 = uVar8 + 1;
    }
LAB_0c4ae5c4:
    fVar32 = (float)FPRoundInt(fVar34 / fVar32,0x20,1,0);
    uVar29 = (uint)(0.0 < fVar32) * (int)fVar32;
    if (uVar29 < uVar8) {
      uVar29 = uVar8;
    }
    if (uVar29 == 1) {
      uVar5 = puVar4[1];
      if (1 < uVar5) {
        uVar29 = 2;
        goto LAB_0c4ae754;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar18 = *puVar4;
      *puVar4 = (uint)puVar3;
      if (uVar18 != 0) {
        uVar29 = 2;
LAB_0c4ae612:
        FUN_0c9c1eac(uVar18,puVar4[1] << 2);
        puVar3 = (undefined4 *)*puVar4;
        goto LAB_0c4ae620;
      }
      uVar29 = 2;
      *puVar3 = 0;
      puVar4[1] = 2;
LAB_0c4ae634:
      iVar7 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar7) = 0;
        iVar7 = iVar7 + 4;
        if (uVar29 * 4 == iVar7) break;
        puVar3 = (undefined4 *)*puVar4;
      }
      piVar11 = (int *)puVar4[2];
      if (piVar11 != (int *)0x0) {
        uVar18 = uVar29 - 1;
        uVar5 = piVar11[1];
        if ((uVar18 & uVar29) != 0) {
          if (uVar29 <= uVar5) {
            uVar5 = uVar5 - uVar29 * (uVar5 / uVar29);
          }
          *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
          piVar13 = (int *)*piVar11;
joined_r0x0c4ae680:
          if (piVar13 != (int *)0x0) {
            do {
              uVar18 = piVar13[1];
              if (uVar29 <= uVar18) {
                uVar18 = uVar18 - uVar29 * (uVar18 / uVar29);
              }
              if (uVar18 != uVar5) {
                if (*(int *)(*puVar4 + uVar18 * 4) != 0) goto code_r0x0c4ae696;
                *(int **)(*puVar4 + uVar18 * 4) = piVar11;
              }
              piVar25 = (int *)*piVar13;
              uVar5 = uVar18;
              piVar11 = piVar13;
              piVar13 = piVar25;
              if (piVar25 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c4ae6d4;
        }
LAB_0c4ae93a:
        uVar5 = uVar5 & uVar18;
        *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
        piVar13 = (int *)*piVar11;
joined_r0x0c4ae94c:
        if (piVar13 != (int *)0x0) {
          do {
            uVar29 = uVar18 & piVar13[1];
            if (uVar29 != uVar5) {
              if (*(int *)(*puVar4 + uVar29 * 4) != 0) goto code_r0x0c4ae964;
              *(int **)(*puVar4 + uVar29 * 4) = piVar11;
            }
            piVar25 = (int *)*piVar13;
            uVar5 = uVar29;
            piVar11 = piVar13;
            piVar13 = piVar25;
            if (piVar25 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c4ae6d4:
      uVar5 = puVar4[1];
LAB_0c4ae6d8:
      puVar2 = (uint *)*puVar4;
      if ((uVar5 - 1 & uVar5) == 0) {
        uVar20 = uVar20 & uVar5 - 1;
      }
      else if (uVar5 <= uVar20) {
        iVar7 = uVar20 - uVar5 * (uVar20 / uVar5);
        iStack_6c = iVar7 * 4;
        puVar22 = (uint *)puVar2[iVar7];
        goto joined_r0x0c4ae6fc;
      }
    }
    else {
      if ((uVar29 - 1 & uVar29) != 0) {
        uVar29 = FUN_0c9b1a94(uVar29);
      }
      uVar5 = puVar4[1];
      if (uVar5 < uVar29) {
        if (0x3fffffff < uVar29) goto LAB_0c4aeaa0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar29 << 2);
        uVar18 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar18 != 0) goto LAB_0c4ae612;
LAB_0c4ae620:
        uVar18 = 0;
        puVar4[1] = uVar29;
        *puVar3 = 0;
        if (uVar29 != 1) {
          puVar3 = (undefined4 *)*puVar4;
          goto LAB_0c4ae634;
        }
        piVar11 = (int *)puVar4[2];
        if (piVar11 != (int *)0x0) {
          uVar5 = piVar11[1];
          goto LAB_0c4ae93a;
        }
        goto LAB_0c4ae6d4;
      }
LAB_0c4ae754:
      if (uVar5 <= uVar29) goto LAB_0c4ae6d8;
      fVar32 = (float)FPRoundInt((float)puVar4[3] / (float)puVar4[4],0x20,1,0);
      uVar8 = (uint)(0.0 < fVar32) * (int)fVar32;
      uVar18 = uVar29;
      if ((2 < uVar5) && ((uVar5 - 1 & uVar5) == 0)) {
        if (1 < uVar8) {
          uVar8 = 1 << (0x20U - LZCOUNT(uVar8 - 1) & 0xff);
          if (uVar29 < uVar8) goto LAB_0c4ae8d0;
          goto LAB_0c4ae7a8;
        }
        if (uVar8 <= uVar29) goto LAB_0c4ae9d2;
        uVar18 = 1;
LAB_0c4ae7b0:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar18 * 4);
        uVar5 = *puVar4;
        *puVar4 = (uint)puVar3;
        if (uVar5 == 0) {
          puVar4[1] = uVar18;
        }
        else {
          FUN_0c9c1eac(uVar5,puVar4[1] << 2);
          puVar3 = (undefined4 *)*puVar4;
          puVar4[1] = uVar18;
        }
        *puVar3 = 0;
        if (uVar18 == 1) {
          piVar11 = (int *)puVar4[2];
          if (piVar11 != (int *)0x0) {
            uVar29 = 0;
            uVar5 = piVar11[1];
LAB_0c4aea20:
            *(uint **)(*puVar4 + (uVar5 & uVar29) * 4) = puVar4 + 2;
            uVar18 = uVar5 & uVar29;
            piVar13 = (int *)*piVar11;
            while (piVar25 = piVar13, piVar25 != (int *)0x0) {
              uVar5 = piVar25[1] & uVar29;
              if (uVar5 != uVar18) {
                if (*(int *)(*puVar4 + uVar5 * 4) == 0) {
                  *(int **)(*puVar4 + uVar5 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar25;
                  *piVar25 = **(undefined4 **)(*puVar4 + uVar5 * 4);
                  **(int **)(*puVar4 + uVar5 * 4) = (int)piVar25;
                  uVar5 = uVar18;
                  piVar25 = piVar11;
                }
              }
              uVar18 = uVar5;
              piVar11 = piVar25;
              piVar13 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*puVar4 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while (uVar18 * 4 != iVar7);
          piVar11 = (int *)puVar4[2];
          if (piVar11 != (int *)0x0) {
            uVar29 = uVar18 - 1;
            uVar5 = piVar11[1];
            if ((uVar29 & uVar18) == 0) goto LAB_0c4aea20;
            if (uVar18 <= uVar5) {
              uVar5 = uVar5 - uVar18 * (uVar5 / uVar18);
            }
            *(uint **)(*puVar4 + uVar5 * 4) = puVar4 + 2;
            for (piVar13 = (int *)*piVar11; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              uVar29 = piVar13[1];
              if (uVar18 <= uVar29) {
                uVar29 = uVar29 - uVar18 * (uVar29 / uVar18);
              }
              if (uVar29 != uVar5) {
                if (*(int *)(*puVar4 + uVar29 * 4) == 0) {
                  *(int **)(*puVar4 + uVar29 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar13;
                  *piVar13 = **(int **)(*puVar4 + uVar29 * 4);
                  **(undefined4 **)(*puVar4 + uVar29 * 4) = piVar13;
                  uVar29 = uVar5;
                  piVar13 = piVar11;
                }
              }
              piVar11 = piVar13;
              uVar5 = uVar29;
            }
          }
        }
        goto LAB_0c4ae6d4;
      }
      uVar8 = FUN_0c9b1a94();
      if (uVar29 < uVar8) {
LAB_0c4ae8d0:
        uVar18 = uVar8;
        if (uVar5 <= uVar8) goto LAB_0c4ae6d4;
LAB_0c4ae7a8:
        if (0x3fffffff < uVar18) goto LAB_0c4aeaa0;
        goto LAB_0c4ae7b0;
      }
LAB_0c4ae9d2:
      if (uVar29 != 0) goto LAB_0c4ae7a8;
      uVar18 = *puVar4;
      *puVar4 = 0;
      if (uVar18 == 0) {
        puVar4[1] = 0;
        puVar2 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar18,puVar4[1] << 2);
        puVar2 = (uint *)*puVar4;
        puVar4[1] = 0;
      }
      uVar5 = 0;
    }
    iStack_6c = uVar20 << 2;
  }
  puVar22 = *(uint **)((int)puVar2 + iStack_6c);
joined_r0x0c4ae6fc:
  uVar35 = CONCAT44(iStack_78,puStack_74);
  if (puVar22 == (uint *)0x0) {
    uVar18 = puVar4[2];
    puVar4[2] = (uint)puVar24;
    *puVar24 = uVar18;
    *(uint **)((int)puVar2 + iStack_6c) = puVar4 + 2;
    if (*puVar24 != 0) {
      uVar18 = *(uint *)(*puVar24 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar18 = uVar18 & uVar5 - 1;
      }
      else if (uVar5 <= uVar18) {
        uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
      }
      *(uint **)(*puVar4 + uVar18 * 4) = puVar24;
    }
  }
  else {
    *puVar24 = *puVar22;
    *puVar22 = (uint)puVar24;
  }
  puVar4[3] = puVar4[3] + 1;
LAB_0c4ae3da:
  iStack_78 = (int)((ulonglong)uVar35 >> 0x20);
  piVar11 = *(int **)(iStack_78 + 8);
  if (piVar11 != (int *)0x0) {
    puVar24 = puVar23 + 4;
LAB_0c4ae3f0:
    do {
      iStack_78 = (int)((ulonglong)uVar35 >> 0x20);
      puStack_74 = (uint *)uVar35;
      puVar22 = (uint *)puVar23[4];
      puVar17 = puVar24;
      puVar4 = puVar24;
      if (puVar22 != (uint *)0x0) {
        uVar18 = puVar22[4];
        do {
          puVar17 = puVar22;
          if (piVar11[2] < (int)uVar18) {
            puVar26 = (uint *)*puVar22;
            puVar4 = puVar22;
          }
          else {
            if (piVar11[2] <= (int)uVar18) {
              if (*puVar4 != 0) {
                piVar11 = (int *)*piVar11;
                if (piVar11 == (int *)0x0) {
                  return puVar2;
                }
                goto LAB_0c4ae3f0;
              }
              break;
            }
            puVar26 = (uint *)puVar22[1];
            puVar4 = puVar22 + 1;
          }
          if (puVar26 == (uint *)0x0) break;
          uVar18 = puVar26[4];
          puVar22 = puVar26;
        } while( true );
      }
      puVar2 = (uint *)FUN_0c9c1e5c(0x14);
      uVar35 = CONCAT44(iStack_78,puStack_74);
      uVar18 = piVar11[2];
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[4] = uVar18;
      puVar2[2] = (uint)puVar17;
      *puVar4 = (uint)puVar2;
      uVar18 = *(uint *)puVar23[3];
      if (uVar18 != 0) {
        puVar23[3] = uVar18;
        puVar2 = (uint *)*puVar4;
      }
      puVar4 = (uint *)puVar23[4];
      bVar30 = puVar4 == puVar2;
      if (bVar30) {
        uVar18 = 1;
      }
      bVar10 = (byte)uVar18;
      if (!bVar30) {
        bVar10 = 0;
      }
      *(byte *)(puVar2 + 3) = bVar10;
      puVar22 = puVar2;
      if (!bVar30) {
        do {
          puVar2 = puVar22;
          puVar17 = (uint *)puVar2[2];
          if ((byte)puVar17[3] != 0) break;
          puVar22 = (uint *)puVar17[2];
          puVar26 = (uint *)*puVar22;
          if (puVar17 == puVar26) {
            puVar26 = (uint *)puVar22[1];
            if ((puVar26 == (uint *)0x0) || ((byte)puVar26[3] != 0)) {
              if ((uint *)*puVar17 != puVar2) {
                puVar4 = (uint *)puVar17[1];
                uVar18 = *puVar4;
                puVar17[1] = uVar18;
                if (uVar18 != 0) {
                  *(uint **)(uVar18 + 8) = puVar17;
                  puVar22 = (uint *)puVar17[2];
                }
                puVar4[2] = (uint)puVar22;
                puVar2 = (uint *)*puVar22;
                if (puVar17 == puVar2) {
                  *puVar22 = (uint)puVar4;
                }
                if (puVar17 != puVar2) {
                  puVar22[1] = (uint)puVar4;
                }
                *puVar4 = (uint)puVar17;
                puVar17[2] = (uint)puVar4;
                puVar22 = (uint *)puVar4[2];
                puVar17 = puVar4;
              }
              *(byte *)(puVar17 + 3) = 1;
              uVar5 = *puVar22;
              *(byte *)(puVar22 + 3) = 0;
              uVar18 = *(uint *)(uVar5 + 4);
              *puVar22 = uVar18;
              if (uVar18 != 0) {
                *(uint **)(uVar18 + 8) = puVar22;
              }
              puVar4 = (uint *)puVar22[2];
              *(uint **)(uVar5 + 8) = puVar4;
              puVar2 = (uint *)*puVar4;
              if (puVar2 == puVar22) {
                *puVar4 = uVar5;
              }
              if (puVar2 != puVar22) {
                puVar4[1] = uVar5;
              }
              *(uint **)(uVar5 + 4) = puVar22;
              puVar22[2] = uVar5;
              break;
            }
          }
          else if ((puVar26 == (uint *)0x0) || ((byte)puVar26[3] != 0)) {
            if ((uint *)*puVar17 == puVar2) {
              uVar18 = puVar2[1];
              *puVar17 = uVar18;
              if (uVar18 != 0) {
                *(uint **)(uVar18 + 8) = puVar17;
                puVar22 = (uint *)puVar17[2];
              }
              puVar2[2] = (uint)puVar22;
              puVar4 = (uint *)*puVar22;
              if (puVar17 == puVar4) {
                *puVar22 = (uint)puVar2;
              }
              if (puVar17 != puVar4) {
                puVar22[1] = (uint)puVar2;
              }
              puVar2[1] = (uint)puVar17;
              puVar17[2] = (uint)puVar2;
              puVar22 = (uint *)puVar2[2];
              puVar17 = puVar2;
            }
            *(byte *)(puVar17 + 3) = 1;
            puVar4 = (uint *)puVar22[1];
            *(byte *)(puVar22 + 3) = 0;
            uVar18 = *puVar4;
            puVar22[1] = uVar18;
            if (uVar18 != 0) {
              *(uint **)(uVar18 + 8) = puVar22;
            }
            puVar3 = (undefined4 *)puVar22[2];
            puVar4[2] = (uint)puVar3;
            puVar2 = (uint *)*puVar3;
            if (puVar2 == puVar22) {
              *puVar3 = puVar4;
            }
            if (puVar2 != puVar22) {
              puVar3[1] = puVar4;
            }
            *puVar4 = (uint)puVar22;
            puVar22[2] = (uint)puVar4;
            puVar23[5] = puVar23[5] + 1;
            goto LAB_0c4ae4ee;
          }
          puVar2 = (uint *)(uint)(puVar4 == puVar22);
          *(byte *)(puVar17 + 3) = 1;
          *(bool *)(puVar22 + 3) = puVar4 == puVar22;
          *(byte *)(puVar26 + 3) = 1;
        } while (puVar4 != puVar22);
      }
      puVar23[5] = puVar23[5] + 1;
LAB_0c4ae4ee:
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
  }
  return puVar2;
code_r0x0c4ade22:
  *piVar13 = *piVar25;
  *piVar25 = **(int **)(*param_3 + (int)puVar4 * 4);
  **(undefined4 **)(*param_3 + (int)puVar4 * 4) = piVar25;
  piVar25 = (int *)*piVar13;
  goto joined_r0x0c4ade0c;
code_r0x0c4ae0f0:
  *piVar13 = *piVar25;
  *piVar25 = **(int **)(*param_3 + uVar5 * 4);
  **(undefined4 **)(*param_3 + uVar5 * 4) = piVar25;
  piVar25 = (int *)*piVar13;
  goto joined_r0x0c4ae0d8;
code_r0x0c4ae696:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar4 + uVar18 * 4);
  **(undefined4 **)(*puVar4 + uVar18 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c4ae680;
code_r0x0c4ae964:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar4 + uVar29 * 4);
  **(undefined4 **)(*puVar4 + uVar29 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c4ae94c;
code_r0x0c4b01aa:
  *puVar4 = *puVar12;
  *puVar12 = *(uint *)puRam20103ea8[(int)puVar19];
  *(uint **)puRam20103ea8[(int)puVar19] = puVar12;
  puVar12 = (uint *)*puVar4;
  goto joined_r0x0c4b0198;
code_r0x0c4af78e:
  *puVar17 = *puVar12;
  *puVar12 = *(uint *)puRam20103ea8[(int)puVar19];
  *(uint **)puRam20103ea8[(int)puVar19] = puVar12;
  puVar12 = (uint *)*puVar17;
  goto joined_r0x0c4af776;
code_r0x0c4af5fe:
  *puVar17 = *puVar19;
  *puVar19 = *(uint *)puRam20103ea8[(int)puVar15];
  *(uint **)puRam20103ea8[(int)puVar15] = puVar19;
  puVar19 = (uint *)*puVar17;
  goto joined_r0x0c4af5ec;
joined_r0x0c4af3ba:
  puVar23 = puVar4 + 7;
  if (puVar4 == puStack_1ac) goto LAB_0c4aee20;
LAB_0c4af2ee:
  puVar4 = puVar4 + 7;
  puVar22 = (uint *)puVar4[-7];
  puVar17 = puRam20103ec0;
  goto joined_r0x0c4af29a;
code_r0x0c4af8da:
  *puVar24 = *puVar12;
  *puVar12 = *(uint *)puRam20103ebc[(int)puVar19];
  *(uint **)puRam20103ebc[(int)puVar19] = puVar12;
  puVar17 = (uint *)*puVar24;
  goto joined_r0x0c4af8ba;
code_r0x0c4af496:
  *puVar23 = *puVar19;
  *puVar19 = *(uint *)puRam20103ebc[(int)puVar15];
  *(uint **)puRam20103ebc[(int)puVar15] = puVar19;
  puVar12 = (uint *)*puVar23;
  goto joined_r0x0c4af484;
code_r0x0c4afa04:
  *puVar24 = *puVar19;
  *puVar19 = *(uint *)puRam20103ebc[(int)puVar15];
  *(uint **)puRam20103ebc[(int)puVar15] = puVar19;
  puVar12 = (uint *)*puVar24;
  goto joined_r0x0c4af9f2;
code_r0x0c4b077e:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar26 + (int)puVar4 * 4);
  **(undefined4 **)(*puVar26 + (int)puVar4 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c4b0768;
code_r0x0c4b0cec:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*puVar26 + uVar5 * 4);
  **(undefined4 **)(*puVar26 + uVar5 * 4) = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c4b0cd4;
LAB_0c4b069e:
  puVar22 = puVar4 + 1;
  puVar26 = puStack_1b0;
LAB_0c4b045a:
  *puVar26 = 0;
  puVar26[1] = 0;
  puVar26[2] = (uint)puVar4;
  *puVar22 = (uint)puVar26;
  if (*(uint *)puStack_1b4[3] != 0) {
    puStack_1b4[3] = *(uint *)puStack_1b4[3];
    puVar26 = (uint *)*puVar22;
  }
  puVar22 = (uint *)puStack_1b4[4];
  bVar30 = puVar22 == puVar26;
  puVar17 = puStack_1b4;
  if (bVar30) {
    puVar17 = (uint *)0x1;
  }
  bVar10 = (byte)puVar17;
  if (!bVar30) {
    bVar10 = 0;
  }
  *(byte *)(puVar26 + 3) = bVar10;
  if (!bVar30) {
    do {
      puVar17 = (uint *)puVar26[2];
      if ((byte)puVar17[3] != 0) break;
      puVar19 = (uint *)puVar17[2];
      puVar12 = (uint *)*puVar19;
      if (puVar17 == puVar12) {
        uVar18 = puVar19[1];
        if ((uVar18 == 0) || (*(char *)(uVar18 + 0xc) != '\0')) {
          if ((uint *)*puVar17 != puVar26) {
            puVar22 = (uint *)puVar17[1];
            uVar18 = *puVar22;
            puVar17[1] = uVar18;
            if (uVar18 != 0) {
              *(uint **)(uVar18 + 8) = puVar17;
              puVar19 = (uint *)puVar17[2];
            }
            puVar22[2] = (uint)puVar19;
            puVar26 = (uint *)*puVar19;
            if (puVar17 == puVar26) {
              *puVar19 = (uint)puVar22;
            }
            if (puVar17 != puVar26) {
              puVar19[1] = (uint)puVar22;
            }
            *puVar22 = (uint)puVar17;
            puVar17[2] = (uint)puVar22;
            puVar19 = (uint *)puVar22[2];
            puVar17 = puVar22;
          }
          *(byte *)(puVar17 + 3) = 1;
          *(byte *)(puVar19 + 3) = 0;
          uVar5 = *puVar19;
          uVar18 = *(uint *)(uVar5 + 4);
          *puVar19 = uVar18;
          if (uVar18 != 0) {
            *(uint **)(uVar18 + 8) = puVar19;
          }
          puVar17 = (uint *)puVar19[2];
          *(uint **)(uVar5 + 8) = puVar17;
          puVar22 = (uint *)*puVar17;
          if (puVar22 == puVar19) {
            *puVar17 = uVar5;
          }
          if (puVar22 != puVar19) {
            puVar17[1] = uVar5;
          }
          *(uint **)(uVar5 + 4) = puVar19;
          puVar19[2] = uVar5;
          break;
        }
        *(byte *)(puVar17 + 3) = 1;
        *(bool *)(puVar19 + 3) = puVar22 == puVar19;
        *(undefined1 *)(uVar18 + 0xc) = 1;
      }
      else {
        if ((puVar12 == (uint *)0x0) || ((byte)puVar12[3] != 0)) {
          if ((uint *)*puVar17 == puVar26) {
            uVar18 = puVar26[1];
            *puVar17 = uVar18;
            if (uVar18 != 0) {
              *(uint **)(uVar18 + 8) = puVar17;
              puVar19 = (uint *)puVar17[2];
            }
            puVar26[2] = (uint)puVar19;
            puVar22 = (uint *)*puVar19;
            if (puVar17 == puVar22) {
              *puVar19 = (uint)puVar26;
            }
            if (puVar17 != puVar22) {
              puVar19[1] = (uint)puVar26;
            }
            puVar26[1] = (uint)puVar17;
            puVar17[2] = (uint)puVar26;
            puVar19 = (uint *)puVar26[2];
            puVar17 = puVar26;
          }
          *(byte *)(puVar17 + 3) = 1;
          *(byte *)(puVar19 + 3) = 0;
          puVar17 = (uint *)puVar19[1];
          uVar18 = *puVar17;
          puVar19[1] = uVar18;
          if (uVar18 != 0) {
            *(uint **)(uVar18 + 8) = puVar19;
          }
          puVar3 = (undefined4 *)puVar19[2];
          puVar17[2] = (uint)puVar3;
          puVar22 = (uint *)*puVar3;
          if (puVar22 == puVar19) {
            *puVar3 = puVar17;
          }
          if (puVar22 != puVar19) {
            puVar3[1] = puVar17;
          }
          *puVar17 = (uint)puVar19;
          puVar19[2] = (uint)puVar17;
          puStack_1b4[5] = puStack_1b4[5] + 1;
          goto LAB_0c4af0f2;
        }
        *(byte *)(puVar17 + 3) = 1;
        *(bool *)(puVar19 + 3) = puVar22 == puVar19;
        *(byte *)(puVar12 + 3) = 1;
      }
      puVar26 = puVar19;
    } while (puVar22 != puVar19);
  }
  puStack_1b4[5] = puStack_1b4[5] + 1;
LAB_0c4af0f2:
  puStack_1ac = puStack_1ac + 2;
  if (puStack_1ac == (uint *)0x2cdb3460) {
    if (-1 < (int)auStack_190 << 0x1f) {
      return puVar22;
    }
    puStack_88 = puStack_98;
    puVar23 = (uint *)FUN_0c9c1e9c(puStack_188,(uint)auStack_190 & 0xfffffffe);
    return puVar23;
  }
  goto LAB_0c4af03c;
}


