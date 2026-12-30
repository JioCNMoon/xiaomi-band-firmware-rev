// FUN_0c931de0 @ 0xc931de0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c931de0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  byte **ppbVar8;
  int *piVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 *puVar12;
  char *pcVar13;
  byte **ppbVar14;
  uint *puVar15;
  byte *extraout_r1;
  int iVar16;
  int iVar17;
  byte **ppbVar18;
  undefined1 uVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  int *piVar24;
  uint uVar25;
  int *piVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  uint unaff_r4;
  uint uVar29;
  byte *pbVar30;
  byte **ppbVar31;
  int *unaff_r5;
  byte **ppbVar32;
  byte **ppbVar33;
  uint unaff_r6;
  int *piVar34;
  byte **ppbVar35;
  int *unaff_r7;
  uint unaff_r8;
  byte *pbVar36;
  int iVar37;
  uint uVar38;
  byte *unaff_r10;
  byte *unaff_r11;
  byte **ppbVar39;
  int in_lr;
  byte **ppbVar40;
  char in_ZR;
  bool bVar41;
  bool bVar42;
  float fVar43;
  float fVar44;
  float fVar45;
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
  
  uVar29 = unaff_r4 ^ unaff_r4 >> 0xf;
  unaff_r7[5] = param_3;
  if (in_ZR == '\0') {
    uVar22 = uVar29;
    if (unaff_r6 <= uVar29) {
      uVar22 = uVar29 - unaff_r6 * (uVar29 / unaff_r6);
    }
  }
  else {
    uVar22 = uVar29 & param_4;
  }
  piVar20 = *(int **)(*unaff_r5 + uVar22 * 4);
  if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
    unaff_r7[3] = (int)unaff_r10;
    unaff_r7[2] = (int)unaff_r11;
    unaff_r7[1] = (int)unaff_r5;
    do {
      uVar21 = piVar20[1];
      if (uVar29 == uVar21) {
LAB_0c931e44:
        uVar21 = (uint)*(byte *)(piVar20 + 2);
        piVar24 = piVar20 + 2;
        if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c931e50;
LAB_0c9321a8:
        if (unaff_r8 == uVar21 >> 1) {
          if (unaff_r8 != 0) {
            pcVar13 = (char *)(in_lr + -1);
            piVar34 = piVar24;
            while( true ) {
              piVar34 = (int *)((int)piVar34 + 1);
              pcVar13 = pcVar13 + 1;
              if (*(char *)piVar34 != *pcVar13) break;
              if ((char *)((int)piVar24 + ((uVar21 >> 1) - (int)piVar34)) == (char *)0x0)
              goto LAB_0c9321d6;
            }
            goto LAB_0c931e6a;
          }
          goto LAB_0c9321d6;
        }
      }
      else {
        if (unaff_r7[5] != 0) {
          do {
            if (unaff_r6 <= uVar21) {
              uVar21 = uVar21 - unaff_r6 * (uVar21 / unaff_r6);
            }
            if ((uVar22 != uVar21) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
            goto LAB_0c931e70;
            uVar21 = piVar20[1];
          } while (uVar29 != uVar21);
          goto LAB_0c931e44;
        }
        do {
          if ((uVar22 != (param_4 & uVar21)) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
          goto LAB_0c931e70;
          uVar21 = piVar20[1];
        } while (uVar29 != uVar21);
        uVar21 = (uint)*(byte *)(piVar20 + 2);
        piVar24 = piVar20 + 2;
        if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c9321a8;
LAB_0c931e50:
        if ((piVar24[1] == unaff_r8) && (iVar6 = FUN_0c130b48(piVar24[2]), iVar6 == 0)) {
LAB_0c9321d6:
          unaff_r5 = (int *)unaff_r7[1];
          unaff_r11 = (byte *)unaff_r7[2];
          if (unaff_r7[3] != 0) goto LAB_0c9320a0;
          goto LAB_0c9321e4;
        }
      }
LAB_0c931e6a:
      piVar20 = (int *)*piVar20;
    } while (piVar20 != (int *)0x0);
LAB_0c931e70:
    unaff_r5 = (int *)unaff_r7[1];
    unaff_r11 = (byte *)unaff_r7[2];
    unaff_r10 = (byte *)unaff_r7[3];
  }
  piVar24 = unaff_r7 + 8;
  unaff_r7[7] = (int)piVar24;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  piVar20 = piVar24;
  if (unaff_r10 == (byte *)0x0) {
    iVar6 = *(int *)(unaff_r11 + 4);
    iVar16 = *(int *)(unaff_r11 + 8);
    unaff_r7[10] = *(int *)unaff_r11;
    unaff_r7[0xb] = iVar6;
    unaff_r7[0xc] = iVar16;
LAB_0c931eba:
    unaff_r7[0xd] = (int)piVar20;
    unaff_r7[0xe] = unaff_r7[8];
    unaff_r7[0xf] = unaff_r7[9];
    if (unaff_r7[9] == 0) {
      bVar1 = *(byte *)(unaff_r7 + 10);
      *unaff_r7 = (int)(unaff_r7 + 0xe);
      unaff_r7[0xd] = (int)(unaff_r7 + 0xe);
      if ((bVar1 & 1) != 0) goto LAB_0c931ee6;
LAB_0c932560:
      uVar29 = (uint)(bVar1 >> 1);
      unaff_r7[5] = (int)unaff_r7 + 0x29;
    }
    else {
      *(int **)(unaff_r7[8] + 8) = unaff_r7 + 0xe;
      *unaff_r7 = (int)(unaff_r7 + 0xe);
      bVar1 = *(byte *)(unaff_r7 + 10);
      unaff_r7[7] = (int)piVar24;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      if ((bVar1 & 1) == 0) goto LAB_0c932560;
LAB_0c931ee6:
      uVar29 = unaff_r7[0xb];
      unaff_r7[5] = unaff_r7[0xc];
    }
    uVar22 = uVar29;
    if (uVar29 < 4) {
      pbVar30 = (byte *)unaff_r7[5];
      uVar21 = uVar29;
    }
    else {
      pbVar30 = (byte *)unaff_r7[5] + (uVar29 - 4 & 0xfffffffc) + 4;
      pbVar36 = (byte *)unaff_r7[5];
      do {
        pbVar10 = pbVar36 + 4;
        uVar22 = (*(int *)pbVar36 * 0x5bd1e995 ^ (uint)(*(int *)pbVar36 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995 ^ uVar22 * 0x5bd1e995;
        pbVar36 = pbVar10;
      } while (pbVar10 != pbVar30);
      uVar21 = uVar29 & 3;
    }
    if (uVar21 == 2) {
LAB_0c9325ac:
      uVar22 = uVar22 ^ (uint)pbVar30[1] << 8;
LAB_0c931f3a:
      uVar22 = (*pbVar30 ^ uVar22) * 0x5bd1e995;
    }
    else {
      if (uVar21 == 3) {
        uVar22 = uVar22 ^ (uint)pbVar30[2] << 0x10;
        goto LAB_0c9325ac;
      }
      if (uVar21 == 1) goto LAB_0c931f3a;
    }
    pbVar36 = (byte *)unaff_r5[1];
    uVar22 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    pbVar10 = (byte *)(uVar22 ^ uVar22 >> 0xf);
    if (pbVar36 == (byte *)0x0) {
      unaff_r7[2] = 0;
    }
    else {
      pbVar30 = pbVar36 + -1;
      unaff_r7[1] = (uint)pbVar36 & (uint)pbVar30;
      if (((uint)pbVar36 & (uint)pbVar30) == 0) {
        unaff_r10 = (byte *)((uint)pbVar10 & (uint)pbVar30);
      }
      else {
        unaff_r10 = pbVar10;
        if (pbVar36 <= pbVar10) {
          unaff_r10 = pbVar10 + -((int)pbVar36 * ((uint)pbVar10 / (uint)pbVar36));
        }
      }
      piVar20 = *(int **)(*unaff_r5 + (int)unaff_r10 * 4);
      unaff_r7[2] = (int)unaff_r10 << 2;
      if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
        unaff_r7[3] = (int)unaff_r5;
        do {
          pbVar23 = (byte *)piVar20[1];
          if (pbVar10 == pbVar23) {
LAB_0c931fb0:
            uVar22 = (uint)*(byte *)(piVar20 + 2);
            piVar24 = piVar20 + 2;
            if ((int)(uVar22 << 0x1f) < 0) goto LAB_0c931fbc;
LAB_0c932518:
            if (uVar29 == uVar22 >> 1) {
              if (uVar29 != 0) {
                pcVar13 = (char *)(unaff_r7[5] + -1);
                piVar34 = piVar24;
                while( true ) {
                  piVar34 = (int *)((int)piVar34 + 1);
                  pcVar13 = pcVar13 + 1;
                  if (*(char *)piVar34 != *pcVar13) break;
                  if ((char *)((int)piVar24 + ((uVar22 >> 1) - (int)piVar34)) == (char *)0x0)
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
                if (pbVar36 <= pbVar23) {
                  pbVar23 = pbVar23 + -((int)pbVar36 * ((uint)pbVar23 / (uint)pbVar36));
                }
                if ((unaff_r10 != pbVar23) || (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0))
                goto LAB_0c931fdc;
                pbVar23 = (byte *)piVar20[1];
              } while (pbVar10 != pbVar23);
              goto LAB_0c931fb0;
            }
            do {
              if ((unaff_r10 != (byte *)((uint)pbVar23 & (uint)pbVar30)) ||
                 (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c931fdc;
              pbVar23 = (byte *)piVar20[1];
            } while (pbVar10 != pbVar23);
            uVar22 = (uint)*(byte *)(piVar20 + 2);
            piVar24 = piVar20 + 2;
            if (-1 < (int)(uVar22 << 0x1f)) goto LAB_0c932518;
LAB_0c931fbc:
            if ((piVar24[1] == uVar29) &&
               (iVar6 = FUN_0c130b48(piVar24[2],unaff_r7[5],uVar29), iVar6 == 0)) {
LAB_0c932548:
              unaff_r5 = (int *)unaff_r7[3];
              goto LAB_0c932074;
            }
          }
LAB_0c931fd6:
          piVar20 = (int *)*piVar20;
        } while (piVar20 != (int *)0x0);
LAB_0c931fdc:
        unaff_r5 = (int *)unaff_r7[3];
      }
    }
    piVar20 = (int *)FUN_0c689664(0x20);
    if (piVar20 + 2 != (int *)0x0) {
      unaff_r10 = (byte *)unaff_r7[0xe];
      iVar37 = unaff_r7[0xf];
      piVar20[5] = unaff_r7[0xd];
      piVar20[6] = (int)unaff_r10;
      iVar6 = unaff_r7[10];
      iVar16 = unaff_r7[0xb];
      iVar17 = unaff_r7[0xc];
      piVar20[7] = iVar37;
      unaff_r7[10] = 0;
      piVar20[2] = iVar6;
      piVar20[3] = iVar16;
      piVar20[4] = iVar17;
      unaff_r7[0xb] = 0;
      unaff_r7[0xc] = 0;
      if (iVar37 == 0) {
        piVar20[5] = (int)(piVar20 + 6);
      }
      else {
        *(int **)(unaff_r10 + 8) = piVar20 + 6;
        unaff_r7[0xf] = 0;
        unaff_r7[0xd] = *unaff_r7;
        unaff_r7[0xe] = 0;
      }
    }
    fVar43 = (float)unaff_r5[4];
    fVar45 = (float)(unaff_r5[3] + 1);
    fVar44 = (float)pbVar36 * fVar43;
    piVar20[1] = (int)pbVar10;
    *piVar20 = 0;
    if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
      if (pbVar36 == (byte *)0x0) {
        pbVar23 = (byte *)0x1;
        goto LAB_0c9325c4;
      }
      iVar6 = *unaff_r5;
      iVar16 = unaff_r7[2];
    }
    else {
      pbVar23 = (byte *)((int)pbVar36 * 2);
      if (pbVar36 < (byte *)0x3) {
        pbVar23 = pbVar23 + 1;
      }
      else if (((uint)(pbVar36 + -1) & (uint)pbVar36) != 0) {
        pbVar23 = pbVar23 + 1;
      }
LAB_0c9325c4:
      fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
      pbVar30 = (byte *)((uint)(0.0 < fVar43) * (int)fVar43);
      if (pbVar30 < pbVar23) {
        pbVar30 = pbVar23;
      }
      if (pbVar30 == (byte *)0x1) {
        pbVar36 = (byte *)unaff_r5[1];
        if ((byte *)0x1 < pbVar36) {
          pbVar30 = (byte *)0x2;
          goto LAB_0c9326f4;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r5;
        *unaff_r5 = (int)puVar12;
        if (iVar6 != 0) {
          pbVar30 = (byte *)0x2;
LAB_0c93260c:
          FUN_0c688864(iVar6,unaff_r5[1] << 2);
          puVar12 = (undefined4 *)*unaff_r5;
          goto LAB_0c932616;
        }
        pbVar30 = (byte *)0x2;
        *puVar12 = 0;
        unaff_r5[1] = 2;
LAB_0c932628:
        iVar6 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar12 + iVar6) = 0;
          iVar6 = iVar6 + 4;
          if ((int)pbVar30 * 4 == iVar6) break;
          puVar12 = (undefined4 *)*unaff_r5;
        }
        piVar24 = (int *)unaff_r5[2];
        if (piVar24 != (int *)0x0) {
          pbVar36 = pbVar30 + -1;
          pbVar23 = (byte *)piVar24[1];
          if (((uint)pbVar36 & (uint)pbVar30) == 0) {
LAB_0c93290c:
            *(int **)(*unaff_r5 + ((uint)pbVar23 & (uint)pbVar36) * 4) = unaff_r5 + 2;
            uVar29 = (uint)pbVar23 & (uint)pbVar36;
            piVar34 = (int *)*piVar24;
            while (piVar11 = piVar34, piVar11 != (int *)0x0) {
              uVar22 = piVar11[1] & (uint)pbVar36;
              if (uVar22 != uVar29) {
                if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar22 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar11;
                  *piVar11 = **(undefined4 **)(*unaff_r5 + uVar22 * 4);
                  **(int **)(*unaff_r5 + uVar22 * 4) = (int)piVar11;
                  uVar22 = uVar29;
                  piVar11 = piVar24;
                }
              }
              uVar29 = uVar22;
              piVar24 = piVar11;
              piVar34 = (int *)*piVar11;
            }
          }
          else {
            if (pbVar30 <= pbVar23) {
              pbVar23 = pbVar23 + -((int)pbVar30 * ((uint)pbVar23 / (uint)pbVar30));
            }
            *(int **)(*unaff_r5 + (int)pbVar23 * 4) = unaff_r5 + 2;
            for (piVar34 = (int *)*piVar24; piVar34 != (int *)0x0; piVar34 = (int *)*piVar34) {
              pbVar36 = (byte *)piVar34[1];
              if (pbVar30 <= pbVar36) {
                pbVar36 = pbVar36 + -((int)pbVar30 * ((uint)pbVar36 / (uint)pbVar30));
              }
              if (pbVar36 != pbVar23) {
                if (*(int *)(*unaff_r5 + (int)pbVar36 * 4) == 0) {
                  *(int **)(*unaff_r5 + (int)pbVar36 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar34;
                  *piVar34 = **(int **)(*unaff_r5 + (int)pbVar36 * 4);
                  **(undefined4 **)(*unaff_r5 + (int)pbVar36 * 4) = piVar34;
                  pbVar36 = pbVar23;
                  piVar34 = piVar24;
                }
              }
              piVar24 = piVar34;
              pbVar23 = pbVar36;
            }
          }
        }
LAB_0c9326ba:
        pbVar36 = (byte *)unaff_r5[1];
LAB_0c9326be:
        iVar6 = *unaff_r5;
        if (((uint)(pbVar36 + -1) & (uint)pbVar36) == 0) {
          pbVar10 = (byte *)((uint)pbVar10 & (uint)(pbVar36 + -1));
        }
        else if (pbVar36 <= pbVar10) {
          iVar16 = ((int)pbVar10 - (int)pbVar36 * ((uint)pbVar10 / (uint)pbVar36)) * 4;
          unaff_r7[2] = iVar16;
          goto LAB_0c932060;
        }
      }
      else {
        if (((uint)(pbVar30 + -1) & (uint)pbVar30) != 0) {
          pbVar30 = (byte *)FUN_0c14b6ec(pbVar30);
        }
        pbVar36 = (byte *)unaff_r5[1];
        if (pbVar36 < pbVar30) {
          if ((byte *)0x3fffffff < pbVar30) goto LAB_0c932a46;
          puVar12 = (undefined4 *)FUN_0c689664((int)pbVar30 << 2);
          iVar6 = *unaff_r5;
          *unaff_r5 = (int)puVar12;
          if (iVar6 != 0) goto LAB_0c93260c;
LAB_0c932616:
          pbVar36 = (byte *)0x0;
          unaff_r5[1] = (int)pbVar30;
          *puVar12 = 0;
          if (pbVar30 != (byte *)0x1) {
            puVar12 = (undefined4 *)*unaff_r5;
            goto LAB_0c932628;
          }
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            pbVar23 = (byte *)piVar24[1];
            goto LAB_0c93290c;
          }
          goto LAB_0c9326ba;
        }
LAB_0c9326f4:
        if (pbVar36 <= pbVar30) goto LAB_0c9326be;
        fVar43 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
        pbVar23 = (byte *)((uint)(0.0 < fVar43) * (int)fVar43);
        unaff_r10 = pbVar30;
        if (((byte *)0x2 < pbVar36) && (((uint)(pbVar36 + -1) & (uint)pbVar36) == 0)) {
          if ((byte *)0x1 < pbVar23) {
            pbVar23 = (byte *)(1 << (0x20U - LZCOUNT(pbVar23 + -1) & 0xff));
            if (pbVar30 < pbVar23) goto LAB_0c932728;
            goto LAB_0c93272c;
          }
          if (pbVar23 <= pbVar30) goto LAB_0c93298a;
          unaff_r10 = (byte *)0x1;
LAB_0c932734:
          puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
          iVar6 = *unaff_r5;
          *unaff_r5 = (int)puVar12;
          if (iVar6 == 0) {
            unaff_r5[1] = (int)unaff_r10;
          }
          else {
            FUN_0c688864(iVar6,unaff_r5[1] << 2);
            puVar12 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = (int)unaff_r10;
          }
          *puVar12 = 0;
          if (unaff_r10 == (byte *)0x1) {
            piVar24 = (int *)unaff_r5[2];
            if (piVar24 != (int *)0x0) {
              pbVar36 = (byte *)0x0;
              pbVar30 = (byte *)piVar24[1];
LAB_0c9329e2:
              *(int **)(*unaff_r5 + ((uint)pbVar30 & (uint)pbVar36) * 4) = unaff_r5 + 2;
              uVar29 = (uint)pbVar30 & (uint)pbVar36;
              piVar34 = (int *)*piVar24;
              while (piVar11 = piVar34, piVar11 != (int *)0x0) {
                uVar22 = piVar11[1] & (uint)pbVar36;
                if (uVar22 != uVar29) {
                  if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r5 + uVar22 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar11;
                    *piVar11 = **(undefined4 **)(*unaff_r5 + uVar22 * 4);
                    **(int **)(*unaff_r5 + uVar22 * 4) = (int)piVar11;
                    uVar22 = uVar29;
                    piVar11 = piVar24;
                  }
                }
                uVar29 = uVar22;
                piVar24 = piVar11;
                piVar34 = (int *)*piVar11;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r10 * 4 != iVar6);
            piVar24 = (int *)unaff_r5[2];
            if (piVar24 != (int *)0x0) {
              pbVar36 = unaff_r10 + -1;
              pbVar30 = (byte *)piVar24[1];
              if (((uint)unaff_r10 & (uint)pbVar36) == 0) goto LAB_0c9329e2;
              if (unaff_r10 <= pbVar30) {
                pbVar30 = pbVar30 + -((int)unaff_r10 * ((uint)pbVar30 / (uint)unaff_r10));
              }
              *(int **)(*unaff_r5 + (int)pbVar30 * 4) = unaff_r5 + 2;
              for (piVar34 = (int *)*piVar24; piVar34 != (int *)0x0; piVar34 = (int *)*piVar34) {
                pbVar36 = (byte *)piVar34[1];
                if (unaff_r10 <= pbVar36) {
                  pbVar36 = pbVar36 + -((int)unaff_r10 * ((uint)pbVar36 / (uint)unaff_r10));
                }
                if (pbVar36 != pbVar30) {
                  if (*(int *)(*unaff_r5 + (int)pbVar36 * 4) == 0) {
                    *(int **)(*unaff_r5 + (int)pbVar36 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar34;
                    *piVar34 = **(int **)(*unaff_r5 + (int)pbVar36 * 4);
                    **(undefined4 **)(*unaff_r5 + (int)pbVar36 * 4) = piVar34;
                    pbVar36 = pbVar30;
                    piVar34 = piVar24;
                  }
                }
                piVar24 = piVar34;
                pbVar30 = pbVar36;
              }
            }
          }
          goto LAB_0c9326ba;
        }
        pbVar23 = (byte *)FUN_0c14b6ec();
        if (pbVar30 < pbVar23) {
LAB_0c932728:
          unaff_r10 = pbVar23;
          if (pbVar36 <= pbVar23) goto LAB_0c9326ba;
LAB_0c93272c:
          if ((byte *)0x3fffffff < unaff_r10) goto LAB_0c932a46;
          goto LAB_0c932734;
        }
LAB_0c93298a:
        if (pbVar30 != (byte *)0x0) goto LAB_0c93272c;
        iVar6 = *unaff_r5;
        *unaff_r5 = 0;
        if (iVar6 == 0) {
          unaff_r5[1] = 0;
          iVar6 = 0;
        }
        else {
          FUN_0c688864(iVar6,unaff_r5[1] << 2);
          iVar6 = *unaff_r5;
          unaff_r5[1] = 0;
        }
        pbVar36 = (byte *)0x0;
      }
      iVar16 = (int)pbVar10 << 2;
      unaff_r7[2] = iVar16;
    }
LAB_0c932060:
    piVar24 = *(int **)(iVar6 + iVar16);
    if (piVar24 == (int *)0x0) {
      iVar16 = unaff_r5[2];
      unaff_r5[2] = (int)piVar20;
      *piVar20 = iVar16;
      *(int **)(iVar6 + unaff_r7[2]) = unaff_r5 + 2;
      if (*piVar20 != 0) {
        pbVar30 = *(byte **)(*piVar20 + 4);
        if (((uint)pbVar36 & (uint)(pbVar36 + -1)) == 0) {
          pbVar30 = (byte *)((uint)pbVar30 & (uint)(pbVar36 + -1));
        }
        else if (pbVar36 <= pbVar30) {
          pbVar30 = pbVar30 + -((int)pbVar36 * ((uint)pbVar30 / (uint)pbVar36));
        }
        *(int **)(*unaff_r5 + (int)pbVar30 * 4) = piVar20;
      }
    }
    else {
      *piVar20 = *piVar24;
      *piVar24 = (int)piVar20;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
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
    unaff_r6 = unaff_r5[1];
    if ((*unaff_r11 & 1) == 0) {
LAB_0c9321e4:
      pbVar36 = unaff_r11 + 1;
      uVar29 = (uint)(*unaff_r11 >> 1);
      uVar22 = uVar29;
      pbVar30 = pbVar36;
      if (3 < uVar29) goto LAB_0c9320ac;
LAB_0c9321f6:
      uVar21 = uVar29;
      uVar22 = uVar29;
      pbVar30 = pbVar36;
      if (uVar29 != 2) goto LAB_0c9320e4;
LAB_0c932202:
      uVar29 = uVar29 ^ (uint)pbVar36[1] << 8;
    }
    else {
LAB_0c9320a0:
      uVar29 = *(uint *)(unaff_r11 + 4);
      pbVar36 = *(byte **)(unaff_r11 + 8);
      uVar22 = uVar29;
      pbVar30 = pbVar36;
      if (uVar29 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
      pbVar36 = pbVar30 + (uVar22 - 4 & 0xfffffffc) + 4;
      pbVar10 = pbVar30;
      uVar29 = uVar22;
      do {
        pbVar23 = pbVar10 + 4;
        uVar29 = uVar29 * 0x5bd1e995 ^
                 (*(int *)pbVar10 * 0x5bd1e995 ^ (uint)(*(int *)pbVar10 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar10 = pbVar23;
      } while (pbVar23 != pbVar36);
      uVar21 = uVar22 & 3;
      if ((uVar22 & 3) == 2) goto LAB_0c932202;
LAB_0c9320e4:
      if (uVar21 == 3) {
        uVar29 = uVar29 ^ (uint)pbVar36[2] << 0x10 ^ (uint)pbVar36[1] << 8;
      }
      else if (uVar21 != 1) goto LAB_0c9320f8;
    }
    uVar29 = (*pbVar36 ^ uVar29) * 0x5bd1e995;
LAB_0c9320f8:
    if (unaff_r6 != 0) {
      uVar29 = (uVar29 ^ uVar29 >> 0xd) * 0x5bd1e995;
      uVar21 = unaff_r6 - 1;
      uVar29 = uVar29 ^ uVar29 >> 0xf;
      unaff_r7[5] = uVar21 & unaff_r6;
      if ((uVar21 & unaff_r6) == 0) {
        uVar38 = uVar29 & uVar21;
      }
      else {
        uVar38 = uVar29;
        if (unaff_r6 <= uVar29) {
          uVar38 = uVar29 - unaff_r6 * (uVar29 / unaff_r6);
        }
      }
      piVar20 = *(int **)(*unaff_r5 + uVar38 * 4);
      if (piVar20 != (int *)0x0) {
        for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
          uVar25 = piVar20[1];
          if (uVar29 == uVar25) {
LAB_0c93214a:
            uVar25 = (uint)*(byte *)(piVar20 + 2);
            unaff_r10 = (byte *)(piVar20 + 2);
            if ((int)(uVar25 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
            if (uVar22 == uVar25 >> 1) {
              if (uVar22 != 0) {
                pbVar10 = pbVar30 + -1;
                pbVar36 = unaff_r10;
                while( true ) {
                  pbVar36 = pbVar36 + 1;
                  pbVar10 = pbVar10 + 1;
                  if (*pbVar36 != *pbVar10) break;
                  if (unaff_r10 + ((uVar25 >> 1) - (int)pbVar36) == (byte *)0x0) goto LAB_0c932258;
                }
                goto LAB_0c932176;
              }
              goto LAB_0c932258;
            }
          }
          else {
            if (unaff_r7[5] != 0) {
              do {
                while (unaff_r6 <= uVar25) {
                  if (uVar38 != uVar25 - unaff_r6 * (uVar25 / unaff_r6)) {
                    return;
                  }
                  piVar20 = (int *)*piVar20;
                  if (piVar20 == (int *)0x0) {
                    return;
                  }
                  uVar25 = piVar20[1];
                  if (uVar25 == uVar29) goto LAB_0c93214a;
                }
                if (uVar25 != uVar38) {
                  return;
                }
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
                uVar25 = piVar20[1];
              } while (uVar29 != uVar25);
              goto LAB_0c93214a;
            }
            do {
              if (uVar38 != (uVar25 & uVar21)) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar25 = piVar20[1];
            } while (uVar29 != uVar25);
            uVar25 = (uint)*(byte *)(piVar20 + 2);
            unaff_r10 = (byte *)(piVar20 + 2);
            if (-1 < (int)(uVar25 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
            if (*(uint *)(unaff_r10 + 4) == uVar22) {
              uVar7 = *(undefined4 *)(unaff_r10 + 8);
              unaff_r7[3] = (int)pbVar30;
              iVar6 = FUN_0c130b48(uVar7,pbVar30,uVar22);
              pbVar30 = (byte *)unaff_r7[3];
              if (iVar6 == 0) {
LAB_0c932258:
                pbVar30 = *(byte **)(unaff_r7[4] + 8);
                if (pbVar30 == (byte *)0x0) {
                  return;
                }
                unaff_r7[4] = (int)unaff_r10;
                unaff_r7[5] = (int)pbVar30;
                unaff_r7[3] = (int)(piVar20 + 6);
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
  pbVar36 = *(byte **)(unaff_r11 + 4);
  pbVar30 = *(byte **)(unaff_r11 + 8);
  if (pbVar36 < (byte *)0xb) {
    *(char *)(unaff_r7 + 10) = (char)((int)pbVar36 << 1);
    iVar6 = (int)unaff_r7 + 0x29;
LAB_0c93259a:
    func_0x0ca00680(iVar6,pbVar30,pbVar36 + 1);
    goto LAB_0c931eba;
  }
  if (pbVar36 < (byte *)0xfffffff0) {
    iVar6 = FUN_0c689664((uint)(pbVar36 + 0x10) & 0xfffffff0);
    unaff_r7[10] = (uint)(pbVar36 + 0x10) & 0xfffffff0 | 1;
    unaff_r7[0xb] = (int)pbVar36;
    unaff_r7[0xc] = iVar6;
    piVar20 = (int *)unaff_r7[7];
    goto LAB_0c93259a;
  }
LAB_0c932a46:
  uVar7 = 0xc932a4b;
  heapcheck();
  uStack_1d1 = uRam2cca7802;
  uStack_1d3 = uRam2cca7800;
  ppbVar32 = ppbRam2013d844;
  uStack_4 = uVar7;
  pbStack_8 = unaff_r11;
  pbStack_c = unaff_r10;
  pbStack_10 = pbVar30;
  pbStack_14 = pbVar36;
  piVar20 = &iStack_1f8;
  ppbVar27 = (byte **)0x0;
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
  ppbVar18 = ppbStack_1d0;
  if (ppbRam2013d844 == (byte **)0x0) {
LAB_0c933382:
    ppbVar27 = &pbStack_198;
    ppbVar32 = (byte **)0x7d;
    ppbStack_1e8 = ppbVar27;
    ppbVar31 = ppbRam2013d844;
joined_r0x0c933394:
    ppbVar33 = ppbVar31;
    ppbRam2013d844 = ppbVar31;
    if (ppbVar31 != (byte **)0x0) {
      pbVar30 = (byte *)((int)ppbVar31 + -1);
      ppbVar18 = (byte **)((uint)ppbVar31 & (uint)pbVar30);
      if (ppbVar18 == (byte **)0x0) {
        ppbVar8 = (byte **)((uint)ppbVar32 & (uint)pbVar30);
      }
      else {
        ppbVar8 = ppbVar32;
        if (ppbVar31 <= ppbVar32) {
          ppbVar8 = (byte **)((int)ppbVar32 - (int)ppbVar31 * ((uint)ppbVar32 / (uint)ppbVar31));
        }
      }
      ppbVar33 = (byte **)((int)ppbVar8 << 2);
      if ((ppbRam2013d840[(int)ppbVar8] != (byte *)0x0) &&
         (piVar24 = *(int **)ppbRam2013d840[(int)ppbVar8], piVar24 != (int *)0x0)) {
        if (ppbVar18 == (byte **)0x0) {
          do {
            if (ppbVar32 == (byte **)piVar24[1]) {
              ppbVar18 = (byte **)piVar24[2];
              if (ppbVar32 == ppbVar18) goto joined_r0x0c9334d0;
            }
            else {
              ppbVar18 = (byte **)((uint)piVar24[1] & (uint)pbVar30);
              if (ppbVar8 != ppbVar18) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
        else {
          do {
            ppbVar18 = (byte **)piVar24[1];
            if (ppbVar32 == ppbVar18) {
              ppbVar18 = (byte **)piVar24[2];
              if (ppbVar32 == ppbVar18) goto joined_r0x0c9334d0;
            }
            else {
              if (ppbVar31 <= ppbVar18) {
                ppbVar18 = (byte **)((int)ppbVar18 -
                                    (int)ppbVar31 * ((uint)ppbVar18 / (uint)ppbVar31));
              }
              if (ppbVar8 != ppbVar18) break;
            }
            piVar24 = (int *)*piVar24;
          } while (piVar24 != (int *)0x0);
        }
      }
    }
    ppbVar35 = (byte **)FUN_0c689664(0x24);
    ppbVar8 = ppbVar35 + 2;
    if (ppbVar8 != (byte **)0x0) {
      ppbVar35[2] = ppbVar27[-7];
      ppbVar35[4] = ppbVar27[-5];
      ppbVar35[3] = ppbVar27[-6];
      if ((int)((uint)*(byte *)(ppbVar27 + -4) << 0x1f) < 0) {
        ppbVar18 = (byte **)ppbVar27[-3];
        ppbStack_1dc = (byte **)ppbVar27[-2];
        if (ppbVar18 < (byte **)0xb) {
          *(byte *)(ppbVar35 + 5) = (byte)((int)ppbVar18 << 1);
          pbVar30 = (byte *)((int)ppbVar35 + 0x15);
          ppbStack_1e0 = ppbVar8;
        }
        else {
          bVar42 = (byte **)0xffffffee < ppbVar18;
          bVar41 = ppbVar18 == (byte **)0xffffffef;
          ppbStack_1ec = ppbVar8;
          if ((byte **)0xffffffef < ppbVar18) goto LAB_0c9357bc;
          ppbStack_1e0 = (byte **)((uint)(ppbVar18 + 4) & 0xfffffff0);
          ppbStack_1e4 = ppbVar18;
          pbVar30 = (byte *)FUN_0c689664(ppbStack_1e0);
          ppbStack_1ec[4] = (byte *)ppbStack_1e4;
          ppbStack_1ec[5] = pbVar30;
          ppbStack_1ec[3] = (byte *)((uint)ppbStack_1e0 | 1);
          ppbVar18 = ppbStack_1e4;
          ppbStack_1e0 = ppbStack_1ec;
        }
        func_0x0ca00680(pbVar30,ppbStack_1dc,(byte *)((int)ppbVar18 + 1));
        ppbVar8 = ppbStack_1e0;
      }
      else {
        pbVar30 = ppbVar27[-3];
        pbVar36 = ppbVar27[-2];
        ppbVar35[5] = ppbVar27[-4];
        ppbVar35[6] = pbVar30;
        ppbVar35[7] = pbVar36;
      }
      ppbVar18 = (byte **)(uint)*(byte *)(ppbVar27 + -1);
      *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar27 + -1);
    }
    fVar43 = fRam2013d850;
    fVar45 = (float)(uRam2013d84c + 1);
    fVar44 = (float)ppbVar31 * fRam2013d850;
    ppbVar35[1] = (byte *)ppbVar32;
    *ppbVar35 = (byte *)0x0;
    if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
      ppbVar14 = ppbRam2013d840;
      if (ppbVar31 == (byte **)0x0) {
        ppbVar33 = (byte **)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      pbVar30 = *(byte **)((int)ppbVar14 + (int)ppbVar33);
      if (pbVar30 == (byte *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      ppbVar18 = *(byte ***)pbVar30;
      *ppbVar35 = (byte *)ppbVar18;
      *(byte ***)pbVar30 = ppbVar35;
    }
    else {
      ppbVar33 = (byte **)((int)ppbVar31 * 2);
      if (ppbVar31 < (byte **)0x3) {
        ppbVar33 = (byte **)((int)ppbVar33 + 1);
      }
      else if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) {
        ppbVar33 = (byte **)((int)ppbVar33 + 1);
      }
LAB_0c933adc:
      fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
      ppbVar14 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      if (ppbVar14 < ppbVar33) {
        ppbVar14 = ppbVar33;
      }
      if (ppbVar14 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d844) {
          ppbVar14 = (byte **)0x2;
          goto LAB_0c933dac;
        }
        ppbVar18 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d840 != (byte **)0x0) {
          ppbVar14 = (byte **)0x2;
          ppbVar31 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar18;
          goto LAB_0c933b2a;
        }
        ppbRam2013d840 = ppbVar18;
        *ppbVar18 = (byte *)0x0;
        ppbVar14 = (byte **)0x2;
        ppbRam2013d844 = (byte **)0x2;
LAB_0c933b48:
        iVar6 = 4;
        do {
          pbVar30 = (byte *)((int)ppbRam2013d840 + iVar6);
          pbVar30[0] = 0;
          ppbVar18 = ppbRam2013d848;
          pbVar30[1] = 0;
          pbVar30[2] = 0;
          pbVar30[3] = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)ppbVar14 * 4);
        if (ppbRam2013d848 != (byte **)0x0) {
          pbVar30 = (byte *)((int)ppbVar14 + -1);
          ppbVar31 = (byte **)ppbRam2013d848[1];
          if (((uint)pbVar30 & (uint)ppbVar14) != 0) {
            if (ppbVar14 <= ppbVar31) {
              ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar14 * ((uint)ppbVar31 / (uint)ppbVar14)
                                  );
            }
            ppbRam2013d840[(int)ppbVar31] = (byte *)0x2013d848;
            ppbVar33 = (byte **)*ppbVar18;
joined_r0x0c933b86:
            ppbVar8 = ppbVar18;
            if (ppbVar33 != (byte **)0x0) {
              do {
                ppbVar18 = ppbVar33;
                ppbVar39 = (byte **)ppbVar18[1];
                if (ppbVar14 <= ppbVar39) {
                  ppbVar39 = (byte **)((int)ppbVar39 -
                                      (int)ppbVar14 * ((uint)ppbVar39 / (uint)ppbVar14));
                }
                if (ppbVar39 != ppbVar31) {
                  if (ppbRam2013d840[(int)ppbVar39] != (byte *)0x0) goto code_r0x0c933baa;
                  ppbRam2013d840[(int)ppbVar39] = (byte *)ppbVar8;
                }
                ppbVar33 = (byte **)*ppbVar18;
                ppbVar8 = ppbVar18;
                ppbVar31 = ppbVar39;
                if ((byte **)*ppbVar18 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          ppbVar18 = ppbRam2013d848;
          ppbRam2013d840[(uint)ppbVar31 & (uint)pbVar30] = (byte *)0x2013d848;
          uVar29 = (uint)ppbVar31 & (uint)pbVar30;
          ppbVar31 = (byte **)*ppbVar18;
          while (ppbVar33 = ppbVar31, ppbVar33 != (byte **)0x0) {
            uVar22 = (uint)ppbVar33[1] & (uint)pbVar30;
            if (uVar22 != uVar29) {
              if (ppbRam2013d840[uVar22] == (byte *)0x0) {
                ppbRam2013d840[uVar22] = (byte *)ppbVar18;
              }
              else {
                *ppbVar18 = *ppbVar33;
                *ppbVar33 = *(byte **)ppbRam2013d840[uVar22];
                *(byte ***)ppbRam2013d840[uVar22] = ppbVar33;
                ppbVar33 = ppbVar18;
                uVar22 = uVar29;
              }
            }
            uVar29 = uVar22;
            ppbVar18 = ppbVar33;
            ppbVar31 = (byte **)*ppbVar33;
          }
        }
      }
      else {
        ppbVar8 = (byte **)((int)ppbVar14 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar14) != 0) {
          ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar14);
        }
        if (ppbRam2013d844 < ppbVar14) {
          bVar42 = (byte **)0x3fffffff < ppbVar14;
          bVar41 = ppbVar14 == (byte **)0x40000000;
          ppbVar31 = ppbRam2013d844;
          if (bVar42) goto LAB_0c9357bc;
          ppbVar18 = (byte **)FUN_0c689664((int)ppbVar14 << 2);
          bVar41 = ppbRam2013d840 != (byte **)0x0;
          ppbVar31 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar18;
          if (bVar41) {
LAB_0c933b2a:
            FUN_0c688864(ppbVar31,(int)ppbRam2013d844 << 2);
          }
          ppbRam2013d844 = ppbVar14;
          *ppbRam2013d840 = (byte *)0x0;
          if (ppbVar14 != (byte **)0x1) goto LAB_0c933b48;
          ppbVar18 = ppbRam2013d848;
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar30 = (byte *)0x0;
            ppbVar31 = (byte **)ppbRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          ppbVar8 = ppbVar14;
          ppbVar31 = ppbRam2013d844;
          if (ppbVar8 < ppbRam2013d844) {
            fVar43 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            ppbVar33 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            if ((ppbRam2013d844 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) != 0)) {
              ppbVar33 = (byte **)FUN_0c14b6ec();
              if (ppbVar8 < ppbVar33) {
LAB_0c933eda:
                ppbVar8 = ppbVar33;
                if (ppbVar31 <= ppbVar33) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                ppbVar33 = ppbRam2013d840;
                if (ppbVar8 == (byte **)0x0) {
                  if (ppbRam2013d840 == (byte **)0x0) {
                    ppbVar14 = (byte **)0x0;
                    ppbRam2013d840 = ppbVar8;
                  }
                  else {
                    ppbRam2013d840 = ppbVar8;
                    FUN_0c688864(ppbVar33,(int)ppbRam2013d844 << 2);
                    ppbVar14 = ppbRam2013d840;
                  }
                  ppbVar31 = (byte **)0x0;
                  ppbVar33 = (byte **)((int)ppbVar32 << 2);
                  ppbRam2013d844 = ppbVar8;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar42 = (byte **)0x3fffffff < ppbVar8;
              bVar41 = ppbVar8 == (byte **)0x40000000;
              if (bVar42) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar33) {
                ppbVar18 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar33 + -1)));
                ppbVar33 = (byte **)(1 << ((uint)ppbVar18 & 0xff));
                if (ppbVar8 < ppbVar33) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (ppbVar33 <= ppbVar8) goto LAB_0c9346ae;
              ppbVar8 = (byte **)0x1;
            }
            ppbStack_1dc = ppbVar8;
            ppbVar31 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
            ppbVar18 = ppbRam2013d840;
            bVar41 = ppbRam2013d840 != (byte **)0x0;
            ppbRam2013d840 = ppbVar31;
            if (bVar41) {
              FUN_0c688864(ppbVar18,(int)ppbRam2013d844 << 2);
            }
            pbVar30 = (byte *)0x0;
            ppbRam2013d844 = ppbStack_1dc;
            *ppbRam2013d840 = (byte *)0x0;
            if (ppbStack_1dc == (byte **)0x1) {
              ppbVar18 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                ppbVar31 = (byte **)ppbRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar6 = 4;
              do {
                pbVar30 = (byte *)((int)ppbRam2013d840 + iVar6);
                pbVar30[0] = 0;
                ppbVar33 = ppbRam2013d848;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar6 = iVar6 + 4;
              } while ((int)ppbVar8 * 4 - iVar6 != 0);
              ppbVar18 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                pbVar30 = (byte *)((int)ppbStack_1dc + -1);
                ppbVar31 = (byte **)ppbRam2013d848[1];
                if (((uint)pbVar30 & (uint)ppbStack_1dc) != 0) {
                  if (ppbStack_1dc <= ppbVar31) {
                    ppbVar31 = (byte **)((int)ppbVar31 -
                                        (int)ppbStack_1dc * ((uint)ppbVar31 / (uint)ppbStack_1dc));
                  }
                  ppbRam2013d840[(int)ppbVar31] = (byte *)0x2013d848;
                  ppbVar8 = (byte **)*ppbVar33;
joined_r0x0c933e76:
                  ppbVar18 = ppbVar33;
                  if (ppbVar8 != (byte **)0x0) {
                    do {
                      ppbVar18 = ppbVar8;
                      ppbVar14 = (byte **)ppbVar18[1];
                      if (ppbStack_1dc <= ppbVar14) {
                        ppbVar14 = (byte **)((int)ppbVar14 -
                                            (int)ppbStack_1dc *
                                            ((uint)ppbVar14 / (uint)ppbStack_1dc));
                      }
                      if (ppbVar14 != ppbVar31) {
                        if (ppbRam2013d840[(int)ppbVar14] != (byte *)0x0) goto code_r0x0c933e8e;
                        ppbRam2013d840[(int)ppbVar14] = (byte *)ppbVar33;
                      }
                      ppbVar8 = (byte **)*ppbVar18;
                      ppbVar33 = ppbVar18;
                      ppbVar31 = ppbVar14;
                      if ((byte **)*ppbVar18 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                ppbVar18 = ppbRam2013d848;
                ppbRam2013d840[(uint)ppbVar31 & (uint)pbVar30] = (byte *)0x2013d848;
                uVar29 = (uint)ppbVar31 & (uint)pbVar30;
                ppbVar31 = (byte **)*ppbVar18;
                while (ppbVar33 = ppbVar31, ppbVar33 != (byte **)0x0) {
                  uVar22 = (uint)ppbVar33[1] & (uint)pbVar30;
                  if (uVar29 != uVar22) {
                    if (ppbRam2013d840[uVar22] == (byte *)0x0) {
                      ppbRam2013d840[uVar22] = (byte *)ppbVar18;
                    }
                    else {
                      *ppbVar18 = *ppbVar33;
                      *ppbVar33 = *(byte **)ppbRam2013d840[uVar22];
                      *(byte ***)ppbRam2013d840[uVar22] = ppbVar33;
                      ppbVar33 = ppbVar18;
                      uVar22 = uVar29;
                    }
                  }
                  uVar29 = uVar22;
                  ppbVar18 = ppbVar33;
                  ppbVar31 = (byte **)*ppbVar33;
                }
              }
            }
          }
        }
      }
LAB_0c933bea:
      ppbVar31 = ppbRam2013d844;
      ppbVar14 = ppbRam2013d840;
      if (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) == 0) {
        ppbVar32 = (byte **)((uint)ppbVar32 & (uint)((int)ppbRam2013d844 + -1));
LAB_0c933c60:
        ppbVar33 = (byte **)((int)ppbVar32 << 2);
        goto LAB_0c933474;
      }
      if (ppbVar32 < ppbRam2013d844) goto LAB_0c933c60;
      iVar6 = (int)ppbVar32 - (int)ppbRam2013d844 * ((uint)ppbVar32 / (uint)ppbRam2013d844);
      ppbVar33 = (byte **)(iVar6 * 4);
      pbVar30 = ppbRam2013d840[iVar6];
      if (pbVar30 != (byte *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      ppbVar32 = ppbVar35;
      *ppbVar35 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar32;
      pbVar30 = (byte *)((int)ppbVar14 + (int)ppbVar33);
      pbVar30[0] = 0x48;
      ppbVar32 = ppbRam2013d840;
      pbVar30[1] = 0xd8;
      pbVar30[2] = 0x13;
      pbVar30[3] = 0x20;
      if (*ppbVar35 != (byte *)0x0) {
        ppbVar18 = *(byte ***)(*ppbVar35 + 4);
        if (((uint)ppbVar31 & (uint)((int)ppbVar31 + -1)) == 0) {
          ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar31 + -1));
        }
        else if (ppbVar31 <= ppbVar18) {
          ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar31 * ((uint)ppbVar18 / (uint)ppbVar31));
        }
        ppbRam2013d840[(int)ppbVar18] = (byte *)ppbVar35;
        ppbVar18 = ppbVar32;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (ppbVar27 != ppbStack_1e8) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  do {
    ppbVar18 = ppbRam2013d840;
    ppbRam2013d840[(int)ppbVar27] = (byte *)0x0;
    ppbVar31 = ppbRam2013d848;
    ppbVar27 = (byte **)((int)ppbVar27 + 1);
  } while (ppbVar32 != ppbVar27);
  ppbRam2013d848 = (byte **)0x0;
  uRam2013d84c = 0;
  if (ppbVar31 == (byte **)0x0) goto LAB_0c933382;
  ppbVar31[2] = (byte *)0x7d;
  ppbVar31[3] = &UNK_0c9ef8fd;
  ppbVar31[4] = &UNK_0c9eff31;
  FUN_0c15daf8(ppbVar31 + 5,&uStack_1a8);
  *(byte *)(ppbVar31 + 8) = bStack_19c;
  ppbVar18 = (byte **)ppbVar31[2];
  pbVar30 = *ppbVar31;
  ppbVar31[1] = (byte *)ppbVar18;
  if (ppbRam2013d844 != (byte **)0x0) {
    pbVar36 = (byte *)((int)ppbRam2013d844 + -1);
    uVar29 = (uint)ppbRam2013d844 & (uint)pbVar36;
    if (uVar29 == 0) {
      ppbVar32 = (byte **)((uint)ppbVar18 & (uint)pbVar36);
    }
    else {
      ppbVar32 = ppbVar18;
      if (ppbRam2013d844 <= ppbVar18) {
        ppbVar32 = (byte **)((int)ppbVar18 -
                            (int)ppbRam2013d844 * ((uint)ppbVar18 / (uint)ppbRam2013d844));
      }
    }
    if ((ppbRam2013d840[(int)ppbVar32] == (byte *)0x0) ||
       (piVar24 = *(int **)ppbRam2013d840[(int)ppbVar32], piVar24 == (int *)0x0)) {
      fVar44 = (float)(uRam2013d84c + 1);
      fVar43 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43))) goto LAB_0c9341be;
LAB_0c934156:
      ppbVar33 = ppbRam2013d844;
      ppbVar27 = ppbRam2013d840;
      if (uVar29 == 0) goto LAB_0c934268;
      if (ppbRam2013d844 <= ppbVar18) {
        ppbVar18 = (byte **)((int)ppbVar18 -
                            (int)ppbRam2013d844 * ((uint)ppbVar18 / (uint)ppbRam2013d844));
      }
      puVar15 = (uint *)ppbRam2013d840[(int)ppbVar18];
      if (puVar15 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *ppbVar31 = (byte *)*puVar15;
      *puVar15 = (uint)ppbVar31;
    }
    else {
      if (uVar29 == 0) {
        do {
          while (ppbVar18 != (byte **)piVar24[1]) {
            if ((ppbVar32 != (byte **)((uint)pbVar36 & (uint)piVar24[1])) ||
               (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c934310;
          }
          if ((byte *)piVar24[2] == ppbVar31[2]) goto LAB_0c932b5a;
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
      else {
        do {
          ppbVar27 = (byte **)piVar24[1];
          if (ppbVar18 == ppbVar27) {
            if (ppbVar31[2] == (byte *)piVar24[2]) goto LAB_0c932b5a;
          }
          else {
            if (ppbRam2013d844 <= ppbVar27) {
              ppbVar27 = (byte **)((int)ppbVar27 -
                                  (int)ppbRam2013d844 * ((uint)ppbVar27 / (uint)ppbRam2013d844));
            }
            if (ppbVar32 != ppbVar27) break;
          }
          piVar24 = (int *)*piVar24;
        } while (piVar24 != (int *)0x0);
      }
LAB_0c934310:
      fVar44 = (float)(uRam2013d84c + 1);
      fVar43 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar44 == fVar43 || fVar44 < fVar43 != (NAN(fVar44) || NAN(fVar43))) {
        uVar29 = (uint)ppbRam2013d844 & (uint)pbVar36;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      ppbVar27 = (byte **)((int)ppbRam2013d844 * 2);
      if (ppbRam2013d844 < (byte **)0x3) {
        fVar43 = (float)FPRoundInt(fVar44 / fRam2013d850,0x20,1,0);
        ppbVar32 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
        if (ppbVar32 < (byte **)((int)ppbVar27 + 1)) {
          ppbVar32 = (byte **)((int)ppbVar27 + 1);
        }
        ppbVar8 = (byte **)((int)ppbVar32 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar32) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
LAB_0c9341fe:
        if (ppbRam2013d844 < ppbVar32) goto LAB_0c934086;
        if (ppbVar32 < ppbRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar43 = (float)FPRoundInt(fVar44 / fRam2013d850,0x20,1,0);
      ppbVar8 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      if (uVar29 != 0) {
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      }
      ppbVar32 = ppbVar27;
      if (ppbVar27 < ppbVar8) {
        ppbVar32 = ppbVar8;
      }
      if (ppbVar32 != (byte **)0x1) {
        ppbVar8 = (byte **)((int)ppbVar32 + -1);
        if (((uint)ppbVar8 & (uint)ppbVar32) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      ppbVar32 = (byte **)0x2;
LAB_0c934206:
      ppbVar33 = ppbRam2013d844;
      fVar43 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      ppbVar27 = ppbVar32;
      if (((byte **)0x2 < ppbRam2013d844) &&
         (ppbVar8 = (byte **)((int)ppbRam2013d844 + -1), ((uint)ppbVar8 & (uint)ppbRam2013d844) == 0
         )) {
        if ((byte **)0x1 < ppbVar35) {
          ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
          ppbVar14 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
          if (ppbVar32 < ppbVar14) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (ppbVar35 <= ppbVar32) goto LAB_0c934236;
        ppbVar27 = (byte **)0x1;
LAB_0c9347ee:
        ppbVar32 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
        ppbVar18 = ppbRam2013d840;
        bVar41 = ppbRam2013d840 != (byte **)0x0;
        ppbRam2013d840 = ppbVar32;
        if (bVar41) {
          FUN_0c688864(ppbVar18,(int)ppbRam2013d844 << 2);
        }
        pbVar36 = (byte *)0x0;
        ppbRam2013d844 = ppbVar27;
        *ppbRam2013d840 = (byte *)0x0;
        if (ppbVar27 == (byte **)0x1) {
          if (ppbRam2013d848 != (byte **)0x0) {
            ppbVar18 = (byte **)ppbRam2013d848[1];
LAB_0c9356f8:
            ppbVar32 = ppbRam2013d848;
            ppbRam2013d840[(uint)ppbVar18 & (uint)pbVar36] = (byte *)0x2013d848;
            uVar29 = (uint)ppbVar18 & (uint)pbVar36;
            ppbVar18 = (byte **)*ppbVar32;
            while (ppbVar27 = ppbVar18, ppbVar27 != (byte **)0x0) {
              uVar22 = (uint)ppbVar27[1] & (uint)pbVar36;
              if (uVar22 != uVar29) {
                if (ppbRam2013d840[uVar22] == (byte *)0x0) {
                  ppbRam2013d840[uVar22] = (byte *)ppbVar32;
                }
                else {
                  *ppbVar32 = *ppbVar27;
                  *ppbVar27 = *(byte **)ppbRam2013d840[uVar22];
                  *(byte ***)ppbRam2013d840[uVar22] = ppbVar27;
                  ppbVar27 = ppbVar32;
                  uVar22 = uVar29;
                }
              }
              uVar29 = uVar22;
              ppbVar32 = ppbVar27;
              ppbVar18 = (byte **)*ppbVar27;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            pbVar36 = (byte *)((int)ppbRam2013d840 + iVar6);
            pbVar36[0] = 0;
            ppbVar32 = ppbRam2013d848;
            pbVar36[1] = 0;
            pbVar36[2] = 0;
            pbVar36[3] = 0;
            iVar6 = iVar6 + 4;
          } while ((int)ppbVar27 * 4 != iVar6);
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar36 = (byte *)((int)ppbVar27 + -1);
            ppbVar18 = (byte **)ppbRam2013d848[1];
            if (((uint)pbVar36 & (uint)ppbVar27) == 0) goto LAB_0c9356f8;
            if (ppbVar27 <= ppbVar18) {
              ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar27 * ((uint)ppbVar18 / (uint)ppbVar27)
                                  );
            }
            ppbRam2013d840[(int)ppbVar18] = (byte *)0x2013d848;
            ppbVar33 = (byte **)*ppbVar32;
            while (ppbVar8 = ppbVar33, ppbVar8 != (byte **)0x0) {
              ppbVar35 = (byte **)ppbVar8[1];
              if (ppbVar27 <= ppbVar35) {
                ppbVar35 = (byte **)((int)ppbVar35 -
                                    (int)ppbVar27 * ((uint)ppbVar35 / (uint)ppbVar27));
              }
              if (ppbVar35 != ppbVar18) {
                if (ppbRam2013d840[(int)ppbVar35] == (byte *)0x0) {
                  ppbRam2013d840[(int)ppbVar35] = (byte *)ppbVar32;
                }
                else {
                  *ppbVar32 = *ppbVar8;
                  *ppbVar8 = *(byte **)ppbRam2013d840[(int)ppbVar35];
                  *(byte ***)ppbRam2013d840[(int)ppbVar35] = ppbVar8;
                  ppbVar8 = ppbVar32;
                  ppbVar35 = ppbVar18;
                }
              }
              ppbVar18 = ppbVar35;
              ppbVar32 = ppbVar8;
              ppbVar33 = (byte **)*ppbVar8;
            }
          }
        }
LAB_0c934148:
        pbVar36 = (byte *)((int)ppbRam2013d844 + -1);
        ppbVar18 = (byte **)ppbVar31[1];
        uVar29 = (uint)ppbRam2013d844 & (uint)pbVar36;
        goto LAB_0c934156;
      }
      ppbVar14 = (byte **)FUN_0c14b6ec(ppbVar35);
      ppbVar35 = ppbVar8;
      if (ppbVar32 < ppbVar14) {
LAB_0c9347e0:
        ppbVar27 = ppbVar14;
        if (ppbVar33 <= ppbVar14) goto LAB_0c934148;
LAB_0c9347e6:
        bVar42 = (byte **)0x3fffffff < ppbVar27;
        bVar41 = ppbVar27 == (byte **)0x40000000;
        if (bVar42) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      ppbVar33 = ppbRam2013d840;
      ppbVar8 = ppbVar35;
      if (ppbVar32 != (byte **)0x0) goto LAB_0c9347e6;
      bVar41 = ppbRam2013d840 != (byte **)0x0;
      ppbVar27 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar32;
      if (bVar41) {
        FUN_0c688864(ppbVar33,(int)ppbRam2013d844 << 2);
        ppbVar27 = ppbRam2013d840;
      }
      ppbVar33 = (byte **)0x0;
      pbVar36 = (byte *)0xffffffff;
      ppbVar18 = (byte **)ppbVar31[1];
      ppbRam2013d844 = ppbVar32;
LAB_0c934268:
      ppbVar18 = (byte **)((uint)ppbVar18 & (uint)pbVar36);
      puVar15 = (uint *)ppbVar27[(int)ppbVar18];
      uVar29 = 0;
      if (puVar15 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *ppbVar31 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar31;
      ppbRam2013d840[(int)ppbVar18] = (byte *)0x2013d848;
      if (*ppbVar31 != (byte *)0x0) {
        ppbVar18 = *(byte ***)(*ppbVar31 + 4);
        if (uVar29 == 0) {
          ppbVar18 = (byte **)((uint)ppbVar18 & (uint)pbVar36);
        }
        else if (ppbVar33 <= ppbVar18) {
          ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
        }
        ppbRam2013d840[(int)ppbVar18] = (byte *)ppbVar31;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (pbVar30 != (byte *)0x0) {
      bVar1 = pbVar30[0x14];
      pbVar36 = *(byte **)pbVar30;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(int *)(pbVar30 + 0x1c),*(uint *)(pbVar30 + 0x14) & 0xfffffffe);
          FUN_0c688864(pbVar30,0x24);
        }
        else {
          FUN_0c688864(pbVar30,0x24);
        }
        if (pbVar36 == (byte *)0x0) break;
        bVar1 = pbVar36[0x14];
        pbVar30 = pbVar36;
        pbVar36 = *(byte **)pbVar36;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_1a8 << 0x1f) < 0) {
      FUN_0c688864(ppbStack_1a0,uStack_1a8 & 0xfffffffe);
    }
    ppbVar32 = ppbRam2013d830;
    ppbVar27 = (byte **)0x0;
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
    ppbVar31 = (byte **)0x2013d82c;
    uStack_88 = 2;
    uStack_6c = 2;
    uStack_68 = 0xf1;
    uStack_50 = 2;
    puStack_48 = &UNK_0c9efedd;
    uStack_34 = 2;
    ppbVar18 = (byte **)&UNK_0c9efe89;
    puStack_44 = &UNK_0c9efefd;
    uStack_40 = 0;
    uStack_78 = 0;
    puStack_64 = &UNK_0c9efbad;
    uStack_5c = 0;
    puStack_60 = &UNK_0c9efe89;
    if (ppbRam2013d830 != (byte **)0x0) {
      do {
        ppbVar18 = ppbRam2013d82c;
        ppbRam2013d82c[(int)ppbVar27] = (byte *)0x0;
        ppbVar33 = ppbRam2013d834;
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      } while (ppbVar32 != ppbVar27);
      ppbRam2013d834 = (byte **)0x0;
      uRam2013d838 = 0;
      if (ppbVar33 != (byte **)0x0) {
        ppbVar27 = &pbStack_12c;
        do {
          ppbVar35 = ppbVar33 + 2;
          ppbVar33[2] = ppbVar27[-7];
          ppbVar33[3] = ppbVar27[-6];
          ppbVar33[4] = ppbVar27[-5];
          ppbStack_1dc = ppbVar27;
          FUN_0c15daf8(ppbVar33 + 5,ppbVar27 + -4);
          ppbVar8 = (byte **)*ppbVar35;
          *(byte *)(ppbVar33 + 8) = *(byte *)(ppbVar27 + -1);
          ppbVar32 = (byte **)*ppbVar33;
          ppbVar33[1] = (byte *)ppbVar8;
          if (ppbRam2013d830 == (byte **)0x0) {
            fVar43 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppbVar35 < (byte **)0x2) {
              ppbVar18 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d82c != (byte **)0x0) {
                ppbVar35 = (byte **)0x2;
                ppbVar8 = ppbRam2013d82c;
                ppbRam2013d82c = ppbVar18;
                goto LAB_0c93498a;
              }
              ppbVar35 = (byte **)0x2;
              ppbRam2013d82c = ppbVar18;
              *ppbVar18 = (byte *)0x0;
              ppbRam2013d830 = (byte **)0x2;
LAB_0c9349a0:
              iVar6 = 4;
              do {
                pbVar30 = (byte *)((int)ppbRam2013d82c + iVar6);
                pbVar30[0] = 0;
                ppbVar18 = ppbRam2013d834;
                pbVar30[1] = 0;
                pbVar30[2] = 0;
                pbVar30[3] = 0;
                iVar6 = iVar6 + 4;
              } while (iVar6 != (int)ppbVar35 * 4);
              if (ppbRam2013d834 != (byte **)0x0) {
                pbVar30 = (byte *)((int)ppbVar35 + -1);
                ppbVar8 = (byte **)ppbRam2013d834[1];
                if (((uint)pbVar30 & (uint)ppbVar35) != 0) {
                  if (ppbVar35 <= ppbVar8) {
                    ppbVar8 = (byte **)((int)ppbVar8 -
                                       (int)ppbVar35 * ((uint)ppbVar8 / (uint)ppbVar35));
                  }
                  ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
                  ppbVar14 = (byte **)*ppbVar18;
joined_r0x0c9349dc:
                  if (ppbVar14 != (byte **)0x0) {
                    do {
                      ppbVar39 = ppbVar14;
                      ppbVar40 = (byte **)ppbVar39[1];
                      if (ppbVar35 <= ppbVar40) {
                        ppbVar40 = (byte **)((int)ppbVar40 -
                                            (int)ppbVar35 * ((uint)ppbVar40 / (uint)ppbVar35));
                      }
                      if (ppbVar40 != ppbVar8) {
                        if (ppbRam2013d82c[(int)ppbVar40] != (byte *)0x0) goto code_r0x0c9349fa;
                        ppbRam2013d82c[(int)ppbVar40] = (byte *)ppbVar18;
                      }
                      ppbVar14 = (byte **)*ppbVar39;
                      ppbVar8 = ppbVar40;
                      ppbVar18 = ppbVar39;
                      if ((byte **)*ppbVar39 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c934a38;
                }
                goto LAB_0c935066;
              }
            }
            else {
              if (ppbVar35 == (byte **)0x0) {
                ppbVar35 = (byte **)0x1;
              }
              ppbVar8 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar35) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar42 = (byte **)0x3fffffff < ppbVar35;
              bVar41 = ppbVar35 == (byte **)0x40000000;
              if (bVar42) goto LAB_0c9357bc;
              ppbVar18 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
              bVar41 = ppbRam2013d82c != (byte **)0x0;
              ppbVar8 = ppbRam2013d82c;
              ppbRam2013d82c = ppbVar18;
              if (bVar41) {
LAB_0c93498a:
                FUN_0c688864(ppbVar8,(int)ppbRam2013d830 << 2);
              }
              ppbRam2013d830 = ppbVar35;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar35 != (byte **)0x1) goto LAB_0c9349a0;
              if (ppbRam2013d834 == (byte **)0x0) goto LAB_0c934a38;
              pbVar30 = (byte *)0x0;
              ppbVar8 = (byte **)ppbRam2013d834[1];
LAB_0c935066:
              ppbVar18 = ppbRam2013d834;
              ppbRam2013d82c[(uint)ppbVar8 & (uint)pbVar30] = (byte *)0x2013d834;
              uVar29 = (uint)ppbVar8 & (uint)pbVar30;
              ppbVar8 = (byte **)*ppbVar18;
              while (ppbVar35 = ppbVar8, ppbVar35 != (byte **)0x0) {
                uVar22 = (uint)ppbVar35[1] & (uint)pbVar30;
                if (uVar22 != uVar29) {
                  if (ppbRam2013d82c[uVar22] == (byte *)0x0) {
                    ppbRam2013d82c[uVar22] = (byte *)ppbVar18;
                  }
                  else {
                    *ppbVar18 = *ppbVar35;
                    *ppbVar35 = *(byte **)ppbRam2013d82c[uVar22];
                    *(byte ***)ppbRam2013d82c[uVar22] = ppbVar35;
                    ppbVar35 = ppbVar18;
                    uVar22 = uVar29;
                  }
                }
                uVar29 = uVar22;
                ppbVar18 = ppbVar35;
                ppbVar8 = (byte **)*ppbVar35;
              }
            }
LAB_0c934a38:
            ppbVar39 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar8 = (byte **)ppbVar33[1];
            ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar39);
LAB_0c934a48:
            ppbVar40 = ppbRam2013d830;
            ppbVar18 = ppbRam2013d82c;
            if (ppbVar14 == (byte **)0x0) goto LAB_0c934c8a;
            if (ppbRam2013d830 <= ppbVar8) {
              ppbVar8 = (byte **)((int)ppbVar8 -
                                 (int)ppbRam2013d830 * ((uint)ppbVar8 / (uint)ppbRam2013d830));
            }
            pbVar30 = ppbRam2013d82c[(int)ppbVar8];
            if (pbVar30 == (byte *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            ppbVar18 = *(byte ***)pbVar30;
            *ppbVar33 = (byte *)ppbVar18;
            *(byte ***)pbVar30 = ppbVar33;
          }
          else {
            ppbVar39 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar39);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar40 = ppbVar8;
              if (ppbRam2013d830 <= ppbVar8) {
                ppbVar40 = (byte **)((int)ppbVar8 -
                                    (int)ppbRam2013d830 * ((uint)ppbVar8 / (uint)ppbRam2013d830));
              }
              pbVar30 = ppbRam2013d82c[(int)ppbVar40];
              if (pbVar30 == (byte *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar24 = *(int **)pbVar30;
              if (piVar24 == (int *)0x0) goto LAB_0c934d2e;
              if (ppbVar14 == (byte **)0x0) {
                do {
                  while (ppbVar8 != (byte **)piVar24[1]) {
                    ppbVar18 = (byte **)((uint)ppbVar39 & (uint)piVar24[1]);
                    if ((ppbVar40 != ppbVar18) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)
                       ) goto LAB_0c934bb6;
                  }
                  ppbVar18 = (byte **)*ppbVar35;
                  if ((byte **)piVar24[2] == ppbVar18) goto LAB_0c932dce;
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
              else {
                do {
                  ppbVar18 = (byte **)piVar24[1];
                  ppbStack_1e0 = ppbVar14;
                  if (ppbVar8 == ppbVar18) {
                    ppbVar18 = (byte **)piVar24[2];
                    if ((byte **)*ppbVar35 == ppbVar18) goto LAB_0c932dce;
                  }
                  else {
                    if (ppbRam2013d830 <= ppbVar18) {
                      ppbVar18 = (byte **)((int)ppbVar18 -
                                          (int)ppbRam2013d830 *
                                          ((uint)ppbVar18 / (uint)ppbRam2013d830));
                    }
                    if (ppbVar40 != ppbVar18) break;
                  }
                  piVar24 = (int *)*piVar24;
                } while (piVar24 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar44 = (float)(uRam2013d838 + 1);
              fVar43 = (float)ppbRam2013d830 * fRam2013d83c;
              if (fVar44 != fVar43 && fVar44 < fVar43 == (NAN(fVar44) || NAN(fVar43)))
              goto LAB_0c934bde;
              ppbVar14 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar39);
              goto LAB_0c934a48;
            }
            ppbVar40 = (byte **)((uint)ppbVar8 & (uint)ppbVar39);
            pbVar30 = ppbRam2013d82c[(int)ppbVar40];
            if (pbVar30 != (byte *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar44 = (float)(uRam2013d838 + 1);
            ppbVar18 = ppbVar39;
            if (-1 < (int)((uint)((float)ppbRam2013d830 * fRam2013d83c < fVar44) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            ppbVar39 = (byte **)((int)ppbRam2013d830 * 2);
            if (ppbRam2013d830 < (byte **)0x3) {
              fVar43 = (float)FPRoundInt(fVar44 / fRam2013d83c,0x20,1,0);
              ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
              if (ppbVar35 < (byte **)((int)ppbVar39 + 1)) {
                ppbVar35 = (byte **)((int)ppbVar39 + 1);
              }
              ppbVar8 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar35) == 0) goto LAB_0c934974;
LAB_0c934df8:
              ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
LAB_0c934c14:
              if (ppbRam2013d830 < ppbVar35) goto LAB_0c934974;
              if (ppbVar35 < ppbRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar43 = (float)FPRoundInt(fVar44 / fRam2013d83c,0x20,1,0);
            ppbVar8 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (ppbVar14 != (byte **)0x0) {
              ppbVar39 = (byte **)((int)ppbVar39 + 1);
            }
            ppbVar35 = ppbVar39;
            if (ppbVar39 < ppbVar8) {
              ppbVar35 = ppbVar8;
            }
            if (ppbVar35 != (byte **)0x1) {
              ppbVar8 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar8 & (uint)ppbVar35) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            ppbVar35 = (byte **)0x2;
LAB_0c934c1e:
            ppbVar14 = ppbRam2013d830;
            fVar43 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            ppbVar39 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            if (((byte **)0x2 < ppbRam2013d830) &&
               (ppbVar8 = (byte **)((int)ppbRam2013d830 + -1),
               ((uint)ppbVar8 & (uint)ppbRam2013d830) == 0)) {
              if ((byte **)0x1 < ppbVar39) {
                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar39 + -1)));
                ppbVar39 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                if (ppbVar35 < ppbVar39) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              ppbVar8 = ppbVar39;
              if (ppbVar39 <= ppbVar35) goto LAB_0c934c5a;
              ppbVar35 = (byte **)0x1;
LAB_0c934f46:
              ppbVar8 = (byte **)FUN_0c689664((int)ppbVar35 * 4);
              ppbVar18 = ppbRam2013d82c;
              bVar41 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar8;
              if (bVar41) {
                FUN_0c688864(ppbVar18,(int)ppbRam2013d830 << 2);
              }
              pbVar30 = (byte *)0x0;
              ppbRam2013d830 = ppbVar35;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar35 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar18 = (byte **)ppbRam2013d834[1];
LAB_0c935622:
                  ppbVar8 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar18 & (uint)pbVar30] = (byte *)0x2013d834;
                  uVar29 = (uint)ppbVar18 & (uint)pbVar30;
                  ppbVar18 = (byte **)*ppbVar8;
                  while (ppbVar35 = ppbVar18, ppbVar35 != (byte **)0x0) {
                    uVar22 = (uint)ppbVar35[1] & (uint)pbVar30;
                    if (uVar22 != uVar29) {
                      if (ppbRam2013d82c[uVar22] == (byte *)0x0) {
                        ppbRam2013d82c[uVar22] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar35;
                        *ppbVar35 = *(byte **)ppbRam2013d82c[uVar22];
                        *(byte ***)ppbRam2013d82c[uVar22] = ppbVar35;
                        ppbVar35 = ppbVar8;
                        uVar22 = uVar29;
                      }
                    }
                    uVar29 = uVar22;
                    ppbVar8 = ppbVar35;
                    ppbVar18 = (byte **)*ppbVar35;
                  }
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013d82c + iVar6);
                  pbVar30[0] = 0;
                  ppbVar8 = ppbRam2013d834;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar35 * 4 != iVar6);
                if (ppbRam2013d834 != (byte **)0x0) {
                  pbVar30 = (byte *)((int)ppbVar35 + -1);
                  ppbVar18 = (byte **)ppbRam2013d834[1];
                  if (((uint)pbVar30 & (uint)ppbVar35) == 0) goto LAB_0c935622;
                  if (ppbVar35 <= ppbVar18) {
                    ppbVar18 = (byte **)((int)ppbVar18 -
                                        (int)ppbVar35 * ((uint)ppbVar18 / (uint)ppbVar35));
                  }
                  ppbRam2013d82c[(int)ppbVar18] = (byte *)0x2013d834;
                  ppbVar14 = (byte **)*ppbVar8;
                  while (ppbVar39 = ppbVar14, ppbVar39 != (byte **)0x0) {
                    ppbVar40 = (byte **)ppbVar39[1];
                    if (ppbVar35 <= ppbVar40) {
                      ppbVar40 = (byte **)((int)ppbVar40 -
                                          (int)ppbVar35 * ((uint)ppbVar40 / (uint)ppbVar35));
                    }
                    if (ppbVar40 != ppbVar18) {
                      if (ppbRam2013d82c[(int)ppbVar40] == (byte *)0x0) {
                        ppbRam2013d82c[(int)ppbVar40] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar39;
                        *ppbVar39 = *(byte **)ppbRam2013d82c[(int)ppbVar40];
                        *(byte ***)ppbRam2013d82c[(int)ppbVar40] = ppbVar39;
                        ppbVar40 = ppbVar18;
                        ppbVar39 = ppbVar8;
                      }
                    }
                    ppbVar18 = ppbVar40;
                    ppbVar8 = ppbVar39;
                    ppbVar14 = (byte **)*ppbVar39;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
            if (ppbVar35 < ppbVar39) {
LAB_0c934f38:
              ppbVar35 = ppbVar39;
              if (ppbVar14 <= ppbVar39) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar42 = (byte **)0x3fffffff < ppbVar35;
              bVar41 = ppbVar35 == (byte **)0x40000000;
              if (!bVar42) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            ppbVar14 = ppbRam2013d82c;
            if (ppbVar35 != (byte **)0x0) goto LAB_0c934f3e;
            if (ppbRam2013d82c == (byte **)0x0) {
              ppbVar18 = (byte **)0x0;
              ppbRam2013d82c = ppbVar35;
            }
            else {
              ppbRam2013d82c = ppbVar35;
              FUN_0c688864(ppbVar14,(int)ppbRam2013d830 << 2);
              ppbVar18 = ppbRam2013d82c;
            }
            ppbVar39 = (byte **)0xffffffff;
            ppbVar8 = (byte **)ppbVar33[1];
            ppbVar40 = (byte **)0x0;
            ppbRam2013d830 = ppbVar35;
LAB_0c934c8a:
            ppbVar8 = (byte **)((uint)ppbVar8 & (uint)ppbVar39);
            pbVar30 = ppbVar18[(int)ppbVar8];
            ppbVar14 = (byte **)0x0;
            if (pbVar30 != (byte *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *ppbVar33 = (byte *)ppbRam2013d834;
            ppbRam2013d834 = ppbVar33;
            ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
            ppbVar8 = ppbRam2013d82c;
            ppbVar18 = ppbVar39;
            if (*ppbVar33 != (byte *)0x0) {
              ppbVar18 = *(byte ***)(*ppbVar33 + 4);
              if (ppbVar14 == (byte **)0x0) {
                ppbVar18 = (byte **)((uint)ppbVar18 & (uint)ppbVar39);
              }
              else if (ppbVar40 <= ppbVar18) {
                ppbVar18 = (byte **)((int)ppbVar18 -
                                    (int)ppbVar40 * ((uint)ppbVar18 / (uint)ppbVar40));
              }
              ppbRam2013d82c[(int)ppbVar18] = (byte *)ppbVar33;
              ppbVar18 = ppbVar8;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (ppbVar32 == (byte **)0x0) goto LAB_0c932dfa;
          ppbVar27 = ppbVar27 + 7;
          ppbVar33 = ppbVar32;
        } while (ppbVar27 != &pbStack_14);
        do {
          while (ppbVar18 = (byte **)*ppbVar32, -1 < (int)((uint)*(byte *)(ppbVar32 + 5) << 0x1f)) {
            FUN_0c688864(ppbVar32,0x24);
            ppbVar32 = ppbVar18;
            if (ppbVar18 == (byte **)0x0) goto LAB_0c932dfa;
          }
          FUN_0c688864(ppbVar32[7],(uint)ppbVar32[5] & 0xfffffffe);
          FUN_0c688864(ppbVar32,0x24);
          ppbVar32 = ppbVar18;
        } while (ppbVar18 != (byte **)0x0);
        ppbVar18 = &pbStack_30;
        if (ppbStack_1dc != ppbVar18) goto LAB_0c9334dc;
        goto LAB_0c932e06;
      }
    }
    ppbStack_1dc = (byte **)&uStack_148;
LAB_0c9334dc:
    ppbVar27 = ppbStack_1dc + 7;
    ppbVar33 = (byte **)*ppbStack_1dc;
    ppbVar32 = ppbRam2013d830;
    do {
      ppbVar35 = ppbVar32;
      ppbRam2013d830 = ppbVar32;
      if (ppbVar32 != (byte **)0x0) {
        pbVar30 = (byte *)((int)ppbVar32 + -1);
        ppbVar18 = (byte **)((uint)ppbVar32 & (uint)pbVar30);
        if (ppbVar18 == (byte **)0x0) {
          ppbVar8 = (byte **)((uint)ppbVar33 & (uint)pbVar30);
        }
        else {
          ppbVar8 = ppbVar33;
          if (ppbVar32 <= ppbVar33) {
            ppbVar8 = (byte **)((int)ppbVar33 - (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32));
          }
        }
        ppbVar35 = (byte **)((int)ppbVar8 << 2);
        if ((ppbRam2013d82c[(int)ppbVar8] != (byte *)0x0) &&
           (piVar24 = *(int **)ppbRam2013d82c[(int)ppbVar8], piVar24 != (int *)0x0)) {
          if (ppbVar18 == (byte **)0x0) {
            do {
              if (ppbVar33 == (byte **)piVar24[1]) {
                ppbVar18 = (byte **)piVar24[2];
                if (ppbVar33 == ppbVar18) goto joined_r0x0c933610;
              }
              else {
                ppbVar18 = (byte **)((uint)piVar24[1] & (uint)pbVar30);
                if (ppbVar8 != ppbVar18) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
          else {
            do {
              ppbVar18 = (byte **)piVar24[1];
              if (ppbVar33 == ppbVar18) {
                ppbVar18 = (byte **)piVar24[2];
                if (ppbVar33 == ppbVar18) goto joined_r0x0c933610;
              }
              else {
                if (ppbVar32 <= ppbVar18) {
                  ppbVar18 = (byte **)((int)ppbVar18 -
                                      (int)ppbVar32 * ((uint)ppbVar18 / (uint)ppbVar32));
                }
                if (ppbVar8 != ppbVar18) break;
              }
              piVar24 = (int *)*piVar24;
            } while (piVar24 != (int *)0x0);
          }
        }
      }
      ppbVar14 = (byte **)FUN_0c689664(0x24);
      ppbVar8 = ppbVar14 + 2;
      if (ppbVar8 != (byte **)0x0) {
        pbVar30 = ppbVar27[-6];
        ppbVar14[2] = ppbVar27[-7];
        pbVar36 = ppbVar27[-5];
        ppbVar14[3] = pbVar30;
        ppbVar14[4] = pbVar36;
        if ((int)((uint)*(byte *)(ppbVar27 + -4) << 0x1f) < 0) {
          ppbVar18 = (byte **)ppbVar27[-3];
          ppbStack_1dc = (byte **)ppbVar27[-2];
          if (ppbVar18 < (byte **)0xb) {
            *(byte *)(ppbVar14 + 5) = (byte)((int)ppbVar18 << 1);
            pbVar30 = (byte *)((int)ppbVar14 + 0x15);
            ppbStack_1e0 = ppbVar8;
          }
          else {
            bVar42 = (byte **)0xffffffee < ppbVar18;
            bVar41 = ppbVar18 == (byte **)0xffffffef;
            ppbStack_1e8 = ppbVar8;
            if ((byte **)0xffffffef < ppbVar18) goto LAB_0c9357bc;
            ppbStack_1e0 = (byte **)((uint)(ppbVar18 + 4) & 0xfffffff0);
            ppbStack_1e4 = ppbVar18;
            pbVar30 = (byte *)FUN_0c689664(ppbStack_1e0);
            ppbStack_1e8[4] = (byte *)ppbStack_1e4;
            ppbStack_1e8[5] = pbVar30;
            ppbStack_1e8[3] = (byte *)((uint)ppbStack_1e0 | 1);
            ppbVar18 = ppbStack_1e4;
            ppbStack_1e0 = ppbStack_1e8;
          }
          func_0x0ca00680(pbVar30,ppbStack_1dc,(byte *)((int)ppbVar18 + 1));
          ppbVar8 = ppbStack_1e0;
        }
        else {
          pbVar30 = ppbVar27[-3];
          pbVar36 = ppbVar27[-2];
          ppbVar14[5] = ppbVar27[-4];
          ppbVar14[6] = pbVar30;
          ppbVar14[7] = pbVar36;
        }
        ppbVar18 = (byte **)(uint)*(byte *)(ppbVar27 + -1);
        *(byte *)(ppbVar8 + 6) = *(byte *)(ppbVar27 + -1);
      }
      fVar43 = fRam2013d83c;
      fVar45 = (float)(uRam2013d838 + 1);
      fVar44 = (float)ppbVar32 * fRam2013d83c;
      ppbVar14[1] = (byte *)ppbVar33;
      *ppbVar14 = (byte *)0x0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        ppbVar39 = ppbRam2013d82c;
        if (ppbVar32 == (byte **)0x0) {
          ppbVar8 = (byte **)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        pbVar30 = *(byte **)((int)ppbVar39 + (int)ppbVar35);
        if (pbVar30 == (byte *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        ppbVar18 = *(byte ***)pbVar30;
        *ppbVar14 = (byte *)ppbVar18;
        *(byte ***)pbVar30 = ppbVar14;
      }
      else {
        ppbVar8 = (byte **)((int)ppbVar32 * 2);
        if (ppbVar32 < (byte **)0x3) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
        else if (((uint)((int)ppbVar32 + -1) & (uint)ppbVar32) != 0) {
          ppbVar8 = (byte **)((int)ppbVar8 + 1);
        }
LAB_0c933996:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
        if (ppbVar35 < ppbVar8) {
          ppbVar35 = ppbVar8;
        }
        if (ppbVar35 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d830) {
            ppbVar35 = (byte **)0x2;
            goto LAB_0c933ef4;
          }
          ppbVar18 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d82c != (byte **)0x0) {
            ppbVar35 = (byte **)0x2;
            ppbVar32 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar18;
            goto LAB_0c9339de;
          }
          ppbRam2013d82c = ppbVar18;
          *ppbVar18 = (byte *)0x0;
          ppbVar35 = (byte **)0x2;
          ppbRam2013d830 = (byte **)0x2;
LAB_0c9339f8:
          iVar6 = 4;
          do {
            ppbVar18 = ppbRam2013d82c;
            pbVar30 = (byte *)((int)ppbRam2013d82c + iVar6);
            pbVar30[0] = 0;
            ppbVar32 = ppbRam2013d834;
            pbVar30[1] = 0;
            pbVar30[2] = 0;
            pbVar30[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)ppbVar35 * 4);
          if (ppbRam2013d834 != (byte **)0x0) {
            ppbVar18 = (byte **)((int)ppbVar35 + -1);
            ppbVar8 = (byte **)ppbRam2013d834[1];
            if (((uint)ppbVar18 & (uint)ppbVar35) != 0) {
              if (ppbVar35 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar35 * ((uint)ppbVar8 / (uint)ppbVar35))
                ;
              }
              ppbVar18 = (byte **)0x2013d834;
              ppbRam2013d82c[(int)ppbVar8] = (byte *)0x2013d834;
              ppbVar39 = (byte **)*ppbVar32;
joined_r0x0c933a30:
              if (ppbVar39 != (byte **)0x0) {
                do {
                  ppbVar40 = ppbRam2013d82c;
                  ppbVar28 = (byte **)ppbVar39[1];
                  if (ppbVar35 <= ppbVar28) {
                    ppbVar18 = (byte **)((uint)ppbVar28 / (uint)ppbVar35);
                    ppbVar28 = (byte **)((int)ppbVar28 - (int)ppbVar35 * (int)ppbVar18);
                  }
                  if (ppbVar28 != ppbVar8) {
                    if (ppbRam2013d82c[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c933a40;
                    ppbRam2013d82c[(int)ppbVar28] = (byte *)ppbVar32;
                    ppbVar18 = ppbVar40;
                  }
                  ppbVar40 = (byte **)*ppbVar39;
                  ppbVar8 = ppbVar28;
                  ppbVar32 = ppbVar39;
                  ppbVar39 = ppbVar40;
                  if (ppbVar40 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            ppbVar32 = ppbRam2013d834;
            ppbRam2013d82c[(uint)ppbVar8 & (uint)ppbVar18] = (byte *)0x2013d834;
            uVar29 = (uint)ppbVar8 & (uint)ppbVar18;
            ppbVar8 = (byte **)*ppbVar32;
            while (ppbVar35 = ppbVar8, ppbVar35 != (byte **)0x0) {
              uVar22 = (uint)ppbVar35[1] & (uint)ppbVar18;
              if (uVar22 != uVar29) {
                if (ppbRam2013d82c[uVar22] == (byte *)0x0) {
                  ppbRam2013d82c[uVar22] = (byte *)ppbVar32;
                }
                else {
                  *ppbVar32 = *ppbVar35;
                  *ppbVar35 = *(byte **)ppbRam2013d82c[uVar22];
                  *(byte ***)ppbRam2013d82c[uVar22] = ppbVar35;
                  uVar22 = uVar29;
                  ppbVar35 = ppbVar32;
                }
              }
              uVar29 = uVar22;
              ppbVar32 = ppbVar35;
              ppbVar8 = (byte **)*ppbVar35;
            }
          }
        }
        else {
          ppbVar8 = (byte **)((int)ppbVar35 + -1);
          if (((uint)ppbVar8 & (uint)ppbVar35) != 0) {
            ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
          }
          if (ppbRam2013d830 < ppbVar35) {
            bVar42 = (byte **)0x3fffffff < ppbVar35;
            bVar41 = ppbVar35 == (byte **)0x40000000;
            ppbVar32 = ppbRam2013d830;
            if (bVar42) goto LAB_0c9357bc;
            ppbVar18 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
            bVar41 = ppbRam2013d82c != (byte **)0x0;
            ppbVar32 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar18;
            if (bVar41) {
LAB_0c9339de:
              FUN_0c688864(ppbVar32,(int)ppbRam2013d830 << 2);
            }
            ppbVar18 = (byte **)0x0;
            ppbRam2013d830 = ppbVar35;
            *ppbRam2013d82c = (byte *)0x0;
            if (ppbVar35 != (byte **)0x1) goto LAB_0c9339f8;
            if (ppbRam2013d834 != (byte **)0x0) {
              ppbVar18 = (byte **)0x0;
              ppbVar8 = (byte **)ppbRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            ppbVar8 = ppbVar35;
            ppbVar32 = ppbRam2013d830;
            if (ppbVar8 < ppbRam2013d830) {
              fVar43 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
              if ((ppbRam2013d830 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) != 0)) {
                ppbVar35 = (byte **)FUN_0c14b6ec();
                if (ppbVar8 < ppbVar35) {
LAB_0c93400e:
                  ppbVar8 = ppbVar35;
                  if (ppbVar32 <= ppbVar35) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  ppbVar35 = ppbRam2013d82c;
                  if (ppbVar8 == (byte **)0x0) {
                    if (ppbRam2013d82c == (byte **)0x0) {
                      ppbVar39 = (byte **)0x0;
                      ppbRam2013d82c = ppbVar8;
                    }
                    else {
                      ppbRam2013d82c = ppbVar8;
                      FUN_0c688864(ppbVar35,(int)ppbRam2013d830 << 2);
                      ppbVar39 = ppbRam2013d82c;
                    }
                    ppbVar32 = (byte **)0x0;
                    ppbVar35 = (byte **)((int)ppbVar33 << 2);
                    ppbRam2013d830 = ppbVar8;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar42 = (byte **)0x3fffffff < ppbVar8;
                bVar41 = ppbVar8 == (byte **)0x40000000;
                if (bVar42) goto LAB_0c9357bc;
              }
              else {
                if ((byte **)0x1 < ppbVar35) {
                  ppbVar18 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
                  ppbVar35 = (byte **)(1 << ((uint)ppbVar18 & 0xff));
                  if (ppbVar8 < ppbVar35) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (ppbVar35 <= ppbVar8) goto LAB_0c9346e0;
                ppbVar8 = (byte **)0x1;
              }
              ppbStack_1dc = ppbVar8;
              ppbVar32 = (byte **)FUN_0c689664((int)ppbVar8 * 4);
              ppbVar18 = ppbRam2013d82c;
              bVar41 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar32;
              if (bVar41) {
                FUN_0c688864(ppbVar18,(int)ppbRam2013d830 << 2);
              }
              ppbVar18 = (byte **)0x0;
              ppbRam2013d830 = ppbStack_1dc;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbStack_1dc == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar32 = (byte **)ppbRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar6 = 4;
                do {
                  pbVar30 = (byte *)((int)ppbRam2013d82c + iVar6);
                  pbVar30[0] = 0;
                  ppbVar35 = ppbRam2013d834;
                  ppbVar39 = ppbRam2013d82c;
                  pbVar30[1] = 0;
                  pbVar30[2] = 0;
                  pbVar30[3] = 0;
                  iVar6 = iVar6 + 4;
                } while ((int)ppbVar8 * 4 - iVar6 != 0);
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar18 = (byte **)((int)ppbStack_1dc + -1);
                  ppbVar32 = (byte **)ppbRam2013d834[1];
                  if (((uint)ppbVar18 & (uint)ppbStack_1dc) != 0) {
                    if (ppbStack_1dc <= ppbVar32) {
                      ppbVar32 = (byte **)((int)ppbVar32 -
                                          (int)ppbStack_1dc * ((uint)ppbVar32 / (uint)ppbStack_1dc))
                      ;
                    }
                    ppbRam2013d82c[(int)ppbVar32] = (byte *)0x2013d834;
                    ppbVar8 = (byte **)*ppbVar35;
                    ppbVar18 = ppbVar39;
joined_r0x0c933fae:
                    if (ppbVar8 != (byte **)0x0) {
                      do {
                        ppbVar18 = (byte **)ppbVar8[1];
                        if (ppbStack_1dc <= ppbVar18) {
                          ppbVar18 = (byte **)((int)ppbVar18 -
                                              (int)ppbStack_1dc *
                                              ((uint)ppbVar18 / (uint)ppbStack_1dc));
                        }
                        if (ppbVar18 != ppbVar32) {
                          if (ppbRam2013d82c[(int)ppbVar18] != (byte *)0x0) goto code_r0x0c933fc6;
                          ppbRam2013d82c[(int)ppbVar18] = (byte *)ppbVar35;
                        }
                        ppbVar39 = (byte **)*ppbVar8;
                        ppbVar35 = ppbVar8;
                        ppbVar8 = ppbVar39;
                        ppbVar32 = ppbVar18;
                        if (ppbVar39 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  ppbVar8 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar32 & (uint)ppbVar18] = (byte *)0x2013d834;
                  uVar29 = (uint)ppbVar32 & (uint)ppbVar18;
                  ppbVar32 = (byte **)*ppbVar8;
                  while (ppbVar35 = ppbVar32, ppbVar35 != (byte **)0x0) {
                    uVar22 = (uint)ppbVar35[1] & (uint)ppbVar18;
                    if (uVar22 != uVar29) {
                      if (ppbRam2013d82c[uVar22] == (byte *)0x0) {
                        ppbRam2013d82c[uVar22] = (byte *)ppbVar8;
                      }
                      else {
                        *ppbVar8 = *ppbVar35;
                        *ppbVar35 = *(byte **)ppbRam2013d82c[uVar22];
                        *(byte ***)ppbRam2013d82c[uVar22] = ppbVar35;
                        ppbVar35 = ppbVar8;
                        uVar22 = uVar29;
                      }
                    }
                    uVar29 = uVar22;
                    ppbVar8 = ppbVar35;
                    ppbVar32 = (byte **)*ppbVar35;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        ppbVar32 = ppbRam2013d830;
        ppbVar39 = ppbRam2013d82c;
        if (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) == 0) {
          ppbVar33 = (byte **)((uint)ppbVar33 & (uint)((int)ppbRam2013d830 + -1));
LAB_0c933c68:
          ppbVar35 = (byte **)((int)ppbVar33 << 2);
          goto LAB_0c9335c6;
        }
        if (ppbVar33 < ppbRam2013d830) goto LAB_0c933c68;
        iVar6 = (int)ppbVar33 - (int)ppbRam2013d830 * ((uint)ppbVar33 / (uint)ppbRam2013d830);
        ppbVar35 = (byte **)(iVar6 * 4);
        pbVar30 = ppbRam2013d82c[iVar6];
        if (pbVar30 != (byte *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        ppbVar33 = ppbVar14;
        *ppbVar14 = (byte *)ppbRam2013d834;
        ppbRam2013d834 = ppbVar33;
        pbVar30 = (byte *)((int)ppbVar39 + (int)ppbVar35);
        pbVar30[0] = 0x34;
        ppbVar33 = ppbRam2013d82c;
        pbVar30[1] = 0xd8;
        pbVar30[2] = 0x13;
        pbVar30[3] = 0x20;
        if (*ppbVar14 != (byte *)0x0) {
          ppbVar18 = *(byte ***)(*ppbVar14 + 4);
          if (((uint)ppbVar32 & (uint)((int)ppbVar32 + -1)) == 0) {
            ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar32 + -1));
          }
          else if (ppbVar32 <= ppbVar18) {
            ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar32 * ((uint)ppbVar18 / (uint)ppbVar32));
          }
          ppbRam2013d82c[(int)ppbVar18] = (byte *)ppbVar14;
          ppbVar18 = ppbVar33;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (ppbVar27 == &pbStack_30) goto LAB_0c932e06;
      ppbVar27 = ppbVar27 + 7;
      ppbVar33 = (byte **)ppbVar27[-7];
      ppbVar32 = ppbRam2013d830;
    } while( true );
  }
  fVar43 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  ppbVar32 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
  if (ppbVar32 < (byte **)0x2) {
    ppbVar18 = (byte **)FUN_0c689664(8);
    if (ppbRam2013d840 != (byte **)0x0) {
      ppbVar32 = (byte **)0x2;
      ppbVar27 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar18;
LAB_0c9340a0:
      FUN_0c688864(ppbVar27,(int)ppbRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    ppbRam2013d840 = ppbVar18;
    *ppbVar18 = (byte *)0x0;
    ppbVar32 = (byte **)0x2;
    ppbRam2013d844 = (byte **)0x2;
LAB_0c9340bc:
    iVar6 = 4;
    do {
      pbVar36 = (byte *)((int)ppbRam2013d840 + iVar6);
      pbVar36[0] = 0;
      ppbVar18 = ppbRam2013d848;
      pbVar36[1] = 0;
      pbVar36[2] = 0;
      pbVar36[3] = 0;
      iVar6 = iVar6 + 4;
    } while ((int)ppbVar32 * 4 - iVar6 != 0);
    if (ppbRam2013d848 != (byte **)0x0) {
      pbVar36 = (byte *)((int)ppbVar32 + -1);
      ppbVar27 = (byte **)ppbRam2013d848[1];
      if (((uint)pbVar36 & (uint)ppbVar32) != 0) {
        if (ppbVar32 <= ppbVar27) {
          ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar32 * ((uint)ppbVar27 / (uint)ppbVar32));
        }
        ppbRam2013d840[(int)ppbVar27] = (byte *)0x2013d848;
        ppbVar33 = (byte **)*ppbVar18;
joined_r0x0c9340f6:
        if (ppbVar33 != (byte **)0x0) {
          do {
            ppbVar8 = ppbVar33;
            ppbVar35 = (byte **)ppbVar8[1];
            if (ppbVar32 <= ppbVar35) {
              ppbVar35 = (byte **)((int)ppbVar35 - (int)ppbVar32 * ((uint)ppbVar35 / (uint)ppbVar32)
                                  );
            }
            if (ppbVar35 != ppbVar27) {
              if (ppbRam2013d840[(int)ppbVar35] != (byte *)0x0) goto code_r0x0c934108;
              ppbRam2013d840[(int)ppbVar35] = (byte *)ppbVar18;
            }
            ppbVar33 = (byte **)*ppbVar8;
            ppbVar18 = ppbVar8;
            ppbVar27 = ppbVar35;
            if ((byte **)*ppbVar8 == (byte **)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      ppbVar18 = ppbRam2013d848;
      ppbRam2013d840[(uint)pbVar36 & (uint)ppbVar27] = (byte *)0x2013d848;
      uVar29 = (uint)pbVar36 & (uint)ppbVar27;
      ppbVar32 = (byte **)*ppbVar18;
      while (ppbVar27 = ppbVar32, ppbVar27 != (byte **)0x0) {
        uVar22 = (uint)ppbVar27[1] & (uint)pbVar36;
        if (uVar22 != uVar29) {
          if (ppbRam2013d840[uVar22] == (byte *)0x0) {
            ppbRam2013d840[uVar22] = (byte *)ppbVar18;
          }
          else {
            *ppbVar18 = *ppbVar27;
            *ppbVar27 = *(byte **)ppbRam2013d840[uVar22];
            *(byte ***)ppbRam2013d840[uVar22] = ppbVar27;
            ppbVar27 = ppbVar18;
            uVar22 = uVar29;
          }
        }
        uVar29 = uVar22;
        ppbVar18 = ppbVar27;
        ppbVar32 = (byte **)*ppbVar27;
      }
    }
    goto LAB_0c934148;
  }
  if (ppbVar32 == (byte **)0x0) {
    ppbVar32 = (byte **)0x1;
  }
  ppbVar8 = (byte **)((int)ppbVar32 + -1);
  if (((uint)ppbVar8 & (uint)ppbVar32) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar42 = (byte **)0x3fffffff < ppbVar32;
  bVar41 = ppbVar32 == (byte **)0x40000000;
  if (!bVar42) {
    ppbVar18 = (byte **)FUN_0c689664((int)ppbVar32 << 2);
    bVar41 = ppbRam2013d840 != (byte **)0x0;
    ppbVar27 = ppbRam2013d840;
    ppbRam2013d840 = ppbVar18;
    if (bVar41) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar36 = (byte *)0x0;
    ppbRam2013d844 = ppbVar32;
    *ppbRam2013d840 = (byte *)0x0;
    if (ppbVar32 != (byte **)0x1) goto LAB_0c9340bc;
    if (ppbRam2013d848 == (byte **)0x0) goto LAB_0c934148;
    ppbVar27 = (byte **)ppbRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar7 = 0xc9357c1;
  heapcheck();
  iVar6 = iRam0000001f;
  ppbVar35 = ppbRam0000001b;
  ppbVar33 = ppbRam00000017;
  ppbVar27 = ppbRam00000013;
  piVar24 = &iStack_1f8;
  if (bVar42 && !bVar41) {
LAB_0c93582c:
    ppbVar18[(int)ppbVar8] = (byte *)ppbVar31;
  }
  else {
    bVar41 = false;
    pbVar30 = extraout_r1;
    piVar34 = &iStack_1f8;
    if (bVar42) {
LAB_0c935808:
      ppbVar27 = ppbVar32;
      if (!bVar42 || bVar41) {
        ppbVar8 = (byte **)((int)ppbVar8 - (int)ppbVar18 * (int)pbVar30);
      }
    }
    else {
      pbVar36 = (byte *)0x13;
      if (bVar42) goto LAB_0c93585c;
      uStack_1fc = uVar7;
      puStack_200 = (undefined1 *)&iStack_1f8;
      ppbStack_204 = ppbVar32;
      ppbStack_208 = ppbVar31;
      piVar24 = (int *)auStack_220;
      piVar34 = (int *)auStack_220;
      uStack_20c = uRam00000023;
      uRam00000023 = 0x3f800000;
      ppbRam00000013 = (byte **)0x0;
      iRam0000001f = 0;
      ppbStack_21c = ppbVar27;
      ppbStack_218 = ppbRam00000017;
      ppbRam00000017 = (byte **)0x0;
      ppbStack_214 = ppbRam0000001b;
      ppbRam0000001b = (byte **)0x0;
      iStack_210 = iVar6;
      if (iVar6 == 0) goto LAB_0c935832;
      pbVar30 = (byte *)((int)ppbVar33 + -1);
      ppbVar8 = (byte **)ppbVar35[1];
      if (((uint)ppbVar33 & (uint)pbVar30) != 0) {
        bVar42 = ppbVar8 <= ppbVar33;
        bVar41 = ppbVar33 == ppbVar8;
        ppbVar18 = ppbVar33;
        ppbVar32 = ppbVar27;
        piVar34 = (int *)auStack_220;
        if (!bVar42 || bVar41) {
          pbVar30 = (byte *)((uint)ppbVar8 / (uint)ppbVar33);
          piVar34 = (int *)auStack_220;
        }
        goto LAB_0c935808;
      }
      ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar30);
    }
    ppbVar27[(int)ppbVar8] = (byte *)((int)piVar34 + 0xc);
    piVar24 = piVar34;
    if (iRam0000001f != 0) {
      ppbVar8 = (byte **)ppbRam0000001b[1];
      ppbVar31 = (byte **)0x1b;
      ppbVar18 = ppbRam00000013;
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
  ppbVar35 = *(byte ***)((int)piVar24 + 0xc);
LAB_0c935832:
  if (ppbVar35 != (byte **)0x0) {
    ppbVar32 = (byte **)*ppbVar35;
    bVar1 = *(byte *)(ppbVar35 + 5);
    ppbVar31 = ppbVar35;
    piVar20 = piVar24;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar30 = ppbVar31[5];
        pbVar36 = ppbVar31[7];
LAB_0c93585c:
        FUN_0c688864(pbVar36,(uint)pbVar30 & 0xfffffffe);
        FUN_0c688864(ppbVar31,0x24);
        ppbVar31 = ppbVar32;
        piVar24 = piVar20;
      }
      else {
        FUN_0c688864(ppbVar31,0x24);
        ppbVar31 = ppbVar32;
        piVar24 = piVar20;
      }
      if (ppbVar31 == (byte **)0x0) break;
      ppbVar32 = (byte **)*ppbVar31;
      bVar1 = *(byte *)(ppbVar31 + 5);
      piVar20 = piVar24;
    }
  }
  iVar6 = *(int *)((int)piVar24 + 4);
  *(undefined4 *)((int)piVar24 + 4) = 0;
  if (iVar6 != 0) {
    FUN_0c688864(iVar6,*(int *)((int)piVar24 + 8) << 2);
  }
  return;
LAB_0c932298:
  piVar34 = (int *)unaff_r7[3];
  piVar20 = *(int **)(unaff_r7[4] + 0x10);
  iVar6 = unaff_r7[5];
  unaff_r7[2] = iVar6 + 8;
  piVar24 = piVar34;
  if (piVar20 != (int *)0x0) {
    if ((*(byte *)(iVar6 + 8) & 1) == 0) {
      pbVar36 = (byte *)(uint)(*(byte *)(iVar6 + 8) >> 1);
      do {
        while( true ) {
          piVar34 = piVar20;
          if ((int)((uint)*(byte *)(piVar34 + 4) << 0x1f) < 0) {
            pbVar10 = (byte *)piVar34[5];
            unaff_r10 = (byte *)piVar34[6];
          }
          else {
            pbVar10 = (byte *)(uint)(*(byte *)(piVar34 + 4) >> 1);
            unaff_r10 = (byte *)((int)piVar34 + 0x11);
          }
          pbVar30 = pbVar36;
          if (pbVar10 <= pbVar36) {
            pbVar30 = pbVar10;
          }
          iVar16 = FUN_0c130b48(iVar6 + 9,unaff_r10,pbVar30);
          if (iVar16 != 0) break;
          if (pbVar36 < pbVar10) goto LAB_0c93234c;
LAB_0c93232e:
          iVar16 = FUN_0c130b48(unaff_r10,iVar6 + 9,pbVar30);
          if (iVar16 == 0) {
            if (pbVar36 <= pbVar10) goto LAB_0c932286;
            piVar20 = (int *)piVar34[1];
          }
          else {
            if (-1 < iVar16) goto LAB_0c932286;
            piVar20 = (int *)piVar34[1];
          }
          if (piVar20 == (int *)0x0) goto LAB_0c932360;
          piVar24 = piVar34 + 1;
        }
        if (-1 < iVar16) goto LAB_0c93232e;
LAB_0c93234c:
        piVar20 = (int *)*piVar34;
        piVar24 = piVar34;
      } while ((int *)*piVar34 != (int *)0x0);
    }
    else {
      pbVar36 = *(byte **)(iVar6 + 0xc);
      uVar7 = *(undefined4 *)(iVar6 + 0x10);
LAB_0c9322b8:
      do {
        piVar34 = piVar20;
        if ((int)((uint)*(byte *)(piVar34 + 4) << 0x1f) < 0) {
          pbVar10 = (byte *)piVar34[5];
          pbVar30 = (byte *)piVar34[6];
        }
        else {
          pbVar10 = (byte *)(uint)(*(byte *)(piVar34 + 4) >> 1);
          pbVar30 = (byte *)((int)piVar34 + 0x11);
        }
        unaff_r10 = pbVar10;
        if (pbVar36 <= pbVar10) {
          unaff_r10 = pbVar36;
        }
        iVar6 = FUN_0c130b48(uVar7,pbVar30,unaff_r10);
        if (iVar6 == 0) {
          if (pbVar10 <= pbVar36) goto FUN_0c932274;
        }
        else if (-1 < iVar6) {
FUN_0c932274:
          iVar6 = FUN_0c130b48(pbVar30,uVar7,unaff_r10);
          if (iVar6 == 0) {
            if (pbVar36 <= pbVar10) goto LAB_0c932286;
          }
          else if (-1 < iVar6) goto LAB_0c932286;
          if ((int *)piVar34[1] == (int *)0x0) goto LAB_0c932360;
          piVar20 = (int *)piVar34[1];
          piVar24 = piVar34 + 1;
          goto LAB_0c9322b8;
        }
        piVar20 = (int *)*piVar34;
        piVar24 = piVar34;
      } while ((int *)*piVar34 != (int *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*piVar24 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  piVar24 = piVar34 + 1;
LAB_0c932366:
  piVar20 = (int *)FUN_0c689664(0x1c);
  pbVar10 = (byte *)unaff_r7[2];
  if ((int)((uint)*pbVar10 << 0x1f) < 0) {
    pbVar36 = *(byte **)(pbVar10 + 4);
    unaff_r11 = *(byte **)(pbVar10 + 8);
    if (pbVar36 < (byte *)0xb) {
      *(char *)(piVar20 + 4) = (char)((int)pbVar36 << 1);
      iVar6 = (int)piVar20 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar36) goto LAB_0c932a46;
      unaff_r7[2] = (uint)(pbVar36 + 0x10) & 0xfffffff0;
      iVar6 = FUN_0c689664((uint)(pbVar36 + 0x10) & 0xfffffff0);
      uVar29 = unaff_r7[2];
      piVar20[6] = iVar6;
      piVar20[4] = uVar29 | 1;
      piVar20[5] = (int)pbVar36;
    }
    func_0x0ca00680(iVar6,unaff_r11,pbVar36 + 1);
  }
  else {
    iVar6 = *(int *)(pbVar10 + 4);
    iVar16 = *(int *)(pbVar10 + 8);
    piVar20[4] = *(int *)pbVar10;
    piVar20[5] = iVar6;
    piVar20[6] = iVar16;
  }
  *piVar20 = 0;
  piVar20[1] = 0;
  iVar6 = unaff_r7[4];
  piVar20[2] = (int)piVar34;
  *piVar24 = (int)piVar20;
  iVar16 = **(int **)(iVar6 + 0xc);
  if (iVar16 != 0) {
    *(int *)(iVar6 + 0xc) = iVar16;
    piVar20 = (int *)*piVar24;
  }
  iVar6 = unaff_r7[4];
  piVar24 = *(int **)(iVar6 + 0x10);
  bVar41 = piVar24 == piVar20;
  if (bVar41) {
    iVar6 = 1;
  }
  uVar19 = (undefined1)iVar6;
  if (!bVar41) {
    uVar19 = 0;
  }
  *(undefined1 *)(piVar20 + 3) = uVar19;
  if (!bVar41) {
    do {
      piVar34 = (int *)piVar20[2];
      if ((char)piVar34[3] != '\0') break;
      piVar26 = (int *)piVar34[2];
      piVar11 = (int *)*piVar26;
      if (piVar34 == piVar11) {
        piVar11 = (int *)piVar26[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar34 != piVar20) {
            piVar20 = (int *)piVar34[1];
            iVar6 = *piVar20;
            piVar34[1] = iVar6;
            if (iVar6 != 0) {
              *(int **)(iVar6 + 8) = piVar34;
              piVar26 = (int *)piVar34[2];
            }
            piVar20[2] = (int)piVar26;
            piVar24 = (int *)*piVar26;
            if (piVar34 == piVar24) {
              *piVar26 = (int)piVar20;
            }
            if (piVar34 != piVar24) {
              piVar26[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar34;
            piVar34[2] = (int)piVar20;
            piVar26 = (int *)piVar20[2];
            piVar34 = piVar20;
          }
          *(undefined1 *)(piVar34 + 3) = 1;
          iVar16 = *piVar26;
          *(undefined1 *)(piVar26 + 3) = 0;
          iVar6 = *(int *)(iVar16 + 4);
          *piVar26 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar26;
          }
          piVar24 = (int *)piVar26[2];
          *(int **)(iVar16 + 8) = piVar24;
          piVar20 = (int *)*piVar24;
          if (piVar20 == piVar26) {
            *piVar24 = iVar16;
          }
          if (piVar20 != piVar26) {
            piVar24[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar26;
          piVar26[2] = iVar16;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar34 == piVar20) {
          iVar6 = piVar20[1];
          *piVar34 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar34;
            piVar26 = (int *)piVar34[2];
          }
          piVar20[2] = (int)piVar26;
          piVar24 = (int *)*piVar26;
          if (piVar34 == piVar24) {
            *piVar26 = (int)piVar20;
          }
          if (piVar34 != piVar24) {
            piVar26[1] = (int)piVar20;
          }
          piVar20[1] = (int)piVar34;
          piVar34[2] = (int)piVar20;
          piVar26 = (int *)piVar20[2];
          piVar34 = piVar20;
        }
        *(undefined1 *)(piVar34 + 3) = 1;
        piVar20 = (int *)piVar26[1];
        *(undefined1 *)(piVar26 + 3) = 0;
        iVar6 = *piVar20;
        piVar26[1] = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 8) = piVar26;
        }
        puVar12 = (undefined4 *)piVar26[2];
        piVar20[2] = (int)puVar12;
        piVar24 = (int *)*puVar12;
        if (piVar24 == piVar26) {
          *puVar12 = piVar20;
        }
        if (piVar24 != piVar26) {
          puVar12[1] = piVar20;
        }
        *piVar20 = (int)piVar26;
        piVar26[2] = (int)piVar20;
        *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar34 + 3) = 1;
      *(bool *)(piVar26 + 3) = piVar24 == piVar26;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar20 = piVar26;
    } while (piVar24 != piVar26);
  }
  *(int *)(unaff_r7[4] + 0x14) = *(int *)(unaff_r7[4] + 0x14) + 1;
LAB_0c93228c:
  iVar6 = *(int *)unaff_r7[5];
  unaff_r7[5] = iVar6;
  if (iVar6 == 0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (ppbVar27 == ppbStack_1e8) goto LAB_0c932b98;
LAB_0c9333ec:
  ppbVar27 = ppbVar27 + 7;
  ppbVar32 = (byte **)ppbVar27[-7];
  ppbVar31 = ppbRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *ppbVar33 = *ppbVar18;
  *ppbVar18 = *(byte **)ppbRam2013d840[(int)ppbVar14];
  *(byte ***)ppbRam2013d840[(int)ppbVar14] = ppbVar18;
  ppbVar8 = (byte **)*ppbVar33;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *ppbVar8 = *ppbVar18;
  *ppbVar18 = *(byte **)ppbRam2013d840[(int)ppbVar39];
  *(byte ***)ppbRam2013d840[(int)ppbVar39] = ppbVar18;
  ppbVar33 = (byte **)*ppbVar8;
  ppbVar18 = ppbVar8;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *ppbVar18 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d840[(int)ppbVar35];
  *(byte ***)ppbRam2013d840[(int)ppbVar35] = ppbVar8;
  ppbVar33 = (byte **)*ppbVar18;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *ppbVar18 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d82c[(int)ppbVar40];
  *(byte ***)ppbRam2013d82c[(int)ppbVar40] = ppbVar39;
  ppbVar14 = (byte **)*ppbVar18;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *ppbVar35 = *ppbVar8;
  *ppbVar8 = *(byte **)ppbRam2013d82c[(int)ppbVar18];
  ppbVar18 = (byte **)ppbRam2013d82c[(int)ppbVar18];
  *ppbVar18 = (byte *)ppbVar8;
  ppbVar8 = (byte **)*ppbVar35;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *ppbVar32 = *ppbVar39;
  *ppbVar39 = *(byte **)ppbRam2013d82c[(int)ppbVar28];
  ppbVar18 = ppbRam2013d82c;
  *(byte ***)ppbRam2013d82c[(int)ppbVar28] = ppbVar39;
  ppbVar39 = (byte **)*ppbVar32;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar34 = *piVar11;
  *piVar11 = **(int **)(*piVar24 + (int)ppbVar33 * 4);
  **(undefined4 **)(*piVar24 + (int)ppbVar33 * 4) = piVar11;
  piVar11 = (int *)*piVar34;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar11 = *piVar9;
  *piVar9 = **(int **)(*piVar24 + (int)ppbVar27 * 4);
  **(undefined4 **)(*piVar24 + (int)ppbVar27 * 4) = piVar9;
  piVar26 = (int *)*piVar11;
  goto joined_r0x0c9338de;
LAB_0c932dfa:
  ppbVar18 = &pbStack_30;
  if (ppbStack_1dc != ppbVar18) goto LAB_0c9334dc;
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
  uVar7 = uRam2cc991e8;
  puStack_18c = &UNK_0c9f04c9;
  uStack_194 = 0x14;
  *puStack_190 = uRam2cc991e4;
  uVar5 = uRam2cc991f4;
  puStack_190[1] = uVar7;
  puStack_190[2] = uVar2;
  puStack_190[3] = uVar3;
  puStack_190[4] = uVar5;
  pbStack_198 = (byte *)0x21;
  uStack_188 = 2;
  pbVar30 = (byte *)FUN_0c689664(0x20);
  ppbVar18 = ppbStack_1e8;
  ppbStack_1e8[6] = (byte *)0x13;
  pbVar30[0x13] = 0;
  ppbVar18[5] = (byte *)0x21;
  ppbVar18[7] = pbVar30;
  ppbVar18[8] = &UNK_0c9ef909;
  *(byte *)(ppbVar18 + 9) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar7 = uRam2cc991d0;
  *(undefined4 *)(pbVar30 + 0xc) = uRam2cc991dc;
  uVar4 = uRam2cc991e0;
  *(undefined4 *)pbVar30 = uVar7;
  *(undefined2 *)(pbVar30 + 0x10) = uVar4;
  bVar1 = bRam2cc991e2;
  *(undefined4 *)(pbVar30 + 4) = uVar2;
  *(undefined4 *)(pbVar30 + 8) = uVar3;
  pbVar30[0x12] = bVar1;
  pbVar30 = (byte *)FUN_0c689664(0x20);
  ppbVar18 = ppbStack_1e8;
  ppbStack_1e8[0xb] = (byte *)0x12;
  pbVar30[0x12] = 0;
  ppbVar18[10] = (byte *)0x21;
  ppbVar18[0xc] = pbVar30;
  ppbVar18[0xd] = &UNK_0c9f05b5;
  *(byte *)(ppbVar18 + 0xe) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar7 = uRam2cc991bc;
  *(undefined4 *)(pbVar30 + 0xc) = uRam2cc991c8;
  uVar4 = uRam2cc991cc;
  *(undefined4 *)pbVar30 = uVar7;
  *(undefined4 *)(pbVar30 + 4) = uVar2;
  *(undefined4 *)(pbVar30 + 8) = uVar3;
  *(undefined2 *)(pbVar30 + 0x10) = uVar4;
  pbVar30 = (byte *)FUN_0c689664(0x20);
  ppbVar18 = ppbStack_1e8;
  ppbStack_1e8[0xf] = (byte *)0x21;
  piVar24 = _FUN_0c933190;
  pbVar30[0x11] = 0;
  *(byte *)(ppbVar18 + 0x13) = 2;
  ppbVar18[0x12] = &UNK_0c9ef925;
  ppbVar18[0x11] = pbVar30;
  ppbVar18[0x10] = (byte *)0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar7 = uRam2cc991a8;
  iVar6 = piVar24[1];
  *(undefined4 *)(pbVar30 + 0xc) = uRam2cc991b4;
  bVar1 = bRam2cc991b8;
  *(undefined4 *)pbVar30 = uVar7;
  *(undefined4 *)(pbVar30 + 4) = uVar2;
  *(undefined4 *)(pbVar30 + 8) = uVar3;
  pbVar30[0x10] = bVar1;
  if (iVar6 == 0) {
LAB_0c933616:
    ppbStack_1e4 = ppbStack_1e8;
LAB_0c93361a:
    ppbStack_1dc = (byte **)((int)ppbStack_1e4 + 1);
    if (-1 < (int)((uint)*(byte *)ppbStack_1e4 << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar22 = *(uint *)((int)ppbStack_1dc + 3);
    ppbVar18 = *(byte ***)((int)ppbStack_1dc + 7);
    uVar29 = uVar22;
    if (uVar22 < 4) goto LAB_0c9337da;
LAB_0c933640:
    ppbVar32 = (byte **)((uVar22 - 4 & 0xfffffffc) + 4 + (int)ppbVar18);
    ppbVar27 = ppbVar18;
    uVar21 = uVar22;
    do {
      ppbVar31 = ppbVar27 + 1;
      uVar21 = uVar21 * 0x5bd1e995 ^
               ((int)*ppbVar27 * 0x5bd1e995 ^ (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar27 = ppbVar31;
    } while (ppbVar31 != ppbVar32);
    uVar29 = uVar22 & 3;
    if (uVar29 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar29 == 3) {
      uVar21 = uVar21 ^ (uint)*(byte *)((int)ppbVar32 + 2) << 0x10 ^
               (uint)*(byte *)((int)ppbVar32 + 1) << 8;
    }
    else if (uVar29 != 1) goto LAB_0c933688;
    do {
      uVar21 = (*(byte *)ppbVar32 ^ uVar21) * 0x5bd1e995;
LAB_0c933688:
      uVar29 = (uVar21 ^ uVar21 >> 0xd) * 0x5bd1e995;
      ppbVar33 = (byte **)piVar24[1];
      ppbVar31 = (byte **)(uVar29 ^ uVar29 >> 0xf);
      ppbVar32 = ppbStack_1f4;
      ppbVar27 = ppbStack_1f0;
      if (ppbVar33 == (byte **)0x0) {
        ppbStack_1e0 = (byte **)0x0;
      }
      else {
        ppbStack_1f4 = (byte **)((int)ppbVar33 + -1);
        ppbStack_1ec = (byte **)((uint)ppbVar33 & (uint)ppbStack_1f4);
        if (ppbStack_1ec == (byte **)0x0) {
          ppbVar8 = (byte **)((uint)ppbVar31 & (uint)ppbStack_1f4);
        }
        else {
          ppbVar8 = ppbVar31;
          if (ppbVar33 <= ppbVar31) {
            ppbVar8 = (byte **)((int)ppbVar31 - (int)ppbVar33 * ((uint)ppbVar31 / (uint)ppbVar33));
          }
        }
        ppbStack_1e0 = (byte **)((int)ppbVar8 << 2);
        piVar34 = *(int **)(*piVar24 + (int)ppbVar8 * 4);
        if (piVar34 != (int *)0x0) {
          for (piVar34 = (int *)*piVar34; ppbStack_1f0 = ppbVar18, piVar34 != (int *)0x0;
              piVar34 = (int *)*piVar34) {
            ppbVar18 = (byte **)piVar34[1];
            if (ppbVar31 != ppbVar18) {
              ppbVar32 = ppbStack_1f4;
              ppbVar27 = ppbStack_1f0;
              if (ppbStack_1ec == (byte **)0x0) {
                do {
                  if ((ppbVar8 != (byte **)((uint)ppbVar18 & (uint)ppbStack_1f4)) ||
                     (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0)) goto LAB_0c933718;
                  ppbVar18 = (byte **)piVar34[1];
                } while (ppbVar31 != ppbVar18);
              }
              else {
                do {
                  if (ppbVar33 <= ppbVar18) {
                    ppbVar18 = (byte **)((int)ppbVar18 -
                                        (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
                  }
                  if ((ppbVar8 != ppbVar18) || (piVar34 = (int *)*piVar34, piVar34 == (int *)0x0))
                  goto LAB_0c933718;
                  ppbVar18 = (byte **)piVar34[1];
                } while (ppbVar31 != ppbVar18);
              }
            }
            bVar1 = *(byte *)(piVar34 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar34[3] == uVar22) &&
                 (iVar6 = FUN_0c130b48(piVar34[4],ppbStack_1f0,uVar22), iVar6 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar22 == bVar1 >> 1) {
              if (uVar22 == 0) goto LAB_0c9337a4;
              pbVar36 = (byte *)((int)ppbStack_1f0 + -1);
              pbVar30 = (byte *)(piVar34 + 2);
              while( true ) {
                pbVar30 = pbVar30 + 1;
                pbVar36 = pbVar36 + 1;
                if (*pbVar30 != *pbVar36) break;
                if ((byte *)((int)(piVar34 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar30)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            ppbVar18 = ppbStack_1f0;
            ppbVar32 = ppbStack_1f4;
            ppbVar27 = ppbStack_1f0;
          }
        }
      }
LAB_0c933718:
      ppbStack_1f0 = ppbVar27;
      ppbStack_1f4 = ppbVar32;
      piVar34 = (int *)FUN_0c689664(0x1c);
      ppbVar32 = (byte **)(piVar34 + 2);
      if (ppbVar32 != (byte **)0x0) {
        ppbVar8 = (byte **)((uint)*(byte *)((int)ppbStack_1dc + -1) << 0x1f);
        if ((int)ppbVar8 < 0) {
          uVar29 = *(uint *)((int)ppbStack_1dc + 3);
          ppbVar27 = *(byte ***)((int)ppbStack_1dc + 7);
          if (uVar29 < 0xb) {
            *(char *)(piVar34 + 2) = (char)(uVar29 << 1);
            iVar6 = (int)piVar34 + 9;
          }
          else {
            bVar42 = 0xffffffee < uVar29;
            bVar41 = uVar29 == 0xffffffef;
            ppbVar18 = ppbStack_1dc;
            ppbStack_1f0 = ppbVar27;
            if (0xffffffef < uVar29) goto LAB_0c9357bc;
            ppbStack_1ec = (byte **)(uVar29 + 0x10 & 0xfffffff0);
            iVar6 = FUN_0c689664(ppbStack_1ec);
            piVar34[4] = iVar6;
            piVar34[2] = (uint)ppbStack_1ec | 1;
            piVar34[3] = uVar29;
            ppbVar27 = ppbStack_1f0;
          }
          func_0x0ca00680(iVar6,ppbVar27,uVar29 + 1);
        }
        else {
          iVar6 = *(int *)((int)ppbStack_1dc + 3);
          iVar16 = *(int *)((int)ppbStack_1dc + 7);
          *ppbVar32 = *(byte **)((int)ppbStack_1dc + -1);
          piVar34[3] = iVar6;
          piVar34[4] = iVar16;
        }
        iVar6 = *(int *)((int)ppbStack_1dc + 0xf);
        piVar34[5] = *(int *)((int)ppbStack_1dc + 0xb);
        piVar34[6] = iVar6;
      }
      fVar43 = (float)piVar24[4];
      fVar45 = (float)(piVar24[3] + 1);
      fVar44 = (float)ppbVar33 * fVar43;
      ppbVar18 = (byte **)0x0;
      piVar34[1] = (int)ppbVar31;
      *piVar34 = 0;
      if (fVar45 == fVar44 || fVar45 < fVar44 != (NAN(fVar45) || NAN(fVar44))) {
        if (ppbVar33 == (byte **)0x0) {
          ppbVar27 = (byte **)0x1;
          goto LAB_0c93383a;
        }
        iVar6 = *piVar24;
LAB_0c933788:
        piVar11 = *(int **)(iVar6 + (int)ppbStack_1e0);
        if (piVar11 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar34 = *piVar11;
        *piVar11 = (int)piVar34;
      }
      else {
        ppbVar27 = (byte **)((int)ppbVar33 * 2);
        if (ppbVar33 < (byte **)0x3) {
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        }
        else if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) {
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        }
LAB_0c93383a:
        fVar43 = (float)FPRoundInt(fVar45 / fVar43,0x20,1,0);
        ppbVar32 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
        if (ppbVar32 < ppbVar27) {
          ppbVar32 = ppbVar27;
        }
        if (ppbVar32 == (byte **)0x1) {
          ppbVar33 = (byte **)piVar24[1];
          if ((byte **)0x1 < ppbVar33) {
            ppbVar32 = (byte **)0x2;
            ppbVar8 = (byte **)0x1;
            goto LAB_0c933c7a;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *piVar24;
          *piVar24 = (int)puVar12;
          if (iVar6 != 0) {
            ppbVar32 = (byte **)0x2;
            goto FUN_0c933884;
          }
          ppbVar32 = (byte **)0x2;
          *puVar12 = 0;
          piVar24[1] = 2;
LAB_0c9338a0:
          iVar6 = 4;
          do {
            *(undefined4 *)(*piVar24 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)ppbVar32 * 4 - iVar6 != 0);
          piVar11 = (int *)piVar24[2];
          if (piVar11 != (int *)0x0) {
            pbVar30 = (byte *)((int)ppbVar32 + -1);
            ppbVar18 = (byte **)piVar11[1];
            if (((uint)pbVar30 & (uint)ppbVar32) != 0) {
              if (ppbVar32 <= ppbVar18) {
                ppbVar18 = (byte **)((int)ppbVar18 -
                                    (int)ppbVar32 * ((uint)ppbVar18 / (uint)ppbVar32));
              }
              *(undefined4 *)(*piVar24 + (int)ppbVar18 * 4) = 0x2013d820;
              piVar26 = (int *)*piVar11;
joined_r0x0c9338de:
              if (piVar26 != (int *)0x0) {
                do {
                  piVar9 = piVar26;
                  ppbVar27 = (byte **)piVar9[1];
                  if (ppbVar32 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar32 * ((uint)ppbVar27 / (uint)ppbVar32));
                  }
                  if (ppbVar27 != ppbVar18) {
                    if (*(int *)(*piVar24 + (int)ppbVar27 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar24 + (int)ppbVar27 * 4) = piVar11;
                  }
                  piVar26 = (int *)*piVar9;
                  piVar11 = piVar9;
                  ppbVar18 = ppbVar27;
                  if ((int *)*piVar9 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar24 + ((uint)ppbVar18 & (uint)pbVar30) * 4) = 0x2013d820;
            uVar29 = (uint)ppbVar18 & (uint)pbVar30;
            piVar26 = (int *)*piVar11;
            while (piVar9 = piVar26, piVar9 != (int *)0x0) {
              uVar22 = piVar9[1] & (uint)pbVar30;
              if (uVar22 != uVar29) {
                if (*(int *)(*piVar24 + uVar22 * 4) == 0) {
                  *(int **)(*piVar24 + uVar22 * 4) = piVar11;
                }
                else {
                  *piVar11 = *piVar9;
                  *piVar9 = **(int **)(*piVar24 + uVar22 * 4);
                  **(undefined4 **)(*piVar24 + uVar22 * 4) = piVar9;
                  piVar9 = piVar11;
                  uVar22 = uVar29;
                }
              }
              uVar29 = uVar22;
              piVar11 = piVar9;
              piVar26 = (int *)*piVar9;
            }
          }
LAB_0c93392c:
          ppbVar33 = (byte **)piVar24[1];
        }
        else {
          ppbVar8 = (byte **)((int)ppbVar32 + -1);
          if (((uint)ppbVar8 & (uint)ppbVar32) != 0) {
            ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
          }
          ppbVar33 = (byte **)piVar24[1];
          if (ppbVar33 < ppbVar32) {
            bVar42 = (byte **)0x3fffffff < ppbVar32;
            bVar41 = ppbVar32 == (byte **)0x40000000;
            if (!bVar42) {
              puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar32 << 2);
              iVar6 = *piVar24;
              *piVar24 = (int)puVar12;
              if (iVar6 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar6,piVar24[1] << 2);
                puVar12 = (undefined4 *)*piVar24;
              }
              pbVar30 = (byte *)0x0;
              piVar24[1] = (int)ppbVar32;
              *puVar12 = 0;
              if (ppbVar32 != (byte **)0x1) goto LAB_0c9338a0;
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                ppbVar18 = (byte **)piVar11[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (ppbVar32 < ppbVar33) {
            fVar43 = (float)FPRoundInt((float)(uint)piVar24[3] / (float)piVar24[4],0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
            ppbVar27 = ppbVar32;
            if ((ppbVar33 < (byte **)0x3) ||
               (ppbVar8 = (byte **)((int)ppbVar33 + -1), ((uint)ppbVar8 & (uint)ppbVar33) != 0)) {
              ppbVar35 = (byte **)FUN_0c14b6ec();
              if (ppbVar32 < ppbVar35) {
LAB_0c933d98:
                ppbVar27 = ppbVar35;
                if (ppbVar33 <= ppbVar35) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (ppbVar32 == (byte **)0x0) {
                  iVar6 = *piVar24;
                  *piVar24 = 0;
                  if (iVar6 == 0) {
                    piVar24[1] = 0;
                    iVar6 = 0;
                  }
                  else {
                    FUN_0c688864(iVar6,piVar24[1] << 2);
                    iVar6 = *piVar24;
                    piVar24[1] = 0;
                  }
                  ppbStack_1e0 = (byte **)((int)ppbVar31 << 2);
                  ppbVar33 = (byte **)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar42 = (byte **)0x3fffffff < ppbVar27;
              bVar41 = ppbVar27 == (byte **)0x40000000;
              if (bVar42) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar35) {
                ppbVar8 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
                ppbVar35 = (byte **)(1 << ((uint)ppbVar8 & 0xff));
                if (ppbVar32 < ppbVar35) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (ppbVar35 <= ppbVar32) goto LAB_0c93467e;
              ppbVar27 = (byte **)0x1;
            }
            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar27 * 4);
            iVar6 = *piVar24;
            *piVar24 = (int)puVar12;
            if (iVar6 == 0) {
              piVar24[1] = (int)ppbVar27;
            }
            else {
              FUN_0c688864(iVar6,piVar24[1] << 2);
              puVar12 = (undefined4 *)*piVar24;
              piVar24[1] = (int)ppbVar27;
            }
            pbVar30 = (byte *)0x0;
            *puVar12 = 0;
            if (ppbVar27 == (byte **)0x1) {
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                ppbVar18 = (byte **)piVar11[1];
LAB_0c935576:
                *(undefined4 *)(*piVar24 + ((uint)ppbVar18 & (uint)pbVar30) * 4) = 0x2013d820;
                uVar29 = (uint)ppbVar18 & (uint)pbVar30;
                piVar26 = (int *)*piVar11;
                while (piVar9 = piVar26, piVar9 != (int *)0x0) {
                  uVar22 = piVar9[1] & (uint)pbVar30;
                  if (uVar22 != uVar29) {
                    if (*(int *)(*piVar24 + uVar22 * 4) == 0) {
                      *(int **)(*piVar24 + uVar22 * 4) = piVar11;
                    }
                    else {
                      *piVar11 = *piVar9;
                      *piVar9 = **(undefined4 **)(*piVar24 + uVar22 * 4);
                      **(int **)(*piVar24 + uVar22 * 4) = (int)piVar9;
                      piVar9 = piVar11;
                      uVar22 = uVar29;
                    }
                  }
                  uVar29 = uVar22;
                  piVar11 = piVar9;
                  piVar26 = (int *)*piVar9;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)(*piVar24 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while ((int)ppbVar27 * 4 != iVar6);
              piVar11 = (int *)piVar24[2];
              if (piVar11 != (int *)0x0) {
                pbVar30 = (byte *)((int)ppbVar27 + -1);
                ppbVar18 = (byte **)piVar11[1];
                if (((uint)pbVar30 & (uint)ppbVar27) == 0) goto LAB_0c935576;
                if (ppbVar27 <= ppbVar18) {
                  ppbVar18 = (byte **)((int)ppbVar18 -
                                      (int)ppbVar27 * ((uint)ppbVar18 / (uint)ppbVar27));
                }
                *(undefined4 *)(*piVar24 + (int)ppbVar18 * 4) = 0x2013d820;
LAB_0c933d40:
                ppbVar32 = ppbVar18;
                piVar26 = piVar11;
                piVar11 = (int *)*piVar26;
                if (piVar11 != (int *)0x0) {
                  while( true ) {
                    ppbVar18 = (byte **)piVar11[1];
                    if (ppbVar27 <= ppbVar18) {
                      ppbVar18 = (byte **)((int)ppbVar18 -
                                          (int)ppbVar27 * ((uint)ppbVar18 / (uint)ppbVar27));
                    }
                    if (ppbVar18 == ppbVar32) goto LAB_0c933d40;
                    if (*(int *)(*piVar24 + (int)ppbVar18 * 4) == 0) break;
                    *piVar26 = *piVar11;
                    *piVar11 = **(int **)(*piVar24 + (int)ppbVar18 * 4);
                    **(undefined4 **)(*piVar24 + (int)ppbVar18 * 4) = piVar11;
                    piVar11 = (int *)*piVar26;
                    if (piVar11 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar24 + (int)ppbVar18 * 4) = piVar26;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar6 = *piVar24;
        if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) == 0) {
          ppbVar31 = (byte **)((uint)ppbVar31 & (uint)((int)ppbVar33 + -1));
LAB_0c933c3e:
          ppbStack_1e0 = (byte **)((int)ppbVar31 << 2);
          goto LAB_0c933788;
        }
        if (ppbVar31 < ppbVar33) goto LAB_0c933c3e;
        ppbStack_1e0 = (byte **)(((int)ppbVar31 - (int)ppbVar33 * ((uint)ppbVar31 / (uint)ppbVar33))
                                * 4);
        piVar11 = *(int **)(iVar6 + (int)ppbStack_1e0);
        if (piVar11 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar34 = piVar24[2];
        piVar24[2] = (int)piVar34;
        pbVar30 = (byte *)(iVar6 + (int)ppbStack_1e0);
        pbVar30[0] = 0x20;
        pbVar30[1] = 0xd8;
        pbVar30[2] = 0x13;
        pbVar30[3] = 0x20;
        if (*piVar34 != 0) {
          ppbVar18 = *(byte ***)(*piVar34 + 4);
          if (((uint)ppbVar33 & (uint)((int)ppbVar33 + -1)) == 0) {
            ppbVar18 = (byte **)((uint)ppbVar18 & (uint)((int)ppbVar33 + -1));
          }
          else if (ppbVar33 <= ppbVar18) {
            ppbVar18 = (byte **)((int)ppbVar18 - (int)ppbVar33 * ((uint)ppbVar18 / (uint)ppbVar33));
          }
          *(int **)(*piVar24 + (int)ppbVar18 * 4) = piVar34;
        }
      }
      piVar24[3] = piVar24[3] + 1;
LAB_0c9337a4:
      ppbVar39 = ppbStack_1dc + 5;
      ppbStack_1e4 = ppbStack_1e4 + 5;
      if (ppbStack_1e4 == (byte **)&uStack_148) goto LAB_0c9332bc;
      pbVar30 = (byte *)((int)ppbStack_1dc + 0x13);
      ppbStack_1dc = ppbVar39;
      if ((int)((uint)*pbVar30 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar22 = (uint)(*(byte *)ppbStack_1e4 >> 1);
      ppbVar18 = ppbStack_1dc;
      uVar29 = uVar22;
      if (3 < uVar22) goto LAB_0c933640;
LAB_0c9337da:
      ppbVar32 = ppbVar18;
      uVar21 = uVar29;
      uVar22 = uVar29;
      if (uVar29 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar21 = uVar21 ^ (uint)*(byte *)((int)ppbVar32 + 1) << 8;
    } while( true );
  }
  iVar16 = 0;
  do {
    *(undefined4 *)(*piVar24 + iVar16 * 4) = 0;
    iVar16 = iVar16 + 1;
  } while (iVar6 != iVar16);
  ppbVar18 = (byte **)piVar24[2];
  piVar24[2] = 0;
  piVar24[3] = 0;
  ppbStack_1dc = ppbStack_1e8;
  if (ppbVar18 == (byte **)0x0) goto LAB_0c933616;
  do {
    ppbVar31 = ppbVar18 + 2;
    FUN_0c15daf8(ppbVar31,ppbStack_1dc);
    ppbVar8 = ppbStack_1dc;
    ppbVar18[5] = ppbStack_1dc[3];
    *(byte *)(ppbVar18 + 6) = *(byte *)(ppbStack_1dc + 4);
    ppbVar27 = (byte **)*ppbVar18;
    if ((int)((uint)*(byte *)ppbVar31 << 0x1f) < 0) {
      pbVar30 = ppbVar18[3];
      ppbVar32 = (byte **)ppbVar18[4];
    }
    else {
      pbVar30 = (byte *)(uint)(*(byte *)ppbVar31 >> 1);
      ppbVar32 = (byte **)((int)ppbVar18 + 9);
    }
    pbVar36 = pbVar30;
    if ((byte *)0x3 < pbVar30) {
      ppbVar33 = (byte **)(((uint)(pbVar30 + -4) & 0xfffffffc) + 4 + (int)ppbVar32);
      pbVar10 = pbVar30;
      do {
        ppbVar35 = ppbVar32 + 1;
        pbVar10 = (byte *)((int)pbVar10 * 0x5bd1e995 ^
                          ((int)*ppbVar32 * 0x5bd1e995 ^ (uint)((int)*ppbVar32 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        ppbVar32 = ppbVar35;
      } while (ppbVar33 != ppbVar35);
      pbVar36 = (byte *)((uint)pbVar30 & 3);
      pbVar30 = pbVar10;
      ppbVar32 = ppbVar33;
    }
    if (pbVar36 == (byte *)0x2) {
LAB_0c934ae8:
      pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar32 + 1) << 8);
LAB_0c932ff0:
      pbVar30 = (byte *)(((uint)pbVar30 ^ (uint)*(byte *)ppbVar32) * 0x5bd1e995);
    }
    else {
      if (pbVar36 == (byte *)0x3) {
        pbVar30 = (byte *)((uint)pbVar30 ^ (uint)*(byte *)((int)ppbVar32 + 2) << 0x10);
        goto LAB_0c934ae8;
      }
      if (pbVar36 == (byte *)0x1) goto LAB_0c932ff0;
    }
    uVar29 = ((uint)pbVar30 ^ (uint)pbVar30 >> 0xd) * 0x5bd1e995;
    ppbVar33 = (byte **)(uVar29 ^ uVar29 >> 0xf);
    ppbVar18[1] = (byte *)ppbVar33;
    ppbVar35 = (byte **)piVar24[1];
    if (ppbVar35 == (byte **)0x0) {
      fVar43 = (float)piVar24[4];
      fVar44 = (float)(piVar24[3] + 1);
      if ((int)((uint)(fVar43 * 0.0 < fVar44) << 0x1f) < 0) {
        ppbVar31 = (byte **)0x0;
LAB_0c934d0e:
        ppbVar33 = (byte **)((int)ppbVar31 + 1);
      }
      else {
        ppbVar33 = (byte **)0x1;
      }
      fVar43 = (float)FPRoundInt(fVar44 / fVar43,0x20,1,0);
      ppbVar31 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      if (ppbVar31 < ppbVar33) {
        ppbVar31 = ppbVar33;
      }
      if (ppbVar31 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar35) {
          ppbVar31 = (byte **)0x2;
          goto LAB_0c934af4;
        }
        ppbStack_1e0 = ppbVar8;
        ppbStack_1dc = ppbVar18;
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *piVar24;
        *piVar24 = (int)puVar12;
        if (iVar6 != 0) {
          ppbVar31 = (byte **)0x2;
          goto LAB_0c933144;
        }
        ppbVar31 = (byte **)0x2;
        *puVar12 = 0;
        piVar24[1] = 2;
LAB_0c933198:
        iVar6 = 4;
        do {
          *(undefined4 *)(*piVar24 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)ppbVar31 * 4 - iVar6 != 0);
        piVar34 = (int *)piVar24[2];
        ppbVar18 = ppbStack_1dc;
        ppbVar8 = ppbStack_1e0;
        if (piVar34 != (int *)0x0) {
          pbVar30 = (byte *)((int)ppbVar31 + -1);
          ppbVar32 = (byte **)piVar34[1];
          if (((uint)pbVar30 & (uint)ppbVar31) != 0) {
            if (ppbVar31 <= ppbVar32) {
              ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar31 * ((uint)ppbVar32 / (uint)ppbVar31)
                                  );
            }
            *(undefined4 *)(*piVar24 + (int)ppbVar32 * 4) = 0x2013d820;
            piVar11 = (int *)*piVar34;
joined_r0x0c9331d8:
            if (piVar11 != (int *)0x0) {
              do {
                ppbVar33 = (byte **)piVar11[1];
                if (ppbVar31 <= ppbVar33) {
                  ppbVar33 = (byte **)((int)ppbVar33 -
                                      (int)ppbVar31 * ((uint)ppbVar33 / (uint)ppbVar31));
                }
                if (ppbVar33 != ppbVar32) {
                  if (*(int *)(*piVar24 + (int)ppbVar33 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar24 + (int)ppbVar33 * 4) = piVar34;
                }
                piVar26 = (int *)*piVar11;
                piVar34 = piVar11;
                piVar11 = piVar26;
                ppbVar32 = ppbVar33;
                if (piVar26 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar24 + ((uint)ppbVar32 & (uint)pbVar30) * 4) = 0x2013d820;
          uVar29 = (uint)ppbVar32 & (uint)pbVar30;
          piVar11 = (int *)*piVar34;
          while (piVar26 = piVar11, ppbVar18 = ppbStack_1dc, ppbVar8 = ppbStack_1e0,
                piVar26 != (int *)0x0) {
            uVar22 = piVar26[1] & (uint)pbVar30;
            if (uVar22 != uVar29) {
              if (*(int *)(*piVar24 + uVar22 * 4) == 0) {
                *(int **)(*piVar24 + uVar22 * 4) = piVar34;
              }
              else {
                *piVar34 = *piVar26;
                *piVar26 = **(int **)(*piVar24 + uVar22 * 4);
                **(undefined4 **)(*piVar24 + uVar22 * 4) = piVar26;
                piVar26 = piVar34;
                uVar22 = uVar29;
              }
            }
            uVar29 = uVar22;
            piVar34 = piVar26;
            piVar11 = (int *)*piVar26;
          }
        }
LAB_0c933226:
        ppbVar35 = (byte **)piVar24[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) {
          ppbStack_1e0 = ppbVar8;
          ppbStack_1dc = ppbVar18;
          ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
          ppbVar35 = (byte **)piVar24[1];
          ppbVar18 = ppbStack_1dc;
          ppbVar8 = ppbStack_1e0;
        }
        if (ppbVar35 < ppbVar31) {
          bVar42 = (byte **)0x3fffffff < ppbVar31;
          bVar41 = ppbVar31 == (byte **)0x40000000;
          ppbStack_1e0 = ppbVar8;
          ppbStack_1dc = ppbVar18;
          if (!bVar42) {
            puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar31 << 2);
            iVar6 = *piVar24;
            *piVar24 = (int)puVar12;
            if (iVar6 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar6,piVar24[1] << 2);
              puVar12 = (undefined4 *)*piVar24;
            }
            pbVar30 = (byte *)0x0;
            piVar24[1] = (int)ppbVar31;
            *puVar12 = 0;
            if (ppbVar31 != (byte **)0x1) goto LAB_0c933198;
            piVar34 = (int *)piVar24[2];
            ppbVar18 = ppbStack_1dc;
            ppbVar8 = ppbStack_1e0;
            if (piVar34 != (int *)0x0) {
              ppbVar32 = (byte **)piVar34[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (ppbVar31 < ppbVar35) goto LAB_0c934afa;
      }
      ppbVar14 = (byte **)((int)ppbVar35 + -1);
      ppbVar33 = (byte **)ppbVar18[1];
      iVar6 = *piVar24;
      ppbVar39 = (byte **)((uint)ppbVar35 & (uint)ppbVar14);
LAB_0c933238:
      if (ppbVar39 == (byte **)0x0) goto LAB_0c934b66;
      if (ppbVar35 <= ppbVar33) {
        ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar35 * ((uint)ppbVar33 / (uint)ppbVar35));
      }
      puVar15 = *(uint **)(iVar6 + (int)ppbVar33 * 4);
      if (puVar15 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *ppbVar18 = (byte *)piVar24[2];
      piVar24[2] = (int)ppbVar18;
      *(undefined4 *)(*piVar24 + (int)ppbVar33 * 4) = 0x2013d820;
      if (*ppbVar18 != (byte *)0x0) {
        ppbVar32 = *(byte ***)(*ppbVar18 + 4);
        if (ppbVar39 == (byte **)0x0) {
          ppbVar32 = (byte **)((uint)ppbVar32 & (uint)ppbVar14);
        }
        else if (ppbVar35 <= ppbVar32) {
          ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar35 * ((uint)ppbVar32 / (uint)ppbVar35));
        }
        *(byte ***)(*piVar24 + (int)ppbVar32 * 4) = ppbVar18;
      }
    }
    else {
      ppbVar14 = (byte **)((int)ppbVar35 + -1);
      ppbVar39 = (byte **)((uint)ppbVar35 & (uint)ppbVar14);
      ppbStack_1e0 = ppbVar14;
      if (ppbVar39 == (byte **)0x0) {
        ppbStack_1dc = (byte **)((uint)ppbVar14 & (uint)ppbVar33);
LAB_0c933022:
        iVar6 = *piVar24;
        puVar12 = *(undefined4 **)(iVar6 + (int)ppbStack_1dc * 4);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        ppbVar40 = ppbStack_1dc;
        ppbVar32 = (byte **)*puVar12;
        if (ppbVar32 == (byte **)0x0) goto LAB_0c934d76;
        ppbStack_1ec = ppbVar8;
        iStack_1f8 = iVar6;
        ppbStack_1f4 = ppbVar18;
        ppbStack_1f0 = ppbVar14;
        ppbStack_1e4 = ppbVar27;
        ppbStack_1dc = ppbVar39;
        do {
          ppbVar27 = (byte **)ppbVar32[1];
          if (ppbVar33 != ppbVar27) {
            if (ppbStack_1dc == (byte **)0x0) {
              do {
                if ((ppbVar40 != (byte **)((uint)ppbVar27 & (uint)ppbStack_1e0)) ||
                   (ppbVar32 = (byte **)*ppbVar32, ppbVar32 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar27 = (byte **)ppbVar32[1];
              } while (ppbVar33 != ppbVar27);
            }
            else {
              do {
                if (ppbVar35 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar35 * ((uint)ppbVar27 / (uint)ppbVar35));
                }
                if ((ppbVar40 != ppbVar27) ||
                   (ppbVar32 = (byte **)*ppbVar32, ppbVar32 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar27 = (byte **)ppbVar32[1];
              } while (ppbVar33 != ppbVar27);
            }
          }
          bVar1 = *(byte *)(ppbVar32 + 2);
          if ((bVar1 & 1) == 0) {
            pbVar30 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)*(byte *)ppbVar31 << 0x1f) < 0) goto LAB_0c9348c8;
            if (pbVar30 != (byte *)(uint)(*(byte *)ppbVar31 >> 1)) goto LAB_0c9330a4;
            pbVar36 = (byte *)((int)ppbVar18 + 9);
LAB_0c9348fe:
            ppbVar27 = ppbStack_1e4;
            ppbVar14 = ppbStack_1e4;
            ppbVar39 = ppbStack_1dc;
            ppbVar8 = ppbStack_1ec;
            if (pbVar30 == (byte *)0x0) goto joined_r0x0c93492c;
            pbVar36 = pbVar36 + -1;
            ppbVar28 = ppbVar32 + 2;
            while( true ) {
              ppbVar28 = (byte **)((int)ppbVar28 + 1);
              pbVar36 = pbVar36 + 1;
              if (*(byte *)ppbVar28 != *pbVar36) break;
              if ((byte *)((int)ppbVar32 + (int)(pbVar30 + (8 - (int)ppbVar28))) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            pbVar30 = ppbVar32[3];
            if ((int)((uint)*(byte *)ppbVar31 << 0x1f) < 0) {
LAB_0c9348c8:
              if (ppbVar18[3] == pbVar30) {
                pbVar36 = ppbVar18[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                pbVar30 = ppbVar32[4];
                goto LAB_0c93309a;
              }
            }
            else if (pbVar30 == (byte *)(uint)(*(byte *)ppbVar31 >> 1)) {
              pbVar30 = ppbVar32[4];
              pbVar36 = (byte *)((int)ppbVar18 + 9);
LAB_0c93309a:
              iVar6 = FUN_0c130b48(pbVar30,pbVar36);
              ppbVar27 = ppbStack_1e4;
              ppbVar14 = ppbStack_1e4;
              ppbVar39 = ppbStack_1dc;
              ppbVar8 = ppbStack_1ec;
              if (iVar6 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          ppbVar32 = (byte **)*ppbVar32;
        } while (ppbVar32 != (byte **)0x0);
LAB_0c9330aa:
        fVar43 = (float)piVar24[4];
        fVar44 = (float)(piVar24[3] + 1);
        fVar45 = (float)ppbVar35 * fVar43;
        iVar6 = iStack_1f8;
        ppbVar18 = ppbStack_1f4;
        ppbVar8 = ppbStack_1ec;
        ppbVar27 = ppbStack_1e4;
        ppbVar14 = ppbStack_1f0;
        ppbVar39 = ppbStack_1dc;
        if (fVar44 != fVar45 && fVar44 < fVar45 == (NAN(fVar44) || NAN(fVar45))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      ppbStack_1dc = ppbVar33;
      if (ppbVar33 < ppbVar35) goto LAB_0c933022;
      ppbStack_1dc = (byte **)((int)ppbVar33 - (int)ppbVar35 * ((uint)ppbVar33 / (uint)ppbVar35));
      iVar6 = *piVar24;
      puVar12 = *(undefined4 **)(iVar6 + (int)ppbStack_1dc * 4);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar43 = (float)piVar24[4];
      fVar44 = (float)(piVar24[3] + 1);
      if (-1 < (int)((uint)((float)ppbVar35 * fVar43 < fVar44) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      ppbVar31 = (byte **)((int)ppbVar35 * 2);
      if (ppbVar35 < (byte **)0x3) goto LAB_0c934d0e;
      fVar43 = (float)FPRoundInt(fVar44 / fVar43,0x20,1,0);
      ppbVar33 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      if (((uint)ppbStack_1e0 & (uint)ppbVar35) != 0) {
        ppbVar31 = (byte **)((int)ppbVar31 + 1);
      }
      if (ppbVar31 < ppbVar33) {
        ppbVar31 = ppbVar33;
      }
      if (ppbVar31 != (byte **)0x1) goto LAB_0c933114;
      ppbVar31 = (byte **)0x2;
LAB_0c934afa:
      fVar43 = (float)FPRoundInt((float)(uint)piVar24[3] / (float)piVar24[4],0x20,1,0);
      ppbVar33 = (byte **)((uint)(0.0 < fVar43) * (int)fVar43);
      ppbVar32 = ppbVar31;
      if (((byte **)0x2 < ppbVar35) && (((uint)((int)ppbVar35 + -1) & (uint)ppbVar35) == 0)) {
        if ((byte **)0x1 < ppbVar33) {
          ppbVar33 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar33 + -1)) & 0xff));
          if (ppbVar31 < ppbVar33) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (ppbVar33 <= ppbVar31) goto LAB_0c934b30;
        ppbVar32 = (byte **)0x1;
LAB_0c934e5e:
        ppbStack_1e0 = ppbVar8;
        ppbStack_1dc = ppbVar18;
        puVar12 = (undefined4 *)FUN_0c689664((int)ppbVar32 * 4);
        iVar6 = *piVar24;
        *piVar24 = (int)puVar12;
        if (iVar6 == 0) {
          piVar24[1] = (int)ppbVar32;
        }
        else {
          FUN_0c688864(iVar6,piVar24[1] << 2);
          puVar12 = (undefined4 *)*piVar24;
          piVar24[1] = (int)ppbVar32;
        }
        pbVar30 = (byte *)0x0;
        *puVar12 = 0;
        ppbVar18 = ppbStack_1dc;
        ppbVar8 = ppbStack_1e0;
        if (ppbVar32 == (byte **)0x1) {
          piVar34 = (int *)piVar24[2];
          if (piVar34 != (int *)0x0) {
            ppbVar31 = (byte **)piVar34[1];
LAB_0c935690:
            *(undefined4 *)(*piVar24 + ((uint)ppbVar31 & (uint)pbVar30) * 4) = 0x2013d820;
            uVar29 = (uint)ppbVar31 & (uint)pbVar30;
            piVar11 = (int *)*piVar34;
            while (piVar26 = piVar11, piVar26 != (int *)0x0) {
              uVar22 = piVar26[1] & (uint)pbVar30;
              if (uVar22 != uVar29) {
                if (*(int *)(*piVar24 + uVar22 * 4) == 0) {
                  *(int **)(*piVar24 + uVar22 * 4) = piVar34;
                }
                else {
                  *piVar34 = *piVar26;
                  *piVar26 = **(undefined4 **)(*piVar24 + uVar22 * 4);
                  **(int **)(*piVar24 + uVar22 * 4) = (int)piVar26;
                  piVar26 = piVar34;
                  uVar22 = uVar29;
                }
              }
              uVar29 = uVar22;
              piVar34 = piVar26;
              piVar11 = (int *)*piVar26;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*piVar24 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)ppbVar32 * 4 - iVar6 != 0);
          piVar34 = (int *)piVar24[2];
          if (piVar34 != (int *)0x0) {
            pbVar30 = (byte *)((int)ppbVar32 + -1);
            ppbVar31 = (byte **)piVar34[1];
            if (((uint)pbVar30 & (uint)ppbVar32) == 0) goto LAB_0c935690;
            if (ppbVar32 <= ppbVar31) {
              ppbVar31 = (byte **)((int)ppbVar31 - (int)ppbVar32 * ((uint)ppbVar31 / (uint)ppbVar32)
                                  );
            }
            *(undefined4 *)(*piVar24 + (int)ppbVar31 * 4) = 0x2013d820;
            for (piVar11 = (int *)*piVar34; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              ppbVar33 = (byte **)piVar11[1];
              if (ppbVar32 <= ppbVar33) {
                ppbVar33 = (byte **)((int)ppbVar33 -
                                    (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32));
              }
              if (ppbVar33 != ppbVar31) {
                if (*(int *)(*piVar24 + (int)ppbVar33 * 4) == 0) {
                  *(int **)(*piVar24 + (int)ppbVar33 * 4) = piVar34;
                }
                else {
                  *piVar34 = *piVar11;
                  *piVar11 = **(int **)(*piVar24 + (int)ppbVar33 * 4);
                  **(undefined4 **)(*piVar24 + (int)ppbVar33 * 4) = piVar11;
                  piVar11 = piVar34;
                  ppbVar33 = ppbVar31;
                }
              }
              piVar34 = piVar11;
              ppbVar31 = ppbVar33;
            }
          }
        }
        goto LAB_0c933226;
      }
      ppbStack_1e0 = ppbVar8;
      ppbStack_1dc = ppbVar18;
      ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
      ppbVar18 = ppbStack_1dc;
      ppbVar8 = ppbStack_1e0;
      if (ppbVar31 < ppbVar33) {
LAB_0c934e50:
        ppbVar32 = ppbVar33;
        if (ppbVar35 <= ppbVar33) goto LAB_0c933226;
LAB_0c934e56:
        bVar42 = (byte **)0x3fffffff < ppbVar32;
        bVar41 = ppbVar32 == (byte **)0x40000000;
        if (!bVar42) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (ppbVar31 != (byte **)0x0) goto LAB_0c934e56;
      iVar6 = *piVar24;
      *piVar24 = 0;
      if (iVar6 == 0) {
        piVar24[1] = 0;
        iVar6 = 0;
      }
      else {
        ppbStack_1e0 = ppbVar8;
        ppbStack_1dc = ppbVar18;
        FUN_0c688864(iVar6,piVar24[1] << 2);
        iVar6 = *piVar24;
        piVar24[1] = 0;
        ppbVar18 = ppbStack_1dc;
        ppbVar8 = ppbStack_1e0;
      }
      ppbVar35 = (byte **)0x0;
      ppbVar14 = (byte **)0xffffffff;
      ppbVar33 = (byte **)ppbVar18[1];
LAB_0c934b66:
      ppbVar33 = (byte **)((uint)ppbVar33 & (uint)ppbVar14);
      puVar15 = *(uint **)(iVar6 + (int)ppbVar33 * 4);
      ppbVar39 = (byte **)0x0;
      if (puVar15 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *ppbVar18 = (byte *)*puVar15;
      *puVar15 = (uint)ppbVar18;
    }
    piVar24[3] = piVar24[3] + 1;
    ppbVar14 = ppbStack_1e4;
    ppbVar39 = ppbStack_1dc;
joined_r0x0c93492c:
    ppbVar18 = ppbVar27;
    ppbStack_1e4 = ppbVar8 + 5;
    if (ppbVar18 == (byte **)0x0) {
      if (ppbStack_1e4 != (byte **)&uStack_148) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar41 = ppbStack_1e4 != (byte **)&uStack_148;
    ppbStack_1dc = ppbStack_1e4;
    ppbStack_1e4 = ppbVar14;
  } while (bVar41);
  bVar1 = *(byte *)(ppbVar18 + 2);
  ppbVar32 = (byte **)*ppbVar18;
  ppbStack_1dc = ppbVar39;
  while( true ) {
    ppbVar27 = ppbVar32;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar18[4],(uint)ppbVar18[2] & 0xfffffffe);
      FUN_0c688864(ppbVar18,0x1c);
    }
    else {
      FUN_0c688864(ppbVar18,0x1c);
    }
    ppbVar39 = ppbStack_1dc;
    if (ppbVar27 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar27 + 2);
    ppbVar32 = (byte **)*ppbVar27;
    ppbVar18 = ppbVar27;
  }
LAB_0c9332bc:
  ppbStack_1dc = ppbVar39;
  if ((int)((uint)*(byte *)(ppbStack_1e8 + 0xf) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_1e8[0x11],(uint)ppbStack_1e8[0xf] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(ppbStack_1e8 + 10) << 0x1f) < 0) {
    FUN_0c688864(ppbStack_1e8[0xc],(uint)ppbStack_1e8[10] & 0xfffffffe);
  }
  ppbVar18 = (byte **)((uint)*(byte *)(ppbStack_1e8 + 5) << 0x1f);
  if ((int)ppbVar18 < 0) {
    FUN_0c688864(ppbStack_1e8[7],(uint)ppbStack_1e8[5] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)ppbStack_1e8 << 0x1f) < 0) {
    ppbVar31 = (byte **)0x2013d80c;
    FUN_0c688864(ppbStack_1e8[2],(uint)*ppbStack_1e8 & 0xfffffffe);
    ppbVar8 = (byte **)(uint)bRam2013d80c;
    if (-1 < (int)ppbVar8 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    ppbVar32 = (byte **)ppbVar31[1];
    pbVar30 = ppbVar31[2];
    if (ppbVar32 < (byte **)0xb) {
      uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar32 << 1));
      pbVar36 = (byte *)((int)&uStack_148 + 1);
    }
    else {
      bVar42 = (byte **)0xffffffee < ppbVar32;
      bVar41 = ppbVar32 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar32) goto LAB_0c9357bc;
      pbVar36 = (byte *)FUN_0c689664((uint)(ppbVar32 + 4) & 0xfffffff0);
      uStack_148 = (byte *)((uint)(ppbVar32 + 4) & 0xfffffff0 | 1);
      ppbStack_144 = ppbVar32;
      pbStack_140 = pbVar36;
    }
    func_0x0ca00680(pbVar36,pbVar30,(byte *)((int)ppbVar32 + 1));
  }
  else {
    ppbVar8 = (byte **)(uint)*(byte *)_FUN_0c9334a0;
    ppbVar31 = _FUN_0c9334a0;
    if ((int)ppbVar8 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_148 = *ppbVar31;
    ppbStack_144 = (byte **)ppbVar31[1];
    pbStack_140 = ppbVar31[2];
  }
  ppbVar18 = (byte **)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_148,0x2013d840);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
  }
  ppbVar8 = (byte **)(uint)*(byte *)ppbVar31;
  if ((int)ppbVar8 << 0x1f < 0) {
    ppbVar32 = (byte **)ppbVar31[1];
    pbVar30 = ppbVar31[2];
    if (ppbVar32 < (byte **)0xb) {
      uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar32 << 1));
      pbVar36 = (byte *)((int)&uStack_148 + 1);
    }
    else {
      bVar42 = (byte **)0xffffffee < ppbVar32;
      bVar41 = ppbVar32 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar32) goto LAB_0c9357bc;
      pbVar36 = (byte *)FUN_0c689664((uint)(ppbVar32 + 4) & 0xfffffff0);
      uStack_148 = (byte *)((uint)(ppbVar32 + 4) & 0xfffffff0 | 1);
      ppbStack_144 = ppbVar32;
      pbStack_140 = pbVar36;
    }
    func_0x0ca00680(pbVar36,pbVar30,(byte *)((int)ppbVar32 + 1));
  }
  else {
    uStack_148 = *ppbVar31;
    ppbStack_144 = (byte **)ppbVar31[1];
    pbStack_140 = ppbVar31[2];
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c93119c(&uStack_148,0x2013d82c,uVar7);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
  }
  ppbVar8 = (byte **)(uint)*(byte *)ppbVar31;
  if (-1 < (int)ppbVar8 << 0x1f) {
    uStack_148 = *ppbVar31;
    ppbStack_144 = (byte **)ppbVar31[1];
    pbStack_140 = ppbVar31[2];
    goto LAB_0c93335a;
  }
  ppbVar32 = (byte **)ppbVar31[1];
  pbVar30 = ppbVar31[2];
  if (ppbVar32 < (byte **)0xb) {
    uStack_148 = (byte *)CONCAT31(uStack_148._1_3_,(char)((int)ppbVar32 << 1));
    pbVar36 = (byte *)((int)&uStack_148 + 1);
  }
  else {
    bVar42 = (byte **)0xffffffee < ppbVar32;
    bVar41 = ppbVar32 == (byte **)0xffffffef;
    ppbVar18 = (byte **)((int)ppbVar8 << 0x1f);
    if ((byte **)0xffffffef < ppbVar32) goto LAB_0c9357bc;
    pbVar36 = (byte *)FUN_0c689664((uint)(ppbVar32 + 4) & 0xfffffff0);
    uStack_148 = (byte *)((uint)(ppbVar32 + 4) & 0xfffffff0 | 1);
    ppbStack_144 = ppbVar32;
    pbStack_140 = pbVar36;
  }
  func_0x0ca00680(pbVar36,pbVar30,(byte *)((int)ppbVar32 + 1));
LAB_0c93335a:
  uVar7 = FUN_0c8cb8ac();
  FUN_0c931d60(&uStack_148,0x2013d818,uVar7);
  if ((int)uStack_148 << 0x1f < 0) {
    FUN_0c688864(pbStack_140,(uint)uStack_148 & 0xfffffffe);
    return;
  }
  return;
}


