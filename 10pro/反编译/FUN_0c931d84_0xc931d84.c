// FUN_0c931d84 @ 0xc931d84  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c931d84(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 uVar8;
  byte **ppbVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 *puVar13;
  char *pcVar14;
  byte **ppbVar15;
  uint *puVar16;
  byte *extraout_r1;
  uint uVar17;
  int iVar18;
  int iVar19;
  byte **ppbVar20;
  undefined1 uVar21;
  int *piVar22;
  uint uVar23;
  byte *pbVar24;
  int *piVar25;
  uint uVar26;
  int *piVar27;
  byte **ppbVar28;
  byte **ppbVar29;
  uint uVar30;
  byte *pbVar31;
  byte **ppbVar32;
  byte **ppbVar33;
  byte **ppbVar34;
  uint uVar35;
  int *piVar36;
  byte **ppbVar37;
  int *unaff_r7;
  uint unaff_r8;
  int iVar38;
  byte *unaff_r10;
  byte *unaff_r11;
  uint uVar39;
  byte **ppbVar40;
  byte *in_lr;
  byte **ppbVar41;
  bool in_ZR;
  bool in_CY;
  bool bVar42;
  bool bVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auStack_220 [4];
  byte **ppbStack_21c;
  byte **ppbStack_218;
  byte **ppbStack_214;
  int iStack_210;
  undefined4 uStack_20c;
  byte **ppbStack_208;
  byte **ppbStack_204;
  undefined1 *puStack_200;
  undefined4 uStack_1fc;
  int iStack_1f8;
  byte **ppbStack_1f4;
  byte **ppbStack_1f0;
  byte **ppbStack_1ec;
  byte **ppbStack_1e8;
  byte **ppbStack_1e4;
  byte **ppbStack_1e0;
  byte **ppbStack_1dc;
  uint uStack_1d8;
  undefined1 uStack_1d4;
  undefined2 uStack_1d3;
  undefined1 uStack_1d1;
  byte **ppbStack_1d0;
  uint uStack_1c4;
  undefined4 uStack_1c0;
  byte **ppbStack_1bc;
  undefined4 uStack_1b4;
  undefined *puStack_1b0;
  undefined *puStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  byte **ppbStack_1a0;
  byte bStack_19c;
  byte *pbStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined *puStack_18c;
  undefined1 uStack_188;
  undefined4 uStack_148;
  byte **ppbStack_144;
  byte *pbStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  byte *pbStack_12c;
  undefined *puStack_128;
  undefined *puStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined *puStack_10c;
  undefined *puStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  undefined *puStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined *puStack_d0;
  uint uStack_cc;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  uint uStack_78;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  uint uStack_5c;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  uint uStack_40;
  undefined4 uStack_38;
  undefined1 uStack_34;
  byte *pbStack_30;
  byte *pbStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  unaff_r7[4] = param_2;
  uVar17 = unaff_r8;
  uVar35 = unaff_r8;
  pbVar31 = in_lr;
  if (in_CY && !in_ZR) {
    do {
      pbVar6 = pbVar31 + 4;
      uVar17 = uVar17 * 0x5bd1e995 ^
               (*(int *)pbVar31 * 0x5bd1e995 ^ (uint)(*(int *)pbVar31 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar31 = pbVar6;
    } while (pbVar6 != in_lr + (unaff_r8 - 4 & 0xfffffffc) + 4);
    uVar35 = unaff_r8 & 3;
    pbVar31 = in_lr + (unaff_r8 - 4 & 0xfffffffc) + 4;
  }
  if (uVar35 == 2) {
LAB_0c931e82:
    uVar17 = uVar17 ^ (uint)pbVar31[1] << 8;
LAB_0c931e88:
    uVar35 = param_3[1];
    uVar17 = (*pbVar31 ^ uVar17) * 0x5bd1e995;
  }
  else {
    if (uVar35 == 3) {
      uVar17 = uVar17 ^ (uint)pbVar31[2] << 0x10;
      goto LAB_0c931e82;
    }
    if (uVar35 == 1) goto LAB_0c931e88;
    uVar35 = param_3[1];
  }
  if (uVar35 != 0) {
    uVar30 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
    uVar17 = uVar35 - 1;
    uVar30 = uVar30 ^ uVar30 >> 0xf;
    unaff_r7[5] = uVar35 & uVar17;
    if ((uVar35 & uVar17) == 0) {
      uVar39 = uVar30 & uVar17;
    }
    else {
      uVar39 = uVar30;
      if (uVar35 <= uVar30) {
        uVar39 = uVar30 - uVar35 * (uVar30 / uVar35);
      }
    }
    piVar22 = *(int **)(*param_3 + uVar39 * 4);
    if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
      unaff_r7[3] = (int)unaff_r10;
      unaff_r7[2] = (int)unaff_r11;
      unaff_r7[1] = (int)param_3;
      do {
        uVar23 = piVar22[1];
        if (uVar30 == uVar23) {
LAB_0c931e44:
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar31 = (byte *)(piVar22 + 2);
          if ((int)(uVar23 << 0x1f) < 0) goto LAB_0c931e50;
LAB_0c9321a8:
          if (unaff_r8 == uVar23 >> 1) {
            if (unaff_r8 != 0) {
              pbVar11 = in_lr + -1;
              pbVar6 = pbVar31;
              while( true ) {
                pbVar6 = pbVar6 + 1;
                pbVar11 = pbVar11 + 1;
                if (*pbVar6 != *pbVar11) break;
                if (pbVar31 + ((uVar23 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c9321d6;
              }
              goto LAB_0c931e6a;
            }
            goto LAB_0c9321d6;
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar35 <= uVar23) {
                uVar23 = uVar23 - uVar35 * (uVar23 / uVar35);
              }
              if ((uVar39 != uVar23) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
              goto LAB_0c931e70;
              uVar23 = piVar22[1];
            } while (uVar30 != uVar23);
            goto LAB_0c931e44;
          }
          do {
            if ((uVar39 != (uVar17 & uVar23)) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
            goto LAB_0c931e70;
            uVar23 = piVar22[1];
          } while (uVar30 != uVar23);
          uVar23 = (uint)*(byte *)(piVar22 + 2);
          pbVar31 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar23 << 0x1f)) goto LAB_0c9321a8;
LAB_0c931e50:
          if ((*(uint *)(pbVar31 + 4) == unaff_r8) &&
             (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar31 + 8)), iVar7 == 0)) {
LAB_0c9321d6:
            param_3 = (int *)unaff_r7[1];
            unaff_r11 = (byte *)unaff_r7[2];
            if (unaff_r7[3] != 0) goto LAB_0c9320a0;
            goto LAB_0c9321e4;
          }
        }
LAB_0c931e6a:
        piVar22 = (int *)*piVar22;
      } while (piVar22 != (int *)0x0);
LAB_0c931e70:
      param_3 = (int *)unaff_r7[1];
      unaff_r11 = (byte *)unaff_r7[2];
      unaff_r10 = (byte *)unaff_r7[3];
    }
  }
  piVar25 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar25;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar22 = piVar25;
  if (unaff_r10 == (byte *)0x0) {
    iVar7 = *(int *)(unaff_r11 + 4);
    iVar18 = *(int *)(unaff_r11 + 8);
    unaff_r7[10] = *(int *)unaff_r11;
    unaff_r7[0xb] = iVar7;
    unaff_r7[0xc] = iVar18;
LAB_0c931eba:
    unaff_r7[0xd] = (int)piVar22;
    unaff_r7[0xe] = unaff_r7[8];
    unaff_r7[0xf] = unaff_r7[9];
    if (unaff_r7[9] == 0) {
      bVar1 = *(byte *)(unaff_r7 + 10);
      *unaff_r7 = (int)(unaff_r7 + 0xe);
      unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
      if ((bVar1 & 1) != 0) goto LAB_0c931ee6;
LAB_0c932560:
      uVar17 = (uint)(bVar1 >> 1);
      unaff_r7[5] = (int)unaff_r7 + 0x29;
    }
    else {
      *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
      *unaff_r7 = (int)(unaff_r7 + 0xe);
      bVar1 = *(byte *)(unaff_r7 + 10);
      unaff_r7[7] = (int)piVar25;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      if ((bVar1 & 1) == 0) goto LAB_0c932560;
LAB_0c931ee6:
      uVar17 = unaff_r7[0xb];
      unaff_r7[5] = unaff_r7[0xc];
    }
    uVar35 = uVar17;
    if (uVar17 < 4) {
      pbVar31 = (byte *)unaff_r7[5];
      uVar30 = uVar17;
    }
    else {
      pbVar31 = (byte *)unaff_r7[5] + (uVar17 - 4 & 0xfffffffc) + 4;
      pbVar6 = (byte *)unaff_r7[5];
      do {
        pbVar11 = pbVar6 + 4;
        uVar35 = (*(int *)pbVar6 * 0x5bd1e995 ^ (uint)(*(int *)pbVar6 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar35 * 0x5bd1e995;
        pbVar6 = pbVar11;
      } while (pbVar11 != pbVar31);
      uVar30 = uVar17 & 3;
    }
    if (uVar30 == 2) {
LAB_0c9325ac:
      uVar35 = uVar35 ^ (uint)pbVar31[1] << 8;
LAB_0c931f3a:
      uVar35 = (*pbVar31 ^ uVar35) * 0x5bd1e995;
    }
    else {
      if (uVar30 == 3) {
        uVar35 = uVar35 ^ (uint)pbVar31[2] << 0x10;
        goto LAB_0c9325ac;
      }
      if (uVar30 == 1) goto LAB_0c931f3a;
    }
    pbVar6 = (byte *)param_3[1];
    uVar35 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
    pbVar11 = (byte *)(uVar35 ^ uVar35 >> 0xf);
    if (pbVar6 == (byte *)0x0) {
      unaff_r7[2] = 0;
    }
    else {
      pbVar31 = pbVar6 + -1;
      unaff_r7[1] = (uint)pbVar6 & (uint)pbVar31;
      if (((uint)pbVar6 & (uint)pbVar31) == 0) {
        unaff_r10 = (byte *)((uint)pbVar11 & (uint)pbVar31);
      }
      else {
        unaff_r10 = pbVar11;
        if (pbVar6 <= pbVar11) {
          unaff_r10 = pbVar11 + -((int)pbVar6 * ((uint)pbVar11 / (uint)pbVar6));
        }
      }
      piVar22 = *(int **)(*param_3 + (int)unaff_r10 * 4);
      unaff_r7[2] = (int)unaff_r10 << 2;
      if ((piVar22 != (int *)0x0) && (piVar22 = (int *)*piVar22, piVar22 != (int *)0x0)) {
        unaff_r7[3] = (int)param_3;
        do {
          pbVar24 = (byte *)piVar22[1];
          if (pbVar11 == pbVar24) {
LAB_0c931fb0:
            uVar35 = (uint)*(byte *)(piVar22 + 2);
            piVar25 = piVar22 + 2;
            if ((int)(uVar35 << 0x1f) < 0) goto LAB_0c931fbc;
LAB_0c932518:
            if (uVar17 == uVar35 >> 1) {
              if (uVar17 != 0) {
                pcVar14 = (char *)(unaff_r7[5] + -1);
                piVar36 = piVar25;
                while( true ) {
                  piVar36 = (int *)((int)piVar36 + 1);
                  pcVar14 = pcVar14 + 1;
                  if (*(char *)piVar36 != *pcVar14) break;
                  if ((char *)((int)piVar25 + ((uVar35 >> 1) - (int)piVar36)) == (char *)0x0)
                  goto LAB_0c932548;
                }
                goto LAB_0c931fd6;
              }
              goto LAB_0c932548;
            }
          }
          else {
            if (unaff_r7[1] != 0) {
              do {
                if (pbVar6 <= pbVar24) {
                  pbVar24 = pbVar24 + -((int)pbVar6 * ((uint)pbVar24 / (uint)pbVar6));
                }
                if ((unaff_r10 != pbVar24) || (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0))
                goto LAB_0c931fdc;
                pbVar24 = (byte *)piVar22[1];
              } while (pbVar11 != pbVar24);
              goto LAB_0c931fb0;
            }
            do {
              if ((unaff_r10 != (byte *)((uint)pbVar24 & (uint)pbVar31)) ||
                 (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c931fdc;
              pbVar24 = (byte *)piVar22[1];
            } while (pbVar11 != pbVar24);
            uVar35 = (uint)*(byte *)(piVar22 + 2);
            piVar25 = piVar22 + 2;
            if (-1 < (int)(uVar35 << 0x1f)) goto LAB_0c932518;
LAB_0c931fbc:
            if ((piVar25[1] == uVar17) &&
               (iVar7 = FUN_0c130b48(piVar25[2],unaff_r7[5],uVar17), iVar7 == 0)) {
LAB_0c932548:
              param_3 = (int *)unaff_r7[3];
              goto LAB_0c932074;
            }
          }
LAB_0c931fd6:
          piVar22 = (int *)*piVar22;
        } while (piVar22 != (int *)0x0);
LAB_0c931fdc:
        param_3 = (int *)unaff_r7[3];
      }
    }
    piVar22 = (int *)FUN_0c689664(0x20);
    if (piVar22 + 2 != (int *)0x0) {
      unaff_r10 = (byte *)unaff_r7[0xe];
      iVar38 = unaff_r7[0xf];
      piVar22[5] = unaff_r7[0xd];
      piVar22[6] = (int)unaff_r10;
      iVar7 = unaff_r7[10];
      iVar18 = unaff_r7[0xb];
      iVar19 = unaff_r7[0xc];
      piVar22[7] = iVar38;
      unaff_r7[10] = 0;
      piVar22[2] = iVar7;
      piVar22[3] = iVar18;
      piVar22[4] = iVar19;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      if (iVar38 == 0) {
        piVar22[5] = (int)(piVar22 + 6);
      }
      else {
        *(int **)(unaff_r10 + 8) = piVar22 + 6;
        unaff_r7[0xf] = 0;
        unaff_r7[0xd] = *unaff_r7;
        unaff_r7[0xe] = 0;
      }
    }
    fVar44 = (float)param_3[4];
    fVar46 = (float)(param_3[3] + 1);
    fVar45 = (float)pbVar6 * fVar44;
    piVar22[1] = (int)pbVar11;
    *piVar22 = 0;
    if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
      if (pbVar6 == (byte *)0x0) {
        pbVar24 = (byte *)0x1;
        goto LAB_0c9325c4;
      }
      iVar7 = *param_3;
      iVar18 = unaff_r7[2];
    }
    else {
      pbVar24 = (byte *)((int)pbVar6 * 2);
      if (pbVar6 < (byte *)0x3) {
        pbVar24 = pbVar24 + 1;
      }
      else if (((uint)(pbVar6 + -1) & (uint)pbVar6) != 0) {
        pbVar24 = pbVar24 + 1;
      }
LAB_0c9325c4:
      fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
      pbVar31 = (byte *)((uint)(0.0 < fVar44) * (int)fVar44);
      if (pbVar31 < pbVar24) {
        pbVar31 = pbVar24;
      }
      if (pbVar31 == (byte *)0x1) {
        pbVar6 = (byte *)param_3[1];
        if ((byte *)0x1 < pbVar6) {
          pbVar31 = (byte *)0x2;
          goto LAB_0c9326f4;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *param_3;
        *param_3 = (int)puVar13;
        if (iVar7 != 0) {
          pbVar31 = (byte *)0x2;
LAB_0c93260c:
          FUN_0c688864(iVar7,param_3[1] << 2);
          puVar13 = (undefined4 *)*param_3;
          goto LAB_0c932616;
        }
        pbVar31 = (byte *)0x2;
        *puVar13 = 0;
        param_3[1] = 2;
LAB_0c932628:
        iVar7 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar13 + iVar7) = 0;
          iVar7 = iVar7 + 4;
          if ((int)pbVar31 * 4 == iVar7) break;
          puVar13 = (undefined4 *)*param_3;
        }
        piVar25 = (int *)param_3[2];
        if (piVar25 != (int *)0x0) {
          pbVar6 = pbVar31 + -1;
          pbVar24 = (byte *)piVar25[1];
          if (((uint)pbVar6 & (uint)pbVar31) == 0) {
LAB_0c93290c:
            *(int **)(*param_3 + ((uint)pbVar24 & (uint)pbVar6) * 4) = param_3 + 2;
            uVar17 = (uint)pbVar24 & (uint)pbVar6;
            piVar36 = (int *)*piVar25;
            while (piVar12 = piVar36, piVar12 != (int *)0x0) {
              uVar35 = piVar12[1] & (uint)pbVar6;
              if (uVar35 != uVar17) {
                if (*(int *)(*param_3 + uVar35 * 4) == 0) {
                  *(int **)(*param_3 + uVar35 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar12;
                  *piVar12 = **(undefined4 **)(*param_3 + uVar35 * 4);
                  **(int **)(*param_3 + uVar35 * 4) = (int)piVar12;
                  uVar35 = uVar17;
                  piVar12 = piVar25;
                }
              }
              uVar17 = uVar35;
              piVar25 = piVar12;
              piVar36 = (int *)*piVar12;
            }
          }
          else {
            if (pbVar31 <= pbVar24) {
              pbVar24 = pbVar24 + -((int)pbVar31 * ((uint)pbVar24 / (uint)pbVar31));
            }
            *(int **)(*param_3 + (int)pbVar24 * 4) = param_3 + 2;
            for (piVar36 = (int *)*piVar25; piVar36 != (int *)0x0; piVar36 = (int *)*piVar36) {
              pbVar6 = (byte *)piVar36[1];
              if (pbVar31 <= pbVar6) {
                pbVar6 = pbVar6 + -((int)pbVar31 * ((uint)pbVar6 / (uint)pbVar31));
              }
              if (pbVar6 != pbVar24) {
                if (*(int *)(*param_3 + (int)pbVar6 * 4) == 0) {
                  *(int **)(*param_3 + (int)pbVar6 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar36;
                  *piVar36 = **(int **)(*param_3 + (int)pbVar6 * 4);
                  **(undefined4 **)(*param_3 + (int)pbVar6 * 4) = piVar36;
                  pbVar6 = pbVar24;
                  piVar36 = piVar25;
                }
              }
              piVar25 = piVar36;
              pbVar24 = pbVar6;
            }
          }
        }
LAB_0c9326ba:
        pbVar6 = (byte *)param_3[1];
LAB_0c9326be:
        iVar7 = *param_3;
        if (((uint)(pbVar6 + -1) & (uint)pbVar6) == 0) {
          pbVar11 = (byte *)((uint)pbVar11 & (uint)(pbVar6 + -1));
        }
        else if (pbVar6 <= pbVar11) {
          iVar18 = ((int)pbVar11 - (int)pbVar6 * ((uint)pbVar11 / (uint)pbVar6)) * 4;
          unaff_r7[2] = iVar18;
          goto LAB_0c932060;
        }
      }
      else {
        if (((uint)(pbVar31 + -1) & (uint)pbVar31) != 0) {
          pbVar31 = (byte *)FUN_0c14b6ec(pbVar31);
        }
        pbVar6 = (byte *)param_3[1];
        if (pbVar6 < pbVar31) {
          if ((byte *)0x3fffffff < pbVar31) goto LAB_0c932a46;
          puVar13 = (undefined4 *)FUN_0c689664((int)pbVar31 << 2);
          iVar7 = *param_3;
          *param_3 = (int)puVar13;
          if (iVar7 != 0) goto LAB_0c93260c;
LAB_0c932616:
          pbVar6 = (byte *)0x0;
          param_3[1] = (int)pbVar31;
          *puVar13 = 0;
          if (pbVar31 != (byte *)0x1) {
            puVar13 = (undefined4 *)*param_3;
            goto LAB_0c932628;
          }
          piVar25 = (int *)param_3[2];
          if (piVar25 != (int *)0x0) {
            pbVar24 = (byte *)piVar25[1];
            goto LAB_0c93290c;
          }
          goto LAB_0c9326ba;
        }
LAB_0c9326f4:
        if (pbVar6 <= pbVar31) goto LAB_0c9326be;
        fVar44 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
        pbVar24 = (byte *)((uint)(0.0 < fVar44) * (int)fVar44);
        unaff_r10 = pbVar31;
        if (((byte *)0x2 < pbVar6) && (((uint)(pbVar6 + -1) & (uint)pbVar6) == 0)) {
          if ((byte *)0x1 < pbVar24) {
            pbVar24 = (byte *)(1 << (0x20U - LZCOUNT(pbVar24 + -1) & 0xff));
            if (pbVar31 < pbVar24) goto LAB_0c932728;
            goto LAB_0c93272c;
          }
          if (pbVar24 <= pbVar31) goto LAB_0c93298a;
          unaff_r10 = (byte *)0x1;
LAB_0c932734:
          puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
          iVar7 = *param_3;
          *param_3 = (int)puVar13;
          if (iVar7 == 0) {
            param_3[1] = (int)unaff_r10;
          }
          else {
            FUN_0c688864(iVar7,param_3[1] << 2);
            puVar13 = (undefined4 *)*param_3;
            param_3[1] = (int)unaff_r10;
          }
          *puVar13 = 0;
          if (unaff_r10 == (byte *)0x1) {
            piVar25 = (int *)param_3[2];
            if (piVar25 != (int *)0x0) {
              pbVar6 = (byte *)0x0;
              pbVar31 = (byte *)piVar25[1];
LAB_0c9329e2:
              *(int **)(*param_3 + ((uint)pbVar31 & (uint)pbVar6) * 4) = param_3 + 2;
              uVar17 = (uint)pbVar31 & (uint)pbVar6;
              piVar36 = (int *)*piVar25;
              while (piVar12 = piVar36, piVar12 != (int *)0x0) {
                uVar35 = piVar12[1] & (uint)pbVar6;
                if (uVar35 != uVar17) {
                  if (*(int *)(*param_3 + uVar35 * 4) == 0) {
                    *(int **)(*param_3 + uVar35 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar12;
                    *piVar12 = **(undefined4 **)(*param_3 + uVar35 * 4);
                    **(int **)(*param_3 + uVar35 * 4) = (int)piVar12;
                    uVar35 = uVar17;
                    piVar12 = piVar25;
                  }
                }
                uVar17 = uVar35;
                piVar25 = piVar12;
                piVar36 = (int *)*piVar12;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*param_3 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)unaff_r10 * 4 != iVar7);
            piVar25 = (int *)param_3[2];
            if (piVar25 != (int *)0x0) {
              pbVar6 = unaff_r10 + -1;
              pbVar31 = (byte *)piVar25[1];
              if (((uint)unaff_r10 & (uint)pbVar6) == 0) goto LAB_0c9329e2;
              if (unaff_r10 <= pbVar31) {
                pbVar31 = pbVar31 + -((int)unaff_r10 * ((uint)pbVar31 / (uint)unaff_r10));
              }
              *(int **)(*param_3 + (int)pbVar31 * 4) = param_3 + 2;
              for (piVar36 = (int *)*piVar25; piVar36 != (int *)0x0; piVar36 = (int *)*piVar36) {
                pbVar6 = (byte *)piVar36[1];
                if (unaff_r10 <= pbVar6) {
                  pbVar6 = pbVar6 + -((int)unaff_r10 * ((uint)pbVar6 / (uint)unaff_r10));
                }
                if (pbVar6 != pbVar31) {
                  if (*(int *)(*param_3 + (int)pbVar6 * 4) == 0) {
                    *(int **)(*param_3 + (int)pbVar6 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar36;
                    *piVar36 = **(int **)(*param_3 + (int)pbVar6 * 4);
                    **(undefined4 **)(*param_3 + (int)pbVar6 * 4) = piVar36;
                    pbVar6 = pbVar31;
                    piVar36 = piVar25;
                  }
                }
                piVar25 = piVar36;
                pbVar31 = pbVar6;
              }
            }
          }
          goto LAB_0c9326ba;
        }
        pbVar24 = (byte *)FUN_0c14b6ec();
        if (pbVar31 < pbVar24) {
LAB_0c932728:
          unaff_r10 = pbVar24;
          if (pbVar6 <= pbVar24) goto LAB_0c9326ba;
LAB_0c93272c:
          if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c932a46;
          goto LAB_0c932734;
        }
LAB_0c93298a:
        if (pbVar31 != (byte *)0x0) goto LAB_0c93272c;
        iVar7 = *param_3;
        *param_3 = 0;
        if (iVar7 == 0) {
          param_3[1] = 0;
          iVar7 = 0;
        }
        else {
          FUN_0c688864(iVar7,param_3[1] << 2);
          iVar7 = *param_3;
          param_3[1] = 0;
        }
        pbVar6 = (byte *)0x0;
      }
      iVar18 = (int)pbVar11 << 2;
      unaff_r7[2] = iVar18;
    }
LAB_0c932060:
    piVar25 = *(int **)(iVar7 + iVar18);
    if (piVar25 == (int *)0x0) {
      iVar18 = param_3[2];
      param_3[2] = (int)piVar22;
      *piVar22 = iVar18;
      *(int **)(iVar7 + unaff_r7[2]) = param_3 + 2;
      if (*piVar22 != 0) {
        pbVar31 = *(byte **)(*piVar22 + 4);
        if (((uint)pbVar6 & (uint)(pbVar6 + -1)) == 0) {
          pbVar31 = (byte *)((uint)pbVar31 & (uint)(pbVar6 + -1));
        }
        else if (pbVar6 <= pbVar31) {
          pbVar31 = pbVar31 + -((int)pbVar6 * ((uint)pbVar31 / (uint)pbVar6));
        }
        *(int **)(*param_3 + (int)pbVar31 * 4) = piVar22;
      }
    }
    else {
      *piVar22 = *piVar25;
      *piVar25 = (int)piVar22;
    }
    param_3[3] = param_3[3] + 1;
LAB_0c932074:
    if (unaff_r7[0xe] != 0) {
      FUN_0c92ff3c();
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
    if (unaff_r7[8] != 0) {
      FUN_0c92ff3c();
    }
    uVar35 = param_3[1];
    if ((*unaff_r11 & 1) == 0) {
LAB_0c9321e4:
      pbVar6 = unaff_r11 + 1;
      uVar17 = (uint)(*unaff_r11 >> 1);
      uVar30 = uVar17;
      pbVar31 = pbVar6;
      if (3 < uVar17) goto LAB_0c9320ac;
LAB_0c9321f6:
      uVar39 = uVar17;
      uVar30 = uVar17;
      pbVar31 = pbVar6;
      if (uVar17 != 2) goto LAB_0c9320e4;
LAB_0c932202:
      uVar17 = uVar17 ^ (uint)pbVar6[1] << 8;
    }
    else {
LAB_0c9320a0:
      uVar17 = *(uint *)(unaff_r11 + 4);
      pbVar6 = *(byte **)(unaff_r11 + 8);
      uVar30 = uVar17;
      pbVar31 = pbVar6;
      if (uVar17 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
      pbVar6 = pbVar31 + (uVar30 - 4 & 0xfffffffc) + 4;
      pbVar11 = pbVar31;
      uVar17 = uVar30;
      do {
        pbVar24 = pbVar11 + 4;
        uVar17 = uVar17 * 0x5bd1e995 ^
                 (*(int *)pbVar11 * 0x5bd1e995 ^ (uint)(*(int *)pbVar11 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar11 = pbVar24;
      } while (pbVar24 != pbVar6);
      uVar39 = uVar30 & 3;
      if ((uVar30 & 3) == 2) goto LAB_0c932202;
LAB_0c9320e4:
      if (uVar39 == 3) {
        uVar17 = uVar17 ^ (uint)pbVar6[2] << 0x10 ^ (uint)pbVar6[1] << 8;
      }
      else if (uVar39 != 1) goto LAB_0c9320f8;
    }
    uVar17 = (*pbVar6 ^ uVar17) * 0x5bd1e995;
LAB_0c9320f8:
    if (uVar35 != 0) {
      uVar17 = (uVar17 ^ uVar17 >> 0xd) * 0x5bd1e995;
      uVar39 = uVar35 - 1;
      uVar17 = uVar17 ^ uVar17 >> 0xf;
      unaff_r7[5] = uVar39 & uVar35;
      if ((uVar39 & uVar35) == 0) {
        uVar23 = uVar17 & uVar39;
      }
      else {
        uVar23 = uVar17;
        if (uVar35 <= uVar17) {
          uVar23 = uVar17 - uVar35 * (uVar17 / uVar35);
        }
      }
      piVar22 = *(int **)(*param_3 + uVar23 * 4);
      if (piVar22 != (int *)0x0) {
        for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
          uVar26 = piVar22[1];
          if (uVar17 == uVar26) {
LAB_0c93214a:
            uVar26 = (uint)*(byte *)(piVar22 + 2);
            unaff_r10 = (byte *)(piVar22 + 2);
            if ((int)(uVar26 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
            if (uVar30 == uVar26 >> 1) {
              if (uVar30 != 0) {
                pbVar11 = pbVar31 + -1;
                pbVar6 = unaff_r10;
                while( true ) {
                  pbVar6 = pbVar6 + 1;
                  pbVar11 = pbVar11 + 1;
                  if (*pbVar6 != *pbVar11) break;
                  if (unaff_r10 + ((uVar26 >> 1) - (int)pbVar6) == (byte *)0x0) goto LAB_0c932258;
                }
                goto LAB_0c932176;
              }
              goto LAB_0c932258;
            }
          }
          else {
            if (unaff_r7[5] != 0) {
              do {
                while (uVar35 <= uVar26) {
                  if (uVar23 != uVar26 - uVar35 * (uVar26 / uVar35)) {
                    return;
                  }
                  piVar22 = (int *)*piVar22;
                  if (piVar22 == (int *)0x0) {
                    return;
                  }
                  uVar26 = piVar22[1];
                  if (uVar26 == uVar17) goto LAB_0c93214a;
                }
                if (uVar26 != uVar23) {
                  return;
                }
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) {
                  return;
                }
                uVar26 = piVar22[1];
              } while (uVar17 != uVar26);
              goto LAB_0c93214a;
            }
            do {
              if (uVar23 != (uVar26 & uVar39)) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar26 = piVar22[1];
            } while (uVar17 != uVar26);
            uVar26 = (uint)*(byte *)(piVar22 + 2);
            unaff_r10 = (byte *)(piVar22 + 2);
            if (-1 < (int)(uVar26 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
            if (*(uint *)(unaff_r10 + 4) == uVar30) {
              uVar8 = *(undefined4 *)(unaff_r10 + 8);
              unaff_r7[3] = (int)pbVar31;
              iVar7 = FUN_0c130b48(uVar8,pbVar31,uVar30);
              pbVar31 = (byte *)unaff_r7[3];
              if (iVar7 == 0) {
LAB_0c932258:
                pbVar31 = *(byte **)(unaff_r7[4] + 8);
                if (pbVar31 == (byte *)0x0) {
                  return;
                }
                unaff_r7[4] = (int)unaff_r10;
                unaff_r7[5] = (int)pbVar31;
                unaff_r7[3] = (int)(piVar22 + 6);
                goto LAB_0c932298;
              }
            }
          }
LAB_0c932176:
        }
      }
    }
    return;
  }
  pbVar6 = *(byte **)(unaff_r11 + 4);
  pbVar31 = *(byte **)(unaff_r11 + 8);
  if (pbVar6 < (byte *)0xb) {
    *(char *)(unaff_r7 + 10) = (char)((int)pbVar6 << 1);
    iVar7 = (int)unaff_r7 + 0x29;
LAB_0c93259a:
    func_0x0ca00680(iVar7,pbVar31,pbVar6 + 1);
    goto LAB_0c931eba;
  }
  if (pbVar6 < (byte *)0xfffffff0) {
    iVar7 = FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
    unaff_r7[10] = (uint)(pbVar6 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0xb] = (int)pbVar6;
    unaff_r7[0xc] = iVar7;
    piVar22 = (int *)unaff_r7[7];
    goto LAB_0c93259a;
  }
LAB_0c932a46:
  uVar8 = 0xc932a4b;
  heapcheck();
  uStack_1d1 = uRam2cca7802;
  uStack_1d3 = uRam2cca7800;
  ppbVar33 = ppbRam2013d844;
  uStack_4 = uVar8;
  pbStack_8 = unaff_r11;
  pbStack_c = unaff_r10;
  pbStack_10 = pbVar31;
  pbStack_14 = pbVar6;
  piVar22 = &iStack_1f8;
  ppbVar28 = (byte **)0x0;
  uStack_1d8 = CONCAT31((int3)uRam2cca77fc,0xe);
  uStack_1d4 = (undefined1)((uint)uRam2cca77fc >> 0x18);
  ppbStack_1d0 = (byte **)((uint)ppbStack_1d0 & 0xffffff00);
  uStack_1b4 = 0x7d;
  bStack_19c = 2;
  puStack_1b0 = &UNK_0c9ef8fd;
  puStack_1ac = &UNK_0c9eff31;
  uStack_1c0 = CONCAT13(uRam2cca7802,CONCAT21(uRam2cca7800,uStack_1d4));
  uStack_1c4 = uStack_1d8;
  ppbStack_1bc = ppbStack_1d0;
  uStack_1a8 = uStack_1d8;
  uStack_1a4 = uStack_1c0;
  ppbStack_1a0 = ppbStack_1d0;
  ppbVar20 = ppbStack_1d0;
  if (ppbRam2013d844 == (byte **)0x0) {
LAB_0c933382:
    ppbVar28 = &pbStack_198;
    ppbVar33 = (byte **)0x7d;
    ppbStack_1e8 = ppbVar28;
    ppbVar32 = ppbRam2013d844;
joined_r0x0c933394:
    ppbVar34 = ppbVar32;
    ppbRam2013d844 = ppbVar32;
    if (ppbVar32 != (byte **)0x0) {
      pbVar31 = (byte *)((int)ppbVar32 + -1);
      ppbVar20 = (byte **)((uint)ppbVar32 & (uint)pbVar31);
      if (ppbVar20 == (byte **)0x0) {
        ppbVar9 = (byte **)((uint)ppbVar33 & (uint)pbVar31);
      }
      else {
        ppbVar9 = ppbVar33;
        if (ppbVar32 <= ppbVar33) {
          ppbVar9 = (byte **)((int)ppbVar33 - (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32));
        }
      }
      ppbVar34 = (byte **)((int)ppbVar9 << 2);
      if ((ppbRam2013d840[(int)ppbVar9] != (byte *)0x0) &&
         (piVar25 = *(int **)ppbRam2013d840[(int)ppbVar9], piVar25 != (int *)0x0)) {
        if (ppbVar20 == (byte **)0x0) {
          do {
            if (ppbVar33 == (byte **)piVar25[1]) {
              ppbVar20 = (byte **)piVar25[2];
              if (ppbVar33 == ppbVar20) goto joined_r0x0c9334d0;
            }
            else {
              ppbVar20 = (byte **)((uint)piVar25[1] & (uint)pbVar31);
              if (ppbVar9 != ppbVar20) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
        else {
          do {
            ppbVar20 = (byte **)piVar25[1];
            if (ppbVar33 == ppbVar20) {
              ppbVar20 = (byte **)piVar25[2];
              if (ppbVar33 == ppbVar20) goto joined_r0x0c9334d0;
            }
            else {
              if (ppbVar32 <= ppbVar20) {
                ppbVar20 = (byte **)((int)ppbVar20 -
                                    (int)ppbVar32 * ((uint)ppbVar20 / (uint)ppbVar32));
              }
              if (ppbVar9 != ppbVar20) break;
            }
            piVar25 = (int *)*piVar25;
          } while (piVar25 != (int *)0x0);
        }
      }
    }
    ppbVar37 = (byte **)FUN_0c689664(0x24);
    ppbVar9 = ppbVar37 + 2;
    if (ppbVar9 != (byte **)0x0) {
      ppbVar37[2] = ppbVar28[-7];
      ppbVar37[4] = ppbVar28[-5];
      ppbVar37[3] = ppbVar28[-6];
      if ((int)((uint)*(byte *)(ppbVar28 + -4) << 0x1f) < 0) {
        ppbVar20 = (byte **)ppbVar28[-3];
        ppbStack_1dc = (byte **)ppbVar28[-2];
        if (ppbVar20 < (byte **)0xb) {
          *(byte *)(ppbVar37 + 5) = (byte)((int)ppbVar20 << 1);
          pbVar31 = (byte *)((int)ppbVar37 + 0x15);
          ppbStack_1e0 = ppbVar9;
        }
        else {
          bVar43 = (byte **)0xffffffee < ppbVar20;
          bVar42 = ppbVar20 == (byte **)0xffffffef;
          ppbStack_1ec = ppbVar9;
          if ((byte **)0xffffffef < ppbVar20) goto LAB_0c9357bc;
          ppbStack_1e0 = (byte **)((uint)(ppbVar20 + 4) & 0xfffffff0);
          ppbStack_1e4 = ppbVar20;
          pbVar31 = (byte *)FUN_0c689664(ppbStack_1e0);
          ppbStack_1ec[4] = (byte *)ppbStack_1e4;
          ppbStack_1ec[5] = pbVar31;
          ppbStack_1ec[3] = (byte *)((uint)ppbStack_1e0 | 1);
          ppbVar20 = ppbStack_1e4;
          ppbStack_1e0 = ppbStack_1ec;
        }
        func_0x0ca00680(pbVar31,ppbStack_1dc,(byte *)((int)ppbVar20 + 1));
        ppbVar9 = ppbStack_1e0;
      }
      else {
        pbVar31 = ppbVar28[-3];
        pbVar6 = ppbVar28[-2];
        ppbVar37[5] = ppbVar28[-4];
        ppbVar37[6] = pbVar31;
        ppbVar37[7] = pbVar6;
      }
      ppbVar20 = (byte **)(uint)*(byte *)(ppbVar28 + -1);
      *(byte *)(ppbVar9 + 6) = *(byte *)(ppbVar28 + -1);
    }
    fVar44 = fRam2013d850;
    fVar46 = (float)(uRam2013d84c + 1);
    fVar45 = (float)ppbVar32 * fRam2013d850;
    ppbVar37[1] = (byte *)ppbVar33;
    *ppbVar37 = (byte *)0x0;
    if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
      ppbVar15 = ppbRam2013d840;
      if (ppbVar32 == (byte **)0x0) {
        ppbVar34 = (byte **)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      pbVar31 = *(byte **)((int)ppbVar15 + (int)ppbVar34);
      if (pbVar31 == (byte *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      ppbVar20 = *(byte ***)pbVar31;
      *ppbVar37 = (byte *)ppbVar20;
      *(byte ***)pbVar31 = ppbVar37;
    }
    else {
      ppbVar34 = (byte **)((int)ppbVar32 * 2);
      if (ppbVar32 < (byte **)0x3) {
        ppbVar34 = (byte **)((int)ppbVar34 + 1);
      }
      else if (((uint)((int)ppbVar32 + -1) & (uint)ppbVar32) != 0) {
        ppbVar34 = (byte **)((int)ppbVar34 + 1);
      }
LAB_0c933adc:
      fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
      ppbVar15 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (ppbVar15 < ppbVar34) {
        ppbVar15 = ppbVar34;
      }
      if (ppbVar15 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d844) {
          ppbVar15 = (byte **)0x2;
          goto LAB_0c933dac;
        }
        ppbVar20 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d840 != (byte **)0x0) {
          ppbVar15 = (byte **)0x2;
          ppbVar32 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar20;
          goto LAB_0c933b2a;
        }
        ppbRam2013d840 = ppbVar20;
        *ppbVar20 = (byte *)0x0;
        ppbVar15 = (byte **)0x2;
        ppbRam2013d844 = (byte **)0x2;
LAB_0c933b48:
        iVar7 = 4;
        do {
          pbVar31 = (byte *)((int)ppbRam2013d840 + iVar7);
          pbVar31[0] = 0;
          ppbVar20 = ppbRam2013d848;
          pbVar31[1] = 0;
          pbVar31[2] = 0;
          pbVar31[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)ppbVar15 * 4);
        if (ppbRam2013d848 != (byte **)0x0) {
          pbVar31 = (byte *)((int)ppbVar15 + -1);
          ppbVar32 = (byte **)ppbRam2013d848[1];
          if (((uint)pbVar31 & (uint)ppbVar15) != 0) {
            if (ppbVar15 <= ppbVar32) {
              ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar15 * ((uint)ppbVar32 / (uint)ppbVar15)
                                  );
            }
            ppbRam2013d840[(int)ppbVar32] = (byte *)0x2013d848;
            ppbVar34 = (byte **)*ppbVar20;
joined_r0x0c933b86:
            ppbVar9 = ppbVar20;
            if (ppbVar34 != (byte **)0x0) {
              do {
                ppbVar20 = ppbVar34;
                ppbVar40 = (byte **)ppbVar20[1];
                if (ppbVar15 <= ppbVar40) {
                  ppbVar40 = (byte **)((int)ppbVar40 -
                                      (int)ppbVar15 * ((uint)ppbVar40 / (uint)ppbVar15));
                }
                if (ppbVar40 != ppbVar32) {
                  if (ppbRam2013d840[(int)ppbVar40] != (byte *)0x0) goto code_r0x0c933baa;
                  ppbRam2013d840[(int)ppbVar40] = (byte *)ppbVar9;
                }
                ppbVar34 = (byte **)*ppbVar20;
                ppbVar9 = ppbVar20;
                ppbVar32 = ppbVar40;
                if ((byte **)*ppbVar20 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          ppbVar20 = ppbRam2013d848;
          ppbRam2013d840[(uint)ppbVar32 & (uint)pbVar31] = (byte *)0x2013d848;
          uVar17 = (uint)ppbVar32 & (uint)pbVar31;
          ppbVar32 = (byte **)*ppbVar20;
          while (ppbVar34 = ppbVar32, ppbVar34 != (byte **)0x0) {
            uVar35 = (uint)ppbVar34[1] & (uint)pbVar31;
            if (uVar35 != uVar17) {
              if (ppbRam2013d840[uVar35] == (byte *)0x0) {
                ppbRam2013d840[uVar35] = (byte *)ppbVar20;
              }
              else {
                *ppbVar20 = *ppbVar34;
                *ppbVar34 = *(byte **)ppbRam2013d840[uVar35];
                *(byte ***)ppbRam2013d840[uVar35] = ppbVar34;
                ppbVar34 = ppbVar20;
                uVar35 = uVar17;
              }
            }
            uVar17 = uVar35;
            ppbVar20 = ppbVar34;
            ppbVar32 = (byte **)*ppbVar34;
          }
        }
      }
      else {
        ppbVar9 = (byte **)((int)ppbVar15 + -1);
        if (((uint)ppbVar9 & (uint)ppbVar15) != 0) {
          ppbVar15 = (byte **)FUN_0c14b6ec(ppbVar15);
        }
        if (ppbRam2013d844 < ppbVar15) {
          bVar43 = (byte **)0x3fffffff < ppbVar15;
          bVar42 = ppbVar15 == (byte **)0x40000000;
          ppbVar32 = ppbRam2013d844;
          if (bVar43) goto LAB_0c9357bc;
          ppbVar20 = (byte **)FUN_0c689664((int)ppbVar15 << 2);
          bVar42 = ppbRam2013d840 != (byte **)0x0;
          ppbVar32 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar20;
          if (bVar42) {
LAB_0c933b2a:
            FUN_0c688864(ppbVar32,(int)ppbRam2013d844 << 2);
          }
          ppbRam2013d844 = ppbVar15;
          *ppbRam2013d840 = (byte *)0x0;
          if (ppbVar15 != (byte **)0x1) goto LAB_0c933b48;
          ppbVar20 = ppbRam2013d848;
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar31 = (byte *)0x0;
            ppbVar32 = (byte **)ppbRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          ppbVar9 = ppbVar15;
          ppbVar32 = ppbRam2013d844;
          if (ppbVar9 < ppbRam2013d844) {
            fVar44 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            ppbVar34 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if ((ppbRam2013d844 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) != 0)) {
              ppbVar34 = (byte **)FUN_0c14b6ec();
              if (ppbVar9 < ppbVar34) {
LAB_0c933eda:
                ppbVar9 = ppbVar34;
                if (ppbVar32 <= ppbVar34) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                ppbVar34 = ppbRam2013d840;
                if (ppbVar9 == (byte **)0x0) {
                  if (ppbRam2013d840 == (byte **)0x0) {
                    ppbVar15 = (byte **)0x0;
                    ppbRam2013d840 = ppbVar9;
                  }
                  else {
                    ppbRam2013d840 = ppbVar9;
                    FUN_0c688864(ppbVar34,(int)ppbRam2013d844 << 2);
                    ppbVar15 = ppbRam2013d840;
                  }
                  ppbVar32 = (byte **)0x0;
                  ppbVar34 = (byte **)((int)ppbVar33 << 2);
                  ppbRam2013d844 = ppbVar9;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar43 = (byte **)0x3fffffff < ppbVar9;
              bVar42 = ppbVar9 == (byte **)0x40000000;
              if (bVar43) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar34) {
                ppbVar20 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar34 + -1)));
                ppbVar34 = (byte **)(1 << ((uint)ppbVar20 & 0xff));
                if (ppbVar9 < ppbVar34) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (ppbVar34 <= ppbVar9) goto LAB_0c9346ae;
              ppbVar9 = (byte **)0x1;
            }
            ppbStack_1dc = ppbVar9;
            ppbVar32 = (byte **)FUN_0c689664((int)ppbVar9 * 4);
            ppbVar20 = ppbRam2013d840;
            bVar42 = ppbRam2013d840 != (byte **)0x0;
            ppbRam2013d840 = ppbVar32;
            if (bVar42) {
              FUN_0c688864(ppbVar20,(int)ppbRam2013d844 << 2);
            }
            pbVar31 = (byte *)0x0;
            ppbRam2013d844 = ppbStack_1dc;
            *ppbRam2013d840 = (byte *)0x0;
            if (ppbStack_1dc == (byte **)0x1) {
              ppbVar20 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                ppbVar32 = (byte **)ppbRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar31 = (byte *)((int)ppbRam2013d840 + iVar7);
                pbVar31[0] = 0;
                ppbVar34 = ppbRam2013d848;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar9 * 4 - iVar7 != 0);
              ppbVar20 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                pbVar31 = (byte *)((int)ppbStack_1dc + -1);
                ppbVar32 = (byte **)ppbRam2013d848[1];
                if (((uint)pbVar31 & (uint)ppbStack_1dc) != 0) {
                  if (ppbStack_1dc <= ppbVar32) {
                    ppbVar32 = (byte **)((int)ppbVar32 -
                                        (int)ppbStack_1dc * ((uint)ppbVar32 / (uint)ppbStack_1dc));
                  }
                  ppbRam2013d840[(int)ppbVar32] = (byte *)0x2013d848;
                  ppbVar9 = (byte **)*ppbVar34;
joined_r0x0c933e76:
                  ppbVar20 = ppbVar34;
                  if (ppbVar9 != (byte **)0x0) {
                    do {
                      ppbVar20 = ppbVar9;
                      ppbVar15 = (byte **)ppbVar20[1];
                      if (ppbStack_1dc <= ppbVar15) {
                        ppbVar15 = (byte **)((int)ppbVar15 -
                                            (int)ppbStack_1dc *
                                            ((uint)ppbVar15 / (uint)ppbStack_1dc));
                      }
                      if (ppbVar15 != ppbVar32) {
                        if (ppbRam2013d840[(int)ppbVar15] != (byte *)0x0) goto code_r0x0c933e8e;
                        ppbRam2013d840[(int)ppbVar15] = (byte *)ppbVar34;
                      }
                      ppbVar9 = (byte **)*ppbVar20;
                      ppbVar34 = ppbVar20;
                      ppbVar32 = ppbVar15;
                      if ((byte **)*ppbVar20 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                ppbVar20 = ppbRam2013d848;
                ppbRam2013d840[(uint)ppbVar32 & (uint)pbVar31] = (byte *)0x2013d848;
                uVar17 = (uint)ppbVar32 & (uint)pbVar31;
                ppbVar32 = (byte **)*ppbVar20;
                while (ppbVar34 = ppbVar32, ppbVar34 != (byte **)0x0) {
                  uVar35 = (uint)ppbVar34[1] & (uint)pbVar31;
                  if (uVar17 != uVar35) {
                    if (ppbRam2013d840[uVar35] == (byte *)0x0) {
                      ppbRam2013d840[uVar35] = (byte *)ppbVar20;
                    }
                    else {
                      *ppbVar20 = *ppbVar34;
                      *ppbVar34 = *(byte **)ppbRam2013d840[uVar35];
                      *(byte ***)ppbRam2013d840[uVar35] = ppbVar34;
                      ppbVar34 = ppbVar20;
                      uVar35 = uVar17;
                    }
                  }
                  uVar17 = uVar35;
                  ppbVar20 = ppbVar34;
                  ppbVar32 = (byte **)*ppbVar34;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      ppbVar32 = ppbRam2013d844;
      ppbVar15 = ppbRam2013d840;
      if (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) == 0) {
        ppbVar33 = (byte **)((uint)ppbVar33 & (uint)((int)ppbRam2013d844 + -1));
LAB_0c933c60:
        ppbVar34 = (byte **)((int)ppbVar33 << 2);
        goto LAB_0c933474;
      }
      if (ppbVar33 < ppbRam2013d844) goto LAB_0c933c60;
      iVar7 = (int)ppbVar33 - (int)ppbRam2013d844 * ((uint)ppbVar33 / (uint)ppbRam2013d844);
      ppbVar34 = (byte **)(iVar7 * 4);
      pbVar31 = ppbRam2013d840[iVar7];
      if (pbVar31 != (byte *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      ppbVar33 = ppbVar37;
      *ppbVar37 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar33;
      pbVar31 = (byte *)((int)ppbVar15 + (int)ppbVar34);
      pbVar31[0] = 0x48;
      ppbVar33 = ppbRam2013d840;
      pbVar31[1] = 0xd8;
      pbVar31[2] = 0x13;
      pbVar31[3] = 0x20;
      if (*ppbVar37 != (byte *)0x0) {
        ppbVar20 = *(byte ***)(*ppbVar37 + 4);
        if (((uint)ppbVar32 & (uint)((int)ppbVar32 + -1)) == 0) {
          ppbVar20 = (byte **)((uint)ppbVar20 & (uint)((int)ppbVar32 + -1));
        }
        else if (ppbVar32 <= ppbVar20) {
          ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar32 * ((uint)ppbVar20 / (uint)ppbVar32));
        }
        ppbRam2013d840[(int)ppbVar20] = (byte *)ppbVar37;
        ppbVar20 = ppbVar33;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (ppbVar28 != ppbStack_1e8) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  do {
    ppbVar20 = ppbRam2013d840;
    ppbRam2013d840[(int)ppbVar28] = (byte *)0x0;
    ppbVar32 = ppbRam2013d848;
    ppbVar28 = (byte **)((int)ppbVar28 + 1);
  } while (ppbVar33 != ppbVar28);
  ppbRam2013d848 = (byte **)0x0;
  uRam2013d84c = 0;
  if (ppbVar32 == (byte **)0x0) goto LAB_0c933382;
  ppbVar32[2] = (byte *)0x7d;
  ppbVar32[3] = &UNK_0c9ef8fd;
  ppbVar32[4] = &UNK_0c9eff31;
  FUN_0c15daf8(ppbVar32 + 5,&uStack_1a8);
  *(byte *)(ppbVar32 + 8) = bStack_19c;
  ppbVar20 = (byte **)ppbVar32[2];
  pbVar31 = *ppbVar32;
  ppbVar32[1] = (byte *)ppbVar20;
  if (ppbRam2013d844 != (byte **)0x0) {
    pbVar6 = (byte *)((int)ppbRam2013d844 + -1);
    uVar17 = (uint)ppbRam2013d844 & (uint)pbVar6;
    if (uVar17 == 0) {
      ppbVar33 = (byte **)((uint)ppbVar20 & (uint)pbVar6);
    }
    else {
      ppbVar33 = ppbVar20;
      if (ppbRam2013d844 <= ppbVar20) {
        ppbVar33 = (byte **)((int)ppbVar20 -
                            (int)ppbRam2013d844 * ((uint)ppbVar20 / (uint)ppbRam2013d844));
      }
    }
    if ((ppbRam2013d840[(int)ppbVar33] == (byte *)0x0) ||
       (piVar25 = *(int **)ppbRam2013d840[(int)ppbVar33], piVar25 == (int *)0x0)) {
      fVar45 = (float)(uRam2013d84c + 1);
      fVar44 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44))) goto LAB_0c9341be;
LAB_0c934156:
      ppbVar34 = ppbRam2013d844;
      ppbVar28 = ppbRam2013d840;
      if (uVar17 == 0) goto LAB_0c934268;
      if (ppbRam2013d844 <= ppbVar20) {
        ppbVar20 = (byte **)((int)ppbVar20 -
                            (int)ppbRam2013d844 * ((uint)ppbVar20 / (uint)ppbRam2013d844));
      }
      puVar16 = (uint *)ppbRam2013d840[(int)ppbVar20];
      if (puVar16 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *ppbVar32 = (byte *)*puVar16;
      *puVar16 = (uint)ppbVar32;
    }
    else {
      if (uVar17 == 0) {
        do {
          while (ppbVar20 != (byte **)piVar25[1]) {
            if ((ppbVar33 != (byte **)((uint)pbVar6 & (uint)piVar25[1])) ||
               (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)) goto LAB_0c934310;
          }
          if ((byte *)piVar25[2] == ppbVar32[2]) goto LAB_0c932b5a;
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
      else {
        do {
          ppbVar28 = (byte **)piVar25[1];
          if (ppbVar20 == ppbVar28) {
            if (ppbVar32[2] == (byte *)piVar25[2]) goto LAB_0c932b5a;
          }
          else {
            if (ppbRam2013d844 <= ppbVar28) {
              ppbVar28 = (byte **)((int)ppbVar28 -
                                  (int)ppbRam2013d844 * ((uint)ppbVar28 / (uint)ppbRam2013d844));
            }
            if (ppbVar33 != ppbVar28) break;
          }
          piVar25 = (int *)*piVar25;
        } while (piVar25 != (int *)0x0);
      }
LAB_0c934310:
      fVar45 = (float)(uRam2013d84c + 1);
      fVar44 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        uVar17 = (uint)ppbRam2013d844 & (uint)pbVar6;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      ppbVar28 = (byte **)((int)ppbRam2013d844 * 2);
      if (ppbRam2013d844 < (byte **)0x3) {
        fVar44 = (float)FPRoundInt(fVar45 / fRam2013d850,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar33 < (byte **)((int)ppbVar28 + 1)) {
          ppbVar33 = (byte **)((int)ppbVar28 + 1);
        }
        ppbVar9 = (byte **)((int)ppbVar33 + -1);
        if (((uint)ppbVar9 & (uint)ppbVar33) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c9341fe:
        if (ppbRam2013d844 < ppbVar33) goto LAB_0c934086;
        if (ppbVar33 < ppbRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar44 = (float)FPRoundInt(fVar45 / fRam2013d850,0x20,1,0);
      ppbVar9 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (uVar17 != 0) {
        ppbVar28 = (byte **)((int)ppbVar28 + 1);
      }
      ppbVar33 = ppbVar28;
      if (ppbVar28 < ppbVar9) {
        ppbVar33 = ppbVar9;
      }
      if (ppbVar33 != (byte **)0x1) {
        ppbVar9 = (byte **)((int)ppbVar33 + -1);
        if (((uint)ppbVar9 & (uint)ppbVar33) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      ppbVar33 = (byte **)0x2;
LAB_0c934206:
      ppbVar34 = ppbRam2013d844;
      fVar44 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      ppbVar28 = ppbVar33;
      if (((byte **)0x2 < ppbRam2013d844) &&
         (ppbVar9 = (byte **)((int)ppbRam2013d844 + -1), ((uint)ppbVar9 & (uint)ppbRam2013d844) == 0
         )) {
        if ((byte **)0x1 < ppbVar37) {
          ppbVar9 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar37 + -1)));
          ppbVar15 = (byte **)(1 << ((uint)ppbVar9 & 0xff));
          if (ppbVar33 < ppbVar15) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (ppbVar37 <= ppbVar33) goto LAB_0c934236;
        ppbVar28 = (byte **)0x1;
LAB_0c9347ee:
        ppbVar33 = (byte **)FUN_0c689664((int)ppbVar28 * 4);
        ppbVar20 = ppbRam2013d840;
        bVar42 = ppbRam2013d840 != (byte **)0x0;
        ppbRam2013d840 = ppbVar33;
        if (bVar42) {
          FUN_0c688864(ppbVar20,(int)ppbRam2013d844 << 2);
        }
        pbVar6 = (byte *)0x0;
        ppbRam2013d844 = ppbVar28;
        *ppbRam2013d840 = (byte *)0x0;
        if (ppbVar28 == (byte **)0x1) {
          if (ppbRam2013d848 != (byte **)0x0) {
            ppbVar20 = (byte **)ppbRam2013d848[1];
LAB_0c9356f8:
            ppbVar33 = ppbRam2013d848;
            ppbRam2013d840[(uint)ppbVar20 & (uint)pbVar6] = (byte *)0x2013d848;
            uVar17 = (uint)ppbVar20 & (uint)pbVar6;
            ppbVar20 = (byte **)*ppbVar33;
            while (ppbVar28 = ppbVar20, ppbVar28 != (byte **)0x0) {
              uVar35 = (uint)ppbVar28[1] & (uint)pbVar6;
              if (uVar35 != uVar17) {
                if (ppbRam2013d840[uVar35] == (byte *)0x0) {
                  ppbRam2013d840[uVar35] = (byte *)ppbVar33;
                }
                else {
                  *ppbVar33 = *ppbVar28;
                  *ppbVar28 = *(byte **)ppbRam2013d840[uVar35];
                  *(byte ***)ppbRam2013d840[uVar35] = ppbVar28;
                  ppbVar28 = ppbVar33;
                  uVar35 = uVar17;
                }
              }
              uVar17 = uVar35;
              ppbVar33 = ppbVar28;
              ppbVar20 = (byte **)*ppbVar28;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            pbVar6 = (byte *)((int)ppbRam2013d840 + iVar7);
            pbVar6[0] = 0;
            ppbVar33 = ppbRam2013d848;
            pbVar6[1] = 0;
            pbVar6[2] = 0;
            pbVar6[3] = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar28 * 4 != iVar7);
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar6 = (byte *)((int)ppbVar28 + -1);
            ppbVar20 = (byte **)ppbRam2013d848[1];
            if (((uint)pbVar6 & (uint)ppbVar28) == 0) goto LAB_0c9356f8;
            if (ppbVar28 <= ppbVar20) {
              ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar28 * ((uint)ppbVar20 / (uint)ppbVar28)
                                  );
            }
            ppbRam2013d840[(int)ppbVar20] = (byte *)0x2013d848;
            ppbVar34 = (byte **)*ppbVar33;
            while (ppbVar9 = ppbVar34, ppbVar9 != (byte **)0x0) {
              ppbVar37 = (byte **)ppbVar9[1];
              if (ppbVar28 <= ppbVar37) {
                ppbVar37 = (byte **)((int)ppbVar37 -
                                    (int)ppbVar28 * ((uint)ppbVar37 / (uint)ppbVar28));
              }
              if (ppbVar37 != ppbVar20) {
                if (ppbRam2013d840[(int)ppbVar37] == (byte *)0x0) {
                  ppbRam2013d840[(int)ppbVar37] = (byte *)ppbVar33;
                }
                else {
                  *ppbVar33 = *ppbVar9;
                  *ppbVar9 = *(byte **)ppbRam2013d840[(int)ppbVar37];
                  *(byte ***)ppbRam2013d840[(int)ppbVar37] = ppbVar9;
                  ppbVar9 = ppbVar33;
                  ppbVar37 = ppbVar20;
                }
              }
              ppbVar20 = ppbVar37;
              ppbVar33 = ppbVar9;
              ppbVar34 = (byte **)*ppbVar9;
            }
          }
        }
LAB_0c934148:
        pbVar6 = (byte *)((int)ppbRam2013d844 + -1);
        ppbVar20 = (byte **)ppbVar32[1];
        uVar17 = (uint)ppbRam2013d844 & (uint)pbVar6;
        goto LAB_0c934156;
      }
      ppbVar15 = (byte **)FUN_0c14b6ec(ppbVar37);
      ppbVar37 = ppbVar9;
      if (ppbVar33 < ppbVar15) {
LAB_0c9347e0:
        ppbVar28 = ppbVar15;
        if (ppbVar34 <= ppbVar15) goto LAB_0c934148;
LAB_0c9347e6:
        bVar43 = (byte **)0x3fffffff < ppbVar28;
        bVar42 = ppbVar28 == (byte **)0x40000000;
        if (bVar43) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      ppbVar34 = ppbRam2013d840;
      ppbVar9 = ppbVar37;
      if (ppbVar33 != (byte **)0x0) goto LAB_0c9347e6;
      bVar42 = ppbRam2013d840 != (byte **)0x0;
      ppbVar28 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar33;
      if (bVar42) {
        FUN_0c688864(ppbVar34,(int)ppbRam2013d844 << 2);
        ppbVar28 = ppbRam2013d840;
      }
      ppbVar34 = (byte **)0x0;
      pbVar6 = (byte *)0xffffffff;
      ppbVar20 = (byte **)ppbVar32[1];
      ppbRam2013d844 = ppbVar33;
LAB_0c934268:
      ppbVar20 = (byte **)((uint)ppbVar20 & (uint)pbVar6);
      puVar16 = (uint *)ppbVar28[(int)ppbVar20];
      uVar17 = 0;
      if (puVar16 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *ppbVar32 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar32;
      ppbRam2013d840[(int)ppbVar20] = (byte *)0x2013d848;
      if (*ppbVar32 != (byte *)0x0) {
        ppbVar20 = *(byte ***)(*ppbVar32 + 4);
        if (uVar17 == 0) {
          ppbVar20 = (byte **)((uint)ppbVar20 & (uint)pbVar6);
        }
        else if (ppbVar34 <= ppbVar20) {
          ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar34 * ((uint)ppbVar20 / (uint)ppbVar34));
        }
        ppbRam2013d840[(int)ppbVar20] = (byte *)ppbVar32;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (pbVar31 != (byte *)0x0) {
      bVar1 = pbVar31[0x14];
      pbVar6 = *(byte **)pbVar31;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(int *)(pbVar31 + 0x1c),*(uint *)(pbVar31 + 0x14) & 0xfffffffe);
          FUN_0c688864(pbVar31,0x24);
        }
        else {
          FUN_0c688864(pbVar31,0x24);
        }
        if (pbVar6 == (byte *)0x0) break;
        bVar1 = pbVar6[0x14];
        pbVar31 = pbVar6;
        pbVar6 = *(byte **)pbVar6;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(ppbStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    ppbVar33 = ppbRam2013d830;
    ppbVar28 = (byte **)0x0;
    pbStack_12c = (byte *)0xec;
    puStack_128 = &UNK_0c9efb49;
    puStack_124 = &UNK_0c9efc15;
    uStack_120 = 0;
    uStack_d8 = 0xca;
    uStack_110 = 0xb6;
    uStack_148 = (byte *)0xeb;
    ppbStack_144 = (byte **)&UNK_0c9efb35;
    puStack_10c = &UNK_0c9efdb9;
    uStack_bc = 0xee;
    puStack_108 = &UNK_0c9efde1;
    puStack_b8 = &UNK_0c9efb85;
    uStack_a0 = 0xd4;
    puStack_b4 = &UNK_0c9efd11;
    puStack_9c = &UNK_0c9efb99;
    uStack_f4 = 0xc9;
    pbStack_140 = &UNK_0c9efbc1;
    puStack_f0 = &UNK_0c9efb5d;
    puStack_d4 = &UNK_0c9efb71;
    puStack_ec = &UNK_0c9efc69;
    uStack_130 = 2;
    uStack_114 = 2;
    uStack_f8 = 2;
    uStack_dc = 2;
    uStack_c0 = 2;
    uStack_a4 = 2;
    uStack_13c = 0;
    uStack_104 = 0;
    uStack_e8 = 0;
    uStack_cc = 0;
    uStack_b0 = 0;
    puStack_d0 = &UNK_0c9efcbd;
    puStack_98 = &UNK_0c9efd65;
    uStack_94 = 0;
    uStack_84 = 0xe5;
    uStack_4c = 0x112;
    puStack_80 = &UNK_0c9efdcd;
    puStack_7c = &UNK_0c9efe35;
    ppbVar32 = (byte **)0x2013d82c;
    uStack_88 = 2;
    uStack_6c = 2;
    uStack_68 = 0xf1;
    uStack_50 = 2;
    puStack_48 = &UNK_0c9efedd;
    uStack_34 = 2;
    ppbVar20 = (byte **)&UNK_0c9efe89;
    puStack_44 = &UNK_0c9efefd;
    uStack_40 = 0;
    uStack_78 = 0;
    puStack_64 = &UNK_0c9efbad;
    uStack_5c = 0;
    puStack_60 = &UNK_0c9efe89;
    if (ppbRam2013d830 != (byte **)0x0) {
      do {
        ppbVar20 = ppbRam2013d82c;
        ppbRam2013d82c[(int)ppbVar28] = (byte *)0x0;
        ppbVar34 = ppbRam2013d834;
        ppbVar28 = (byte **)((int)ppbVar28 + 1);
      } while (ppbVar33 != ppbVar28);
      ppbRam2013d834 = (byte **)0x0;
      uRam2013d838 = 0;
      if (ppbVar34 != (byte **)0x0) {
        ppbVar28 = &pbStack_12c;
        do {
          ppbVar37 = ppbVar34 + 2;
          ppbVar34[2] = ppbVar28[-7];
          ppbVar34[3] = ppbVar28[-6];
          ppbVar34[4] = ppbVar28[-5];
          ppbStack_1dc = ppbVar28;
          FUN_0c15daf8(ppbVar34 + 5,ppbVar28 + -4);
          ppbVar9 = (byte **)*ppbVar37;
          *(byte *)(ppbVar34 + 8) = *(byte *)(ppbVar28 + -1);
          ppbVar33 = (byte **)*ppbVar34;
          ppbVar34[1] = (byte *)ppbVar9;
          if (ppbRam2013d830 == (byte **)0x0) {
            fVar44 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar37 < (byte **)0x2) {
              ppbVar20 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d82c != (byte **)0x0) {
                ppbVar37 = (byte **)0x2;
                ppbVar9 = ppbRam2013d82c;
                ppbRam2013d82c = ppbVar20;
                goto LAB_0c93498a;
              }
              ppbVar37 = (byte **)0x2;
              ppbRam2013d82c = ppbVar20;
              *ppbVar20 = (byte *)0x0;
              ppbRam2013d830 = (byte **)0x2;
LAB_0c9349a0:
              iVar7 = 4;
              do {
                pbVar31 = (byte *)((int)ppbRam2013d82c + iVar7);
                pbVar31[0] = 0;
                ppbVar20 = ppbRam2013d834;
                pbVar31[1] = 0;
                pbVar31[2] = 0;
                pbVar31[3] = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)ppbVar37 * 4);
              if (ppbRam2013d834 != (byte **)0x0) {
                pbVar31 = (byte *)((int)ppbVar37 + -1);
                ppbVar9 = (byte **)ppbRam2013d834[1];
                if (((uint)pbVar31 & (uint)ppbVar37) != 0) {
                  if (ppbVar37 <= ppbVar9) {
                    ppbVar9 = (byte **)((int)ppbVar9 -
                                       (int)ppbVar37 * ((uint)ppbVar9 / (uint)ppbVar37));
                  }
                  ppbRam2013d82c[(int)ppbVar9] = (byte *)0x2013d834;
                  ppbVar15 = (byte **)*ppbVar20;
joined_r0x0c9349dc:
                  if (ppbVar15 != (byte **)0x0) {
                    do {
                      ppbVar40 = ppbVar15;
                      ppbVar41 = (byte **)ppbVar40[1];
                      if (ppbVar37 <= ppbVar41) {
                        ppbVar41 = (byte **)((int)ppbVar41 -
                                            (int)ppbVar37 * ((uint)ppbVar41 / (uint)ppbVar37));
                      }
                      if (ppbVar41 != ppbVar9) {
                        if (ppbRam2013d82c[(int)ppbVar41] != (byte *)0x0) goto code_r0x0c9349fa;
                        ppbRam2013d82c[(int)ppbVar41] = (byte *)ppbVar20;
                      }
                      ppbVar15 = (byte **)*ppbVar40;
                      ppbVar9 = ppbVar41;
                      ppbVar20 = ppbVar40;
                      if ((byte **)*ppbVar40 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (ppbVar37 == (byte **)0x0) {
                ppbVar37 = (byte **)0x1;
              }
              ppbVar9 = (byte **)((int)ppbVar37 + -1);
              if (((uint)ppbVar9 & (uint)ppbVar37) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar43 = (byte **)0x3fffffff < ppbVar37;
              bVar42 = ppbVar37 == (byte **)0x40000000;
              if (bVar43) goto LAB_0c9357bc;
              ppbVar20 = (byte **)FUN_0c689664((int)ppbVar37 << 2);
              bVar42 = ppbRam2013d82c != (byte **)0x0;
              ppbVar9 = ppbRam2013d82c;
              ppbRam2013d82c = ppbVar20;
              if (bVar42) {
LAB_0c93498a:
                FUN_0c688864(ppbVar9,(int)ppbRam2013d830 << 2);
              }
              ppbRam2013d830 = ppbVar37;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar37 != (byte **)0x1) goto LAB_0c9349a0;
              if (ppbRam2013d834 == (byte **)0x0) goto LAB_0c934a38;
              pbVar31 = (byte *)0x0;
              ppbVar9 = (byte **)ppbRam2013d834[1];
LAB_0c935066:
              ppbVar20 = ppbRam2013d834;
              ppbRam2013d82c[(uint)ppbVar9 & (uint)pbVar31] = (byte *)0x2013d834;
              uVar17 = (uint)ppbVar9 & (uint)pbVar31;
              ppbVar9 = (byte **)*ppbVar20;
              while (ppbVar37 = ppbVar9, ppbVar37 != (byte **)0x0) {
                uVar35 = (uint)ppbVar37[1] & (uint)pbVar31;
                if (uVar35 != uVar17) {
                  if (ppbRam2013d82c[uVar35] == (byte *)0x0) {
                    ppbRam2013d82c[uVar35] = (byte *)ppbVar20;
                  }
                  else {
                    *ppbVar20 = *ppbVar37;
                    *ppbVar37 = *(byte **)ppbRam2013d82c[uVar35];
                    *(byte ***)ppbRam2013d82c[uVar35] = ppbVar37;
                    ppbVar37 = ppbVar20;
                    uVar35 = uVar17;
                  }
                }
                uVar17 = uVar35;
                ppbVar20 = ppbVar37;
                ppbVar9 = (byte **)*ppbVar37;
              }
            }
LAB_0c934a38:
            ppbVar40 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar9 = (byte **)ppbVar34[1];
            ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
LAB_0c934a48:
            ppbVar41 = ppbRam2013d830;
            ppbVar20 = ppbRam2013d82c;
            if (ppbVar15 == (byte **)0x0) goto LAB_0c934c8a;
            if (ppbRam2013d830 <= ppbVar9) {
              ppbVar9 = (byte **)((int)ppbVar9 -
                                 (int)ppbRam2013d830 * ((uint)ppbVar9 / (uint)ppbRam2013d830));
            }
            pbVar31 = ppbRam2013d82c[(int)ppbVar9];
            if (pbVar31 == (byte *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            ppbVar20 = *(byte ***)pbVar31;
            *ppbVar34 = (byte *)ppbVar20;
            *(byte ***)pbVar31 = ppbVar34;
          }
          else {
            ppbVar40 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
            if (ppbVar15 != (byte **)0x0) {
              ppbVar41 = ppbVar9;
              if (ppbRam2013d830 <= ppbVar9) {
                ppbVar41 = (byte **)((int)ppbVar9 -
                                    (int)ppbRam2013d830 * ((uint)ppbVar9 / (uint)ppbRam2013d830));
              }
              pbVar31 = ppbRam2013d82c[(int)ppbVar41];
              if (pbVar31 == (byte *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar25 = *(int **)pbVar31;
              if (piVar25 == (int *)0x0) goto LAB_0c934d2e;
              if (ppbVar15 == (byte **)0x0) {
                do {
                  while (ppbVar9 != (byte **)piVar25[1]) {
                    ppbVar20 = (byte **)((uint)ppbVar40 & (uint)piVar25[1]);
                    if ((ppbVar41 != ppbVar20) || (piVar25 = (int *)*piVar25, piVar25 == (int *)0x0)
                       ) goto LAB_0c934bb6;
                  }
                  ppbVar20 = (byte **)*ppbVar37;
                  if ((byte **)piVar25[2] == ppbVar20) goto LAB_0c932dce;
                  piVar25 = (int *)*piVar25;
                } while (piVar25 != (int *)0x0);
              }
              else {
                do {
                  ppbVar20 = (byte **)piVar25[1];
                  ppbStack_1e0 = ppbVar15;
                  if (ppbVar9 == ppbVar20) {
                    ppbVar20 = (byte **)piVar25[2];
                    if ((byte **)*ppbVar37 == ppbVar20) goto LAB_0c932dce;
                  }
                  else {
                    if (ppbRam2013d830 <= ppbVar20) {
                      ppbVar20 = (byte **)((int)ppbVar20 -
                                          (int)ppbRam2013d830 *
                                          ((uint)ppbVar20 / (uint)ppbRam2013d830));
                    }
                    if (ppbVar41 != ppbVar20) break;
                  }
                  piVar25 = (int *)*piVar25;
                } while (piVar25 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar45 = (float)(uRam2013d838 + 1);
              fVar44 = (float)ppbRam2013d830 * fRam2013d83c;
              if (fVar45 != fVar44 && fVar45 < fVar44 == (NAN(fVar45) || NAN(fVar44)))
              goto LAB_0c934bde;
              ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar40);
              goto LAB_0c934a48;
            }
            ppbVar41 = (byte **)((uint)ppbVar9 & (uint)ppbVar40);
            pbVar31 = ppbRam2013d82c[(int)ppbVar41];
            if (pbVar31 != (byte *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar45 = (float)(uRam2013d838 + 1);
            ppbVar20 = ppbVar40;
            if (-1 < (int)((uint)((float)ppbRam2013d830 * fRam2013d83c < fVar45) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            ppbVar40 = (byte **)((int)ppbRam2013d830 * 2);
            if (ppbRam2013d830 < (byte **)0x3) {
              fVar44 = (float)FPRoundInt(fVar45 / fRam2013d83c,0x20,1,0);
              ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if (ppbVar37 < (byte **)((int)ppbVar40 + 1)) {
                ppbVar37 = (byte **)((int)ppbVar40 + 1);
              }
              ppbVar9 = (byte **)((int)ppbVar37 + -1);
              if (((uint)ppbVar9 & (uint)ppbVar37) == 0) goto LAB_0c934974;
LAB_0c934df8:
              ppbVar37 = (byte **)FUN_0c14b6ec(ppbVar37);
LAB_0c934c14:
              if (ppbRam2013d830 < ppbVar37) goto LAB_0c934974;
              if (ppbVar37 < ppbRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar44 = (float)FPRoundInt(fVar45 / fRam2013d83c,0x20,1,0);
            ppbVar9 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (ppbVar15 != (byte **)0x0) {
              ppbVar40 = (byte **)((int)ppbVar40 + 1);
            }
            ppbVar37 = ppbVar40;
            if (ppbVar40 < ppbVar9) {
              ppbVar37 = ppbVar9;
            }
            if (ppbVar37 != (byte **)0x1) {
              ppbVar9 = (byte **)((int)ppbVar37 + -1);
              if (((uint)ppbVar9 & (uint)ppbVar37) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            ppbVar37 = (byte **)0x2;
LAB_0c934c1e:
            ppbVar15 = ppbRam2013d830;
            fVar44 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            ppbVar40 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            if (((byte **)0x2 < ppbRam2013d830) &&
               (ppbVar9 = (byte **)((int)ppbRam2013d830 + -1),
               ((uint)ppbVar9 & (uint)ppbRam2013d830) == 0)) {
              if ((byte **)0x1 < ppbVar40) {
                ppbVar9 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar40 + -1)));
                ppbVar40 = (byte **)(1 << ((uint)ppbVar9 & 0xff));
                if (ppbVar37 < ppbVar40) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              ppbVar9 = ppbVar40;
              if (ppbVar40 <= ppbVar37) goto LAB_0c934c5a;
              ppbVar37 = (byte **)0x1;
LAB_0c934f46:
              ppbVar9 = (byte **)FUN_0c689664((int)ppbVar37 * 4);
              ppbVar20 = ppbRam2013d82c;
              bVar42 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar9;
              if (bVar42) {
                FUN_0c688864(ppbVar20,(int)ppbRam2013d830 << 2);
              }
              pbVar31 = (byte *)0x0;
              ppbRam2013d830 = ppbVar37;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar37 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar20 = (byte **)ppbRam2013d834[1];
LAB_0c935622:
                  ppbVar9 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar20 & (uint)pbVar31] = (byte *)0x2013d834;
                  uVar17 = (uint)ppbVar20 & (uint)pbVar31;
                  ppbVar20 = (byte **)*ppbVar9;
                  while (ppbVar37 = ppbVar20, ppbVar37 != (byte **)0x0) {
                    uVar35 = (uint)ppbVar37[1] & (uint)pbVar31;
                    if (uVar35 != uVar17) {
                      if (ppbRam2013d82c[uVar35] == (byte *)0x0) {
                        ppbRam2013d82c[uVar35] = (byte *)ppbVar9;
                      }
                      else {
                        *ppbVar9 = *ppbVar37;
                        *ppbVar37 = *(byte **)ppbRam2013d82c[uVar35];
                        *(byte ***)ppbRam2013d82c[uVar35] = ppbVar37;
                        ppbVar37 = ppbVar9;
                        uVar35 = uVar17;
                      }
                    }
                    uVar17 = uVar35;
                    ppbVar9 = ppbVar37;
                    ppbVar20 = (byte **)*ppbVar37;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar31 = (byte *)((int)ppbRam2013d82c + iVar7);
                  pbVar31[0] = 0;
                  ppbVar9 = ppbRam2013d834;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar37 * 4 != iVar7);
                if (ppbRam2013d834 != (byte **)0x0) {
                  pbVar31 = (byte *)((int)ppbVar37 + -1);
                  ppbVar20 = (byte **)ppbRam2013d834[1];
                  if (((uint)pbVar31 & (uint)ppbVar37) == 0) goto LAB_0c935622;
                  if (ppbVar37 <= ppbVar20) {
                    ppbVar20 = (byte **)((int)ppbVar20 -
                                        (int)ppbVar37 * ((uint)ppbVar20 / (uint)ppbVar37));
                  }
                  ppbRam2013d82c[(int)ppbVar20] = (byte *)0x2013d834;
                  ppbVar15 = (byte **)*ppbVar9;
                  while (ppbVar40 = ppbVar15, ppbVar40 != (byte **)0x0) {
                    ppbVar41 = (byte **)ppbVar40[1];
                    if (ppbVar37 <= ppbVar41) {
                      ppbVar41 = (byte **)((int)ppbVar41 -
                                          (int)ppbVar37 * ((uint)ppbVar41 / (uint)ppbVar37));
                    }
                    if (ppbVar41 != ppbVar20) {
                      if (ppbRam2013d82c[(int)ppbVar41] == (byte *)0x0) {
                        ppbRam2013d82c[(int)ppbVar41] = (byte *)ppbVar9;
                      }
                      else {
                        *ppbVar9 = *ppbVar40;
                        *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar41];
                        *(byte ***)ppbRam2013d82c[(int)ppbVar41] = ppbVar40;
                        ppbVar41 = ppbVar20;
                        ppbVar40 = ppbVar9;
                      }
                    }
                    ppbVar20 = ppbVar41;
                    ppbVar9 = ppbVar40;
                    ppbVar15 = (byte **)*ppbVar40;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            ppbVar40 = (byte **)FUN_0c14b6ec(ppbVar40);
            if (ppbVar37 < ppbVar40) {
LAB_0c934f38:
              ppbVar37 = ppbVar40;
              if (ppbVar15 <= ppbVar40) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar43 = (byte **)0x3fffffff < ppbVar37;
              bVar42 = ppbVar37 == (byte **)0x40000000;
              if (!bVar43) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            ppbVar15 = ppbRam2013d82c;
            if (ppbVar37 != (byte **)0x0) goto LAB_0c934f3e;
            if (ppbRam2013d82c == (byte **)0x0) {
              ppbVar20 = (byte **)0x0;
              ppbRam2013d82c = ppbVar37;
            }
            else {
              ppbRam2013d82c = ppbVar37;
              FUN_0c688864(ppbVar15,(int)ppbRam2013d830 << 2);
              ppbVar20 = ppbRam2013d82c;
            }
            ppbVar40 = (byte **)0xffffffff;
            ppbVar9 = (byte **)ppbVar34[1];
            ppbVar41 = (byte **)0x0;
            ppbRam2013d830 = ppbVar37;
LAB_0c934c8a:
            ppbVar9 = (byte **)((uint)ppbVar9 & (uint)ppbVar40);
            pbVar31 = ppbVar20[(int)ppbVar9];
            ppbVar15 = (byte **)0x0;
            if (pbVar31 != (byte *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *ppbVar34 = (byte *)ppbRam2013d834;
            ppbRam2013d834 = ppbVar34;
            ppbRam2013d82c[(int)ppbVar9] = (byte *)0x2013d834;
            ppbVar9 = ppbRam2013d82c;
            ppbVar20 = ppbVar40;
            if (*ppbVar34 != (byte *)0x0) {
              ppbVar20 = *(byte ***)(*ppbVar34 + 4);
              if (ppbVar15 == (byte **)0x0) {
                ppbVar20 = (byte **)((uint)ppbVar20 & (uint)ppbVar40);
              }
              else if (ppbVar41 <= ppbVar20) {
                ppbVar20 = (byte **)((int)ppbVar20 -
                                    (int)ppbVar41 * ((uint)ppbVar20 / (uint)ppbVar41));
              }
              ppbRam2013d82c[(int)ppbVar20] = (byte *)ppbVar34;
              ppbVar20 = ppbVar9;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (ppbVar33 == (byte **)0x0) goto LAB_0c932dfa;
          ppbVar28 = ppbVar28 + 7;
          ppbVar34 = ppbVar33;
        } while (ppbVar28 != &pbStack_14);
        do {
          while (ppbVar20 = (byte **)*ppbVar33, -1 < (int)((uint)*(byte *)(ppbVar33 + 5) << 0x1f)) {
            FUN_0c688864(ppbVar33,0x24);
            ppbVar33 = ppbVar20;
            if (ppbVar20 == (byte **)0x0) goto LAB_0c932dfa;
          }
          FUN_0c688864(ppbVar33[7],(uint)ppbVar33[5] & 0xfffffffe);
          FUN_0c688864(ppbVar33,0x24);
          ppbVar33 = ppbVar20;
        } while (ppbVar20 != (byte **)0x0);
        ppbVar20 = &pbStack_30;
        if (ppbStack_1dc != ppbVar20) goto LAB_0c9334dc;
        goto LAB_0c932e06;
      }
    }
    ppbStack_1dc = (byte **)&uStack_148;
LAB_0c9334dc:
    ppbVar28 = ppbStack_1dc + 7;
    ppbVar34 = (byte **)*ppbStack_1dc;
    ppbVar33 = ppbRam2013d830;
    do {
      ppbVar37 = ppbVar33;
      ppbRam2013d830 = ppbVar33;
      if (ppbVar33 != (byte **)0x0) {
        pbVar31 = (byte *)((int)ppbVar33 + -1);
        ppbVar20 = (byte **)((uint)ppbVar33 & (uint)pbVar31);
        if (ppbVar20 == (byte **)0x0) {
          ppbVar9 = (byte **)((uint)ppbVar34 & (uint)pbVar31);
        }
        else {
          ppbVar9 = ppbVar34;
          if (ppbVar33 <= ppbVar34) {
            ppbVar9 = (byte **)((int)ppbVar34 - (int)ppbVar33 * ((uint)ppbVar34 / (uint)ppbVar33));
          }
        }
        ppbVar37 = (byte **)((int)ppbVar9 << 2);
        if ((ppbRam2013d82c[(int)ppbVar9] != (byte *)0x0) &&
           (piVar25 = *(int **)ppbRam2013d82c[(int)ppbVar9], piVar25 != (int *)0x0)) {
          if (ppbVar20 == (byte **)0x0) {
            do {
              if (ppbVar34 == (byte **)piVar25[1]) {
                ppbVar20 = (byte **)piVar25[2];
                if (ppbVar34 == ppbVar20) goto joined_r0x0c933610;
              }
              else {
                ppbVar20 = (byte **)((uint)piVar25[1] & (uint)pbVar31);
                if (ppbVar9 != ppbVar20) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
          else {
            do {
              ppbVar20 = (byte **)piVar25[1];
              if (ppbVar34 == ppbVar20) {
                ppbVar20 = (byte **)piVar25[2];
                if (ppbVar34 == ppbVar20) goto joined_r0x0c933610;
              }
              else {
                if (ppbVar33 <= ppbVar20) {
                  ppbVar20 = (byte **)((int)ppbVar20 -
                                      (int)ppbVar33 * ((uint)ppbVar20 / (uint)ppbVar33));
                }
                if (ppbVar9 != ppbVar20) break;
              }
              piVar25 = (int *)*piVar25;
            } while (piVar25 != (int *)0x0);
          }
        }
      }
      ppbVar15 = (byte **)FUN_0c689664(0x24);
      ppbVar9 = ppbVar15 + 2;
      if (ppbVar9 != (byte **)0x0) {
        pbVar31 = ppbVar28[-6];
        ppbVar15[2] = ppbVar28[-7];
        pbVar6 = ppbVar28[-5];
        ppbVar15[3] = pbVar31;
        ppbVar15[4] = pbVar6;
        if ((int)((uint)*(byte *)(ppbVar28 + -4) << 0x1f) < 0) {
          ppbVar20 = (byte **)ppbVar28[-3];
          ppbStack_1dc = (byte **)ppbVar28[-2];
          if (ppbVar20 < (byte **)0xb) {
            *(byte *)(ppbVar15 + 5) = (byte)((int)ppbVar20 << 1);
            pbVar31 = (byte *)((int)ppbVar15 + 0x15);
            ppbStack_1e0 = ppbVar9;
          }
          else {
            bVar43 = (byte **)0xffffffee < ppbVar20;
            bVar42 = ppbVar20 == (byte **)0xffffffef;
            ppbStack_1e8 = ppbVar9;
            if ((byte **)0xffffffef < ppbVar20) goto LAB_0c9357bc;
            ppbStack_1e0 = (byte **)((uint)(ppbVar20 + 4) & 0xfffffff0);
            ppbStack_1e4 = ppbVar20;
            pbVar31 = (byte *)FUN_0c689664(ppbStack_1e0);
            ppbStack_1e8[4] = (byte *)ppbStack_1e4;
            ppbStack_1e8[5] = pbVar31;
            ppbStack_1e8[3] = (byte *)((uint)ppbStack_1e0 | 1);
            ppbVar20 = ppbStack_1e4;
            ppbStack_1e0 = ppbStack_1e8;
          }
          func_0x0ca00680(pbVar31,ppbStack_1dc,(byte *)((int)ppbVar20 + 1));
          ppbVar9 = ppbStack_1e0;
        }
        else {
          pbVar31 = ppbVar28[-3];
          pbVar6 = ppbVar28[-2];
          ppbVar15[5] = ppbVar28[-4];
          ppbVar15[6] = pbVar31;
          ppbVar15[7] = pbVar6;
        }
        ppbVar20 = (byte **)(uint)*(byte *)(ppbVar28 + -1);
        *(byte *)(ppbVar9 + 6) = *(byte *)(ppbVar28 + -1);
      }
      fVar44 = fRam2013d83c;
      fVar46 = (float)(uRam2013d838 + 1);
      fVar45 = (float)ppbVar33 * fRam2013d83c;
      ppbVar15[1] = (byte *)ppbVar34;
      *ppbVar15 = (byte *)0x0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        ppbVar40 = ppbRam2013d82c;
        if (ppbVar33 == (byte **)0x0) {
          ppbVar9 = (byte **)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        pbVar31 = *(byte **)((int)ppbVar40 + (int)ppbVar37);
        if (pbVar31 == (byte *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        ppbVar20 = *(byte ***)pbVar31;
        *ppbVar15 = (byte *)ppbVar20;
        *(byte ***)pbVar31 = ppbVar15;
      }
      else {
        ppbVar9 = (byte **)((int)ppbVar33 * 2);
        if (ppbVar33 < (byte **)0x3) {
          ppbVar9 = (byte **)((int)ppbVar9 + 1);
        }
        else if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) {
          ppbVar9 = (byte **)((int)ppbVar9 + 1);
        }
LAB_0c933996:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar37 < ppbVar9) {
          ppbVar37 = ppbVar9;
        }
        if (ppbVar37 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d830) {
            ppbVar37 = (byte **)0x2;
            goto LAB_0c933ef4;
          }
          ppbVar20 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d82c != (byte **)0x0) {
            ppbVar37 = (byte **)0x2;
            ppbVar33 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar20;
            goto LAB_0c9339de;
          }
          ppbRam2013d82c = ppbVar20;
          *ppbVar20 = (byte *)0x0;
          ppbVar37 = (byte **)0x2;
          ppbRam2013d830 = (byte **)0x2;
LAB_0c9339f8:
          iVar7 = 4;
          do {
            ppbVar20 = ppbRam2013d82c;
            pbVar31 = (byte *)((int)ppbRam2013d82c + iVar7);
            pbVar31[0] = 0;
            ppbVar33 = ppbRam2013d834;
            pbVar31[1] = 0;
            pbVar31[2] = 0;
            pbVar31[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)ppbVar37 * 4);
          if (ppbRam2013d834 != (byte **)0x0) {
            ppbVar20 = (byte **)((int)ppbVar37 + -1);
            ppbVar9 = (byte **)ppbRam2013d834[1];
            if (((uint)ppbVar20 & (uint)ppbVar37) != 0) {
              if (ppbVar37 <= ppbVar9) {
                ppbVar9 = (byte **)((int)ppbVar9 - (int)ppbVar37 * ((uint)ppbVar9 / (uint)ppbVar37))
                ;
              }
              ppbVar20 = (byte **)0x2013d834;
              ppbRam2013d82c[(int)ppbVar9] = (byte *)0x2013d834;
              ppbVar40 = (byte **)*ppbVar33;
joined_r0x0c933a30:
              if (ppbVar40 != (byte **)0x0) {
                do {
                  ppbVar41 = ppbRam2013d82c;
                  ppbVar29 = (byte **)ppbVar40[1];
                  if (ppbVar37 <= ppbVar29) {
                    ppbVar20 = (byte **)((uint)ppbVar29 / (uint)ppbVar37);
                    ppbVar29 = (byte **)((int)ppbVar29 - (int)ppbVar37 * (int)ppbVar20);
                  }
                  if (ppbVar29 != ppbVar9) {
                    if (ppbRam2013d82c[(int)ppbVar29] != (byte *)0x0) goto code_r0x0c933a40;
                    ppbRam2013d82c[(int)ppbVar29] = (byte *)ppbVar33;
                    ppbVar20 = ppbVar41;
                  }
                  ppbVar41 = (byte **)*ppbVar40;
                  ppbVar9 = ppbVar29;
                  ppbVar33 = ppbVar40;
                  ppbVar40 = ppbVar41;
                  if (ppbVar41 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            ppbVar33 = ppbRam2013d834;
            ppbRam2013d82c[(uint)ppbVar9 & (uint)ppbVar20] = (byte *)0x2013d834;
            uVar17 = (uint)ppbVar9 & (uint)ppbVar20;
            ppbVar9 = (byte **)*ppbVar33;
            while (ppbVar37 = ppbVar9, ppbVar37 != (byte **)0x0) {
              uVar35 = (uint)ppbVar37[1] & (uint)ppbVar20;
              if (uVar35 != uVar17) {
                if (ppbRam2013d82c[uVar35] == (byte *)0x0) {
                  ppbRam2013d82c[uVar35] = (byte *)ppbVar33;
                }
                else {
                  *ppbVar33 = *ppbVar37;
                  *ppbVar37 = *(byte **)ppbRam2013d82c[uVar35];
                  *(byte ***)ppbRam2013d82c[uVar35] = ppbVar37;
                  uVar35 = uVar17;
                  ppbVar37 = ppbVar33;
                }
              }
              uVar17 = uVar35;
              ppbVar33 = ppbVar37;
              ppbVar9 = (byte **)*ppbVar37;
            }
          }
        }
        else {
          ppbVar9 = (byte **)((int)ppbVar37 + -1);
          if (((uint)ppbVar9 & (uint)ppbVar37) != 0) {
            ppbVar37 = (byte **)FUN_0c14b6ec(ppbVar37);
          }
          if (ppbRam2013d830 < ppbVar37) {
            bVar43 = (byte **)0x3fffffff < ppbVar37;
            bVar42 = ppbVar37 == (byte **)0x40000000;
            ppbVar33 = ppbRam2013d830;
            if (bVar43) goto LAB_0c9357bc;
            ppbVar20 = (byte **)FUN_0c689664((int)ppbVar37 << 2);
            bVar42 = ppbRam2013d82c != (byte **)0x0;
            ppbVar33 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar20;
            if (bVar42) {
LAB_0c9339de:
              FUN_0c688864(ppbVar33,(int)ppbRam2013d830 << 2);
            }
            ppbVar20 = (byte **)0x0;
            ppbRam2013d830 = ppbVar37;
            *ppbRam2013d82c = (byte *)0x0;
            if (ppbVar37 != (byte **)0x1) goto LAB_0c9339f8;
            if (ppbRam2013d834 != (byte **)0x0) {
              ppbVar20 = (byte **)0x0;
              ppbVar9 = (byte **)ppbRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            ppbVar9 = ppbVar37;
            ppbVar33 = ppbRam2013d830;
            if (ppbVar9 < ppbRam2013d830) {
              fVar44 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
              if ((ppbRam2013d830 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) != 0)) {
                ppbVar37 = (byte **)FUN_0c14b6ec();
                if (ppbVar9 < ppbVar37) {
LAB_0c93400e:
                  ppbVar9 = ppbVar37;
                  if (ppbVar33 <= ppbVar37) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  ppbVar37 = ppbRam2013d82c;
                  if (ppbVar9 == (byte **)0x0) {
                    if (ppbRam2013d82c == (byte **)0x0) {
                      ppbVar40 = (byte **)0x0;
                      ppbRam2013d82c = ppbVar9;
                    }
                    else {
                      ppbRam2013d82c = ppbVar9;
                      FUN_0c688864(ppbVar37,(int)ppbRam2013d830 << 2);
                      ppbVar40 = ppbRam2013d82c;
                    }
                    ppbVar33 = (byte **)0x0;
                    ppbVar37 = (byte **)((int)ppbVar34 << 2);
                    ppbRam2013d830 = ppbVar9;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar43 = (byte **)0x3fffffff < ppbVar9;
                bVar42 = ppbVar9 == (byte **)0x40000000;
                if (bVar43) goto LAB_0c9357bc;
              }
              else {
                if ((byte **)0x1 < ppbVar37) {
                  ppbVar20 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar37 + -1)));
                  ppbVar37 = (byte **)(1 << ((uint)ppbVar20 & 0xff));
                  if (ppbVar9 < ppbVar37) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (ppbVar37 <= ppbVar9) goto LAB_0c9346e0;
                ppbVar9 = (byte **)0x1;
              }
              ppbStack_1dc = ppbVar9;
              ppbVar33 = (byte **)FUN_0c689664((int)ppbVar9 * 4);
              ppbVar20 = ppbRam2013d82c;
              bVar42 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar33;
              if (bVar42) {
                FUN_0c688864(ppbVar20,(int)ppbRam2013d830 << 2);
              }
              ppbVar20 = (byte **)0x0;
              ppbRam2013d830 = ppbStack_1dc;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbStack_1dc == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar33 = (byte **)ppbRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar7 = 4;
                do {
                  pbVar31 = (byte *)((int)ppbRam2013d82c + iVar7);
                  pbVar31[0] = 0;
                  ppbVar37 = ppbRam2013d834;
                  ppbVar40 = ppbRam2013d82c;
                  pbVar31[1] = 0;
                  pbVar31[2] = 0;
                  pbVar31[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar9 * 4 - iVar7 != 0);
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar20 = (byte **)((int)ppbStack_1dc + -1);
                  ppbVar33 = (byte **)ppbRam2013d834[1];
                  if (((uint)ppbVar20 & (uint)ppbStack_1dc) != 0) {
                    if (ppbStack_1dc <= ppbVar33) {
                      ppbVar33 = (byte **)((int)ppbVar33 -
                                          (int)ppbStack_1dc * ((uint)ppbVar33 / (uint)ppbStack_1dc))
                      ;
                    }
                    ppbRam2013d82c[(int)ppbVar33] = (byte *)0x2013d834;
                    ppbVar9 = (byte **)*ppbVar37;
                    ppbVar20 = ppbVar40;
joined_r0x0c933fae:
                    if (ppbVar9 != (byte **)0x0) {
                      do {
                        ppbVar20 = (byte **)ppbVar9[1];
                        if (ppbStack_1dc <= ppbVar20) {
                          ppbVar20 = (byte **)((int)ppbVar20 -
                                              (int)ppbStack_1dc *
                                              ((uint)ppbVar20 / (uint)ppbStack_1dc));
                        }
                        if (ppbVar20 != ppbVar33) {
                          if (ppbRam2013d82c[(int)ppbVar20] != (byte *)0x0) goto code_r0x0c933fc6;
                          ppbRam2013d82c[(int)ppbVar20] = (byte *)ppbVar37;
                        }
                        ppbVar40 = (byte **)*ppbVar9;
                        ppbVar37 = ppbVar9;
                        ppbVar9 = ppbVar40;
                        ppbVar33 = ppbVar20;
                        if (ppbVar40 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  ppbVar9 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar33 & (uint)ppbVar20] = (byte *)0x2013d834;
                  uVar17 = (uint)ppbVar33 & (uint)ppbVar20;
                  ppbVar33 = (byte **)*ppbVar9;
                  while (ppbVar37 = ppbVar33, ppbVar37 != (byte **)0x0) {
                    uVar35 = (uint)ppbVar37[1] & (uint)ppbVar20;
                    if (uVar35 != uVar17) {
                      if (ppbRam2013d82c[uVar35] == (byte *)0x0) {
                        ppbRam2013d82c[uVar35] = (byte *)ppbVar9;
                      }
                      else {
                        *ppbVar9 = *ppbVar37;
                        *ppbVar37 = *(byte **)ppbRam2013d82c[uVar35];
                        *(byte ***)ppbRam2013d82c[uVar35] = ppbVar37;
                        ppbVar37 = ppbVar9;
                        uVar35 = uVar17;
                      }
                    }
                    uVar17 = uVar35;
                    ppbVar9 = ppbVar37;
                    ppbVar33 = (byte **)*ppbVar37;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        ppbVar33 = ppbRam2013d830;
        ppbVar40 = ppbRam2013d82c;
        if (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) == 0) {
          ppbVar34 = (byte **)((uint)ppbVar34 & (uint)((int)ppbRam2013d830 + -1));
LAB_0c933c68:
          ppbVar37 = (byte **)((int)ppbVar34 << 2);
          goto LAB_0c9335c6;
        }
        if (ppbVar34 < ppbRam2013d830) goto LAB_0c933c68;
        iVar7 = (int)ppbVar34 - (int)ppbRam2013d830 * ((uint)ppbVar34 / (uint)ppbRam2013d830);
        ppbVar37 = (byte **)(iVar7 * 4);
        pbVar31 = ppbRam2013d82c[iVar7];
        if (pbVar31 != (byte *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        ppbVar34 = ppbVar15;
        *ppbVar15 = (byte *)ppbRam2013d834;
        ppbRam2013d834 = ppbVar34;
        pbVar31 = (byte *)((int)ppbVar40 + (int)ppbVar37);
        pbVar31[0] = 0x34;
        ppbVar34 = ppbRam2013d82c;
        pbVar31[1] = 0xd8;
        pbVar31[2] = 0x13;
        pbVar31[3] = 0x20;
        if (*ppbVar15 != (byte *)0x0) {
          ppbVar20 = *(byte ***)(*ppbVar15 + 4);
          if (((uint)ppbVar33 & (uint)((int)ppbVar33 + -1)) == 0) {
            ppbVar20 = (byte **)((uint)ppbVar20 & (uint)((int)ppbVar33 + -1));
          }
          else if (ppbVar33 <= ppbVar20) {
            ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar33 * ((uint)ppbVar20 / (uint)ppbVar33));
          }
          ppbRam2013d82c[(int)ppbVar20] = (byte *)ppbVar15;
          ppbVar20 = ppbVar34;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (ppbVar28 == &pbStack_30) goto LAB_0c932e06;
      ppbVar28 = ppbVar28 + 7;
      ppbVar34 = (byte **)ppbVar28[-7];
      ppbVar33 = ppbRam2013d830;
    } while( true );
  }
  fVar44 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  ppbVar33 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
  if (ppbVar33 < (byte **)0x2) {
    ppbVar20 = (byte **)FUN_0c689664(8);
    if (ppbRam2013d840 != (byte **)0x0) {
      ppbVar33 = (byte **)0x2;
      ppbVar28 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar20;
LAB_0c9340a0:
      FUN_0c688864(ppbVar28,(int)ppbRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    ppbRam2013d840 = ppbVar20;
    *ppbVar20 = (byte *)0x0;
    ppbVar33 = (byte **)0x2;
    ppbRam2013d844 = (byte **)0x2;
LAB_0c9340bc:
    iVar7 = 4;
    do {
      pbVar6 = (byte *)((int)ppbRam2013d840 + iVar7);
      pbVar6[0] = 0;
      ppbVar20 = ppbRam2013d848;
      pbVar6[1] = 0;
      pbVar6[2] = 0;
      pbVar6[3] = 0;
      iVar7 = iVar7 + 4;
    } while ((int)ppbVar33 * 4 - iVar7 != 0);
    if (ppbRam2013d848 != (byte **)0x0) {
      pbVar6 = (byte *)((int)ppbVar33 + -1);
      ppbVar28 = (byte **)ppbRam2013d848[1];
      if (((uint)pbVar6 & (uint)ppbVar33) != 0) {
        if (ppbVar33 <= ppbVar28) {
          ppbVar28 = (byte **)((int)ppbVar28 - (int)ppbVar33 * ((uint)ppbVar28 / (uint)ppbVar33));
        }
        ppbRam2013d840[(int)ppbVar28] = (byte *)0x2013d848;
        ppbVar34 = (byte **)*ppbVar20;
joined_r0x0c9340f6:
        if (ppbVar34 != (byte **)0x0) {
          do {
            ppbVar9 = ppbVar34;
            ppbVar37 = (byte **)ppbVar9[1];
            if (ppbVar33 <= ppbVar37) {
              ppbVar37 = (byte **)((int)ppbVar37 - (int)ppbVar33 * ((uint)ppbVar37 / (uint)ppbVar33)
                                  );
            }
            if (ppbVar37 != ppbVar28) {
              if (ppbRam2013d840[(int)ppbVar37] != (byte *)0x0) goto code_r0x0c934108;
              ppbRam2013d840[(int)ppbVar37] = (byte *)ppbVar20;
            }
            ppbVar34 = (byte **)*ppbVar9;
            ppbVar20 = ppbVar9;
            ppbVar28 = ppbVar37;
            if ((byte **)*ppbVar9 == (byte **)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      ppbVar20 = ppbRam2013d848;
      ppbRam2013d840[(uint)pbVar6 & (uint)ppbVar28] = (byte *)0x2013d848;
      uVar17 = (uint)pbVar6 & (uint)ppbVar28;
      ppbVar33 = (byte **)*ppbVar20;
      while (ppbVar28 = ppbVar33, ppbVar28 != (byte **)0x0) {
        uVar35 = (uint)ppbVar28[1] & (uint)pbVar6;
        if (uVar35 != uVar17) {
          if (ppbRam2013d840[uVar35] == (byte *)0x0) {
            ppbRam2013d840[uVar35] = (byte *)ppbVar20;
          }
          else {
            *ppbVar20 = *ppbVar28;
            *ppbVar28 = *(byte **)ppbRam2013d840[uVar35];
            *(byte ***)ppbRam2013d840[uVar35] = ppbVar28;
            ppbVar28 = ppbVar20;
            uVar35 = uVar17;
          }
        }
        uVar17 = uVar35;
        ppbVar20 = ppbVar28;
        ppbVar33 = (byte **)*ppbVar28;
      }
    }
    goto LAB_0c934148;
  }
  if (ppbVar33 == (byte **)0x0) {
    ppbVar33 = (byte **)0x1;
  }
  ppbVar9 = (byte **)((int)ppbVar33 + -1);
  if (((uint)ppbVar9 & (uint)ppbVar33) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar43 = (byte **)0x3fffffff < ppbVar33;
  bVar42 = ppbVar33 == (byte **)0x40000000;
  if (!bVar43) {
    ppbVar20 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
    bVar42 = ppbRam2013d840 != (byte **)0x0;
    ppbVar28 = ppbRam2013d840;
    ppbRam2013d840 = ppbVar20;
    if (bVar42) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar6 = (byte *)0x0;
    ppbRam2013d844 = ppbVar33;
    *ppbRam2013d840 = (byte *)0x0;
    if (ppbVar33 != (byte **)0x1) goto LAB_0c9340bc;
    if (ppbRam2013d848 == (byte **)0x0) goto LAB_0c934148;
    ppbVar28 = (byte **)ppbRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar8 = 0xc9357c1;
  heapcheck();
  iVar7 = iRam0000001f;
  ppbVar37 = ppbRam0000001b;
  ppbVar34 = ppbRam00000017;
  ppbVar28 = ppbRam00000013;
  piVar25 = &iStack_1f8;
  if (bVar43 && !bVar42) {
LAB_0c93582c:
    ppbVar20[(int)ppbVar9] = (byte *)ppbVar32;
  }
  else {
    bVar42 = false;
    pbVar31 = extraout_r1;
    piVar36 = &iStack_1f8;
    if (bVar43) {
LAB_0c935808:
      ppbVar28 = ppbVar33;
      if (!bVar43 || bVar42) {
        ppbVar9 = (byte **)((int)ppbVar9 - (int)ppbVar20 * (int)pbVar31);
      }
    }
    else {
      pbVar6 = (byte *)0x13;
      if (bVar43) goto LAB_0c93585c;
      uStack_1fc = uVar8;
      puStack_200 = (undefined1 *)&iStack_1f8;
      ppbStack_204 = ppbVar33;
      ppbStack_208 = ppbVar32;
      piVar25 = (int *)auStack_220;
      piVar36 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      ppbRam00000013 = (byte **)0x0;
      iRam0000001f = 0;
      ppbStack_21c = ppbVar28;
      ppbStack_218 = ppbRam00000017;
      ppbRam00000017 = (byte **)0x0;
      ppbStack_214 = ppbRam0000001b;
      ppbRam0000001b = (byte **)0x0;
      iStack_210 = iVar7;
      if (iVar7 == 0) goto LAB_0c935832;
      pbVar31 = (byte *)((int)ppbVar34 + -1);
      ppbVar9 = (byte **)ppbVar37[1];
      if (((uint)ppbVar34 & (uint)pbVar31) != 0) {
        bVar43 = ppbVar9 <= ppbVar34;
        bVar42 = ppbVar34 == ppbVar9;
        ppbVar20 = ppbVar34;
        ppbVar33 = ppbVar28;
        piVar36 = (int *)auStack_220;
        if (!bVar43 || bVar42) {
          pbVar31 = (byte *)((uint)ppbVar9 / (uint)ppbVar34);
          piVar36 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      ppbVar9 = (byte **)((uint)ppbVar9 & (uint)pbVar31);
    }
    ppbVar28[(int)ppbVar9] = (byte *)((int)piVar36 + 0xc);
    piVar25 = piVar36;
    if (iRam0000001f != 0) {
      ppbVar9 = (byte **)ppbRam0000001b[1];
      ppbVar32 = (byte **)0x1b;
      ppbVar20 = ppbRam00000013;
      if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
        ppbVar9 = (byte **)((uint)ppbVar9 & (uint)((int)ppbRam00000017 + -1));
      }
      else if (ppbRam00000017 <= ppbVar9) {
        ppbVar9 = (byte **)((int)ppbVar9 -
                           (int)ppbRam00000017 * ((uint)ppbVar9 / (uint)ppbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  ppbVar37 = *(byte ***)((int)piVar25 + 0xc);
LAB_0c935832:
  if (ppbVar37 != (byte **)0x0) {
    ppbVar33 = (byte **)*ppbVar37;
    bVar1 = *(byte *)(ppbVar37 + 5);
    ppbVar32 = ppbVar37;
    piVar22 = piVar25;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar31 = ppbVar32[5];
        pbVar6 = ppbVar32[7];
LAB_0c93585c:
        FUN_0c688864(pbVar6,(uint)pbVar31 & 0xfffffffe);
        FUN_0c688864(ppbVar32,0x24);
        ppbVar32 = ppbVar33;
        piVar25 = piVar22;
      }
      else {
        FUN_0c688864(ppbVar32,0x24);
        ppbVar32 = ppbVar33;
        piVar25 = piVar22;
      }
      if (ppbVar32 == (byte **)0x0) break;
      ppbVar33 = (byte **)*ppbVar32;
      bVar1 = *(byte *)(ppbVar32 + 5);
      piVar22 = piVar25;
    }
  }
  iVar7 = *(int *)((int)piVar25 + 4);
  *(undefined4 *)((int)piVar25 + 4) = 0;
  if (iVar7 != 0) {
    FUN_0c688864(iVar7,*(int *)((int)piVar25 + 8) << 2);
  }
  return;
LAB_0c932298:
  piVar36 = (int *)unaff_r7[3];
  piVar22 = *(int **)(unaff_r7[4] + 0x10);
  iVar7 = unaff_r7[5];
  unaff_r7[2] = iVar7 + 8;
  piVar25 = piVar36;
  if (piVar22 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      pbVar6 = (byte *)(uint)(*(byte *)(iVar7 + 8) >> 1);
      do {
        while( true ) {
          piVar36 = piVar22;
          if ((int)((uint)*(byte *)(piVar36 + 4) << 0x1f) < 0) {
            pbVar11 = (byte *)piVar36[5];
            unaff_r10 = (byte *)piVar36[6];
          }
          else {
            pbVar11 = (byte *)(uint)(*(byte *)(piVar36 + 4) >> 1);
            unaff_r10 = (byte *)((int)piVar36 + 0x11);
          }
          pbVar31 = pbVar6;
          if (pbVar11 <= pbVar6) {
            pbVar31 = pbVar11;
          }
          iVar18 = FUN_0c130b48(iVar7 + 9,unaff_r10,pbVar31);
          if (iVar18 != 0) break;
          if (pbVar6 < pbVar11) goto LAB_0c93234c;
LAB_0c93232e:
          iVar18 = FUN_0c130b48(unaff_r10,iVar7 + 9,pbVar31);
          if (iVar18 == 0) {
            if (pbVar6 <= pbVar11) goto LAB_0c932286;
            piVar22 = (int *)piVar36[1];
          }
          else {
            if (-1 < iVar18) goto LAB_0c932286;
            piVar22 = (int *)piVar36[1];
          }
          if (piVar22 == (int *)0x0) goto LAB_0c932360;
          piVar25 = piVar36 + 1;
        }
        if (-1 < iVar18) goto LAB_0c93232e;
LAB_0c93234c:
        piVar22 = (int *)*piVar36;
        piVar25 = piVar36;
      } while ((int *)*piVar36 != (int *)0x0);
    }
    else {
      pbVar6 = *(byte **)(iVar7 + 0xc);
      uVar8 = *(undefined4 *)(iVar7 + 0x10);
LAB_0c9322b8:
      do {
        piVar36 = piVar22;
        if ((int)((uint)*(byte *)(piVar36 + 4) << 0x1f) < 0) {
          pbVar11 = (byte *)piVar36[5];
          pbVar31 = (byte *)piVar36[6];
        }
        else {
          pbVar11 = (byte *)(uint)(*(byte *)(piVar36 + 4) >> 1);
          pbVar31 = (byte *)((int)piVar36 + 0x11);
        }
        unaff_r10 = pbVar11;
        if (pbVar6 <= pbVar11) {
          unaff_r10 = pbVar6;
        }
        iVar7 = FUN_0c130b48(uVar8,pbVar31,unaff_r10);
        if (iVar7 == 0) {
          if (pbVar11 <= pbVar6) goto FUN_0c932274;
        }
        else if (-1 < iVar7) {
FUN_0c932274:
          iVar7 = FUN_0c130b48(pbVar31,uVar8,unaff_r10);
          if (iVar7 == 0) {
            if (pbVar6 <= pbVar11) goto LAB_0c932286;
          }
          else if (-1 < iVar7) goto LAB_0c932286;
          if ((int *)piVar36[1] == (int *)0x0) goto LAB_0c932360;
          piVar22 = (int *)piVar36[1];
          piVar25 = piVar36 + 1;
          goto LAB_0c9322b8;
        }
        piVar22 = (int *)*piVar36;
        piVar25 = piVar36;
      } while ((int *)*piVar36 != (int *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*piVar25 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  piVar25 = piVar36 + 1;
LAB_0c932366:
  piVar22 = (int *)FUN_0c689664(0x1c);
  pbVar11 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar11 << 0x1f) < 0) {
    pbVar6 = *(byte **)(pbVar11 + 4);
    unaff_r11 = *(byte **)(pbVar11 + 8);
    if (pbVar6 < (byte *)0xb) {
      *(char *)(piVar22 + 4) = (char)((int)pbVar6 << 1);
      iVar7 = (int)piVar22 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar6) goto LAB_0c932a46;
      unaff_r7[2] = (uint)(pbVar6 + 0x10) & 0xfffffff0;
      iVar7 = FUN_0c689664((uint)(pbVar6 + 0x10) & 0xfffffff0);
      uVar17 = unaff_r7[2];
      piVar22[6] = iVar7;
      piVar22[4] = uVar17 | 1;
      piVar22[5] = (int)pbVar6;
    }
    func_0x0ca00680(iVar7,unaff_r11,pbVar6 + 1);
  }
  else {
    iVar7 = *(int *)(pbVar11 + 4);
    iVar18 = *(int *)(pbVar11 + 8);
    piVar22[4] = *(int *)pbVar11;
    piVar22[5] = iVar7;
    piVar22[6] = iVar18;
  }
  *piVar22 = 0;
  piVar22[1] = 0;
  iVar7 = unaff_r7[4];
  piVar22[2] = (int)piVar36;
  *piVar25 = (int)piVar22;
  iVar18 = **(int **)(iVar7 + 0xc);
  if (iVar18 != 0) {
    *(int *)(iVar7 + 0xc) = iVar18;
    piVar22 = (int *)*piVar25;
  }
  iVar7 = unaff_r7[4];
  piVar25 = *(int **)(iVar7 + 0x10);
  bVar42 = piVar25 == piVar22;
  if (bVar42) {
    iVar7 = 1;
  }
  uVar21 = (undefined1)iVar7;
  if (!bVar42) {
    uVar21 = 0;
  }
  *(undefined1 *)(piVar22 + 3) = uVar21;
  if (!bVar42) {
    do {
      piVar36 = (int *)piVar22[2];
      if ((char)piVar36[3] != '\0') break;
      piVar27 = (int *)piVar36[2];
      piVar12 = (int *)*piVar27;
      if (piVar36 == piVar12) {
        piVar12 = (int *)piVar27[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar36 != piVar22) {
            piVar22 = (int *)piVar36[1];
            iVar7 = *piVar22;
            piVar36[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar36;
              piVar27 = (int *)piVar36[2];
            }
            piVar22[2] = (int)piVar27;
            piVar25 = (int *)*piVar27;
            if (piVar36 == piVar25) {
              *piVar27 = (int)piVar22;
            }
            if (piVar36 != piVar25) {
              piVar27[1] = (int)piVar22;
            }
            *piVar22 = (int)piVar36;
            piVar36[2] = (int)piVar22;
            piVar27 = (int *)piVar22[2];
            piVar36 = piVar22;
          }
          *(undefined1 *)(piVar36 + 3) = 1;
          iVar18 = *piVar27;
          *(undefined1 *)(piVar27 + 3) = 0;
          iVar7 = *(int *)(iVar18 + 4);
          *piVar27 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar27;
          }
          piVar25 = (int *)piVar27[2];
          *(int **)(iVar18 + 8) = piVar25;
          piVar22 = (int *)*piVar25;
          if (piVar22 == piVar27) {
            *piVar25 = iVar18;
          }
          if (piVar22 != piVar27) {
            piVar25[1] = iVar18;
          }
          *(int **)(iVar18 + 4) = piVar27;
          piVar27[2] = iVar18;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar36 == piVar22) {
          iVar7 = piVar22[1];
          *piVar36 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar36;
            piVar27 = (int *)piVar36[2];
          }
          piVar22[2] = (int)piVar27;
          piVar25 = (int *)*piVar27;
          if (piVar36 == piVar25) {
            *piVar27 = (int)piVar22;
          }
          if (piVar36 != piVar25) {
            piVar27[1] = (int)piVar22;
          }
          piVar22[1] = (int)piVar36;
          piVar36[2] = (int)piVar22;
          piVar27 = (int *)piVar22[2];
          piVar36 = piVar22;
        }
        *(undefined1 *)(piVar36 + 3) = 1;
        piVar22 = (int *)piVar27[1];
        *(undefined1 *)(piVar27 + 3) = 0;
        iVar7 = *piVar22;
        piVar27[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar27;
        }
        puVar13 = (undefined4 *)piVar27[2];
        piVar22[2] = (int)puVar13;
        piVar25 = (int *)*puVar13;
        if (piVar25 == piVar27) {
          *puVar13 = piVar22;
        }
        if (piVar25 != piVar27) {
          puVar13[1] = piVar22;
        }
        *piVar22 = (int)piVar27;
        piVar27[2] = (int)piVar22;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar36 + 3) = 1;
      *(bool *)(piVar27 + 3) = piVar25 == piVar27;
      *(undefined1 *)(piVar12 + 3) = 1;
      piVar22 = piVar27;
    } while (piVar25 != piVar27);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c93228c:
  iVar7 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar7;
  if (iVar7 == 0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (ppbVar28 == ppbStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  ppbVar28 = ppbVar28 + 7;
  ppbVar33 = (byte **)ppbVar28[-7];
  ppbVar32 = ppbRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *ppbVar34 = *ppbVar20;
  *ppbVar20 = *(byte **)ppbRam2013d840[(int)ppbVar15];
  *(byte ***)ppbRam2013d840[(int)ppbVar15] = ppbVar20;
  ppbVar9 = (byte **)*ppbVar34;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *ppbVar9 = *ppbVar20;
  *ppbVar20 = *(byte **)ppbRam2013d840[(int)ppbVar40];
  *(byte ***)ppbRam2013d840[(int)ppbVar40] = ppbVar20;
  ppbVar34 = (byte **)*ppbVar9;
  ppbVar20 = ppbVar9;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *ppbVar20 = *ppbVar9;
  *ppbVar9 = *(byte **)ppbRam2013d840[(int)ppbVar37];
  *(byte ***)ppbRam2013d840[(int)ppbVar37] = ppbVar9;
  ppbVar34 = (byte **)*ppbVar20;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *ppbVar20 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar41];
  *(byte ***)ppbRam2013d82c[(int)ppbVar41] = ppbVar40;
  ppbVar15 = (byte **)*ppbVar20;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *ppbVar37 = *ppbVar9;
  *ppbVar9 = *(byte **)ppbRam2013d82c[(int)ppbVar20];
  ppbVar20 = (byte **)ppbRam2013d82c[(int)ppbVar20];
  *ppbVar20 = (byte *)ppbVar9;
  ppbVar9 = (byte **)*ppbVar37;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *ppbVar33 = *ppbVar40;
  *ppbVar40 = *(byte **)ppbRam2013d82c[(int)ppbVar29];
  ppbVar20 = ppbRam2013d82c;
  *(byte ***)ppbRam2013d82c[(int)ppbVar29] = ppbVar40;
  ppbVar40 = (byte **)*ppbVar33;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar36 = *piVar12;
  *piVar12 = **(int **)(*piVar25 + (int)ppbVar34 * 4);
  **(undefined4 **)(*piVar25 + (int)ppbVar34 * 4) = piVar12;
  piVar12 = (int *)*piVar36;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar12 = *piVar10;
  *piVar10 = **(int **)(*piVar25 + (int)ppbVar28 * 4);
  **(undefined4 **)(*piVar25 + (int)ppbVar28 * 4) = piVar10;
  piVar27 = (int *)*piVar12;
  goto joined_r0x0c9338de;
LAB_0c932dfa:
  ppbVar20 = &pbStack_30;
  if (ppbStack_1dc != ppbVar20) goto LAB_0c9334dc;
LAB_0c932e06:
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
  }
  if ((int)(uStack_78 << 0x1f) < 0) {
    FUN_0c688864(uStack_70,uStack_78 & 0xfffffffe);
  }
  if ((int)(uStack_94 << 0x1f) < 0) {
    FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
  }
  if ((int)(uStack_b0 << 0x1f) < 0) {
    FUN_0c688864(uStack_a8,uStack_b0 & 0xfffffffe);
  }
  if ((int)(uStack_cc << 0x1f) < 0) {
    FUN_0c688864(uStack_c4,uStack_cc & 0xfffffffe);
  }
  if ((int)(uStack_e8 << 0x1f) < 0) {
    FUN_0c688864(uStack_e0,uStack_e8 & 0xfffffffe);
  }
  if ((int)(uStack_104 << 0x1f) < 0) {
    FUN_0c688864(uStack_fc,uStack_104 & 0xfffffffe);
  }
  if ((int)(uStack_120 << 0x1f) < 0) {
    FUN_0c688864(uStack_118,uStack_120 & 0xfffffffe);
  }
  if ((int)(uStack_13c << 0x1f) < 0) {
    FUN_0c688864(uStack_134,uStack_13c & 0xfffffffe);
  }
  puStack_190 = (undefined4 *)FUN_0c689664(0x20);
  ppbStack_1e8 = &pbStack_198;
  *(undefined1 *)(puStack_190 + 5) = 0;
  uVar3 = uRam2cc991f0;
  uVar2 = uRam2cc991ec;
  uVar8 = uRam2cc991e8;
  puStack_18c = &UNK_0c9f04c9;
  uStack_194 = 0x14;
  *puStack_190 = uRam2cc991e4;
  uVar5 = uRam2cc991f4;
  puStack_190[1] = uVar8;
  puStack_190[2] = uVar2;
  puStack_190[3] = uVar3;
  puStack_190[4] = uVar5;
  pbStack_198 = (byte *)0x21;
  uStack_188 = 2;
  pbVar31 = (byte *)FUN_0c689664(0x20);
  ppbVar20 = ppbStack_1e8;
  ppbStack_1e8[6] = (byte *)0x13;
  pbVar31[0x13] = 0;
  ppbVar20[5] = (byte *)0x21;
  ppbVar20[7] = pbVar31;
  ppbVar20[8] = &UNK_0c9ef909;
  *(byte *)(ppbVar20 + 9) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar8 = uRam2cc991d0;
  *(undefined4 *)(pbVar31 + 0xc) = uRam2cc991dc;
  uVar4 = uRam2cc991e0;
  *(undefined4 *)pbVar31 = uVar8;
  *(undefined2 *)(pbVar31 + 0x10) = uVar4;
  bVar1 = bRam2cc991e2;
  *(undefined4 *)(pbVar31 + 4) = uVar2;
  *(undefined4 *)(pbVar31 + 8) = uVar3;
  pbVar31[0x12] = bVar1;
  pbVar31 = (byte *)FUN_0c689664(0x20);
  ppbVar20 = ppbStack_1e8;
  ppbStack_1e8[0xb] = (byte *)0x12;
  pbVar31[0x12] = 0;
  ppbVar20[10] = (byte *)0x21;
  ppbVar20[0xc] = pbVar31;
  ppbVar20[0xd] = &UNK_0c9f05b5;
  *(byte *)(ppbVar20 + 0xe) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar8 = uRam2cc991bc;
  *(undefined4 *)(pbVar31 + 0xc) = uRam2cc991c8;
  uVar4 = uRam2cc991cc;
  *(undefined4 *)pbVar31 = uVar8;
  *(undefined4 *)(pbVar31 + 4) = uVar2;
  *(undefined4 *)(pbVar31 + 8) = uVar3;
  *(undefined2 *)(pbVar31 + 0x10) = uVar4;
  pbVar31 = (byte *)FUN_0c689664(0x20);
  ppbVar20 = ppbStack_1e8;
  ppbStack_1e8[0xf] = (byte *)0x21;
  piVar25 = _FUN_0c933190;
  pbVar31[0x11] = 0;
  *(byte *)(ppbVar20 + 0x13) = 2;
  ppbVar20[0x12] = &UNK_0c9ef925;
  ppbVar20[0x11] = pbVar31;
  ppbVar20[0x10] = (byte *)0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar8 = uRam2cc991a8;
  iVar7 = piVar25[1];
  *(undefined4 *)(pbVar31 + 0xc) = uRam2cc991b4;
  bVar1 = bRam2cc991b8;
  *(undefined4 *)pbVar31 = uVar8;
  *(undefined4 *)(pbVar31 + 4) = uVar2;
  *(undefined4 *)(pbVar31 + 8) = uVar3;
  pbVar31[0x10] = bVar1;
  if (iVar7 == 0) {
LAB_0c933616:
    ppbStack_1e4 = ppbStack_1e8;
LAB_0c93361a:
    ppbStack_1dc = (byte **)((int)ppbStack_1e4 + 1);
    if (-1 < (int)((uint)*(byte *)ppbStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar35 = *(uint *)((int)ppbStack_1dc + 3);
    ppbVar20 = *(byte ***)((int)ppbStack_1dc + 7);
    uVar17 = uVar35;
    if (uVar35 < 4) goto LAB_0c9337da;
LAB_0c933640:
    ppbVar33 = (byte **)((uVar35 - 4 & 0xfffffffc) + 4 + (int)ppbVar20);
    ppbVar28 = ppbVar20;
    uVar30 = uVar35;
    do {
      ppbVar32 = ppbVar28 + 1;
      uVar30 = uVar30 * 0x5bd1e995 ^
               ((int)*ppbVar28 * 0x5bd1e995 ^ (uint)((int)*ppbVar28 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar28 = ppbVar32;
    } while (ppbVar32 != ppbVar33);
    uVar17 = uVar35 & 3;
    if (uVar17 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar17 == 3) {
      uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar33 + 2) << 0x10 ^
               (uint)*(byte *)((int)ppbVar33 + 1) << 8;
    }
    else if (uVar17 != 1) goto LAB_0c933688;
    do {
      uVar30 = (*(byte *)ppbVar33 ^ uVar30) * 0x5bd1e995;
LAB_0c933688:
      uVar17 = (uVar30 ^ uVar30 >> 0xd) * 0x5bd1e995;
      ppbVar34 = (byte **)piVar25[1];
      ppbVar32 = (byte **)(uVar17 ^ uVar17 >> 0xf);
      ppbVar33 = ppbStack_1f4;
      ppbVar28 = ppbStack_1f0;
      if (ppbVar34 == (byte **)0x0) {
        ppbStack_1e0 = (byte **)0x0;
      }
      else {
        ppbStack_1f4 = (byte **)((int)ppbVar34 + -1);
        ppbStack_1ec = (byte **)((uint)ppbVar34 & (uint)ppbStack_1f4);
        if (ppbStack_1ec == (byte **)0x0) {
          ppbVar9 = (byte **)((uint)ppbVar32 & (uint)ppbStack_1f4);
        }
        else {
          ppbVar9 = ppbVar32;
          if (ppbVar34 <= ppbVar32) {
            ppbVar9 = (byte **)((int)ppbVar32 - (int)ppbVar34 * ((uint)ppbVar32 / (uint)ppbVar34));
          }
        }
        ppbStack_1e0 = (byte **)((int)ppbVar9 << 2);
        piVar36 = *(int **)(*piVar25 + (int)ppbVar9 * 4);
        if (piVar36 != (int *)0x0) {
          for (piVar36 = (int *)*piVar36; ppbStack_1f0 = ppbVar20, piVar36 != (int *)0x0;
              piVar36 = (int *)*piVar36) {
            ppbVar20 = (byte **)piVar36[1];
            if (ppbVar32 != ppbVar20) {
              ppbVar33 = ppbStack_1f4;
              ppbVar28 = ppbStack_1f0;
              if (ppbStack_1ec == (byte **)0x0) {
                do {
                  if ((ppbVar9 != (byte **)((uint)ppbVar20 & (uint)ppbStack_1f4)) ||
                     (piVar36 = (int *)*piVar36, piVar36 == (int *)0x0)) goto LAB_0c933718;
                  ppbVar20 = (byte **)piVar36[1];
                } while (ppbVar32 != ppbVar20);
              }
              else {
                do {
                  if (ppbVar34 <= ppbVar20) {
                    ppbVar20 = (byte **)((int)ppbVar20 -
                                        (int)ppbVar34 * ((uint)ppbVar20 / (uint)ppbVar34));
                  }
                  if ((ppbVar9 != ppbVar20) || (piVar36 = (int *)*piVar36, piVar36 == (int *)0x0))
                  goto LAB_0c933718;
                  ppbVar20 = (byte **)piVar36[1];
                } while (ppbVar32 != ppbVar20);
              }
            }
            bVar1 = *(byte *)(piVar36 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar36[3] == uVar35) &&
                 (iVar7 = FUN_0c130b48(piVar36[4],ppbStack_1f0,uVar35), iVar7 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar35 == bVar1 >> 1) {
              if (uVar35 == 0) goto LAB_0c9337a4;
              pbVar6 = (byte *)((int)ppbStack_1f0 + -1);
              pbVar31 = (byte *)(piVar36 + 2);
              while( true ) {
                pbVar31 = pbVar31 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar31 != *pbVar6) break;
                if ((byte *)((int)(piVar36 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar31)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            ppbVar20 = ppbStack_1f0;
            ppbVar33 = ppbStack_1f4;
            ppbVar28 = ppbStack_1f0;
          }
        }
      }
LAB_0c933718:
      ppbStack_1f0 = ppbVar28;
      ppbStack_1f4 = ppbVar33;
      piVar36 = (int *)FUN_0c689664(0x1c);
      ppbVar33 = (byte **)(piVar36 + 2);
      if (ppbVar33 != (byte **)0x0) {
        ppbVar9 = (byte **)((uint)*(byte *)((int)ppbStack_1dc + -1) << 0x1f);
        if ((int)ppbVar9 < 0) {
          uVar17 = *(uint *)((int)ppbStack_1dc + 3);
          ppbVar28 = *(byte ***)((int)ppbStack_1dc + 7);
          if (uVar17 < 0xb) {
            *(char *)(piVar36 + 2) = (char)(uVar17 << 1);
            iVar7 = (int)piVar36 + 9;
          }
          else {
            bVar43 = 0xffffffee < uVar17;
            bVar42 = uVar17 == 0xffffffef;
            ppbVar20 = ppbStack_1dc;
            ppbStack_1f0 = ppbVar28;
            if (0xffffffef < uVar17) goto LAB_0c9357bc;
            ppbStack_1ec = (byte **)(uVar17 + 0x10 & 0xfffffff0);
            iVar7 = FUN_0c689664(ppbStack_1ec);
            piVar36[4] = iVar7;
            piVar36[2] = (uint)ppbStack_1ec | 1;
            piVar36[3] = uVar17;
            ppbVar28 = ppbStack_1f0;
          }
          func_0x0ca00680(iVar7,ppbVar28,uVar17 + 1);
        }
        else {
          iVar7 = *(int *)((int)ppbStack_1dc + 3);
          iVar18 = *(int *)((int)ppbStack_1dc + 7);
          *ppbVar33 = *(byte **)((int)ppbStack_1dc + -1);
          piVar36[3] = iVar7;
          piVar36[4] = iVar18;
        }
        iVar7 = *(int *)((int)ppbStack_1dc + 0xf);
        piVar36[5] = *(int *)((int)ppbStack_1dc + 0xb);
        piVar36[6] = iVar7;
      }
      fVar44 = (float)piVar25[4];
      fVar46 = (float)(piVar25[3] + 1);
      fVar45 = (float)ppbVar34 * fVar44;
      ppbVar20 = (byte **)0x0;
      piVar36[1] = (int)ppbVar32;
      *piVar36 = 0;
      if (fVar46 == fVar45 || fVar46 < fVar45 != (NAN(fVar46) || NAN(fVar45))) {
        if (ppbVar34 == (byte **)0x0) {
          ppbVar28 = (byte **)0x1;
          goto LAB_0c93383a;
        }
        iVar7 = *piVar25;
LAB_0c933788:
        piVar12 = *(int **)(iVar7 + (int)ppbStack_1e0);
        if (piVar12 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar36 = *piVar12;
        *piVar12 = (int)piVar36;
      }
      else {
        ppbVar28 = (byte **)((int)ppbVar34 * 2);
        if (ppbVar34 < (byte **)0x3) {
          ppbVar28 = (byte **)((int)ppbVar28 + 1);
        }
        else if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) {
          ppbVar28 = (byte **)((int)ppbVar28 + 1);
        }
LAB_0c93383a:
        fVar44 = (float)FPRoundInt(fVar46 / fVar44,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
        if (ppbVar33 < ppbVar28) {
          ppbVar33 = ppbVar28;
        }
        if (ppbVar33 == (byte **)0x1) {
          ppbVar34 = (byte **)piVar25[1];
          if ((byte **)0x1 < ppbVar34) {
            ppbVar33 = (byte **)0x2;
            ppbVar9 = (byte **)0x1;
            goto LAB_0c933c7a;
          }
          puVar13 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *piVar25;
          *piVar25 = (int)puVar13;
          if (iVar7 != 0) {
            ppbVar33 = (byte **)0x2;
            goto FUN_0c933884;
          }
          ppbVar33 = (byte **)0x2;
          *puVar13 = 0;
          piVar25[1] = 2;
LAB_0c9338a0:
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar25 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar33 * 4 - iVar7 != 0);
          piVar12 = (int *)piVar25[2];
          if (piVar12 != (int *)0x0) {
            pbVar31 = (byte *)((int)ppbVar33 + -1);
            ppbVar20 = (byte **)piVar12[1];
            if (((uint)pbVar31 & (uint)ppbVar33) != 0) {
              if (ppbVar33 <= ppbVar20) {
                ppbVar20 = (byte **)((int)ppbVar20 -
                                    (int)ppbVar33 * ((uint)ppbVar20 / (uint)ppbVar33));
              }
              *(undefined4 *)(*piVar25 + (int)ppbVar20 * 4) = 0x2013d820;
              piVar27 = (int *)*piVar12;
joined_r0x0c9338de:
              if (piVar27 != (int *)0x0) {
                do {
                  piVar10 = piVar27;
                  ppbVar28 = (byte **)piVar10[1];
                  if (ppbVar33 <= ppbVar28) {
                    ppbVar28 = (byte **)((int)ppbVar28 -
                                        (int)ppbVar33 * ((uint)ppbVar28 / (uint)ppbVar33));
                  }
                  if (ppbVar28 != ppbVar20) {
                    if (*(int *)(*piVar25 + (int)ppbVar28 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar25 + (int)ppbVar28 * 4) = piVar12;
                  }
                  piVar27 = (int *)*piVar10;
                  piVar12 = piVar10;
                  ppbVar20 = ppbVar28;
                  if ((int *)*piVar10 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar25 + ((uint)ppbVar20 & (uint)pbVar31) * 4) = 0x2013d820;
            uVar17 = (uint)ppbVar20 & (uint)pbVar31;
            piVar27 = (int *)*piVar12;
            while (piVar10 = piVar27, piVar10 != (int *)0x0) {
              uVar35 = piVar10[1] & (uint)pbVar31;
              if (uVar35 != uVar17) {
                if (*(int *)(*piVar25 + uVar35 * 4) == 0) {
                  *(int **)(*piVar25 + uVar35 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar10;
                  *piVar10 = **(int **)(*piVar25 + uVar35 * 4);
                  **(undefined4 **)(*piVar25 + uVar35 * 4) = piVar10;
                  piVar10 = piVar12;
                  uVar35 = uVar17;
                }
              }
              uVar17 = uVar35;
              piVar12 = piVar10;
              piVar27 = (int *)*piVar10;
            }
          }
LAB_0c93392c:
          ppbVar34 = (byte **)piVar25[1];
        }
        else {
          ppbVar9 = (byte **)((int)ppbVar33 + -1);
          if (((uint)ppbVar9 & (uint)ppbVar33) != 0) {
            ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
          }
          ppbVar34 = (byte **)piVar25[1];
          if (ppbVar34 < ppbVar33) {
            bVar43 = (byte **)0x3fffffff < ppbVar33;
            bVar42 = ppbVar33 == (byte **)0x40000000;
            if (!bVar43) {
              puVar13 = (undefined4 *)FUN_0c689664((int)ppbVar33 << 2);
              iVar7 = *piVar25;
              *piVar25 = (int)puVar13;
              if (iVar7 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar7,piVar25[1] << 2);
                puVar13 = (undefined4 *)*piVar25;
              }
              pbVar31 = (byte *)0x0;
              piVar25[1] = (int)ppbVar33;
              *puVar13 = 0;
              if (ppbVar33 != (byte **)0x1) goto LAB_0c9338a0;
              piVar12 = (int *)piVar25[2];
              if (piVar12 != (int *)0x0) {
                ppbVar20 = (byte **)piVar12[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (ppbVar33 < ppbVar34) {
            fVar44 = (float)FPRoundInt((float)(uint)piVar25[3] / (float)piVar25[4],0x20,1,0);
            ppbVar37 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
            ppbVar28 = ppbVar33;
            if ((ppbVar34 < (byte **)0x3) ||
               (ppbVar9 = (byte **)((int)ppbVar34 + -1), ((uint)ppbVar9 & (uint)ppbVar34) != 0)) {
              ppbVar37 = (byte **)FUN_0c14b6ec();
              if (ppbVar33 < ppbVar37) {
LAB_0c933d98:
                ppbVar28 = ppbVar37;
                if (ppbVar34 <= ppbVar37) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (ppbVar33 == (byte **)0x0) {
                  iVar7 = *piVar25;
                  *piVar25 = 0;
                  if (iVar7 == 0) {
                    piVar25[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,piVar25[1] << 2);
                    iVar7 = *piVar25;
                    piVar25[1] = 0;
                  }
                  ppbStack_1e0 = (byte **)((int)ppbVar32 << 2);
                  ppbVar34 = (byte **)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar43 = (byte **)0x3fffffff < ppbVar28;
              bVar42 = ppbVar28 == (byte **)0x40000000;
              if (bVar43) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar37) {
                ppbVar9 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar37 + -1)));
                ppbVar37 = (byte **)(1 << ((uint)ppbVar9 & 0xff));
                if (ppbVar33 < ppbVar37) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (ppbVar37 <= ppbVar33) goto LAB_0c93467e;
              ppbVar28 = (byte **)0x1;
            }
            puVar13 = (undefined4 *)FUN_0c689664((int)ppbVar28 * 4);
            iVar7 = *piVar25;
            *piVar25 = (int)puVar13;
            if (iVar7 == 0) {
              piVar25[1] = (int)ppbVar28;
            }
            else {
              FUN_0c688864(iVar7,piVar25[1] << 2);
              puVar13 = (undefined4 *)*piVar25;
              piVar25[1] = (int)ppbVar28;
            }
            pbVar31 = (byte *)0x0;
            *puVar13 = 0;
            if (ppbVar28 == (byte **)0x1) {
              piVar12 = (int *)piVar25[2];
              if (piVar12 != (int *)0x0) {
                ppbVar20 = (byte **)piVar12[1];
LAB_0c935576:
                *(undefined4 *)(*piVar25 + ((uint)ppbVar20 & (uint)pbVar31) * 4) = 0x2013d820;
                uVar17 = (uint)ppbVar20 & (uint)pbVar31;
                piVar27 = (int *)*piVar12;
                while (piVar10 = piVar27, piVar10 != (int *)0x0) {
                  uVar35 = piVar10[1] & (uint)pbVar31;
                  if (uVar35 != uVar17) {
                    if (*(int *)(*piVar25 + uVar35 * 4) == 0) {
                      *(int **)(*piVar25 + uVar35 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar10;
                      *piVar10 = **(undefined4 **)(*piVar25 + uVar35 * 4);
                      **(int **)(*piVar25 + uVar35 * 4) = (int)piVar10;
                      piVar10 = piVar12;
                      uVar35 = uVar17;
                    }
                  }
                  uVar17 = uVar35;
                  piVar12 = piVar10;
                  piVar27 = (int *)*piVar10;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*piVar25 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)ppbVar28 * 4 != iVar7);
              piVar12 = (int *)piVar25[2];
              if (piVar12 != (int *)0x0) {
                pbVar31 = (byte *)((int)ppbVar28 + -1);
                ppbVar20 = (byte **)piVar12[1];
                if (((uint)pbVar31 & (uint)ppbVar28) == 0) goto LAB_0c935576;
                if (ppbVar28 <= ppbVar20) {
                  ppbVar20 = (byte **)((int)ppbVar20 -
                                      (int)ppbVar28 * ((uint)ppbVar20 / (uint)ppbVar28));
                }
                *(undefined4 *)(*piVar25 + (int)ppbVar20 * 4) = 0x2013d820;
LAB_0c933d40:
                ppbVar33 = ppbVar20;
                piVar27 = piVar12;
                piVar12 = (int *)*piVar27;
                if (piVar12 != (int *)0x0) {
                  while( true ) {
                    ppbVar20 = (byte **)piVar12[1];
                    if (ppbVar28 <= ppbVar20) {
                      ppbVar20 = (byte **)((int)ppbVar20 -
                                          (int)ppbVar28 * ((uint)ppbVar20 / (uint)ppbVar28));
                    }
                    if (ppbVar20 == ppbVar33) goto LAB_0c933d40;
                    if (*(int *)(*piVar25 + (int)ppbVar20 * 4) == 0) break;
                    *piVar27 = *piVar12;
                    *piVar12 = **(int **)(*piVar25 + (int)ppbVar20 * 4);
                    **(undefined4 **)(*piVar25 + (int)ppbVar20 * 4) = piVar12;
                    piVar12 = (int *)*piVar27;
                    if (piVar12 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar25 + (int)ppbVar20 * 4) = piVar27;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar7 = *piVar25;
        if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) == 0) {
          ppbVar32 = (byte **)((uint)ppbVar32 & (uint)((int)ppbVar34 + -1));
LAB_0c933c3e:
          ppbStack_1e0 = (byte **)((int)ppbVar32 << 2);
          goto LAB_0c933788;
        }
        if (ppbVar32 < ppbVar34) goto LAB_0c933c3e;
        ppbStack_1e0 = (byte **)(((int)ppbVar32 - (int)ppbVar34 * ((uint)ppbVar32 / (uint)ppbVar34))
                                * 4);
        piVar12 = *(int **)(iVar7 + (int)ppbStack_1e0);
        if (piVar12 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar36 = piVar25[2];
        piVar25[2] = (int)piVar36;
        pbVar31 = (byte *)(iVar7 + (int)ppbStack_1e0);
        pbVar31[0] = 0x20;
        pbVar31[1] = 0xd8;
        pbVar31[2] = 0x13;
        pbVar31[3] = 0x20;
        if (*piVar36 != 0) {
          ppbVar20 = *(byte ***)(*piVar36 + 4);
          if (((uint)ppbVar34 & (uint)((int)ppbVar34 + -1)) == 0) {
            ppbVar20 = (byte **)((uint)ppbVar20 & (uint)((int)ppbVar34 + -1));
          }
          else if (ppbVar34 <= ppbVar20) {
            ppbVar20 = (byte **)((int)ppbVar20 - (int)ppbVar34 * ((uint)ppbVar20 / (uint)ppbVar34));
          }
          *(int **)(*piVar25 + (int)ppbVar20 * 4) = piVar36;
        }
      }
      piVar25[3] = piVar25[3] + 1;
LAB_0c9337a4:
      ppbVar40 = ppbStack_1dc + 5;
      ppbStack_1e4 = ppbStack_1e4 + 5;
      if (ppbStack_1e4 == (byte **)&uStack_148) goto LAB_0c9332bc;
      pbVar31 = (byte *)((int)ppbStack_1dc + 0x13);
      ppbStack_1dc = ppbVar40;
      if ((int)((uint)*pbVar31 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar35 = (uint)(*(byte *)ppbStack_1e4 >> 1);
      ppbVar20 = ppbStack_1dc;
      uVar17 = uVar35;
      if (3 < uVar35) goto LAB_0c933640;
LAB_0c9337da:
      ppbVar33 = ppbVar20;
      uVar30 = uVar17;
      uVar35 = uVar17;
      if (uVar17 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar30 = uVar30 ^ (uint)*(byte *)((int)ppbVar33 + 1) << 8;
    } while( true );
  }
  iVar18 = 0;
  do {
    *(undefined4 *)(*piVar25 + iVar18 * 4) = 0;
    iVar18 = iVar18 + 1;
  } while (iVar7 != iVar18);
  ppbVar20 = (byte **)piVar25[2];
  piVar25[2] = 0;
  piVar25[3] = 0;
  ppbStack_1dc = ppbStack_1e8;
  if (ppbVar20 == (byte **)0x0) goto LAB_0c933616;
  do {
    ppbVar32 = ppbVar20 + 2;
    FUN_0c15daf8(ppbVar32,ppbStack_1dc);
    ppbVar9 = ppbStack_1dc;
    ppbVar20[5] = ppbStack_1dc[3];
    *(byte *)(ppbVar20 + 6) = *(byte *)(ppbStack_1dc + 4);
    ppbVar28 = (byte **)*ppbVar20;
    if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) {
      pbVar31 = ppbVar20[3];
      ppbVar33 = (byte **)ppbVar20[4];
    }
    else {
      pbVar31 = (byte *)(uint)(*(byte *)ppbVar32 >> 1);
      ppbVar33 = (byte **)((int)ppbVar20 + 9);
    }
    pbVar6 = pbVar31;
    if ((byte *)0x3 < pbVar31) {
      ppbVar34 = (byte **)(((uint)(pbVar31 + -4) & 0xfffffffc) + 4 + (int)ppbVar33);
      pbVar11 = pbVar31;
      do {
        ppbVar37 = ppbVar33 + 1;
        pbVar11 = (byte *)((int)pbVar11 * 0x5bd1e995 ^
                          ((int)*ppbVar33 * 0x5bd1e995 ^ (uint)((int)*ppbVar33 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        ppbVar33 = ppbVar37;
      } while (ppbVar34 != ppbVar37);
      pbVar6 = (byte *)((uint)pbVar31 & 3);
      pbVar31 = pbVar11;
      ppbVar33 = ppbVar34;
    }
    if (pbVar6 == (byte *)0x2) {
LAB_0c934ae8:
      pbVar31 = (byte *)((uint)pbVar31 ^ (uint)*(byte *)((int)ppbVar33 + 1) << 8);
LAB_0c932ff0:
      pbVar31 = (byte *)(((uint)pbVar31 ^ (uint)*(byte *)ppbVar33) * 0x5bd1e995);
    }
    else {
      if (pbVar6 == (byte *)0x3) {
        pbVar31 = (byte *)((uint)pbVar31 ^ (uint)*(byte *)((int)ppbVar33 + 2) << 0x10);
        goto LAB_0c934ae8;
      }
      if (pbVar6 == (byte *)0x1) goto LAB_0c932ff0;
    }
    uVar17 = ((uint)pbVar31 ^ (uint)pbVar31 >> 0xd) * 0x5bd1e995;
    ppbVar34 = (byte **)(uVar17 ^ uVar17 >> 0xf);
    ppbVar20[1] = (byte *)ppbVar34;
    ppbVar37 = (byte **)piVar25[1];
    if (ppbVar37 == (byte **)0x0) {
      fVar44 = (float)piVar25[4];
      fVar45 = (float)(piVar25[3] + 1);
      if ((int)((uint)(fVar44 * 0.0 < fVar45) << 0x1f) < 0) {
        ppbVar32 = (byte **)0x0;
LAB_0c934d0e:
        ppbVar34 = (byte **)((int)ppbVar32 + 1);
      }
      else {
        ppbVar34 = (byte **)0x1;
      }
      fVar44 = (float)FPRoundInt(fVar45 / fVar44,0x20,1,0);
      ppbVar32 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (ppbVar32 < ppbVar34) {
        ppbVar32 = ppbVar34;
      }
      if (ppbVar32 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar37) {
          ppbVar32 = (byte **)0x2;
          goto LAB_0c934af4;
        }
        ppbStack_1e0 = ppbVar9;
        ppbStack_1dc = ppbVar20;
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *piVar25;
        *piVar25 = (int)puVar13;
        if (iVar7 != 0) {
          ppbVar32 = (byte **)0x2;
          goto LAB_0c933144;
        }
        ppbVar32 = (byte **)0x2;
        *puVar13 = 0;
        piVar25[1] = 2;
LAB_0c933198:
        iVar7 = 4;
        do {
          *(undefined4 *)(*piVar25 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)ppbVar32 * 4 - iVar7 != 0);
        piVar36 = (int *)piVar25[2];
        ppbVar20 = ppbStack_1dc;
        ppbVar9 = ppbStack_1e0;
        if (piVar36 != (int *)0x0) {
          pbVar31 = (byte *)((int)ppbVar32 + -1);
          ppbVar33 = (byte **)piVar36[1];
          if (((uint)pbVar31 & (uint)ppbVar32) != 0) {
            if (ppbVar32 <= ppbVar33) {
              ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32)
                                  );
            }
            *(undefined4 *)(*piVar25 + (int)ppbVar33 * 4) = 0x2013d820;
            piVar12 = (int *)*piVar36;
joined_r0x0c9331d8:
            if (piVar12 != (int *)0x0) {
              do {
                ppbVar34 = (byte **)piVar12[1];
                if (ppbVar32 <= ppbVar34) {
                  ppbVar34 = (byte **)((int)ppbVar34 -
                                      (int)ppbVar32 * ((uint)ppbVar34 / (uint)ppbVar32));
                }
                if (ppbVar34 != ppbVar33) {
                  if (*(int *)(*piVar25 + (int)ppbVar34 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar25 + (int)ppbVar34 * 4) = piVar36;
                }
                piVar27 = (int *)*piVar12;
                piVar36 = piVar12;
                piVar12 = piVar27;
                ppbVar33 = ppbVar34;
                if (piVar27 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar25 + ((uint)ppbVar33 & (uint)pbVar31) * 4) = 0x2013d820;
          uVar17 = (uint)ppbVar33 & (uint)pbVar31;
          piVar12 = (int *)*piVar36;
          while (piVar27 = piVar12, ppbVar20 = ppbStack_1dc, ppbVar9 = ppbStack_1e0,
                piVar27 != (int *)0x0) {
            uVar35 = piVar27[1] & (uint)pbVar31;
            if (uVar35 != uVar17) {
              if (*(int *)(*piVar25 + uVar35 * 4) == 0) {
                *(int **)(*piVar25 + uVar35 * 4) = piVar36;
              }
              else {
                *piVar36 = *piVar27;
                *piVar27 = **(int **)(*piVar25 + uVar35 * 4);
                **(undefined4 **)(*piVar25 + uVar35 * 4) = piVar27;
                piVar27 = piVar36;
                uVar35 = uVar17;
              }
            }
            uVar17 = uVar35;
            piVar36 = piVar27;
            piVar12 = (int *)*piVar27;
          }
        }
LAB_0c933226:
        ppbVar37 = (byte **)piVar25[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)ppbVar32 + -1) & (uint)ppbVar32) != 0) {
          ppbStack_1e0 = ppbVar9;
          ppbStack_1dc = ppbVar20;
          ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
          ppbVar37 = (byte **)piVar25[1];
          ppbVar20 = ppbStack_1dc;
          ppbVar9 = ppbStack_1e0;
        }
        if (ppbVar37 < ppbVar32) {
          bVar43 = (byte **)0x3fffffff < ppbVar32;
          bVar42 = ppbVar32 == (byte **)0x40000000;
          ppbStack_1e0 = ppbVar9;
          ppbStack_1dc = ppbVar20;
          if (!bVar43) {
            puVar13 = (undefined4 *)FUN_0c689664((int)ppbVar32 << 2);
            iVar7 = *piVar25;
            *piVar25 = (int)puVar13;
            if (iVar7 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar7,piVar25[1] << 2);
              puVar13 = (undefined4 *)*piVar25;
            }
            pbVar31 = (byte *)0x0;
            piVar25[1] = (int)ppbVar32;
            *puVar13 = 0;
            if (ppbVar32 != (byte **)0x1) goto LAB_0c933198;
            piVar36 = (int *)piVar25[2];
            ppbVar20 = ppbStack_1dc;
            ppbVar9 = ppbStack_1e0;
            if (piVar36 != (int *)0x0) {
              ppbVar33 = (byte **)piVar36[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (ppbVar32 < ppbVar37) goto LAB_0c934afa;
      }
      ppbVar15 = (byte **)((int)ppbVar37 + -1);
      ppbVar34 = (byte **)ppbVar20[1];
      iVar7 = *piVar25;
      ppbVar40 = (byte **)((uint)ppbVar37 & (uint)ppbVar15);
LAB_0c933238:
      if (ppbVar40 == (byte **)0x0) goto LAB_0c934b66;
      if (ppbVar37 <= ppbVar34) {
        ppbVar34 = (byte **)((int)ppbVar34 - (int)ppbVar37 * ((uint)ppbVar34 / (uint)ppbVar37));
      }
      puVar16 = *(uint **)(iVar7 + (int)ppbVar34 * 4);
      if (puVar16 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *ppbVar20 = (byte *)piVar25[2];
      piVar25[2] = (int)ppbVar20;
      *(undefined4 *)(*piVar25 + (int)ppbVar34 * 4) = 0x2013d820;
      if (*ppbVar20 != (byte *)0x0) {
        ppbVar33 = *(byte ***)(*ppbVar20 + 4);
        if (ppbVar40 == (byte **)0x0) {
          ppbVar33 = (byte **)((uint)ppbVar33 & (uint)ppbVar15);
        }
        else if (ppbVar37 <= ppbVar33) {
          ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar37 * ((uint)ppbVar33 / (uint)ppbVar37));
        }
        *(byte ***)(*piVar25 + (int)ppbVar33 * 4) = ppbVar20;
      }
    }
    else {
      ppbVar15 = (byte **)((int)ppbVar37 + -1);
      ppbVar40 = (byte **)((uint)ppbVar37 & (uint)ppbVar15);
      ppbStack_1e0 = ppbVar15;
      if (ppbVar40 == (byte **)0x0) {
        ppbStack_1dc = (byte **)((uint)ppbVar15 & (uint)ppbVar34);
LAB_0c933022:
        iVar7 = *piVar25;
        puVar13 = *(undefined4 **)(iVar7 + (int)ppbStack_1dc * 4);
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        ppbVar41 = ppbStack_1dc;
        ppbVar33 = (byte **)*puVar13;
        if (ppbVar33 == (byte **)0x0) goto LAB_0c934d76;
        ppbStack_1ec = ppbVar9;
        iStack_1f8 = iVar7;
        ppbStack_1f4 = ppbVar20;
        ppbStack_1f0 = ppbVar15;
        ppbStack_1e4 = ppbVar28;
        ppbStack_1dc = ppbVar40;
        do {
          ppbVar28 = (byte **)ppbVar33[1];
          if (ppbVar34 != ppbVar28) {
            if (ppbStack_1dc == (byte **)0x0) {
              do {
                if ((ppbVar41 != (byte **)((uint)ppbVar28 & (uint)ppbStack_1e0)) ||
                   (ppbVar33 = (byte **)*ppbVar33, ppbVar33 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar28 = (byte **)ppbVar33[1];
              } while (ppbVar34 != ppbVar28);
            }
            else {
              do {
                if (ppbVar37 <= ppbVar28) {
                  ppbVar28 = (byte **)((int)ppbVar28 -
                                      (int)ppbVar37 * ((uint)ppbVar28 / (uint)ppbVar37));
                }
                if ((ppbVar41 != ppbVar28) ||
                   (ppbVar33 = (byte **)*ppbVar33, ppbVar33 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar28 = (byte **)ppbVar33[1];
              } while (ppbVar34 != ppbVar28);
            }
          }
          bVar1 = *(byte *)(ppbVar33 + 2);
          if ((bVar1 & 1) == 0) {
            pbVar31 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) goto LAB_0c9348c8;
            if (pbVar31 != (byte *)(uint)(*(byte *)ppbVar32 >> 1)) goto LAB_0c9330a4;
            pbVar6 = (byte *)((int)ppbVar20 + 9);
LAB_0c9348fe:
            ppbVar28 = ppbStack_1e4;
            ppbVar15 = ppbStack_1e4;
            ppbVar40 = ppbStack_1dc;
            ppbVar9 = ppbStack_1ec;
            if (pbVar31 == (byte *)0x0) goto joined_r0x0c93492c;
            pbVar6 = pbVar6 + -1;
            ppbVar29 = ppbVar33 + 2;
            while( true ) {
              ppbVar29 = (byte **)((int)ppbVar29 + 1);
              pbVar6 = pbVar6 + 1;
              if (*(byte *)ppbVar29 != *pbVar6) break;
              if ((byte *)((int)ppbVar33 + (int)(pbVar31 + (8 - (int)ppbVar29))) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            pbVar31 = ppbVar33[3];
            if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) {
LAB_0c9348c8:
              if (ppbVar20[3] == pbVar31) {
                pbVar6 = ppbVar20[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                pbVar31 = ppbVar33[4];
                goto LAB_0c93309a;
              }
            }
            else if (pbVar31 == (byte *)(uint)(*(byte *)ppbVar32 >> 1)) {
              pbVar31 = ppbVar33[4];
              pbVar6 = (byte *)((int)ppbVar20 + 9);
LAB_0c93309a:
              iVar7 = FUN_0c130b48(pbVar31,pbVar6);
              ppbVar28 = ppbStack_1e4;
              ppbVar15 = ppbStack_1e4;
              ppbVar40 = ppbStack_1dc;
              ppbVar9 = ppbStack_1ec;
              if (iVar7 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          ppbVar33 = (byte **)*ppbVar33;
        } while (ppbVar33 != (byte **)0x0);
LAB_0c9330aa:
        fVar44 = (float)piVar25[4];
        fVar45 = (float)(piVar25[3] + 1);
        fVar46 = (float)ppbVar37 * fVar44;
        iVar7 = iStack_1f8;
        ppbVar20 = ppbStack_1f4;
        ppbVar9 = ppbStack_1ec;
        ppbVar28 = ppbStack_1e4;
        ppbVar15 = ppbStack_1f0;
        ppbVar40 = ppbStack_1dc;
        if (fVar45 != fVar46 && fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      ppbStack_1dc = ppbVar34;
      if (ppbVar34 < ppbVar37) goto LAB_0c933022;
      ppbStack_1dc = (byte **)((int)ppbVar34 - (int)ppbVar37 * ((uint)ppbVar34 / (uint)ppbVar37));
      iVar7 = *piVar25;
      puVar13 = *(undefined4 **)(iVar7 + (int)ppbStack_1dc * 4);
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar44 = (float)piVar25[4];
      fVar45 = (float)(piVar25[3] + 1);
      if (-1 < (int)((uint)((float)ppbVar37 * fVar44 < fVar45) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      ppbVar32 = (byte **)((int)ppbVar37 * 2);
      if (ppbVar37 < (byte **)0x3) goto LAB_0c934d0e;
      fVar44 = (float)FPRoundInt(fVar45 / fVar44,0x20,1,0);
      ppbVar34 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      if (((uint)ppbStack_1e0 & (uint)ppbVar37) != 0) {
        ppbVar32 = (byte **)((int)ppbVar32 + 1);
      }
      if (ppbVar32 < ppbVar34) {
        ppbVar32 = ppbVar34;
      }
      if (ppbVar32 != (byte **)0x1) goto LAB_0c933114;
      ppbVar32 = (byte **)0x2;
LAB_0c934afa:
      fVar44 = (float)FPRoundInt((float)(uint)piVar25[3] / (float)piVar25[4],0x20,1,0);
      ppbVar34 = (byte **)((uint)(0.0 < fVar44) * (int)fVar44);
      ppbVar33 = ppbVar32;
      if (((byte **)0x2 < ppbVar37) && (((uint)((int)ppbVar37 + -1) & (uint)ppbVar37) == 0)) {
        if ((byte **)0x1 < ppbVar34) {
          ppbVar34 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar34 + -1)) & 0xff));
          if (ppbVar32 < ppbVar34) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (ppbVar34 <= ppbVar32) goto LAB_0c934b30;
        ppbVar33 = (byte **)0x1;
LAB_0c934e5e:
        ppbStack_1e0 = ppbVar9;
        ppbStack_1dc = ppbVar20;
        puVar13 = (undefined4 *)FUN_0c689664((int)ppbVar33 * 4);
        iVar7 = *piVar25;
        *piVar25 = (int)puVar13;
        if (iVar7 == 0) {
          piVar25[1] = (int)ppbVar33;
        }
        else {
          FUN_0c688864(iVar7,piVar25[1] << 2);
          puVar13 = (undefined4 *)*piVar25;
          piVar25[1] = (int)ppbVar33;
        }
        pbVar31 = (byte *)0x0;
        *puVar13 = 0;
        ppbVar20 = ppbStack_1dc;
        ppbVar9 = ppbStack_1e0;
        if (ppbVar33 == (byte **)0x1) {
          piVar36 = (int *)piVar25[2];
          if (piVar36 != (int *)0x0) {
            ppbVar32 = (byte **)piVar36[1];
LAB_0c935690:
            *(undefined4 *)(*piVar25 + ((uint)ppbVar32 & (uint)pbVar31) * 4) = 0x2013d820;
            uVar17 = (uint)ppbVar32 & (uint)pbVar31;
            piVar12 = (int *)*piVar36;
            while (piVar27 = piVar12, piVar27 != (int *)0x0) {
              uVar35 = piVar27[1] & (uint)pbVar31;
              if (uVar35 != uVar17) {
                if (*(int *)(*piVar25 + uVar35 * 4) == 0) {
                  *(int **)(*piVar25 + uVar35 * 4) = piVar36;
                }
                else {
                  *piVar36 = *piVar27;
                  *piVar27 = **(undefined4 **)(*piVar25 + uVar35 * 4);
                  **(int **)(*piVar25 + uVar35 * 4) = (int)piVar27;
                  piVar27 = piVar36;
                  uVar35 = uVar17;
                }
              }
              uVar17 = uVar35;
              piVar36 = piVar27;
              piVar12 = (int *)*piVar27;
            }
          }
        }
        else {
          iVar7 = 4;
          do {
            *(undefined4 *)(*piVar25 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)ppbVar33 * 4 - iVar7 != 0);
          piVar36 = (int *)piVar25[2];
          if (piVar36 != (int *)0x0) {
            pbVar31 = (byte *)((int)ppbVar33 + -1);
            ppbVar32 = (byte **)piVar36[1];
            if (((uint)pbVar31 & (uint)ppbVar33) == 0) goto LAB_0c935690;
            if (ppbVar33 <= ppbVar32) {
              ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar33 * ((uint)ppbVar32 / (uint)ppbVar33)
                                  );
            }
            *(undefined4 *)(*piVar25 + (int)ppbVar32 * 4) = 0x2013d820;
            for (piVar12 = (int *)*piVar36; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
              ppbVar34 = (byte **)piVar12[1];
              if (ppbVar33 <= ppbVar34) {
                ppbVar34 = (byte **)((int)ppbVar34 -
                                    (int)ppbVar33 * ((uint)ppbVar34 / (uint)ppbVar33));
              }
              if (ppbVar34 != ppbVar32) {
                if (*(int *)(*piVar25 + (int)ppbVar34 * 4) == 0) {
                  *(int **)(*piVar25 + (int)ppbVar34 * 4) = piVar36;
                }
                else {
                  *piVar36 = *piVar12;
                  *piVar12 = **(int **)(*piVar25 + (int)ppbVar34 * 4);
                  **(undefined4 **)(*piVar25 + (int)ppbVar34 * 4) = piVar12;
                  piVar12 = piVar36;
                  ppbVar34 = ppbVar32;
                }
              }
              piVar36 = piVar12;
              ppbVar32 = ppbVar34;
            }
          }
        }
        goto LAB_0c933226;
      }
      ppbStack_1e0 = ppbVar9;
      ppbStack_1dc = ppbVar20;
      ppbVar34 = (byte **)FUN_0c14b6ec(ppbVar34);
      ppbVar20 = ppbStack_1dc;
      ppbVar9 = ppbStack_1e0;
      if (ppbVar32 < ppbVar34) {
LAB_0c934e50:
        ppbVar33 = ppbVar34;
        if (ppbVar37 <= ppbVar34) goto LAB_0c933226;
LAB_0c934e56:
        bVar43 = (byte **)0x3fffffff < ppbVar33;
        bVar42 = ppbVar33 == (byte **)0x40000000;
        if (!bVar43) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (ppbVar32 != (byte **)0x0) goto LAB_0c934e56;
      iVar7 = *piVar25;
      *piVar25 = 0;
      if (iVar7 == 0) {
        piVar25[1] = 0;
        iVar7 = 0;
      }
      else {
        ppbStack_1e0 = ppbVar9;
        ppbStack_1dc = ppbVar20;
        FUN_0c688864(iVar7,piVar25[1] << 2);
        iVar7 = *piVar25;
        piVar25[1] = 0;
        ppbVar20 = ppbStack_1dc;
        ppbVar9 = ppbStack_1e0;
      }
      ppbVar37 = (byte **)0x0;
      ppbVar15 = (byte **)0xffffffff;
      ppbVar34 = (byte **)ppbVar20[1];
LAB_0c934b66:
      ppbVar34 = (byte **)((uint)ppbVar34 & (uint)ppbVar15);
      puVar16 = *(uint **)(iVar7 + (int)ppbVar34 * 4);
      ppbVar40 = (byte **)0x0;
      if (puVar16 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *ppbVar20 = (byte *)*puVar16;
      *puVar16 = (uint)ppbVar20;
    }
    piVar25[3] = piVar25[3] + 1;
    ppbVar15 = ppbStack_1e4;
    ppbVar40 = ppbStack_1dc;
joined_r0x0c93492c:
    ppbVar20 = ppbVar28;
    ppbStack_1e4 = ppbVar9 + 5;
    if (ppbVar20 == (byte **)0x0) {
      if (ppbStack_1e4 != (byte **)&uStack_148) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar42 = ppbStack_1e4 != (byte **)&uStack_148;
    ppbStack_1dc = ppbStack_1e4;
    ppbStack_1e4 = ppbVar15;
  } while (bVar42);
  bVar1 = *(byte *)(ppbVar20 + 2);
  ppbVar33 = (byte **)*ppbVar20;
  ppbStack_1dc = ppbVar40;
  while( true ) {
    ppbVar28 = ppbVar33;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar20[4],(uint)ppbVar20[2] & 0xfffffffe);
      FUN_0c688864(ppbVar20,0x1c);
    }
    else {
      FUN_0c688864(ppbVar20,0x1c);
    }
    ppbVar40 = ppbStack_1dc;
    if (ppbVar28 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar28 + 2);
    ppbVar33 = (byte **)*ppbVar28;
    ppbVar20 = ppbVar28;
  }
LAB_0c9332bc:
  ppbStack_1dc = ppbVar40;
  if ((int)((uint)*(byte *)(ppbStack_1e8 + 0xf) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_1e8[0x11],(uint)ppbStack_1e8[0xf] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(ppbStack_1e8 + 10) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_1e8[0xc],(uint)ppbStack_1e8[10] & 0xfffffffe);
  }
  ppbVar20 = (byte **)((uint)*(byte *)(ppbStack_1e8 + 5) << 0x1f);
  if ((int)ppbVar20 < 0) {
    FUN_0c688864(ppbStack_1e8[7],(uint)ppbStack_1e8[5] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)ppbStack_1e8 << 0x1f) < 0) {
    ppbVar32 = (byte **)0x2013d80c;
    FUN_0c688864(ppbStack_1e8[2],(uint)*ppbStack_1e8 & 0xfffffffe);
    ppbVar9 = (byte **)(uint)bRam2013d80c;
    if (-1 < (int)ppbVar9 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    ppbVar33 = (byte **)ppbVar32[1];
    pbVar31 = ppbVar32[2];
    if (ppbVar33 < (byte **)0xb) {
      uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar33 << 1));
      pbVar6 = (byte *)((int)&uStack_148 + 1);
    }
    else {
      bVar43 = (byte **)0xffffffee < ppbVar33;
      bVar42 = ppbVar33 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
      pbVar6 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
      uStack_148 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
      ppbStack_144 = ppbVar33;
      pbStack_140 = pbVar6;
    }
    func_0x0ca00680(pbVar6,pbVar31,(byte *)((int)ppbVar33 + 1));
  }
  else {
    ppbVar9 = (byte **)(uint)*(byte *)_FUN_0c9334a0;
    ppbVar32 = _FUN_0c9334a0;
    if ((int)ppbVar9 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_148 = *ppbVar32;
    ppbStack_144 = (byte **)ppbVar32[1];
    pbStack_140 = ppbVar32[2];
  }
  ppbVar20 = (byte **)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_148,0x2013d840);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
  }
  ppbVar9 = (byte **)(uint)*(byte *)ppbVar32;
  if ((int)ppbVar9 << 0x1f < 0) {
    ppbVar33 = (byte **)ppbVar32[1];
    pbVar31 = ppbVar32[2];
    if (ppbVar33 < (byte **)0xb) {
      uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar33 << 1));
      pbVar6 = (byte *)((int)&uStack_148 + 1);
    }
    else {
      bVar43 = (byte **)0xffffffee < ppbVar33;
      bVar42 = ppbVar33 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
      pbVar6 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
      uStack_148 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
      ppbStack_144 = ppbVar33;
      pbStack_140 = pbVar6;
    }
    func_0x0ca00680(pbVar6,pbVar31,(byte *)((int)ppbVar33 + 1));
  }
  else {
    uStack_148 = *ppbVar32;
    ppbStack_144 = (byte **)ppbVar32[1];
    pbStack_140 = ppbVar32[2];
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c93119c(&uStack_148,0x2013d82c,uVar8);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
  }
  ppbVar9 = (byte **)(uint)*(byte *)ppbVar32;
  if (-1 < (int)ppbVar9 << 0x1f) {
    uStack_148 = *ppbVar32;
    ppbStack_144 = (byte **)ppbVar32[1];
    pbStack_140 = ppbVar32[2];
    goto LAB_0c93335a;
  }
  ppbVar33 = (byte **)ppbVar32[1];
  pbVar31 = ppbVar32[2];
  if (ppbVar33 < (byte **)0xb) {
    uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar33 << 1));
    pbVar6 = (byte *)((int)&uStack_148 + 1);
  }
  else {
    bVar43 = (byte **)0xffffffee < ppbVar33;
    bVar42 = ppbVar33 == (byte **)0xffffffef;
    ppbVar20 = (byte **)((int)ppbVar9 << 0x1f);
    if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
    pbVar6 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
    uStack_148 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
    ppbStack_144 = ppbVar33;
    pbStack_140 = pbVar6;
  }
  func_0x0ca00680(pbVar6,pbVar31,(byte *)((int)ppbVar33 + 1));
LAB_0c93335a:
  uVar8 = FUN_0c8cb8ac();
  FUN_0c931d60(&uStack_148,0x2013d818,uVar8);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
    return;
  }
  return;
}


