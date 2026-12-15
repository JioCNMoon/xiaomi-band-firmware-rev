// FUN_0c403120 @ 0xc403120  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c403120(uint *param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *******pppppppuVar6;
  uint *extraout_r1;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint *******pppppppuVar11;
  uint ******ppppppuVar12;
  undefined1 uVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  uint *puVar17;
  int *piVar18;
  uint *******pppppppuVar19;
  uint uVar20;
  uint ******ppppppuVar21;
  uint *****pppppuVar22;
  uint *******pppppppuVar23;
  uint *******pppppppuVar24;
  uint uVar25;
  uint *puVar26;
  int *piVar27;
  uint *******pppppppuVar28;
  uint *******pppppppuVar29;
  uint *puVar30;
  uint *puVar31;
  uint *******pppppppuVar32;
  byte *pbVar33;
  byte *pbVar34;
  undefined4 uVar35;
  bool bVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  uint *puVar40;
  uint *******pppppppuVar41;
  uint *******pppppppuVar42;
  undefined8 uVar43;
  uint uStack_26c;
  uint uStack_268;
  uint uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 auStack_254 [8];
  uint uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 auStack_220 [18];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  uint *******pppppppuStack_1d0;
  uint *******pppppppuStack_1cc;
  uint *******pppppppuStack_1c8;
  undefined1 *puStack_1c4;
  uint *******pppppppuStack_1c0;
  uint *******pppppppuStack_1bc;
  uint *******pppppppuStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [4];
  uint *******pppppppuStack_1ac;
  uint *******pppppppuStack_1a8;
  uint *******pppppppuStack_1a4;
  uint *******pppppppuStack_1a0;
  uint *******pppppppuStack_19c;
  uint uStack_198;
  undefined1 uStack_194;
  undefined2 uStack_193;
  undefined1 uStack_191;
  uint uStack_190;
  uint uStack_18c;
  undefined1 uStack_188;
  undefined2 uStack_187;
  undefined1 uStack_185;
  uint uStack_184;
  uint uStack_178;
  undefined4 uStack_174;
  uint uStack_170;
  uint uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  uint auStack_144 [2];
  undefined4 uStack_13c;
  undefined1 uStack_138;
  undefined1 auStack_134 [4];
  uint *******pppppppuStack_130;
  uint *******pppppppuStack_12c;
  uint uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined1 uStack_11c;
  uint ******ppppppuStack_118;
  undefined4 uStack_114;
  undefined *puStack_110;
  uint uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined1 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined *puStack_f4;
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
  undefined *puStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  uint ******ppppppuStack_a8;
  uint *******pppppppuStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  undefined1 *puStack_98;
  uint *puStack_94;
  uint *******pppppppuStack_90;
  uint *******pppppppuStack_8c;
  uint *******pppppppuStack_88;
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
  bVar36 = (bVar1 & 1) == 0;
  if (bVar36) {
    bVar1 = bVar1 >> 1;
  }
  puVar31 = (uint *)(uint)bVar1;
  if (bVar36) {
    pbVar33 = (byte *)((int)param_1 + 1);
  }
  else {
    puVar31 = (uint *)param_1[1];
    pbVar33 = (byte *)param_1[2];
  }
  puVar7 = puVar31;
  puVar30 = puVar31;
  pbVar34 = pbVar33;
  if ((uint *)0x3 < puVar31) {
    do {
      pbVar2 = pbVar34 + 4;
      puVar7 = (uint *)((int)puVar7 * 0x5bd1e995 ^
                       (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995);
      pbVar34 = pbVar2;
    } while (pbVar2 != pbVar33 + ((uint)(puVar31 + -1) & 0xfffffffc) + 4);
    puVar30 = (uint *)((uint)puVar31 & 3);
    pbVar34 = pbVar33 + ((uint)(puVar31 + -1) & 0xfffffffc) + 4;
  }
  if (puVar30 == (uint *)0x2) {
LAB_0c403192:
    puVar7 = (uint *)((uint)puVar7 ^ (uint)pbVar34[1] << 8);
LAB_0c403198:
    puVar7 = (uint *)(((uint)*pbVar34 ^ (uint)puVar7) * 0x5bd1e995);
  }
  else {
    if (puVar30 == (uint *)0x3) {
      puVar7 = (uint *)((uint)puVar7 ^ (uint)pbVar34[2] << 0x10);
      goto LAB_0c403192;
    }
    if (puVar30 == (uint *)0x1) goto LAB_0c403198;
  }
  puVar7 = (uint *)((uint)puVar7 ^ (uint)puVar7 >> 0xd);
  uVar25 = (int)puVar7 * 0x5bd1e995;
  puVar30 = (uint *)param_3[1];
  puVar26 = (uint *)(uVar25 ^ uVar25 >> 0xf);
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (puVar30 == (uint *)0x0) {
    puStack_2c = (uint *)0x0;
  }
  else {
    pbVar34 = (byte *)((int)puVar30 + -1);
    puStack_30 = (uint *)((uint)puVar30 & (uint)pbVar34);
    if (puStack_30 == (uint *)0x0) {
      puVar17 = (uint *)((uint)puVar26 & (uint)pbVar34);
    }
    else {
      puVar17 = puVar26;
      if (puVar30 <= puVar26) {
        puVar17 = (uint *)((int)puVar26 - (int)puVar30 * ((uint)puVar26 / (uint)puVar30));
      }
    }
    puStack_2c = (uint *)((int)puVar17 << 2);
    piVar14 = *(int **)(*param_3 + (int)puVar17 * 4);
    puVar7 = puStack_2c;
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        puVar15 = (uint *)piVar14[1];
        piStack_3c = param_3;
        if (puVar26 == puVar15) {
LAB_0c40321e:
          uVar25 = (uint)*(byte *)(piVar14 + 2);
          puVar15 = (uint *)(piVar14 + 2);
          puVar7 = (uint *)(uVar25 << 0x1f);
          if ((int)puVar7 < 0) goto LAB_0c40322a;
LAB_0c403418:
          if (puVar31 == (uint *)(uVar25 >> 1)) {
            if (puVar31 == (uint *)0x0) goto LAB_0c4032ca;
            puVar7 = (uint *)(pbVar33 + -1);
            puVar40 = puVar15;
            while( true ) {
              puVar40 = (uint *)((int)puVar40 + 1);
              puVar7 = (uint *)((int)puVar7 + 1);
              if (*(byte *)puVar40 != *(byte *)puVar7) break;
              if ((byte *)((int)puVar15 + ((uVar25 >> 1) - (int)puVar40)) == (byte *)0x0)
              goto LAB_0c4032ca;
            }
          }
        }
        else {
          puVar7 = puStack_30;
          if (puStack_30 != (uint *)0x0) {
            do {
              if (puVar30 <= puVar15) {
                puVar7 = (uint *)((uint)puVar15 / (uint)puVar30);
                puVar15 = (uint *)((int)puVar15 - (int)puVar30 * (int)puVar7);
              }
              if ((puVar17 != puVar15) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c40324a;
              puVar15 = (uint *)piVar14[1];
            } while (puVar26 != puVar15);
            goto LAB_0c40321e;
          }
          do {
            if ((puVar17 != (uint *)((uint)pbVar34 & (uint)puVar15)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c40324a;
            puVar15 = (uint *)piVar14[1];
          } while (puVar26 != puVar15);
          uVar25 = (uint)*(byte *)(piVar14 + 2);
          puVar15 = (uint *)(piVar14 + 2);
          puVar7 = (uint *)(uVar25 << 0x1f);
          if (-1 < (int)puVar7) goto LAB_0c403418;
LAB_0c40322a:
          if (((uint *)puVar15[1] == puVar31) &&
             (puVar7 = puVar31, pbStack_40 = pbVar33, iVar3 = FUN_0ca4ed90(puVar15[2]),
             pbVar33 = pbStack_40, iVar3 == 0)) goto LAB_0c4032ca;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c40324a:
  piVar14 = (int *)FUN_0c9c1e5c(0x20);
  puVar15 = (uint *)(piVar14 + 2);
  if (puVar15 == (uint *)0x0) {
LAB_0c403274:
    fVar37 = (float)param_3[4];
    fVar39 = (float)(param_3[3] + 1);
    fVar38 = (float)puVar30 * fVar37;
    piVar14[1] = (int)puVar26;
    *piVar14 = 0;
    if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
      if (puVar30 == (uint *)0x0) {
        puVar40 = (uint *)0x1;
        goto LAB_0c4034b4;
      }
      iVar3 = *param_3;
    }
    else {
      puVar40 = (uint *)((int)puVar30 * 2);
      if (puVar30 < (uint *)0x3) {
        puVar40 = (uint *)((int)puVar40 + 1);
      }
      else if (((uint)((int)puVar30 + -1) & (uint)puVar30) != 0) {
        puVar40 = (uint *)((int)puVar40 + 1);
      }
LAB_0c4034b4:
      fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (puVar17 < puVar40) {
        puVar17 = puVar40;
      }
      if (puVar17 == (uint *)0x1) {
        puVar30 = (uint *)param_3[1];
        if ((uint *)0x1 < puVar30) {
          puVar17 = (uint *)0x2;
          goto LAB_0c403644;
        }
        puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
        iVar3 = *param_3;
        *param_3 = (int)puVar5;
        if (iVar3 != 0) {
          puVar17 = (uint *)0x2;
LAB_0c403502:
          FUN_0c9c1eac(iVar3,param_3[1] << 2);
          puVar5 = (undefined4 *)*param_3;
          goto LAB_0c403510;
        }
        puVar17 = (uint *)0x2;
        *puVar5 = 0;
        param_3[1] = 2;
LAB_0c403524:
        iVar3 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar5 + iVar3) = 0;
          iVar3 = iVar3 + 4;
          if ((int)puVar17 * 4 == iVar3) break;
          puVar5 = (undefined4 *)*param_3;
        }
        piVar16 = (int *)param_3[2];
        if (piVar16 != (int *)0x0) {
          pbVar33 = (byte *)((int)puVar17 + -1);
          puVar31 = (uint *)piVar16[1];
          if (((uint)pbVar33 & (uint)puVar17) != 0) {
            if (puVar17 <= puVar31) {
              puVar31 = (uint *)((int)puVar31 - (int)puVar17 * ((uint)puVar31 / (uint)puVar17));
            }
            *(int **)(*param_3 + (int)puVar31 * 4) = param_3 + 2;
            piVar27 = (int *)*piVar16;
joined_r0x0c403570:
            if (piVar27 != (int *)0x0) {
              do {
                puVar7 = (uint *)piVar27[1];
                if (puVar17 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar17 * ((uint)puVar7 / (uint)puVar17));
                }
                if (puVar7 != puVar31) {
                  if (*(int *)(*param_3 + (int)puVar7 * 4) != 0) goto code_r0x0c403586;
                  *(int **)(*param_3 + (int)puVar7 * 4) = piVar16;
                }
                piVar9 = (int *)*piVar27;
                puVar31 = puVar7;
                piVar16 = piVar27;
                piVar27 = piVar9;
                if (piVar9 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c4035c4;
          }
LAB_0c40382a:
          uVar25 = (uint)puVar31 & (uint)pbVar33;
          *(int **)(*param_3 + uVar25 * 4) = param_3 + 2;
          piVar27 = (int *)*piVar16;
joined_r0x0c40383c:
          if (piVar27 != (int *)0x0) {
            do {
              uVar8 = (uint)pbVar33 & piVar27[1];
              if (uVar8 != uVar25) {
                if (*(int *)(*param_3 + uVar8 * 4) != 0) goto code_r0x0c403854;
                *(int **)(*param_3 + uVar8 * 4) = piVar16;
              }
              piVar9 = (int *)*piVar27;
              uVar25 = uVar8;
              piVar16 = piVar27;
              piVar27 = piVar9;
              if (piVar9 == (int *)0x0) break;
            } while( true );
          }
        }
LAB_0c4035c4:
        puVar30 = (uint *)param_3[1];
LAB_0c4035c8:
        iVar3 = *param_3;
        if (((uint)((int)puVar30 + -1) & (uint)puVar30) == 0) {
          puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar30 + -1));
        }
        else if (puVar30 <= puVar26) {
          puStack_2c = (uint *)(((int)puVar26 - (int)puVar30 * ((uint)puVar26 / (uint)puVar30)) * 4)
          ;
          piVar16 = *(int **)(iVar3 + (int)puStack_2c);
          goto joined_r0x0c4035ec;
        }
      }
      else {
        if (((uint)((int)puVar17 + -1) & (uint)puVar17) != 0) {
          puVar17 = (uint *)FUN_0c9b1a94(puVar17);
        }
        puVar30 = (uint *)param_3[1];
        if (puVar30 < puVar17) {
          if ((uint *)0x3fffffff < puVar17) goto LAB_0c403990;
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar17 << 2);
          iVar3 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar3 != 0) goto LAB_0c403502;
LAB_0c403510:
          pbVar33 = (byte *)0x0;
          param_3[1] = (int)puVar17;
          *puVar5 = 0;
          if (puVar17 != (uint *)0x1) {
            puVar5 = (undefined4 *)*param_3;
            goto LAB_0c403524;
          }
          piVar16 = (int *)param_3[2];
          if (piVar16 != (int *)0x0) {
            puVar31 = (uint *)piVar16[1];
            goto LAB_0c40382a;
          }
          goto LAB_0c4035c4;
        }
LAB_0c403644:
        if (puVar30 <= puVar17) goto LAB_0c4035c8;
        fVar37 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        puVar40 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
        puVar31 = puVar17;
        if (((uint *)0x2 < puVar30) && (((uint)((int)puVar30 + -1) & (uint)puVar30) == 0)) {
          if ((uint *)0x1 < puVar40) {
            puVar40 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar40 + -1)) & 0xff));
            if (puVar17 < puVar40) goto LAB_0c4037c0;
            goto LAB_0c403698;
          }
          if (puVar40 <= puVar17) goto LAB_0c4038c2;
          puVar31 = (uint *)0x1;
LAB_0c4036a0:
          puVar5 = (undefined4 *)FUN_0c9c1e5c((int)puVar31 * 4);
          iVar3 = *param_3;
          *param_3 = (int)puVar5;
          if (iVar3 == 0) {
            param_3[1] = (int)puVar31;
          }
          else {
            FUN_0c9c1eac(iVar3,param_3[1] << 2);
            puVar5 = (undefined4 *)*param_3;
            param_3[1] = (int)puVar31;
          }
          *puVar5 = 0;
          if (puVar31 == (uint *)0x1) {
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              pbVar33 = (byte *)0x0;
              puVar7 = (uint *)piVar16[1];
LAB_0c403910:
              *(int **)(*param_3 + ((uint)puVar7 & (uint)pbVar33) * 4) = param_3 + 2;
              uVar25 = (uint)puVar7 & (uint)pbVar33;
              piVar27 = (int *)*piVar16;
              while (piVar9 = piVar27, piVar9 != (int *)0x0) {
                uVar8 = piVar9[1] & (uint)pbVar33;
                if (uVar8 != uVar25) {
                  if (*(int *)(*param_3 + uVar8 * 4) == 0) {
                    *(int **)(*param_3 + uVar8 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar9;
                    *piVar9 = **(undefined4 **)(*param_3 + uVar8 * 4);
                    **(int **)(*param_3 + uVar8 * 4) = (int)piVar9;
                    uVar8 = uVar25;
                    piVar9 = piVar16;
                  }
                }
                uVar25 = uVar8;
                piVar16 = piVar9;
                piVar27 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar31 * 4 != iVar3);
            piVar16 = (int *)param_3[2];
            if (piVar16 != (int *)0x0) {
              pbVar33 = (byte *)((int)puVar31 + -1);
              puVar7 = (uint *)piVar16[1];
              if (((uint)pbVar33 & (uint)puVar31) == 0) goto LAB_0c403910;
              if (puVar31 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)puVar31 * ((uint)puVar7 / (uint)puVar31));
              }
              *(int **)(*param_3 + (int)puVar7 * 4) = param_3 + 2;
              for (piVar27 = (int *)*piVar16; piVar27 != (int *)0x0; piVar27 = (int *)*piVar27) {
                puVar30 = (uint *)piVar27[1];
                if (puVar31 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar31 * ((uint)puVar30 / (uint)puVar31));
                }
                if (puVar30 != puVar7) {
                  if (*(int *)(*param_3 + (int)puVar30 * 4) == 0) {
                    *(int **)(*param_3 + (int)puVar30 * 4) = piVar16;
                  }
                  else {
                    *piVar16 = *piVar27;
                    *piVar27 = **(int **)(*param_3 + (int)puVar30 * 4);
                    **(undefined4 **)(*param_3 + (int)puVar30 * 4) = piVar27;
                    puVar30 = puVar7;
                    piVar27 = piVar16;
                  }
                }
                piVar16 = piVar27;
                puVar7 = puVar30;
              }
            }
          }
          goto LAB_0c4035c4;
        }
        puVar40 = (uint *)FUN_0c9b1a94();
        if (puVar17 < puVar40) {
LAB_0c4037c0:
          puVar31 = puVar40;
          if (puVar30 <= puVar40) goto LAB_0c4035c4;
LAB_0c403698:
          if ((uint *)0x3fffffff < puVar31) goto LAB_0c403990;
          goto LAB_0c4036a0;
        }
LAB_0c4038c2:
        if (puVar17 != (uint *)0x0) goto LAB_0c403698;
        iVar3 = *param_3;
        *param_3 = 0;
        if (iVar3 == 0) {
          param_3[1] = 0;
          iVar3 = 0;
        }
        else {
          FUN_0c9c1eac(iVar3,param_3[1] << 2);
          iVar3 = *param_3;
          param_3[1] = 0;
        }
        puVar30 = (uint *)0x0;
      }
      puStack_2c = (uint *)((int)puVar26 << 2);
    }
    piVar16 = *(int **)(iVar3 + (int)puStack_2c);
joined_r0x0c4035ec:
    if (piVar16 == (int *)0x0) {
      iVar10 = param_3[2];
      param_3[2] = (int)piVar14;
      *piVar14 = iVar10;
      *(int **)(iVar3 + (int)puStack_2c) = param_3 + 2;
      if (*piVar14 != 0) {
        puVar31 = *(uint **)(*piVar14 + 4);
        if (((uint)puVar30 & (uint)((int)puVar30 + -1)) == 0) {
          puVar31 = (uint *)((uint)puVar31 & (uint)((int)puVar30 + -1));
        }
        else if (puVar30 <= puVar31) {
          puVar31 = (uint *)((int)puVar31 - (int)puVar30 * ((uint)puVar31 / (uint)puVar30));
        }
        *(int **)(*param_3 + (int)puVar31 * 4) = piVar14;
      }
    }
    else {
      *piVar14 = *piVar16;
      *piVar16 = (int)piVar14;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c4032ca:
    piVar14 = *(int **)(iStack_38 + 8);
    if (piVar14 != (int *)0x0) {
      puVar31 = puVar15 + 4;
LAB_0c4032e0:
      do {
        puVar30 = (uint *)puVar15[4];
        puVar26 = puVar31;
        puVar7 = puVar31;
        if (puVar30 != (uint *)0x0) {
          uVar25 = puVar30[4];
          do {
            puVar26 = puVar30;
            if (piVar14[2] < (int)uVar25) {
              puVar17 = (uint *)*puVar30;
              puVar7 = puVar30;
            }
            else {
              if (piVar14[2] <= (int)uVar25) {
                if (*puVar7 != 0) {
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) {
                    return;
                  }
                  goto LAB_0c4032e0;
                }
                break;
              }
              puVar17 = (uint *)puVar30[1];
              puVar7 = puVar30 + 1;
            }
            if (puVar17 == (uint *)0x0) break;
            uVar25 = puVar17[4];
            puVar30 = puVar17;
          } while( true );
        }
        piVar16 = (int *)FUN_0c9c1e5c(0x14);
        iVar3 = piVar14[2];
        *piVar16 = 0;
        piVar16[1] = 0;
        piVar16[4] = iVar3;
        piVar16[2] = (int)puVar26;
        *puVar7 = (uint)piVar16;
        uVar25 = *(uint *)puVar15[3];
        if (uVar25 != 0) {
          puVar15[3] = uVar25;
          piVar16 = (int *)*puVar7;
        }
        piVar27 = (int *)puVar15[4];
        bVar36 = piVar27 == piVar16;
        if (bVar36) {
          uVar25 = 1;
        }
        uVar13 = (undefined1)uVar25;
        if (!bVar36) {
          uVar13 = 0;
        }
        *(undefined1 *)(piVar16 + 3) = uVar13;
        if (!bVar36) {
          do {
            piVar9 = (int *)piVar16[2];
            if ((char)piVar9[3] != '\0') break;
            piVar18 = (int *)piVar9[2];
            piVar4 = (int *)*piVar18;
            if (piVar9 == piVar4) {
              piVar4 = (int *)piVar18[1];
              if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
                if ((int *)*piVar9 != piVar16) {
                  piVar16 = (int *)piVar9[1];
                  iVar3 = *piVar16;
                  piVar9[1] = iVar3;
                  if (iVar3 != 0) {
                    *(int **)(iVar3 + 8) = piVar9;
                    piVar18 = (int *)piVar9[2];
                  }
                  piVar16[2] = (int)piVar18;
                  piVar27 = (int *)*piVar18;
                  if (piVar9 == piVar27) {
                    *piVar18 = (int)piVar16;
                  }
                  if (piVar9 != piVar27) {
                    piVar18[1] = (int)piVar16;
                  }
                  *piVar16 = (int)piVar9;
                  piVar9[2] = (int)piVar16;
                  piVar18 = (int *)piVar16[2];
                  piVar9 = piVar16;
                }
                *(undefined1 *)(piVar9 + 3) = 1;
                iVar10 = *piVar18;
                *(undefined1 *)(piVar18 + 3) = 0;
                iVar3 = *(int *)(iVar10 + 4);
                *piVar18 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar18;
                }
                piVar27 = (int *)piVar18[2];
                *(int **)(iVar10 + 8) = piVar27;
                piVar16 = (int *)*piVar27;
                if (piVar16 == piVar18) {
                  *piVar27 = iVar10;
                }
                if (piVar16 != piVar18) {
                  piVar27[1] = iVar10;
                }
                *(int **)(iVar10 + 4) = piVar18;
                piVar18[2] = iVar10;
                break;
              }
            }
            else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if ((int *)*piVar9 == piVar16) {
                iVar3 = piVar16[1];
                *piVar9 = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar9;
                  piVar18 = (int *)piVar9[2];
                }
                piVar16[2] = (int)piVar18;
                piVar27 = (int *)*piVar18;
                if (piVar9 == piVar27) {
                  *piVar18 = (int)piVar16;
                }
                if (piVar9 != piVar27) {
                  piVar18[1] = (int)piVar16;
                }
                piVar16[1] = (int)piVar9;
                piVar9[2] = (int)piVar16;
                piVar18 = (int *)piVar16[2];
                piVar9 = piVar16;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              piVar16 = (int *)piVar18[1];
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar3 = *piVar16;
              piVar18[1] = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
              }
              puVar5 = (undefined4 *)piVar18[2];
              piVar16[2] = (int)puVar5;
              piVar27 = (int *)*puVar5;
              if (piVar27 == piVar18) {
                *puVar5 = piVar16;
              }
              if (piVar27 != piVar18) {
                puVar5[1] = piVar16;
              }
              *piVar16 = (int)piVar18;
              piVar18[2] = (int)piVar16;
              puVar15[5] = puVar15[5] + 1;
              goto LAB_0c4033de;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            *(bool *)(piVar18 + 3) = piVar27 == piVar18;
            *(undefined1 *)(piVar4 + 3) = 1;
            piVar16 = piVar18;
          } while (piVar27 != piVar18);
        }
        puVar15[5] = puVar15[5] + 1;
LAB_0c4033de:
        piVar14 = (int *)*piVar14;
      } while (piVar14 != (int *)0x0);
    }
    return;
  }
  if (-1 < (int)((uint)(byte)*puStack_34 << 0x1f)) {
    uVar25 = puStack_34[1];
    uVar8 = puStack_34[2];
    *puVar15 = *puStack_34;
    piVar14[3] = uVar25;
    piVar14[4] = uVar8;
LAB_0c403268:
    puVar7 = (uint *)(piVar14 + 6);
    piVar14[5] = (int)puVar7;
    piVar14[6] = 0;
    piVar14[7] = 0;
    goto LAB_0c403274;
  }
  puVar31 = (uint *)puStack_34[1];
  puVar17 = (uint *)puStack_34[2];
  if (puVar31 < (uint *)0xb) {
    *(byte *)puVar15 = (byte)((int)puVar31 << 1);
    iVar3 = (int)piVar14 + 9;
LAB_0c4037e4:
    func_0x0c595c58(iVar3,puVar17,(byte *)((int)puVar31 + 1));
    goto LAB_0c403268;
  }
  puVar7 = puStack_34;
  if (puVar31 < (uint *)0xfffffff0) {
    puStack_30 = (uint *)((uint)(puVar31 + 4) & 0xfffffff0);
    iVar3 = FUN_0c9c1e5c(puStack_30);
    piVar14[4] = iVar3;
    *puVar15 = (uint)puStack_30 | 1;
    piVar14[3] = (int)puVar31;
    goto LAB_0c4037e4;
  }
LAB_0c403990:
  uVar35 = 0xc403995;
  uVar43 = FUN_0ca47fd4();
  pbVar33 = (byte *)uVar43;
  bVar1 = *pbVar33;
  bVar36 = (bVar1 & 1) == 0;
  if (bVar36) {
    bVar1 = bVar1 >> 1;
  }
  pppppppuVar32 = (uint *******)(uint)bVar1;
  if (bVar36) {
    pbVar33 = pbVar33 + 1;
  }
  else {
    pppppppuVar32 = *(uint ********)(pbVar33 + 4);
    pbVar33 = *(byte **)(pbVar33 + 8);
  }
  pppppppuVar11 = pppppppuVar32;
  pppppppuVar28 = pppppppuVar32;
  pbVar34 = pbVar33;
  if ((uint *******)0x3 < pppppppuVar32) {
    do {
      pbVar2 = pbVar34 + 4;
      pppppppuVar11 =
           (uint *******)
           ((int)pppppppuVar11 * 0x5bd1e995 ^
           (*(int *)pbVar34 * 0x5bd1e995 ^ (uint)(*(int *)pbVar34 * 0x5bd1e995) >> 0x18) *
           0x5bd1e995);
      pbVar34 = pbVar2;
    } while (pbVar2 != pbVar33 + ((uint)(pppppppuVar32 + -1) & 0xfffffffc) + 4);
    pppppppuVar28 = (uint *******)((uint)pppppppuVar32 & 3);
    pbVar34 = pbVar33 + ((uint)(pppppppuVar32 + -1) & 0xfffffffc) + 4;
  }
  if (pppppppuVar28 == (uint *******)0x2) {
LAB_0c403a06:
    pppppppuVar11 = (uint *******)((uint)pppppppuVar11 ^ (uint)pbVar34[1] << 8);
LAB_0c403a0c:
    pppppppuVar11 = (uint *******)(((uint)*pbVar34 ^ (uint)pppppppuVar11) * 0x5bd1e995);
  }
  else {
    if (pppppppuVar28 == (uint *******)0x3) {
      pppppppuVar11 = (uint *******)((uint)pppppppuVar11 ^ (uint)pbVar34[2] << 0x10);
      goto LAB_0c403a06;
    }
    if (pppppppuVar28 == (uint *******)0x1) goto LAB_0c403a0c;
  }
  uVar25 = ((uint)pppppppuVar11 ^ (uint)pppppppuVar11 >> 0xd) * 0x5bd1e995;
  pppppppuVar11 = (uint *******)puVar7[1];
  pppppppuVar28 = (uint *******)(uVar25 ^ uVar25 >> 0xf);
  puStack_64 = puVar26;
  piStack_60 = piVar14;
  puStack_5c = puVar15;
  piStack_54 = param_3;
  puStack_50 = puVar30;
  puStack_4c = puVar17;
  puStack_48 = puVar31;
  uStack_44 = uVar35;
  if (pppppppuVar11 == (uint *******)0x0) {
    iStack_6c = 0;
    puStack_58 = (undefined1 *)&pbStack_40;
  }
  else {
    uVar25 = (int)pppppppuVar11 - 1;
    uStack_70 = (uint)pppppppuVar11 & uVar25;
    if (uStack_70 == 0) {
      pppppppuVar41 = (uint *******)((uint)pppppppuVar28 & uVar25);
    }
    else {
      pppppppuVar41 = pppppppuVar28;
      if (pppppppuVar11 <= pppppppuVar28) {
        pppppppuVar41 =
             (uint *******)
             ((int)pppppppuVar28 - (int)pppppppuVar11 * ((uint)pppppppuVar28 / (uint)pppppppuVar11))
        ;
      }
    }
    iStack_6c = (int)pppppppuVar41 << 2;
    piVar14 = *(int **)(*puVar7 + (int)pppppppuVar41 * 4);
    puStack_58 = (undefined1 *)&pbStack_40;
    if (piVar14 != (int *)0x0) {
      puStack_58 = (undefined1 *)&pbStack_40;
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        iStack_78 = (int)((ulonglong)uVar43 >> 0x20);
        puStack_74 = (uint *)uVar43;
        pppppppuVar19 = (uint *******)piVar14[1];
        puStack_7c = puVar7;
        if (pppppppuVar28 == pppppppuVar19) {
LAB_0c403a92:
          uVar8 = (uint)*(byte *)(piVar14 + 2);
          puVar31 = (uint *)(piVar14 + 2);
          if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c403a9e;
LAB_0c403c8c:
          if (pppppppuVar32 == (uint *******)(uVar8 >> 1)) {
            if (pppppppuVar32 == (uint *******)0x0) goto LAB_0c403b3e;
            pbVar34 = pbVar33 + -1;
            puVar7 = puVar31;
            while( true ) {
              puVar7 = (uint *)((int)puVar7 + 1);
              pbVar34 = pbVar34 + 1;
              if (*(byte *)puVar7 != *pbVar34) break;
              if ((byte *)((int)puVar31 + ((uVar8 >> 1) - (int)puVar7)) == (byte *)0x0)
              goto LAB_0c403b3e;
            }
          }
        }
        else {
          if (uStack_70 != 0) {
            do {
              if (pppppppuVar11 <= pppppppuVar19) {
                pppppppuVar19 =
                     (uint *******)
                     ((int)pppppppuVar19 -
                     (int)pppppppuVar11 * ((uint)pppppppuVar19 / (uint)pppppppuVar11));
              }
              if ((pppppppuVar41 != pppppppuVar19) ||
                 (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c403abe;
              pppppppuVar19 = (uint *******)piVar14[1];
            } while (pppppppuVar28 != pppppppuVar19);
            goto LAB_0c403a92;
          }
          do {
            if ((pppppppuVar41 != (uint *******)(uVar25 & (uint)pppppppuVar19)) ||
               (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c403abe;
            pppppppuVar19 = (uint *******)piVar14[1];
          } while (pppppppuVar28 != pppppppuVar19);
          uVar8 = (uint)*(byte *)(piVar14 + 2);
          puVar31 = (uint *)(piVar14 + 2);
          if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c403c8c;
LAB_0c403a9e:
          if ((uint *******)puVar31[1] == pppppppuVar32) {
            pbStack_80 = pbVar33;
            iVar3 = FUN_0ca4ed90(puVar31[2],pbVar33,pppppppuVar32);
            uVar43 = CONCAT44(iStack_78,puStack_74);
            pbVar33 = pbStack_80;
            if (iVar3 == 0) goto LAB_0c403b3e;
          }
        }
        puVar7 = puStack_7c;
      }
    }
  }
LAB_0c403abe:
  iStack_78 = (int)((ulonglong)uVar43 >> 0x20);
  puStack_74 = (uint *)uVar43;
  puVar30 = (uint *)FUN_0c9c1e5c(0x20);
  puVar31 = puVar30 + 2;
  if (puVar31 != (uint *)0x0) {
    if (-1 < (int)((uint)(byte)*puStack_74 << 0x1f)) {
      uVar25 = puStack_74[1];
      uVar8 = puStack_74[2];
      *puVar31 = *puStack_74;
      puVar30[3] = uVar25;
      puVar30[4] = uVar8;
LAB_0c403adc:
      puVar30[5] = (uint)(puVar30 + 6);
      puVar30[6] = 0;
      puVar30[7] = 0;
      goto LAB_0c403ae8;
    }
    pppppppuVar32 = (uint *******)puStack_74[1];
    pppppppuVar41 = (uint *******)puStack_74[2];
    if (pppppppuVar32 < (uint *******)0xb) {
      *(byte *)puVar31 = (byte)((int)pppppppuVar32 << 1);
      uVar25 = (int)puVar30 + 9;
LAB_0c404058:
      func_0x0c595c58(uVar25,pppppppuVar41,(int)pppppppuVar32 + 1);
      goto LAB_0c403adc;
    }
    if (pppppppuVar32 < (uint *******)0xfffffff0) {
      uStack_70 = (uint)(pppppppuVar32 + 4) & 0xfffffff0;
      uVar25 = FUN_0c9c1e5c(uStack_70);
      puVar30[4] = uVar25;
      *puVar31 = uStack_70 | 1;
      puVar30[3] = (uint)pppppppuVar32;
      goto LAB_0c404058;
    }
LAB_0c404204:
    uVar35 = 0xc404209;
    FUN_0ca47fd4();
    pppppppuVar19 = pppppppuRam201035d0;
    uStack_84 = uVar35;
    pppppppuStack_88 = pppppppuVar32;
    pppppppuStack_8c = pppppppuVar41;
    pppppppuStack_90 = pppppppuVar11;
    puStack_94 = puVar7;
    puStack_98 = (undefined1 *)&pbStack_80;
    puStack_9c = puVar31;
    puStack_a0 = puVar30;
    pppppppuStack_a4 = pppppppuVar28;
    pppppppuVar11 = (uint *******)0x0;
    pppppppuVar32 = (uint *******)0x201035cc;
    uStack_14c = 0xc402f75;
    uStack_148 = 0xc402ded;
    uStack_150 = 0x123;
    auStack_144[0] = 0;
    uStack_138 = 2;
    if (pppppppuRam201035d0 == (uint *******)0x0) {
LAB_0c404620:
      pppppppuVar41 = (uint *******)auStack_134;
      pppppppuVar11 = (uint *******)0x123;
      pppppppuStack_19c = pppppppuVar41;
      pppppppuVar28 = pppppppuRam201035d0;
joined_r0x0c404632:
      pppppppuVar19 = pppppppuVar28;
      pppppppuRam201035d0 = pppppppuVar28;
      if (pppppppuVar28 != (uint *******)0x0) {
        uVar25 = (int)pppppppuVar28 - 1;
        if (((uint)pppppppuVar28 & uVar25) == 0) {
          pppppppuVar29 = (uint *******)((uint)pppppppuVar11 & uVar25);
        }
        else {
          pppppppuVar29 = pppppppuVar11;
          if (pppppppuVar28 <= pppppppuVar11) {
            pppppppuVar29 =
                 (uint *******)
                 ((int)pppppppuVar11 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar11 / (uint)pppppppuVar28));
          }
        }
        pppppppuVar19 = (uint *******)((int)pppppppuVar29 << 2);
        if ((pppppppuRam201035cc[(int)pppppppuVar29] != (uint ******)0x0) &&
           (pppppuVar22 = *pppppppuRam201035cc[(int)pppppppuVar29], pppppuVar22 != (uint *****)0x0))
        {
          if (((uint)pppppppuVar28 & uVar25) == 0) {
            do {
              if (pppppppuVar11 == (uint *******)pppppuVar22[1]) {
                if (pppppppuVar11 == (uint *******)pppppuVar22[2]) goto joined_r0x0c404756;
              }
              else if (pppppppuVar29 != (uint *******)((uint)pppppuVar22[1] & uVar25)) break;
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
          else {
            do {
              pppppppuVar6 = (uint *******)pppppuVar22[1];
              if (pppppppuVar11 == pppppppuVar6) {
                if (pppppppuVar11 == (uint *******)pppppuVar22[2]) goto joined_r0x0c404756;
              }
              else {
                if (pppppppuVar28 <= pppppppuVar6) {
                  pppppppuVar6 = (uint *******)
                                 ((int)pppppppuVar6 -
                                 (int)pppppppuVar28 * ((uint)pppppppuVar6 / (uint)pppppppuVar28));
                }
                if (pppppppuVar29 != pppppppuVar6) break;
              }
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
        }
      }
      pppppppuVar29 = (uint *******)FUN_0c9c1e5c(0x24);
      pppppppuVar6 = pppppppuVar29 + 2;
      if (pppppppuVar6 != (uint *******)0x0) {
        ppppppuVar21 = pppppppuVar41[-6];
        pppppppuVar29[2] = pppppppuVar41[-7];
        ppppppuVar12 = pppppppuVar41[-5];
        pppppppuVar29[3] = ppppppuVar21;
        pppppppuVar29[4] = ppppppuVar12;
        if ((int)((uint)*(byte *)(pppppppuVar41 + -4) << 0x1f) < 0) {
          pppppppuVar42 = (uint *******)pppppppuVar41[-3];
          pppppppuStack_1a0 = (uint *******)pppppppuVar41[-2];
          if (pppppppuVar42 < (uint *******)0xb) {
            *(char *)(pppppppuVar29 + 5) = (char)((int)pppppppuVar42 << 1);
            ppppppuVar21 = (uint ******)((int)pppppppuVar29 + 0x15);
            pppppppuStack_1a4 = pppppppuVar6;
          }
          else {
            pppppppuStack_1ac = pppppppuVar6;
            if ((uint *******)0xffffffef < pppppppuVar42) goto LAB_0c405dec;
            pppppppuStack_1a4 = (uint *******)((uint)(pppppppuVar42 + 4) & 0xfffffff0);
            pppppppuStack_1a8 = pppppppuVar42;
            ppppppuVar21 = (uint ******)FUN_0c9c1e5c(pppppppuStack_1a4);
            pppppppuStack_1ac[4] = (uint ******)pppppppuStack_1a8;
            pppppppuStack_1ac[5] = ppppppuVar21;
            pppppppuStack_1ac[3] = (uint ******)((uint)pppppppuStack_1a4 | 1);
            pppppppuVar42 = pppppppuStack_1a8;
            pppppppuStack_1a4 = pppppppuStack_1ac;
          }
          func_0x0c595c58(ppppppuVar21,pppppppuStack_1a0,(int)pppppppuVar42 + 1);
          pppppppuVar6 = pppppppuStack_1a4;
        }
        else {
          ppppppuVar21 = pppppppuVar41[-3];
          ppppppuVar12 = pppppppuVar41[-2];
          pppppppuVar29[5] = pppppppuVar41[-4];
          pppppppuVar29[6] = ppppppuVar21;
          pppppppuVar29[7] = ppppppuVar12;
        }
        *(undefined1 *)(pppppppuVar6 + 6) = *(undefined1 *)(pppppppuVar41 + -1);
      }
      fVar37 = fRam201035dc;
      fVar39 = (float)(uRam201035d8 + 1);
      fVar38 = (float)pppppppuVar28 * fRam201035dc;
      pppppppuVar29[1] = (uint ******)pppppppuVar11;
      *pppppppuVar29 = (uint ******)0x0;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        pppppppuVar6 = pppppppuRam201035cc;
        if (pppppppuVar28 == (uint *******)0x0) {
          pppppppuVar19 = (uint *******)0x1;
          goto LAB_0c404a28;
        }
LAB_0c404710:
        ppppppuVar21 = *(uint *******)((int)pppppppuVar6 + (int)pppppppuVar19);
        if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c40471a;
LAB_0c404b48:
        pppppppuVar11 = pppppppuVar29;
        *pppppppuVar29 = (uint ******)pppppppuRam201035d4;
        pppppppuRam201035d4 = pppppppuVar11;
        *(undefined4 *)((int)pppppppuVar6 + (int)pppppppuVar19) = 0x201035d4;
        if (*pppppppuVar29 != (uint ******)0x0) {
          pppppppuVar11 = (uint *******)(*pppppppuVar29)[1];
          if (((uint)pppppppuVar28 & (int)pppppppuVar28 - 1U) == 0) {
            pppppppuVar11 = (uint *******)((uint)pppppppuVar11 & (int)pppppppuVar28 - 1U);
          }
          else if (pppppppuVar28 <= pppppppuVar11) {
            pppppppuVar11 =
                 (uint *******)
                 ((int)pppppppuVar11 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar11 / (uint)pppppppuVar28));
          }
          pppppppuRam201035cc[(int)pppppppuVar11] = (uint ******)pppppppuVar29;
        }
      }
      else {
        pppppppuVar19 = (uint *******)((int)pppppppuVar28 * 2);
        if (pppppppuVar28 < (uint *******)0x3) {
          pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
        }
        else if (((int)pppppppuVar28 - 1U & (uint)pppppppuVar28) != 0) {
          pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
        }
LAB_0c404a28:
        fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
        pppppppuVar42 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar42 < pppppppuVar19) {
          pppppppuVar42 = pppppppuVar19;
        }
        if (pppppppuVar42 == (uint *******)0x1) {
          if ((uint *******)0x1 < pppppppuRam201035d0) {
            pppppppuVar42 = (uint *******)0x2;
            goto LAB_0c404ce2;
          }
          pppppppuVar28 = (uint *******)FUN_0c9c1e5c(8);
          if (pppppppuRam201035cc != (uint *******)0x0) {
            pppppppuVar42 = (uint *******)0x2;
            pppppppuVar19 = pppppppuRam201035cc;
            pppppppuRam201035cc = pppppppuVar28;
            goto LAB_0c404a76;
          }
          pppppppuRam201035cc = pppppppuVar28;
          *pppppppuVar28 = (uint ******)0x0;
          pppppppuVar42 = (uint *******)0x2;
          pppppppuRam201035d0 = (uint *******)0x2;
LAB_0c404a94:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
            pppppppuVar28 = pppppppuRam201035d4;
            iVar3 = iVar3 + 4;
          } while (iVar3 != (int)pppppppuVar42 * 4);
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar42 - 1;
            pppppppuVar19 = (uint *******)pppppppuRam201035d4[1];
            if ((uVar25 & (uint)pppppppuVar42) != 0) {
              if (pppppppuVar42 <= pppppppuVar19) {
                pppppppuVar19 =
                     (uint *******)
                     ((int)pppppppuVar19 -
                     (int)pppppppuVar42 * ((uint)pppppppuVar19 / (uint)pppppppuVar42));
              }
              pppppppuRam201035cc[(int)pppppppuVar19] = (uint ******)0x201035d4;
              pppppppuVar6 = (uint *******)*pppppppuVar28;
joined_r0x0c404ad2:
              if (pppppppuVar6 != (uint *******)0x0) {
                do {
                  pppppppuVar23 = pppppppuVar6;
                  pppppppuVar24 = (uint *******)pppppppuVar23[1];
                  if (pppppppuVar42 <= pppppppuVar24) {
                    pppppppuVar24 =
                         (uint *******)
                         ((int)pppppppuVar24 -
                         (int)pppppppuVar42 * ((uint)pppppppuVar24 / (uint)pppppppuVar42));
                  }
                  if (pppppppuVar24 != pppppppuVar19) {
                    if (pppppppuRam201035cc[(int)pppppppuVar24] != (uint ******)0x0)
                    goto code_r0x0c404ae4;
                    pppppppuRam201035cc[(int)pppppppuVar24] = (uint ******)pppppppuVar28;
                  }
                  pppppppuVar6 = (uint *******)*pppppppuVar23;
                  pppppppuVar28 = pppppppuVar23;
                  pppppppuVar19 = pppppppuVar24;
                  if ((uint *******)*pppppppuVar23 == (uint *******)0x0) break;
                } while( true );
              }
              goto LAB_0c404b24;
            }
LAB_0c404ed4:
            pppppppuVar28 = pppppppuRam201035d4;
            pppppppuRam201035cc[(uint)pppppppuVar19 & uVar25] = (uint ******)0x201035d4;
            uVar8 = (uint)pppppppuVar19 & uVar25;
            pppppppuVar19 = (uint *******)*pppppppuVar28;
            while (pppppppuVar6 = pppppppuVar19, pppppppuVar6 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar6[1] & uVar25;
              if (uVar20 != uVar8) {
                if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar28;
                }
                else {
                  *pppppppuVar28 = *pppppppuVar6;
                  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[uVar20];
                  *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar6;
                  pppppppuVar6 = pppppppuVar28;
                  uVar20 = uVar8;
                }
              }
              uVar8 = uVar20;
              pppppppuVar28 = pppppppuVar6;
              pppppppuVar19 = (uint *******)*pppppppuVar6;
            }
          }
        }
        else {
          if (((int)pppppppuVar42 - 1U & (uint)pppppppuVar42) != 0) {
            pppppppuVar42 = (uint *******)FUN_0c9b1a94(pppppppuVar42);
          }
          if (pppppppuRam201035d0 < pppppppuVar42) {
            pppppppuVar28 = pppppppuRam201035d0;
            pppppppuVar19 = pppppppuVar42;
            if ((uint *******)0x3fffffff < pppppppuVar42) goto LAB_0c405dec;
            pppppppuVar28 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar42 << 2);
            bVar36 = pppppppuRam201035cc != (uint *******)0x0;
            pppppppuVar19 = pppppppuRam201035cc;
            pppppppuRam201035cc = pppppppuVar28;
            if (bVar36) {
LAB_0c404a76:
              FUN_0c9c1eac(pppppppuVar19,(int)pppppppuRam201035d0 << 2);
            }
            pppppppuRam201035d0 = pppppppuVar42;
            *pppppppuRam201035cc = (uint ******)0x0;
            if (pppppppuVar42 != (uint *******)0x1) goto LAB_0c404a94;
            if (pppppppuRam201035d4 != (uint *******)0x0) {
              uVar25 = 0;
              pppppppuVar19 = (uint *******)pppppppuRam201035d4[1];
              goto LAB_0c404ed4;
            }
          }
          else {
LAB_0c404ce2:
            pppppppuVar28 = pppppppuRam201035d0;
            if (pppppppuVar42 < pppppppuRam201035d0) {
              fVar37 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
              pppppppuVar19 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              pppppppuVar6 = pppppppuVar42;
              if ((pppppppuRam201035d0 < (uint *******)0x3) ||
                 (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) != 0)) {
                pppppppuVar19 = (uint *******)FUN_0c9b1a94();
                if (pppppppuVar42 < pppppppuVar19) {
LAB_0c404e10:
                  pppppppuVar6 = pppppppuVar19;
                  if (pppppppuVar28 <= pppppppuVar19) goto LAB_0c404b24;
                }
                else {
LAB_0c40505a:
                  pppppppuVar19 = pppppppuRam201035cc;
                  if (pppppppuVar42 == (uint *******)0x0) {
                    if (pppppppuRam201035cc == (uint *******)0x0) {
                      pppppppuVar6 = (uint *******)0x0;
                      pppppppuRam201035cc = pppppppuVar42;
                    }
                    else {
                      pppppppuRam201035cc = pppppppuVar42;
                      FUN_0c9c1eac(pppppppuVar19,(int)pppppppuRam201035d0 << 2);
                      pppppppuVar6 = pppppppuRam201035cc;
                    }
                    pppppppuVar28 = (uint *******)0x0;
                    pppppppuVar19 = (uint *******)((int)pppppppuVar11 << 2);
                    pppppppuRam201035d0 = pppppppuVar42;
                    goto LAB_0c404710;
                  }
                }
LAB_0c404d28:
                pppppppuVar19 = pppppppuVar42;
                if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c405dec;
              }
              else {
                if ((uint *******)0x1 < pppppppuVar19) {
                  pppppppuVar19 =
                       (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar19 + -1) & 0xff));
                  if (pppppppuVar42 < pppppppuVar19) goto LAB_0c404e10;
                  goto LAB_0c404d28;
                }
                if (pppppppuVar19 <= pppppppuVar42) goto LAB_0c40505a;
                pppppppuVar6 = (uint *******)0x1;
              }
              pppppppuStack_1a0 = pppppppuVar6;
              pppppppuVar19 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar6 * 4);
              pppppppuVar28 = pppppppuRam201035cc;
              bVar36 = pppppppuRam201035cc != (uint *******)0x0;
              pppppppuRam201035cc = pppppppuVar19;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar28,(int)pppppppuRam201035d0 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035d0 = pppppppuStack_1a0;
              *pppppppuRam201035cc = (uint ******)0x0;
              if (pppppppuStack_1a0 == (uint *******)0x1) {
                if (pppppppuRam201035d4 != (uint *******)0x0) {
                  pppppppuVar28 = (uint *******)pppppppuRam201035d4[1];
                  goto LAB_0c405c84;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
                  pppppppuVar19 = pppppppuRam201035d4;
                  iVar3 = iVar3 + 4;
                } while ((int)pppppppuVar6 * 4 - iVar3 != 0);
                if (pppppppuRam201035d4 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuStack_1a0 - 1;
                  pppppppuVar28 = (uint *******)pppppppuRam201035d4[1];
                  if ((uVar25 & (uint)pppppppuStack_1a0) != 0) {
                    if (pppppppuStack_1a0 <= pppppppuVar28) {
                      pppppppuVar28 =
                           (uint *******)
                           ((int)pppppppuVar28 -
                           (int)pppppppuStack_1a0 * ((uint)pppppppuVar28 / (uint)pppppppuStack_1a0))
                      ;
                    }
                    pppppppuRam201035cc[(int)pppppppuVar28] = (uint ******)0x201035d4;
                    pppppppuVar6 = (uint *******)*pppppppuVar19;
joined_r0x0c404dac:
                    if (pppppppuVar6 != (uint *******)0x0) {
                      do {
                        pppppppuVar42 = pppppppuVar6;
                        pppppppuVar23 = (uint *******)pppppppuVar42[1];
                        if (pppppppuStack_1a0 <= pppppppuVar23) {
                          pppppppuVar23 =
                               (uint *******)
                               ((int)pppppppuVar23 -
                               (int)pppppppuStack_1a0 *
                               ((uint)pppppppuVar23 / (uint)pppppppuStack_1a0));
                        }
                        if (pppppppuVar23 != pppppppuVar28) {
                          if (pppppppuRam201035cc[(int)pppppppuVar23] != (uint ******)0x0)
                          goto code_r0x0c404dc4;
                          pppppppuRam201035cc[(int)pppppppuVar23] = (uint ******)pppppppuVar19;
                        }
                        pppppppuVar6 = (uint *******)*pppppppuVar42;
                        pppppppuVar19 = pppppppuVar42;
                        pppppppuVar28 = pppppppuVar23;
                        if ((uint *******)*pppppppuVar42 == (uint *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c404b24;
                  }
LAB_0c405c84:
                  pppppppuVar19 = pppppppuRam201035d4;
                  pppppppuRam201035cc[(uint)pppppppuVar28 & uVar25] = (uint ******)0x201035d4;
                  uVar8 = (uint)pppppppuVar28 & uVar25;
                  pppppppuVar28 = (uint *******)*pppppppuVar19;
                  while (pppppppuVar6 = pppppppuVar28, pppppppuVar6 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar6[1] & uVar25;
                    if (uVar20 != uVar8) {
                      if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar19;
                      }
                      else {
                        *pppppppuVar19 = *pppppppuVar6;
                        *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[uVar20];
                        *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar6;
                        pppppppuVar6 = pppppppuVar19;
                        uVar20 = uVar8;
                      }
                    }
                    uVar8 = uVar20;
                    pppppppuVar19 = pppppppuVar6;
                    pppppppuVar28 = (uint *******)*pppppppuVar6;
                  }
                }
              }
            }
          }
        }
LAB_0c404b24:
        pppppppuVar28 = pppppppuRam201035d0;
        pppppppuVar6 = pppppppuRam201035cc;
        if (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) == 0) {
          pppppppuVar11 = (uint *******)((uint)pppppppuVar11 & (int)pppppppuRam201035d0 - 1U);
LAB_0c404b78:
          pppppppuVar19 = (uint *******)((int)pppppppuVar11 << 2);
          goto LAB_0c404710;
        }
        if (pppppppuVar11 < pppppppuRam201035d0) goto LAB_0c404b78;
        iVar3 = (int)pppppppuVar11 -
                (int)pppppppuRam201035d0 * ((uint)pppppppuVar11 / (uint)pppppppuRam201035d0);
        pppppppuVar19 = (uint *******)(iVar3 * 4);
        ppppppuVar21 = pppppppuRam201035cc[iVar3];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c404b48;
LAB_0c40471a:
        *pppppppuVar29 = (uint ******)*ppppppuVar21;
        *ppppppuVar21 = (uint *****)pppppppuVar29;
      }
      uRam201035d8 = uRam201035d8 + 1;
      if (pppppppuVar41 != pppppppuStack_19c) goto LAB_0c404688;
      goto LAB_0c404322;
    }
    do {
      pppppppuRam201035cc[(int)pppppppuVar11] = (uint ******)0x0;
      pppppppuVar28 = pppppppuRam201035d4;
      pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
    } while (pppppppuVar19 != pppppppuVar11);
    pppppppuRam201035d4 = (uint *******)0x0;
    uRam201035d8 = 0;
    if (pppppppuVar28 == (uint *******)0x0) goto LAB_0c404620;
    pppppppuVar28[2] = (uint ******)0x123;
    pppppppuVar28[3] = (uint ******)0xc402f75;
    pppppppuVar28[4] = (uint ******)0xc402ded;
    FUN_0c9c2ef4(pppppppuVar28 + 5,auStack_144);
    *(undefined1 *)(pppppppuVar28 + 8) = uStack_138;
    pppppppuVar19 = (uint *******)pppppppuVar28[2];
    pppppppuVar29 = (uint *******)*pppppppuVar28;
    pppppppuVar28[1] = (uint ******)pppppppuVar19;
    if (pppppppuRam201035d0 == (uint *******)0x0) {
      fVar37 = (float)FPRoundInt((float)(uRam201035d8 + 1) / fRam201035dc,0x20,1,0);
      pppppppuVar11 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      if (pppppppuVar11 < (uint *******)0x2) {
        pppppppuVar32 = (uint *******)FUN_0c9c1e5c(8);
        if (pppppppuRam201035cc != (uint *******)0x0) {
          pppppppuVar11 = (uint *******)0x2;
          pppppppuVar41 = pppppppuRam201035cc;
          pppppppuRam201035cc = pppppppuVar32;
LAB_0c40512a:
          FUN_0c9c1eac(pppppppuVar41,(int)pppppppuRam201035d0 << 2);
          goto LAB_0c405138;
        }
        pppppppuVar11 = (uint *******)0x2;
        pppppppuRam201035cc = pppppppuVar32;
        *pppppppuVar32 = (uint ******)0x0;
        pppppppuRam201035d0 = (uint *******)0x2;
LAB_0c405146:
        iVar3 = 4;
        do {
          *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
          pppppppuVar32 = pppppppuRam201035d4;
          iVar3 = iVar3 + 4;
        } while (iVar3 != (int)pppppppuVar11 * 4);
        if (pppppppuRam201035d4 != (uint *******)0x0) {
          uVar25 = (int)pppppppuVar11 - 1;
          pppppppuVar41 = (uint *******)pppppppuRam201035d4[1];
          if ((uVar25 & (uint)pppppppuVar11) != 0) {
            if (pppppppuVar11 <= pppppppuVar41) {
              pppppppuVar41 =
                   (uint *******)
                   ((int)pppppppuVar41 -
                   (int)pppppppuVar11 * ((uint)pppppppuVar41 / (uint)pppppppuVar11));
            }
            pppppppuRam201035cc[(int)pppppppuVar41] = (uint ******)0x201035d4;
            pppppppuVar19 = (uint *******)*pppppppuVar32;
joined_r0x0c405186:
            if (pppppppuVar19 != (uint *******)0x0) {
              do {
                pppppppuVar6 = pppppppuVar19;
                pppppppuVar42 = (uint *******)pppppppuVar6[1];
                if (pppppppuVar11 <= pppppppuVar42) {
                  pppppppuVar42 =
                       (uint *******)
                       ((int)pppppppuVar42 -
                       (int)pppppppuVar11 * ((uint)pppppppuVar42 / (uint)pppppppuVar11));
                }
                if (pppppppuVar42 != pppppppuVar41) {
                  if (pppppppuRam201035cc[(int)pppppppuVar42] != (uint ******)0x0)
                  goto code_r0x0c405198;
                  pppppppuRam201035cc[(int)pppppppuVar42] = (uint ******)pppppppuVar32;
                }
                pppppppuVar19 = (uint *******)*pppppppuVar6;
                pppppppuVar32 = pppppppuVar6;
                pppppppuVar41 = pppppppuVar42;
                if ((uint *******)*pppppppuVar6 == (uint *******)0x0) break;
              } while( true );
            }
            goto LAB_0c4051d8;
          }
LAB_0c405910:
          pppppppuVar32 = pppppppuRam201035d4;
          pppppppuRam201035cc[uVar25 & (uint)pppppppuVar41] = (uint ******)0x201035d4;
          uVar8 = uVar25 & (uint)pppppppuVar41;
          pppppppuVar11 = (uint *******)*pppppppuVar32;
          while (pppppppuVar41 = pppppppuVar11, pppppppuVar41 != (uint *******)0x0) {
            uVar20 = (uint)pppppppuVar41[1] & uVar25;
            if (uVar20 != uVar8) {
              if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar32;
              }
              else {
                *pppppppuVar32 = *pppppppuVar41;
                *pppppppuVar41 = (uint ******)*pppppppuRam201035cc[uVar20];
                *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar41;
                pppppppuVar41 = pppppppuVar32;
                uVar20 = uVar8;
              }
            }
            uVar8 = uVar20;
            pppppppuVar32 = pppppppuVar41;
            pppppppuVar11 = (uint *******)*pppppppuVar41;
          }
        }
      }
      else {
        if (pppppppuVar11 == (uint *******)0x0) {
          pppppppuVar11 = (uint *******)0x1;
        }
        if (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) != 0) goto LAB_0c40565a;
LAB_0c405110:
        pppppppuVar19 = pppppppuRam201035d0;
        if ((uint *******)0x3fffffff < pppppppuVar11) goto LAB_0c405dec;
        pppppppuVar32 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar11 << 2);
        bVar36 = pppppppuRam201035cc != (uint *******)0x0;
        pppppppuVar41 = pppppppuRam201035cc;
        pppppppuRam201035cc = pppppppuVar32;
        if (bVar36) goto LAB_0c40512a;
LAB_0c405138:
        uVar25 = 0;
        pppppppuRam201035d0 = pppppppuVar11;
        *pppppppuRam201035cc = (uint ******)0x0;
        if (pppppppuVar11 != (uint *******)0x1) goto LAB_0c405146;
        if (pppppppuRam201035d4 != (uint *******)0x0) {
          pppppppuVar41 = (uint *******)pppppppuRam201035d4[1];
          goto LAB_0c405910;
        }
      }
LAB_0c4051d8:
      uVar8 = (int)pppppppuRam201035d0 - 1;
      pppppppuVar19 = (uint *******)pppppppuVar28[1];
      uVar25 = (uint)pppppppuRam201035d0 & uVar8;
LAB_0c4051e6:
      pppppppuVar32 = pppppppuRam201035d0;
      pppppppuVar41 = pppppppuRam201035cc;
      if (uVar25 == 0) goto LAB_0c405558;
      if (pppppppuRam201035d0 <= pppppppuVar19) {
        pppppppuVar19 =
             (uint *******)
             ((int)pppppppuVar19 -
             (int)pppppppuRam201035d0 * ((uint)pppppppuVar19 / (uint)pppppppuRam201035d0));
      }
      ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar19];
      if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c405202;
LAB_0c405566:
      *pppppppuVar28 = (uint ******)pppppppuRam201035d4;
      pppppppuRam201035d4 = pppppppuVar28;
      pppppppuRam201035cc[(int)pppppppuVar19] = (uint ******)0x201035d4;
      if (*pppppppuVar28 != (uint ******)0x0) {
        pppppppuVar11 = (uint *******)(*pppppppuVar28)[1];
        if (uVar25 == 0) {
          pppppppuVar11 = (uint *******)((uint)pppppppuVar11 & uVar8);
        }
        else if (pppppppuVar32 <= pppppppuVar11) {
          pppppppuVar11 =
               (uint *******)
               ((int)pppppppuVar11 -
               (int)pppppppuVar32 * ((uint)pppppppuVar11 / (uint)pppppppuVar32));
        }
        pppppppuRam201035cc[(int)pppppppuVar11] = (uint ******)pppppppuVar28;
      }
    }
    else {
      uVar8 = (int)pppppppuRam201035d0 - 1;
      uVar25 = (uint)pppppppuRam201035d0 & uVar8;
      pppppppuVar41 = pppppppuRam201035cc;
      if (uVar25 == 0) {
        pppppppuVar11 = (uint *******)((uint)pppppppuVar19 & uVar8);
        ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar11];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4055b2;
LAB_0c4042a8:
        pppppuVar22 = *ppppppuVar21;
        if (pppppuVar22 == (uint *****)0x0) goto LAB_0c4055b2;
        if (uVar25 == 0) {
          do {
            while (pppppppuVar19 != (uint *******)pppppuVar22[1]) {
              if ((pppppppuVar11 != (uint *******)(uVar8 & (uint)pppppuVar22[1])) ||
                 (pppppuVar22 = (uint *****)*pppppuVar22, pppppuVar22 == (uint *****)0x0))
              goto LAB_0c4056be;
            }
            if ((uint ******)pppppuVar22[2] == pppppppuVar28[2]) goto LAB_0c4042e4;
            pppppuVar22 = (uint *****)*pppppuVar22;
          } while (pppppuVar22 != (uint *****)0x0);
LAB_0c4056be:
          pppppppuVar41 = (uint *******)0x0;
        }
        else {
          do {
            pppppppuVar6 = (uint *******)pppppuVar22[1];
            if (pppppppuVar19 == pppppppuVar6) {
              if (pppppppuVar28[2] == (uint ******)pppppuVar22[2]) goto LAB_0c4042e4;
            }
            else {
              if (pppppppuRam201035d0 <= pppppppuVar6) {
                pppppppuVar41 = (uint *******)((uint)pppppppuVar6 / (uint)pppppppuRam201035d0);
                pppppppuVar6 = (uint *******)
                               ((int)pppppppuVar6 - (int)pppppppuRam201035d0 * (int)pppppppuVar41);
              }
              if (pppppppuVar11 != pppppppuVar6) break;
            }
            pppppuVar22 = (uint *****)*pppppuVar22;
          } while (pppppuVar22 != (uint *****)0x0);
        }
        fVar38 = (float)(uRam201035d8 + 1);
        fVar37 = (float)pppppppuRam201035d0 * fRam201035dc;
        if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37))) goto LAB_0c4054aa;
        uVar25 = (uint)pppppppuRam201035d0 & uVar8;
        goto LAB_0c4051e6;
      }
      pppppppuVar11 = pppppppuVar19;
      if (pppppppuRam201035d0 <= pppppppuVar19) {
        pppppppuVar11 =
             (uint *******)
             ((int)pppppppuVar19 -
             (int)pppppppuRam201035d0 * ((uint)pppppppuVar19 / (uint)pppppppuRam201035d0));
      }
      ppppppuVar21 = pppppppuRam201035cc[(int)pppppppuVar11];
      if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c4042a8;
LAB_0c4055b2:
      fVar38 = (float)(uRam201035d8 + 1);
      if (-1 < (int)((uint)((float)pppppppuRam201035d0 * fRam201035dc < fVar38) << 0x1f))
      goto LAB_0c4051e6;
LAB_0c4054aa:
      pppppppuVar19 = (uint *******)((int)pppppppuRam201035d0 * 2);
      if (pppppppuRam201035d0 < (uint *******)0x3) {
        fVar37 = (float)FPRoundInt(fVar38 / fRam201035dc,0x20,1,0);
        pppppppuVar11 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar11 < (uint *******)((int)pppppppuVar19 + 1)) {
          pppppppuVar11 = (uint *******)((int)pppppppuVar19 + 1);
        }
        if (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) == 0) goto LAB_0c405110;
LAB_0c40565a:
        pppppppuVar11 = (uint *******)FUN_0c9b1a94(pppppppuVar11);
LAB_0c4054e0:
        if (pppppppuRam201035d0 < pppppppuVar11) goto LAB_0c405110;
        if (pppppppuVar11 < pppppppuRam201035d0) goto LAB_0c4054ea;
        goto LAB_0c4051d8;
      }
      fVar37 = (float)FPRoundInt(fVar38 / fRam201035dc,0x20,1,0);
      pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      if (uVar25 != 0) {
        pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
      }
      pppppppuVar11 = pppppppuVar19;
      if (pppppppuVar19 < pppppppuVar6) {
        pppppppuVar11 = pppppppuVar6;
      }
      if (pppppppuVar11 != (uint *******)0x1) {
        if (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) != 0) goto LAB_0c40565a;
        goto LAB_0c4054e0;
      }
      pppppppuVar11 = (uint *******)0x2;
LAB_0c4054ea:
      pppppppuVar19 = pppppppuRam201035d0;
      fVar37 = (float)FPRoundInt((float)uRam201035d8 / fRam201035dc,0x20,1,0);
      pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      pppppppuVar41 = pppppppuVar11;
      if (((uint *******)0x2 < pppppppuRam201035d0) &&
         (((int)pppppppuRam201035d0 - 1U & (uint)pppppppuRam201035d0) == 0)) {
        if ((uint *******)0x1 < pppppppuVar6) {
          pppppppuVar6 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar6 + -1) & 0xff));
          if (pppppppuVar11 < pppppppuVar6) goto LAB_0c4057cc;
          goto LAB_0c4057d2;
        }
        if (pppppppuVar6 <= pppppppuVar11) goto LAB_0c405526;
        pppppppuVar41 = (uint *******)0x1;
LAB_0c4057da:
        pppppppuVar11 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar41 * 4);
        pppppppuVar32 = pppppppuRam201035cc;
        bVar36 = pppppppuRam201035cc != (uint *******)0x0;
        pppppppuRam201035cc = pppppppuVar11;
        if (bVar36) {
          FUN_0c9c1eac(pppppppuVar32,(int)pppppppuRam201035d0 << 2);
        }
        uVar25 = 0;
        pppppppuRam201035d0 = pppppppuVar41;
        *pppppppuRam201035cc = (uint ******)0x0;
        if (pppppppuVar41 == (uint *******)0x1) {
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            pppppppuVar11 = (uint *******)pppppppuRam201035d4[1];
LAB_0c405d04:
            pppppppuVar32 = pppppppuRam201035d4;
            pppppppuRam201035cc[(uint)pppppppuVar11 & uVar25] = (uint ******)0x201035d4;
            uVar8 = (uint)pppppppuVar11 & uVar25;
            pppppppuVar11 = (uint *******)*pppppppuVar32;
            while (pppppppuVar41 = pppppppuVar11, pppppppuVar41 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar41[1] & uVar25;
              if (uVar20 != uVar8) {
                if (pppppppuRam201035cc[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035cc[uVar20] = (uint ******)pppppppuVar32;
                }
                else {
                  *pppppppuVar32 = *pppppppuVar41;
                  *pppppppuVar41 = (uint ******)*pppppppuRam201035cc[uVar20];
                  *pppppppuRam201035cc[uVar20] = (uint *****)pppppppuVar41;
                  pppppppuVar41 = pppppppuVar32;
                  uVar20 = uVar8;
                }
              }
              uVar8 = uVar20;
              pppppppuVar32 = pppppppuVar41;
              pppppppuVar11 = (uint *******)*pppppppuVar41;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035cc + iVar3) = 0;
            pppppppuVar32 = pppppppuRam201035d4;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar41 * 4 != iVar3);
          if (pppppppuRam201035d4 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar41 - 1;
            pppppppuVar11 = (uint *******)pppppppuRam201035d4[1];
            if ((uVar25 & (uint)pppppppuVar41) == 0) goto LAB_0c405d04;
            if (pppppppuVar41 <= pppppppuVar11) {
              pppppppuVar11 =
                   (uint *******)
                   ((int)pppppppuVar11 -
                   (int)pppppppuVar41 * ((uint)pppppppuVar11 / (uint)pppppppuVar41));
            }
            pppppppuRam201035cc[(int)pppppppuVar11] = (uint ******)0x201035d4;
            pppppppuVar19 = (uint *******)*pppppppuVar32;
            while (pppppppuVar6 = pppppppuVar19, pppppppuVar6 != (uint *******)0x0) {
              pppppppuVar42 = (uint *******)pppppppuVar6[1];
              if (pppppppuVar41 <= pppppppuVar42) {
                pppppppuVar42 =
                     (uint *******)
                     ((int)pppppppuVar42 -
                     (int)pppppppuVar41 * ((uint)pppppppuVar42 / (uint)pppppppuVar41));
              }
              if (pppppppuVar42 != pppppppuVar11) {
                if (pppppppuRam201035cc[(int)pppppppuVar42] == (uint ******)0x0) {
                  pppppppuRam201035cc[(int)pppppppuVar42] = (uint ******)pppppppuVar32;
                }
                else {
                  *pppppppuVar32 = *pppppppuVar6;
                  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar42];
                  *pppppppuRam201035cc[(int)pppppppuVar42] = (uint *****)pppppppuVar6;
                  pppppppuVar6 = pppppppuVar32;
                  pppppppuVar42 = pppppppuVar11;
                }
              }
              pppppppuVar11 = pppppppuVar42;
              pppppppuVar32 = pppppppuVar6;
              pppppppuVar19 = (uint *******)*pppppppuVar6;
            }
          }
        }
        goto LAB_0c4051d8;
      }
      pppppppuVar6 = (uint *******)FUN_0c9b1a94();
      if (pppppppuVar11 < pppppppuVar6) {
LAB_0c4057cc:
        pppppppuVar41 = pppppppuVar6;
        if (pppppppuVar19 <= pppppppuVar6) goto LAB_0c4051d8;
LAB_0c4057d2:
        if ((uint *******)0x3fffffff < pppppppuVar41) goto LAB_0c405dec;
        goto LAB_0c4057da;
      }
LAB_0c405526:
      pppppppuVar6 = pppppppuRam201035cc;
      if (pppppppuVar11 != (uint *******)0x0) goto LAB_0c4057d2;
      bVar36 = pppppppuRam201035cc != (uint *******)0x0;
      pppppppuVar41 = pppppppuRam201035cc;
      pppppppuRam201035cc = pppppppuVar11;
      if (bVar36) {
        FUN_0c9c1eac(pppppppuVar6,(int)pppppppuRam201035d0 << 2);
        pppppppuVar41 = pppppppuRam201035cc;
      }
      uVar8 = 0xffffffff;
      pppppppuVar19 = (uint *******)pppppppuVar28[1];
      pppppppuVar32 = (uint *******)0x0;
      pppppppuRam201035d0 = pppppppuVar11;
LAB_0c405558:
      pppppppuVar19 = (uint *******)((uint)pppppppuVar19 & uVar8);
      ppppppuVar21 = pppppppuVar41[(int)pppppppuVar19];
      uVar25 = 0;
      if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c405566;
LAB_0c405202:
      *pppppppuVar28 = (uint ******)*ppppppuVar21;
      *ppppppuVar21 = (uint *****)pppppppuVar28;
    }
    uRam201035d8 = uRam201035d8 + 1;
LAB_0c4042e4:
    if (pppppppuVar29 != (uint *******)0x0) {
      bVar1 = *(byte *)(pppppppuVar29 + 5);
      pppppppuVar32 = (uint *******)*pppppppuVar29;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(pppppppuVar29[7],(uint)pppppppuVar29[5] & 0xfffffffe);
          FUN_0c9c1eac(pppppppuVar29,0x24);
        }
        else {
          FUN_0c9c1eac(pppppppuVar29,0x24);
        }
        if (pppppppuVar32 == (uint *******)0x0) break;
        bVar1 = *(byte *)(pppppppuVar32 + 5);
        pppppppuVar29 = pppppppuVar32;
        pppppppuVar32 = (uint *******)*pppppppuVar32;
      }
    }
LAB_0c404322:
    if ((int)(auStack_144[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_13c,auStack_144[0] & 0xfffffffe);
    }
    pppppppuVar32 = pppppppuRam201035e4;
    pppppppuVar11 = (uint *******)0x0;
    uStack_193 = uRam2cc1bf58;
    uStack_191 = uRam2cc1bf5a;
    uStack_190 = uStack_190 & 0xffffff00;
    uStack_198 = CONCAT31((int3)uRam2cc1bf54,0xe);
    uStack_194 = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
    uStack_174 = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_194));
    uStack_178 = uStack_198;
    uStack_170 = uStack_190;
    uStack_187 = uRam2cc1bf60;
    auStack_134 = (undefined1  [4])0x25;
    uStack_185 = uRam2cc1bf62;
    uStack_11c = 2;
    pppppppuStack_130 = (uint *******)0xc402dc5;
    pppppppuStack_12c = (uint *******)&UNK_0c405ee5;
    uStack_128 = uStack_198;
    uStack_124 = uStack_174;
    uStack_120 = uStack_190;
    uStack_184 = uStack_184 & 0xffffff00;
    uStack_18c = CONCAT31((int3)uRam2cc1bf5c,0xe);
    uStack_188 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
    uStack_15c = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_188));
    uStack_160 = uStack_18c;
    uStack_158 = uStack_184;
    ppppppuStack_118 = (uint ******)0xb;
    uStack_114 = 0xc402dd9;
    puStack_110 = &UNK_0c406291;
    uStack_fc = 0xb5;
    uStack_f8 = 0xc402e35;
    puStack_f4 = &UNK_0c4061a5;
    uStack_e0 = 0x48;
    uStack_c4 = 0xa8;
    uStack_dc = 0xc402e79;
    uStack_100 = 2;
    uStack_d8 = 0xc405df9;
    uStack_f0 = 0;
    puStack_c0 = &UNK_0c406551;
    uStack_e4 = 2;
    uStack_bc = 0xc402e11;
    uStack_d4 = 0;
    uStack_c8 = 2;
    uStack_b8 = 0;
    uStack_ac = 2;
    uStack_10c = uStack_18c;
    uStack_108 = uStack_15c;
    uStack_104 = uStack_184;
    if (pppppppuRam201035e4 != (uint *******)0x0) {
      do {
        pppppppuRam201035e0[(int)pppppppuVar11] = (uint ******)0x0;
        pppppppuVar41 = pppppppuRam201035e8;
        pppppppuVar11 = (uint *******)((int)pppppppuVar11 + 1);
      } while (pppppppuVar32 != pppppppuVar11);
      pppppppuRam201035e8 = (uint *******)0x0;
      uRam201035ec = 0;
      if (pppppppuVar41 != (uint *******)0x0) {
        pppppppuVar19 = &ppppppuStack_118;
        pppppppuVar11 = pppppppuVar41;
        do {
          pppppppuVar32 = pppppppuVar11;
          pppppppuVar29 = pppppppuVar32 + 2;
          pppppppuVar32[2] = pppppppuVar19[-7];
          pppppppuVar32[3] = pppppppuVar19[-6];
          pppppppuVar32[4] = pppppppuVar19[-5];
          pppppppuStack_19c = pppppppuVar19;
          FUN_0c9c2ef4(pppppppuVar32 + 5,pppppppuVar19 + -4);
          pppppppuVar28 = (uint *******)*pppppppuVar29;
          *(undefined1 *)(pppppppuVar32 + 8) = *(undefined1 *)(pppppppuVar19 + -1);
          pppppppuVar11 = (uint *******)*pppppppuVar32;
          pppppppuVar32[1] = (uint ******)pppppppuVar28;
          if (pppppppuRam201035e4 == (uint *******)0x0) {
            fVar37 = (float)FPRoundInt((float)(uRam201035ec + 1) / fRam201035f0,0x20,1,0);
            pppppppuVar29 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            if (pppppppuVar29 < (uint *******)0x2) {
              pppppppuVar28 = (uint *******)FUN_0c9c1e5c(8);
              if (pppppppuRam201035e0 != (uint *******)0x0) {
                pppppppuVar29 = (uint *******)0x2;
                pppppppuVar41 = pppppppuRam201035e0;
                pppppppuRam201035e0 = pppppppuVar28;
                goto LAB_0c405266;
              }
              pppppppuVar29 = (uint *******)0x2;
              pppppppuRam201035e0 = pppppppuVar28;
              *pppppppuVar28 = (uint ******)0x0;
              pppppppuRam201035e4 = (uint *******)0x2;
LAB_0c405282:
              iVar3 = 4;
              do {
                *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                pppppppuVar28 = pppppppuRam201035e8;
                iVar3 = iVar3 + 4;
              } while (iVar3 != (int)pppppppuVar29 * 4);
              if (pppppppuRam201035e8 != (uint *******)0x0) {
                uVar25 = (int)pppppppuVar29 - 1;
                pppppppuVar41 = (uint *******)pppppppuRam201035e8[1];
                if ((uVar25 & (uint)pppppppuVar29) != 0) {
                  if (pppppppuVar29 <= pppppppuVar41) {
                    pppppppuVar41 =
                         (uint *******)
                         ((int)pppppppuVar41 -
                         (int)pppppppuVar29 * ((uint)pppppppuVar41 / (uint)pppppppuVar29));
                  }
                  pppppppuRam201035e0[(int)pppppppuVar41] = (uint ******)0x201035e8;
                  pppppppuVar6 = (uint *******)*pppppppuVar28;
joined_r0x0c4052c0:
                  if (pppppppuVar6 != (uint *******)0x0) {
                    do {
                      pppppppuVar42 = (uint *******)pppppppuVar6[1];
                      if (pppppppuVar29 <= pppppppuVar42) {
                        pppppppuVar42 =
                             (uint *******)
                             ((int)pppppppuVar42 -
                             (int)pppppppuVar29 * ((uint)pppppppuVar42 / (uint)pppppppuVar29));
                      }
                      if (pppppppuVar42 != pppppppuVar41) {
                        if (pppppppuRam201035e0[(int)pppppppuVar42] != (uint ******)0x0)
                        goto code_r0x0c4052d2;
                        pppppppuRam201035e0[(int)pppppppuVar42] = (uint ******)pppppppuVar28;
                      }
                      pppppppuVar23 = (uint *******)*pppppppuVar6;
                      pppppppuVar41 = pppppppuVar42;
                      pppppppuVar28 = pppppppuVar6;
                      pppppppuVar6 = pppppppuVar23;
                      if (pppppppuVar23 == (uint *******)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c405312;
                }
                goto LAB_0c4058aa;
              }
            }
            else {
              if (pppppppuVar29 == (uint *******)0x0) {
                pppppppuVar29 = (uint *******)0x1;
              }
              if (((int)pppppppuVar29 - 1U & (uint)pppppppuVar29) != 0) goto LAB_0c40568a;
LAB_0c40524c:
              pppppppuVar28 = pppppppuRam201035e4;
              if ((uint *******)0x3fffffff < pppppppuVar29) goto LAB_0c405dec;
              pppppppuVar28 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar29 << 2);
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuVar41 = pppppppuRam201035e0;
              pppppppuRam201035e0 = pppppppuVar28;
              if (bVar36) {
LAB_0c405266:
                FUN_0c9c1eac(pppppppuVar41,(int)pppppppuRam201035e4 << 2);
              }
              pppppppuRam201035e4 = pppppppuVar29;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuVar29 != (uint *******)0x1) goto LAB_0c405282;
              if (pppppppuRam201035e8 == (uint *******)0x0) goto LAB_0c405312;
              uVar25 = 0;
              pppppppuVar41 = (uint *******)pppppppuRam201035e8[1];
LAB_0c4058aa:
              pppppppuVar28 = pppppppuRam201035e8;
              pppppppuRam201035e0[(uint)pppppppuVar41 & uVar25] = (uint ******)0x201035e8;
              uVar8 = (uint)pppppppuVar41 & uVar25;
              pppppppuVar41 = (uint *******)*pppppppuVar28;
              while (pppppppuVar29 = pppppppuVar41, pppppppuVar29 != (uint *******)0x0) {
                uVar20 = (uint)pppppppuVar29[1] & uVar25;
                if (uVar20 != uVar8) {
                  if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                    pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar28;
                  }
                  else {
                    *pppppppuVar28 = *pppppppuVar29;
                    *pppppppuVar29 = (uint ******)*pppppppuRam201035e0[uVar20];
                    *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar29;
                    uVar20 = uVar8;
                    pppppppuVar29 = pppppppuVar28;
                  }
                }
                uVar8 = uVar20;
                pppppppuVar28 = pppppppuVar29;
                pppppppuVar41 = (uint *******)*pppppppuVar29;
              }
            }
LAB_0c405312:
            uVar25 = (int)pppppppuRam201035e4 - 1;
            pppppppuVar28 = (uint *******)pppppppuVar32[1];
            pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
LAB_0c405322:
            pppppppuVar42 = pppppppuRam201035e4;
            pppppppuVar41 = pppppppuRam201035e0;
            if (pppppppuVar6 == (uint *******)0x0) goto LAB_0c40542c;
            if (pppppppuRam201035e4 <= pppppppuVar28) {
              pppppppuVar28 =
                   (uint *******)
                   ((int)pppppppuVar28 -
                   (int)pppppppuRam201035e4 * ((uint)pppppppuVar28 / (uint)pppppppuRam201035e4));
            }
            ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuVar28];
            if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c40533c;
LAB_0c40543a:
            *pppppppuVar32 = (uint ******)pppppppuRam201035e8;
            pppppppuRam201035e8 = pppppppuVar32;
            pppppppuRam201035e0[(int)pppppppuVar28] = (uint ******)0x201035e8;
            if (*pppppppuVar32 != (uint ******)0x0) {
              pppppppuVar28 = (uint *******)(*pppppppuVar32)[1];
              if (pppppppuVar6 == (uint *******)0x0) {
                pppppppuVar28 = (uint *******)((uint)pppppppuVar28 & uVar25);
              }
              else if (pppppppuVar42 <= pppppppuVar28) {
                pppppppuVar28 =
                     (uint *******)
                     ((int)pppppppuVar28 -
                     (int)pppppppuVar42 * ((uint)pppppppuVar28 / (uint)pppppppuVar42));
              }
              pppppppuRam201035e0[(int)pppppppuVar28] = (uint ******)pppppppuVar32;
            }
          }
          else {
            uVar25 = (int)pppppppuRam201035e4 - 1;
            pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
            pppppppuVar41 = pppppppuRam201035e0;
            if (pppppppuVar6 == (uint *******)0x0) {
              pppppppuStack_1a0 = (uint *******)((uint)pppppppuVar28 & uVar25);
LAB_0c4044a4:
              ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuStack_1a0];
              if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4055fc;
LAB_0c4044b2:
              pppppuVar22 = *ppppppuVar21;
              if (pppppuVar22 == (uint *****)0x0) goto LAB_0c4055fc;
              if (pppppppuVar6 == (uint *******)0x0) {
                do {
                  while (pppppppuVar28 != (uint *******)pppppuVar22[1]) {
                    if ((pppppppuStack_1a0 != (uint *******)(uVar25 & (uint)pppppuVar22[1])) ||
                       (pppppuVar22 = (uint *****)*pppppuVar22, pppppuVar22 == (uint *****)0x0))
                    goto LAB_0c4056e8;
                  }
                  pppppppuVar41 = (uint *******)0x0;
                  pppppppuVar42 = pppppppuStack_1a0;
                  if ((uint ******)pppppuVar22[2] == *pppppppuVar29) goto LAB_0c404532;
                  pppppuVar22 = (uint *****)*pppppuVar22;
                } while (pppppuVar22 != (uint *****)0x0);
LAB_0c4056e8:
                pppppppuVar41 = (uint *******)0x0;
                pppppppuVar42 = pppppppuStack_1a0;
              }
              else {
                do {
                  pppppppuVar23 = (uint *******)pppppuVar22[1];
                  pppppppuVar42 = pppppppuVar6;
                  if (pppppppuVar28 == pppppppuVar23) {
                    if (*pppppppuVar29 == (uint ******)pppppuVar22[2]) goto LAB_0c404532;
                  }
                  else {
                    if (pppppppuRam201035e4 <= pppppppuVar23) {
                      pppppppuVar41 =
                           (uint *******)((uint)pppppppuVar23 / (uint)pppppppuRam201035e4);
                      pppppppuVar23 =
                           (uint *******)
                           ((int)pppppppuVar23 - (int)pppppppuRam201035e4 * (int)pppppppuVar41);
                    }
                    if (pppppppuStack_1a0 != pppppppuVar23) break;
                  }
                  pppppuVar22 = (uint *****)*pppppuVar22;
                } while (pppppuVar22 != (uint *****)0x0);
              }
              pppppppuStack_1a0 = pppppppuVar42;
              fVar38 = (float)(uRam201035ec + 1);
              fVar37 = (float)pppppppuRam201035e4 * fRam201035f0;
              if (fVar38 != fVar37 && fVar38 < fVar37 == (NAN(fVar38) || NAN(fVar37)))
              goto LAB_0c405386;
              pppppppuVar6 = (uint *******)((uint)pppppppuRam201035e4 & uVar25);
              goto LAB_0c405322;
            }
            pppppppuStack_1a0 = pppppppuVar28;
            if (pppppppuVar28 < pppppppuRam201035e4) goto LAB_0c4044a4;
            pppppppuStack_1a0 =
                 (uint *******)
                 ((int)pppppppuVar28 -
                 (int)pppppppuRam201035e4 * ((uint)pppppppuVar28 / (uint)pppppppuRam201035e4));
            ppppppuVar21 = pppppppuRam201035e0[(int)pppppppuStack_1a0];
            if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c4044b2;
LAB_0c4055fc:
            fVar38 = (float)(uRam201035ec + 1);
            if (-1 < (int)((uint)((float)pppppppuRam201035e4 * fRam201035f0 < fVar38) << 0x1f))
            goto LAB_0c405322;
LAB_0c405386:
            pppppppuVar28 = (uint *******)((int)pppppppuRam201035e4 * 2);
            if (pppppppuRam201035e4 < (uint *******)0x3) {
              fVar37 = (float)FPRoundInt(fVar38 / fRam201035f0,0x20,1,0);
              pppppppuVar29 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              if (pppppppuVar29 < (uint *******)((int)pppppppuVar28 + 1)) {
                pppppppuVar29 = (uint *******)((int)pppppppuVar28 + 1);
              }
              if (((int)pppppppuVar29 - 1U & (uint)pppppppuVar29) == 0) goto LAB_0c40524c;
LAB_0c40568a:
              pppppppuVar29 = (uint *******)FUN_0c9b1a94(pppppppuVar29);
LAB_0c4053ba:
              if (pppppppuRam201035e4 < pppppppuVar29) goto LAB_0c40524c;
              if (pppppppuVar29 < pppppppuRam201035e4) goto LAB_0c4053c2;
              goto LAB_0c405312;
            }
            fVar37 = (float)FPRoundInt(fVar38 / fRam201035f0,0x20,1,0);
            pppppppuVar42 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            if (pppppppuVar6 != (uint *******)0x0) {
              pppppppuVar28 = (uint *******)((int)pppppppuVar28 + 1);
            }
            pppppppuVar29 = pppppppuVar28;
            if (pppppppuVar28 < pppppppuVar42) {
              pppppppuVar29 = pppppppuVar42;
            }
            if (pppppppuVar29 != (uint *******)0x1) {
              if (((int)pppppppuVar29 - 1U & (uint)pppppppuVar29) != 0) goto LAB_0c40568a;
              goto LAB_0c4053ba;
            }
            pppppppuVar29 = (uint *******)0x2;
LAB_0c4053c2:
            pppppppuVar28 = pppppppuRam201035e4;
            fVar37 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
            pppppppuVar6 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
            pppppppuVar41 = pppppppuVar29;
            if (((uint *******)0x2 < pppppppuRam201035e4) &&
               (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) == 0)) {
              if ((uint *******)0x1 < pppppppuVar6) {
                pppppppuVar6 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar6 + -1) & 0xff))
                ;
                if (pppppppuVar29 < pppppppuVar6) goto LAB_0c4056f8;
                goto LAB_0c4056fe;
              }
              if (pppppppuVar6 <= pppppppuVar29) goto LAB_0c4053f8;
              pppppppuVar41 = (uint *******)0x1;
LAB_0c405706:
              pppppppuVar29 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar41 * 4);
              pppppppuVar28 = pppppppuRam201035e0;
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar29;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar28,(int)pppppppuRam201035e4 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035e4 = pppppppuVar41;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuVar41 == (uint *******)0x1) {
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  pppppppuVar28 = (uint *******)pppppppuRam201035e8[1];
LAB_0c405d6c:
                  pppppppuVar41 = pppppppuRam201035e8;
                  pppppppuRam201035e0[(uint)pppppppuVar28 & uVar25] = (uint ******)0x201035e8;
                  uVar8 = (uint)pppppppuVar28 & uVar25;
                  pppppppuVar28 = (uint *******)*pppppppuVar41;
                  while (pppppppuVar29 = pppppppuVar28, pppppppuVar29 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar29[1] & uVar25;
                    if (uVar20 != uVar8) {
                      if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar41;
                      }
                      else {
                        *pppppppuVar41 = *pppppppuVar29;
                        *pppppppuVar29 = (uint ******)*pppppppuRam201035e0[uVar20];
                        *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar29;
                        uVar20 = uVar8;
                        pppppppuVar29 = pppppppuVar41;
                      }
                    }
                    uVar8 = uVar20;
                    pppppppuVar41 = pppppppuVar29;
                    pppppppuVar28 = (uint *******)*pppppppuVar29;
                  }
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                  pppppppuVar29 = pppppppuRam201035e8;
                  iVar3 = iVar3 + 4;
                } while ((int)pppppppuVar41 * 4 != iVar3);
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuVar41 - 1;
                  pppppppuVar28 = (uint *******)pppppppuRam201035e8[1];
                  if ((uVar25 & (uint)pppppppuVar41) == 0) goto LAB_0c405d6c;
                  if (pppppppuVar41 <= pppppppuVar28) {
                    pppppppuVar28 =
                         (uint *******)
                         ((int)pppppppuVar28 -
                         (int)pppppppuVar41 * ((uint)pppppppuVar28 / (uint)pppppppuVar41));
                  }
                  pppppppuRam201035e0[(int)pppppppuVar28] = (uint ******)0x201035e8;
LAB_0c405774:
                  pppppppuVar42 = pppppppuVar29;
                  pppppppuVar6 = pppppppuVar28;
                  pppppppuVar29 = (uint *******)*pppppppuVar42;
                  if (pppppppuVar29 != (uint *******)0x0) {
                    while( true ) {
                      pppppppuVar28 = (uint *******)pppppppuVar29[1];
                      if (pppppppuVar41 <= pppppppuVar28) {
                        pppppppuVar28 =
                             (uint *******)
                             ((int)pppppppuVar28 -
                             (int)pppppppuVar41 * ((uint)pppppppuVar28 / (uint)pppppppuVar41));
                      }
                      if (pppppppuVar28 == pppppppuVar6) goto LAB_0c405774;
                      if (pppppppuRam201035e0[(int)pppppppuVar28] == (uint ******)0x0) break;
                      *pppppppuVar42 = *pppppppuVar29;
                      *pppppppuVar29 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar28];
                      *pppppppuRam201035e0[(int)pppppppuVar28] = (uint *****)pppppppuVar29;
                      pppppppuVar29 = (uint *******)*pppppppuVar42;
                      if (pppppppuVar29 == (uint *******)0x0) goto LAB_0c405312;
                    }
                    pppppppuRam201035e0[(int)pppppppuVar28] = (uint ******)pppppppuVar42;
                    goto LAB_0c405774;
                  }
                }
              }
              goto LAB_0c405312;
            }
            pppppppuVar6 = (uint *******)FUN_0c9b1a94();
            if (pppppppuVar29 < pppppppuVar6) {
LAB_0c4056f8:
              pppppppuVar41 = pppppppuVar6;
              if (pppppppuVar28 <= pppppppuVar6) goto LAB_0c405312;
LAB_0c4056fe:
              if (pppppppuVar41 < (uint *******)0x40000000) goto LAB_0c405706;
              goto LAB_0c405dec;
            }
LAB_0c4053f8:
            pppppppuVar6 = pppppppuRam201035e0;
            if (pppppppuVar29 != (uint *******)0x0) goto LAB_0c4056fe;
            if (pppppppuRam201035e0 == (uint *******)0x0) {
              pppppppuVar41 = (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar29;
            }
            else {
              pppppppuRam201035e0 = pppppppuVar29;
              FUN_0c9c1eac(pppppppuVar6,(int)pppppppuRam201035e4 << 2);
              pppppppuVar41 = pppppppuRam201035e0;
            }
            uVar25 = 0xffffffff;
            pppppppuVar28 = (uint *******)pppppppuVar32[1];
            pppppppuVar42 = (uint *******)0x0;
            pppppppuRam201035e4 = pppppppuVar29;
LAB_0c40542c:
            pppppppuVar28 = (uint *******)((uint)pppppppuVar28 & uVar25);
            ppppppuVar21 = pppppppuVar41[(int)pppppppuVar28];
            pppppppuVar6 = (uint *******)0x0;
            if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c40543a;
LAB_0c40533c:
            *pppppppuVar32 = (uint ******)*ppppppuVar21;
            *ppppppuVar21 = (uint *****)pppppppuVar32;
          }
          uRam201035ec = uRam201035ec + 1;
          pppppppuVar42 = pppppppuStack_1a0;
LAB_0c404532:
          pppppppuStack_1a0 = pppppppuVar42;
          if (pppppppuVar11 == (uint *******)0x0) goto LAB_0c40457e;
          pppppppuVar19 = pppppppuVar19 + 7;
        } while ((uint ********)pppppppuVar19 != &pppppppuStack_8c);
        bVar1 = *(byte *)(pppppppuVar11 + 5);
        pppppppuVar41 = pppppppuVar11;
        pppppppuVar11 = (uint *******)*pppppppuVar11;
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(pppppppuVar41[7],(uint)pppppppuVar41[5] & 0xfffffffe);
            FUN_0c9c1eac(pppppppuVar41,0x24);
          }
          else {
            FUN_0c9c1eac(pppppppuVar41,0x24);
          }
          if (pppppppuVar11 == (uint *******)0x0) break;
          bVar1 = *(byte *)(pppppppuVar11 + 5);
          pppppppuVar41 = pppppppuVar11;
          pppppppuVar11 = (uint *******)*pppppppuVar11;
        }
LAB_0c40457e:
        if (pppppppuStack_19c != &ppppppuStack_a8) goto LAB_0c404760;
LAB_0c40458a:
        if ((int)(uStack_b8 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_b0,uStack_b8 & 0xfffffffe);
          if ((int)(uStack_d4 << 0x1f) < 0) goto LAB_0c405a02;
LAB_0c40459e:
          pppppppuVar29 = (uint *******)(uStack_f0 << 0x1f);
          if (-1 < (int)pppppppuVar29) goto LAB_0c4045a8;
LAB_0c405a1c:
          FUN_0c9c1eac(uStack_e8,uStack_f0 & 0xfffffffe);
          if ((int)(uStack_10c << 0x1f) < 0) goto LAB_0c405a36;
LAB_0c4045b2:
          if (-1 < (int)(uStack_128 << 0x1f)) goto LAB_0c4045bc;
LAB_0c405a50:
          FUN_0c9c1eac(uStack_120,uStack_128 & 0xfffffffe);
          if ((int)ppppppuRam201035c0 << 0x1f < 0) goto LAB_0c405a6a;
LAB_0c4045c6:
          auStack_134 = (undefined1  [4])ppppppuRam201035c0;
          pppppppuStack_130 = pppppppuRam201035c4;
          pppppppuStack_12c = pppppppuRam201035c8;
        }
        else {
          if (-1 < (int)(uStack_d4 << 0x1f)) goto LAB_0c40459e;
LAB_0c405a02:
          FUN_0c9c1eac(uStack_cc,uStack_d4 & 0xfffffffe);
          pppppppuVar29 = (uint *******)(uStack_f0 << 0x1f);
          if ((int)pppppppuVar29 < 0) goto LAB_0c405a1c;
LAB_0c4045a8:
          if (-1 < (int)(uStack_10c << 0x1f)) goto LAB_0c4045b2;
LAB_0c405a36:
          FUN_0c9c1eac(uStack_104,uStack_10c & 0xfffffffe);
          if ((int)(uStack_128 << 0x1f) < 0) goto LAB_0c405a50;
LAB_0c4045bc:
          if (-1 < (int)ppppppuRam201035c0 << 0x1f) goto LAB_0c4045c6;
LAB_0c405a6a:
          pppppppuVar19 = pppppppuRam201035c8;
          pppppppuVar11 = pppppppuRam201035c4;
          if (pppppppuRam201035c4 < (uint *******)0xb) {
            auStack_134[0] = (char)((int)pppppppuRam201035c4 << 1);
            pppppppuVar28 = (uint *******)(auStack_134 + 1);
          }
          else {
            pppppppuVar28 = (uint *******)0x201035c0;
            if ((uint *******)0xffffffef < pppppppuRam201035c4) goto LAB_0c405dec;
            pppppppuVar29 = pppppppuRam201035c4 + 4;
            pppppppuVar28 = (uint *******)FUN_0c9c1e5c((uint)pppppppuVar29 & 0xfffffff0);
            auStack_134 = (undefined1  [4])((uint)pppppppuVar29 & 0xfffffff0 | 1);
            pppppppuStack_130 = pppppppuVar11;
            pppppppuStack_12c = pppppppuVar28;
          }
          func_0x0c595c58(pppppppuVar28,pppppppuVar19,(int)pppppppuVar11 + 1);
        }
        pppppppuStack_19c = (uint *******)auStack_134;
        uVar35 = FUN_0c439b3c();
        FUN_0c403120(pppppppuStack_19c,0x201035cc,uVar35);
        if ((int)auStack_134 << 0x1f < 0) {
          FUN_0c9c1eac(pppppppuStack_12c,(uint)auStack_134 & 0xfffffffe);
        }
        pppppppuVar29 = pppppppuRam201035c8;
        pppppppuVar11 = pppppppuRam201035c4;
        if ((int)ppppppuRam201035c0 << 0x1f < 0) {
          if (pppppppuRam201035c4 < (uint *******)0xb) {
            auStack_134[0] = (char)((int)pppppppuRam201035c4 << 1);
            pppppppuVar32 = (uint *******)(auStack_134 + 1);
          }
          else {
            pppppppuVar28 = (uint *******)0x201035c0;
            if ((uint *******)0xffffffef < pppppppuRam201035c4) {
LAB_0c405dec:
              uVar35 = 0xc405df1;
              FUN_0ca47fd4();
              pppppppuStack_1cc = pppppppuVar11 + 0x6f;
              pppppppuStack_1d0 = pppppppuVar28;
              pppppppuStack_1c8 = pppppppuVar29;
              puStack_1c4 = auStack_1b0;
              pppppppuStack_1c0 = pppppppuVar19;
              pppppppuStack_1bc = pppppppuVar32;
              pppppppuStack_1b8 = pppppppuVar41;
              uStack_1b4 = uVar35;
              uVar35 = FUN_0c43ede8(0x10,uRam000000d8,0);
              auStack_220[0] = 0x2cda9d54;
              uStack_260 = 0x2cda9d40;
              uStack_25c = 0;
              FUN_0c9b2158(auStack_220,auStack_254);
              uStack_1d8 = 0;
              uStack_1d4 = 0xffffffff;
              uStack_260 = 0x2cda9dcc;
              auStack_220[0] = 0x2cda9df4;
              uStack_258 = 0x2cda9de0;
              FUN_0c9b2530(auStack_254);
              uStack_230 = 0;
              uStack_22c = 0;
              uStack_234 = 0;
              uStack_228 = 0;
              uStack_224 = 0x18;
              auStack_254[0] = 0x2cda430c;
              FUN_0c9b2a98(&uStack_258,uVar35);
              FUN_0c3b0f18(&uStack_26c,auStack_254);
              uStack_258 = 0x2cda9de0;
              auStack_254[0] = 0x2cda430c;
              uStack_260 = 0x2cda9dcc;
              auStack_220[0] = 0x2cda9df4;
              if ((int)(uStack_234 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_22c,uStack_234 & 0xfffffffe);
              }
              FUN_0c9b240c(auStack_254);
              FUN_0c9b30c8(&uStack_260,0x2cda9d9c);
              FUN_0c9b2284(auStack_220);
              if ((int)((uint)(byte)*extraout_r1 << 0x1f) < 0) {
                FUN_0c9c1eac(extraout_r1[2],*extraout_r1 & 0xfffffffe);
              }
              *extraout_r1 = uStack_26c;
              extraout_r1[1] = uStack_268;
              extraout_r1[2] = uStack_264;
              return;
            }
            pppppppuVar28 = pppppppuRam201035c4 + 4;
            pppppppuVar32 = (uint *******)FUN_0c9c1e5c((uint)pppppppuVar28 & 0xfffffff0);
            auStack_134 = (undefined1  [4])((uint)pppppppuVar28 & 0xfffffff0 | 1);
            pppppppuStack_130 = pppppppuVar11;
            pppppppuStack_12c = pppppppuVar32;
          }
          func_0x0c595c58(pppppppuVar32,pppppppuVar29,(int)pppppppuVar11 + 1);
        }
        else {
          *pppppppuStack_19c = ppppppuRam201035c0;
          pppppppuStack_19c[1] = (uint ******)pppppppuRam201035c4;
          pppppppuStack_19c[2] = (uint ******)pppppppuRam201035c8;
        }
        uVar35 = FUN_0c439b3c();
        FUN_0c403994(pppppppuStack_19c,0x201035e0,uVar35);
        if (-1 < (int)auStack_134 << 0x1f) {
          return;
        }
        pppppppuStack_88 = (uint *******)puStack_98;
        FUN_0c9c1e9c(pppppppuStack_12c,(uint)auStack_134 & 0xfffffffe);
        return;
      }
    }
    pppppppuStack_19c = (uint *******)auStack_134;
LAB_0c404760:
    pppppppuVar41 = pppppppuStack_19c + 7;
    pppppppuVar11 = (uint *******)*pppppppuStack_19c;
    pppppppuVar28 = pppppppuRam201035e4;
    do {
      pppppppuVar32 = pppppppuVar28;
      pppppppuRam201035e4 = pppppppuVar28;
      if (pppppppuVar28 != (uint *******)0x0) {
        uVar25 = (int)pppppppuVar28 - 1;
        if (((uint)pppppppuVar28 & uVar25) == 0) {
          pppppppuVar19 = (uint *******)((uint)pppppppuVar11 & uVar25);
        }
        else {
          pppppppuVar19 = pppppppuVar11;
          if (pppppppuVar28 <= pppppppuVar11) {
            pppppppuVar19 =
                 (uint *******)
                 ((int)pppppppuVar11 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar11 / (uint)pppppppuVar28));
          }
        }
        pppppppuVar32 = (uint *******)((int)pppppppuVar19 << 2);
        if ((pppppppuRam201035e0[(int)pppppppuVar19] != (uint ******)0x0) &&
           (pppppuVar22 = *pppppppuRam201035e0[(int)pppppppuVar19], pppppuVar22 != (uint *****)0x0))
        {
          if (((uint)pppppppuVar28 & uVar25) == 0) {
            do {
              if (pppppppuVar11 == (uint *******)pppppuVar22[1]) {
                if (pppppppuVar11 == (uint *******)pppppuVar22[2]) goto joined_r0x0c4048a6;
              }
              else if (pppppppuVar19 != (uint *******)((uint)pppppuVar22[1] & uVar25)) break;
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
          else {
            do {
              pppppppuVar29 = (uint *******)pppppuVar22[1];
              if (pppppppuVar11 == pppppppuVar29) {
                if (pppppppuVar11 == (uint *******)pppppuVar22[2]) goto joined_r0x0c4048a6;
              }
              else {
                if (pppppppuVar28 <= pppppppuVar29) {
                  pppppppuVar29 =
                       (uint *******)
                       ((int)pppppppuVar29 -
                       (int)pppppppuVar28 * ((uint)pppppppuVar29 / (uint)pppppppuVar28));
                }
                if (pppppppuVar19 != pppppppuVar29) break;
              }
              pppppuVar22 = (uint *****)*pppppuVar22;
            } while (pppppuVar22 != (uint *****)0x0);
          }
        }
      }
      pppppppuVar29 = (uint *******)FUN_0c9c1e5c(0x24);
      pppppppuVar6 = pppppppuVar29 + 2;
      pppppppuVar19 = pppppppuVar41;
      if (pppppppuVar6 != (uint *******)0x0) {
        ppppppuVar12 = pppppppuVar41[-5];
        pppppppuVar29[2] = pppppppuVar41[-7];
        ppppppuVar21 = pppppppuVar41[-6];
        pppppppuVar29[4] = ppppppuVar12;
        bVar1 = *(byte *)(pppppppuVar41 + -4);
        pppppppuVar29[3] = ppppppuVar21;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          pppppppuVar42 = (uint *******)pppppppuVar41[-3];
          pppppppuStack_19c = (uint *******)pppppppuVar41[-2];
          if (pppppppuVar42 < (uint *******)0xb) {
            *(char *)(pppppppuVar29 + 5) = (char)((int)pppppppuVar42 << 1);
            ppppppuVar21 = (uint ******)((int)pppppppuVar29 + 0x15);
            pppppppuStack_1a0 = pppppppuVar6;
          }
          else {
            pppppppuStack_1a8 = pppppppuVar6;
            if ((uint *******)0xffffffef < pppppppuVar42) goto LAB_0c405dec;
            pppppppuStack_1a0 = (uint *******)((uint)(pppppppuVar42 + 4) & 0xfffffff0);
            pppppppuStack_1a4 = pppppppuVar42;
            ppppppuVar21 = (uint ******)FUN_0c9c1e5c(pppppppuStack_1a0);
            pppppppuStack_1a8[4] = (uint ******)pppppppuStack_1a4;
            pppppppuStack_1a8[5] = ppppppuVar21;
            pppppppuStack_1a8[3] = (uint ******)((uint)pppppppuStack_1a0 | 1);
            pppppppuVar42 = pppppppuStack_1a4;
            pppppppuStack_1a0 = pppppppuStack_1a8;
          }
          func_0x0c595c58(ppppppuVar21,pppppppuStack_19c,(int)pppppppuVar42 + 1);
          pppppppuVar6 = pppppppuStack_1a0;
        }
        else {
          ppppppuVar21 = pppppppuVar41[-3];
          ppppppuVar12 = pppppppuVar41[-2];
          pppppppuVar29[5] = pppppppuVar41[-4];
          pppppppuVar29[6] = ppppppuVar21;
          pppppppuVar29[7] = ppppppuVar12;
        }
        *(undefined1 *)(pppppppuVar6 + 6) = *(undefined1 *)(pppppppuVar41 + -1);
      }
      fVar37 = fRam201035f0;
      fVar39 = (float)(uRam201035ec + 1);
      fVar38 = (float)pppppppuVar28 * fRam201035f0;
      pppppppuVar29[1] = (uint ******)pppppppuVar11;
      *pppppppuVar29 = (uint ******)0x0;
      if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
        pppppppuVar6 = pppppppuRam201035e0;
        if (pppppppuVar28 == (uint *******)0x0) {
          pppppppuVar32 = (uint *******)0x1;
          goto LAB_0c4048c8;
        }
LAB_0c40484e:
        ppppppuVar21 = *(uint *******)((int)pppppppuVar6 + (int)pppppppuVar32);
        if (ppppppuVar21 != (uint ******)0x0) goto LAB_0c404858;
LAB_0c4049ec:
        pppppppuVar11 = pppppppuVar29;
        *pppppppuVar29 = (uint ******)pppppppuRam201035e8;
        pppppppuRam201035e8 = pppppppuVar11;
        *(undefined4 *)((int)pppppppuVar6 + (int)pppppppuVar32) = 0x201035e8;
        if (*pppppppuVar29 != (uint ******)0x0) {
          pppppppuVar11 = (uint *******)(*pppppppuVar29)[1];
          if (((uint)pppppppuVar28 & (int)pppppppuVar28 - 1U) == 0) {
            pppppppuVar11 = (uint *******)((uint)pppppppuVar11 & (int)pppppppuVar28 - 1U);
          }
          else if (pppppppuVar28 <= pppppppuVar11) {
            pppppppuVar11 =
                 (uint *******)
                 ((int)pppppppuVar11 -
                 (int)pppppppuVar28 * ((uint)pppppppuVar11 / (uint)pppppppuVar28));
          }
          pppppppuRam201035e0[(int)pppppppuVar11] = (uint ******)pppppppuVar29;
        }
      }
      else {
        pppppppuVar32 = (uint *******)((int)pppppppuVar28 * 2);
        if (pppppppuVar28 < (uint *******)0x3) {
          pppppppuVar32 = (uint *******)((int)pppppppuVar32 + 1);
        }
        else if (((int)pppppppuVar28 - 1U & (uint)pppppppuVar28) != 0) {
          pppppppuVar32 = (uint *******)((int)pppppppuVar32 + 1);
        }
LAB_0c4048c8:
        fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
        pppppppuVar42 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
        if (pppppppuVar42 < pppppppuVar32) {
          pppppppuVar42 = pppppppuVar32;
        }
        if (pppppppuVar42 == (uint *******)0x1) {
          if ((uint *******)0x1 < pppppppuRam201035e4) {
            pppppppuVar42 = (uint *******)0x2;
            goto LAB_0c404b94;
          }
          pppppppuVar32 = (uint *******)FUN_0c9c1e5c(8);
          if (pppppppuRam201035e0 != (uint *******)0x0) {
            pppppppuVar42 = (uint *******)0x2;
            pppppppuVar28 = pppppppuRam201035e0;
            pppppppuRam201035e0 = pppppppuVar32;
            goto LAB_0c404916;
          }
          pppppppuRam201035e0 = pppppppuVar32;
          *pppppppuVar32 = (uint ******)0x0;
          pppppppuVar42 = (uint *******)0x2;
          pppppppuRam201035e4 = (uint *******)0x2;
LAB_0c404934:
          iVar3 = 4;
          do {
            *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
            pppppppuVar32 = pppppppuRam201035e8;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar42 * 4 != iVar3);
          if (pppppppuRam201035e8 != (uint *******)0x0) {
            uVar25 = (int)pppppppuVar42 - 1;
            pppppppuVar28 = (uint *******)pppppppuRam201035e8[1];
            if ((uVar25 & (uint)pppppppuVar42) != 0) {
              if (pppppppuVar42 <= pppppppuVar28) {
                pppppppuVar28 =
                     (uint *******)
                     ((int)pppppppuVar28 -
                     (int)pppppppuVar42 * ((uint)pppppppuVar28 / (uint)pppppppuVar42));
              }
              pppppppuRam201035e0[(int)pppppppuVar28] = (uint ******)0x201035e8;
              pppppppuVar19 = (uint *******)*pppppppuVar32;
joined_r0x0c404972:
              if (pppppppuVar19 != (uint *******)0x0) {
                do {
                  pppppppuVar6 = (uint *******)pppppppuVar19[1];
                  if (pppppppuVar42 <= pppppppuVar6) {
                    pppppppuVar6 = (uint *******)
                                   ((int)pppppppuVar6 -
                                   (int)pppppppuVar42 * ((uint)pppppppuVar6 / (uint)pppppppuVar42));
                  }
                  if (pppppppuVar6 != pppppppuVar28) {
                    if (pppppppuRam201035e0[(int)pppppppuVar6] != (uint ******)0x0)
                    goto code_r0x0c404984;
                    pppppppuRam201035e0[(int)pppppppuVar6] = (uint ******)pppppppuVar32;
                  }
                  pppppppuVar23 = (uint *******)*pppppppuVar19;
                  pppppppuVar28 = pppppppuVar6;
                  pppppppuVar32 = pppppppuVar19;
                  pppppppuVar19 = pppppppuVar23;
                  if (pppppppuVar23 == (uint *******)0x0) break;
                } while( true );
              }
              goto LAB_0c4049c4;
            }
LAB_0c404f46:
            pppppppuVar32 = pppppppuRam201035e8;
            pppppppuRam201035e0[(uint)pppppppuVar28 & uVar25] = (uint ******)0x201035e8;
            uVar8 = (uint)pppppppuVar28 & uVar25;
            pppppppuVar28 = (uint *******)*pppppppuVar32;
            while (pppppppuVar19 = pppppppuVar28, pppppppuVar19 != (uint *******)0x0) {
              uVar20 = (uint)pppppppuVar19[1] & uVar25;
              if (uVar20 != uVar8) {
                if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                  pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar32;
                }
                else {
                  *pppppppuVar32 = *pppppppuVar19;
                  *pppppppuVar19 = (uint ******)*pppppppuRam201035e0[uVar20];
                  *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar19;
                  uVar20 = uVar8;
                  pppppppuVar19 = pppppppuVar32;
                }
              }
              uVar8 = uVar20;
              pppppppuVar32 = pppppppuVar19;
              pppppppuVar28 = (uint *******)*pppppppuVar19;
            }
          }
        }
        else {
          if (((int)pppppppuVar42 - 1U & (uint)pppppppuVar42) != 0) {
            pppppppuVar42 = (uint *******)FUN_0c9b1a94(pppppppuVar42);
          }
          if (pppppppuRam201035e4 < pppppppuVar42) {
            pppppppuVar28 = pppppppuRam201035e4;
            pppppppuVar32 = pppppppuVar42;
            if ((uint *******)0x3fffffff < pppppppuVar42) goto LAB_0c405dec;
            pppppppuVar32 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar42 << 2);
            bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
            pppppppuVar28 = pppppppuRam201035e0;
            pppppppuRam201035e0 = pppppppuVar32;
            if (bVar36) {
LAB_0c404916:
              FUN_0c9c1eac(pppppppuVar28,(int)pppppppuRam201035e4 << 2);
            }
            pppppppuRam201035e4 = pppppppuVar42;
            *pppppppuRam201035e0 = (uint ******)0x0;
            if (pppppppuVar42 != (uint *******)0x1) goto LAB_0c404934;
            if (pppppppuRam201035e8 != (uint *******)0x0) {
              uVar25 = 0;
              pppppppuVar28 = (uint *******)pppppppuRam201035e8[1];
              goto LAB_0c404f46;
            }
          }
          else {
LAB_0c404b94:
            pppppppuVar28 = pppppppuRam201035e4;
            if (pppppppuVar42 < pppppppuRam201035e4) {
              fVar37 = (float)FPRoundInt((float)uRam201035ec / fRam201035f0,0x20,1,0);
              pppppppuVar32 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
              pppppppuVar6 = pppppppuVar42;
              if ((pppppppuRam201035e4 < (uint *******)0x3) ||
                 (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) != 0)) {
                pppppppuVar32 = (uint *******)FUN_0c9b1a94();
                if (pppppppuVar42 < pppppppuVar32) {
LAB_0c404cce:
                  pppppppuVar6 = pppppppuVar32;
                  if (pppppppuVar28 <= pppppppuVar32) goto LAB_0c4049c4;
                }
                else {
LAB_0c405094:
                  pppppppuVar32 = pppppppuRam201035e0;
                  if (pppppppuVar42 == (uint *******)0x0) {
                    if (pppppppuRam201035e0 == (uint *******)0x0) {
                      pppppppuVar6 = (uint *******)0x0;
                      pppppppuRam201035e0 = pppppppuVar42;
                    }
                    else {
                      pppppppuRam201035e0 = pppppppuVar42;
                      FUN_0c9c1eac(pppppppuVar32,(int)pppppppuRam201035e4 << 2);
                      pppppppuVar6 = pppppppuRam201035e0;
                    }
                    pppppppuVar28 = (uint *******)0x0;
                    pppppppuVar32 = (uint *******)((int)pppppppuVar11 << 2);
                    pppppppuRam201035e4 = pppppppuVar42;
                    goto LAB_0c40484e;
                  }
                }
LAB_0c404bdc:
                pppppppuVar32 = pppppppuVar42;
                if ((uint *******)0x3fffffff < pppppppuVar6) goto LAB_0c405dec;
              }
              else {
                if ((uint *******)0x1 < pppppppuVar32) {
                  pppppppuVar32 =
                       (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar32 + -1) & 0xff));
                  if (pppppppuVar42 < pppppppuVar32) goto LAB_0c404cce;
                  goto LAB_0c404bdc;
                }
                if (pppppppuVar32 <= pppppppuVar42) goto LAB_0c405094;
                pppppppuVar6 = (uint *******)0x1;
              }
              pppppppuStack_19c = pppppppuVar6;
              pppppppuVar28 = (uint *******)FUN_0c9c1e5c((int)pppppppuVar6 * 4);
              pppppppuVar32 = pppppppuRam201035e0;
              bVar36 = pppppppuRam201035e0 != (uint *******)0x0;
              pppppppuRam201035e0 = pppppppuVar28;
              if (bVar36) {
                FUN_0c9c1eac(pppppppuVar32,(int)pppppppuRam201035e4 << 2);
              }
              uVar25 = 0;
              pppppppuRam201035e4 = pppppppuStack_19c;
              *pppppppuRam201035e0 = (uint ******)0x0;
              if (pppppppuStack_19c == (uint *******)0x1) {
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  pppppppuVar32 = (uint *******)pppppppuRam201035e8[1];
                  goto LAB_0c405c14;
                }
              }
              else {
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)pppppppuRam201035e0 + iVar3) = 0;
                  pppppppuVar28 = pppppppuRam201035e8;
                  iVar3 = iVar3 + 4;
                } while (iVar3 != (int)pppppppuVar6 * 4);
                if (pppppppuRam201035e8 != (uint *******)0x0) {
                  uVar25 = (int)pppppppuStack_19c - 1;
                  pppppppuVar32 = (uint *******)pppppppuRam201035e8[1];
                  if ((uVar25 & (uint)pppppppuStack_19c) != 0) {
                    if (pppppppuStack_19c <= pppppppuVar32) {
                      pppppppuVar32 =
                           (uint *******)
                           ((int)pppppppuVar32 -
                           (int)pppppppuStack_19c * ((uint)pppppppuVar32 / (uint)pppppppuStack_19c))
                      ;
                    }
                    pppppppuRam201035e0[(int)pppppppuVar32] = (uint ******)0x201035e8;
                    pppppppuVar19 = (uint *******)*pppppppuVar28;
joined_r0x0c404c60:
                    if (pppppppuVar19 != (uint *******)0x0) {
                      do {
                        pppppppuVar6 = (uint *******)pppppppuVar19[1];
                        if (pppppppuStack_19c <= pppppppuVar6) {
                          pppppppuVar6 = (uint *******)
                                         ((int)pppppppuVar6 -
                                         (int)pppppppuStack_19c *
                                         ((uint)pppppppuVar6 / (uint)pppppppuStack_19c));
                        }
                        if (pppppppuVar6 != pppppppuVar32) {
                          if (pppppppuRam201035e0[(int)pppppppuVar6] != (uint ******)0x0)
                          goto code_r0x0c404c82;
                          pppppppuRam201035e0[(int)pppppppuVar6] = (uint ******)pppppppuVar28;
                        }
                        pppppppuVar42 = (uint *******)*pppppppuVar19;
                        pppppppuVar28 = pppppppuVar19;
                        pppppppuVar19 = pppppppuVar42;
                        pppppppuVar32 = pppppppuVar6;
                        if (pppppppuVar42 == (uint *******)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4049c4;
                  }
LAB_0c405c14:
                  pppppppuVar28 = pppppppuRam201035e8;
                  pppppppuRam201035e0[(uint)pppppppuVar32 & uVar25] = (uint ******)0x201035e8;
                  uVar8 = (uint)pppppppuVar32 & uVar25;
                  pppppppuVar32 = (uint *******)*pppppppuVar28;
                  while (pppppppuVar19 = pppppppuVar32, pppppppuVar19 != (uint *******)0x0) {
                    uVar20 = (uint)pppppppuVar19[1] & uVar25;
                    if (uVar20 != uVar8) {
                      if (pppppppuRam201035e0[uVar20] == (uint ******)0x0) {
                        pppppppuRam201035e0[uVar20] = (uint ******)pppppppuVar28;
                      }
                      else {
                        *pppppppuVar28 = *pppppppuVar19;
                        *pppppppuVar19 = (uint ******)*pppppppuRam201035e0[uVar20];
                        *pppppppuRam201035e0[uVar20] = (uint *****)pppppppuVar19;
                        pppppppuVar19 = pppppppuVar28;
                        uVar20 = uVar8;
                      }
                    }
                    uVar8 = uVar20;
                    pppppppuVar28 = pppppppuVar19;
                    pppppppuVar32 = (uint *******)*pppppppuVar19;
                  }
                }
              }
            }
          }
        }
LAB_0c4049c4:
        pppppppuVar28 = pppppppuRam201035e4;
        pppppppuVar6 = pppppppuRam201035e0;
        if (((int)pppppppuRam201035e4 - 1U & (uint)pppppppuRam201035e4) == 0) {
          pppppppuVar11 = (uint *******)((uint)pppppppuVar11 & (int)pppppppuRam201035e4 - 1U);
LAB_0c404b80:
          pppppppuVar32 = (uint *******)((int)pppppppuVar11 << 2);
          goto LAB_0c40484e;
        }
        if (pppppppuVar11 < pppppppuRam201035e4) goto LAB_0c404b80;
        iVar3 = (int)pppppppuVar11 -
                (int)pppppppuRam201035e4 * ((uint)pppppppuVar11 / (uint)pppppppuRam201035e4);
        pppppppuVar32 = (uint *******)(iVar3 * 4);
        ppppppuVar21 = pppppppuRam201035e0[iVar3];
        if (ppppppuVar21 == (uint ******)0x0) goto LAB_0c4049ec;
LAB_0c404858:
        *pppppppuVar29 = (uint ******)*ppppppuVar21;
        *ppppppuVar21 = (uint *****)pppppppuVar29;
      }
      uRam201035ec = uRam201035ec + 1;
joined_r0x0c4048a6:
      pppppppuVar19 = pppppppuVar41 + 7;
      if (pppppppuVar41 == &ppppppuStack_a8) goto LAB_0c40458a;
      pppppppuVar41 = pppppppuVar41 + 7;
      pppppppuVar11 = (uint *******)pppppppuVar41[-7];
      pppppppuVar28 = pppppppuRam201035e4;
    } while( true );
  }
LAB_0c403ae8:
  fVar37 = (float)puVar7[4];
  fVar39 = (float)(puVar7[3] + 1);
  fVar38 = (float)pppppppuVar11 * fVar37;
  puVar30[1] = (uint)pppppppuVar28;
  *puVar30 = 0;
  if (fVar39 == fVar38 || fVar39 < fVar38 != (NAN(fVar39) || NAN(fVar38))) {
    if (pppppppuVar11 == (uint *******)0x0) {
      pppppppuVar19 = (uint *******)0x1;
      goto LAB_0c403d28;
    }
    uVar25 = *puVar7;
  }
  else {
    pppppppuVar19 = (uint *******)((int)pppppppuVar11 * 2);
    if (pppppppuVar11 < (uint *******)0x3) {
      pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
    }
    else if (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) != 0) {
      pppppppuVar19 = (uint *******)((int)pppppppuVar19 + 1);
    }
LAB_0c403d28:
    fVar37 = (float)FPRoundInt(fVar39 / fVar37,0x20,1,0);
    pppppppuVar41 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
    if (pppppppuVar41 < pppppppuVar19) {
      pppppppuVar41 = pppppppuVar19;
    }
    if (pppppppuVar41 == (uint *******)0x1) {
      pppppppuVar11 = (uint *******)puVar7[1];
      if ((uint *******)0x1 < pppppppuVar11) {
        pppppppuVar41 = (uint *******)0x2;
        goto LAB_0c403eb8;
      }
      puVar5 = (undefined4 *)FUN_0c9c1e5c(8);
      uVar25 = *puVar7;
      *puVar7 = (uint)puVar5;
      if (uVar25 != 0) {
        pppppppuVar41 = (uint *******)0x2;
LAB_0c403d76:
        FUN_0c9c1eac(uVar25,puVar7[1] << 2);
        puVar5 = (undefined4 *)*puVar7;
        goto LAB_0c403d84;
      }
      pppppppuVar41 = (uint *******)0x2;
      *puVar5 = 0;
      puVar7[1] = 2;
LAB_0c403d98:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar5 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if ((int)pppppppuVar41 * 4 == iVar3) break;
        puVar5 = (undefined4 *)*puVar7;
      }
      piVar14 = (int *)puVar7[2];
      if (piVar14 != (int *)0x0) {
        uVar25 = (int)pppppppuVar41 - 1;
        pppppppuVar32 = (uint *******)piVar14[1];
        if ((uVar25 & (uint)pppppppuVar41) != 0) {
          if (pppppppuVar41 <= pppppppuVar32) {
            pppppppuVar32 =
                 (uint *******)
                 ((int)pppppppuVar32 -
                 (int)pppppppuVar41 * ((uint)pppppppuVar32 / (uint)pppppppuVar41));
          }
          *(uint **)(*puVar7 + (int)pppppppuVar32 * 4) = puVar7 + 2;
          piVar16 = (int *)*piVar14;
joined_r0x0c403de4:
          if (piVar16 != (int *)0x0) {
            do {
              pppppppuVar11 = (uint *******)piVar16[1];
              if (pppppppuVar41 <= pppppppuVar11) {
                pppppppuVar11 =
                     (uint *******)
                     ((int)pppppppuVar11 -
                     (int)pppppppuVar41 * ((uint)pppppppuVar11 / (uint)pppppppuVar41));
              }
              if (pppppppuVar11 != pppppppuVar32) {
                if (*(int *)(*puVar7 + (int)pppppppuVar11 * 4) != 0) goto code_r0x0c403dfa;
                *(int **)(*puVar7 + (int)pppppppuVar11 * 4) = piVar14;
              }
              piVar27 = (int *)*piVar16;
              pppppppuVar32 = pppppppuVar11;
              piVar14 = piVar16;
              piVar16 = piVar27;
              if (piVar27 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c403e38;
        }
LAB_0c40409e:
        uVar8 = (uint)pppppppuVar32 & uVar25;
        *(uint **)(*puVar7 + uVar8 * 4) = puVar7 + 2;
        piVar16 = (int *)*piVar14;
joined_r0x0c4040b0:
        if (piVar16 != (int *)0x0) {
          do {
            uVar20 = uVar25 & piVar16[1];
            if (uVar20 != uVar8) {
              if (*(int *)(*puVar7 + uVar20 * 4) != 0) goto code_r0x0c4040c8;
              *(int **)(*puVar7 + uVar20 * 4) = piVar14;
            }
            piVar27 = (int *)*piVar16;
            uVar8 = uVar20;
            piVar14 = piVar16;
            piVar16 = piVar27;
            if (piVar27 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c403e38:
      pppppppuVar11 = (uint *******)puVar7[1];
LAB_0c403e3c:
      uVar25 = *puVar7;
      if (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) == 0) {
        pppppppuVar28 = (uint *******)((uint)pppppppuVar28 & (int)pppppppuVar11 - 1U);
      }
      else if (pppppppuVar11 <= pppppppuVar28) {
        iStack_6c = ((int)pppppppuVar28 -
                    (int)pppppppuVar11 * ((uint)pppppppuVar28 / (uint)pppppppuVar11)) * 4;
        puVar26 = *(uint **)(uVar25 + iStack_6c);
        goto joined_r0x0c403e60;
      }
    }
    else {
      if (((int)pppppppuVar41 - 1U & (uint)pppppppuVar41) != 0) {
        pppppppuVar41 = (uint *******)FUN_0c9b1a94(pppppppuVar41);
      }
      pppppppuVar11 = (uint *******)puVar7[1];
      if (pppppppuVar11 < pppppppuVar41) {
        if ((uint *******)0x3fffffff < pppppppuVar41) goto LAB_0c404204;
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)pppppppuVar41 << 2);
        uVar25 = *puVar7;
        *puVar7 = (uint)puVar5;
        if (uVar25 != 0) goto LAB_0c403d76;
LAB_0c403d84:
        uVar25 = 0;
        puVar7[1] = (uint)pppppppuVar41;
        *puVar5 = 0;
        if (pppppppuVar41 != (uint *******)0x1) {
          puVar5 = (undefined4 *)*puVar7;
          goto LAB_0c403d98;
        }
        piVar14 = (int *)puVar7[2];
        if (piVar14 != (int *)0x0) {
          pppppppuVar32 = (uint *******)piVar14[1];
          goto LAB_0c40409e;
        }
        goto LAB_0c403e38;
      }
LAB_0c403eb8:
      if (pppppppuVar11 <= pppppppuVar41) goto LAB_0c403e3c;
      fVar37 = (float)FPRoundInt((float)puVar7[3] / (float)puVar7[4],0x20,1,0);
      pppppppuVar19 = (uint *******)((uint)(0.0 < fVar37) * (int)fVar37);
      pppppppuVar32 = pppppppuVar41;
      if (((uint *******)0x2 < pppppppuVar11) &&
         (((int)pppppppuVar11 - 1U & (uint)pppppppuVar11) == 0)) {
        if ((uint *******)0x1 < pppppppuVar19) {
          pppppppuVar19 = (uint *******)(1 << (0x20U - LZCOUNT((int)pppppppuVar19 + -1) & 0xff));
          if (pppppppuVar41 < pppppppuVar19) goto LAB_0c404034;
          goto LAB_0c403f0c;
        }
        if (pppppppuVar19 <= pppppppuVar41) goto LAB_0c404136;
        pppppppuVar32 = (uint *******)0x1;
LAB_0c403f14:
        puVar5 = (undefined4 *)FUN_0c9c1e5c((int)pppppppuVar32 * 4);
        uVar25 = *puVar7;
        *puVar7 = (uint)puVar5;
        if (uVar25 == 0) {
          puVar7[1] = (uint)pppppppuVar32;
        }
        else {
          FUN_0c9c1eac(uVar25,puVar7[1] << 2);
          puVar5 = (undefined4 *)*puVar7;
          puVar7[1] = (uint)pppppppuVar32;
        }
        *puVar5 = 0;
        if (pppppppuVar32 == (uint *******)0x1) {
          piVar14 = (int *)puVar7[2];
          if (piVar14 != (int *)0x0) {
            uVar25 = 0;
            pppppppuVar11 = (uint *******)piVar14[1];
LAB_0c404184:
            *(uint **)(*puVar7 + ((uint)pppppppuVar11 & uVar25) * 4) = puVar7 + 2;
            uVar8 = (uint)pppppppuVar11 & uVar25;
            piVar16 = (int *)*piVar14;
            while (piVar27 = piVar16, piVar27 != (int *)0x0) {
              uVar20 = piVar27[1] & uVar25;
              if (uVar20 != uVar8) {
                if (*(int *)(*puVar7 + uVar20 * 4) == 0) {
                  *(int **)(*puVar7 + uVar20 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar27;
                  *piVar27 = **(undefined4 **)(*puVar7 + uVar20 * 4);
                  **(int **)(*puVar7 + uVar20 * 4) = (int)piVar27;
                  uVar20 = uVar8;
                  piVar27 = piVar14;
                }
              }
              uVar8 = uVar20;
              piVar14 = piVar27;
              piVar16 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*puVar7 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while ((int)pppppppuVar32 * 4 != iVar3);
          piVar14 = (int *)puVar7[2];
          if (piVar14 != (int *)0x0) {
            uVar25 = (int)pppppppuVar32 - 1;
            pppppppuVar11 = (uint *******)piVar14[1];
            if ((uVar25 & (uint)pppppppuVar32) == 0) goto LAB_0c404184;
            if (pppppppuVar32 <= pppppppuVar11) {
              pppppppuVar11 =
                   (uint *******)
                   ((int)pppppppuVar11 -
                   (int)pppppppuVar32 * ((uint)pppppppuVar11 / (uint)pppppppuVar32));
            }
            *(uint **)(*puVar7 + (int)pppppppuVar11 * 4) = puVar7 + 2;
            for (piVar16 = (int *)*piVar14; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
              pppppppuVar41 = (uint *******)piVar16[1];
              if (pppppppuVar32 <= pppppppuVar41) {
                pppppppuVar41 =
                     (uint *******)
                     ((int)pppppppuVar41 -
                     (int)pppppppuVar32 * ((uint)pppppppuVar41 / (uint)pppppppuVar32));
              }
              if (pppppppuVar41 != pppppppuVar11) {
                if (*(int *)(*puVar7 + (int)pppppppuVar41 * 4) == 0) {
                  *(int **)(*puVar7 + (int)pppppppuVar41 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar16;
                  *piVar16 = **(int **)(*puVar7 + (int)pppppppuVar41 * 4);
                  **(undefined4 **)(*puVar7 + (int)pppppppuVar41 * 4) = piVar16;
                  pppppppuVar41 = pppppppuVar11;
                  piVar16 = piVar14;
                }
              }
              piVar14 = piVar16;
              pppppppuVar11 = pppppppuVar41;
            }
          }
        }
        goto LAB_0c403e38;
      }
      pppppppuVar19 = (uint *******)FUN_0c9b1a94();
      if (pppppppuVar41 < pppppppuVar19) {
LAB_0c404034:
        pppppppuVar32 = pppppppuVar19;
        if (pppppppuVar11 <= pppppppuVar19) goto LAB_0c403e38;
LAB_0c403f0c:
        if ((uint *******)0x3fffffff < pppppppuVar32) goto LAB_0c404204;
        goto LAB_0c403f14;
      }
LAB_0c404136:
      if (pppppppuVar41 != (uint *******)0x0) goto LAB_0c403f0c;
      uVar25 = *puVar7;
      *puVar7 = 0;
      if (uVar25 == 0) {
        puVar7[1] = 0;
        uVar25 = 0;
      }
      else {
        FUN_0c9c1eac(uVar25,puVar7[1] << 2);
        uVar25 = *puVar7;
        puVar7[1] = 0;
      }
      pppppppuVar11 = (uint *******)0x0;
    }
    iStack_6c = (int)pppppppuVar28 << 2;
  }
  puVar26 = *(uint **)(uVar25 + iStack_6c);
joined_r0x0c403e60:
  uVar43 = CONCAT44(iStack_78,puStack_74);
  if (puVar26 == (uint *)0x0) {
    uVar8 = puVar7[2];
    puVar7[2] = (uint)puVar30;
    *puVar30 = uVar8;
    *(uint **)(uVar25 + iStack_6c) = puVar7 + 2;
    if (*puVar30 != 0) {
      pppppppuVar32 = *(uint ********)(*puVar30 + 4);
      if (((uint)pppppppuVar11 & (int)pppppppuVar11 - 1U) == 0) {
        pppppppuVar32 = (uint *******)((uint)pppppppuVar32 & (int)pppppppuVar11 - 1U);
      }
      else if (pppppppuVar11 <= pppppppuVar32) {
        pppppppuVar32 =
             (uint *******)
             ((int)pppppppuVar32 - (int)pppppppuVar11 * ((uint)pppppppuVar32 / (uint)pppppppuVar11))
        ;
      }
      *(uint **)(*puVar7 + (int)pppppppuVar32 * 4) = puVar30;
    }
  }
  else {
    *puVar30 = *puVar26;
    *puVar26 = (uint)puVar30;
  }
  puVar7[3] = puVar7[3] + 1;
LAB_0c403b3e:
  iStack_78 = (int)((ulonglong)uVar43 >> 0x20);
  piVar14 = *(int **)(iStack_78 + 8);
  if (piVar14 != (int *)0x0) {
    puVar7 = puVar31 + 4;
LAB_0c403b54:
    do {
      iStack_78 = (int)((ulonglong)uVar43 >> 0x20);
      puStack_74 = (uint *)uVar43;
      puVar26 = (uint *)puVar31[4];
      puVar17 = puVar7;
      puVar30 = puVar7;
      if (puVar26 != (uint *)0x0) {
        uVar25 = puVar26[4];
        do {
          puVar17 = puVar26;
          if (piVar14[2] < (int)uVar25) {
            puVar15 = (uint *)*puVar26;
            puVar30 = puVar26;
          }
          else {
            if (piVar14[2] <= (int)uVar25) {
              if (*puVar30 != 0) {
                piVar14 = (int *)*piVar14;
                if (piVar14 == (int *)0x0) {
                  return;
                }
                goto LAB_0c403b54;
              }
              break;
            }
            puVar15 = (uint *)puVar26[1];
            puVar30 = puVar26 + 1;
          }
          if (puVar15 == (uint *)0x0) break;
          uVar25 = puVar15[4];
          puVar26 = puVar15;
        } while( true );
      }
      piVar16 = (int *)FUN_0c9c1e5c(0x14);
      uVar43 = CONCAT44(iStack_78,puStack_74);
      iVar3 = piVar14[2];
      *piVar16 = 0;
      piVar16[1] = 0;
      piVar16[4] = iVar3;
      piVar16[2] = (int)puVar17;
      *puVar30 = (uint)piVar16;
      uVar25 = *(uint *)puVar31[3];
      if (uVar25 != 0) {
        puVar31[3] = uVar25;
        piVar16 = (int *)*puVar30;
      }
      piVar27 = (int *)puVar31[4];
      bVar36 = piVar27 == piVar16;
      if (bVar36) {
        uVar25 = 1;
      }
      uVar13 = (undefined1)uVar25;
      if (!bVar36) {
        uVar13 = 0;
      }
      *(undefined1 *)(piVar16 + 3) = uVar13;
      if (!bVar36) {
        do {
          piVar9 = (int *)piVar16[2];
          if ((char)piVar9[3] != '\0') break;
          piVar18 = (int *)piVar9[2];
          piVar4 = (int *)*piVar18;
          if (piVar9 == piVar4) {
            piVar4 = (int *)piVar18[1];
            if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
              if ((int *)*piVar9 != piVar16) {
                piVar16 = (int *)piVar9[1];
                iVar3 = *piVar16;
                piVar9[1] = iVar3;
                if (iVar3 != 0) {
                  *(int **)(iVar3 + 8) = piVar9;
                  piVar18 = (int *)piVar9[2];
                }
                piVar16[2] = (int)piVar18;
                piVar27 = (int *)*piVar18;
                if (piVar9 == piVar27) {
                  *piVar18 = (int)piVar16;
                }
                if (piVar9 != piVar27) {
                  piVar18[1] = (int)piVar16;
                }
                *piVar16 = (int)piVar9;
                piVar9[2] = (int)piVar16;
                piVar18 = (int *)piVar16[2];
                piVar9 = piVar16;
              }
              *(undefined1 *)(piVar9 + 3) = 1;
              iVar10 = *piVar18;
              *(undefined1 *)(piVar18 + 3) = 0;
              iVar3 = *(int *)(iVar10 + 4);
              *piVar18 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar18;
              }
              piVar27 = (int *)piVar18[2];
              *(int **)(iVar10 + 8) = piVar27;
              piVar16 = (int *)*piVar27;
              if (piVar16 == piVar18) {
                *piVar27 = iVar10;
              }
              if (piVar16 != piVar18) {
                piVar27[1] = iVar10;
              }
              *(int **)(iVar10 + 4) = piVar18;
              piVar18[2] = iVar10;
              break;
            }
          }
          else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
            if ((int *)*piVar9 == piVar16) {
              iVar3 = piVar16[1];
              *piVar9 = iVar3;
              if (iVar3 != 0) {
                *(int **)(iVar3 + 8) = piVar9;
                piVar18 = (int *)piVar9[2];
              }
              piVar16[2] = (int)piVar18;
              piVar27 = (int *)*piVar18;
              if (piVar9 == piVar27) {
                *piVar18 = (int)piVar16;
              }
              if (piVar9 != piVar27) {
                piVar18[1] = (int)piVar16;
              }
              piVar16[1] = (int)piVar9;
              piVar9[2] = (int)piVar16;
              piVar18 = (int *)piVar16[2];
              piVar9 = piVar16;
            }
            *(undefined1 *)(piVar9 + 3) = 1;
            piVar16 = (int *)piVar18[1];
            *(undefined1 *)(piVar18 + 3) = 0;
            iVar3 = *piVar16;
            piVar18[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar18;
            }
            puVar5 = (undefined4 *)piVar18[2];
            piVar16[2] = (int)puVar5;
            piVar27 = (int *)*puVar5;
            if (piVar27 == piVar18) {
              *puVar5 = piVar16;
            }
            if (piVar27 != piVar18) {
              puVar5[1] = piVar16;
            }
            *piVar16 = (int)piVar18;
            piVar18[2] = (int)piVar16;
            puVar31[5] = puVar31[5] + 1;
            goto LAB_0c403c52;
          }
          *(undefined1 *)(piVar9 + 3) = 1;
          *(bool *)(piVar18 + 3) = piVar27 == piVar18;
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar16 = piVar18;
        } while (piVar27 != piVar18);
      }
      puVar31[5] = puVar31[5] + 1;
LAB_0c403c52:
      piVar14 = (int *)*piVar14;
    } while (piVar14 != (int *)0x0);
  }
  return;
code_r0x0c403586:
  *piVar16 = *piVar27;
  *piVar27 = **(int **)(*param_3 + (int)puVar7 * 4);
  **(undefined4 **)(*param_3 + (int)puVar7 * 4) = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c403570;
code_r0x0c403854:
  *piVar16 = *piVar27;
  *piVar27 = **(int **)(*param_3 + uVar8 * 4);
  **(undefined4 **)(*param_3 + uVar8 * 4) = piVar27;
  piVar27 = (int *)*piVar16;
  goto joined_r0x0c40383c;
code_r0x0c403dfa:
  *piVar14 = *piVar16;
  *piVar16 = **(int **)(*puVar7 + (int)pppppppuVar11 * 4);
  **(undefined4 **)(*puVar7 + (int)pppppppuVar11 * 4) = piVar16;
  piVar16 = (int *)*piVar14;
  goto joined_r0x0c403de4;
code_r0x0c4040c8:
  *piVar14 = *piVar16;
  *piVar16 = **(int **)(*puVar7 + uVar20 * 4);
  **(undefined4 **)(*puVar7 + uVar20 * 4) = piVar16;
  piVar16 = (int *)*piVar14;
  goto joined_r0x0c4040b0;
joined_r0x0c404756:
  if (pppppppuVar41 == pppppppuStack_19c) goto LAB_0c404322;
LAB_0c404688:
  pppppppuVar41 = pppppppuVar41 + 7;
  pppppppuVar11 = (uint *******)pppppppuVar41[-7];
  pppppppuVar28 = pppppppuRam201035d0;
  goto joined_r0x0c404632;
code_r0x0c404dc4:
  *pppppppuVar19 = *pppppppuVar42;
  *pppppppuVar42 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar23];
  *pppppppuRam201035cc[(int)pppppppuVar23] = (uint *****)pppppppuVar42;
  pppppppuVar6 = (uint *******)*pppppppuVar19;
  goto joined_r0x0c404dac;
code_r0x0c404ae4:
  *pppppppuVar28 = *pppppppuVar23;
  *pppppppuVar23 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar24];
  *pppppppuRam201035cc[(int)pppppppuVar24] = (uint *****)pppppppuVar23;
  pppppppuVar6 = (uint *******)*pppppppuVar28;
  goto joined_r0x0c404ad2;
code_r0x0c405198:
  *pppppppuVar32 = *pppppppuVar6;
  *pppppppuVar6 = (uint ******)*pppppppuRam201035cc[(int)pppppppuVar42];
  *pppppppuRam201035cc[(int)pppppppuVar42] = (uint *****)pppppppuVar6;
  pppppppuVar19 = (uint *******)*pppppppuVar32;
  goto joined_r0x0c405186;
code_r0x0c4052d2:
  *pppppppuVar28 = *pppppppuVar6;
  *pppppppuVar6 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar42];
  *pppppppuRam201035e0[(int)pppppppuVar42] = (uint *****)pppppppuVar6;
  pppppppuVar6 = (uint *******)*pppppppuVar28;
  goto joined_r0x0c4052c0;
code_r0x0c404c82:
  *pppppppuVar28 = *pppppppuVar19;
  *pppppppuVar19 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar6];
  *pppppppuRam201035e0[(int)pppppppuVar6] = (uint *****)pppppppuVar19;
  pppppppuVar19 = (uint *******)*pppppppuVar28;
  goto joined_r0x0c404c60;
code_r0x0c404984:
  *pppppppuVar32 = *pppppppuVar19;
  *pppppppuVar19 = (uint ******)*pppppppuRam201035e0[(int)pppppppuVar6];
  *pppppppuRam201035e0[(int)pppppppuVar6] = (uint *****)pppppppuVar19;
  pppppppuVar19 = (uint *******)*pppppppuVar32;
  goto joined_r0x0c404972;
}


