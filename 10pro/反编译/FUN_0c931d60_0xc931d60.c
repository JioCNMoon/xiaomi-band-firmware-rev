// FUN_0c931d60 @ 0xc931d60  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c931d60(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte **ppbVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte **ppbVar14;
  uint *puVar15;
  byte *extraout_r1;
  uint uVar16;
  int *piVar17;
  int iVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  int *piVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  int *piVar25;
  byte **ppbVar26;
  byte **ppbVar27;
  uint uVar28;
  byte **ppbVar29;
  byte **ppbVar30;
  byte **ppbVar31;
  uint uVar32;
  byte **ppbVar33;
  uint uVar34;
  byte *pbVar35;
  uint uVar36;
  byte *pbVar37;
  undefined4 uVar38;
  byte *pbVar39;
  byte **ppbVar40;
  byte *pbVar41;
  byte **ppbVar42;
  bool bVar43;
  bool bVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_288 [4];
  byte **ppbStack_284;
  byte **ppbStack_280;
  byte **ppbStack_27c;
  int iStack_278;
  undefined4 uStack_274;
  byte **ppbStack_270;
  byte **ppbStack_26c;
  undefined1 *puStack_268;
  undefined4 uStack_264;
  int iStack_260;
  byte **ppbStack_25c;
  byte **ppbStack_258;
  byte **ppbStack_254;
  byte **ppbStack_250;
  byte **ppbStack_24c;
  byte **ppbStack_248;
  byte **ppbStack_244;
  uint uStack_240;
  undefined1 uStack_23c;
  undefined2 uStack_23b;
  undefined1 uStack_239;
  byte **ppbStack_238;
  uint uStack_22c;
  undefined4 uStack_228;
  byte **ppbStack_224;
  undefined4 uStack_21c;
  undefined *puStack_218;
  undefined *puStack_214;
  uint uStack_210;
  undefined4 uStack_20c;
  byte **ppbStack_208;
  byte bStack_204;
  byte *pbStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined *puStack_1f4;
  undefined1 uStack_1f0;
  undefined4 uStack_1b0;
  byte **ppbStack_1ac;
  byte *pbStack_1a8;
  uint uStack_1a4;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  byte *pbStack_194;
  undefined *puStack_190;
  undefined *puStack_18c;
  uint uStack_188;
  undefined4 uStack_180;
  undefined1 uStack_17c;
  undefined4 uStack_178;
  undefined *puStack_174;
  undefined *puStack_170;
  uint uStack_16c;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined *puStack_154;
  uint uStack_150;
  undefined4 uStack_148;
  undefined1 uStack_144;
  undefined4 uStack_140;
  undefined *puStack_13c;
  undefined *puStack_138;
  uint uStack_134;
  undefined4 uStack_12c;
  undefined1 uStack_128;
  undefined4 uStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined *puStack_100;
  uint uStack_fc;
  undefined4 uStack_f4;
  undefined1 uStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined *puStack_e4;
  uint uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined4 uStack_d0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  byte *pbStack_98;
  byte *pbStack_7c;
  byte *pbStack_78;
  byte *pbStack_74;
  uint *puStack_70;
  undefined4 uStack_6c;
  byte **ppbStack_68;
  byte *pbStack_64;
  uint *puStack_60;
  byte *pbStack_5c;
  byte *pbStack_58;
  byte *pbStack_54;
  byte **ppbStack_4c;
  byte *pbStack_48;
  int iStack_44;
  undefined4 uStack_40;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte **ppbStack_34;
  byte *pbStack_30;
  int iStack_2c;
  
  bVar1 = (byte)*param_1;
  pbVar37 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar34 = (uint)(bVar1 >> 1);
    pbVar41 = (byte *)((int)param_1 + 1);
  }
  else {
    uVar34 = param_1[1];
    pbVar41 = (byte *)param_1[2];
  }
  uVar16 = uVar34;
  uVar32 = uVar34;
  pbVar35 = pbVar41;
  if (3 < uVar34) {
    do {
      pbVar6 = pbVar35 + 4;
      uVar16 = uVar16 * 0x5bd1e995 ^
               (*(int *)pbVar35 * 0x5bd1e995 ^ (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar35 = pbVar6;
    } while (pbVar6 != pbVar41 + (uVar34 - 4 & 0xfffffffc) + 4);
    uVar32 = uVar34 & 3;
    pbVar35 = pbVar41 + (uVar34 - 4 & 0xfffffffc) + 4;
  }
  if (uVar32 == 2) {
LAB_0c931e82:
    uVar16 = uVar16 ^ (uint)pbVar35[1] << 8;
LAB_0c931e88:
    uVar32 = *(uint *)(param_3 + 4);
    uVar16 = (*pbVar35 ^ uVar16) * 0x5bd1e995;
  }
  else {
    if (uVar32 == 3) {
      uVar16 = uVar16 ^ (uint)pbVar35[2] << 0x10;
      goto LAB_0c931e82;
    }
    if (uVar32 == 1) goto LAB_0c931e88;
    uVar32 = *(uint *)(param_3 + 4);
  }
  pbStack_58 = param_2;
  if (uVar32 != 0) {
    uVar28 = (uVar16 ^ uVar16 >> 0xd) * 0x5bd1e995;
    uVar16 = uVar32 - 1;
    pbStack_54 = (byte *)(uVar32 & uVar16);
    uVar28 = uVar28 ^ uVar28 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar36 = uVar28 & uVar16;
    }
    else {
      uVar36 = uVar28;
      if (uVar32 <= uVar28) {
        uVar36 = uVar28 - uVar32 * (uVar28 / uVar32);
      }
    }
    piVar21 = *(int **)(*(int *)param_3 + uVar36 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar22 = piVar21[1];
        pbStack_5c = pbVar37;
        pbStack_64 = param_3;
        puStack_60 = param_1;
        if (uVar28 == uVar22) {
LAB_0c931e44:
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar37 = (byte *)(piVar21 + 2);
          if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c931e50;
LAB_0c9321a8:
          if (uVar34 == uVar22 >> 1) {
            if (uVar34 != 0) {
              pbVar6 = pbVar41 + -1;
              pbVar35 = pbVar37;
              while( true ) {
                pbVar35 = pbVar35 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar35 != *pbVar6) break;
                if (pbVar37 + ((uVar22 >> 1) - (int)pbVar35) == (byte *)0x0) goto LAB_0c9321d6;
              }
              goto LAB_0c931e6a;
            }
            goto LAB_0c9321d6;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (uVar32 <= uVar22) {
                uVar22 = uVar22 - uVar32 * (uVar22 / uVar32);
              }
              if ((uVar36 != uVar22) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
              goto LAB_0c931e98;
              uVar22 = piVar21[1];
            } while (uVar28 != uVar22);
            goto LAB_0c931e44;
          }
          do {
            if ((uVar36 != (uVar16 & uVar22)) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
            goto LAB_0c931e98;
            uVar22 = piVar21[1];
          } while (uVar28 != uVar22);
          uVar22 = (uint)*(byte *)(piVar21 + 2);
          pbVar37 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c9321a8;
LAB_0c931e50:
          if ((*(uint *)(pbVar37 + 4) == uVar34) &&
             (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),pbVar41,uVar34), iVar7 == 0)) {
LAB_0c9321d6:
            param_3 = pbStack_64;
            param_1 = puStack_60;
            if (pbStack_5c != (byte *)0x0) goto LAB_0c9320a0;
            goto LAB_0c9321e4;
          }
        }
LAB_0c931e6a:
        pbVar37 = pbStack_5c;
        param_1 = puStack_60;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c931e98:
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  ppbStack_4c = &pbStack_48;
  if (pbVar37 == (byte *)0x0) {
    uStack_40 = *param_1;
    pbStack_3c = (byte *)param_1[1];
    pbStack_38 = (byte *)param_1[2];
    ppbVar19 = &pbStack_48;
LAB_0c931eba:
    iStack_2c = iStack_44;
    pbStack_30 = pbStack_48;
    if (iStack_44 == 0) {
      ppbStack_34 = &pbStack_30;
      if ((uStack_40 & 1) != 0) goto LAB_0c931ee6;
LAB_0c932560:
      pbStack_54 = (byte *)((int)&uStack_40 + 1);
      pbVar41 = (byte *)(uStack_40 >> 1 & 0x7f);
    }
    else {
      *(byte ***)(pbStack_48 + 8) = &pbStack_30;
      pbStack_48 = (byte *)0x0;
      iStack_44 = 0;
      ppbStack_4c = &pbStack_48;
      ppbStack_34 = ppbVar19;
      if ((uStack_40 & 1) == 0) goto LAB_0c932560;
LAB_0c931ee6:
      pbStack_54 = pbStack_38;
      pbVar41 = pbStack_3c;
    }
    ppbStack_68 = &pbStack_30;
    pbVar35 = pbVar41;
    pbVar6 = pbVar41;
    pbVar10 = pbStack_54;
    if ((byte *)0x3 < pbVar41) {
      pbVar35 = pbStack_54;
      do {
        pbVar10 = pbVar35 + 4;
        pbVar6 = (byte *)((*(int *)pbVar35 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar35 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                         (int)pbVar6 * 0x5bd1e995);
        pbVar35 = pbVar10;
      } while (pbVar10 != pbStack_54 + ((uint)(pbVar41 + -4) & 0xfffffffc) + 4);
      pbVar35 = (byte *)((uint)pbVar41 & 3);
      pbVar10 = pbStack_54 + ((uint)(pbVar41 + -4) & 0xfffffffc) + 4;
    }
    if (pbVar35 == (byte *)0x2) {
LAB_0c9325ac:
      pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar10[1] << 8);
LAB_0c931f3a:
      pbVar6 = (byte *)(((uint)*pbVar10 ^ (uint)pbVar6) * 0x5bd1e995);
    }
    else {
      if (pbVar35 == (byte *)0x3) {
        pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar10[2] << 0x10);
        goto LAB_0c9325ac;
      }
      if (pbVar35 == (byte *)0x1) goto LAB_0c931f3a;
    }
    pbVar35 = *(byte **)(param_3 + 4);
    uVar34 = ((uint)pbVar6 ^ (uint)pbVar6 >> 0xd) * 0x5bd1e995;
    pbVar6 = (byte *)(uVar34 ^ uVar34 >> 0xf);
    if (pbVar35 == (byte *)0x0) {
      puStack_60 = (uint *)0x0;
    }
    else {
      pbVar10 = pbVar35 + -1;
      pbStack_64 = (byte *)((uint)pbVar35 & (uint)pbVar10);
      if (pbStack_64 == (byte *)0x0) {
        pbVar37 = (byte *)((uint)pbVar6 & (uint)pbVar10);
      }
      else {
        pbVar37 = pbVar6;
        if (pbVar35 <= pbVar6) {
          pbVar37 = pbVar6 + -((int)pbVar35 * ((uint)pbVar6 / (uint)pbVar35));
        }
      }
      puStack_60 = (uint *)((int)pbVar37 << 2);
      piVar21 = *(int **)(*(int *)param_3 + (int)pbVar37 * 4);
      if (piVar21 != (int *)0x0) {
        for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          pbVar23 = (byte *)piVar21[1];
          pbStack_5c = param_3;
          if (pbVar6 == pbVar23) {
LAB_0c931fb0:
            uVar34 = (uint)*(byte *)(piVar21 + 2);
            pbVar23 = (byte *)(piVar21 + 2);
            if ((int)(uVar34 << 0x1f) < 0) goto LAB_0c931fbc;
LAB_0c932518:
            if (pbVar41 == (byte *)(uVar34 >> 1)) {
              if (pbVar41 == (byte *)0x0) goto LAB_0c932074;
              pbVar13 = pbStack_54 + -1;
              pbVar39 = pbVar23;
              while( true ) {
                pbVar39 = pbVar39 + 1;
                pbVar13 = pbVar13 + 1;
                if (*pbVar39 != *pbVar13) break;
                if (pbVar23 + ((uVar34 >> 1) - (int)pbVar39) == (byte *)0x0) goto LAB_0c932074;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (pbVar35 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)pbVar35 * ((uint)pbVar23 / (uint)pbVar35));
                }
                if ((pbVar37 != pbVar23) || (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0))
                goto LAB_0c931fde;
                pbVar23 = (byte *)piVar21[1];
              } while (pbVar6 != pbVar23);
              goto LAB_0c931fb0;
            }
            do {
              if ((pbVar37 != (byte *)((uint)pbVar23 & (uint)pbVar10)) ||
                 (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c931fde;
              pbVar23 = (byte *)piVar21[1];
            } while (pbVar6 != pbVar23);
            uVar34 = (uint)*(byte *)(piVar21 + 2);
            pbVar23 = (byte *)(piVar21 + 2);
            if (-1 < (int)(uVar34 << 0x1f)) goto LAB_0c932518;
LAB_0c931fbc:
            if ((*(byte **)(pbVar23 + 4) == pbVar41) &&
               (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar23 + 8),pbStack_54,pbVar41),
               param_3 = pbStack_5c, iVar7 == 0)) goto LAB_0c932074;
          }
          param_3 = pbStack_5c;
        }
      }
    }
LAB_0c931fde:
    piVar21 = (int *)FUN_0c689664(0x20);
    uVar34 = uStack_40;
    if ((uint *)(piVar21 + 2) != (uint *)0x0) {
      piVar21[5] = (int)ppbStack_34;
      piVar21[6] = (int)pbStack_30;
      piVar21[7] = iStack_2c;
      uStack_40 = 0;
      piVar21[2] = uVar34;
      piVar21[3] = (int)pbStack_3c;
      piVar21[4] = (int)pbStack_38;
      pbStack_3c = (byte *)0x0;
      pbStack_38 = (byte *)0x0;
      pbVar37 = pbStack_30;
      if (iStack_2c == 0) {
        piVar21[5] = (int)(piVar21 + 6);
      }
      else {
        *(int **)(pbStack_30 + 8) = piVar21 + 6;
        ppbStack_34 = ppbStack_68;
        iStack_2c = 0;
        pbStack_30 = (byte *)0x0;
      }
    }
    fVar45 = *(float *)(param_3 + 0x10);
    fVar47 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar46 = (float)pbVar35 * fVar45;
    piVar21[1] = (int)pbVar6;
    *piVar21 = 0;
    if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
      if (pbVar35 == (byte *)0x0) {
        pbVar10 = (byte *)0x1;
        goto LAB_0c9325c4;
      }
      iVar7 = *(int *)param_3;
    }
    else {
      pbVar10 = (byte *)((int)pbVar35 * 2);
      if (pbVar35 < (byte *)0x3) {
        pbVar10 = pbVar10 + 1;
      }
      else if (((uint)(pbVar35 + -1) & (uint)pbVar35) != 0) {
        pbVar10 = pbVar10 + 1;
      }
LAB_0c9325c4:
      fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
      pbVar41 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
      if (pbVar41 < pbVar10) {
        pbVar41 = pbVar10;
      }
      if (pbVar41 == (byte *)0x1) {
        pbVar35 = *(byte **)(param_3 + 4);
        if ((byte *)0x1 < pbVar35) {
          pbVar41 = (byte *)0x2;
          goto LAB_0c9326f4;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar12;
        if (iVar7 != 0) {
          pbVar41 = (byte *)0x2;
LAB_0c93260c:
          FUN_0c688864(iVar7,*(int *)(param_3 + 4) << 2);
          puVar12 = *(undefined4 **)param_3;
          goto LAB_0c932616;
        }
        pbVar41 = (byte *)0x2;
        *puVar12 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c932628:
        iVar7 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar12 + iVar7) = 0;
          iVar7 = iVar7 + 4;
          if ((int)pbVar41 * 4 == iVar7) break;
          puVar12 = *(undefined4 **)param_3;
        }
        piVar24 = *(int **)(param_3 + 8);
        if (piVar24 != (int *)0x0) {
          pbVar37 = pbVar41 + -1;
          pbVar35 = (byte *)piVar24[1];
          if (((uint)pbVar37 & (uint)pbVar41) == 0) {
LAB_0c93290c:
            *(byte **)(*(int *)param_3 + ((uint)pbVar35 & (uint)pbVar37) * 4) = param_3 + 8;
            uVar34 = (uint)pbVar35 & (uint)pbVar37;
            piVar17 = (int *)*piVar24;
            while (piVar11 = piVar17, piVar11 != (int *)0x0) {
              uVar16 = piVar11[1] & (uint)pbVar37;
              if (uVar16 != uVar34) {
                if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar16 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar11;
                  *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                  **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar11;
                  uVar16 = uVar34;
                  piVar11 = piVar24;
                }
              }
              uVar34 = uVar16;
              piVar24 = piVar11;
              piVar17 = (int *)*piVar11;
            }
          }
          else {
            if (pbVar41 <= pbVar35) {
              pbVar35 = pbVar35 + -((int)pbVar41 * ((uint)pbVar35 / (uint)pbVar41));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar35 * 4) = param_3 + 8;
            for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              pbVar37 = (byte *)piVar17[1];
              if (pbVar41 <= pbVar37) {
                pbVar37 = pbVar37 + -((int)pbVar41 * ((uint)pbVar37 / (uint)pbVar41));
              }
              if (pbVar37 != pbVar35) {
                if (*(int *)(*(int *)param_3 + (int)pbVar37 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar37 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar17;
                  *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar37 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar37 * 4) = piVar17;
                  pbVar37 = pbVar35;
                  piVar17 = piVar24;
                }
              }
              piVar24 = piVar17;
              pbVar35 = pbVar37;
            }
          }
        }
LAB_0c9326ba:
        pbVar35 = *(byte **)(param_3 + 4);
LAB_0c9326be:
        iVar7 = *(int *)param_3;
        if (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0) {
          pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar35 + -1));
        }
        else if (pbVar35 <= pbVar6) {
          puStack_60 = (uint *)(((int)pbVar6 - (int)pbVar35 * ((uint)pbVar6 / (uint)pbVar35)) * 4);
          goto LAB_0c932060;
        }
      }
      else {
        if (((uint)(pbVar41 + -1) & (uint)pbVar41) != 0) {
          pbVar41 = (byte *)FUN_0c14b6ec(pbVar41);
        }
        pbVar35 = *(byte **)(param_3 + 4);
        if (pbVar35 < pbVar41) {
          if ((byte *)0x3fffffff < pbVar41) goto LAB_0c932a46;
          puVar12 = (undefined4 *)FUN_0c689664((int)pbVar41 << 2);
          iVar7 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar12;
          if (iVar7 != 0) goto LAB_0c93260c;
LAB_0c932616:
          pbVar37 = (byte *)0x0;
          *(byte **)(param_3 + 4) = pbVar41;
          *puVar12 = 0;
          if (pbVar41 != (byte *)0x1) {
            puVar12 = *(undefined4 **)param_3;
            goto LAB_0c932628;
          }
          piVar24 = *(int **)(param_3 + 8);
          if (piVar24 != (int *)0x0) {
            pbVar35 = (byte *)piVar24[1];
            goto LAB_0c93290c;
          }
          goto LAB_0c9326ba;
        }
LAB_0c9326f4:
        if (pbVar35 <= pbVar41) goto LAB_0c9326be;
        fVar45 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        pbVar10 = (byte *)((uint)(0.0 < fVar45) * (int)fVar45);
        pbVar37 = pbVar41;
        if (((byte *)0x2 < pbVar35) && (((uint)(pbVar35 + -1) & (uint)pbVar35) == 0)) {
          if ((byte *)0x1 < pbVar10) {
            pbVar10 = (byte *)(1 << (0x20U - LZCOUNT(pbVar10 + -1) & 0xff));
            if (pbVar41 < pbVar10) goto LAB_0c932728;
            goto LAB_0c93272c;
          }
          if (pbVar10 <= pbVar41) goto LAB_0c93298a;
          pbVar37 = (byte *)0x1;
LAB_0c932734:
          puVar12 = (undefined4 *)FUN_0c689664((int)pbVar37 * 4);
          iVar7 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar12;
          if (iVar7 == 0) {
            *(byte **)(param_3 + 4) = pbVar37;
          }
          else {
            FUN_0c688864(iVar7,*(int *)(param_3 + 4) << 2);
            puVar12 = *(undefined4 **)param_3;
            *(byte **)(param_3 + 4) = pbVar37;
          }
          *puVar12 = 0;
          if (pbVar37 == (byte *)0x1) {
            piVar24 = *(int **)(param_3 + 8);
            if (piVar24 != (int *)0x0) {
              pbVar35 = (byte *)0x0;
              pbVar41 = (byte *)piVar24[1];
LAB_0c9329e2:
              *(byte **)(*(int *)param_3 + ((uint)pbVar41 & (uint)pbVar35) * 4) = param_3 + 8;
              uVar34 = (uint)pbVar41 & (uint)pbVar35;
              piVar17 = (int *)*piVar24;
              while (piVar11 = piVar17, piVar11 != (int *)0x0) {
                uVar16 = piVar11[1] & (uint)pbVar35;
                if (uVar16 != uVar34) {
                  if (*(int *)(*(int *)param_3 + uVar16 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar16 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar11;
                    *piVar11 = **(undefined4 **)(*(int *)param_3 + uVar16 * 4);
                    **(int **)(*(int *)param_3 + uVar16 * 4) = (int)piVar11;
                    uVar16 = uVar34;
                    piVar11 = piVar24;
                  }
                }
                uVar34 = uVar16;
                piVar24 = piVar11;
                piVar17 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)pbVar37 * 4 != iVar7);
            piVar24 = *(int **)(param_3 + 8);
            if (piVar24 != (int *)0x0) {
              pbVar35 = pbVar37 + -1;
              pbVar41 = (byte *)piVar24[1];
              if (((uint)pbVar37 & (uint)pbVar35) == 0) goto LAB_0c9329e2;
              if (pbVar37 <= pbVar41) {
                pbVar41 = pbVar41 + -((int)pbVar37 * ((uint)pbVar41 / (uint)pbVar37));
              }
              *(byte **)(*(int *)param_3 + (int)pbVar41 * 4) = param_3 + 8;
              for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
                pbVar35 = (byte *)piVar17[1];
                if (pbVar37 <= pbVar35) {
                  pbVar35 = pbVar35 + -((int)pbVar37 * ((uint)pbVar35 / (uint)pbVar37));
                }
                if (pbVar35 != pbVar41) {
                  if (*(int *)(*(int *)param_3 + (int)pbVar35 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pbVar35 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar17;
                    *piVar17 = **(int **)(*(int *)param_3 + (int)pbVar35 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pbVar35 * 4) = piVar17;
                    pbVar35 = pbVar41;
                    piVar17 = piVar24;
                  }
                }
                piVar24 = piVar17;
                pbVar41 = pbVar35;
              }
            }
          }
          goto LAB_0c9326ba;
        }
        pbVar10 = (byte *)FUN_0c14b6ec();
        if (pbVar41 < pbVar10) {
LAB_0c932728:
          pbVar37 = pbVar10;
          if (pbVar35 <= pbVar10) goto LAB_0c9326ba;
LAB_0c93272c:
          if ((byte *)0x3fffffff < pbVar37) goto LAB_0c932a46;
          goto LAB_0c932734;
        }
LAB_0c93298a:
        if (pbVar41 != (byte *)0x0) goto LAB_0c93272c;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar7 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        pbVar35 = (byte *)0x0;
      }
      puStack_60 = (uint *)((int)pbVar6 << 2);
    }
LAB_0c932060:
    piVar24 = *(int **)(iVar7 + (int)puStack_60);
    if (piVar24 == (int *)0x0) {
      iVar18 = *(int *)(param_3 + 8);
      *(int **)(param_3 + 8) = piVar21;
      *piVar21 = iVar18;
      *(byte **)(iVar7 + (int)puStack_60) = param_3 + 8;
      if (*piVar21 != 0) {
        pbVar37 = *(byte **)(*piVar21 + 4);
        if (((uint)pbVar35 & (uint)(pbVar35 + -1)) == 0) {
          pbVar37 = (byte *)((uint)pbVar37 & (uint)(pbVar35 + -1));
        }
        else if (pbVar35 <= pbVar37) {
          pbVar37 = pbVar37 + -((int)pbVar35 * ((uint)pbVar37 / (uint)pbVar35));
        }
        *(int **)(*(int *)param_3 + (int)pbVar37 * 4) = piVar21;
      }
    }
    else {
      *piVar21 = *piVar24;
      *piVar24 = (int)piVar21;
    }
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
LAB_0c932074:
    if (pbStack_30 != (byte *)0x0) {
      FUN_0c92ff3c();
    }
    if ((int)(uStack_40 << 0x1f) < 0) {
      FUN_0c688864(pbStack_38,uStack_40 & 0xfffffffe);
    }
    if (pbStack_48 != (byte *)0x0) {
      FUN_0c92ff3c();
    }
    uVar32 = *(uint *)(param_3 + 4);
    if ((*param_1 & 1) == 0) {
LAB_0c9321e4:
      pbVar37 = (byte *)((int)param_1 + 1);
      uVar34 = (uint)(byte)((byte)*param_1 >> 1);
      uVar16 = uVar34;
      pbStack_5c = pbVar37;
      if (3 < uVar34) goto LAB_0c9320ac;
LAB_0c9321f6:
      uVar28 = uVar34;
      uVar16 = uVar34;
      pbStack_5c = pbVar37;
      if (uVar34 != 2) goto LAB_0c9320e4;
LAB_0c932202:
      uVar34 = uVar34 ^ (uint)pbVar37[1] << 8;
    }
    else {
LAB_0c9320a0:
      uVar34 = param_1[1];
      pbVar37 = (byte *)param_1[2];
      uVar16 = uVar34;
      pbStack_5c = pbVar37;
      if (uVar34 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
      pbVar37 = pbStack_5c + (uVar16 - 4 & 0xfffffffc) + 4;
      pbVar41 = pbStack_5c;
      uVar34 = uVar16;
      do {
        pbVar35 = pbVar41 + 4;
        uVar34 = uVar34 * 0x5bd1e995 ^
                 (*(int *)pbVar41 * 0x5bd1e995 ^ (uint)(*(int *)pbVar41 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar41 = pbVar35;
      } while (pbVar35 != pbVar37);
      uVar28 = uVar16 & 3;
      if ((uVar16 & 3) == 2) goto LAB_0c932202;
LAB_0c9320e4:
      if (uVar28 == 3) {
        uVar34 = uVar34 ^ (uint)pbVar37[2] << 0x10 ^ (uint)pbVar37[1] << 8;
      }
      else if (uVar28 != 1) goto LAB_0c9320f8;
    }
    uVar34 = (*pbVar37 ^ uVar34) * 0x5bd1e995;
LAB_0c9320f8:
    if (uVar32 != 0) {
      uVar34 = (uVar34 ^ uVar34 >> 0xd) * 0x5bd1e995;
      uVar28 = uVar32 - 1;
      pbStack_54 = (byte *)(uVar28 & uVar32);
      uVar34 = uVar34 ^ uVar34 >> 0xf;
      if (pbStack_54 == (byte *)0x0) {
        uVar36 = uVar34 & uVar28;
      }
      else {
        uVar36 = uVar34;
        if (uVar32 <= uVar34) {
          uVar36 = uVar34 - uVar32 * (uVar34 / uVar32);
        }
      }
      piVar21 = *(int **)(*(int *)param_3 + uVar36 * 4);
      if (piVar21 != (int *)0x0) {
        for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
          uVar22 = piVar21[1];
          if (uVar34 == uVar22) {
LAB_0c93214a:
            uVar22 = (uint)*(byte *)(piVar21 + 2);
            pbVar37 = (byte *)(piVar21 + 2);
            if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
            if (uVar16 == uVar22 >> 1) {
              if (uVar16 != 0) {
                pbVar35 = pbStack_5c + -1;
                pbVar41 = pbVar37;
                while( true ) {
                  pbVar41 = pbVar41 + 1;
                  pbVar35 = pbVar35 + 1;
                  if (*pbVar41 != *pbVar35) break;
                  if (pbVar37 + ((uVar22 >> 1) - (int)pbVar41) == (byte *)0x0) goto LAB_0c932258;
                }
                goto LAB_0c932176;
              }
              goto LAB_0c932258;
            }
          }
          else {
            if (pbStack_54 != (byte *)0x0) {
              do {
                while (uVar32 <= uVar22) {
                  if (uVar36 != uVar22 - uVar32 * (uVar22 / uVar32)) {
                    return;
                  }
                  piVar21 = (int *)*piVar21;
                  if (piVar21 == (int *)0x0) {
                    return;
                  }
                  uVar22 = piVar21[1];
                  if (uVar22 == uVar34) goto LAB_0c93214a;
                }
                if (uVar22 != uVar36) {
                  return;
                }
                piVar21 = (int *)*piVar21;
                if (piVar21 == (int *)0x0) {
                  return;
                }
                uVar22 = piVar21[1];
              } while (uVar34 != uVar22);
              goto LAB_0c93214a;
            }
            do {
              if (uVar36 != (uVar22 & uVar28)) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar22 = piVar21[1];
            } while (uVar34 != uVar22);
            uVar22 = (uint)*(byte *)(piVar21 + 2);
            pbVar37 = (byte *)(piVar21 + 2);
            if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
            if ((*(uint *)(pbVar37 + 4) == uVar16) &&
               (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),pbStack_5c,uVar16), iVar7 == 0)) {
LAB_0c932258:
              pbVar41 = *(byte **)(pbStack_58 + 8);
              if (pbVar41 == (byte *)0x0) {
                return;
              }
              pbStack_5c = (byte *)(piVar21 + 6);
              pbStack_58 = pbVar37;
              pbStack_54 = pbVar41;
              goto LAB_0c932298;
            }
          }
LAB_0c932176:
        }
      }
    }
    return;
  }
  pbVar35 = (byte *)param_1[1];
  pbVar41 = (byte *)param_1[2];
  if (pbVar35 < (byte *)0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar35 << 1));
    pbVar6 = (byte *)((int)&uStack_40 + 1);
LAB_0c93259a:
    ppbVar19 = ppbStack_4c;
    func_0x0ca00680(pbVar6,pbVar41,pbVar35 + 1);
    goto LAB_0c931eba;
  }
  if (pbVar35 < (byte *)0xfffffff0) {
    pbVar6 = (byte *)FUN_0c689664((uint)(pbVar35 + 0x10) & 0xfffffff0);
    uStack_40 = (uint)(pbVar35 + 0x10) & 0xfffffff0 | 1;
    pbStack_3c = pbVar35;
    pbStack_38 = pbVar6;
    goto LAB_0c93259a;
  }
LAB_0c932a46:
  uVar38 = 0xc932a4b;
  heapcheck();
  uStack_239 = uRam2cca7802;
  uStack_23b = uRam2cca7800;
  ppbVar30 = ppbRam2013d844;
  uStack_6c = uVar38;
  puStack_70 = param_1;
  pbStack_74 = pbVar37;
  pbStack_78 = pbVar41;
  pbStack_7c = pbVar35;
  piVar21 = &iStack_260;
  ppbVar26 = (byte **)0x0;
  uStack_240 = CONCAT31((int3)uRam2cca77fc,0xe);
  uStack_23c = (undefined1)((uint)uRam2cca77fc >> 0x18);
  ppbStack_238 = (byte **)((uint)ppbStack_238 & 0xffffff00);
  uStack_21c = 0x7d;
  bStack_204 = 2;
  puStack_218 = &UNK_0c9ef8fd;
  puStack_214 = &UNK_0c9eff31;
  uStack_228 = CONCAT13(uRam2cca7802,CONCAT21(uRam2cca7800,uStack_23c));
  uStack_22c = uStack_240;
  ppbStack_224 = ppbStack_238;
  uStack_210 = uStack_240;
  uStack_20c = uStack_228;
  ppbStack_208 = ppbStack_238;
  ppbVar19 = ppbStack_238;
  if (ppbRam2013d844 == (byte **)0x0) {
LAB_0c933382:
    ppbVar26 = &pbStack_200;
    ppbVar30 = (byte **)0x7d;
    ppbStack_250 = ppbVar26;
    ppbVar29 = ppbRam2013d844;
joined_r0x0c933394:
    ppbVar31 = ppbVar29;
    ppbRam2013d844 = ppbVar29;
    if (ppbVar29 != (byte **)0x0) {
      pbVar37 = (byte *)((int)ppbVar29 + -1);
      ppbVar19 = (byte **)((uint)ppbVar29 & (uint)pbVar37);
      if (ppbVar19 == (byte **)0x0) {
        ppbVar8 = (byte **)((uint)ppbVar30 & (uint)pbVar37);
      }
      else {
        ppbVar8 = ppbVar30;
        if (ppbVar29 <= ppbVar30) {
          ppbVar8 = (byte **)((int)ppbVar30 - (int)ppbVar29 * ((uint)ppbVar30 / (uint)ppbVar29));
        }
      }
      ppbVar31 = (byte **)((int)ppbVar8 << 2);
      if ((ppbRam2013d840[(int)ppbVar8] != (byte *)0x0) &&
         (piVar24 = *(int **)ppbRam2013d840[(int)ppbVar8], piVar24 != (int *)0x0)) {
        if (ppbVar19 == (byte **)0x0) {
          do {
            if (ppbVar30 == (byte **)piVar24[1]) {
              ppbVar19 = (byte **)piVar24[2];
              if (ppbVar30 == ppbVar19) goto joined_r0x0c9334d0;
            }
            else {
              ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar37);
              if (ppbVar8 != ppbVar19) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            ppbVar19 = (byte **)piVar24[1];
            if (ppbVar30 == ppbVar19) {
              ppbVar19 = (byte **)piVar24[2];
              if (ppbVar30 == ppbVar19) goto joined_r0x0c9334d0;
            }
            else {
              if (ppbVar29 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar29 * ((uint)ppbVar19 / (uint)ppbVar29));
              }
              if (ppbVar8 != ppbVar19) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
    }
    ppbVar33 = (byte **)FUN_0c689664(0x24);
    ppbVar8 = ppbVar33 + 2;
    if (ppbVar8 != (byte **)0x0) {
      ppbVar33[2] = ppbVar26[-7];
      ppbVar33[4] = ppbVar26[-5];
      ppbVar33[3] = ppbVar26[-6];
      if ((int)((uint)*(byte *)(ppbVar26 + -4) << 0x1f) < 0) {
        ppbVar19 = (byte **)ppbVar26[-3];
        ppbStack_244 = (byte **)ppbVar26[-2];
        if (ppbVar19 < (byte **)0xb) {
          *(byte *)(ppbVar33 + 5) = (byte)((int)ppbVar19 << 1);
          pbVar37 = (byte *)((int)ppbVar33 + 0x15);
          ppbStack_248 = ppbVar8;
        }
        else {
          bVar44 = (byte **)0xffffffee < ppbVar19;
          bVar43 = ppbVar19 == (byte **)0xffffffef;
          ppbStack_254 = ppbVar8;
          if ((byte **)0xffffffef < ppbVar19) goto LAB_0c9357bc;
          ppbStack_248 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
          ppbStack_24c = ppbVar19;
          pbVar37 = (byte *)FUN_0c689664(ppbStack_248);
          ppbStack_254[4] = (byte *)ppbStack_24c;
          ppbStack_254[5] = pbVar37;
          ppbStack_254[3] = (byte *)((uint)ppbStack_248 | 1);
          ppbVar19 = ppbStack_24c;
          ppbStack_248 = ppbStack_254;
        }
        func_0x0ca00680(pbVar37,ppbStack_244,(byte *)((int)ppbVar19 + 1));
        ppbVar8 = ppbStack_248;
      }
      else {
        pbVar37 = ppbVar26[-3];
        pbVar41 = ppbVar26[-2];
        ppbVar33[5] = ppbVar26[-4];
        ppbVar33[6] = pbVar37;
        ppbVar33[7] = pbVar41;
      }
      ppbVar19 = (byte **)(uint)*(byte *)(ppbVar26 + -1);
      *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar26 + -1);
    }
    fVar45 = fRam2013d850;
    fVar47 = (float)(uRam2013d84c + 1);
    fVar46 = (float)ppbVar29 * fRam2013d850;
    ppbVar33[1] = (byte *)ppbVar30;
    *ppbVar33 = (byte *)0x0;
    if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
      ppbVar14 = ppbRam2013d840;
      if (ppbVar29 == (byte **)0x0) {
        ppbVar31 = (byte **)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      pbVar37 = *(byte **)((int)ppbVar14 + (int)ppbVar31);
      if (pbVar37 == (byte *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      ppbVar19 = *(byte ***)pbVar37;
      *ppbVar33 = (byte *)ppbVar19;
      *(byte ***)pbVar37 = ppbVar33;
    }
    else {
      ppbVar31 = (byte **)((int)ppbVar29 * 2);
      if (ppbVar29 < (byte **)0x3) {
        ppbVar31 = (byte **)((int)ppbVar31 + 1);
      }
      else if (((uint)((int)ppbVar29 + -1) & (uint)ppbVar29) != 0) {
        ppbVar31 = (byte **)((int)ppbVar31 + 1);
      }
LAB_0c933adc:
      fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
      ppbVar14 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (ppbVar14 < ppbVar31) {
        ppbVar14 = ppbVar31;
      }
      if (ppbVar14 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d844) {
          ppbVar14 = (byte **)0x2;
          goto LAB_0c933dac;
        }
        ppbVar19 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d840 != (byte **)0x0) {
          ppbVar14 = (byte **)0x2;
          ppbVar29 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar19;
          goto LAB_0c933b2a;
        }
        ppbRam2013d840 = ppbVar19;
        *ppbVar19 = (byte *)0x0;
        ppbVar14 = (byte **)0x2;
        ppbRam2013d844 = (byte **)0x2;
LAB_0c933b48:
        iVar7 = 4;
        do {
          pbVar37 = (byte *)((int)ppbRam2013d840 + iVar7);
          pbVar37[0] = 0;
          ppbVar19 = ppbRam2013d848;
          pbVar37[1] = 0;
          pbVar37[2] = 0;
          pbVar37[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)ppbVar14 * 4);
        if (ppbRam2013d848 != (byte **)0x0) {
          pbVar37 = (byte *)((int)ppbVar14 + -1);
          ppbVar29 = (byte **)ppbRam2013d848[1];
          if (((uint)pbVar37 & (uint)ppbVar14) != 0) {
            if (ppbVar14 <= ppbVar29) {
              ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar14 * ((uint)ppbVar29 / (uint)ppbVar14)
                                  );
            }
            ppbRam2013d840[(int)ppbVar29] = (byte *)0x2013d848;
            ppbVar31 = (byte **)*ppbVar19;
joined_r0x0c933b86:
            ppbVar8 = ppbVar19;
            if (ppbVar31 != (byte **)0x0) {
              do {
                ppbVar19 = ppbVar31;
                ppbVar40 = (byte **)ppbVar19[1];
                if (ppbVar14 <= ppbVar40) {
                  ppbVar40 = (byte **)((int)ppbVar40 -
                                      (int)ppbVar14 * ((uint)ppbVar40 / (uint)ppbVar14));
                }
                if (ppbVar40 != ppbVar29) {
                  if (ppbRam2013d840[(int)ppbVar40] != (byte *)0x0) goto code_r0x0c933baa;
                  ppbRam2013d840[(int)ppbVar40] = (byte *)ppbVar8;
                }
                ppbVar31 = (byte **)*ppbVar19;
                ppbVar8 = ppbVar19;
                ppbVar29 = ppbVar40;
                if ((byte **)*ppbVar19 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          ppbVar19 = ppbRam2013d848;
          ppbRam2013d840[(uint)ppbVar29 & (uint)pbVar37] = (byte *)0x2013d848;
          uVar34 = (uint)ppbVar29 & (uint)pbVar37;
          ppbVar29 = (byte **)*ppbVar19;
          while (ppbVar31 = ppbVar29, ppbVar31 != (byte **)0x0) {
            uVar16 = (uint)ppbVar31[1] & (uint)pbVar37;
            if (uVar16 != uVar34) {
              if (ppbRam2013d840[uVar16] == (byte *)0x0) {
                ppbRam2013d840[uVar16] = (byte *)ppbVar19;
              }
              else {
                *ppbVar19 = *ppbVar31;
                *ppbVar31 = *(byte **)ppbRam2013d840[uVar16];
                *(byte ***)ppbRam2013d840[uVar16] = ppbVar31;
                ppbVar31 = ppbVar19;
                uVar16 = uVar34;
              }
            }
            uVar34 = uVar16;
            ppbVar19 = ppbVar31;
            ppbVar29 = (byte **)*ppbVar31;
          }
        }
      }
      else {
        ppbVar8 = (byte **)((int)ppbVar14 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar14) != 0) {
          ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar14);
        }
        if (ppbRam2013d844 < ppbVar14) {
          bVar44 = (byte **)0x3fffffff < ppbVar14;
          bVar43 = ppbVar14 == (byte **)0x40000000;
          ppbVar29 = ppbRam2013d844;
          if (bVar44) goto LAB_0c9357bc;
          ppbVar19 = (byte **)FUN_0c689664((int)ppbVar14 << 2);
          bVar43 = ppbRam2013d840 != (byte **)0x0;
          ppbVar29 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar19;
          if (bVar43) {
LAB_0c933b2a:
            FUN_0c688864(ppbVar29,(int)ppbRam2013d844 << 2);
          }
          ppbRam2013d844 = ppbVar14;
          *ppbRam2013d840 = (byte *)0x0;
          if (ppbVar14 != (byte **)0x1) goto LAB_0c933b48;
          ppbVar19 = ppbRam2013d848;
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar37 = (byte *)0x0;
            ppbVar29 = (byte **)ppbRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          ppbVar8 = ppbVar14;
          ppbVar29 = ppbRam2013d844;
          if (ppbVar8 < ppbRam2013d844) {
            fVar45 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if ((ppbRam2013d844 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) != 0)) {
              ppbVar31 = (byte **)FUN_0c14b6ec();
              if (ppbVar8 < ppbVar31) {
LAB_0c933eda:
                ppbVar8 = ppbVar31;
                if (ppbVar29 <= ppbVar31) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                ppbVar31 = ppbRam2013d840;
                if (ppbVar8 == (byte **)0x0) {
                  if (ppbRam2013d840 == (byte **)0x0) {
                    ppbVar14 = (byte **)0x0;
                    ppbRam2013d840 = ppbVar8;
                  }
                  else {
                    ppbRam2013d840 = ppbVar8;
                    FUN_0c688864(ppbVar31,(int)ppbRam2013d844 << 2);
                    ppbVar14 = ppbRam2013d840;
                  }
                  ppbVar29 = (byte **)0x0;
                  ppbVar31 = (byte **)((int)ppbVar30 << 2);
                  ppbRam2013d844 = ppbVar8;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar44 = (byte **)0x3fffffff < ppbVar8;
              bVar43 = ppbVar8 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar31) {
                ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar31 + -1)));
                ppbVar31 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                if (ppbVar8 < ppbVar31) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (ppbVar31 <= ppbVar8) goto LAB_0c9346ae;
              ppbVar8 = (byte **)0x1;
            }
            ppbStack_244 = ppbVar8;
            ppbVar29 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
            ppbVar19 = ppbRam2013d840;
            bVar43 = ppbRam2013d840 != (byte **)0x0;
            ppbRam2013d840 = ppbVar29;
            if (bVar43) {
              FUN_0c688864(ppbVar19,(int)ppbRam2013d844 << 2);
            }
            pbVar37 = (byte *)0x0;
            ppbRam2013d844 = ppbStack_244;
            *ppbRam2013d840 = (byte *)0x0;
            if (ppbStack_244 == (byte **)0x1) {
              ppbVar19 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                ppbVar29 = (byte **)ppbRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar37 = (byte *)((int)ppbRam2013d840 + iVar7);
                pbVar37[0] = 0;
                ppbVar31 = ppbRam2013d848;
                pbVar37[1] = 0;
                pbVar37[2] = 0;
                pbVar37[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar8 * 4 - iVar7 != 0);
              ppbVar19 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                pbVar37 = (byte *)((int)ppbStack_244 + -1);
                ppbVar29 = (byte **)ppbRam2013d848[1];
                if (((uint)pbVar37 & (uint)ppbStack_244) != 0) {
                  if (ppbStack_244 <= ppbVar29) {
                    ppbVar29 = (byte **)((int)ppbVar29 -
                                        (int)ppbStack_244 * ((uint)ppbVar29 / (uint)ppbStack_244));
                  }
                  ppbRam2013d840[(int)ppbVar29] = (byte *)0x2013d848;
                  ppbVar8 = (byte **)*ppbVar31;
joined_r0x0c933e76:
                  ppbVar19 = ppbVar31;
                  if (ppbVar8 != (byte **)0x0) {
                    do {
                      ppbVar19 = ppbVar8;
                      ppbVar14 = (byte **)ppbVar19[1];
                      if (ppbStack_244 <= ppbVar14) {
                        ppbVar14 = (byte **)((int)ppbVar14 -
                                            (int)ppbStack_244 *
                                            ((uint)ppbVar14 / (uint)ppbStack_244));
                      }
                      if (ppbVar14 != ppbVar29) {
                        if (ppbRam2013d840[(int)ppbVar14] != (byte *)0x0) goto code_r0x0c933e8e;
                        ppbRam2013d840[(int)ppbVar14] = (byte *)ppbVar31;
                      }
                      ppbVar8 = (byte **)*ppbVar19;
                      ppbVar31 = ppbVar19;
                      ppbVar29 = ppbVar14;
                      if ((byte **)*ppbVar19 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                ppbVar19 = ppbRam2013d848;
                ppbRam2013d840[(uint)ppbVar29 & (uint)pbVar37] = (byte *)0x2013d848;
                uVar34 = (uint)ppbVar29 & (uint)pbVar37;
                ppbVar29 = (byte **)*ppbVar19;
                while (ppbVar31 = ppbVar29, ppbVar31 != (byte **)0x0) {
                  uVar16 = (uint)ppbVar31[1] & (uint)pbVar37;
                  if (uVar34 != uVar16) {
                    if (ppbRam2013d840[uVar16] == (byte *)0x0) {
                      ppbRam2013d840[uVar16] = (byte *)ppbVar19;
                    }
                    else {
                      *ppbVar19 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d840[uVar16];
                      *(byte ***)ppbRam2013d840[uVar16] = ppbVar31;
                      ppbVar31 = ppbVar19;
                      uVar16 = uVar34;
                    }
                  }
                  uVar34 = uVar16;
                  ppbVar19 = ppbVar31;
                  ppbVar29 = (byte **)*ppbVar31;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      ppbVar29 = ppbRam2013d844;
      ppbVar14 = ppbRam2013d840;
      if (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) == 0) {
        ppbVar30 = (byte **)((uint)ppbVar30 & (uint)((int)ppbRam2013d844 + -1));
LAB_0c933c60:
        ppbVar31 = (byte **)((int)ppbVar30 << 2);
        goto LAB_0c933474;
      }
      if (ppbVar30 < ppbRam2013d844) goto LAB_0c933c60;
      iVar7 = (int)ppbVar30 - (int)ppbRam2013d844 * ((uint)ppbVar30 / (uint)ppbRam2013d844);
      ppbVar31 = (byte **)(iVar7 * 4);
      pbVar37 = ppbRam2013d840[iVar7];
      if (pbVar37 != (byte *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      ppbVar30 = ppbVar33;
      *ppbVar33 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar30;
      pbVar37 = (byte *)((int)ppbVar14 + (int)ppbVar31);
      pbVar37[0] = 0x48;
      ppbVar30 = ppbRam2013d840;
      pbVar37[1] = 0xd8;
      pbVar37[2] = 0x13;
      pbVar37[3] = 0x20;
      if (*ppbVar33 != (byte *)0x0) {
        ppbVar19 = *(byte ***)(*ppbVar33 + 4);
        if (((uint)ppbVar29 & (uint)((int)ppbVar29 + -1)) == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar29 + -1));
        }
        else if (ppbVar29 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar29 * ((uint)ppbVar19 / (uint)ppbVar29));
        }
        ppbRam2013d840[(int)ppbVar19] = (byte *)ppbVar33;
        ppbVar19 = ppbVar30;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (ppbVar26 != ppbStack_250) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  do {
    ppbVar19 = ppbRam2013d840;
    ppbRam2013d840[(int)ppbVar26] = (byte *)0x0;
    ppbVar29 = ppbRam2013d848;
    ppbVar26 = (byte **)((int)ppbVar26 + 1);
  } while (ppbVar30 != ppbVar26);
  ppbRam2013d848 = (byte **)0x0;
  uRam2013d84c = 0;
  if (ppbVar29 == (byte **)0x0) goto LAB_0c933382;
  ppbVar29[2] = (byte *)0x7d;
  ppbVar29[3] = &UNK_0c9ef8fd;
  ppbVar29[4] = &UNK_0c9eff31;
  FUN_0c15daf8(ppbVar29 + 5,&uStack_210);
  *(byte *)(ppbVar29 + 8) = bStack_204;
  ppbVar19 = (byte **)ppbVar29[2];
  pbVar37 = *ppbVar29;
  ppbVar29[1] = (byte *)ppbVar19;
  if (ppbRam2013d844 != (byte **)0x0) {
    pbVar41 = (byte *)((int)ppbRam2013d844 + -1);
    uVar34 = (uint)ppbRam2013d844 & (uint)pbVar41;
    if (uVar34 == 0) {
      ppbVar30 = (byte **)((uint)ppbVar19 & (uint)pbVar41);
    }
    else {
      ppbVar30 = ppbVar19;
      if (ppbRam2013d844 <= ppbVar19) {
        ppbVar30 = (byte **)((int)ppbVar19 -
                            (int)ppbRam2013d844 * ((uint)ppbVar19 / (uint)ppbRam2013d844));
      }
    }
    if ((ppbRam2013d840[(int)ppbVar30] == (byte *)0x0) ||
       (piVar24 = *(int **)ppbRam2013d840[(int)ppbVar30], piVar24 == (int *)0x0)) {
      fVar46 = (float)(uRam2013d84c + 1);
      fVar45 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45))) goto LAB_0c9341be;
LAB_0c934156:
      ppbVar31 = ppbRam2013d844;
      ppbVar26 = ppbRam2013d840;
      if (uVar34 == 0) goto LAB_0c934268;
      if (ppbRam2013d844 <= ppbVar19) {
        ppbVar19 = (byte **)((int)ppbVar19 -
                            (int)ppbRam2013d844 * ((uint)ppbVar19 / (uint)ppbRam2013d844));
      }
      puVar15 = (uint *)ppbRam2013d840[(int)ppbVar19];
      if (puVar15 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *ppbVar29 = (byte *)*puVar15;
      *puVar15 = (uint)ppbVar29;
    }
    else {
      if (uVar34 == 0) {
        do {
          while (ppbVar19 != (byte **)piVar24[1]) {
            if ((ppbVar30 != (byte **)((uint)pbVar41 & (uint)piVar24[1])) ||
               (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c934310;
          }
          if ((byte *)piVar24[2] == ppbVar29[2]) goto LAB_0c932b5a;
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
      else {
        do {
          ppbVar26 = (byte **)piVar24[1];
          if (ppbVar19 == ppbVar26) {
            if (ppbVar29[2] == (byte *)piVar24[2]) goto LAB_0c932b5a;
          }
          else {
            if (ppbRam2013d844 <= ppbVar26) {
              ppbVar26 = (byte **)((int)ppbVar26 -
                                  (int)ppbRam2013d844 * ((uint)ppbVar26 / (uint)ppbRam2013d844));
            }
            if (ppbVar30 != ppbVar26) break;
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
LAB_0c934310:
      fVar46 = (float)(uRam2013d84c + 1);
      fVar45 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        uVar34 = (uint)ppbRam2013d844 & (uint)pbVar41;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      ppbVar26 = (byte **)((int)ppbRam2013d844 * 2);
      if (ppbRam2013d844 < (byte **)0x3) {
        fVar45 = (float)FPRoundInt(fVar46 / fRam2013d850,0x20,1,0);
        ppbVar30 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        if (ppbVar30 < (byte **)((int)ppbVar26 + 1)) {
          ppbVar30 = (byte **)((int)ppbVar26 + 1);
        }
        ppbVar8 = (byte **)((int)ppbVar30 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar30) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
LAB_0c9341fe:
        if (ppbRam2013d844 < ppbVar30) goto LAB_0c934086;
        if (ppbVar30 < ppbRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar45 = (float)FPRoundInt(fVar46 / fRam2013d850,0x20,1,0);
      ppbVar8 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (uVar34 != 0) {
        ppbVar26 = (byte **)((int)ppbVar26 + 1);
      }
      ppbVar30 = ppbVar26;
      if (ppbVar26 < ppbVar8) {
        ppbVar30 = ppbVar8;
      }
      if (ppbVar30 != (byte **)0x1) {
        ppbVar8 = (byte **)((int)ppbVar30 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar30) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      ppbVar30 = (byte **)0x2;
LAB_0c934206:
      ppbVar31 = ppbRam2013d844;
      fVar45 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      ppbVar26 = ppbVar30;
      if (((byte **)0x2 < ppbRam2013d844) &&
         (ppbVar8 = (byte **)((int)ppbRam2013d844 + -1), ((uint)ppbVar8 & (uint)ppbRam2013d844) == 0
         )) {
        if ((byte **)0x1 < ppbVar33) {
          ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar33 + -1)));
          ppbVar14 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
          if (ppbVar30 < ppbVar14) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (ppbVar33 <= ppbVar30) goto LAB_0c934236;
        ppbVar26 = (byte **)0x1;
LAB_0c9347ee:
        ppbVar30 = (byte **)FUN_0c689664((int)ppbVar26 * 4);
        ppbVar19 = ppbRam2013d840;
        bVar43 = ppbRam2013d840 != (byte **)0x0;
        ppbRam2013d840 = ppbVar30;
        if (bVar43) {
          FUN_0c688864(ppbVar19,(int)ppbRam2013d844 << 2);
        }
        pbVar41 = (byte *)0x0;
        ppbRam2013d844 = ppbVar26;
        *ppbRam2013d840 = (byte *)0x0;
        if (ppbVar26 == (byte **)0x1) {
          if (ppbRam2013d848 != (byte **)0x0) {
            ppbVar19 = (byte **)ppbRam2013d848[1];
LAB_0c9356f8:
            ppbVar30 = ppbRam2013d848;
            ppbRam2013d840[(uint)ppbVar19 & (uint)pbVar41] = (byte *)0x2013d848;
            uVar34 = (uint)ppbVar19 & (uint)pbVar41;
            ppbVar19 = (byte **)*ppbVar30;
            while (ppbVar26 = ppbVar19, ppbVar26 != (byte **)0x0) {
              uVar16 = (uint)ppbVar26[1] & (uint)pbVar41;
              if (uVar16 != uVar34) {
                if (ppbRam2013d840[uVar16] == (byte *)0x0) {
                  ppbRam2013d840[uVar16] = (byte *)ppbVar30;
                }
                else {
                  *ppbVar30 = *ppbVar26;
                  *ppbVar26 = *(byte **)ppbRam2013d840[uVar16];
                  *(byte ***)ppbRam2013d840[uVar16] = ppbVar26;
                  ppbVar26 = ppbVar30;
                  uVar16 = uVar34;
                }
              }
              uVar34 = uVar16;
              ppbVar30 = ppbVar26;
              ppbVar19 = (byte **)*ppbVar26;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar41 = (byte *)((int)ppbRam2013d840 + iVar7);
            pbVar41[0] = 0;
            ppbVar30 = ppbRam2013d848;
            pbVar41[1] = 0;
            pbVar41[2] = 0;
            pbVar41[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar26 * 4 != iVar7);
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar41 = (byte *)((int)ppbVar26 + -1);
            ppbVar19 = (byte **)ppbRam2013d848[1];
            if (((uint)pbVar41 & (uint)ppbVar26) == 0) goto LAB_0c9356f8;
            if (ppbVar26 <= ppbVar19) {
              ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar26 * ((uint)ppbVar19 / (uint)ppbVar26)
                                  );
            }
            ppbRam2013d840[(int)ppbVar19] = (byte *)0x2013d848;
            ppbVar31 = (byte **)*ppbVar30;
            while (ppbVar8 = ppbVar31, ppbVar8 != (byte **)0x0) {
              ppbVar33 = (byte **)ppbVar8[1];
              if (ppbVar26 <= ppbVar33) {
                ppbVar33 = (byte **)((int)ppbVar33 -
                                    (int)ppbVar26 * ((uint)ppbVar33 / (uint)ppbVar26));
              }
              if (ppbVar33 != ppbVar19) {
                if (ppbRam2013d840[(int)ppbVar33] == (byte *)0x0) {
                  ppbRam2013d840[(int)ppbVar33] = (byte *)ppbVar30;
                }
                else {
                  *ppbVar30 = *ppbVar8;
                  *ppbVar8 = *(byte **)ppbRam2013d840[(int)ppbVar33];
                  *(byte ***)ppbRam2013d840[(int)ppbVar33] = ppbVar8;
                  ppbVar8 = ppbVar30;
                  ppbVar33 = ppbVar19;
                }
              }
              ppbVar19 = ppbVar33;
              ppbVar30 = ppbVar8;
              ppbVar31 = (byte **)*ppbVar8;
            }
          }
        }
LAB_0c934148:
        pbVar41 = (byte *)((int)ppbRam2013d844 + -1);
        ppbVar19 = (byte **)ppbVar29[1];
        uVar34 = (uint)ppbRam2013d844 & (uint)pbVar41;
        goto LAB_0c934156;
      }
      ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar33);
      ppbVar33 = ppbVar8;
      if (ppbVar30 < ppbVar14) {
LAB_0c9347e0:
        ppbVar26 = ppbVar14;
        if (ppbVar31 <= ppbVar14) goto LAB_0c934148;
LAB_0c9347e6:
        bVar44 = (byte **)0x3fffffff < ppbVar26;
        bVar43 = ppbVar26 == (byte **)0x40000000;
        if (bVar44) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      ppbVar31 = ppbRam2013d840;
      ppbVar8 = ppbVar33;
      if (ppbVar30 != (byte **)0x0) goto LAB_0c9347e6;
      bVar43 = ppbRam2013d840 != (byte **)0x0;
      ppbVar26 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar30;
      if (bVar43) {
        FUN_0c688864(ppbVar31,(int)ppbRam2013d844 << 2);
        ppbVar26 = ppbRam2013d840;
      }
      ppbVar31 = (byte **)0x0;
      pbVar41 = (byte *)0xffffffff;
      ppbVar19 = (byte **)ppbVar29[1];
      ppbRam2013d844 = ppbVar30;
LAB_0c934268:
      ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar41);
      puVar15 = (uint *)ppbVar26[(int)ppbVar19];
      uVar34 = 0;
      if (puVar15 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *ppbVar29 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar29;
      ppbRam2013d840[(int)ppbVar19] = (byte *)0x2013d848;
      if (*ppbVar29 != (byte *)0x0) {
        ppbVar19 = *(byte ***)(*ppbVar29 + 4);
        if (uVar34 == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar41);
        }
        else if (ppbVar31 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
        }
        ppbRam2013d840[(int)ppbVar19] = (byte *)ppbVar29;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (pbVar37 != (byte *)0x0) {
      bVar1 = pbVar37[0x14];
      pbVar41 = *(byte **)pbVar37;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(int *)(pbVar37 + 0x1c),*(uint *)(pbVar37 + 0x14) & 0xfffffffe);
          FUN_0c688864(pbVar37,0x24);
        }
        else {
          FUN_0c688864(pbVar37,0x24);
        }
        if (pbVar41 == (byte *)0x0) break;
        bVar1 = pbVar41[0x14];
        pbVar37 = pbVar41;
        pbVar41 = *(byte **)pbVar41;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_210 << 0x1f) < 0) {
      FUN_0c688864(ppbStack_208,uStack_210 & 0xfffffffe);
    }
    ppbVar30 = ppbRam2013d830;
    ppbVar26 = (byte **)0x0;
    pbStack_194 = (byte *)0xec;
    puStack_190 = &UNK_0c9efb49;
    puStack_18c = &UNK_0c9efc15;
    uStack_188 = 0;
    uStack_140 = 0xca;
    uStack_178 = 0xb6;
    uStack_1b0 = (byte *)0xeb;
    ppbStack_1ac = (byte **)&UNK_0c9efb35;
    puStack_174 = &UNK_0c9efdb9;
    uStack_124 = 0xee;
    puStack_170 = &UNK_0c9efde1;
    puStack_120 = &UNK_0c9efb85;
    uStack_108 = 0xd4;
    puStack_11c = &UNK_0c9efd11;
    puStack_104 = &UNK_0c9efb99;
    uStack_15c = 0xc9;
    pbStack_1a8 = &UNK_0c9efbc1;
    puStack_158 = &UNK_0c9efb5d;
    puStack_13c = &UNK_0c9efb71;
    puStack_154 = &UNK_0c9efc69;
    uStack_198 = 2;
    uStack_17c = 2;
    uStack_160 = 2;
    uStack_144 = 2;
    uStack_128 = 2;
    uStack_10c = 2;
    uStack_1a4 = 0;
    uStack_16c = 0;
    uStack_150 = 0;
    uStack_134 = 0;
    uStack_118 = 0;
    puStack_138 = &UNK_0c9efcbd;
    puStack_100 = &UNK_0c9efd65;
    uStack_fc = 0;
    uStack_ec = 0xe5;
    uStack_b4 = 0x112;
    puStack_e8 = &UNK_0c9efdcd;
    puStack_e4 = &UNK_0c9efe35;
    ppbVar29 = (byte **)0x2013d82c;
    uStack_f0 = 2;
    uStack_d4 = 2;
    uStack_d0 = 0xf1;
    uStack_b8 = 2;
    puStack_b0 = &UNK_0c9efedd;
    uStack_9c = 2;
    ppbVar19 = (byte **)&UNK_0c9efe89;
    puStack_ac = &UNK_0c9efefd;
    uStack_a8 = 0;
    uStack_e0 = 0;
    puStack_cc = &UNK_0c9efbad;
    uStack_c4 = 0;
    puStack_c8 = &UNK_0c9efe89;
    if (ppbRam2013d830 != (byte **)0x0) {
      do {
        ppbVar19 = ppbRam2013d82c;
        ppbRam2013d82c[(int)ppbVar26] = (byte *)0x0;
        ppbVar31 = ppbRam2013d834;
        ppbVar26 = (byte **)((int)ppbVar26 + 1);
      } while (ppbVar30 != ppbVar26);
      ppbRam2013d834 = (byte **)0x0;
      uRam2013d838 = 0;
      if (ppbVar31 != (byte **)0x0) {
        ppbVar26 = &pbStack_194;
        do {
          ppbVar33 = ppbVar31 + 2;
          ppbVar31[2] = ppbVar26[-7];
          ppbVar31[3] = ppbVar26[-6];
          ppbVar31[4] = ppbVar26[-5];
          ppbStack_244 = ppbVar26;
          FUN_0c15daf8(ppbVar31 + 5,ppbVar26 + -4);
          ppbVar8 = (byte **)*ppbVar33;
          *(byte *)(ppbVar31 + 8) = *(byte *)(ppbVar26 + -1);
          ppbVar30 = (byte **)*ppbVar31;
          ppbVar31[1] = (byte *)ppbVar8;
          if (ppbRam2013d830 == (byte **)0x0) {
            fVar45 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar33 < (byte **)0x2) {
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d82c != (byte **)0x0) {
                ppbVar33 = (byte **)0x2;
                ppbVar8 = ppbRam2013d82c;
                ppbRam2013d82c = ppbVar19;
                goto LAB_0c93498a;
              }
              ppbVar33 = (byte **)0x2;
              ppbRam2013d82c = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbRam2013d830 = (byte **)0x2;
LAB_0c9349a0:
              iVar7 = 4;
              do {
                pbVar37 = (byte *)((int)ppbRam2013d82c + iVar7);
                pbVar37[0] = 0;
                ppbVar19 = ppbRam2013d834;
                pbVar37[1] = 0;
                pbVar37[2] = 0;
                pbVar37[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)ppbVar33 * 4);
              if (ppbRam2013d834 != (byte **)0x0) {
                pbVar37 = (byte *)((int)ppbVar33 + -1);
                ppbVar8 = (byte **)ppbRam2013d834[1];
                if (((uint)pbVar37 & (uint)ppbVar33) != 0) {
                  if (ppbVar33 <= ppbVar8) {
                    ppbVar8 = (byte **)((int)ppbVar8 -
                                       (int)ppbVar33 * ((uint)ppbVar8 / (uint)ppbVar33));
                  }
                  ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
                  ppbVar14 = (byte **)*ppbVar19;
joined_r0x0c9349dc:
                  if (ppbVar14 != (byte **)0x0) {
                    do {
                      ppbVar40 = ppbVar14;
                      ppbVar42 = (byte **)ppbVar40[1];
                      if (ppbVar33 <= ppbVar42) {
                        ppbVar42 = (byte **)((int)ppbVar42 -
                                            (int)ppbVar33 * ((uint)ppbVar42 / (uint)ppbVar33));
                      }
                      if (ppbVar42 != ppbVar8) {
                        if (ppbRam2013d82c[(int)ppbVar42] != (byte *)0x0) goto code_r0x0c9349fa;
                        ppbRam2013d82c[(int)ppbVar42] = (byte *)ppbVar19;
                      }
                      ppbVar14 = (byte **)*ppbVar40;
                      ppbVar8 = ppbVar42;
                      ppbVar19 = ppbVar40;
                      if ((byte **)*ppbVar40 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (ppbVar33 == (byte **)0x0) {
                ppbVar33 = (byte **)0x1;
              }
              ppbVar8 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar33) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar44 = (byte **)0x3fffffff < ppbVar33;
              bVar43 = ppbVar33 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbVar8 = ppbRam2013d82c;
              ppbRam2013d82c = ppbVar19;
              if (bVar43) {
LAB_0c93498a:
                FUN_0c688864(ppbVar8,(int)ppbRam2013d830 << 2);
              }
              ppbRam2013d830 = ppbVar33;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar33 != (byte **)0x1) goto LAB_0c9349a0;
              if (ppbRam2013d834 == (byte **)0x0) goto LAB_0c934a38;
              pbVar37 = (byte *)0x0;
              ppbVar8 = (byte **)ppbRam2013d834[1];
LAB_0c935066:
              ppbVar19 = ppbRam2013d834;
              ppbRam2013d82c[(uint)ppbVar8 & (uint)pbVar37] = (byte *)0x2013d834;
              uVar34 = (uint)ppbVar8 & (uint)pbVar37;
              ppbVar8 = (byte **)*ppbVar19;
              while (ppbVar33 = ppbVar8, ppbVar33 != (byte **)0x0) {
                uVar16 = (uint)ppbVar33[1] & (uint)pbVar37;
                if (uVar16 != uVar34) {
                  if (ppbRam2013d82c[uVar16] == (byte *)0x0) {
                    ppbRam2013d82c[uVar16] = (byte *)ppbVar19;
                  }
                  else {
                    *ppbVar19 = *ppbVar33;
                    *ppbVar33 = *(byte **)ppbRam2013d82c[uVar16];
                    *(byte ***)ppbRam2013d82c[uVar16] = ppbVar33;
                    ppbVar33 = ppbVar19;
                    uVar16 = uVar34;
                  }
                }
                uVar34 = uVar16;
                ppbVar19 = ppbVar33;
                ppbVar8 = (byte **)*ppbVar33;
              }
            }
LAB_0c934a38:
            ppbVar40 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar8 = (byte **)ppbVar31[1];
            ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
LAB_0c934a48:
            ppbVar42 = ppbRam2013d830;
            ppbVar19 = ppbRam2013d82c;
            if (ppbVar14 == (byte **)0x0) goto LAB_0c934c8a;
            if (ppbRam2013d830 <= ppbVar8) {
              ppbVar8 = (byte **)((int)ppbVar8 -
                                 (int)ppbRam2013d830 * ((uint)ppbVar8 / (uint)ppbRam2013d830));
            }
            pbVar37 = ppbRam2013d82c[(int)ppbVar8];
            if (pbVar37 == (byte *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            ppbVar19 = *(byte ***)pbVar37;
            *ppbVar31 = (byte *)ppbVar19;
            *(byte ***)pbVar37 = ppbVar31;
          }
          else {
            ppbVar40 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar42 = ppbVar8;
              if (ppbRam2013d830 <= ppbVar8) {
                ppbVar42 = (byte **)((int)ppbVar8 -
                                    (int)ppbRam2013d830 * ((uint)ppbVar8 / (uint)ppbRam2013d830));
              }
              pbVar37 = ppbRam2013d82c[(int)ppbVar42];
              if (pbVar37 == (byte *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar24 = *(int **)pbVar37;
              if (piVar24 == (int *)0x0) goto LAB_0c934d2e;
              if (ppbVar14 == (byte **)0x0) {
                do {
                  while (ppbVar8 != (byte **)piVar24[1]) {
                    ppbVar19 = (byte **)((uint)ppbVar40 & (uint)piVar24[1]);
                    if ((ppbVar42 != ppbVar19) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)
                       ) goto LAB_0c934bb6;
                  }
                  ppbVar19 = (byte **)*ppbVar33;
                  if ((byte **)piVar24[2] == ppbVar19) goto LAB_0c932dce;
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
              else {
                do {
                  ppbVar19 = (byte **)piVar24[1];
                  ppbStack_248 = ppbVar14;
                  if (ppbVar8 == ppbVar19) {
                    ppbVar19 = (byte **)piVar24[2];
                    if ((byte **)*ppbVar33 == ppbVar19) goto LAB_0c932dce;
                  }
                  else {
                    if (ppbRam2013d830 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbRam2013d830 *
                                          ((uint)ppbVar19 / (uint)ppbRam2013d830));
                    }
                    if (ppbVar42 != ppbVar19) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar46 = (float)(uRam2013d838 + 1);
              fVar45 = (float)ppbRam2013d830 * fRam2013d83c;
              if (fVar46 != fVar45 && fVar46 < fVar45 == (NAN(fVar46) || NAN(fVar45)))
              goto LAB_0c934bde;
              ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
              goto LAB_0c934a48;
            }
            ppbVar42 = (byte **)((uint)ppbVar8 & (uint)ppbVar40);
            pbVar37 = ppbRam2013d82c[(int)ppbVar42];
            if (pbVar37 != (byte *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar46 = (float)(uRam2013d838 + 1);
            ppbVar19 = ppbVar40;
            if (-1 < (int)((uint)((float)ppbRam2013d830 * fRam2013d83c < fVar46) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            ppbVar40 = (byte **)((int)ppbRam2013d830 * 2);
            if (ppbRam2013d830 < (byte **)0x3) {
              fVar45 = (float)FPRoundInt(fVar46 / fRam2013d83c,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if (ppbVar33 < (byte **)((int)ppbVar40 + 1)) {
                ppbVar33 = (byte **)((int)ppbVar40 + 1);
              }
              ppbVar8 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar33) == 0) goto LAB_0c934974;
LAB_0c934df8:
              ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c934c14:
              if (ppbRam2013d830 < ppbVar33) goto LAB_0c934974;
              if (ppbVar33 < ppbRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar45 = (float)FPRoundInt(fVar46 / fRam2013d83c,0x20,1,0);
            ppbVar8 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar40 = (byte **)((int)ppbVar40 + 1);
            }
            ppbVar33 = ppbVar40;
            if (ppbVar40 < ppbVar8) {
              ppbVar33 = ppbVar8;
            }
            if (ppbVar33 != (byte **)0x1) {
              ppbVar8 = (byte **)((int)ppbVar33 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar33) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            ppbVar33 = (byte **)0x2;
LAB_0c934c1e:
            ppbVar14 = ppbRam2013d830;
            fVar45 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            if (((byte **)0x2 < ppbRam2013d830) &&
               (ppbVar8 = (byte **)((int)ppbRam2013d830 + -1),
               ((uint)ppbVar8 & (uint)ppbRam2013d830) == 0)) {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar40 + -1)));
                ppbVar40 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                if (ppbVar33 < ppbVar40) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              ppbVar8 = ppbVar40;
              if (ppbVar40 <= ppbVar33) goto LAB_0c934c5a;
              ppbVar33 = (byte **)0x1;
LAB_0c934f46:
              ppbVar8 = (byte **)FUN_0c689664((int)ppbVar33 * 4);
              ppbVar19 = ppbRam2013d82c;
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar8;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d830 << 2);
              }
              pbVar37 = (byte *)0x0;
              ppbRam2013d830 = ppbVar33;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar33 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar19 = (byte **)ppbRam2013d834[1];
LAB_0c935622:
                  ppbVar8 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar19 & (uint)pbVar37] = (byte *)0x2013d834;
                  uVar34 = (uint)ppbVar19 & (uint)pbVar37;
                  ppbVar19 = (byte **)*ppbVar8;
                  while (ppbVar33 = ppbVar19, ppbVar33 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar33[1] & (uint)pbVar37;
                    if (uVar16 != uVar34) {
                      if (ppbRam2013d82c[uVar16] == (byte *)0x0) {
                        ppbRam2013d82c[uVar16] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar33;
                        *ppbVar33 = *(byte **)ppbRam2013d82c[uVar16];
                        *(byte ***)ppbRam2013d82c[uVar16] = ppbVar33;
                        ppbVar33 = ppbVar8;
                        uVar16 = uVar34;
                      }
                    }
                    uVar34 = uVar16;
                    ppbVar8 = ppbVar33;
                    ppbVar19 = (byte **)*ppbVar33;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar37 = (byte *)((int)ppbRam2013d82c + iVar7);
                  pbVar37[0] = 0;
                  ppbVar8 = ppbRam2013d834;
                  pbVar37[1] = 0;
                  pbVar37[2] = 0;
                  pbVar37[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar33 * 4 != iVar7);
                if (ppbRam2013d834 != (byte **)0x0) {
                  pbVar37 = (byte *)((int)ppbVar33 + -1);
                  ppbVar19 = (byte **)ppbRam2013d834[1];
                  if (((uint)pbVar37 & (uint)ppbVar33) == 0) goto LAB_0c935622;
                  if (ppbVar33 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar33 * ((uint)ppbVar19 / (uint)ppbVar33));
                  }
                  ppbRam2013d82c[(int)ppbVar19] = (byte *)0x2013d834;
                  ppbVar14 = (byte **)*ppbVar8;
                  while (ppbVar40 = ppbVar14, ppbVar40 != (byte **)0x0) {
                    ppbVar42 = (byte **)ppbVar40[1];
                    if (ppbVar33 <= ppbVar42) {
                      ppbVar42 = (byte **)((int)ppbVar42 -
                                          (int)ppbVar33 * ((uint)ppbVar42 / (uint)ppbVar33));
                    }
                    if (ppbVar42 != ppbVar19) {
                      if (ppbRam2013d82c[(int)ppbVar42] == (byte *)0x0) {
                        ppbRam2013d82c[(int)ppbVar42] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar40;
                        *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar42];
                        *(byte ***)ppbRam2013d82c[(int)ppbVar42] = ppbVar40;
                        ppbVar42 = ppbVar19;
                        ppbVar40 = ppbVar8;
                      }
                    }
                    ppbVar19 = ppbVar42;
                    ppbVar8 = ppbVar40;
                    ppbVar14 = (byte **)*ppbVar40;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            ppbVar40 = (byte **)FUN_0c14b6ec(ppbVar40);
            if (ppbVar33 < ppbVar40) {
LAB_0c934f38:
              ppbVar33 = ppbVar40;
              if (ppbVar14 <= ppbVar40) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar44 = (byte **)0x3fffffff < ppbVar33;
              bVar43 = ppbVar33 == (byte **)0x40000000;
              if (!bVar44) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            ppbVar14 = ppbRam2013d82c;
            if (ppbVar33 != (byte **)0x0) goto LAB_0c934f3e;
            if (ppbRam2013d82c == (byte **)0x0) {
              ppbVar19 = (byte **)0x0;
              ppbRam2013d82c = ppbVar33;
            }
            else {
              ppbRam2013d82c = ppbVar33;
              FUN_0c688864(ppbVar14,(int)ppbRam2013d830 << 2);
              ppbVar19 = ppbRam2013d82c;
            }
            ppbVar40 = (byte **)0xffffffff;
            ppbVar8 = (byte **)ppbVar31[1];
            ppbVar42 = (byte **)0x0;
            ppbRam2013d830 = ppbVar33;
LAB_0c934c8a:
            ppbVar8 = (byte **)((uint)ppbVar8 & (uint)ppbVar40);
            pbVar37 = ppbVar19[(int)ppbVar8];
            ppbVar14 = (byte **)0x0;
            if (pbVar37 != (byte *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *ppbVar31 = (byte *)ppbRam2013d834;
            ppbRam2013d834 = ppbVar31;
            ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
            ppbVar8 = ppbRam2013d82c;
            ppbVar19 = ppbVar40;
            if (*ppbVar31 != (byte *)0x0) {
              ppbVar19 = *(byte ***)(*ppbVar31 + 4);
              if (ppbVar14 == (byte **)0x0) {
                ppbVar19 = (byte **)((uint)ppbVar19 & (uint)ppbVar40);
              }
              else if (ppbVar42 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar42 * ((uint)ppbVar19 / (uint)ppbVar42));
              }
              ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar31;
              ppbVar19 = ppbVar8;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (ppbVar30 == (byte **)0x0) goto LAB_0c932dfa;
          ppbVar26 = ppbVar26 + 7;
          ppbVar31 = ppbVar30;
        } while (ppbVar26 != &pbStack_7c);
        do {
          while (ppbVar19 = (byte **)*ppbVar30, -1 < (int)((uint)*(byte *)(ppbVar30 + 5) << 0x1f)) {
            FUN_0c688864(ppbVar30,0x24);
            ppbVar30 = ppbVar19;
            if (ppbVar19 == (byte **)0x0) goto LAB_0c932dfa;
          }
          FUN_0c688864(ppbVar30[7],(uint)ppbVar30[5] & 0xfffffffe);
          FUN_0c688864(ppbVar30,0x24);
          ppbVar30 = ppbVar19;
        } while (ppbVar19 != (byte **)0x0);
        ppbVar19 = &pbStack_98;
        if (ppbStack_244 != ppbVar19) goto LAB_0c9334dc;
        goto LAB_0c932e06;
      }
    }
    ppbStack_244 = (byte **)&uStack_1b0;
LAB_0c9334dc:
    ppbVar26 = ppbStack_244 + 7;
    ppbVar31 = (byte **)*ppbStack_244;
    ppbVar30 = ppbRam2013d830;
    do {
      ppbVar33 = ppbVar30;
      ppbRam2013d830 = ppbVar30;
      if (ppbVar30 != (byte **)0x0) {
        pbVar37 = (byte *)((int)ppbVar30 + -1);
        ppbVar19 = (byte **)((uint)ppbVar30 & (uint)pbVar37);
        if (ppbVar19 == (byte **)0x0) {
          ppbVar8 = (byte **)((uint)ppbVar31 & (uint)pbVar37);
        }
        else {
          ppbVar8 = ppbVar31;
          if (ppbVar30 <= ppbVar31) {
            ppbVar8 = (byte **)((int)ppbVar31 - (int)ppbVar30 * ((uint)ppbVar31 / (uint)ppbVar30));
          }
        }
        ppbVar33 = (byte **)((int)ppbVar8 << 2);
        if ((ppbRam2013d82c[(int)ppbVar8] != (byte *)0x0) &&
           (piVar24 = *(int **)ppbRam2013d82c[(int)ppbVar8], piVar24 != (int *)0x0)) {
          if (ppbVar19 == (byte **)0x0) {
            do {
              if (ppbVar31 == (byte **)piVar24[1]) {
                ppbVar19 = (byte **)piVar24[2];
                if (ppbVar31 == ppbVar19) goto joined_r0x0c933610;
              }
              else {
                ppbVar19 = (byte **)((uint)piVar24[1] & (uint)pbVar37);
                if (ppbVar8 != ppbVar19) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
          else {
            do {
              ppbVar19 = (byte **)piVar24[1];
              if (ppbVar31 == ppbVar19) {
                ppbVar19 = (byte **)piVar24[2];
                if (ppbVar31 == ppbVar19) goto joined_r0x0c933610;
              }
              else {
                if (ppbVar30 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar30 * ((uint)ppbVar19 / (uint)ppbVar30));
                }
                if (ppbVar8 != ppbVar19) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
      }
      ppbVar14 = (byte **)FUN_0c689664(0x24);
      ppbVar8 = ppbVar14 + 2;
      if (ppbVar8 != (byte **)0x0) {
        pbVar37 = ppbVar26[-6];
        ppbVar14[2] = ppbVar26[-7];
        pbVar41 = ppbVar26[-5];
        ppbVar14[3] = pbVar37;
        ppbVar14[4] = pbVar41;
        if ((int)((uint)*(byte *)(ppbVar26 + -4) << 0x1f) < 0) {
          ppbVar19 = (byte **)ppbVar26[-3];
          ppbStack_244 = (byte **)ppbVar26[-2];
          if (ppbVar19 < (byte **)0xb) {
            *(byte *)(ppbVar14 + 5) = (byte)((int)ppbVar19 << 1);
            pbVar37 = (byte *)((int)ppbVar14 + 0x15);
            ppbStack_248 = ppbVar8;
          }
          else {
            bVar44 = (byte **)0xffffffee < ppbVar19;
            bVar43 = ppbVar19 == (byte **)0xffffffef;
            ppbStack_250 = ppbVar8;
            if ((byte **)0xffffffef < ppbVar19) goto LAB_0c9357bc;
            ppbStack_248 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
            ppbStack_24c = ppbVar19;
            pbVar37 = (byte *)FUN_0c689664(ppbStack_248);
            ppbStack_250[4] = (byte *)ppbStack_24c;
            ppbStack_250[5] = pbVar37;
            ppbStack_250[3] = (byte *)((uint)ppbStack_248 | 1);
            ppbVar19 = ppbStack_24c;
            ppbStack_248 = ppbStack_250;
          }
          func_0x0ca00680(pbVar37,ppbStack_244,(byte *)((int)ppbVar19 + 1));
          ppbVar8 = ppbStack_248;
        }
        else {
          pbVar37 = ppbVar26[-3];
          pbVar41 = ppbVar26[-2];
          ppbVar14[5] = ppbVar26[-4];
          ppbVar14[6] = pbVar37;
          ppbVar14[7] = pbVar41;
        }
        ppbVar19 = (byte **)(uint)*(byte *)(ppbVar26 + -1);
        *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar26 + -1);
      }
      fVar45 = fRam2013d83c;
      fVar47 = (float)(uRam2013d838 + 1);
      fVar46 = (float)ppbVar30 * fRam2013d83c;
      ppbVar14[1] = (byte *)ppbVar31;
      *ppbVar14 = (byte *)0x0;
      if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
        ppbVar40 = ppbRam2013d82c;
        if (ppbVar30 == (byte **)0x0) {
          ppbVar8 = (byte **)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        pbVar37 = *(byte **)((int)ppbVar40 + (int)ppbVar33);
        if (pbVar37 == (byte *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        ppbVar19 = *(byte ***)pbVar37;
        *ppbVar14 = (byte *)ppbVar19;
        *(byte ***)pbVar37 = ppbVar14;
      }
      else {
        ppbVar8 = (byte **)((int)ppbVar30 * 2);
        if (ppbVar30 < (byte **)0x3) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
        else if (((uint)((int)ppbVar30 + -1) & (uint)ppbVar30) != 0) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
LAB_0c933996:
        fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        if (ppbVar33 < ppbVar8) {
          ppbVar33 = ppbVar8;
        }
        if (ppbVar33 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d830) {
            ppbVar33 = (byte **)0x2;
            goto LAB_0c933ef4;
          }
          ppbVar19 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d82c != (byte **)0x0) {
            ppbVar33 = (byte **)0x2;
            ppbVar30 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar19;
            goto LAB_0c9339de;
          }
          ppbRam2013d82c = ppbVar19;
          *ppbVar19 = (byte *)0x0;
          ppbVar33 = (byte **)0x2;
          ppbRam2013d830 = (byte **)0x2;
LAB_0c9339f8:
          iVar7 = 4;
          do {
            ppbVar19 = ppbRam2013d82c;
            pbVar37 = (byte *)((int)ppbRam2013d82c + iVar7);
            pbVar37[0] = 0;
            ppbVar30 = ppbRam2013d834;
            pbVar37[1] = 0;
            pbVar37[2] = 0;
            pbVar37[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)ppbVar33 * 4);
          if (ppbRam2013d834 != (byte **)0x0) {
            ppbVar19 = (byte **)((int)ppbVar33 + -1);
            ppbVar8 = (byte **)ppbRam2013d834[1];
            if (((uint)ppbVar19 & (uint)ppbVar33) != 0) {
              if (ppbVar33 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar33 * ((uint)ppbVar8 / (uint)ppbVar33))
                ;
              }
              ppbVar19 = (byte **)0x2013d834;
              ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
              ppbVar40 = (byte **)*ppbVar30;
joined_r0x0c933a30:
              if (ppbVar40 != (byte **)0x0) {
                do {
                  ppbVar42 = ppbRam2013d82c;
                  ppbVar27 = (byte **)ppbVar40[1];
                  if (ppbVar33 <= ppbVar27) {
                    ppbVar19 = (byte **)((uint)ppbVar27 / (uint)ppbVar33);
                    ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar33 * (int)ppbVar19);
                  }
                  if (ppbVar27 != ppbVar8) {
                    if (ppbRam2013d82c[(int)ppbVar27] != (byte *)0x0) goto code_r0x0c933a40;
                    ppbRam2013d82c[(int)ppbVar27] = (byte *)ppbVar30;
                    ppbVar19 = ppbVar42;
                  }
                  ppbVar42 = (byte **)*ppbVar40;
                  ppbVar8 = ppbVar27;
                  ppbVar30 = ppbVar40;
                  ppbVar40 = ppbVar42;
                  if (ppbVar42 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            ppbVar30 = ppbRam2013d834;
            ppbRam2013d82c[(uint)ppbVar8 & (uint)ppbVar19] = (byte *)0x2013d834;
            uVar34 = (uint)ppbVar8 & (uint)ppbVar19;
            ppbVar8 = (byte **)*ppbVar30;
            while (ppbVar33 = ppbVar8, ppbVar33 != (byte **)0x0) {
              uVar16 = (uint)ppbVar33[1] & (uint)ppbVar19;
              if (uVar16 != uVar34) {
                if (ppbRam2013d82c[uVar16] == (byte *)0x0) {
                  ppbRam2013d82c[uVar16] = (byte *)ppbVar30;
                }
                else {
                  *ppbVar30 = *ppbVar33;
                  *ppbVar33 = *(byte **)ppbRam2013d82c[uVar16];
                  *(byte ***)ppbRam2013d82c[uVar16] = ppbVar33;
                  uVar16 = uVar34;
                  ppbVar33 = ppbVar30;
                }
              }
              uVar34 = uVar16;
              ppbVar30 = ppbVar33;
              ppbVar8 = (byte **)*ppbVar33;
            }
          }
        }
        else {
          ppbVar8 = (byte **)((int)ppbVar33 + -1);
          if (((uint)ppbVar8 & (uint)ppbVar33) != 0) {
            ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
          }
          if (ppbRam2013d830 < ppbVar33) {
            bVar44 = (byte **)0x3fffffff < ppbVar33;
            bVar43 = ppbVar33 == (byte **)0x40000000;
            ppbVar30 = ppbRam2013d830;
            if (bVar44) goto LAB_0c9357bc;
            ppbVar19 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
            bVar43 = ppbRam2013d82c != (byte **)0x0;
            ppbVar30 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar19;
            if (bVar43) {
LAB_0c9339de:
              FUN_0c688864(ppbVar30,(int)ppbRam2013d830 << 2);
            }
            ppbVar19 = (byte **)0x0;
            ppbRam2013d830 = ppbVar33;
            *ppbRam2013d82c = (byte *)0x0;
            if (ppbVar33 != (byte **)0x1) goto LAB_0c9339f8;
            if (ppbRam2013d834 != (byte **)0x0) {
              ppbVar19 = (byte **)0x0;
              ppbVar8 = (byte **)ppbRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            ppbVar8 = ppbVar33;
            ppbVar30 = ppbRam2013d830;
            if (ppbVar8 < ppbRam2013d830) {
              fVar45 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
              if ((ppbRam2013d830 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) != 0)) {
                ppbVar33 = (byte **)FUN_0c14b6ec();
                if (ppbVar8 < ppbVar33) {
LAB_0c93400e:
                  ppbVar8 = ppbVar33;
                  if (ppbVar30 <= ppbVar33) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  ppbVar33 = ppbRam2013d82c;
                  if (ppbVar8 == (byte **)0x0) {
                    if (ppbRam2013d82c == (byte **)0x0) {
                      ppbVar40 = (byte **)0x0;
                      ppbRam2013d82c = ppbVar8;
                    }
                    else {
                      ppbRam2013d82c = ppbVar8;
                      FUN_0c688864(ppbVar33,(int)ppbRam2013d830 << 2);
                      ppbVar40 = ppbRam2013d82c;
                    }
                    ppbVar30 = (byte **)0x0;
                    ppbVar33 = (byte **)((int)ppbVar31 << 2);
                    ppbRam2013d830 = ppbVar8;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar44 = (byte **)0x3fffffff < ppbVar8;
                bVar43 = ppbVar8 == (byte **)0x40000000;
                if (bVar44) goto LAB_0c9357bc;
              }
              else {
                if ((byte **)0x1 < ppbVar33) {
                  ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar33 + -1)));
                  ppbVar33 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                  if (ppbVar8 < ppbVar33) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (ppbVar33 <= ppbVar8) goto LAB_0c9346e0;
                ppbVar8 = (byte **)0x1;
              }
              ppbStack_244 = ppbVar8;
              ppbVar30 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
              ppbVar19 = ppbRam2013d82c;
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar30;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d830 << 2);
              }
              ppbVar19 = (byte **)0x0;
              ppbRam2013d830 = ppbStack_244;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbStack_244 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar30 = (byte **)ppbRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar37 = (byte *)((int)ppbRam2013d82c + iVar7);
                  pbVar37[0] = 0;
                  ppbVar33 = ppbRam2013d834;
                  ppbVar40 = ppbRam2013d82c;
                  pbVar37[1] = 0;
                  pbVar37[2] = 0;
                  pbVar37[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar8 * 4 - iVar7 != 0);
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar19 = (byte **)((int)ppbStack_244 + -1);
                  ppbVar30 = (byte **)ppbRam2013d834[1];
                  if (((uint)ppbVar19 & (uint)ppbStack_244) != 0) {
                    if (ppbStack_244 <= ppbVar30) {
                      ppbVar30 = (byte **)((int)ppbVar30 -
                                          (int)ppbStack_244 * ((uint)ppbVar30 / (uint)ppbStack_244))
                      ;
                    }
                    ppbRam2013d82c[(int)ppbVar30] = (byte *)0x2013d834;
                    ppbVar8 = (byte **)*ppbVar33;
                    ppbVar19 = ppbVar40;
joined_r0x0c933fae:
                    if (ppbVar8 != (byte **)0x0) {
                      do {
                        ppbVar19 = (byte **)ppbVar8[1];
                        if (ppbStack_244 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbStack_244 *
                                              ((uint)ppbVar19 / (uint)ppbStack_244));
                        }
                        if (ppbVar19 != ppbVar30) {
                          if (ppbRam2013d82c[(int)ppbVar19] != (byte *)0x0) goto code_r0x0c933fc6;
                          ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar33;
                        }
                        ppbVar40 = (byte **)*ppbVar8;
                        ppbVar33 = ppbVar8;
                        ppbVar8 = ppbVar40;
                        ppbVar30 = ppbVar19;
                        if (ppbVar40 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  ppbVar8 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar30 & (uint)ppbVar19] = (byte *)0x2013d834;
                  uVar34 = (uint)ppbVar30 & (uint)ppbVar19;
                  ppbVar30 = (byte **)*ppbVar8;
                  while (ppbVar33 = ppbVar30, ppbVar33 != (byte **)0x0) {
                    uVar16 = (uint)ppbVar33[1] & (uint)ppbVar19;
                    if (uVar16 != uVar34) {
                      if (ppbRam2013d82c[uVar16] == (byte *)0x0) {
                        ppbRam2013d82c[uVar16] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar33;
                        *ppbVar33 = *(byte **)ppbRam2013d82c[uVar16];
                        *(byte ***)ppbRam2013d82c[uVar16] = ppbVar33;
                        ppbVar33 = ppbVar8;
                        uVar16 = uVar34;
                      }
                    }
                    uVar34 = uVar16;
                    ppbVar8 = ppbVar33;
                    ppbVar30 = (byte **)*ppbVar33;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        ppbVar30 = ppbRam2013d830;
        ppbVar40 = ppbRam2013d82c;
        if (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) == 0) {
          ppbVar31 = (byte **)((uint)ppbVar31 & (uint)((int)ppbRam2013d830 + -1));
LAB_0c933c68:
          ppbVar33 = (byte **)((int)ppbVar31 << 2);
          goto LAB_0c9335c6;
        }
        if (ppbVar31 < ppbRam2013d830) goto LAB_0c933c68;
        iVar7 = (int)ppbVar31 - (int)ppbRam2013d830 * ((uint)ppbVar31 / (uint)ppbRam2013d830);
        ppbVar33 = (byte **)(iVar7 * 4);
        pbVar37 = ppbRam2013d82c[iVar7];
        if (pbVar37 != (byte *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        ppbVar31 = ppbVar14;
        *ppbVar14 = (byte *)ppbRam2013d834;
        ppbRam2013d834 = ppbVar31;
        pbVar37 = (byte *)((int)ppbVar40 + (int)ppbVar33);
        pbVar37[0] = 0x34;
        ppbVar31 = ppbRam2013d82c;
        pbVar37[1] = 0xd8;
        pbVar37[2] = 0x13;
        pbVar37[3] = 0x20;
        if (*ppbVar14 != (byte *)0x0) {
          ppbVar19 = *(byte ***)(*ppbVar14 + 4);
          if (((uint)ppbVar30 & (uint)((int)ppbVar30 + -1)) == 0) {
            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar30 + -1));
          }
          else if (ppbVar30 <= ppbVar19) {
            ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar30 * ((uint)ppbVar19 / (uint)ppbVar30));
          }
          ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar14;
          ppbVar19 = ppbVar31;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (ppbVar26 == &pbStack_98) goto LAB_0c932e06;
      ppbVar26 = ppbVar26 + 7;
      ppbVar31 = (byte **)ppbVar26[-7];
      ppbVar30 = ppbRam2013d830;
    } while( true );
  }
  fVar45 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  ppbVar30 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
  if (ppbVar30 < (byte **)0x2) {
    ppbVar19 = (byte **)FUN_0c689664(8);
    if (ppbRam2013d840 != (byte **)0x0) {
      ppbVar30 = (byte **)0x2;
      ppbVar26 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar19;
LAB_0c9340a0:
      FUN_0c688864(ppbVar26,(int)ppbRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    ppbRam2013d840 = ppbVar19;
    *ppbVar19 = (byte *)0x0;
    ppbVar30 = (byte **)0x2;
    ppbRam2013d844 = (byte **)0x2;
LAB_0c9340bc:
    iVar7 = 4;
    do {
      pbVar41 = (byte *)((int)ppbRam2013d840 + iVar7);
      pbVar41[0] = 0;
      ppbVar19 = ppbRam2013d848;
      pbVar41[1] = 0;
      pbVar41[2] = 0;
      pbVar41[3] = 0;
      iVar7 = iVar7 + 4;
    } while ((int)ppbVar30 * 4 - iVar7 != 0);
    if (ppbRam2013d848 != (byte **)0x0) {
      pbVar41 = (byte *)((int)ppbVar30 + -1);
      ppbVar26 = (byte **)ppbRam2013d848[1];
      if (((uint)pbVar41 & (uint)ppbVar30) != 0) {
        if (ppbVar30 <= ppbVar26) {
          ppbVar26 = (byte **)((int)ppbVar26 - (int)ppbVar30 * ((uint)ppbVar26 / (uint)ppbVar30));
        }
        ppbRam2013d840[(int)ppbVar26] = (byte *)0x2013d848;
        ppbVar31 = (byte **)*ppbVar19;
joined_r0x0c9340f6:
        if (ppbVar31 != (byte **)0x0) {
          do {
            ppbVar8 = ppbVar31;
            ppbVar33 = (byte **)ppbVar8[1];
            if (ppbVar30 <= ppbVar33) {
              ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar30 * ((uint)ppbVar33 / (uint)ppbVar30)
                                  );
            }
            if (ppbVar33 != ppbVar26) {
              if (ppbRam2013d840[(int)ppbVar33] != (byte *)0x0) goto code_r0x0c934108;
              ppbRam2013d840[(int)ppbVar33] = (byte *)ppbVar19;
            }
            ppbVar31 = (byte **)*ppbVar8;
            ppbVar19 = ppbVar8;
            ppbVar26 = ppbVar33;
            if ((byte **)*ppbVar8 == (byte **)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      ppbVar19 = ppbRam2013d848;
      ppbRam2013d840[(uint)pbVar41 & (uint)ppbVar26] = (byte *)0x2013d848;
      uVar34 = (uint)pbVar41 & (uint)ppbVar26;
      ppbVar30 = (byte **)*ppbVar19;
      while (ppbVar26 = ppbVar30, ppbVar26 != (byte **)0x0) {
        uVar16 = (uint)ppbVar26[1] & (uint)pbVar41;
        if (uVar16 != uVar34) {
          if (ppbRam2013d840[uVar16] == (byte *)0x0) {
            ppbRam2013d840[uVar16] = (byte *)ppbVar19;
          }
          else {
            *ppbVar19 = *ppbVar26;
            *ppbVar26 = *(byte **)ppbRam2013d840[uVar16];
            *(byte ***)ppbRam2013d840[uVar16] = ppbVar26;
            ppbVar26 = ppbVar19;
            uVar16 = uVar34;
          }
        }
        uVar34 = uVar16;
        ppbVar19 = ppbVar26;
        ppbVar30 = (byte **)*ppbVar26;
      }
    }
    goto LAB_0c934148;
  }
  if (ppbVar30 == (byte **)0x0) {
    ppbVar30 = (byte **)0x1;
  }
  ppbVar8 = (byte **)((int)ppbVar30 + -1);
  if (((uint)ppbVar8 & (uint)ppbVar30) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar44 = (byte **)0x3fffffff < ppbVar30;
  bVar43 = ppbVar30 == (byte **)0x40000000;
  if (!bVar44) {
    ppbVar19 = (byte **)FUN_0c689664((int)ppbVar30 << 2);
    bVar43 = ppbRam2013d840 != (byte **)0x0;
    ppbVar26 = ppbRam2013d840;
    ppbRam2013d840 = ppbVar19;
    if (bVar43) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar41 = (byte *)0x0;
    ppbRam2013d844 = ppbVar30;
    *ppbRam2013d840 = (byte *)0x0;
    if (ppbVar30 != (byte **)0x1) goto LAB_0c9340bc;
    if (ppbRam2013d848 == (byte **)0x0) goto LAB_0c934148;
    ppbVar26 = (byte **)ppbRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar38 = 0xc9357c1;
  heapcheck();
  iVar7 = iRam0000001f;
  ppbVar33 = ppbRam0000001b;
  ppbVar31 = ppbRam00000017;
  ppbVar26 = ppbRam00000013;
  piVar24 = &iStack_260;
  if (bVar44 && !bVar43) {
LAB_0c93582c:
    ppbVar19[(int)ppbVar8] = (byte *)ppbVar29;
  }
  else {
    bVar43 = false;
    pbVar37 = extraout_r1;
    piVar17 = &iStack_260;
    if (bVar44) {
LAB_0c935808:
      ppbVar26 = ppbVar30;
      if (!bVar44 || bVar43) {
        ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar19 * (int)pbVar37);
      }
    }
    else {
      pbVar41 = (byte *)0x13;
      if (bVar44) goto LAB_0c93585c;
      uStack_264 = uVar38;
      puStack_268 = (undefined1 *)&iStack_260;
      ppbStack_26c = ppbVar30;
      ppbStack_270 = ppbVar29;
      piVar24 = (int *)auStack_288;
      piVar17 = (int *)auStack_288;
      uStack_274 = uRam00000023;
      uRam00000023 = 0x3f800000;
      ppbRam00000013 = (byte **)0x0;
      iRam0000001f = 0;
      ppbStack_284 = ppbVar26;
      ppbStack_280 = ppbRam00000017;
      ppbRam00000017 = (byte **)0x0;
      ppbStack_27c = ppbRam0000001b;
      ppbRam0000001b = (byte **)0x0;
      iStack_278 = iVar7;
      if (iVar7 == 0) goto LAB_0c935832;
      pbVar37 = (byte *)((int)ppbVar31 + -1);
      ppbVar8 = (byte **)ppbVar33[1];
      if (((uint)ppbVar31 & (uint)pbVar37) != 0) {
        bVar44 = ppbVar8 <= ppbVar31;
        bVar43 = ppbVar31 == ppbVar8;
        ppbVar19 = ppbVar31;
        ppbVar30 = ppbVar26;
        piVar17 = (int *)auStack_288;
        if (!bVar44 || bVar43) {
          pbVar37 = (byte *)((uint)ppbVar8 / (uint)ppbVar31);
          piVar17 = (int *)auStack_288;
        }
        goto LAB_0c935808;
      }
      ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar37);
    }
    ppbVar26[(int)ppbVar8] = (byte *)((int)piVar17 + 0xc);
    piVar24 = piVar17;
    if (iRam0000001f != 0) {
      ppbVar8 = (byte **)ppbRam0000001b[1];
      ppbVar29 = (byte **)0x1b;
      ppbVar19 = ppbRam00000013;
      if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
        ppbVar8 = (byte **)((uint)ppbVar8 & (uint)((int)ppbRam00000017 + -1));
      }
      else if (ppbRam00000017 <= ppbVar8) {
        ppbVar8 = (byte **)((int)ppbVar8 -
                           (int)ppbRam00000017 * ((uint)ppbVar8 / (uint)ppbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  ppbVar33 = *(byte ***)((int)piVar24 + 0xc);
LAB_0c935832:
  if (ppbVar33 != (byte **)0x0) {
    ppbVar30 = (byte **)*ppbVar33;
    bVar1 = *(byte *)(ppbVar33 + 5);
    ppbVar29 = ppbVar33;
    piVar21 = piVar24;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar37 = ppbVar29[5];
        pbVar41 = ppbVar29[7];
LAB_0c93585c:
        FUN_0c688864(pbVar41,(uint)pbVar37 & 0xfffffffe);
        FUN_0c688864(ppbVar29,0x24);
        ppbVar29 = ppbVar30;
        piVar24 = piVar21;
      }
      else {
        FUN_0c688864(ppbVar29,0x24);
        ppbVar29 = ppbVar30;
        piVar24 = piVar21;
      }
      if (ppbVar29 == (byte **)0x0) break;
      ppbVar30 = (byte **)*ppbVar29;
      bVar1 = *(byte *)(ppbVar29 + 5);
      piVar21 = piVar24;
    }
  }
  iVar7 = *(int *)((int)piVar24 + 4);
  *(undefined4 *)((int)piVar24 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)((int)piVar24 + 8) << 2);
  }
  return;
LAB_0c932298:
  pbVar35 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar6 = pbStack_5c;
  pbVar10 = pbStack_5c;
  if (pbVar35 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar23 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar39 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar6 = pbVar35;
          if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
            pbVar35 = *(byte **)(pbVar6 + 0x14);
            pbVar37 = *(byte **)(pbVar6 + 0x18);
          }
          else {
            pbVar35 = (byte *)(uint)(pbVar6[0x10] >> 1);
            pbVar37 = pbVar6 + 0x11;
          }
          pbVar41 = pbVar23;
          if (pbVar35 <= pbVar23) {
            pbVar41 = pbVar35;
          }
          iVar7 = FUN_0c130b48(pbVar39,pbVar37,pbVar41);
          if (iVar7 != 0) break;
          if (pbVar23 < pbVar35) goto LAB_0c93234c;
LAB_0c93232e:
          iVar7 = FUN_0c130b48(pbVar37,pbVar39,pbVar41);
          if (iVar7 == 0) {
            if (pbVar23 <= pbVar35) goto LAB_0c932286;
            pbVar35 = *(byte **)(pbVar6 + 4);
          }
          else {
            if (-1 < iVar7) goto LAB_0c932286;
            pbVar35 = *(byte **)(pbVar6 + 4);
          }
          if (pbVar35 == (byte *)0x0) goto LAB_0c932360;
          pbVar10 = pbVar6 + 4;
        }
        if (-1 < iVar7) goto LAB_0c93232e;
LAB_0c93234c:
        pbVar35 = *(byte **)pbVar6;
        pbVar10 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
    else {
      pbVar23 = *(byte **)(pbStack_54 + 0xc);
      uVar38 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c9322b8:
      do {
        pbVar6 = pbVar35;
        if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
          pbVar35 = *(byte **)(pbVar6 + 0x14);
          pbVar41 = *(byte **)(pbVar6 + 0x18);
        }
        else {
          pbVar35 = (byte *)(uint)(pbVar6[0x10] >> 1);
          pbVar41 = pbVar6 + 0x11;
        }
        pbVar37 = pbVar35;
        if (pbVar23 <= pbVar35) {
          pbVar37 = pbVar23;
        }
        iVar7 = FUN_0c130b48(uVar38,pbVar41,pbVar37);
        if (iVar7 == 0) {
          if (pbVar35 <= pbVar23) goto FUN_0c932274;
        }
        else if (-1 < iVar7) {
FUN_0c932274:
          iVar7 = FUN_0c130b48(pbVar41,uVar38,pbVar37);
          if (iVar7 == 0) {
            if (pbVar23 <= pbVar35) goto LAB_0c932286;
          }
          else if (-1 < iVar7) goto LAB_0c932286;
          if (*(byte **)(pbVar6 + 4) == (byte *)0x0) goto LAB_0c932360;
          pbVar35 = *(byte **)(pbVar6 + 4);
          pbVar10 = pbVar6 + 4;
          goto LAB_0c9322b8;
        }
        pbVar35 = *(byte **)pbVar6;
        pbVar10 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*(int *)pbVar10 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  pbVar10 = pbVar6 + 4;
LAB_0c932366:
  piVar21 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar35 = (byte *)puStack_60[1];
    param_1 = (uint *)puStack_60[2];
    if (pbVar35 < (byte *)0xb) {
      *(char *)(piVar21 + 4) = (char)((int)pbVar35 << 1);
      iVar7 = (int)piVar21 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar35) goto LAB_0c932a46;
      puStack_60 = (uint *)((uint)(pbVar35 + 0x10) & 0xfffffff0);
      iVar7 = FUN_0c689664(puStack_60);
      piVar21[6] = iVar7;
      piVar21[4] = (uint)puStack_60 | 1;
      piVar21[5] = (int)pbVar35;
    }
    func_0x0ca00680(iVar7,param_1,pbVar35 + 1);
  }
  else {
    uVar34 = puStack_60[1];
    uVar16 = puStack_60[2];
    piVar21[4] = *puStack_60;
    piVar21[5] = uVar34;
    piVar21[6] = uVar16;
  }
  *piVar21 = 0;
  piVar21[1] = 0;
  piVar21[2] = (int)pbVar6;
  *(int **)pbVar10 = piVar21;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar21 = *(int **)pbVar10;
  }
  piVar24 = *(int **)(pbStack_58 + 0x10);
  bVar43 = piVar24 == piVar21;
  pbVar35 = pbStack_58;
  if (bVar43) {
    pbVar35 = (byte *)0x1;
  }
  uVar20 = SUB41(pbVar35,0);
  if (!bVar43) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar21 + 3) = uVar20;
  if (!bVar43) {
    do {
      piVar17 = (int *)piVar21[2];
      if ((char)piVar17[3] != '\0') break;
      piVar25 = (int *)piVar17[2];
      piVar11 = (int *)*piVar25;
      if (piVar17 == piVar11) {
        piVar11 = (int *)piVar25[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar17 != piVar21) {
            piVar21 = (int *)piVar17[1];
            iVar7 = *piVar21;
            piVar17[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar17;
              piVar25 = (int *)piVar17[2];
            }
            piVar21[2] = (int)piVar25;
            piVar24 = (int *)*piVar25;
            if (piVar17 == piVar24) {
              *piVar25 = (int)piVar21;
            }
            if (piVar17 != piVar24) {
              piVar25[1] = (int)piVar21;
            }
            *piVar21 = (int)piVar17;
            piVar17[2] = (int)piVar21;
            piVar25 = (int *)piVar21[2];
            piVar17 = piVar21;
          }
          *(undefined1 *)(piVar17 + 3) = 1;
          iVar18 = *piVar25;
          *(undefined1 *)(piVar25 + 3) = 0;
          iVar7 = *(int *)(iVar18 + 4);
          *piVar25 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar25;
          }
          piVar24 = (int *)piVar25[2];
          *(int **)(iVar18 + 8) = piVar24;
          piVar21 = (int *)*piVar24;
          if (piVar21 == piVar25) {
            *piVar24 = iVar18;
          }
          if (piVar21 != piVar25) {
            piVar24[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar25;
          piVar25[2] = iVar18;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar17 == piVar21) {
          iVar7 = piVar21[1];
          *piVar17 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar17;
            piVar25 = (int *)piVar17[2];
          }
          piVar21[2] = (int)piVar25;
          piVar24 = (int *)*piVar25;
          if (piVar17 == piVar24) {
            *piVar25 = (int)piVar21;
          }
          if (piVar17 != piVar24) {
            piVar25[1] = (int)piVar21;
          }
          piVar21[1] = (int)piVar17;
          piVar17[2] = (int)piVar21;
          piVar25 = (int *)piVar21[2];
          piVar17 = piVar21;
        }
        *(undefined1 *)(piVar17 + 3) = 1;
        piVar21 = (int *)piVar25[1];
        *(undefined1 *)(piVar25 + 3) = 0;
        iVar7 = *piVar21;
        piVar25[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar25;
        }
        puVar12 = (undefined4 *)piVar25[2];
        piVar21[2] = (int)puVar12;
        piVar24 = (int *)*puVar12;
        if (piVar24 == piVar25) {
          *puVar12 = piVar21;
        }
        if (piVar24 != piVar25) {
          puVar12[1] = piVar21;
        }
        *piVar21 = (int)piVar25;
        piVar25[2] = (int)piVar21;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar17 + 3) = 1;
      *(bool *)(piVar25 + 3) = piVar24 == piVar25;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar21 = piVar25;
    } while (piVar24 != piVar25);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c93228c:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (ppbVar26 == ppbStack_250) goto LAB_0c932b98;
LAB_0c9333ec:
  ppbVar26 = ppbVar26 + 7;
  ppbVar30 = (byte **)ppbVar26[-7];
  ppbVar29 = ppbRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *ppbVar31 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d840[(int)ppbVar14];
  *(byte ***)ppbRam2013d840[(int)ppbVar14] = ppbVar19;
  ppbVar8 = (byte **)*ppbVar31;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *ppbVar8 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d840[(int)ppbVar40];
  *(byte ***)ppbRam2013d840[(int)ppbVar40] = ppbVar19;
  ppbVar31 = (byte **)*ppbVar8;
  ppbVar19 = ppbVar8;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *ppbVar19 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d840[(int)ppbVar33];
  *(byte ***)ppbRam2013d840[(int)ppbVar33] = ppbVar8;
  ppbVar31 = (byte **)*ppbVar19;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *ppbVar19 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar42];
  *(byte ***)ppbRam2013d82c[(int)ppbVar42] = ppbVar40;
  ppbVar14 = (byte **)*ppbVar19;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *ppbVar33 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d82c[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d82c[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar8;
  ppbVar8 = (byte **)*ppbVar33;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *ppbVar30 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar27];
  ppbVar19 = ppbRam2013d82c;
  *(byte ***)ppbRam2013d82c[(int)ppbVar27] = ppbVar40;
  ppbVar40 = (byte **)*ppbVar30;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar17 = *piVar11;
  *piVar11 = **(int **)(*piVar24 + (int)ppbVar31 * 4);
  **(undefined4 **)(*piVar24 + (int)ppbVar31 * 4) = piVar11;
  piVar11 = (int *)*piVar17;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar11 = *piVar9;
  *piVar9 = **(int **)(*piVar24 + (int)ppbVar26 * 4);
  **(undefined4 **)(*piVar24 + (int)ppbVar26 * 4) = piVar9;
  piVar25 = (int *)*piVar11;
  goto joined_r0x0c9338de;
LAB_0c932dfa:
  ppbVar19 = &pbStack_98;
  if (ppbStack_244 != ppbVar19) goto LAB_0c9334dc;
LAB_0c932e06:
  if ((int)(uStack_a8 << 0x1f) < 0) {
    FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
  }
  if ((int)(uStack_c4 << 0x1f) < 0) {
    FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
  }
  if ((int)(uStack_e0 << 0x1f) < 0) {
    FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
  }
  if ((int)(uStack_fc << 0x1f) < 0) {
    FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
  }
  if ((int)(uStack_118 << 0x1f) < 0) {
    FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
  }
  if ((int)(uStack_134 << 0x1f) < 0) {
    FUN_0c688864(uStack_12c,uStack_134 & 0xfffffffe);
  }
  if ((int)(uStack_150 << 0x1f) < 0) {
    FUN_0c688864(uStack_148,uStack_150 & 0xfffffffe);
  }
  if ((int)(uStack_16c << 0x1f) < 0) {
    FUN_0c688864(uStack_164,uStack_16c & 0xfffffffe);
  }
  if ((int)(uStack_188 << 0x1f) < 0) {
    FUN_0c688864(uStack_180,uStack_188 & 0xfffffffe);
  }
  if ((int)(uStack_1a4 << 0x1f) < 0) {
    FUN_0c688864(uStack_19c,uStack_1a4 & 0xfffffffe);
  }
  puStack_1f8 = (undefined4 *)FUN_0c689664(0x20);
  ppbStack_250 = &pbStack_200;
  *(undefined1 *)(puStack_1f8 + 5) = 0;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar38 = uRam2cc991e8;
  puStack_1f4 = &UNK_0c9f04c9;
  uStack_1fc = 0x14;
  *puStack_1f8 = uRam2cc991e4;
  uVar5 = uRam2cc991f4;
  puStack_1f8[1] = uVar38;
  puStack_1f8[2] = uVar2;
  puStack_1f8[3] = uVar3;
  puStack_1f8[4] = uVar5;
  pbStack_200 = (byte *)0x21;
  uStack_1f0 = 2;
  pbVar37 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[6] = (byte *)0x13;
  pbVar37[0x13] = 0;
  ppbVar19[5] = (byte *)0x21;
  ppbVar19[7] = pbVar37;
  ppbVar19[8] = &UNK_0c9ef909;
  *(byte *)(ppbVar19 + 9) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar38 = uRam2cc991d0;
  *(undefined4 *)(pbVar37 + 0xc) = uRam2cc991dc;
  uVar4 = uRam2cc991e0;
  *(undefined4 *)pbVar37 = uVar38;
  *(undefined2 *)(pbVar37 + 0x10) = uVar4;
  bVar1 = bRam2cc991e2;
  *(undefined4 *)(pbVar37 + 4) = uVar2;
  *(undefined4 *)(pbVar37 + 8) = uVar3;
  pbVar37[0x12] = bVar1;
  pbVar37 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[0xb] = (byte *)0x12;
  pbVar37[0x12] = 0;
  ppbVar19[10] = (byte *)0x21;
  ppbVar19[0xc] = pbVar37;
  ppbVar19[0xd] = &UNK_0c9f05b5;
  *(byte *)(ppbVar19 + 0xe) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar38 = uRam2cc991bc;
  *(undefined4 *)(pbVar37 + 0xc) = uRam2cc991c8;
  uVar4 = uRam2cc991cc;
  *(undefined4 *)pbVar37 = uVar38;
  *(undefined4 *)(pbVar37 + 4) = uVar2;
  *(undefined4 *)(pbVar37 + 8) = uVar3;
  *(undefined2 *)(pbVar37 + 0x10) = uVar4;
  pbVar37 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[0xf] = (byte *)0x21;
  piVar24 = _FUN_0c933190;
  pbVar37[0x11] = 0;
  *(byte *)(ppbVar19 + 0x13) = 2;
  ppbVar19[0x12] = &UNK_0c9ef925;
  ppbVar19[0x11] = pbVar37;
  ppbVar19[0x10] = (byte *)0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar38 = uRam2cc991a8;
  iVar7 = piVar24[1];
  *(undefined4 *)(pbVar37 + 0xc) = uRam2cc991b4;
  bVar1 = bRam2cc991b8;
  *(undefined4 *)pbVar37 = uVar38;
  *(undefined4 *)(pbVar37 + 4) = uVar2;
  *(undefined4 *)(pbVar37 + 8) = uVar3;
  pbVar37[0x10] = bVar1;
  if (iVar7 == 0) {
LAB_0c933616:
    ppbStack_24c = ppbStack_250;
LAB_0c93361a:
    ppbStack_244 = (byte **)((int)ppbStack_24c + 1);
    if (-1 < (int)((uint)*(byte *)ppbStack_24c << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar16 = *(uint *)((int)ppbStack_244 + 3);
    ppbVar19 = *(byte ***)((int)ppbStack_244 + 7);
    uVar34 = uVar16;
    if (uVar16 < 4) goto LAB_0c9337da;
LAB_0c933640:
    ppbVar30 = (byte **)((uVar16 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
    ppbVar26 = ppbVar19;
    uVar32 = uVar16;
    do {
      ppbVar29 = ppbVar26 + 1;
      uVar32 = uVar32 * 0x5bd1e995 ^
               ((int)*ppbVar26 * 0x5bd1e995 ^ (uint)((int)*ppbVar26 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar26 = ppbVar29;
    } while (ppbVar29 != ppbVar30);
    uVar34 = uVar16 & 3;
    if (uVar34 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar34 == 3) {
      uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar30 + 2) << 0x10 ^
               (uint)*(byte *)((int)ppbVar30 + 1) << 8;
    }
    else if (uVar34 != 1) goto LAB_0c933688;
    do {
      uVar32 = (*(byte *)ppbVar30 ^ uVar32) * 0x5bd1e995;
LAB_0c933688:
      uVar34 = (uVar32 ^ uVar32 >> 0xd) * 0x5bd1e995;
      ppbVar31 = (byte **)piVar24[1];
      ppbVar29 = (byte **)(uVar34 ^ uVar34 >> 0xf);
      ppbVar30 = ppbStack_25c;
      ppbVar26 = ppbStack_258;
      if (ppbVar31 == (byte **)0x0) {
        ppbStack_248 = (byte **)0x0;
      }
      else {
        ppbStack_25c = (byte **)((int)ppbVar31 + -1);
        ppbStack_254 = (byte **)((uint)ppbVar31 & (uint)ppbStack_25c);
        if (ppbStack_254 == (byte **)0x0) {
          ppbVar8 = (byte **)((uint)ppbVar29 & (uint)ppbStack_25c);
        }
        else {
          ppbVar8 = ppbVar29;
          if (ppbVar31 <= ppbVar29) {
            ppbVar8 = (byte **)((int)ppbVar29 - (int)ppbVar31 * ((uint)ppbVar29 / (uint)ppbVar31));
          }
        }
        ppbStack_248 = (byte **)((int)ppbVar8 << 2);
        piVar17 = *(int **)(*piVar24 + (int)ppbVar8 * 4);
        if (piVar17 != (int *)0x0) {
          for (piVar17 = (int *)*piVar17; ppbStack_258 = ppbVar19, piVar17 != (int *)0x0;
              piVar17 = (int *)*piVar17) {
            ppbVar19 = (byte **)piVar17[1];
            if (ppbVar29 != ppbVar19) {
              ppbVar30 = ppbStack_25c;
              ppbVar26 = ppbStack_258;
              if (ppbStack_254 == (byte **)0x0) {
                do {
                  if ((ppbVar8 != (byte **)((uint)ppbVar19 & (uint)ppbStack_25c)) ||
                     (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c933718;
                  ppbVar19 = (byte **)piVar17[1];
                } while (ppbVar29 != ppbVar19);
              }
              else {
                do {
                  if (ppbVar31 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
                  }
                  if ((ppbVar8 != ppbVar19) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                  goto LAB_0c933718;
                  ppbVar19 = (byte **)piVar17[1];
                } while (ppbVar29 != ppbVar19);
              }
            }
            bVar1 = *(byte *)(piVar17 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar17[3] == uVar16) &&
                 (iVar7 = FUN_0c130b48(piVar17[4],ppbStack_258,uVar16), iVar7 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar16 == bVar1 >> 1) {
              if (uVar16 == 0) goto LAB_0c9337a4;
              pbVar41 = (byte *)((int)ppbStack_258 + -1);
              pbVar37 = (byte *)(piVar17 + 2);
              while( true ) {
                pbVar37 = pbVar37 + 1;
                pbVar41 = pbVar41 + 1;
                if (*pbVar37 != *pbVar41) break;
                if ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar37)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            ppbVar19 = ppbStack_258;
            ppbVar30 = ppbStack_25c;
            ppbVar26 = ppbStack_258;
          }
        }
      }
LAB_0c933718:
      ppbStack_258 = ppbVar26;
      ppbStack_25c = ppbVar30;
      piVar17 = (int *)FUN_0c689664(0x1c);
      ppbVar30 = (byte **)(piVar17 + 2);
      if (ppbVar30 != (byte **)0x0) {
        ppbVar8 = (byte **)((uint)*(byte *)((int)ppbStack_244 + -1) << 0x1f);
        if ((int)ppbVar8 < 0) {
          uVar34 = *(uint *)((int)ppbStack_244 + 3);
          ppbVar26 = *(byte ***)((int)ppbStack_244 + 7);
          if (uVar34 < 0xb) {
            *(char *)(piVar17 + 2) = (char)(uVar34 << 1);
            iVar7 = (int)piVar17 + 9;
          }
          else {
            bVar44 = 0xffffffee < uVar34;
            bVar43 = uVar34 == 0xffffffef;
            ppbVar19 = ppbStack_244;
            ppbStack_258 = ppbVar26;
            if (0xffffffef < uVar34) goto LAB_0c9357bc;
            ppbStack_254 = (byte **)(uVar34 + 0x10 & 0xfffffff0);
            iVar7 = FUN_0c689664(ppbStack_254);
            piVar17[4] = iVar7;
            piVar17[2] = (uint)ppbStack_254 | 1;
            piVar17[3] = uVar34;
            ppbVar26 = ppbStack_258;
          }
          func_0x0ca00680(iVar7,ppbVar26,uVar34 + 1);
        }
        else {
          iVar7 = *(int *)((int)ppbStack_244 + 3);
          iVar18 = *(int *)((int)ppbStack_244 + 7);
          *ppbVar30 = *(byte **)((int)ppbStack_244 + -1);
          piVar17[3] = iVar7;
          piVar17[4] = iVar18;
        }
        iVar7 = *(int *)((int)ppbStack_244 + 0xf);
        piVar17[5] = *(int *)((int)ppbStack_244 + 0xb);
        piVar17[6] = iVar7;
      }
      fVar45 = (float)piVar24[4];
      fVar47 = (float)(piVar24[3] + 1);
      fVar46 = (float)ppbVar31 * fVar45;
      ppbVar19 = (byte **)0x0;
      piVar17[1] = (int)ppbVar29;
      *piVar17 = 0;
      if (fVar47 == fVar46 || fVar47 < fVar46 != (NAN(fVar47) || NAN(fVar46))) {
        if (ppbVar31 == (byte **)0x0) {
          ppbVar26 = (byte **)0x1;
          goto LAB_0c93383a;
        }
        iVar7 = *piVar24;
LAB_0c933788:
        piVar11 = *(int **)(iVar7 + (int)ppbStack_248);
        if (piVar11 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar17 = *piVar11;
        *piVar11 = (int)piVar17;
      }
      else {
        ppbVar26 = (byte **)((int)ppbVar31 * 2);
        if (ppbVar31 < (byte **)0x3) {
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        }
        else if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) {
          ppbVar26 = (byte **)((int)ppbVar26 + 1);
        }
LAB_0c93383a:
        fVar45 = (float)FPRoundInt(fVar47 / fVar45,0x20,1,0);
        ppbVar30 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
        if (ppbVar30 < ppbVar26) {
          ppbVar30 = ppbVar26;
        }
        if (ppbVar30 == (byte **)0x1) {
          ppbVar31 = (byte **)piVar24[1];
          if ((byte **)0x1 < ppbVar31) {
            ppbVar30 = (byte **)0x2;
            ppbVar8 = (byte **)0x1;
            goto LAB_0c933c7a;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *piVar24;
          *piVar24 = (int)puVar12;
          if (iVar7 != 0) {
            ppbVar30 = (byte **)0x2;
            goto FUN_0c933884;
          }
          ppbVar30 = (byte **)0x2;
          *puVar12 = 0;
          piVar24[1] = 2;
LAB_0c9338a0:
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar24 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar30 * 4 - iVar7 != 0);
          piVar11 = (int *)piVar24[2];
          if (piVar11 != (int *)0x0) {
            pbVar37 = (byte *)((int)ppbVar30 + -1);
            ppbVar19 = (byte **)piVar11[1];
            if (((uint)pbVar37 & (uint)ppbVar30) != 0) {
              if (ppbVar30 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar30 * ((uint)ppbVar19 / (uint)ppbVar30));
              }
              *(undefined4 *)(*piVar24 + (int)ppbVar19 * 4) = 0x2013d820;
              piVar25 = (int *)*piVar11;
joined_r0x0c9338de:
              if (piVar25 != (int *)0x0) {
                do {
                  piVar9 = piVar25;
                  ppbVar26 = (byte **)piVar9[1];
                  if (ppbVar30 <= ppbVar26) {
                    ppbVar26 = (byte **)((int)ppbVar26 -
                                        (int)ppbVar30 * ((uint)ppbVar26 / (uint)ppbVar30));
                  }
                  if (ppbVar26 != ppbVar19) {
                    if (*(int *)(*piVar24 + (int)ppbVar26 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar24 + (int)ppbVar26 * 4) = piVar11;
                  }
                  piVar25 = (int *)*piVar9;
                  piVar11 = piVar9;
                  ppbVar19 = ppbVar26;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar24 + ((uint)ppbVar19 & (uint)pbVar37) * 4) = 0x2013d820;
            uVar34 = (uint)ppbVar19 & (uint)pbVar37;
            piVar25 = (int *)*piVar11;
            while (piVar9 = piVar25, piVar9 != (int *)0x0) {
              uVar16 = piVar9[1] & (uint)pbVar37;
              if (uVar16 != uVar34) {
                if (*(int *)(*piVar24 + uVar16 * 4) == 0) {
                  *(int **)(*piVar24 + uVar16 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar9;
                  *piVar9 = **(int **)(*piVar24 + uVar16 * 4);
                  **(undefined4 **)(*piVar24 + uVar16 * 4) = piVar9;
                  piVar9 = piVar11;
                  uVar16 = uVar34;
                }
              }
              uVar34 = uVar16;
              piVar11 = piVar9;
              piVar25 = (int *)*piVar9;
            }
          }
LAB_0c93392c:
          ppbVar31 = (byte **)piVar24[1];
        }
        else {
          ppbVar8 = (byte **)((int)ppbVar30 + -1);
          if (((uint)ppbVar8 & (uint)ppbVar30) != 0) {
            ppbVar30 = (byte **)FUN_0c14b6ec(ppbVar30);
          }
          ppbVar31 = (byte **)piVar24[1];
          if (ppbVar31 < ppbVar30) {
            bVar44 = (byte **)0x3fffffff < ppbVar30;
            bVar43 = ppbVar30 == (byte **)0x40000000;
            if (!bVar44) {
              puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar30 << 2);
              iVar7 = *piVar24;
              *piVar24 = (int)puVar12;
              if (iVar7 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar7,piVar24[1] << 2);
                puVar12 = (undefined4 *)*piVar24;
              }
              pbVar37 = (byte *)0x0;
              piVar24[1] = (int)ppbVar30;
              *puVar12 = 0;
              if (ppbVar30 != (byte **)0x1) goto LAB_0c9338a0;
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                ppbVar19 = (byte **)piVar11[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (ppbVar30 < ppbVar31) {
            fVar45 = (float)FPRoundInt((float)(uint)piVar24[3] / (float)piVar24[4],0x20,1,0);
            ppbVar33 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
            ppbVar26 = ppbVar30;
            if ((ppbVar31 < (byte **)0x3) ||
               (ppbVar8 = (byte **)((int)ppbVar31 + -1), ((uint)ppbVar8 & (uint)ppbVar31) != 0)) {
              ppbVar33 = (byte **)FUN_0c14b6ec();
              if (ppbVar30 < ppbVar33) {
LAB_0c933d98:
                ppbVar26 = ppbVar33;
                if (ppbVar31 <= ppbVar33) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (ppbVar30 == (byte **)0x0) {
                  iVar7 = *piVar24;
                  *piVar24 = 0;
                  if (iVar7 == 0) {
                    piVar24[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,piVar24[1] << 2);
                    iVar7 = *piVar24;
                    piVar24[1] = 0;
                  }
                  ppbStack_248 = (byte **)((int)ppbVar29 << 2);
                  ppbVar31 = (byte **)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar44 = (byte **)0x3fffffff < ppbVar26;
              bVar43 = ppbVar26 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar33) {
                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar33 + -1)));
                ppbVar33 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                if (ppbVar30 < ppbVar33) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (ppbVar33 <= ppbVar30) goto LAB_0c93467e;
              ppbVar26 = (byte **)0x1;
            }
            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar26 * 4);
            iVar7 = *piVar24;
            *piVar24 = (int)puVar12;
            if (iVar7 == 0) {
              piVar24[1] = (int)ppbVar26;
            }
            else {
              FUN_0c688864(iVar7,piVar24[1] << 2);
              puVar12 = (undefined4 *)*piVar24;
              piVar24[1] = (int)ppbVar26;
            }
            pbVar37 = (byte *)0x0;
            *puVar12 = 0;
            if (ppbVar26 == (byte **)0x1) {
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                ppbVar19 = (byte **)piVar11[1];
LAB_0c935576:
                *(undefined4 *)(*piVar24 + ((uint)ppbVar19 & (uint)pbVar37) * 4) = 0x2013d820;
                uVar34 = (uint)ppbVar19 & (uint)pbVar37;
                piVar25 = (int *)*piVar11;
                while (piVar9 = piVar25, piVar9 != (int *)0x0) {
                  uVar16 = piVar9[1] & (uint)pbVar37;
                  if (uVar16 != uVar34) {
                    if (*(int *)(*piVar24 + uVar16 * 4) == 0) {
                      *(int **)(*piVar24 + uVar16 * 4) = piVar11;
                    }
                    else {
                      *piVar11 = *piVar9;
                      *piVar9 = **(undefined4 **)(*piVar24 + uVar16 * 4);
                      **(int **)(*piVar24 + uVar16 * 4) = (int)piVar9;
                      piVar9 = piVar11;
                      uVar16 = uVar34;
                    }
                  }
                  uVar34 = uVar16;
                  piVar11 = piVar9;
                  piVar25 = (int *)*piVar9;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*piVar24 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar26 * 4 != iVar7);
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                pbVar37 = (byte *)((int)ppbVar26 + -1);
                ppbVar19 = (byte **)piVar11[1];
                if (((uint)pbVar37 & (uint)ppbVar26) == 0) goto LAB_0c935576;
                if (ppbVar26 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar26 * ((uint)ppbVar19 / (uint)ppbVar26));
                }
                *(undefined4 *)(*piVar24 + (int)ppbVar19 * 4) = 0x2013d820;
LAB_0c933d40:
                ppbVar30 = ppbVar19;
                piVar25 = piVar11;
                piVar11 = (int *)*piVar25;
                if (piVar11 != (int *)0x0) {
                  while( true ) {
                    ppbVar19 = (byte **)piVar11[1];
                    if (ppbVar26 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar26 * ((uint)ppbVar19 / (uint)ppbVar26));
                    }
                    if (ppbVar19 == ppbVar30) goto LAB_0c933d40;
                    if (*(int *)(*piVar24 + (int)ppbVar19 * 4) == 0) break;
                    *piVar25 = *piVar11;
                    *piVar11 = **(int **)(*piVar24 + (int)ppbVar19 * 4);
                    **(undefined4 **)(*piVar24 + (int)ppbVar19 * 4) = piVar11;
                    piVar11 = (int *)*piVar25;
                    if (piVar11 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar24 + (int)ppbVar19 * 4) = piVar25;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar7 = *piVar24;
        if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) == 0) {
          ppbVar29 = (byte **)((uint)ppbVar29 & (uint)((int)ppbVar31 + -1));
LAB_0c933c3e:
          ppbStack_248 = (byte **)((int)ppbVar29 << 2);
          goto LAB_0c933788;
        }
        if (ppbVar29 < ppbVar31) goto LAB_0c933c3e;
        ppbStack_248 = (byte **)(((int)ppbVar29 - (int)ppbVar31 * ((uint)ppbVar29 / (uint)ppbVar31))
                                * 4);
        piVar11 = *(int **)(iVar7 + (int)ppbStack_248);
        if (piVar11 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar17 = piVar24[2];
        piVar24[2] = (int)piVar17;
        pbVar37 = (byte *)(iVar7 + (int)ppbStack_248);
        pbVar37[0] = 0x20;
        pbVar37[1] = 0xd8;
        pbVar37[2] = 0x13;
        pbVar37[3] = 0x20;
        if (*piVar17 != 0) {
          ppbVar19 = *(byte ***)(*piVar17 + 4);
          if (((uint)ppbVar31 & (uint)((int)ppbVar31 + -1)) == 0) {
            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar31 + -1));
          }
          else if (ppbVar31 <= ppbVar19) {
            ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar31 * ((uint)ppbVar19 / (uint)ppbVar31));
          }
          *(int **)(*piVar24 + (int)ppbVar19 * 4) = piVar17;
        }
      }
      piVar24[3] = piVar24[3] + 1;
LAB_0c9337a4:
      ppbVar40 = ppbStack_244 + 5;
      ppbStack_24c = ppbStack_24c + 5;
      if (ppbStack_24c == (byte **)&uStack_1b0) goto LAB_0c9332bc;
      pbVar37 = (byte *)((int)ppbStack_244 + 0x13);
      ppbStack_244 = ppbVar40;
      if ((int)((uint)*pbVar37 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar16 = (uint)(*(byte *)ppbStack_24c >> 1);
      ppbVar19 = ppbStack_244;
      uVar34 = uVar16;
      if (3 < uVar16) goto LAB_0c933640;
LAB_0c9337da:
      ppbVar30 = ppbVar19;
      uVar32 = uVar34;
      uVar16 = uVar34;
      if (uVar34 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar32 = uVar32 ^ (uint)*(byte *)((int)ppbVar30 + 1) << 8;
    } while( true );
  }
  iVar18 = 0;
  do {
    *(undefined4 *)(*piVar24 + iVar18 * 4) = 0;
    iVar18 = iVar18 + 1;
  } while (iVar7 != iVar18);
  ppbVar19 = (byte **)piVar24[2];
  piVar24[2] = 0;
  piVar24[3] = 0;
  ppbStack_244 = ppbStack_250;
  if (ppbVar19 == (byte **)0x0) goto LAB_0c933616;
  do {
    ppbVar29 = ppbVar19 + 2;
    FUN_0c15daf8(ppbVar29,ppbStack_244);
    ppbVar8 = ppbStack_244;
    ppbVar19[5] = ppbStack_244[3];
    *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_244 + 4);
    ppbVar26 = (byte **)*ppbVar19;
    if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) {
      pbVar37 = ppbVar19[3];
      ppbVar30 = (byte **)ppbVar19[4];
    }
    else {
      pbVar37 = (byte *)(uint)(*(byte *)ppbVar29 >> 1);
      ppbVar30 = (byte **)((int)ppbVar19 + 9);
    }
    pbVar41 = pbVar37;
    if ((byte *)0x3 < pbVar37) {
      ppbVar31 = (byte **)(((uint)(pbVar37 + -4) & 0xfffffffc) + 4 + (int)ppbVar30);
      pbVar35 = pbVar37;
      do {
        ppbVar33 = ppbVar30 + 1;
        pbVar35 = (byte *)((int)pbVar35 * 0x5bd1e995 ^
                          ((int)*ppbVar30 * 0x5bd1e995 ^ (uint)((int)*ppbVar30 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        ppbVar30 = ppbVar33;
      } while (ppbVar31 != ppbVar33);
      pbVar41 = (byte *)((uint)pbVar37 & 3);
      pbVar37 = pbVar35;
      ppbVar30 = ppbVar31;
    }
    if (pbVar41 == (byte *)0x2) {
LAB_0c934ae8:
      pbVar37 = (byte *)((uint)pbVar37 ^ (uint)*(byte *)((int)ppbVar30 + 1) << 8);
LAB_0c932ff0:
      pbVar37 = (byte *)(((uint)pbVar37 ^ (uint)*(byte *)ppbVar30) * 0x5bd1e995);
    }
    else {
      if (pbVar41 == (byte *)0x3) {
        pbVar37 = (byte *)((uint)pbVar37 ^ (uint)*(byte *)((int)ppbVar30 + 2) << 0x10);
        goto LAB_0c934ae8;
      }
      if (pbVar41 == (byte *)0x1) goto LAB_0c932ff0;
    }
    uVar34 = ((uint)pbVar37 ^ (uint)pbVar37 >> 0xd) * 0x5bd1e995;
    ppbVar31 = (byte **)(uVar34 ^ uVar34 >> 0xf);
    ppbVar19[1] = (byte *)ppbVar31;
    ppbVar33 = (byte **)piVar24[1];
    if (ppbVar33 == (byte **)0x0) {
      fVar45 = (float)piVar24[4];
      fVar46 = (float)(piVar24[3] + 1);
      if ((int)((uint)(fVar45 * 0.0 < fVar46) << 0x1f) < 0) {
        ppbVar29 = (byte **)0x0;
LAB_0c934d0e:
        ppbVar31 = (byte **)((int)ppbVar29 + 1);
      }
      else {
        ppbVar31 = (byte **)0x1;
      }
      fVar45 = (float)FPRoundInt(fVar46 / fVar45,0x20,1,0);
      ppbVar29 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (ppbVar29 < ppbVar31) {
        ppbVar29 = ppbVar31;
      }
      if (ppbVar29 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar33) {
          ppbVar29 = (byte **)0x2;
          goto LAB_0c934af4;
        }
        ppbStack_248 = ppbVar8;
        ppbStack_244 = ppbVar19;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *piVar24;
        *piVar24 = (int)puVar12;
        if (iVar7 != 0) {
          ppbVar29 = (byte **)0x2;
          goto LAB_0c933144;
        }
        ppbVar29 = (byte **)0x2;
        *puVar12 = 0;
        piVar24[1] = 2;
LAB_0c933198:
        iVar7 = 4;
        do {
          *(undefined4 *)(*piVar24 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)ppbVar29 * 4 - iVar7 != 0);
        piVar17 = (int *)piVar24[2];
        ppbVar19 = ppbStack_244;
        ppbVar8 = ppbStack_248;
        if (piVar17 != (int *)0x0) {
          pbVar37 = (byte *)((int)ppbVar29 + -1);
          ppbVar30 = (byte **)piVar17[1];
          if (((uint)pbVar37 & (uint)ppbVar29) != 0) {
            if (ppbVar29 <= ppbVar30) {
              ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar29 * ((uint)ppbVar30 / (uint)ppbVar29)
                                  );
            }
            *(undefined4 *)(*piVar24 + (int)ppbVar30 * 4) = 0x2013d820;
            piVar11 = (int *)*piVar17;
joined_r0x0c9331d8:
            if (piVar11 != (int *)0x0) {
              do {
                ppbVar31 = (byte **)piVar11[1];
                if (ppbVar29 <= ppbVar31) {
                  ppbVar31 = (byte **)((int)ppbVar31 -
                                      (int)ppbVar29 * ((uint)ppbVar31 / (uint)ppbVar29));
                }
                if (ppbVar31 != ppbVar30) {
                  if (*(int *)(*piVar24 + (int)ppbVar31 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar24 + (int)ppbVar31 * 4) = piVar17;
                }
                piVar25 = (int *)*piVar11;
                piVar17 = piVar11;
                piVar11 = piVar25;
                ppbVar30 = ppbVar31;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar24 + ((uint)ppbVar30 & (uint)pbVar37) * 4) = 0x2013d820;
          uVar34 = (uint)ppbVar30 & (uint)pbVar37;
          piVar11 = (int *)*piVar17;
          while (piVar25 = piVar11, ppbVar19 = ppbStack_244, ppbVar8 = ppbStack_248,
                piVar25 != (int *)0x0) {
            uVar16 = piVar25[1] & (uint)pbVar37;
            if (uVar16 != uVar34) {
              if (*(int *)(*piVar24 + uVar16 * 4) == 0) {
                *(int **)(*piVar24 + uVar16 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar25;
                *piVar25 = **(int **)(*piVar24 + uVar16 * 4);
                **(undefined4 **)(*piVar24 + uVar16 * 4) = piVar25;
                piVar25 = piVar17;
                uVar16 = uVar34;
              }
            }
            uVar34 = uVar16;
            piVar17 = piVar25;
            piVar11 = (int *)*piVar25;
          }
        }
LAB_0c933226:
        ppbVar33 = (byte **)piVar24[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)ppbVar29 + -1) & (uint)ppbVar29) != 0) {
          ppbStack_248 = ppbVar8;
          ppbStack_244 = ppbVar19;
          ppbVar29 = (byte **)FUN_0c14b6ec(ppbVar29);
          ppbVar33 = (byte **)piVar24[1];
          ppbVar19 = ppbStack_244;
          ppbVar8 = ppbStack_248;
        }
        if (ppbVar33 < ppbVar29) {
          bVar44 = (byte **)0x3fffffff < ppbVar29;
          bVar43 = ppbVar29 == (byte **)0x40000000;
          ppbStack_248 = ppbVar8;
          ppbStack_244 = ppbVar19;
          if (!bVar44) {
            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar29 << 2);
            iVar7 = *piVar24;
            *piVar24 = (int)puVar12;
            if (iVar7 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar7,piVar24[1] << 2);
              puVar12 = (undefined4 *)*piVar24;
            }
            pbVar37 = (byte *)0x0;
            piVar24[1] = (int)ppbVar29;
            *puVar12 = 0;
            if (ppbVar29 != (byte **)0x1) goto LAB_0c933198;
            piVar17 = (int *)piVar24[2];
            ppbVar19 = ppbStack_244;
            ppbVar8 = ppbStack_248;
            if (piVar17 != (int *)0x0) {
              ppbVar30 = (byte **)piVar17[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (ppbVar29 < ppbVar33) goto LAB_0c934afa;
      }
      ppbVar14 = (byte **)((int)ppbVar33 + -1);
      ppbVar31 = (byte **)ppbVar19[1];
      iVar7 = *piVar24;
      ppbVar40 = (byte **)((uint)ppbVar33 & (uint)ppbVar14);
LAB_0c933238:
      if (ppbVar40 == (byte **)0x0) goto LAB_0c934b66;
      if (ppbVar33 <= ppbVar31) {
        ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar33 * ((uint)ppbVar31 / (uint)ppbVar33));
      }
      puVar15 = *(uint **)(iVar7 + (int)ppbVar31 * 4);
      if (puVar15 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *ppbVar19 = (byte *)piVar24[2];
      piVar24[2] = (int)ppbVar19;
      *(undefined4 *)(*piVar24 + (int)ppbVar31 * 4) = 0x2013d820;
      if (*ppbVar19 != (byte *)0x0) {
        ppbVar30 = *(byte ***)(*ppbVar19 + 4);
        if (ppbVar40 == (byte **)0x0) {
          ppbVar30 = (byte **)((uint)ppbVar30 & (uint)ppbVar14);
        }
        else if (ppbVar33 <= ppbVar30) {
          ppbVar30 = (byte **)((int)ppbVar30 - (int)ppbVar33 * ((uint)ppbVar30 / (uint)ppbVar33));
        }
        *(byte ***)(*piVar24 + (int)ppbVar30 * 4) = ppbVar19;
      }
    }
    else {
      ppbVar14 = (byte **)((int)ppbVar33 + -1);
      ppbVar40 = (byte **)((uint)ppbVar33 & (uint)ppbVar14);
      ppbStack_248 = ppbVar14;
      if (ppbVar40 == (byte **)0x0) {
        ppbStack_244 = (byte **)((uint)ppbVar14 & (uint)ppbVar31);
LAB_0c933022:
        iVar7 = *piVar24;
        puVar12 = *(undefined4 **)(iVar7 + (int)ppbStack_244 * 4);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        ppbVar42 = ppbStack_244;
        ppbVar30 = (byte **)*puVar12;
        if (ppbVar30 == (byte **)0x0) goto LAB_0c934d76;
        ppbStack_254 = ppbVar8;
        iStack_260 = iVar7;
        ppbStack_25c = ppbVar19;
        ppbStack_258 = ppbVar14;
        ppbStack_24c = ppbVar26;
        ppbStack_244 = ppbVar40;
        do {
          ppbVar26 = (byte **)ppbVar30[1];
          if (ppbVar31 != ppbVar26) {
            if (ppbStack_244 == (byte **)0x0) {
              do {
                if ((ppbVar42 != (byte **)((uint)ppbVar26 & (uint)ppbStack_248)) ||
                   (ppbVar30 = (byte **)*ppbVar30, ppbVar30 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar26 = (byte **)ppbVar30[1];
              } while (ppbVar31 != ppbVar26);
            }
            else {
              do {
                if (ppbVar33 <= ppbVar26) {
                  ppbVar26 = (byte **)((int)ppbVar26 -
                                      (int)ppbVar33 * ((uint)ppbVar26 / (uint)ppbVar33));
                }
                if ((ppbVar42 != ppbVar26) ||
                   (ppbVar30 = (byte **)*ppbVar30, ppbVar30 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar26 = (byte **)ppbVar30[1];
              } while (ppbVar31 != ppbVar26);
            }
          }
          bVar1 = *(byte *)(ppbVar30 + 2);
          if ((bVar1 & 1) == 0) {
            pbVar37 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) goto LAB_0c9348c8;
            if (pbVar37 != (byte *)(uint)(*(byte *)ppbVar29 >> 1)) goto LAB_0c9330a4;
            pbVar41 = (byte *)((int)ppbVar19 + 9);
LAB_0c9348fe:
            ppbVar26 = ppbStack_24c;
            ppbVar14 = ppbStack_24c;
            ppbVar40 = ppbStack_244;
            ppbVar8 = ppbStack_254;
            if (pbVar37 == (byte *)0x0) goto joined_r0x0c93492c;
            pbVar41 = pbVar41 + -1;
            ppbVar27 = ppbVar30 + 2;
            while( true ) {
              ppbVar27 = (byte **)((int)ppbVar27 + 1);
              pbVar41 = pbVar41 + 1;
              if (*(byte *)ppbVar27 != *pbVar41) break;
              if ((byte *)((int)ppbVar30 + (int)(pbVar37 + (8 - (int)ppbVar27))) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            pbVar37 = ppbVar30[3];
            if ((int)((uint)*(byte *)ppbVar29 << 0x1f) < 0) {
LAB_0c9348c8:
              if (ppbVar19[3] == pbVar37) {
                pbVar41 = ppbVar19[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                pbVar37 = ppbVar30[4];
                goto LAB_0c93309a;
              }
            }
            else if (pbVar37 == (byte *)(uint)(*(byte *)ppbVar29 >> 1)) {
              pbVar37 = ppbVar30[4];
              pbVar41 = (byte *)((int)ppbVar19 + 9);
LAB_0c93309a:
              iVar7 = FUN_0c130b48(pbVar37,pbVar41);
              ppbVar26 = ppbStack_24c;
              ppbVar14 = ppbStack_24c;
              ppbVar40 = ppbStack_244;
              ppbVar8 = ppbStack_254;
              if (iVar7 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          ppbVar30 = (byte **)*ppbVar30;
        } while (ppbVar30 != (byte **)0x0);
LAB_0c9330aa:
        fVar45 = (float)piVar24[4];
        fVar46 = (float)(piVar24[3] + 1);
        fVar47 = (float)ppbVar33 * fVar45;
        iVar7 = iStack_260;
        ppbVar19 = ppbStack_25c;
        ppbVar8 = ppbStack_254;
        ppbVar26 = ppbStack_24c;
        ppbVar14 = ppbStack_258;
        ppbVar40 = ppbStack_244;
        if (fVar46 != fVar47 && fVar46 < fVar47 == (NAN(fVar46) || NAN(fVar47))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      ppbStack_244 = ppbVar31;
      if (ppbVar31 < ppbVar33) goto LAB_0c933022;
      ppbStack_244 = (byte **)((int)ppbVar31 - (int)ppbVar33 * ((uint)ppbVar31 / (uint)ppbVar33));
      iVar7 = *piVar24;
      puVar12 = *(undefined4 **)(iVar7 + (int)ppbStack_244 * 4);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar45 = (float)piVar24[4];
      fVar46 = (float)(piVar24[3] + 1);
      if (-1 < (int)((uint)((float)ppbVar33 * fVar45 < fVar46) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      ppbVar29 = (byte **)((int)ppbVar33 * 2);
      if (ppbVar33 < (byte **)0x3) goto LAB_0c934d0e;
      fVar45 = (float)FPRoundInt(fVar46 / fVar45,0x20,1,0);
      ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      if (((uint)ppbStack_248 & (uint)ppbVar33) != 0) {
        ppbVar29 = (byte **)((int)ppbVar29 + 1);
      }
      if (ppbVar29 < ppbVar31) {
        ppbVar29 = ppbVar31;
      }
      if (ppbVar29 != (byte **)0x1) goto LAB_0c933114;
      ppbVar29 = (byte **)0x2;
LAB_0c934afa:
      fVar45 = (float)FPRoundInt((float)(uint)piVar24[3] / (float)piVar24[4],0x20,1,0);
      ppbVar31 = (byte **)((uint)(0.0 < fVar45) * (int)fVar45);
      ppbVar30 = ppbVar29;
      if (((byte **)0x2 < ppbVar33) && (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) == 0)) {
        if ((byte **)0x1 < ppbVar31) {
          ppbVar31 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar31 + -1)) & 0xff));
          if (ppbVar29 < ppbVar31) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (ppbVar31 <= ppbVar29) goto LAB_0c934b30;
        ppbVar30 = (byte **)0x1;
LAB_0c934e5e:
        ppbStack_248 = ppbVar8;
        ppbStack_244 = ppbVar19;
        puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar30 * 4);
        iVar7 = *piVar24;
        *piVar24 = (int)puVar12;
        if (iVar7 == 0) {
          piVar24[1] = (int)ppbVar30;
        }
        else {
          FUN_0c688864(iVar7,piVar24[1] << 2);
          puVar12 = (undefined4 *)*piVar24;
          piVar24[1] = (int)ppbVar30;
        }
        pbVar37 = (byte *)0x0;
        *puVar12 = 0;
        ppbVar19 = ppbStack_244;
        ppbVar8 = ppbStack_248;
        if (ppbVar30 == (byte **)0x1) {
          piVar17 = (int *)piVar24[2];
          if (piVar17 != (int *)0x0) {
            ppbVar29 = (byte **)piVar17[1];
LAB_0c935690:
            *(undefined4 *)(*piVar24 + ((uint)ppbVar29 & (uint)pbVar37) * 4) = 0x2013d820;
            uVar34 = (uint)ppbVar29 & (uint)pbVar37;
            piVar11 = (int *)*piVar17;
            while (piVar25 = piVar11, piVar25 != (int *)0x0) {
              uVar16 = piVar25[1] & (uint)pbVar37;
              if (uVar16 != uVar34) {
                if (*(int *)(*piVar24 + uVar16 * 4) == 0) {
                  *(int **)(*piVar24 + uVar16 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar25;
                  *piVar25 = **(undefined4 **)(*piVar24 + uVar16 * 4);
                  **(int **)(*piVar24 + uVar16 * 4) = (int)piVar25;
                  piVar25 = piVar17;
                  uVar16 = uVar34;
                }
              }
              uVar34 = uVar16;
              piVar17 = piVar25;
              piVar11 = (int *)*piVar25;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar24 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar30 * 4 - iVar7 != 0);
          piVar17 = (int *)piVar24[2];
          if (piVar17 != (int *)0x0) {
            pbVar37 = (byte *)((int)ppbVar30 + -1);
            ppbVar29 = (byte **)piVar17[1];
            if (((uint)pbVar37 & (uint)ppbVar30) == 0) goto LAB_0c935690;
            if (ppbVar30 <= ppbVar29) {
              ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar30 * ((uint)ppbVar29 / (uint)ppbVar30)
                                  );
            }
            *(undefined4 *)(*piVar24 + (int)ppbVar29 * 4) = 0x2013d820;
            for (piVar11 = (int *)*piVar17; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              ppbVar31 = (byte **)piVar11[1];
              if (ppbVar30 <= ppbVar31) {
                ppbVar31 = (byte **)((int)ppbVar31 -
                                    (int)ppbVar30 * ((uint)ppbVar31 / (uint)ppbVar30));
              }
              if (ppbVar31 != ppbVar29) {
                if (*(int *)(*piVar24 + (int)ppbVar31 * 4) == 0) {
                  *(int **)(*piVar24 + (int)ppbVar31 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar11;
                  *piVar11 = **(int **)(*piVar24 + (int)ppbVar31 * 4);
                  **(undefined4 **)(*piVar24 + (int)ppbVar31 * 4) = piVar11;
                  piVar11 = piVar17;
                  ppbVar31 = ppbVar29;
                }
              }
              piVar17 = piVar11;
              ppbVar29 = ppbVar31;
            }
          }
        }
        goto LAB_0c933226;
      }
      ppbStack_248 = ppbVar8;
      ppbStack_244 = ppbVar19;
      ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
      ppbVar19 = ppbStack_244;
      ppbVar8 = ppbStack_248;
      if (ppbVar29 < ppbVar31) {
LAB_0c934e50:
        ppbVar30 = ppbVar31;
        if (ppbVar33 <= ppbVar31) goto LAB_0c933226;
LAB_0c934e56:
        bVar44 = (byte **)0x3fffffff < ppbVar30;
        bVar43 = ppbVar30 == (byte **)0x40000000;
        if (!bVar44) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (ppbVar29 != (byte **)0x0) goto LAB_0c934e56;
      iVar7 = *piVar24;
      *piVar24 = 0;
      if (iVar7 == 0) {
        piVar24[1] = 0;
        iVar7 = 0;
      }
      else {
        ppbStack_248 = ppbVar8;
        ppbStack_244 = ppbVar19;
        FUN_0c688864(iVar7,piVar24[1] << 2);
        iVar7 = *piVar24;
        piVar24[1] = 0;
        ppbVar19 = ppbStack_244;
        ppbVar8 = ppbStack_248;
      }
      ppbVar33 = (byte **)0x0;
      ppbVar14 = (byte **)0xffffffff;
      ppbVar31 = (byte **)ppbVar19[1];
LAB_0c934b66:
      ppbVar31 = (byte **)((uint)ppbVar31 & (uint)ppbVar14);
      puVar15 = *(uint **)(iVar7 + (int)ppbVar31 * 4);
      ppbVar40 = (byte **)0x0;
      if (puVar15 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *ppbVar19 = (byte *)*puVar15;
      *puVar15 = (uint)ppbVar19;
    }
    piVar24[3] = piVar24[3] + 1;
    ppbVar14 = ppbStack_24c;
    ppbVar40 = ppbStack_244;
joined_r0x0c93492c:
    ppbVar19 = ppbVar26;
    ppbStack_24c = ppbVar8 + 5;
    if (ppbVar19 == (byte **)0x0) {
      if (ppbStack_24c != (byte **)&uStack_1b0) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar43 = ppbStack_24c != (byte **)&uStack_1b0;
    ppbStack_244 = ppbStack_24c;
    ppbStack_24c = ppbVar14;
  } while (bVar43);
  bVar1 = *(byte *)(ppbVar19 + 2);
  ppbVar30 = (byte **)*ppbVar19;
  ppbStack_244 = ppbVar40;
  while( true ) {
    ppbVar26 = ppbVar30;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
      FUN_0c688864(ppbVar19,0x1c);
    }
    else {
      FUN_0c688864(ppbVar19,0x1c);
    }
    ppbVar40 = ppbStack_244;
    if (ppbVar26 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar26 + 2);
    ppbVar30 = (byte **)*ppbVar26;
    ppbVar19 = ppbVar26;
  }
LAB_0c9332bc:
  ppbStack_244 = ppbVar40;
  if ((int)((uint)*(byte *)(ppbStack_250 + 0xf) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_250[0x11],(uint)ppbStack_250[0xf] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(ppbStack_250 + 10) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_250[0xc],(uint)ppbStack_250[10] & 0xfffffffe);
  }
  ppbVar19 = (byte **)((uint)*(byte *)(ppbStack_250 + 5) << 0x1f);
  if ((int)ppbVar19 < 0) {
    FUN_0c688864(ppbStack_250[7],(uint)ppbStack_250[5] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)ppbStack_250 << 0x1f) < 0) {
    ppbVar29 = (byte **)0x2013d80c;
    FUN_0c688864(ppbStack_250[2],(uint)*ppbStack_250 & 0xfffffffe);
    ppbVar8 = (byte **)(uint)bRam2013d80c;
    if (-1 < (int)ppbVar8 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    ppbVar30 = (byte **)ppbVar29[1];
    pbVar37 = ppbVar29[2];
    if (ppbVar30 < (byte **)0xb) {
      uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar30 << 1));
      pbVar41 = (byte *)((int)&uStack_1b0 + 1);
    }
    else {
      bVar44 = (byte **)0xffffffee < ppbVar30;
      bVar43 = ppbVar30 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar30) goto LAB_0c9357bc;
      pbVar41 = (byte *)FUN_0c689664((uint)(ppbVar30 + 4) & 0xfffffff0);
      uStack_1b0 = (byte *)((uint)(ppbVar30 + 4) & 0xfffffff0 | 1);
      ppbStack_1ac = ppbVar30;
      pbStack_1a8 = pbVar41;
    }
    func_0x0ca00680(pbVar41,pbVar37,(byte *)((int)ppbVar30 + 1));
  }
  else {
    ppbVar8 = (byte **)(uint)*(byte *)_FUN_0c9334a0;
    ppbVar29 = _FUN_0c9334a0;
    if ((int)ppbVar8 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_1b0 = *ppbVar29;
    ppbStack_1ac = (byte **)ppbVar29[1];
    pbStack_1a8 = ppbVar29[2];
  }
  ppbVar19 = (byte **)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_1b0,0x2013d840);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
  }
  ppbVar8 = (byte **)(uint)*(byte *)ppbVar29;
  if ((int)ppbVar8 << 0x1f < 0) {
    ppbVar30 = (byte **)ppbVar29[1];
    pbVar37 = ppbVar29[2];
    if (ppbVar30 < (byte **)0xb) {
      uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar30 << 1));
      pbVar41 = (byte *)((int)&uStack_1b0 + 1);
    }
    else {
      bVar44 = (byte **)0xffffffee < ppbVar30;
      bVar43 = ppbVar30 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar30) goto LAB_0c9357bc;
      pbVar41 = (byte *)FUN_0c689664((uint)(ppbVar30 + 4) & 0xfffffff0);
      uStack_1b0 = (byte *)((uint)(ppbVar30 + 4) & 0xfffffff0 | 1);
      ppbStack_1ac = ppbVar30;
      pbStack_1a8 = pbVar41;
    }
    func_0x0ca00680(pbVar41,pbVar37,(byte *)((int)ppbVar30 + 1));
  }
  else {
    uStack_1b0 = *ppbVar29;
    ppbStack_1ac = (byte **)ppbVar29[1];
    pbStack_1a8 = ppbVar29[2];
  }
  uVar38 = FUN_0c8cb898();
  FUN_0c93119c(&uStack_1b0,0x2013d82c,uVar38);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
  }
  ppbVar8 = (byte **)(uint)*(byte *)ppbVar29;
  if (-1 < (int)ppbVar8 << 0x1f) {
    uStack_1b0 = *ppbVar29;
    ppbStack_1ac = (byte **)ppbVar29[1];
    pbStack_1a8 = ppbVar29[2];
    goto LAB_0c93335a;
  }
  ppbVar30 = (byte **)ppbVar29[1];
  pbVar37 = ppbVar29[2];
  if (ppbVar30 < (byte **)0xb) {
    uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar30 << 1));
    pbVar41 = (byte *)((int)&uStack_1b0 + 1);
  }
  else {
    bVar44 = (byte **)0xffffffee < ppbVar30;
    bVar43 = ppbVar30 == (byte **)0xffffffef;
    ppbVar19 = (byte **)((int)ppbVar8 << 0x1f);
    if ((byte **)0xffffffef < ppbVar30) goto LAB_0c9357bc;
    pbVar41 = (byte *)FUN_0c689664((uint)(ppbVar30 + 4) & 0xfffffff0);
    uStack_1b0 = (byte *)((uint)(ppbVar30 + 4) & 0xfffffff0 | 1);
    ppbStack_1ac = ppbVar30;
    pbStack_1a8 = pbVar41;
  }
  func_0x0ca00680(pbVar41,pbVar37,(byte *)((int)ppbVar30 + 1));
LAB_0c93335a:
  uVar38 = FUN_0c8cb8ac();
  FUN_0c931d60(&uStack_1b0,0x2013d818,uVar38);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
    return;
  }
  return;
}


