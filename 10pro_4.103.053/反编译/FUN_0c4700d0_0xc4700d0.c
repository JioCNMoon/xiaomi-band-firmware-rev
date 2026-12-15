// FUN_0c4700d0 @ 0xc4700d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c4700d0(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte bVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  uint uVar22;
  int *piVar23;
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
  uint *puStack_2f4;
  uint uStack_2ec;
  undefined1 uStack_2e8;
  uint uStack_2e4;
  uint uStack_2e0;
  byte bStack_2dc;
  undefined2 uStack_2da;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  undefined1 uStack_2d0;
  uint uStack_2cc;
  uint uStack_2c8;
  uint uStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  uint uStack_2ac;
  undefined4 uStack_2a8;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  uint uStack_208;
  undefined4 uStack_200;
  undefined1 uStack_1fc;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  undefined4 uStack_1e4;
  undefined1 uStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  int iStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined1 uStack_1c4;
  uint uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  uint uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  uint uStack_198;
  undefined4 uStack_194;
  uint uStack_190;
  undefined1 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  uint uStack_174;
  undefined1 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  uint uStack_15c;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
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
  
  bVar13 = (byte)*param_1;
  bVar32 = (bVar13 & 1) == 0;
  if (bVar32) {
    bVar13 = bVar13 >> 1;
  }
  puVar25 = (uint *)(uint)bVar13;
  if (bVar32) {
    puVar26 = (uint *)((int)param_1 + 1);
  }
  else {
    puVar25 = (uint *)param_1[1];
    puVar26 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  puVar6 = puVar25;
  puVar24 = puVar25;
  puVar19 = puVar26;
  if ((uint *)0x3 < puVar25) {
    puVar19 = (uint *)(((uint)(puVar25 + -1) & 0xfffffffc) + 4 + (int)puVar26);
    puVar24 = puVar26;
    do {
      puVar1 = puVar24 + 1;
      puVar6 = (uint *)((int)puVar6 * 0x5bd1e995 ^
                       (*puVar24 * 0x5bd1e995 ^ *puVar24 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
      puVar24 = puVar1;
    } while (puVar1 != puVar19);
    puVar24 = (uint *)((uint)puVar25 & 3);
  }
  if (puVar24 == (uint *)0x2) {
LAB_0c470142:
    puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar19 + 1) << 8);
LAB_0c470148:
    puVar6 = (uint *)(((uint)(byte)*puVar19 ^ (uint)puVar6) * 0x5bd1e995);
  }
  else {
    if (puVar24 == (uint *)0x3) {
      puVar6 = (uint *)((uint)puVar6 ^ (uint)*(byte *)((int)puVar19 + 2) << 0x10);
      goto LAB_0c470142;
    }
    if (puVar24 == (uint *)0x1) goto LAB_0c470148;
  }
  puVar6 = (uint *)((uint)puVar6 ^ (uint)puVar6 >> 0xd);
  uVar20 = (int)puVar6 * 0x5bd1e995;
  puVar24 = (uint *)param_3[1];
  puVar19 = (uint *)(uVar20 ^ uVar20 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar24 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar29 = (byte *)((int)puVar24 + -1);
    puStack_30 = (uint *)((uint)puVar24 & (uint)pbVar29);
    if (puStack_30 == (uint *)0x0) {
      puVar28 = (uint *)((uint)puVar19 & (uint)pbVar29);
    }
    else {
      puVar28 = puVar19;
      if (puVar24 <= puVar19) {
        puVar28 = (uint *)((int)puVar19 - (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
      }
    }
    puStack_2c = (uint *)((int)puVar28 << 2);
    piVar14 = *(int **)(*param_3 + (int)puVar28 * 4);
    puVar6 = puStack_2c;
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        puVar15 = (uint *)piVar14[1];
        piStack_3c = param_3;
        if (puVar19 == puVar15) {
LAB_0c4701ce:
          uVar20 = (uint)*(byte *)(piVar14 + 2);
          puVar15 = (uint *)(piVar14 + 2);
          puVar6 = (uint *)(uVar20 << 0x1f);
          if ((int)puVar6 < 0) goto LAB_0c4701da;
LAB_0c4703c8:
          if (puVar25 == (uint *)(uVar20 >> 1)) {
            if (puVar25 == (uint *)0x0) goto LAB_0c47027a;
            puVar6 = (uint *)((int)puVar26 + -1);
            puVar21 = puVar15;
            while( true ) {
              puVar21 = (uint *)((int)puVar21 + 1);
              puVar6 = (uint *)((int)puVar6 + 1);
              puVar1 = (uint *)(uint)*(byte *)puVar6;
              if ((uint *)(uint)*(byte *)puVar21 != puVar1) break;
              puVar1 = (uint *)((int)puVar15 - (int)puVar21);
              if ((byte *)((int)puVar1 + (uVar20 >> 1)) == (byte *)0x0) goto LAB_0c47027a;
            }
          }
        }
        else {
          puVar6 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar24 <= puVar15) {
                puVar6 = (uint *)((uint)puVar15 / (uint)puVar24);
                puVar15 = (uint *)((int)puVar15 - (int)puVar24 * (int)puVar6);
              }
              if ((puVar28 != puVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c4701fa;
              puVar15 = (uint *)piVar14[1];
            } while (puVar19 != puVar15);
            goto LAB_0c4701ce;
          }
          do {
            if ((puVar28 != (uint *)((uint)pbVar29 & (uint)puVar15)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c4701fa;
            puVar15 = (uint *)piVar14[1];
          } while (puVar19 != puVar15);
          uVar20 = (uint)*(byte *)(piVar14 + 2);
          puVar15 = (uint *)(piVar14 + 2);
          puVar6 = (uint *)(uVar20 << 0x1f);
          if (-1 < (int)puVar6) goto LAB_0c4703c8;
LAB_0c4701da:
          if (((uint *)puVar15[1] == puVar25) &&
             (puVar6 = puVar25, puStack_40 = puVar26, puVar1 = (uint *)FUN_0ca4ed90(puVar15[2]),
             puVar26 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47027a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c4701fa:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar15 = (uint *)(piVar14 + 2);
  if (puVar15 == (uint *)0x0) {
LAB_0c470224:
    fVar33 = (float)param_3[4];
    fVar35 = (float)(param_3[3] + 1);
    fVar34 = (float)puVar24 * fVar33;
    piVar14[1] = (int)puVar19;
    *piVar14 = 0;
    if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
      if (puVar24 == (uint *)0x0) {
        puVar1 = (uint *)0x1;
        goto LAB_0c470464;
      }
      puVar1 = (uint *)*param_3;
    }
    else {
      puVar1 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar1 = (uint *)((int)puVar1 + 1);
      }
LAB_0c470464:
      fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
      puVar26 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar26 < puVar1) {
        puVar26 = puVar1;
      }
      if (puVar26 == (uint *)0x1) {
        puVar24 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar24) {
          puVar26 = (uint *)0x2;
          goto LAB_0c4705f4;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar9 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar9 != 0) {
          puVar26 = (uint *)0x2;
LAB_0c4704b2:
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c4704c0;
        }
        puVar26 = (uint *)0x2;
        *puVar5 = 0;
        param_3[1] = 2;
LAB_0c4704d4:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if ((int)puVar26 * 4 == iVar9) break;
          puVar5 = (undefined4 *)*param_3;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          pbVar29 = (byte *)((int)puVar26 + -1);
          puVar25 = (uint *)piVar16[1];
          if (((uint)pbVar29 & (uint)puVar26) != 0) {
            if (puVar26 <= puVar25) {
              puVar25 = (uint *)((int)puVar25 - (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
            }
            *(int **)(*param_3 + (int)puVar25 * 4) = param_3 + 2;
            piVar27 = (int *)*piVar16;
joined_r0x0c470520:
            if (piVar27 != (int *)0x0) {
              do {
                puVar6 = (uint *)piVar27[1];
                if (puVar26 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar26 * ((uint)puVar6 / (uint)puVar26));
                }
                if (puVar6 != puVar25) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) != 0) goto code_r0x0c470536;
                  *(int **)(*param_3 + (int)puVar6 * 4) = piVar16;
                }
                piVar8 = (int *)*piVar27;
                puVar25 = puVar6;
                piVar16 = piVar27;
                piVar27 = piVar8;
                if (piVar8 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c470574;
          }
LAB_0c4707da:
          uVar20 = (uint)puVar25 & (uint)pbVar29;
          *(int **)(*param_3 + uVar20 * 4) = param_3 + 2;
          piVar27 = (int *)*piVar16;
joined_r0x0c4707ec:
          if (piVar27 != (int *)0x0) {
            do {
              uVar7 = (uint)pbVar29 & piVar27[1];
              if (uVar7 != uVar20) {
                if (*(int *)(*param_3 + uVar7 * 4) != 0) goto code_r0x0c470804;
                *(int **)(*param_3 + uVar7 * 4) = piVar16;
              }
              piVar8 = (int *)*piVar27;
              uVar20 = uVar7;
              piVar16 = piVar27;
              piVar27 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c470574:
        puVar24 = (uint *)param_3[1];
LAB_0c470578:
        puVar1 = (uint *)*param_3;
        if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar19) {
          iVar9 = (int)puVar19 - (int)puVar24 * ((uint)puVar19 / (uint)puVar24);
          puStack_2c = (uint *)(iVar9 * 4);
          piVar16 = (int *)puVar1[iVar9];
          goto joined_r0x0c47059c;
        }
      }
      else {
        if (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0) {
          puVar26 = (uint *)FUN_0c9b1a94(puVar26);
        }
        puVar24 = (uint *)param_3[1];
        if (puVar24 < puVar26) {
          if ((uint *)0x3fffffff < puVar26) goto LAB_0c470940;
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar26 << 2);
          iVar9 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar9 != 0) goto LAB_0c4704b2;
LAB_0c4704c0:
          pbVar29 = (byte *)0x0;
          param_3[1] = (int)puVar26;
          *puVar5 = 0;
          if (puVar26 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_3;
            goto LAB_0c4704d4;
          }
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            puVar25 = (uint *)piVar16[1];
            goto LAB_0c4707da;
          }
          goto LAB_0c470574;
        }
LAB_0c4705f4:
        if (puVar24 <= puVar26) goto LAB_0c470578;
        fVar33 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar1 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
        puVar25 = puVar26;
        if (((uint *)0x2 < puVar24) && (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0)) {
          if ((uint *)0x1 < puVar1) {
            puVar1 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar1 + -1)) & 0xff));
            if (puVar26 < puVar1) goto LAB_0c470770;
            goto LAB_0c470648;
          }
          if (puVar1 <= puVar26) goto LAB_0c470872;
          puVar25 = (uint *)0x1;
LAB_0c470650:
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar25 * 4);
          iVar9 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar9 == 0) {
            param_3[1] = (int)puVar25;
          }
          else {
            FUN_0c9c1eac(iVar9,param_3[1] << 2);
            puVar5 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar25;
          }
          *puVar5 = 0;
          if (puVar25 == (uint *)0x1) {
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              pbVar29 = (byte *)0x0;
              puVar26 = (uint *)piVar16[1];
LAB_0c4708c0:
              *(int **)(*param_3 + ((uint)puVar26 & (uint)pbVar29) * 4) = param_3 + 2;
              uVar20 = (uint)puVar26 & (uint)pbVar29;
              piVar27 = (int *)*piVar16;
              while (piVar8 = piVar27, piVar8 != (int *)0x0) {
                uVar7 = piVar8[1] & (uint)pbVar29;
                if (uVar7 != uVar20) {
                  if (*(int *)(*param_3 + uVar7 * 4) == 0) {
                    *(int **)(*param_3 + uVar7 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar8;
                    *piVar8 = **(undefined4 **)(*param_3 + uVar7 * 4);
                    **(int **)(*param_3 + uVar7 * 4) = (int)piVar8;
                    uVar7 = uVar20;
                    piVar8 = piVar16;
                  }
                }
                uVar20 = uVar7;
                piVar16 = piVar8;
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
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              pbVar29 = (byte *)((int)puVar25 + -1);
              puVar26 = (uint *)piVar16[1];
              if (((uint)pbVar29 & (uint)puVar25) == 0) goto LAB_0c4708c0;
              if (puVar25 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar25 * ((uint)puVar26 / (uint)puVar25));
              }
              *(int **)(*param_3 + (int)puVar26 * 4) = param_3 + 2;
              for (piVar27 = (int *)*piVar16; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                puVar6 = (uint *)piVar27[1];
                if (puVar25 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar25 * ((uint)puVar6 / (uint)puVar25));
                }
                if (puVar6 != puVar26) {
                  if (*(int *)(*param_3 + (int)puVar6 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar6 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar27;
                    *piVar27 = **(int **)(*param_3 + (int)puVar6 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar27;
                    puVar6 = puVar26;
                    piVar27 = piVar16;
                  }
                }
                piVar16 = piVar27;
                puVar26 = puVar6;
              }
            }
          }
          goto LAB_0c470574;
        }
        puVar1 = (uint *)FUN_0c9b1a94();
        if (puVar26 < puVar1) {
LAB_0c470770:
          puVar25 = puVar1;
          if (puVar24 <= puVar1) goto LAB_0c470574;
LAB_0c470648:
          if ((uint *)0x3fffffff < puVar25) goto LAB_0c470940;
          goto LAB_0c470650;
        }
LAB_0c470872:
        if (puVar26 != (uint *)0x0) goto LAB_0c470648;
        iVar9 = *param_3;
        *param_3 = 0;
        if (iVar9 == 0) {
          param_3[1] = 0;
          puVar1 = (uint *)0x0;
        }
        else {
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar1 = (uint *)*param_3;
          param_3[1] = 0;
        }
        puVar24 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar19 << 2);
    }
    piVar16 = *(int **)((int)puVar1 + (int)puStack_2c);
joined_r0x0c47059c:
    if (piVar16 == (int *)0x0) {
      iVar9 = param_3[2];
      param_3[2] = (int)piVar14;
      *piVar14 = iVar9;
      *(int **)((int)puVar1 + (int)puStack_2c) = param_3 + 2;
      if (*piVar14 != 0) {
        puVar25 = *(uint **)(*piVar14 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar25 = (uint *)((uint)puVar25 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar25) {
          puVar25 = (uint *)((int)puVar25 - (int)puVar24 * ((uint)puVar25 / (uint)puVar24));
        }
        *(int **)(*param_3 + (int)puVar25 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar16;
      *piVar16 = (int)piVar14;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c47027a:
    piVar14 = *(int **)(iStack_38 + 8);
    if (piVar14 != (int *)0x0) {
      puVar25 = puVar15 + 4;
LAB_0c470290:
      do {
        puVar6 = (uint *)puVar15[4];
        puVar24 = puVar25;
        puVar26 = puVar25;
        if (puVar6 != (uint *)0x0) {
          uVar20 = puVar6[4];
          do {
            puVar24 = puVar6;
            if (piVar14[2] < (int)uVar20) {
              puVar19 = (uint *)*puVar6;
              puVar26 = puVar6;
            }
            else {
              if (piVar14[2] <= (int)uVar20) {
                if (*puVar26 != 0) {
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) {
                    return puVar1;
                  }
                  goto LAB_0c470290;
                }
                break;
              }
              puVar19 = (uint *)puVar6[1];
              puVar26 = puVar6 + 1;
            }
            if (puVar19 == (uint *)0x0) break;
            uVar20 = puVar19[4];
            puVar6 = puVar19;
          } while( true );
        }
        puVar1 = (uint *)FUN_0c9c1e5c(0x14);
        uVar20 = piVar14[2];
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = uVar20;
        puVar1[2] = (uint)puVar24;
        *puVar26 = (uint)puVar1;
        uVar20 = *(uint *)puVar15[3];
        if (uVar20 != 0) {
          puVar15[3] = uVar20;
          puVar1 = (uint *)*puVar26;
        }
        puVar26 = (uint *)puVar15[4];
        bVar32 = puVar26 == puVar1;
        if (bVar32) {
          uVar20 = 1;
        }
        bVar13 = (byte)uVar20;
        if (!bVar32) {
          bVar13 = 0;
        }
        *(byte *)(puVar1 + 3) = bVar13;
        puVar6 = puVar1;
        if (!bVar32) {
          do {
            puVar1 = puVar6;
            puVar24 = (uint *)puVar1[2];
            if ((byte)puVar24[3] != 0) break;
            puVar6 = (uint *)puVar24[2];
            puVar19 = (uint *)*puVar6;
            if (puVar24 == puVar19) {
              puVar19 = (uint *)puVar6[1];
              if ((puVar19 == (uint *)0x0) || ((byte)puVar19[3] != 0)) {
                if ((uint *)*puVar24 != puVar1) {
                  puVar26 = (uint *)puVar24[1];
                  uVar20 = *puVar26;
                  puVar24[1] = uVar20;
                  if (uVar20 != 0) {
                    *(uint **)(uVar20 + 8) = puVar24;
                    puVar6 = (uint *)puVar24[2];
                  }
                  puVar26[2] = (uint)puVar6;
                  puVar1 = (uint *)*puVar6;
                  if (puVar24 == puVar1) {
                    *puVar6 = (uint)puVar26;
                  }
                  if (puVar24 != puVar1) {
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
                uVar20 = *(uint *)(uVar7 + 4);
                *puVar6 = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar6;
                }
                puVar26 = (uint *)puVar6[2];
                *(uint **)(uVar7 + 8) = puVar26;
                puVar1 = (uint *)*puVar26;
                if (puVar1 == puVar6) {
                  *puVar26 = uVar7;
                }
                if (puVar1 != puVar6) {
                  puVar26[1] = uVar7;
                }
                *(uint **)(uVar7 + 4) = puVar6;
                puVar6[2] = uVar7;
                break;
              }
            }
            else if ((puVar19 == (uint *)0x0) || ((byte)puVar19[3] != 0)) {
              if ((uint *)*puVar24 == puVar1) {
                uVar20 = puVar1[1];
                *puVar24 = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar24;
                  puVar6 = (uint *)puVar24[2];
                }
                puVar1[2] = (uint)puVar6;
                puVar26 = (uint *)*puVar6;
                if (puVar24 == puVar26) {
                  *puVar6 = (uint)puVar1;
                }
                if (puVar24 != puVar26) {
                  puVar6[1] = (uint)puVar1;
                }
                puVar1[1] = (uint)puVar24;
                puVar24[2] = (uint)puVar1;
                puVar6 = (uint *)puVar1[2];
                puVar24 = puVar1;
              }
              *(byte *)(puVar24 + 3) = 1;
              puVar26 = (uint *)puVar6[1];
              *(byte *)(puVar6 + 3) = 0;
              uVar20 = *puVar26;
              puVar6[1] = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar6;
              }
              puVar5 = (undefined4 *)puVar6[2];
              puVar26[2] = (uint)puVar5;
              puVar1 = (uint *)*puVar5;
              if (puVar1 == puVar6) {
                *puVar5 = puVar26;
              }
              if (puVar1 != puVar6) {
                puVar5[1] = puVar26;
              }
              *puVar26 = (uint)puVar6;
              puVar6[2] = (uint)puVar26;
              puVar15[5] = puVar15[5] + 1;
              goto LAB_0c47038e;
            }
            puVar1 = (uint *)(uint)(puVar26 == puVar6);
            *(byte *)(puVar24 + 3) = 1;
            *(bool *)(puVar6 + 3) = puVar26 == puVar6;
            *(byte *)(puVar19 + 3) = 1;
          } while (puVar26 != puVar6);
        }
        puVar15[5] = puVar15[5] + 1;
LAB_0c47038e:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
    return puVar1;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar20 = puStack_34[1];
    uVar7 = puStack_34[2];
    *puVar15 = *puStack_34;
    piVar14[3] = uVar20;
    piVar14[4] = uVar7;
LAB_0c470218:
    puVar6 = (uint *)(piVar14 + 6);
    piVar14[5] = (int)puVar6;
    piVar14[6] = 0;
    piVar14[7] = 0;
    goto LAB_0c470224;
  }
  puVar25 = (uint *)puStack_34[1];
  puVar26 = (uint *)puStack_34[2];
  if (puVar25 < (uint *)0xb) {
    *(byte *)puVar15 = (byte)((int)puVar25 << 1);
    iVar9 = (int)piVar14 + 9;
LAB_0c470794:
    func_0x0c595c58(iVar9,puVar26,(byte *)((int)puVar25 + 1));
    goto LAB_0c470218;
  }
  puVar6 = puStack_34;
  if (puVar25 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
    iVar9 = FUN_0c9c1e5c(puStack_30);
    piVar14[4] = iVar9;
    *puVar15 = (uint)puStack_30 | 1;
    piVar14[3] = (int)puVar25;
    goto LAB_0c470794;
  }
LAB_0c470940:
  uVar30 = 0xc470945;
  uVar36 = FUN_0ca47fd4();
  puVar1 = (uint *)uVar36;
  bVar13 = (byte)*puVar1;
  bVar32 = (bVar13 & 1) == 0;
  if (bVar32) {
    bVar13 = bVar13 >> 1;
  }
  uVar20 = (uint)bVar13;
  if (bVar32) {
    puVar28 = (uint *)((int)puVar1 + 1);
  }
  else {
    uVar20 = puVar1[1];
    puVar28 = (uint *)puVar1[2];
  }
  uVar7 = uVar20;
  uVar22 = uVar20;
  puVar21 = puVar28;
  if (3 < uVar20) {
    puVar21 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar28);
    puVar2 = puVar28;
    do {
      puVar1 = puVar2 + 1;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar2 * 0x5bd1e995 ^ *puVar2 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar2 = puVar1;
    } while (puVar1 != puVar21);
    uVar22 = uVar20 & 3;
  }
  if (uVar22 == 2) {
LAB_0c4709b6:
    uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 1) << 8;
LAB_0c4709bc:
    uVar7 = ((byte)*puVar21 ^ uVar7) * 0x5bd1e995;
  }
  else {
    if (uVar22 == 3) {
      uVar7 = uVar7 ^ (uint)*(byte *)((int)puVar21 + 2) << 0x10;
      goto LAB_0c4709b6;
    }
    if (uVar22 == 1) goto LAB_0c4709bc;
  }
  uVar22 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  uVar7 = puVar6[1];
  uVar22 = uVar22 ^ uVar22 >> 0xf;
  puStack_64 = puVar19;
  piStack_60 = piVar14;
  puStack_5c = puVar15;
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
      uVar10 = uVar22 & uVar31;
    }
    else {
      uVar10 = uVar22;
      if (uVar7 <= uVar22) {
        uVar10 = uVar22 - uVar7 * (uVar22 / uVar7);
      }
    }
    iStack_6c = uVar10 << 2;
    piVar14 = *(int **)(*puVar6 + uVar10 * 4);
    puStack_58 = (undefined1 *)&puStack_40;
    if (piVar14 != (int *)0x0) {
      puStack_58 = (undefined1 *)&puStack_40;
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
        puStack_74 = (uint *)uVar36;
        uVar17 = piVar14[1];
        puStack_7c = puVar6;
        if (uVar22 == uVar17) {
LAB_0c470a42:
          uVar17 = (uint)*(byte *)(piVar14 + 2);
          puVar25 = (uint *)(piVar14 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c470a4e;
LAB_0c470c3c:
          if (uVar20 == uVar17 >> 1) {
            if (uVar20 == 0) goto LAB_0c470aee;
            pbVar29 = (byte *)((int)puVar28 + -1);
            puVar26 = puVar25;
            while( true ) {
              puVar26 = (uint *)((int)puVar26 + 1);
              pbVar29 = pbVar29 + 1;
              puVar1 = (uint *)(uint)*pbVar29;
              if ((uint *)(uint)*(byte *)puVar26 != puVar1) break;
              puVar1 = (uint *)((int)puVar25 - (int)puVar26);
              if ((byte *)((int)puVar1 + (uVar17 >> 1)) == (byte *)0x0) goto LAB_0c470aee;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (uVar7 <= uVar17) {
                uVar17 = uVar17 - uVar7 * (uVar17 / uVar7);
              }
              if ((uVar10 != uVar17) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c470a6e;
              uVar17 = piVar14[1];
            } while (uVar22 != uVar17);
            goto LAB_0c470a42;
          }
          do {
            if ((uVar10 != (uVar31 & uVar17)) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
            goto LAB_0c470a6e;
            uVar17 = piVar14[1];
          } while (uVar22 != uVar17);
          uVar17 = (uint)*(byte *)(piVar14 + 2);
          puVar25 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c470c3c;
LAB_0c470a4e:
          if (puVar25[1] == uVar20) {
            puStack_80 = puVar28;
            puVar1 = (uint *)FUN_0ca4ed90(puVar25[2],puVar28,uVar20);
            uVar36 = CONCAT44(iStack_78,puStack_74);
            puVar28 = puStack_80;
            if (puVar1 == (uint *)0x0) goto LAB_0c470aee;
          }
        }
        puVar6 = puStack_7c;
      }
    }
  }
LAB_0c470a6e:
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
LAB_0c470a8c:
      puVar26[5] = (uint)(puVar26 + 6);
      puVar26[6] = 0;
      puVar26[7] = 0;
      goto LAB_0c470a98;
    }
    uVar20 = puStack_74[1];
    uVar31 = puStack_74[2];
    if (uVar20 < 0xb) {
      *(byte *)puVar25 = (byte)(uVar20 << 1);
      uVar10 = (int)puVar26 + 9;
LAB_0c471008:
      func_0x0c595c58(uVar10,uVar31,uVar20 + 1);
      goto LAB_0c470a8c;
    }
    if (uVar20 < 0xfffffff0) {
      uStack_70 = uVar20 + 0x10 & 0xfffffff0;
      uVar10 = FUN_0c9c1e5c(uStack_70);
      puVar26[4] = uVar10;
      *puVar25 = uStack_70 | 1;
      puVar26[3] = uVar20;
      goto LAB_0c471008;
    }
LAB_0c4711b4:
    uVar30 = 0xc4711b9;
    FUN_0ca47fd4();
    puVar5 = puRam20103ad4;
    uStack_84 = uVar30;
    puStack_88 = (undefined1 *)uVar20;
    uStack_8c = uVar31;
    uStack_90 = uVar7;
    puStack_94 = puVar6;
    puStack_98 = (undefined1 *)&puStack_80;
    puStack_9c = puVar25;
    puStack_a0 = puVar26;
    uStack_a4 = uVar22;
    puVar18 = (undefined4 *)0x0;
    uStack_2ec = CONCAT31((int3)uRam2cc1d2d4,0xe);
    uStack_2e8 = (undefined1)((uint)uRam2cc1d2d4 >> 0x18);
    uStack_2e4 = uStack_2e4 & 0xffffff00;
    uStack_1d8 = 0xc46f035;
    iStack_1d4 = 0xc46fbc5;
    uStack_1dc = 0x25;
    uStack_1c4 = 2;
    uStack_1d0 = uStack_2ec;
    uStack_1cc = CONCAT13(uRam2cc1d2da,CONCAT21(uRam2cc1d2d8,uStack_2e8));
    uStack_1c8 = uStack_2e4;
    uStack_2e0 = CONCAT31((int3)uRam2cc1d18c,8);
    bStack_2dc = (byte)((uint)uRam2cc1d18c >> 0x18);
    uStack_1c0 = 0x9e;
    uStack_1bc = 0xc46f5d9;
    uStack_1b8 = 0xc46f17d;
    uStack_1a4 = 0x5a;
    uStack_1a8 = 0x12;
    uStack_19c = 0xc46fb69;
    uStack_1a0 = 0xc46f06d;
    uStack_1b4 = uStack_2e0;
    uStack_1b0 = CONCAT22(uStack_2da,(ushort)bStack_2dc);
    uStack_1ac = uStack_2d8;
    uStack_2cc = uStack_2cc & 0xffffff00;
    uStack_2d4._1_3_ = (undefined3)uRam2cc1d2dc;
    uStack_2d4 = CONCAT31(uStack_2d4._1_3_,0xe);
    uStack_2d0 = (undefined1)((uint)uRam2cc1d2dc >> 0x18);
    uStack_198 = uStack_2d4;
    uStack_194 = CONCAT13(uRam2cc1d2e2,CONCAT21(uRam2cc1d2e0,uStack_2d0));
    uStack_190 = uStack_2cc;
    uStack_180 = 0xc46fb69;
    uStack_188 = 0xb;
    uStack_184 = 0xc46f06d;
    uStack_2c8 = CONCAT31(uStack_2d4._1_3_,0xe);
    uStack_2c0 = uStack_2c0 & 0xffffff00;
    uStack_18c = 2;
    uStack_170 = 2;
    uStack_17c = uStack_2c8;
    uStack_178 = CONCAT13(uRam2cc1d2e2,CONCAT21(uRam2cc1d2e0,uStack_2d0));
    uStack_174 = uStack_2c0;
    uStack_2b8 = uStack_2b8 & 0xffffff00;
    uStack_2bc = CONCAT13(uRam2cc1d2e6,CONCAT21(uRam2cc1d2e4,6));
    uStack_16c = 0x9b;
    uStack_150 = 0xa6;
    uStack_168 = 0xc46f0a5;
    uStack_164 = 0xc46f1c9;
    uStack_2b0 = CONCAT13(uRam2cc1d2e6,CONCAT21(uRam2cc1d2e4,6));
    uStack_14c = 0xc46f0d1;
    uStack_2ac = uStack_2ac & 0xffffff00;
    uStack_148 = 0xc46f20d;
    uStack_154 = 2;
    uStack_160 = uStack_2bc;
    uStack_15c = uStack_2b8;
    uStack_158 = uStack_2b4;
    uStack_144 = uStack_2b0;
    uStack_140 = uStack_2ac;
    uStack_13c = uStack_2a8;
    uStack_130 = 0xc46f105;
    uStack_134 = 0x23;
    uStack_12c = 0xc46f295;
    uStack_114 = 0xc46f12d;
    uStack_118 = 0x24;
    uStack_110 = 0xc46f311;
    uStack_f8 = 0xc46f155;
    uStack_f4 = 0xc46f38d;
    uStack_e4 = 0x12;
    uStack_e0 = 0xb5;
    uStack_fc = 0x80;
    uStack_dc = 0xc46f421;
    uStack_d8 = 0xc46f431;
    uStack_c4 = 0x48;
    uStack_138 = 2;
    uStack_c0 = 0xc46f495;
    uStack_128 = 0;
    uStack_bc = 0xc46f4a5;
    uStack_b8 = 0;
    uStack_11c = 2;
    uStack_10c = 0;
    uStack_100 = 2;
    uStack_f0 = 0;
    uStack_d4 = 0;
    uStack_c8 = 2;
    uStack_ac = 2;
    if (puRam20103ad4 != (undefined4 *)0x0) {
      do {
        puRam20103ad0[(int)puVar18] = 0;
        piVar14 = piRam20103ad8;
        puVar18 = (undefined4 *)((int)puVar18 + 1);
      } while (puVar5 != puVar18);
      piRam20103ad8 = (int *)0x0;
      uRam20103adc = 0;
      if (piVar14 != (int *)0x0) {
        puVar25 = &uStack_1c0;
        do {
          puStack_2f4 = puVar25;
          piVar27 = piVar14 + 2;
          piVar14[2] = puStack_2f4[-7];
          piVar14[3] = puStack_2f4[-6];
          piVar14[4] = puStack_2f4[-5];
          FUN_0c9c2ef4(piVar14 + 5,puStack_2f4 + -4);
          puVar5 = (undefined4 *)*piVar27;
          *(char *)(piVar14 + 8) = (char)puStack_2f4[-1];
          piVar16 = (int *)*piVar14;
          piVar14[1] = (int)puVar5;
          if (puRam20103ad4 == (undefined4 *)0x0) {
            fVar33 = (float)FPRoundInt((float)(uRam20103adc + 1) / fRam20103ae0,0x20,1,0);
            puVar18 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar18 < (undefined4 *)0x2) {
              puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103ad0 != (undefined4 *)0x0) {
                puVar18 = (undefined4 *)0x2;
                puVar11 = puRam20103ad0;
                puRam20103ad0 = puVar5;
                goto LAB_0c472280;
              }
              puVar18 = (undefined4 *)0x2;
              puRam20103ad0 = puVar5;
              *puVar5 = 0;
              puRam20103ad4 = (undefined4 *)0x2;
LAB_0c47229c:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103ad0 + iVar9) = 0;
                piVar27 = piRam20103ad8;
                iVar9 = iVar9 + 4;
              } while ((int)puVar18 * 4 - iVar9 != 0);
              if (piRam20103ad8 != (int *)0x0) {
                uVar20 = (int)puVar18 - 1;
                puVar5 = (undefined4 *)piRam20103ad8[1];
                if ((uVar20 & (uint)puVar18) != 0) {
                  if (puVar18 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                  }
                  puRam20103ad0[(int)puVar5] = 0x20103ad8;
                  piVar8 = (int *)*piVar27;
joined_r0x0c4722da:
                  if (piVar8 != (int *)0x0) {
                    do {
                      puVar11 = (undefined4 *)piVar8[1];
                      if (puVar18 <= puVar11) {
                        puVar11 = (undefined4 *)
                                  ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                      }
                      if (puVar11 != puVar5) {
                        if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c4722ec;
                        puRam20103ad0[(int)puVar11] = piVar27;
                      }
                      piVar23 = (int *)*piVar8;
                      puVar5 = puVar11;
                      piVar27 = piVar8;
                      piVar8 = piVar23;
                      if (piVar23 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c47232c;
                }
                goto LAB_0c472a72;
              }
            }
            else {
              if (puVar18 == (undefined4 *)0x0) {
                puVar18 = (undefined4 *)0x1;
              }
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727c6;
LAB_0c472266:
              if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c472ff6;
              puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
              bVar32 = puRam20103ad0 != (undefined4 *)0x0;
              puVar11 = puRam20103ad0;
              puRam20103ad0 = puVar5;
              if (bVar32) {
LAB_0c472280:
                FUN_0c9c1eac(puVar11,(int)puRam20103ad4 << 2);
              }
              puRam20103ad4 = puVar18;
              *puRam20103ad0 = 0;
              if (puVar18 != (undefined4 *)0x1) goto LAB_0c47229c;
              if (piRam20103ad8 == (int *)0x0) goto LAB_0c47232c;
              uVar20 = 0;
              puVar5 = (undefined4 *)piRam20103ad8[1];
LAB_0c472a72:
              piVar27 = piRam20103ad8;
              puRam20103ad0[(uint)puVar5 & uVar20] = 0x20103ad8;
              uVar7 = (uint)puVar5 & uVar20;
              piVar8 = (int *)*piVar27;
              while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                uVar22 = piVar23[1] & uVar20;
                if (uVar22 != uVar7) {
                  if (puRam20103ad0[uVar22] == 0) {
                    puRam20103ad0[uVar22] = piVar27;
                  }
                  else {
                    *piVar27 = *piVar23;
                    *piVar23 = *(int *)puRam20103ad0[uVar22];
                    *(int **)puRam20103ad0[uVar22] = piVar23;
                    uVar22 = uVar7;
                    piVar23 = piVar27;
                  }
                }
                uVar7 = uVar22;
                piVar27 = piVar23;
                piVar8 = (int *)*piVar23;
              }
            }
LAB_0c47232c:
            uVar7 = (int)puRam20103ad4 - 1;
            puVar5 = (undefined4 *)piVar14[1];
            uVar20 = uVar7 & (uint)puRam20103ad4;
LAB_0c47233c:
            puVar11 = puRam20103ad0;
            puVar3 = puRam20103ad4;
            if (uVar20 == 0) goto LAB_0c472694;
            if (puRam20103ad4 <= puVar5) {
              puVar5 = (undefined4 *)
                       ((int)puVar5 - (int)puRam20103ad4 * ((uint)puVar5 / (uint)puRam20103ad4));
            }
            piVar27 = (int *)puRam20103ad0[(int)puVar5];
            if (piVar27 == (int *)0x0) goto LAB_0c4726a4;
LAB_0c472358:
            *piVar14 = *piVar27;
            *piVar27 = (int)piVar14;
          }
          else {
            uVar7 = (int)puRam20103ad4 - 1;
            uVar20 = (uint)puRam20103ad4 & uVar7;
            if (uVar20 != 0) {
              puVar18 = puVar5;
              if (puRam20103ad4 <= puVar5) {
                puVar18 = (undefined4 *)
                          ((int)puVar5 - (int)puRam20103ad4 * ((uint)puVar5 / (uint)puRam20103ad4));
              }
              piVar8 = (int *)puRam20103ad0[(int)puVar18];
              if (piVar8 == (int *)0x0) goto LAB_0c472720;
LAB_0c471492:
              piVar8 = (int *)*piVar8;
              if (piVar8 == (int *)0x0) goto LAB_0c472720;
              if (uVar20 == 0) {
                do {
                  while (puVar5 != (undefined4 *)piVar8[1]) {
                    if ((puVar18 != (undefined4 *)(uVar7 & (uint)piVar8[1])) ||
                       (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c4725c4;
                  }
                  if (piVar8[2] == *piVar27) goto LAB_0c471532;
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
              else {
                do {
                  puVar11 = (undefined4 *)piVar8[1];
                  if (puVar5 == puVar11) {
                    if (*piVar27 == piVar8[2]) goto LAB_0c471532;
                  }
                  else {
                    if (puRam20103ad4 <= puVar11) {
                      puVar11 = (undefined4 *)
                                ((int)puVar11 -
                                (int)puRam20103ad4 * ((uint)puVar11 / (uint)puRam20103ad4));
                    }
                    if (puVar18 != puVar11) break;
                  }
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
LAB_0c4725c4:
              fVar34 = (float)(uRam20103adc + 1);
              fVar33 = (float)puRam20103ad4 * fRam20103ae0;
              if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
              goto LAB_0c4725ee;
              uVar20 = (uint)puRam20103ad4 & uVar7;
              goto LAB_0c47233c;
            }
            puVar18 = (undefined4 *)((uint)puVar5 & uVar7);
            piVar8 = (int *)puRam20103ad0[(int)puVar18];
            if (piVar8 != (int *)0x0) goto LAB_0c471492;
LAB_0c472720:
            fVar34 = (float)(uRam20103adc + 1);
            fVar33 = (float)puRam20103ad4 * fRam20103ae0;
            if (fVar34 == fVar33 || fVar34 < fVar33 != (NAN(fVar34) || NAN(fVar33)))
            goto LAB_0c47233c;
LAB_0c4725ee:
            puVar5 = (undefined4 *)((int)puRam20103ad4 * 2);
            if (puRam20103ad4 < (undefined4 *)0x3) {
              fVar33 = (float)FPRoundInt(fVar34 / fRam20103ae0,0x20,1,0);
              puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              puVar18 = (undefined4 *)((int)puVar5 + 1);
              if ((undefined4 *)((int)puVar5 + 1) < puVar11) {
                puVar18 = puVar11;
              }
              if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c472266;
LAB_0c4727c6:
              puVar18 = (undefined4 *)FUN_0c9b1a94(puVar18);
LAB_0c472622:
              if (puRam20103ad4 < puVar18) goto LAB_0c472266;
              if (puVar18 < puRam20103ad4) goto LAB_0c47262c;
              goto LAB_0c47232c;
            }
            fVar33 = (float)FPRoundInt(fVar34 / fRam20103ae0,0x20,1,0);
            puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (uVar20 != 0) {
              puVar5 = (undefined4 *)((int)puVar5 + 1);
            }
            puVar18 = puVar5;
            if (puVar5 < puVar11) {
              puVar18 = puVar11;
            }
            if (puVar18 != (undefined4 *)0x1) {
              if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727c6;
              goto LAB_0c472622;
            }
            puVar18 = (undefined4 *)0x2;
LAB_0c47262c:
            puVar5 = puRam20103ad4;
            fVar33 = (float)FPRoundInt((float)uRam20103adc / fRam20103ae0,0x20,1,0);
            puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (((undefined4 *)0x2 < puRam20103ad4) &&
               (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) == 0)) {
              if ((undefined4 *)0x1 < puVar11) {
                puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                if (puVar18 < puVar11) goto LAB_0c472930;
                goto LAB_0c472936;
              }
              if (puVar11 <= puVar18) goto LAB_0c472662;
              puVar18 = (undefined4 *)0x1;
LAB_0c47293e:
              puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
              puVar5 = puRam20103ad0;
              bVar32 = puRam20103ad0 != (undefined4 *)0x0;
              puRam20103ad0 = puVar11;
              if (bVar32) {
                FUN_0c9c1eac(puVar5,(int)puRam20103ad4 << 2);
              }
              uVar20 = 0;
              puRam20103ad4 = puVar18;
              *puRam20103ad0 = 0;
              if (puVar18 == (undefined4 *)0x1) {
                if (piRam20103ad8 != (int *)0x0) {
                  puVar5 = (undefined4 *)piRam20103ad8[1];
LAB_0c472f76:
                  piVar27 = piRam20103ad8;
                  puRam20103ad0[(uint)puVar5 & uVar20] = 0x20103ad8;
                  uVar7 = (uint)puVar5 & uVar20;
                  piVar8 = (int *)*piVar27;
                  while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                    uVar22 = piVar23[1] & uVar20;
                    if (uVar22 != uVar7) {
                      if (puRam20103ad0[uVar22] == 0) {
                        puRam20103ad0[uVar22] = piVar27;
                      }
                      else {
                        *piVar27 = *piVar23;
                        *piVar23 = *(int *)puRam20103ad0[uVar22];
                        *(int **)puRam20103ad0[uVar22] = piVar23;
                        uVar22 = uVar7;
                        piVar23 = piVar27;
                      }
                    }
                    uVar7 = uVar22;
                    piVar27 = piVar23;
                    piVar8 = (int *)*piVar23;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103ad0 + iVar9) = 0;
                  piVar27 = piRam20103ad8;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar18 * 4 != iVar9);
                if (piRam20103ad8 != (int *)0x0) {
                  uVar20 = (int)puVar18 - 1;
                  puVar5 = (undefined4 *)piRam20103ad8[1];
                  if ((uVar20 & (uint)puVar18) == 0) goto LAB_0c472f76;
                  if (puVar18 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                  }
                  puRam20103ad0[(int)puVar5] = 0x20103ad8;
LAB_0c4729ac:
                  piVar8 = piVar27;
                  puVar11 = puVar5;
                  piVar27 = (int *)*piVar8;
                  if (piVar27 != (int *)0x0) {
                    while( true ) {
                      puVar5 = (undefined4 *)piVar27[1];
                      if (puVar18 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                      }
                      if (puVar5 == puVar11) goto LAB_0c4729ac;
                      if (puRam20103ad0[(int)puVar5] == 0) break;
                      *piVar8 = *piVar27;
                      *piVar27 = *(int *)puRam20103ad0[(int)puVar5];
                      *(int **)puRam20103ad0[(int)puVar5] = piVar27;
                      piVar27 = (int *)*piVar8;
                      if (piVar27 == (int *)0x0) goto LAB_0c47232c;
                    }
                    puRam20103ad0[(int)puVar5] = piVar8;
                    goto LAB_0c4729ac;
                  }
                }
              }
              goto LAB_0c47232c;
            }
            puVar11 = (undefined4 *)FUN_0c9b1a94();
            if (puVar18 < puVar11) {
LAB_0c472930:
              puVar18 = puVar11;
              if (puVar5 <= puVar11) goto LAB_0c47232c;
LAB_0c472936:
              if (puVar18 < (undefined4 *)0x40000000) goto LAB_0c47293e;
              goto LAB_0c472ff6;
            }
LAB_0c472662:
            puVar5 = puRam20103ad0;
            if (puVar18 != (undefined4 *)0x0) goto LAB_0c472936;
            if (puRam20103ad0 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x0;
              puRam20103ad0 = puVar18;
            }
            else {
              puRam20103ad0 = puVar18;
              FUN_0c9c1eac(puVar5,(int)puRam20103ad4 << 2);
              puVar11 = puRam20103ad0;
            }
            uVar7 = 0xffffffff;
            puVar5 = (undefined4 *)piVar14[1];
            puVar3 = (undefined4 *)0x0;
            puRam20103ad4 = puVar18;
LAB_0c472694:
            puVar5 = (undefined4 *)((uint)puVar5 & uVar7);
            piVar27 = (int *)puVar11[(int)puVar5];
            uVar20 = 0;
            if (piVar27 != (int *)0x0) goto LAB_0c472358;
LAB_0c4726a4:
            *piVar14 = (int)piRam20103ad8;
            piRam20103ad8 = piVar14;
            puRam20103ad0[(int)puVar5] = 0x20103ad8;
            if (*piVar14 != 0) {
              puVar5 = *(undefined4 **)(*piVar14 + 4);
              if (uVar20 == 0) {
                puVar5 = (undefined4 *)((uint)puVar5 & uVar7);
              }
              else if (puVar3 <= puVar5) {
                puVar5 = (undefined4 *)((int)puVar5 - (int)puVar3 * ((uint)puVar5 / (uint)puVar3));
              }
              puRam20103ad0[(int)puVar5] = piVar14;
            }
          }
          uRam20103adc = uRam20103adc + 1;
LAB_0c471532:
          if (piVar16 == (int *)0x0) goto LAB_0c471580;
          piVar14 = piVar16;
          puVar25 = puStack_2f4 + 7;
        } while (puStack_2f4 + 7 != &uStack_8c);
        bVar13 = *(byte *)(piVar16 + 5);
        piVar14 = (int *)*piVar16;
        while( true ) {
          if ((int)((uint)bVar13 << 0x1f) < 0) {
            FUN_0c9c1eac(piVar16[7],piVar16[5] & 0xfffffffe);
            FUN_0c9c1eac(piVar16,0x24);
          }
          else {
            FUN_0c9c1eac(piVar16,0x24);
          }
          if (piVar14 == (int *)0x0) break;
          bVar13 = *(byte *)(piVar14 + 5);
          piVar16 = piVar14;
          piVar14 = (int *)*piVar14;
        }
LAB_0c471580:
        if (puStack_2f4 != &uStack_a8) goto LAB_0c4717b0;
LAB_0c47158c:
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
        if ((int)(uStack_160 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_158,uStack_160 & 0xfffffffe);
        }
        if ((int)(uStack_17c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_174,uStack_17c & 0xfffffffe);
        }
        if ((int)(uStack_198 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_190,uStack_198 & 0xfffffffe);
        }
        if ((int)(uStack_1b4 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_1ac,uStack_1b4 & 0xfffffffe);
        }
        if ((int)(uStack_1d0 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_1c8,uStack_1d0 & 0xfffffffe);
        }
        puVar5 = puRam20103ac0;
        puVar18 = (undefined4 *)0x0;
        uStack_1f8 = 0x120;
        uStack_1f4 = 0xc46f585;
        uStack_1f0 = 0xc46f611;
        uStack_1ec = 0;
        uStack_1fc = 2;
        uStack_1e0 = 2;
        uStack_214 = 0xf1;
        uStack_210 = 0xc46f655;
        uStack_208 = 0;
        uStack_20c = 0xc46f251;
        if (puRam20103ac0 != (undefined4 *)0x0) {
          do {
            puRam20103abc[(int)puVar18] = 0;
            piVar14 = piRam20103ac4;
            puVar18 = (undefined4 *)((int)puVar18 + 1);
          } while (puVar5 != puVar18);
          piRam20103ac4 = (int *)0x0;
          uRam20103ac8 = 0;
          if (piVar14 != (int *)0x0) {
            puVar25 = &uStack_1f8;
            do {
              puStack_2f4 = puVar25;
              piVar27 = piVar14 + 2;
              piVar14[2] = puStack_2f4[-7];
              piVar14[3] = puStack_2f4[-6];
              piVar14[4] = puStack_2f4[-5];
              FUN_0c9c2ef4(piVar14 + 5,puStack_2f4 + -4);
              puVar5 = (undefined4 *)*piVar27;
              *(char *)(piVar14 + 8) = (char)puStack_2f4[-1];
              piVar16 = (int *)*piVar14;
              piVar14[1] = (int)puVar5;
              if (puRam20103ac0 == (undefined4 *)0x0) {
                fVar33 = (float)FPRoundInt((float)(uRam20103ac8 + 1) / fRam20103acc,0x20,1,0);
                puVar18 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (puVar18 < (undefined4 *)0x2) {
                  puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
                  if (puRam20103abc != (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x2;
                    puVar11 = puRam20103abc;
                    puRam20103abc = puVar5;
                    goto LAB_0c4723ba;
                  }
                  puVar18 = (undefined4 *)0x2;
                  puRam20103abc = puVar5;
                  *puVar5 = 0;
                  puRam20103ac0 = (undefined4 *)0x2;
LAB_0c4723d0:
                  iVar9 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103abc + iVar9) = 0;
                    piVar27 = piRam20103ac4;
                    iVar9 = iVar9 + 4;
                  } while (iVar9 != (int)puVar18 * 4);
                  if (piRam20103ac4 != (int *)0x0) {
                    uVar20 = (int)puVar18 - 1;
                    puVar5 = (undefined4 *)piRam20103ac4[1];
                    if ((uVar20 & (uint)puVar18) != 0) {
                      if (puVar18 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                      }
                      puRam20103abc[(int)puVar5] = 0x20103ac4;
                      piVar8 = (int *)*piVar27;
joined_r0x0c47240c:
                      if (piVar8 != (int *)0x0) {
                        do {
                          piVar23 = piVar8;
                          puVar11 = (undefined4 *)piVar23[1];
                          if (puVar18 <= puVar11) {
                            puVar11 = (undefined4 *)
                                      ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18)
                                      );
                          }
                          if (puVar11 != puVar5) {
                            if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c472422;
                            puRam20103abc[(int)puVar11] = piVar27;
                          }
                          piVar8 = (int *)*piVar23;
                          puVar5 = puVar11;
                          piVar27 = piVar23;
                          if ((int *)*piVar23 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c472460;
                    }
                    goto LAB_0c472a04;
                  }
                }
                else {
                  if (puVar18 == (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x1;
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727f6;
LAB_0c4723a4:
                  if ((undefined4 *)0x3fffffff < puVar18) goto LAB_0c472ff6;
                  puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar32 = puRam20103abc != (undefined4 *)0x0;
                  puVar11 = puRam20103abc;
                  puRam20103abc = puVar5;
                  if (bVar32) {
LAB_0c4723ba:
                    FUN_0c9c1eac(puVar11,(int)puRam20103ac0 << 2);
                  }
                  puRam20103ac0 = puVar18;
                  *puRam20103abc = 0;
                  if (puVar18 != (undefined4 *)0x1) goto LAB_0c4723d0;
                  if (piRam20103ac4 == (int *)0x0) goto LAB_0c472460;
                  uVar20 = 0;
                  puVar5 = (undefined4 *)piRam20103ac4[1];
LAB_0c472a04:
                  piVar27 = piRam20103ac4;
                  puRam20103abc[(uint)puVar5 & uVar20] = 0x20103ac4;
                  uVar7 = (uint)puVar5 & uVar20;
                  piVar8 = (int *)*piVar27;
                  while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                    uVar22 = piVar23[1] & uVar20;
                    if (uVar22 != uVar7) {
                      if (puRam20103abc[uVar22] == 0) {
                        puRam20103abc[uVar22] = piVar27;
                      }
                      else {
                        *piVar27 = *piVar23;
                        *piVar23 = *(int *)puRam20103abc[uVar22];
                        *(int **)puRam20103abc[uVar22] = piVar23;
                        piVar23 = piVar27;
                        uVar22 = uVar7;
                      }
                    }
                    uVar7 = uVar22;
                    piVar27 = piVar23;
                    piVar8 = (int *)*piVar23;
                  }
                }
LAB_0c472460:
                uVar7 = (int)puRam20103ac0 - 1;
                puVar5 = (undefined4 *)piVar14[1];
                uVar20 = uVar7 & (uint)puRam20103ac0;
LAB_0c472470:
                puVar3 = puRam20103ac0;
                puVar11 = puRam20103abc;
                if (uVar20 == 0) goto LAB_0c472578;
                if (puRam20103ac0 <= puVar5) {
                  puVar5 = (undefined4 *)
                           ((int)puVar5 - (int)puRam20103ac0 * ((uint)puVar5 / (uint)puRam20103ac0))
                  ;
                }
                piVar27 = (int *)puRam20103abc[(int)puVar5];
                if (piVar27 == (int *)0x0) goto LAB_0c472584;
LAB_0c47248a:
                *piVar14 = *piVar27;
                *piVar27 = (int)piVar14;
              }
              else {
                uVar7 = (int)puRam20103ac0 - 1;
                uVar20 = (uint)puRam20103ac0 & uVar7;
                if (uVar20 != 0) {
                  puVar18 = puVar5;
                  if (puRam20103ac0 <= puVar5) {
                    puVar18 = (undefined4 *)
                              ((int)puVar5 -
                              (int)puRam20103ac0 * ((uint)puVar5 / (uint)puRam20103ac0));
                  }
                  piVar8 = (int *)puRam20103abc[(int)puVar18];
                  if (piVar8 == (int *)0x0) goto LAB_0c472768;
LAB_0c4716bc:
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_0c472768;
                  if (uVar20 == 0) {
                    do {
                      while (puVar5 != (undefined4 *)piVar8[1]) {
                        if ((puVar18 != (undefined4 *)(uVar7 & (uint)piVar8[1])) ||
                           (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c4724a6;
                      }
                      if (piVar8[2] == *piVar27) goto LAB_0c4716f8;
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar11 = (undefined4 *)piVar8[1];
                      if (puVar5 == puVar11) {
                        if (*piVar27 == piVar8[2]) goto LAB_0c4716f8;
                      }
                      else {
                        if (puRam20103ac0 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 -
                                    (int)puRam20103ac0 * ((uint)puVar11 / (uint)puRam20103ac0));
                        }
                        if (puVar18 != puVar11) break;
                      }
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
LAB_0c4724a6:
                  fVar34 = (float)(uRam20103ac8 + 1);
                  fVar33 = (float)puRam20103ac0 * fRam20103acc;
                  if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
                  goto LAB_0c4724ce;
                  uVar20 = (uint)puRam20103ac0 & uVar7;
                  goto LAB_0c472470;
                }
                puVar18 = (undefined4 *)((uint)puVar5 & uVar7);
                piVar8 = (int *)puRam20103abc[(int)puVar18];
                if (piVar8 != (int *)0x0) goto LAB_0c4716bc;
LAB_0c472768:
                fVar34 = (float)(uRam20103ac8 + 1);
                if (-1 < (int)((uint)((float)puRam20103ac0 * fRam20103acc < fVar34) << 0x1f))
                goto LAB_0c472470;
LAB_0c4724ce:
                puVar5 = (undefined4 *)((int)puRam20103ac0 * 2);
                if (puRam20103ac0 < (undefined4 *)0x3) {
                  fVar33 = (float)FPRoundInt(fVar34 / fRam20103acc,0x20,1,0);
                  puVar18 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if (puVar18 < (undefined4 *)((int)puVar5 + 1)) {
                    puVar18 = (undefined4 *)((int)puVar5 + 1);
                  }
                  if (((int)puVar18 - 1U & (uint)puVar18) == 0) goto LAB_0c4723a4;
LAB_0c4727f6:
                  puVar18 = (undefined4 *)FUN_0c9b1a94(puVar18);
LAB_0c472504:
                  if (puRam20103ac0 < puVar18) goto LAB_0c4723a4;
                  if (puVar18 < puRam20103ac0) goto LAB_0c47250c;
                  goto LAB_0c472460;
                }
                fVar33 = (float)FPRoundInt(fVar34 / fRam20103acc,0x20,1,0);
                puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (uVar20 != 0) {
                  puVar5 = (undefined4 *)((int)puVar5 + 1);
                }
                puVar18 = puVar5;
                if (puVar5 < puVar11) {
                  puVar18 = puVar11;
                }
                if (puVar18 != (undefined4 *)0x1) {
                  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c4727f6;
                  goto LAB_0c472504;
                }
                puVar18 = (undefined4 *)0x2;
LAB_0c47250c:
                puVar5 = puRam20103ac0;
                fVar33 = (float)FPRoundInt((float)uRam20103ac8 / fRam20103acc,0x20,1,0);
                puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                if (((undefined4 *)0x2 < puRam20103ac0) &&
                   (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) == 0)) {
                  if ((undefined4 *)0x1 < puVar11) {
                    puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                    if (puVar18 < puVar11) goto LAB_0c472864;
                    goto LAB_0c47286a;
                  }
                  if (puVar11 <= puVar18) goto LAB_0c472548;
                  puVar18 = (undefined4 *)0x1;
LAB_0c472872:
                  puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar18 * 4);
                  puVar5 = puRam20103abc;
                  bVar32 = puRam20103abc != (undefined4 *)0x0;
                  puRam20103abc = puVar11;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar5,(int)puRam20103ac0 << 2);
                  }
                  uVar20 = 0;
                  puRam20103ac0 = puVar18;
                  *puRam20103abc = 0;
                  if (puVar18 == (undefined4 *)0x1) {
                    if (piRam20103ac4 != (int *)0x0) {
                      puVar5 = (undefined4 *)piRam20103ac4[1];
LAB_0c472f0a:
                      piVar27 = piRam20103ac4;
                      puRam20103abc[(uint)puVar5 & uVar20] = 0x20103ac4;
                      uVar7 = (uint)puVar5 & uVar20;
                      piVar8 = (int *)*piVar27;
                      while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                        uVar22 = piVar23[1] & uVar20;
                        if (uVar22 != uVar7) {
                          if (puRam20103abc[uVar22] == 0) {
                            puRam20103abc[uVar22] = piVar27;
                          }
                          else {
                            *piVar27 = *piVar23;
                            *piVar23 = *(int *)puRam20103abc[uVar22];
                            *(int **)puRam20103abc[uVar22] = piVar23;
                            piVar23 = piVar27;
                            uVar22 = uVar7;
                          }
                        }
                        uVar7 = uVar22;
                        piVar27 = piVar23;
                        piVar8 = (int *)*piVar23;
                      }
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103abc + iVar9) = 0;
                      piVar27 = piRam20103ac4;
                      iVar9 = iVar9 + 4;
                    } while ((int)puVar18 * 4 != iVar9);
                    if (piRam20103ac4 != (int *)0x0) {
                      uVar20 = (int)puVar18 - 1;
                      puVar5 = (undefined4 *)piRam20103ac4[1];
                      if ((uVar20 & (uint)puVar18) == 0) goto LAB_0c472f0a;
                      if (puVar18 <= puVar5) {
                        puVar5 = (undefined4 *)
                                 ((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
                      }
                      puRam20103abc[(int)puVar5] = 0x20103ac4;
                      piVar8 = (int *)*piVar27;
                      while (piVar23 = piVar8, piVar23 != (int *)0x0) {
                        puVar11 = (undefined4 *)piVar23[1];
                        if (puVar18 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
                        }
                        if (puVar11 != puVar5) {
                          if (puRam20103abc[(int)puVar11] == 0) {
                            puRam20103abc[(int)puVar11] = piVar27;
                          }
                          else {
                            *piVar27 = *piVar23;
                            *piVar23 = *(int *)puRam20103abc[(int)puVar11];
                            *(int **)puRam20103abc[(int)puVar11] = piVar23;
                            puVar11 = puVar5;
                            piVar23 = piVar27;
                          }
                        }
                        puVar5 = puVar11;
                        piVar27 = piVar23;
                        piVar8 = (int *)*piVar23;
                      }
                    }
                  }
                  goto LAB_0c472460;
                }
                puVar11 = (undefined4 *)FUN_0c9b1a94();
                if (puVar18 < puVar11) {
LAB_0c472864:
                  puVar18 = puVar11;
                  if (puVar5 <= puVar11) goto LAB_0c472460;
LAB_0c47286a:
                  if (puVar18 < (undefined4 *)0x40000000) goto LAB_0c472872;
                  goto LAB_0c472ff6;
                }
LAB_0c472548:
                puVar5 = puRam20103abc;
                if (puVar18 != (undefined4 *)0x0) goto LAB_0c47286a;
                if (puRam20103abc == (undefined4 *)0x0) {
                  puVar11 = (undefined4 *)0x0;
                  puRam20103abc = puVar18;
                }
                else {
                  puRam20103abc = puVar18;
                  FUN_0c9c1eac(puVar5,(int)puRam20103ac0 << 2);
                  puVar11 = puRam20103abc;
                }
                uVar7 = 0xffffffff;
                puVar5 = (undefined4 *)piVar14[1];
                puVar3 = (undefined4 *)0x0;
                puRam20103ac0 = puVar18;
LAB_0c472578:
                puVar5 = (undefined4 *)((uint)puVar5 & uVar7);
                piVar27 = (int *)puVar11[(int)puVar5];
                uVar20 = 0;
                if (piVar27 != (int *)0x0) goto LAB_0c47248a;
LAB_0c472584:
                *piVar14 = (int)piRam20103ac4;
                piRam20103ac4 = piVar14;
                puRam20103abc[(int)puVar5] = 0x20103ac4;
                if (*piVar14 != 0) {
                  puVar5 = *(undefined4 **)(*piVar14 + 4);
                  if (uVar20 == 0) {
                    puVar5 = (undefined4 *)((uint)puVar5 & uVar7);
                  }
                  else if (puVar3 <= puVar5) {
                    puVar5 = (undefined4 *)
                             ((int)puVar5 - (int)puVar3 * ((uint)puVar5 / (uint)puVar3));
                  }
                  puRam20103abc[(int)puVar5] = piVar14;
                }
              }
              uRam20103ac8 = uRam20103ac8 + 1;
LAB_0c4716f8:
              if (piVar16 == (int *)0x0) goto joined_r0x0c4726fc;
              piVar14 = piVar16;
              puVar25 = puStack_2f4 + 7;
            } while (&uStack_1c0 != puStack_2f4 + 7);
            do {
              while (piVar14 = (int *)*piVar16, -1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) {
                FUN_0c9c1eac(piVar16,0x24);
                piVar16 = piVar14;
                if (piVar14 == (int *)0x0) goto joined_r0x0c4726fc;
              }
              FUN_0c9c1eac(piVar16[7],piVar16[5] & 0xfffffffe);
              FUN_0c9c1eac(piVar16,0x24);
              piVar16 = piVar14;
            } while (piVar14 != (int *)0x0);
joined_r0x0c4726fc:
            if (puStack_2f4 != &uStack_1dc) goto LAB_0c471912;
LAB_0c47172e:
            if ((int)(uStack_1ec << 0x1f) < 0) {
              FUN_0c9c1eac(uStack_1e4,uStack_1ec & 0xfffffffe);
              if (-1 < (int)(uStack_208 << 0x1f)) goto LAB_0c471742;
LAB_0c472c6c:
              FUN_0c9c1eac(uStack_200,uStack_208 & 0xfffffffe);
              if (-1 < (int)(uRam20103ab0 << 0x1f)) goto LAB_0c47174c;
LAB_0c472c86:
              iVar9 = iRam20103ab8;
              uVar20 = uRam20103ab4;
              if (uRam20103ab4 < 0xb) {
                uStack_1dc = CONCAT31(uStack_1dc._1_3_,(char)(uRam20103ab4 << 1));
                iVar4 = (int)&uStack_1dc + 1;
              }
              else {
                if (0xffffffef < uRam20103ab4) goto LAB_0c472ff6;
                uVar7 = uRam20103ab4 + 0x10 & 0xfffffff0;
                iVar4 = FUN_0c9c1e5c(uVar7);
                uStack_1dc = uVar7 | 1;
                uStack_1d8 = uVar20;
                iStack_1d4 = iVar4;
              }
              func_0x0c595c58(iVar4,iVar9,uVar20 + 1);
            }
            else {
              if ((int)(uStack_208 << 0x1f) < 0) goto LAB_0c472c6c;
LAB_0c471742:
              if ((int)(uRam20103ab0 << 0x1f) < 0) goto LAB_0c472c86;
LAB_0c47174c:
              uStack_1dc = uRam20103ab0;
              uStack_1d8 = uRam20103ab4;
              iStack_1d4 = iRam20103ab8;
            }
            uVar30 = FUN_0c439b3c();
            FUN_0c4700d0(&uStack_1dc,0x20103ad0,uVar30);
            if ((int)(uStack_1dc << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_1d4,uStack_1dc & 0xfffffffe);
            }
            iVar9 = iRam20103ab8;
            uVar20 = uRam20103ab4;
            if ((int)(uRam20103ab0 << 0x1f) < 0) {
              if (uRam20103ab4 < 0xb) {
                uStack_1dc = CONCAT31(uStack_1dc._1_3_,(char)(uRam20103ab4 << 1));
                iVar4 = (int)&uStack_1dc + 1;
              }
              else {
                if (0xffffffef < uRam20103ab4) {
LAB_0c472ff6:
                  FUN_0ca47fd4();
                  puRam20103ad4 = (undefined4 *)0x0;
                  piRam20103ad8 = (int *)0x0;
                  puRam20103ad0 = (undefined4 *)0x0;
                  fRam20103ae0 = 1.0;
                  uRam20103adc = 0;
                  FUN_0ca41f00(0x20103ad0,0xc46eeb5,0x200ee6fc);
                  puRam20103abc = (undefined4 *)0x0;
                  puRam20103ac0 = (undefined4 *)0x0;
                  piRam20103ac4 = (int *)0x0;
                  uRam20103ac8 = 0;
                  fRam20103acc = 1.0;
                  FUN_0ca41f00(0x20103abc,0xc46ef11,0x200ee6fc);
                  FUN_0c9c21e8(0x20103ab0,0x2cbda720,8);
                  return (uint *)0x0;
                }
                uVar7 = uRam20103ab4 + 0x10 & 0xfffffff0;
                iVar4 = FUN_0c9c1e5c(uVar7);
                uStack_1dc = uVar7 | 1;
                uStack_1d8 = uVar20;
                iStack_1d4 = iVar4;
              }
              func_0x0c595c58(iVar4,iVar9,uVar20 + 1);
            }
            else {
              uStack_1dc = uRam20103ab0;
              uStack_1d8 = uRam20103ab4;
              iStack_1d4 = iRam20103ab8;
            }
            uVar30 = FUN_0c439b3c();
            puVar25 = (uint *)FUN_0c470944(&uStack_1dc,0x20103abc,uVar30);
            if ((int)(uStack_1dc << 0x1f) < 0) {
              puStack_88 = puStack_98;
              puVar25 = (uint *)FUN_0c9c1e9c(iStack_1d4,uStack_1dc & 0xfffffffe);
              return puVar25;
            }
            return puVar25;
          }
        }
        puStack_2f4 = &uStack_214;
LAB_0c471912:
        puVar25 = puStack_2f4 + 7;
        puVar5 = (undefined4 *)*puStack_2f4;
        puVar18 = puRam20103ac0;
        do {
          puVar11 = puVar18;
          puRam20103ac0 = puVar18;
          if (puVar18 != (undefined4 *)0x0) {
            uVar20 = (int)puVar18 - 1;
            if (((uint)puVar18 & uVar20) == 0) {
              puVar3 = (undefined4 *)((uint)puVar5 & uVar20);
            }
            else {
              puVar3 = puVar5;
              if (puVar18 <= puVar5) {
                puVar3 = (undefined4 *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18))
                ;
              }
            }
            puVar11 = (undefined4 *)((int)puVar3 << 2);
            if (((int *)puRam20103abc[(int)puVar3] != (int *)0x0) &&
               (piVar14 = *(int **)puRam20103abc[(int)puVar3], piVar14 != (int *)0x0)) {
              if (((uint)puVar18 & uVar20) == 0) {
                do {
                  if (puVar5 == (undefined4 *)piVar14[1]) {
                    if (puVar5 == (undefined4 *)piVar14[2]) goto joined_r0x0c471a42;
                  }
                  else if (puVar3 != (undefined4 *)((uint)piVar14[1] & uVar20)) break;
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
              else {
                do {
                  puVar12 = (undefined4 *)piVar14[1];
                  if (puVar5 == puVar12) {
                    if (puVar5 == (undefined4 *)piVar14[2]) goto joined_r0x0c471a42;
                  }
                  else {
                    if (puVar18 <= puVar12) {
                      puVar12 = (undefined4 *)
                                ((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18));
                    }
                    if (puVar3 != puVar12) break;
                  }
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
            }
          }
          piVar14 = (int *)FUN_0c9c1e5c(0x24);
          if (piVar14 != (int *)0xfffffff8) {
            piVar14[2] = puVar25[-7];
            piVar14[4] = puVar25[-5];
            piVar14[3] = puVar25[-6];
            if ((int)((uint)(byte)puVar25[-4] << 0x1f) < 0) {
              uVar7 = puVar25[-3];
              uVar20 = puVar25[-2];
              if (uVar7 < 0xb) {
                *(char *)(piVar14 + 5) = (char)(uVar7 << 1);
                iVar9 = (int)piVar14 + 0x15;
              }
              else {
                if (0xffffffef < uVar7) goto LAB_0c472ff6;
                uVar22 = uVar7 + 0x10 & 0xfffffff0;
                iVar9 = FUN_0c9c1e5c(uVar22);
                piVar14[6] = uVar7;
                piVar14[7] = iVar9;
                piVar14[5] = uVar22 | 1;
              }
              func_0x0c595c58(iVar9,uVar20,uVar7 + 1);
            }
            else {
              uVar20 = puVar25[-3];
              uVar7 = puVar25[-2];
              piVar14[5] = puVar25[-4];
              piVar14[6] = uVar20;
              piVar14[7] = uVar7;
            }
            *(char *)(piVar14 + 8) = (char)puVar25[-1];
          }
          fVar33 = fRam20103acc;
          fVar35 = (float)(uRam20103ac8 + 1);
          fVar34 = (float)puVar18 * fRam20103acc;
          piVar14[1] = (int)puVar5;
          *piVar14 = 0;
          if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
            puVar3 = puRam20103abc;
            if (puVar18 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x1;
              goto LAB_0c471a62;
            }
LAB_0c4719f8:
            piVar16 = *(int **)((int)puVar3 + (int)puVar11);
            if (piVar16 == (int *)0x0) goto LAB_0c471b6c;
LAB_0c471a02:
            *piVar14 = *piVar16;
            *piVar16 = (int)piVar14;
          }
          else {
            puVar11 = (undefined4 *)((int)puVar18 * 2);
            if (puVar18 < (undefined4 *)0x3) {
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
LAB_0c471a62:
            fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
            puVar12 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar12 < puVar11) {
              puVar12 = puVar11;
            }
            if (puVar12 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam20103ac0) {
                puVar12 = (undefined4 *)0x2;
                goto LAB_0c471d12;
              }
              puVar18 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam20103abc != (undefined4 *)0x0) {
                puVar12 = (undefined4 *)0x2;
                puVar11 = puRam20103abc;
                puRam20103abc = puVar18;
                goto LAB_0c471aaa;
              }
              puRam20103abc = puVar18;
              *puVar18 = 0;
              puVar12 = (undefined4 *)0x2;
              puRam20103ac0 = (undefined4 *)0x2;
LAB_0c471ac4:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103abc + iVar9) = 0;
                piVar16 = piRam20103ac4;
                iVar9 = iVar9 + 4;
              } while ((int)puVar12 * 4 != iVar9);
              if (piRam20103ac4 != (int *)0x0) {
                uVar20 = (int)puVar12 - 1;
                puVar18 = (undefined4 *)piRam20103ac4[1];
                if ((uVar20 & (uint)puVar12) != 0) {
                  if (puVar12 <= puVar18) {
                    puVar18 = (undefined4 *)
                              ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                  }
                  puRam20103abc[(int)puVar18] = 0x20103ac4;
                  piVar27 = (int *)*piVar16;
joined_r0x0c471afc:
                  if (piVar27 != (int *)0x0) {
                    do {
                      puVar11 = (undefined4 *)piVar27[1];
                      if (puVar12 <= puVar11) {
                        puVar11 = (undefined4 *)
                                  ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                      }
                      if (puVar11 != puVar18) {
                        if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c471b0c;
                        puRam20103abc[(int)puVar11] = piVar16;
                      }
                      piVar8 = (int *)*piVar27;
                      puVar18 = puVar11;
                      piVar16 = piVar27;
                      piVar27 = piVar8;
                      if (piVar8 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c471b46;
                }
LAB_0c4720ac:
                piVar16 = piRam20103ac4;
                puRam20103abc[(uint)puVar18 & uVar20] = 0x20103ac4;
                uVar7 = (uint)puVar18 & uVar20;
                piVar27 = (int *)*piVar16;
                while (piVar8 = piVar27, piVar8 != (int *)0x0) {
                  uVar22 = piVar8[1] & uVar20;
                  if (uVar22 != uVar7) {
                    if (puRam20103abc[uVar22] == 0) {
                      puRam20103abc[uVar22] = piVar16;
                    }
                    else {
                      *piVar16 = *piVar8;
                      *piVar8 = *(int *)puRam20103abc[uVar22];
                      *(int **)puRam20103abc[uVar22] = piVar8;
                      uVar22 = uVar7;
                      piVar8 = piVar16;
                    }
                  }
                  uVar7 = uVar22;
                  piVar16 = piVar8;
                  piVar27 = (int *)*piVar8;
                }
              }
            }
            else {
              if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
                puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
              }
              if (puRam20103ac0 < puVar12) {
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
                puVar18 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
                bVar32 = puRam20103abc != (undefined4 *)0x0;
                puVar11 = puRam20103abc;
                puRam20103abc = puVar18;
                if (bVar32) {
LAB_0c471aaa:
                  FUN_0c9c1eac(puVar11,(int)puRam20103ac0 << 2);
                }
                puRam20103ac0 = puVar12;
                *puRam20103abc = 0;
                if (puVar12 != (undefined4 *)0x1) goto LAB_0c471ac4;
                if (piRam20103ac4 != (int *)0x0) {
                  uVar20 = 0;
                  puVar18 = (undefined4 *)piRam20103ac4[1];
                  goto LAB_0c4720ac;
                }
              }
              else {
LAB_0c471d12:
                puVar18 = puRam20103ac0;
                if (puVar12 < puRam20103ac0) {
                  fVar33 = (float)FPRoundInt((float)uRam20103ac8 / fRam20103acc,0x20,1,0);
                  puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
                  if ((puRam20103ac0 < (undefined4 *)0x3) ||
                     (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) != 0)) {
                    puVar11 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar12 < puVar11) {
LAB_0c471e36:
                      puVar12 = puVar11;
                      if (puVar18 <= puVar11) goto LAB_0c471b46;
                    }
                    else {
LAB_0c4721f0:
                      puVar18 = puRam20103abc;
                      if (puVar12 == (undefined4 *)0x0) {
                        if (puRam20103abc == (undefined4 *)0x0) {
                          puVar3 = (undefined4 *)0x0;
                          puRam20103abc = puVar12;
                        }
                        else {
                          puRam20103abc = puVar12;
                          FUN_0c9c1eac(puVar18,(int)puRam20103ac0 << 2);
                          puVar3 = puRam20103abc;
                        }
                        puVar18 = (undefined4 *)0x0;
                        puVar11 = (undefined4 *)((int)puVar5 << 2);
                        puRam20103ac0 = puVar12;
                        goto LAB_0c4719f8;
                      }
                    }
LAB_0c471d58:
                    if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar11) {
                      puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                      if (puVar12 < puVar11) goto LAB_0c471e36;
                      goto LAB_0c471d58;
                    }
                    if (puVar11 <= puVar12) goto LAB_0c4721f0;
                    puVar12 = (undefined4 *)0x1;
                  }
                  puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
                  puVar18 = puRam20103abc;
                  bVar32 = puRam20103abc != (undefined4 *)0x0;
                  puRam20103abc = puVar11;
                  if (bVar32) {
                    FUN_0c9c1eac(puVar18,(int)puRam20103ac0 << 2);
                  }
                  uVar20 = 0;
                  puRam20103ac0 = puVar12;
                  *puRam20103abc = 0;
                  if (puVar12 == (undefined4 *)0x1) {
                    if (piRam20103ac4 != (int *)0x0) {
                      puVar18 = (undefined4 *)piRam20103ac4[1];
                      goto LAB_0c472e8c;
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103abc + iVar9) = 0;
                      piVar16 = piRam20103ac4;
                      iVar9 = iVar9 + 4;
                    } while ((int)puVar12 * 4 - iVar9 != 0);
                    if (piRam20103ac4 != (int *)0x0) {
                      uVar20 = (int)puVar12 - 1;
                      puVar18 = (undefined4 *)piRam20103ac4[1];
                      if ((uVar20 & (uint)puVar12) != 0) {
                        if (puVar12 <= puVar18) {
                          puVar18 = (undefined4 *)
                                    ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                        }
                        puRam20103abc[(int)puVar18] = 0x20103ac4;
                        piVar27 = (int *)*piVar16;
joined_r0x0c471dcc:
                        if (piVar27 != (int *)0x0) {
                          do {
                            puVar11 = (undefined4 *)piVar27[1];
                            if (puVar12 <= puVar11) {
                              puVar11 = (undefined4 *)
                                        ((int)puVar11 -
                                        (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                            }
                            if (puVar11 != puVar18) {
                              if (puRam20103abc[(int)puVar11] != 0) goto code_r0x0c471dee;
                              puRam20103abc[(int)puVar11] = piVar16;
                            }
                            piVar8 = (int *)*piVar27;
                            piVar16 = piVar27;
                            piVar27 = piVar8;
                            puVar18 = puVar11;
                            if (piVar8 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c471b46;
                      }
LAB_0c472e8c:
                      piVar16 = piRam20103ac4;
                      puRam20103abc[(uint)puVar18 & uVar20] = 0x20103ac4;
                      uVar7 = (uint)puVar18 & uVar20;
                      piVar27 = (int *)*piVar16;
                      while (piVar8 = piVar27, piVar8 != (int *)0x0) {
                        uVar22 = piVar8[1] & uVar20;
                        if (uVar22 != uVar7) {
                          if (puRam20103abc[uVar22] == 0) {
                            puRam20103abc[uVar22] = piVar16;
                          }
                          else {
                            *piVar16 = *piVar8;
                            *piVar8 = *(int *)puRam20103abc[uVar22];
                            *(int **)puRam20103abc[uVar22] = piVar8;
                            piVar8 = piVar16;
                            uVar22 = uVar7;
                          }
                        }
                        uVar7 = uVar22;
                        piVar16 = piVar8;
                        piVar27 = (int *)*piVar8;
                      }
                    }
                  }
                }
              }
            }
LAB_0c471b46:
            puVar3 = puRam20103abc;
            puVar18 = puRam20103ac0;
            if (((int)puRam20103ac0 - 1U & (uint)puRam20103ac0) == 0) {
              puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam20103ac0 - 1U);
LAB_0c471d00:
              puVar11 = (undefined4 *)((int)puVar5 << 2);
              goto LAB_0c4719f8;
            }
            if (puVar5 < puRam20103ac0) goto LAB_0c471d00;
            iVar9 = (int)puVar5 - (int)puRam20103ac0 * ((uint)puVar5 / (uint)puRam20103ac0);
            puVar11 = (undefined4 *)(iVar9 * 4);
            piVar16 = (int *)puRam20103abc[iVar9];
            if (piVar16 != (int *)0x0) goto LAB_0c471a02;
LAB_0c471b6c:
            piVar16 = piVar14;
            *piVar14 = (int)piRam20103ac4;
            piRam20103ac4 = piVar16;
            *(undefined4 *)((int)puVar3 + (int)puVar11) = 0x20103ac4;
            if (*piVar14 != 0) {
              puVar5 = *(undefined4 **)(*piVar14 + 4);
              if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
                puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar18 - 1U);
              }
              else if (puVar18 <= puVar5) {
                puVar5 = (undefined4 *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18))
                ;
              }
              puRam20103abc[(int)puVar5] = piVar14;
            }
          }
          uRam20103ac8 = uRam20103ac8 + 1;
joined_r0x0c471a42:
          if (puVar25 == &uStack_1dc) goto LAB_0c47172e;
          puVar25 = puVar25 + 7;
          puVar5 = (undefined4 *)puVar25[-7];
          puVar18 = puRam20103ac0;
        } while( true );
      }
    }
    puStack_2f4 = &uStack_1dc;
LAB_0c4717b0:
    puVar25 = puStack_2f4 + 7;
    puVar5 = (undefined4 *)*puStack_2f4;
    puVar18 = puRam20103ad4;
    do {
      puVar11 = puVar18;
      puRam20103ad4 = puVar18;
      if (puVar18 != (undefined4 *)0x0) {
        uVar20 = (int)puVar18 - 1;
        if (((uint)puVar18 & uVar20) == 0) {
          puVar3 = (undefined4 *)((uint)puVar5 & uVar20);
        }
        else {
          puVar3 = puVar5;
          if (puVar18 <= puVar5) {
            puVar3 = (undefined4 *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
          }
        }
        puVar11 = (undefined4 *)((int)puVar3 << 2);
        if (((int *)puRam20103ad0[(int)puVar3] != (int *)0x0) &&
           (piVar14 = *(int **)puRam20103ad0[(int)puVar3], piVar14 != (int *)0x0)) {
          if (((uint)puVar18 & uVar20) == 0) {
            do {
              if (puVar5 == (undefined4 *)piVar14[1]) {
                if (puVar5 == (undefined4 *)piVar14[2]) goto joined_r0x0c4718ea;
              }
              else if (puVar3 != (undefined4 *)((uint)piVar14[1] & uVar20)) break;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              puVar12 = (undefined4 *)piVar14[1];
              if (puVar5 == puVar12) {
                if (puVar5 == (undefined4 *)piVar14[2]) goto joined_r0x0c4718ea;
              }
              else {
                if (puVar18 <= puVar12) {
                  puVar12 = (undefined4 *)
                            ((int)puVar12 - (int)puVar18 * ((uint)puVar12 / (uint)puVar18));
                }
                if (puVar3 != puVar12) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
        }
      }
      piVar14 = (int *)FUN_0c9c1e5c(0x24);
      if (piVar14 != (int *)0xfffffff8) {
        uVar20 = puVar25[-6];
        piVar14[2] = puVar25[-7];
        uVar7 = puVar25[-5];
        piVar14[3] = uVar20;
        piVar14[4] = uVar7;
        if ((int)((uint)(byte)puVar25[-4] << 0x1f) < 0) {
          uVar7 = puVar25[-3];
          uVar20 = puVar25[-2];
          if (uVar7 < 0xb) {
            *(char *)(piVar14 + 5) = (char)(uVar7 << 1);
            iVar9 = (int)piVar14 + 0x15;
          }
          else {
            if (0xffffffef < uVar7) goto LAB_0c472ff6;
            uVar22 = uVar7 + 0x10 & 0xfffffff0;
            iVar9 = FUN_0c9c1e5c(uVar22);
            piVar14[6] = uVar7;
            piVar14[7] = iVar9;
            piVar14[5] = uVar22 | 1;
          }
          func_0x0c595c58(iVar9,uVar20,uVar7 + 1);
        }
        else {
          uVar20 = puVar25[-3];
          uVar7 = puVar25[-2];
          piVar14[5] = puVar25[-4];
          piVar14[6] = uVar20;
          piVar14[7] = uVar7;
        }
        *(char *)(piVar14 + 8) = (char)puVar25[-1];
      }
      fVar33 = fRam20103ae0;
      fVar35 = (float)(uRam20103adc + 1);
      fVar34 = (float)puVar18 * fRam20103ae0;
      piVar14[1] = (int)puVar5;
      *piVar14 = 0;
      if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
        puVar3 = puRam20103ad0;
        if (puVar18 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x1;
          goto LAB_0c471ba8;
        }
LAB_0c4718a0:
        piVar16 = *(int **)((int)puVar3 + (int)puVar11);
        if (piVar16 == (int *)0x0) goto LAB_0c471cc8;
LAB_0c4718aa:
        *piVar14 = *piVar16;
        *piVar16 = (int)piVar14;
      }
      else {
        puVar11 = (undefined4 *)((int)puVar18 * 2);
        if (puVar18 < (undefined4 *)0x3) {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        else if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
LAB_0c471ba8:
        fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
        puVar12 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
        if (puVar12 < puVar11) {
          puVar12 = puVar11;
        }
        if (puVar12 == (undefined4 *)0x1) {
          if ((undefined4 *)0x1 < puRam20103ad4) {
            puVar12 = (undefined4 *)0x2;
            goto LAB_0c471e4a;
          }
          puVar18 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puRam20103ad0 != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)0x2;
            puVar11 = puRam20103ad0;
            puRam20103ad0 = puVar18;
            goto LAB_0c471bf6;
          }
          puRam20103ad0 = puVar18;
          *puVar18 = 0;
          puVar12 = (undefined4 *)0x2;
          puRam20103ad4 = (undefined4 *)0x2;
LAB_0c471c14:
          iVar9 = 4;
          do {
            *(undefined4 *)((int)puRam20103ad0 + iVar9) = 0;
            piVar16 = piRam20103ad8;
            iVar9 = iVar9 + 4;
          } while ((int)puVar12 * 4 != iVar9);
          if (piRam20103ad8 != (int *)0x0) {
            uVar20 = (int)puVar12 - 1;
            puVar18 = (undefined4 *)piRam20103ad8[1];
            if ((uVar20 & (uint)puVar12) != 0) {
              if (puVar12 <= puVar18) {
                puVar18 = (undefined4 *)
                          ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
              }
              puRam20103ad0[(int)puVar18] = 0x20103ad8;
              piVar27 = (int *)*piVar16;
joined_r0x0c471c52:
              if (piVar27 != (int *)0x0) {
                do {
                  puVar11 = (undefined4 *)piVar27[1];
                  if (puVar12 <= puVar11) {
                    puVar11 = (undefined4 *)
                              ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                  }
                  if (puVar11 != puVar18) {
                    if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c471c64;
                    puRam20103ad0[(int)puVar11] = piVar16;
                  }
                  piVar8 = (int *)*piVar27;
                  puVar18 = puVar11;
                  piVar16 = piVar27;
                  piVar27 = piVar8;
                  if (piVar8 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c471ca4;
            }
LAB_0c47203c:
            piVar16 = piRam20103ad8;
            puRam20103ad0[(uint)puVar18 & uVar20] = 0x20103ad8;
            uVar7 = (uint)puVar18 & uVar20;
            piVar27 = (int *)*piVar16;
            while (piVar8 = piVar27, piVar8 != (int *)0x0) {
              uVar22 = piVar8[1] & uVar20;
              if (uVar7 != uVar22) {
                if (puRam20103ad0[uVar22] == 0) {
                  puRam20103ad0[uVar22] = piVar16;
                }
                else {
                  *piVar16 = *piVar8;
                  *piVar8 = *(int *)puRam20103ad0[uVar22];
                  *(int **)puRam20103ad0[uVar22] = piVar8;
                  uVar22 = uVar7;
                  piVar8 = piVar16;
                }
              }
              uVar7 = uVar22;
              piVar16 = piVar8;
              piVar27 = (int *)*piVar8;
            }
          }
        }
        else {
          if (((int)puVar12 - 1U & (uint)puVar12) != 0) {
            puVar12 = (undefined4 *)FUN_0c9b1a94(puVar12);
          }
          if (puRam20103ad4 < puVar12) {
            if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
            puVar18 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 << 2);
            bVar32 = puRam20103ad0 != (undefined4 *)0x0;
            puVar11 = puRam20103ad0;
            puRam20103ad0 = puVar18;
            if (bVar32) {
LAB_0c471bf6:
              FUN_0c9c1eac(puVar11,(int)puRam20103ad4 << 2);
            }
            puRam20103ad4 = puVar12;
            *puRam20103ad0 = 0;
            if (puVar12 != (undefined4 *)0x1) goto LAB_0c471c14;
            if (piRam20103ad8 != (int *)0x0) {
              uVar20 = 0;
              puVar18 = (undefined4 *)piRam20103ad8[1];
              goto LAB_0c47203c;
            }
          }
          else {
LAB_0c471e4a:
            puVar18 = puRam20103ad4;
            if (puVar12 < puRam20103ad4) {
              fVar33 = (float)FPRoundInt((float)uRam20103adc / fRam20103ae0,0x20,1,0);
              puVar11 = (undefined4 *)((uint)(0.0 < fVar33) * (int)fVar33);
              if ((puRam20103ad4 < (undefined4 *)0x3) ||
                 (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) != 0)) {
                puVar11 = (undefined4 *)FUN_0c9b1a94();
                if (puVar12 < puVar11) {
LAB_0c471f78:
                  puVar12 = puVar11;
                  if (puVar18 <= puVar11) goto LAB_0c471ca4;
                }
                else {
LAB_0c4721b6:
                  puVar18 = puRam20103ad0;
                  if (puVar12 == (undefined4 *)0x0) {
                    if (puRam20103ad0 == (undefined4 *)0x0) {
                      puVar3 = (undefined4 *)0x0;
                      puRam20103ad0 = puVar12;
                    }
                    else {
                      puRam20103ad0 = puVar12;
                      FUN_0c9c1eac(puVar18,(int)puRam20103ad4 << 2);
                      puVar3 = puRam20103ad0;
                    }
                    puVar18 = (undefined4 *)0x0;
                    puVar11 = (undefined4 *)((int)puVar5 << 2);
                    puRam20103ad4 = puVar12;
                    goto LAB_0c4718a0;
                  }
                }
LAB_0c471e90:
                if ((undefined4 *)0x3fffffff < puVar12) goto LAB_0c472ff6;
              }
              else {
                if ((undefined4 *)0x1 < puVar11) {
                  puVar11 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                  if (puVar12 < puVar11) goto LAB_0c471f78;
                  goto LAB_0c471e90;
                }
                if (puVar11 <= puVar12) goto LAB_0c4721b6;
                puVar12 = (undefined4 *)0x1;
              }
              puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar12 * 4);
              puVar18 = puRam20103ad0;
              bVar32 = puRam20103ad0 != (undefined4 *)0x0;
              puRam20103ad0 = puVar11;
              if (bVar32) {
                FUN_0c9c1eac(puVar18,(int)puRam20103ad4 << 2);
              }
              uVar20 = 0;
              puRam20103ad4 = puVar12;
              *puRam20103ad0 = 0;
              if (puVar12 == (undefined4 *)0x1) {
                if (piRam20103ad8 != (int *)0x0) {
                  puVar18 = (undefined4 *)piRam20103ad8[1];
                  goto LAB_0c472e1e;
                }
              }
              else {
                iVar9 = 4;
                do {
                  *(undefined4 *)((int)puRam20103ad0 + iVar9) = 0;
                  piVar16 = piRam20103ad8;
                  iVar9 = iVar9 + 4;
                } while ((int)puVar12 * 4 - iVar9 != 0);
                if (piRam20103ad8 != (int *)0x0) {
                  uVar20 = (int)puVar12 - 1;
                  puVar18 = (undefined4 *)piRam20103ad8[1];
                  if ((uVar20 & (uint)puVar12) != 0) {
                    if (puVar12 <= puVar18) {
                      puVar18 = (undefined4 *)
                                ((int)puVar18 - (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                    }
                    puRam20103ad0[(int)puVar18] = 0x20103ad8;
                    piVar27 = (int *)*piVar16;
joined_r0x0c471f14:
                    if (piVar27 != (int *)0x0) {
                      do {
                        puVar11 = (undefined4 *)piVar27[1];
                        if (puVar12 <= puVar11) {
                          puVar11 = (undefined4 *)
                                    ((int)puVar11 - (int)puVar12 * ((uint)puVar11 / (uint)puVar12));
                        }
                        if (puVar11 != puVar18) {
                          if (puRam20103ad0[(int)puVar11] != 0) goto code_r0x0c471f2c;
                          puRam20103ad0[(int)puVar11] = piVar16;
                        }
                        piVar8 = (int *)*piVar27;
                        piVar16 = piVar27;
                        piVar27 = piVar8;
                        puVar18 = puVar11;
                        if (piVar8 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c471ca4;
                  }
LAB_0c472e1e:
                  piVar16 = piRam20103ad8;
                  puRam20103ad0[(uint)puVar18 & uVar20] = 0x20103ad8;
                  uVar7 = (uint)puVar18 & uVar20;
                  piVar27 = (int *)*piVar16;
                  while (piVar8 = piVar27, piVar8 != (int *)0x0) {
                    uVar22 = piVar8[1] & uVar20;
                    if (uVar22 != uVar7) {
                      if (puRam20103ad0[uVar22] == 0) {
                        puRam20103ad0[uVar22] = piVar16;
                      }
                      else {
                        *piVar16 = *piVar8;
                        *piVar8 = *(int *)puRam20103ad0[uVar22];
                        *(int **)puRam20103ad0[uVar22] = piVar8;
                        piVar8 = piVar16;
                        uVar22 = uVar7;
                      }
                    }
                    uVar7 = uVar22;
                    piVar16 = piVar8;
                    piVar27 = (int *)*piVar8;
                  }
                }
              }
            }
          }
        }
LAB_0c471ca4:
        puVar3 = puRam20103ad0;
        puVar18 = puRam20103ad4;
        if (((int)puRam20103ad4 - 1U & (uint)puRam20103ad4) == 0) {
          puVar5 = (undefined4 *)((uint)puVar5 & (int)puRam20103ad4 - 1U);
LAB_0c471cf8:
          puVar11 = (undefined4 *)((int)puVar5 << 2);
          goto LAB_0c4718a0;
        }
        if (puVar5 < puRam20103ad4) goto LAB_0c471cf8;
        iVar9 = (int)puVar5 - (int)puRam20103ad4 * ((uint)puVar5 / (uint)puRam20103ad4);
        puVar11 = (undefined4 *)(iVar9 * 4);
        piVar16 = (int *)puRam20103ad0[iVar9];
        if (piVar16 != (int *)0x0) goto LAB_0c4718aa;
LAB_0c471cc8:
        piVar16 = piVar14;
        *piVar14 = (int)piRam20103ad8;
        piRam20103ad8 = piVar16;
        *(undefined4 *)((int)puVar3 + (int)puVar11) = 0x20103ad8;
        if (*piVar14 != 0) {
          puVar5 = *(undefined4 **)(*piVar14 + 4);
          if (((uint)puVar18 & (int)puVar18 - 1U) == 0) {
            puVar5 = (undefined4 *)((uint)puVar5 & (int)puVar18 - 1U);
          }
          else if (puVar18 <= puVar5) {
            puVar5 = (undefined4 *)((int)puVar5 - (int)puVar18 * ((uint)puVar5 / (uint)puVar18));
          }
          puRam20103ad0[(int)puVar5] = piVar14;
        }
      }
      uRam20103adc = uRam20103adc + 1;
joined_r0x0c4718ea:
      if (puVar25 == &uStack_a8) goto LAB_0c47158c;
      puVar25 = puVar25 + 7;
      puVar5 = (undefined4 *)puVar25[-7];
      puVar18 = puRam20103ad4;
    } while( true );
  }
LAB_0c470a98:
  fVar33 = (float)puVar6[4];
  fVar35 = (float)(puVar6[3] + 1);
  fVar34 = (float)uVar7 * fVar33;
  puVar26[1] = uVar22;
  *puVar26 = 0;
  if (fVar35 == fVar34 || fVar35 < fVar34 != (NAN(fVar35) || NAN(fVar34))) {
    if (uVar7 == 0) {
      uVar10 = 1;
      goto LAB_0c470cd8;
    }
    puVar1 = (uint *)*puVar6;
  }
  else {
    uVar10 = uVar7 * 2;
    if (uVar7 < 3) {
      uVar10 = uVar10 + 1;
    }
    else if ((uVar7 - 1 & uVar7) != 0) {
      uVar10 = uVar10 + 1;
    }
LAB_0c470cd8:
    fVar33 = (float)FPRoundInt(fVar35 / fVar33,0x20,1,0);
    uVar31 = (uint)(0.0 < fVar33) * (int)fVar33;
    if (uVar31 < uVar10) {
      uVar31 = uVar10;
    }
    if (uVar31 == 1) {
      uVar7 = puVar6[1];
      if (1 < uVar7) {
        uVar31 = 2;
        goto LAB_0c470e68;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar20 = *puVar6;
      *puVar6 = (uint)puVar5;
      if (uVar20 != 0) {
        uVar31 = 2;
LAB_0c470d26:
        FUN_0c9c1eac(uVar20,puVar6[1] << 2);
        puVar5 = (undefined4 *)*puVar6;
        goto LAB_0c470d34;
      }
      uVar31 = 2;
      *puVar5 = 0;
      puVar6[1] = 2;
LAB_0c470d48:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if (uVar31 * 4 == iVar9) break;
        puVar5 = (undefined4 *)*puVar6;
      }
      piVar14 = (int *)puVar6[2];
      if (piVar14 != (int *)0x0) {
        uVar20 = uVar31 - 1;
        uVar7 = piVar14[1];
        if ((uVar20 & uVar31) != 0) {
          if (uVar31 <= uVar7) {
            uVar7 = uVar7 - uVar31 * (uVar7 / uVar31);
          }
          *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
          piVar16 = (int *)*piVar14;
joined_r0x0c470d94:
          if (piVar16 != (int *)0x0) {
            do {
              uVar20 = piVar16[1];
              if (uVar31 <= uVar20) {
                uVar20 = uVar20 - uVar31 * (uVar20 / uVar31);
              }
              if (uVar20 != uVar7) {
                if (*(int *)(*puVar6 + uVar20 * 4) != 0) goto code_r0x0c470daa;
                *(int **)(*puVar6 + uVar20 * 4) = piVar14;
              }
              piVar27 = (int *)*piVar16;
              uVar7 = uVar20;
              piVar14 = piVar16;
              piVar16 = piVar27;
              if (piVar27 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c470de8;
        }
LAB_0c47104e:
        uVar7 = uVar7 & uVar20;
        *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
        piVar16 = (int *)*piVar14;
joined_r0x0c471060:
        if (piVar16 != (int *)0x0) {
          do {
            uVar31 = uVar20 & piVar16[1];
            if (uVar31 != uVar7) {
              if (*(int *)(*puVar6 + uVar31 * 4) != 0) goto code_r0x0c471078;
              *(int **)(*puVar6 + uVar31 * 4) = piVar14;
            }
            piVar27 = (int *)*piVar16;
            uVar7 = uVar31;
            piVar14 = piVar16;
            piVar16 = piVar27;
            if (piVar27 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c470de8:
      uVar7 = puVar6[1];
LAB_0c470dec:
      puVar1 = (uint *)*puVar6;
      if ((uVar7 - 1 & uVar7) == 0) {
        uVar22 = uVar22 & uVar7 - 1;
      }
      else if (uVar7 <= uVar22) {
        iVar9 = uVar22 - uVar7 * (uVar22 / uVar7);
        iStack_6c = iVar9 * 4;
        puVar24 = (uint *)puVar1[iVar9];
        goto joined_r0x0c470e10;
      }
    }
    else {
      if ((uVar31 - 1 & uVar31) != 0) {
        uVar31 = FUN_0c9b1a94(uVar31);
      }
      uVar7 = puVar6[1];
      if (uVar7 < uVar31) {
        if (0x3fffffff < uVar31) goto LAB_0c4711b4;
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar31 << 2);
        uVar20 = *puVar6;
        *puVar6 = (uint)puVar5;
        if (uVar20 != 0) goto LAB_0c470d26;
LAB_0c470d34:
        uVar20 = 0;
        puVar6[1] = uVar31;
        *puVar5 = 0;
        if (uVar31 != 1) {
          puVar5 = (undefined4 *)*puVar6;
          goto LAB_0c470d48;
        }
        piVar14 = (int *)puVar6[2];
        if (piVar14 != (int *)0x0) {
          uVar7 = piVar14[1];
          goto LAB_0c47104e;
        }
        goto LAB_0c470de8;
      }
LAB_0c470e68:
      if (uVar7 <= uVar31) goto LAB_0c470dec;
      fVar33 = (float)FPRoundInt((float)puVar6[3] / (float)puVar6[4],0x20,1,0);
      uVar10 = (uint)(0.0 < fVar33) * (int)fVar33;
      uVar20 = uVar31;
      if ((2 < uVar7) && ((uVar7 - 1 & uVar7) == 0)) {
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
          if (uVar31 < uVar10) goto LAB_0c470fe4;
          goto LAB_0c470ebc;
        }
        if (uVar10 <= uVar31) goto LAB_0c4710e6;
        uVar20 = 1;
LAB_0c470ec4:
        puVar5 = (undefined4 *)FUN_0c9c1e5c(uVar20 * 4);
        uVar7 = *puVar6;
        *puVar6 = (uint)puVar5;
        if (uVar7 == 0) {
          puVar6[1] = uVar20;
        }
        else {
          FUN_0c9c1eac(uVar7,puVar6[1] << 2);
          puVar5 = (undefined4 *)*puVar6;
          puVar6[1] = uVar20;
        }
        *puVar5 = 0;
        if (uVar20 == 1) {
          piVar14 = (int *)puVar6[2];
          if (piVar14 != (int *)0x0) {
            uVar31 = 0;
            uVar7 = piVar14[1];
LAB_0c471134:
            *(uint **)(*puVar6 + (uVar7 & uVar31) * 4) = puVar6 + 2;
            uVar20 = uVar7 & uVar31;
            piVar16 = (int *)*piVar14;
            while (piVar27 = piVar16, piVar27 != (int *)0x0) {
              uVar7 = piVar27[1] & uVar31;
              if (uVar7 != uVar20) {
                if (*(int *)(*puVar6 + uVar7 * 4) == 0) {
                  *(int **)(*puVar6 + uVar7 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar27;
                  *piVar27 = **(undefined4 **)(*puVar6 + uVar7 * 4);
                  **(int **)(*puVar6 + uVar7 * 4) = (int)piVar27;
                  uVar7 = uVar20;
                  piVar27 = piVar14;
                }
              }
              uVar20 = uVar7;
              piVar14 = piVar27;
              piVar16 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*puVar6 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar20 * 4 != iVar9);
          piVar14 = (int *)puVar6[2];
          if (piVar14 != (int *)0x0) {
            uVar31 = uVar20 - 1;
            uVar7 = piVar14[1];
            if ((uVar31 & uVar20) == 0) goto LAB_0c471134;
            if (uVar20 <= uVar7) {
              uVar7 = uVar7 - uVar20 * (uVar7 / uVar20);
            }
            *(uint **)(*puVar6 + uVar7 * 4) = puVar6 + 2;
            for (piVar16 = (int *)*piVar14; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              uVar31 = piVar16[1];
              if (uVar20 <= uVar31) {
                uVar31 = uVar31 - uVar20 * (uVar31 / uVar20);
              }
              if (uVar31 != uVar7) {
                if (*(int *)(*puVar6 + uVar31 * 4) == 0) {
                  *(int **)(*puVar6 + uVar31 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar16;
                  *piVar16 = **(int **)(*puVar6 + uVar31 * 4);
                  **(undefined4 **)(*puVar6 + uVar31 * 4) = piVar16;
                  uVar31 = uVar7;
                  piVar16 = piVar14;
                }
              }
              piVar14 = piVar16;
              uVar7 = uVar31;
            }
          }
        }
        goto LAB_0c470de8;
      }
      uVar10 = FUN_0c9b1a94();
      if (uVar31 < uVar10) {
LAB_0c470fe4:
        uVar20 = uVar10;
        if (uVar7 <= uVar10) goto LAB_0c470de8;
LAB_0c470ebc:
        if (0x3fffffff < uVar20) goto LAB_0c4711b4;
        goto LAB_0c470ec4;
      }
LAB_0c4710e6:
      if (uVar31 != 0) goto LAB_0c470ebc;
      uVar20 = *puVar6;
      *puVar6 = 0;
      if (uVar20 == 0) {
        puVar6[1] = 0;
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_0c9c1eac(uVar20,puVar6[1] << 2);
        puVar1 = (uint *)*puVar6;
        puVar6[1] = 0;
      }
      uVar7 = 0;
    }
    iStack_6c = uVar22 << 2;
  }
  puVar24 = *(uint **)((int)puVar1 + iStack_6c);
joined_r0x0c470e10:
  uVar36 = CONCAT44(iStack_78,puStack_74);
  if (puVar24 == (uint *)0x0) {
    uVar20 = puVar6[2];
    puVar6[2] = (uint)puVar26;
    *puVar26 = uVar20;
    *(uint **)((int)puVar1 + iStack_6c) = puVar6 + 2;
    if (*puVar26 != 0) {
      uVar20 = *(uint *)(*puVar26 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar20 = uVar20 & uVar7 - 1;
      }
      else if (uVar7 <= uVar20) {
        uVar20 = uVar20 - uVar7 * (uVar20 / uVar7);
      }
      *(uint **)(*puVar6 + uVar20 * 4) = puVar26;
    }
  }
  else {
    *puVar26 = *puVar24;
    *puVar24 = (uint)puVar26;
  }
  puVar6[3] = puVar6[3] + 1;
LAB_0c470aee:
  iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
  piVar14 = *(int **)(iStack_78 + 8);
  if (piVar14 != (int *)0x0) {
    puVar26 = puVar25 + 4;
LAB_0c470b04:
    do {
      iStack_78 = (int)((ulonglong)uVar36 >> 0x20);
      puStack_74 = (uint *)uVar36;
      puVar24 = (uint *)puVar25[4];
      puVar19 = puVar26;
      puVar6 = puVar26;
      if (puVar24 != (uint *)0x0) {
        uVar20 = puVar24[4];
        do {
          puVar19 = puVar24;
          if (piVar14[2] < (int)uVar20) {
            puVar28 = (uint *)*puVar24;
            puVar6 = puVar24;
          }
          else {
            if (piVar14[2] <= (int)uVar20) {
              if (*puVar6 != 0) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c470b04;
              }
              break;
            }
            puVar28 = (uint *)puVar24[1];
            puVar6 = puVar24 + 1;
          }
          if (puVar28 == (uint *)0x0) break;
          uVar20 = puVar28[4];
          puVar24 = puVar28;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar36 = CONCAT44(iStack_78,puStack_74);
      uVar20 = piVar14[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar20;
      puVar1[2] = (uint)puVar19;
      *puVar6 = (uint)puVar1;
      uVar20 = *(uint *)puVar25[3];
      if (uVar20 != 0) {
        puVar25[3] = uVar20;
        puVar1 = (uint *)*puVar6;
      }
      puVar6 = (uint *)puVar25[4];
      bVar32 = puVar6 == puVar1;
      if (bVar32) {
        uVar20 = 1;
      }
      bVar13 = (byte)uVar20;
      if (!bVar32) {
        bVar13 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar13;
      puVar24 = puVar1;
      if (!bVar32) {
        do {
          puVar1 = puVar24;
          puVar19 = (uint *)puVar1[2];
          if ((byte)puVar19[3] != 0) break;
          puVar24 = (uint *)puVar19[2];
          puVar28 = (uint *)*puVar24;
          if (puVar19 == puVar28) {
            puVar28 = (uint *)puVar24[1];
            if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
              if ((uint *)*puVar19 != puVar1) {
                puVar6 = (uint *)puVar19[1];
                uVar20 = *puVar6;
                puVar19[1] = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar19;
                  puVar24 = (uint *)puVar19[2];
                }
                puVar6[2] = (uint)puVar24;
                puVar1 = (uint *)*puVar24;
                if (puVar19 == puVar1) {
                  *puVar24 = (uint)puVar6;
                }
                if (puVar19 != puVar1) {
                  puVar24[1] = (uint)puVar6;
                }
                *puVar6 = (uint)puVar19;
                puVar19[2] = (uint)puVar6;
                puVar24 = (uint *)puVar6[2];
                puVar19 = puVar6;
              }
              *(byte *)(puVar19 + 3) = 1;
              uVar7 = *puVar24;
              *(byte *)(puVar24 + 3) = 0;
              uVar20 = *(uint *)(uVar7 + 4);
              *puVar24 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar24;
              }
              puVar6 = (uint *)puVar24[2];
              *(uint **)(uVar7 + 8) = puVar6;
              puVar1 = (uint *)*puVar6;
              if (puVar1 == puVar24) {
                *puVar6 = uVar7;
              }
              if (puVar1 != puVar24) {
                puVar6[1] = uVar7;
              }
              *(uint **)(uVar7 + 4) = puVar24;
              puVar24[2] = uVar7;
              break;
            }
          }
          else if ((puVar28 == (uint *)0x0) || ((byte)puVar28[3] != 0)) {
            if ((uint *)*puVar19 == puVar1) {
              uVar20 = puVar1[1];
              *puVar19 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar19;
                puVar24 = (uint *)puVar19[2];
              }
              puVar1[2] = (uint)puVar24;
              puVar6 = (uint *)*puVar24;
              if (puVar19 == puVar6) {
                *puVar24 = (uint)puVar1;
              }
              if (puVar19 != puVar6) {
                puVar24[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar19;
              puVar19[2] = (uint)puVar1;
              puVar24 = (uint *)puVar1[2];
              puVar19 = puVar1;
            }
            *(byte *)(puVar19 + 3) = 1;
            puVar6 = (uint *)puVar24[1];
            *(byte *)(puVar24 + 3) = 0;
            uVar20 = *puVar6;
            puVar24[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar24;
            }
            puVar5 = (undefined4 *)puVar24[2];
            puVar6[2] = (uint)puVar5;
            puVar1 = (uint *)*puVar5;
            if (puVar1 == puVar24) {
              *puVar5 = puVar6;
            }
            if (puVar1 != puVar24) {
              puVar5[1] = puVar6;
            }
            *puVar6 = (uint)puVar24;
            puVar24[2] = (uint)puVar6;
            puVar25[5] = puVar25[5] + 1;
            goto LAB_0c470c02;
          }
          puVar1 = (uint *)(uint)(puVar6 == puVar24);
          *(byte *)(puVar19 + 3) = 1;
          *(bool *)(puVar24 + 3) = puVar6 == puVar24;
          *(byte *)(puVar28 + 3) = 1;
        } while (puVar6 != puVar24);
      }
      puVar25[5] = puVar25[5] + 1;
LAB_0c470c02:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  return puVar1;
code_r0x0c470536:
  *piVar16 = *piVar27;
  *piVar27 = **(int **)(*param_3 + (int)puVar6 * 4);
  **(undefined4 **)(*param_3 + (int)puVar6 * 4) = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c470520;
code_r0x0c470804:
  *piVar16 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar7 * 4);
  **(undefined4 **)(*param_3 + uVar7 * 4) = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c4707ec;
code_r0x0c470daa:
  *piVar14 = *piVar16;
  *piVar16 = **(int **)(*puVar6 + uVar20 * 4);
  **(undefined4 **)(*puVar6 + uVar20 * 4) = piVar16;
  piVar16 = (int *)*piVar14;
  goto joined_r0x0c470d94;
code_r0x0c471078:
  *piVar14 = *piVar16;
  *piVar16 = **(int **)(*puVar6 + uVar31 * 4);
  **(undefined4 **)(*puVar6 + uVar31 * 4) = piVar16;
  piVar16 = (int *)*piVar14;
  goto joined_r0x0c471060;
code_r0x0c4722ec:
  *piVar27 = *piVar8;
  *piVar8 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar8;
  piVar8 = (int *)*piVar27;
  goto joined_r0x0c4722da;
code_r0x0c471f2c:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c471f14;
code_r0x0c471c64:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)puRam20103ad0[(int)puVar11];
  *(int **)puRam20103ad0[(int)puVar11] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c471c52;
code_r0x0c472422:
  *piVar27 = *piVar23;
  *piVar23 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar23;
  piVar8 = (int *)*piVar27;
  goto joined_r0x0c47240c;
code_r0x0c471dee:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c471dcc;
code_r0x0c471b0c:
  *piVar16 = *piVar27;
  *piVar27 = *(int *)puRam20103abc[(int)puVar11];
  *(int **)puRam20103abc[(int)puVar11] = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c471afc;
}


