// FUN_0c47f8b0 @ 0xc47f8b0  (thumb)

uint * FUN_0c47f8b0(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  byte bVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  uint uVar23;
  undefined4 uVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_198 [4];
  uint *puStack_194;
  uint uStack_190;
  uint *puStack_18c;
  uint *puStack_188;
  uint *puStack_184;
  undefined4 uStack_180;
  uint uStack_17c;
  int iStack_178;
  uint uStack_174;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_104;
  undefined4 uStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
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
  bVar25 = (bVar11 & 1) == 0;
  if (bVar25) {
    bVar11 = bVar11 >> 1;
  }
  uVar20 = (uint)bVar11;
  if (bVar25) {
    puVar21 = (uint *)((int)param_1 + 1);
  }
  else {
    uVar20 = param_1[1];
    puVar21 = (uint *)param_1[2];
  }
  puVar1 = param_1;
  uVar4 = uVar20;
  uVar17 = uVar20;
  puVar16 = puVar21;
  if (3 < uVar20) {
    puVar16 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)puVar21);
    puVar19 = puVar21;
    do {
      puVar1 = puVar19 + 1;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*puVar19 * 0x5bd1e995 ^ *puVar19 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar19 = puVar1;
    } while (puVar1 != puVar16);
    uVar17 = uVar20 & 3;
  }
  if (uVar17 == 2) {
LAB_0c47f922:
    uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 1) << 8;
LAB_0c47f928:
    uVar4 = ((byte)*puVar16 ^ uVar4) * 0x5bd1e995;
  }
  else {
    if (uVar17 == 3) {
      uVar4 = uVar4 ^ (uint)*(byte *)((int)puVar16 + 2) << 0x10;
      goto LAB_0c47f922;
    }
    if (uVar17 == 1) goto LAB_0c47f928;
  }
  uVar17 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
  uVar4 = param_3[1];
  uVar17 = uVar17 ^ uVar17 >> 0xf;
  iStack_38 = param_2;
  puStack_34 = param_1;
  if (uVar4 == 0) {
    iStack_2c = 0;
  }
  else {
    uVar23 = uVar4 - 1;
    uStack_30 = uVar4 & uVar23;
    if (uStack_30 == 0) {
      uVar5 = uVar17 & uVar23;
    }
    else {
      uVar5 = uVar17;
      if (uVar4 <= uVar17) {
        uVar5 = uVar17 - uVar4 * (uVar17 / uVar4);
      }
    }
    iStack_2c = uVar5 << 2;
    piVar12 = *(int **)(*param_3 + uVar5 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        piStack_3c = param_3;
        if (uVar17 == uVar13) {
LAB_0c47f9ae:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar16 = (uint *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c47f9ba;
LAB_0c47fba8:
          if (uVar20 == uVar13 >> 1) {
            if (uVar20 == 0) goto LAB_0c47fa5a;
            pbVar7 = (byte *)((int)puVar21 + -1);
            puVar19 = puVar16;
            while( true ) {
              puVar19 = (uint *)((int)puVar19 + 1);
              pbVar7 = pbVar7 + 1;
              puVar1 = (uint *)(uint)*pbVar7;
              if ((uint *)(uint)*(byte *)puVar19 != puVar1) break;
              puVar1 = (uint *)((int)puVar16 - (int)puVar19);
              if ((byte *)((int)puVar1 + (uVar13 >> 1)) == (byte *)0x0) goto LAB_0c47fa5a;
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
              goto LAB_0c47f9da;
              uVar13 = piVar12[1];
            } while (uVar17 != uVar13);
            goto LAB_0c47f9ae;
          }
          do {
            if ((uVar5 != (uVar23 & uVar13)) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
            goto LAB_0c47f9da;
            uVar13 = piVar12[1];
          } while (uVar17 != uVar13);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          puVar16 = (uint *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c47fba8;
LAB_0c47f9ba:
          if ((puVar16[1] == uVar20) &&
             (puStack_40 = puVar21, puVar1 = (uint *)FUN_0ca4ed90(puVar16[2],puVar21,uVar20),
             puVar21 = puStack_40, puVar1 == (uint *)0x0)) goto LAB_0c47fa5a;
        }
        param_3 = piStack_3c;
      }
    }
  }
LAB_0c47f9da:
  piVar12 = (int *)FUN_0c9c1e5c(0x20);
  puVar16 = (uint *)(piVar12 + 2);
  if (puVar16 != (uint *)0x0) {
    if ((int)((uint)(byte)*puStack_34 << 0x1f) < 0) {
      uVar20 = puStack_34[1];
      uVar23 = puStack_34[2];
      if (uVar20 < 0xb) {
        *(byte *)puVar16 = (byte)(uVar20 << 1);
        iVar9 = (int)piVar12 + 9;
      }
      else {
        if (0xffffffef < uVar20) goto LAB_0c480120;
        uStack_30 = uVar20 + 0x10 & 0xfffffff0;
        iVar9 = FUN_0c9c1e5c(uStack_30);
        piVar12[4] = iVar9;
        *puVar16 = uStack_30 | 1;
        piVar12[3] = uVar20;
      }
      func_0x0c595c58(iVar9,uVar23,uVar20 + 1);
    }
    else {
      uVar23 = puStack_34[1];
      uVar5 = puStack_34[2];
      *puVar16 = *puStack_34;
      piVar12[3] = uVar23;
      piVar12[4] = uVar5;
    }
    piVar12[5] = (int)(piVar12 + 6);
    piVar12[6] = 0;
    piVar12[7] = 0;
  }
  fVar26 = (float)param_3[4];
  fVar28 = (float)(param_3[3] + 1);
  fVar27 = (float)uVar4 * fVar26;
  piVar12[1] = uVar17;
  *piVar12 = 0;
  if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
    if (uVar4 == 0) {
      uVar5 = 1;
      goto LAB_0c47fc44;
    }
    puVar1 = (uint *)*param_3;
  }
  else {
    uVar5 = uVar4 * 2;
    if (uVar4 < 3) {
      uVar5 = uVar5 + 1;
    }
    else if ((uVar4 - 1 & uVar4) != 0) {
      uVar5 = uVar5 + 1;
    }
LAB_0c47fc44:
    fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
    uVar23 = (uint)(0.0 < fVar26) * (int)fVar26;
    if (uVar23 < uVar5) {
      uVar23 = uVar5;
    }
    if (uVar23 == 1) {
      uVar4 = param_3[1];
      if (1 < uVar4) {
        uVar23 = 2;
        goto LAB_0c47fdd4;
      }
      puVar3 = (undefined4 *)FUN_0c9c1e5c(8);
      iVar9 = *param_3;
      *param_3 = (int)puVar3;
      if (iVar9 != 0) {
        uVar23 = 2;
LAB_0c47fc92:
        FUN_0c9c1eac(iVar9,param_3[1] << 2);
        puVar3 = (undefined4 *)*param_3;
        goto LAB_0c47fca0;
      }
      uVar23 = 2;
      *puVar3 = 0;
      param_3[1] = 2;
LAB_0c47fcb4:
      iVar9 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar3 + iVar9) = 0;
        iVar9 = iVar9 + 4;
        if (uVar23 * 4 == iVar9) break;
        puVar3 = (undefined4 *)*param_3;
      }
      piVar14 = (int *)param_3[2];
      if (piVar14 != (int *)0x0) {
        uVar20 = uVar23 - 1;
        uVar4 = piVar14[1];
        if ((uVar20 & uVar23) != 0) {
          if (uVar23 <= uVar4) {
            uVar4 = uVar4 - uVar23 * (uVar4 / uVar23);
          }
          *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
          piVar22 = (int *)*piVar14;
joined_r0x0c47fd00:
          if (piVar22 != (int *)0x0) {
            do {
              uVar20 = piVar22[1];
              if (uVar23 <= uVar20) {
                uVar20 = uVar20 - uVar23 * (uVar20 / uVar23);
              }
              if (uVar20 != uVar4) {
                if (*(int *)(*param_3 + uVar20 * 4) != 0) goto code_r0x0c47fd16;
                *(int **)(*param_3 + uVar20 * 4) = piVar14;
              }
              piVar8 = (int *)*piVar22;
              uVar4 = uVar20;
              piVar14 = piVar22;
              piVar22 = piVar8;
              if (piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c47fd54;
        }
LAB_0c47ffba:
        uVar4 = uVar4 & uVar20;
        *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
        piVar22 = (int *)*piVar14;
joined_r0x0c47ffcc:
        if (piVar22 != (int *)0x0) {
          do {
            uVar23 = uVar20 & piVar22[1];
            if (uVar23 != uVar4) {
              if (*(int *)(*param_3 + uVar23 * 4) != 0) goto code_r0x0c47ffe4;
              *(int **)(*param_3 + uVar23 * 4) = piVar14;
            }
            piVar8 = (int *)*piVar22;
            uVar4 = uVar23;
            piVar14 = piVar22;
            piVar22 = piVar8;
            if (piVar8 == (int *)0x0) break;
          } while( true );
        }
      }
LAB_0c47fd54:
      uVar4 = param_3[1];
LAB_0c47fd58:
      puVar1 = (uint *)*param_3;
      if ((uVar4 - 1 & uVar4) == 0) {
        uVar17 = uVar17 & uVar4 - 1;
      }
      else if (uVar4 <= uVar17) {
        iVar9 = uVar17 - uVar4 * (uVar17 / uVar4);
        iStack_2c = iVar9 * 4;
        piVar14 = (int *)puVar1[iVar9];
        goto joined_r0x0c47fd7c;
      }
    }
    else {
      if ((uVar23 - 1 & uVar23) != 0) {
        uVar23 = FUN_0c9b1a94(uVar23);
      }
      uVar4 = param_3[1];
      if (uVar4 < uVar23) {
        if (0x3fffffff < uVar23) goto LAB_0c480120;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar23 << 2);
        iVar9 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar9 != 0) goto LAB_0c47fc92;
LAB_0c47fca0:
        uVar20 = 0;
        param_3[1] = uVar23;
        *puVar3 = 0;
        if (uVar23 != 1) {
          puVar3 = (undefined4 *)*param_3;
          goto LAB_0c47fcb4;
        }
        piVar14 = (int *)param_3[2];
        if (piVar14 != (int *)0x0) {
          uVar4 = piVar14[1];
          goto LAB_0c47ffba;
        }
        goto LAB_0c47fd54;
      }
LAB_0c47fdd4:
      if (uVar4 <= uVar23) goto LAB_0c47fd58;
      fVar26 = (float)FPRoundInt((float)(uint)param_3[3] / (float)param_3[4],0x20,1,0);
      uVar5 = (uint)(0.0 < fVar26) * (int)fVar26;
      uVar20 = uVar23;
      if ((2 < uVar4) && ((uVar4 - 1 & uVar4) == 0)) {
        if (1 < uVar5) {
          uVar5 = 1 << (0x20U - LZCOUNT(uVar5 - 1) & 0xff);
          if (uVar23 < uVar5) goto LAB_0c47ff50;
          goto LAB_0c47fe28;
        }
        if (uVar5 <= uVar23) goto LAB_0c480052;
        uVar20 = 1;
LAB_0c47fe30:
        puVar3 = (undefined4 *)FUN_0c9c1e5c(uVar20 * 4);
        iVar9 = *param_3;
        *param_3 = (int)puVar3;
        if (iVar9 == 0) {
          param_3[1] = uVar20;
        }
        else {
          FUN_0c9c1eac(iVar9,param_3[1] << 2);
          puVar3 = (undefined4 *)*param_3;
          param_3[1] = uVar20;
        }
        *puVar3 = 0;
        if (uVar20 == 1) {
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar23 = 0;
            uVar4 = piVar14[1];
LAB_0c4800a0:
            *(int **)(*param_3 + (uVar4 & uVar23) * 4) = param_3 + 2;
            uVar20 = uVar4 & uVar23;
            piVar22 = (int *)*piVar14;
            while (piVar8 = piVar22, piVar8 != (int *)0x0) {
              uVar4 = piVar8[1] & uVar23;
              if (uVar4 != uVar20) {
                if (*(int *)(*param_3 + uVar4 * 4) == 0) {
                  *(int **)(*param_3 + uVar4 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar8;
                  *piVar8 = **(undefined4 **)(*param_3 + uVar4 * 4);
                  **(int **)(*param_3 + uVar4 * 4) = (int)piVar8;
                  uVar4 = uVar20;
                  piVar8 = piVar14;
                }
              }
              uVar20 = uVar4;
              piVar14 = piVar8;
              piVar22 = (int *)*piVar8;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*param_3 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar20 * 4 != iVar9);
          piVar14 = (int *)param_3[2];
          if (piVar14 != (int *)0x0) {
            uVar23 = uVar20 - 1;
            uVar4 = piVar14[1];
            if ((uVar23 & uVar20) == 0) goto LAB_0c4800a0;
            if (uVar20 <= uVar4) {
              uVar4 = uVar4 - uVar20 * (uVar4 / uVar20);
            }
            *(int **)(*param_3 + uVar4 * 4) = param_3 + 2;
            for (piVar22 = (int *)*piVar14; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
              uVar23 = piVar22[1];
              if (uVar20 <= uVar23) {
                uVar23 = uVar23 - uVar20 * (uVar23 / uVar20);
              }
              if (uVar23 != uVar4) {
                if (*(int *)(*param_3 + uVar23 * 4) == 0) {
                  *(int **)(*param_3 + uVar23 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar22;
                  *piVar22 = **(int **)(*param_3 + uVar23 * 4);
                  **(undefined4 **)(*param_3 + uVar23 * 4) = piVar22;
                  uVar23 = uVar4;
                  piVar22 = piVar14;
                }
              }
              piVar14 = piVar22;
              uVar4 = uVar23;
            }
          }
        }
        goto LAB_0c47fd54;
      }
      uVar5 = FUN_0c9b1a94();
      if (uVar23 < uVar5) {
LAB_0c47ff50:
        uVar20 = uVar5;
        if (uVar4 <= uVar5) goto LAB_0c47fd54;
LAB_0c47fe28:
        if (0x3fffffff < uVar20) {
LAB_0c480120:
          uVar24 = 0xc480125;
          FUN_0ca47fd4();
          puVar21 = puRam20103bf0;
          puVar1 = (uint *)0x0;
          uStack_44 = uVar24;
          puStack_48 = (undefined1 *)uVar20;
          uStack_4c = uVar23;
          uStack_50 = uVar4;
          piStack_54 = param_3;
          puStack_58 = (undefined1 *)&puStack_40;
          puStack_5c = puVar16;
          piStack_60 = piVar12;
          uStack_64 = uVar17;
          uStack_164 = 0x11e;
          uStack_160 = 0xc47f4c1;
          uStack_15c = 0xc47f545;
          uStack_158 = 0;
          uStack_110 = 0xea;
          uStack_148 = 0x11f;
          uStack_180 = 0xcf;
          uStack_17c = 0xc47f4ad;
          uStack_144 = 0xc47f61d;
          uStack_f4 = 0xfa;
          uStack_140 = 0xc47f659;
          uStack_f0 = 0xc47f4e9;
          uStack_d8 = 0xfb;
          uStack_ec = 0xc47f5d5;
          uStack_d4 = 0xc47f645;
          uStack_12c = 0xe9;
          iStack_178 = 0xc47f4fd;
          uStack_128 = 0xc47f4d5;
          uStack_168 = 2;
          uStack_14c = 2;
          uStack_130 = 2;
          uStack_114 = 2;
          uStack_10c = 0xc47f631;
          uStack_f8 = 2;
          uStack_dc = 2;
          uStack_174 = 0;
          uStack_13c = 0;
          uStack_120 = 0;
          uStack_104 = 0;
          uStack_e8 = 0;
          uStack_124 = 0xc47f58d;
          uStack_bc = 0x113;
          uStack_b8 = 0xc47f7d5;
          uStack_84 = 0x11d;
          uStack_b4 = 0xc47f821;
          uVar20 = 0x20103bec;
          uStack_d0 = 0xc47f6e1;
          uStack_cc = 0;
          uStack_c0 = 2;
          uStack_a4 = 2;
          uStack_a0 = 0xc5;
          uStack_88 = 2;
          uStack_80 = 0xc47f739;
          uStack_6c = 2;
          uStack_7c = 0xc47f791;
          uStack_78 = 0;
          uStack_108 = 0xc47f69d;
          uStack_b0 = 0;
          uStack_9c = 0xc47f725;
          uStack_94 = 0;
          uStack_98 = 0xc47f74d;
          puStack_18c = &uStack_180;
          if (puRam20103bf0 != (uint *)0x0) {
            do {
              puRam20103bec[(int)puVar1] = 0;
              piVar12 = piRam20103bf4;
              puVar1 = (uint *)((int)puVar1 + 1);
            } while (puVar21 != puVar1);
            piRam20103bf4 = (int *)0x0;
            uRam20103bf8 = 0;
            if (piVar12 != (int *)0x0) {
              puVar21 = &uStack_164;
              do {
                piVar22 = piVar12 + 2;
                piVar12[2] = puVar21[-7];
                piVar12[3] = puVar21[-6];
                piVar12[4] = puVar21[-5];
                puStack_18c = puVar21;
                FUN_0c9c2ef4(piVar12 + 5,puVar21 + -4);
                puVar1 = (uint *)*piVar22;
                *(char *)(piVar12 + 8) = (char)puVar21[-1];
                piVar14 = (int *)*piVar12;
                piVar12[1] = (int)puVar1;
                if (puRam20103bf0 == (uint *)0x0) {
                  fVar26 = (float)FPRoundInt((float)(uRam20103bf8 + 1) / fRam20103bfc,0x20,1,0);
                  puVar16 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
                  if (puVar16 < (uint *)0x2) {
                    puVar1 = (uint *)FUN_0c9c1e5c(8);
                    if (puRam20103bec != (uint *)0x0) {
                      puVar16 = (uint *)0x2;
                      puVar19 = puRam20103bec;
                      puRam20103bec = puVar1;
                      goto LAB_0c480b46;
                    }
                    puRam20103bec = puVar1;
                    *puVar1 = 0;
                    puVar16 = (uint *)0x2;
                    puRam20103bf0 = (uint *)0x2;
                  }
                  else {
                    if (puVar16 == (uint *)0x0) {
                      puVar16 = (uint *)0x1;
                    }
                    if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c480d14;
LAB_0c480b2e:
                    puVar1 = puRam20103bf0;
                    if ((uint *)0x3fffffff < puVar16) goto LAB_0c48106a;
                    puVar1 = (uint *)FUN_0c9c1e5c((int)puVar16 << 2);
                    bVar25 = puRam20103bec != (uint *)0x0;
                    puVar19 = puRam20103bec;
                    puRam20103bec = puVar1;
                    if (bVar25) {
LAB_0c480b46:
                      FUN_0c9c1eac(puVar19,(int)puRam20103bf0 << 2);
                    }
                    puRam20103bf0 = puVar16;
                    *puRam20103bec = 0;
                    if (puVar16 == (uint *)0x1) {
                      if (piRam20103bf4 != (int *)0x0) {
                        uVar4 = 0;
                        puVar1 = (uint *)piRam20103bf4[1];
                        goto LAB_0c480d42;
                      }
                      goto LAB_0c480be8;
                    }
                  }
                  iVar9 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103bec + iVar9) = 0;
                    piVar22 = piRam20103bf4;
                    iVar9 = iVar9 + 4;
                  } while (iVar9 != (int)puVar16 * 4);
                  if (piRam20103bf4 != (int *)0x0) {
                    uVar4 = (int)puVar16 - 1;
                    puVar1 = (uint *)piRam20103bf4[1];
                    if ((uVar4 & (uint)puVar16) != 0) {
                      if (puVar16 <= puVar1) {
                        puVar1 = (uint *)((int)puVar1 -
                                         (int)puVar16 * ((uint)puVar1 / (uint)puVar16));
                      }
                      puRam20103bec[(int)puVar1] = 0x20103bf4;
                      piVar8 = (int *)*piVar22;
joined_r0x0c480b9e:
                      if (piVar8 != (int *)0x0) {
                        do {
                          piVar10 = piVar8;
                          puVar19 = (uint *)piVar10[1];
                          if (puVar16 <= puVar19) {
                            puVar19 = (uint *)((int)puVar19 -
                                              (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
                          }
                          if (puVar19 != puVar1) {
                            if (puRam20103bec[(int)puVar19] != 0) goto code_r0x0c480bae;
                            puRam20103bec[(int)puVar19] = (uint)piVar22;
                          }
                          piVar8 = (int *)*piVar10;
                          piVar22 = piVar10;
                          puVar1 = puVar19;
                          if ((int *)*piVar10 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c480be8;
                    }
LAB_0c480d42:
                    piVar8 = piRam20103bf4;
                    uVar17 = (uint)puVar1 & uVar4;
                    puRam20103bec[uVar17] = 0x20103bf4;
                    piVar22 = (int *)*piVar8;
joined_r0x0c480d54:
                    if (piVar22 != (int *)0x0) {
                      do {
                        piVar10 = piVar22;
                        uVar23 = piVar10[1] & uVar4;
                        if (uVar23 != uVar17) {
                          if (puRam20103bec[uVar23] != 0) goto code_r0x0c480d6e;
                          puRam20103bec[uVar23] = (uint)piVar8;
                        }
                        piVar22 = (int *)*piVar10;
                        piVar8 = piVar10;
                        uVar17 = uVar23;
                        if ((int *)*piVar10 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c480be8;
                }
                puStack_188 = (uint *)((int)puRam20103bf0 + -1);
                puStack_184 = (uint *)((uint)puRam20103bf0 & (uint)puStack_188);
                if (puStack_184 == (uint *)0x0) {
                  puVar16 = (uint *)((uint)puVar1 & (uint)puStack_188);
                  piVar8 = (int *)puRam20103bec[(int)puVar16];
                  if (piVar8 != (int *)0x0) goto LAB_0c4802c4;
LAB_0c480cb8:
                  fVar27 = (float)(uRam20103bf8 + 1);
                  fVar26 = (float)puRam20103bf0 * fRam20103bfc;
                  if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26)))
                  goto LAB_0c480bf8;
LAB_0c48099e:
                  puVar1 = (uint *)((int)puRam20103bf0 * 2);
                  if (puRam20103bf0 < (uint *)0x3) {
                    fVar26 = (float)FPRoundInt(fVar27 / fRam20103bfc,0x20,1,0);
                    puVar16 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
                    if (puVar16 < (uint *)((int)puVar1 + 1)) {
                      puVar16 = (uint *)((int)puVar1 + 1);
                    }
                    if (((int)puVar16 - 1U & (uint)puVar16) == 0) goto LAB_0c480b2e;
LAB_0c480d14:
                    puVar16 = (uint *)FUN_0c9b1a94(puVar16);
LAB_0c4809dc:
                    if (puRam20103bf0 < puVar16) goto LAB_0c480b2e;
                    if (puVar16 < puRam20103bf0) goto LAB_0c4809e6;
                    goto LAB_0c480be8;
                  }
                  fVar26 = (float)FPRoundInt(fVar27 / fRam20103bfc,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
                  if (puStack_184 != (uint *)0x0) {
                    puVar1 = (uint *)((int)puVar1 + 1);
                  }
                  puVar16 = puVar1;
                  if (puVar1 < puVar19) {
                    puVar16 = puVar19;
                  }
                  if (puVar16 != (uint *)0x1) {
                    if (((int)puVar16 - 1U & (uint)puVar16) != 0) goto LAB_0c480d14;
                    goto LAB_0c4809dc;
                  }
                  puVar16 = (uint *)0x2;
LAB_0c4809e6:
                  puVar1 = puRam20103bf0;
                  fVar26 = (float)FPRoundInt((float)uRam20103bf8 / fRam20103bfc,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
                  if (((uint *)0x2 < puRam20103bf0) &&
                     (((int)puRam20103bf0 - 1U & (uint)puRam20103bf0) == 0)) {
                    if ((uint *)0x1 < puVar19) {
                      puStack_184 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar19 + -1) & 0xff));
                      if (puVar16 < puStack_184) goto LAB_0c480d2c;
                      goto LAB_0c480a32;
                    }
                    if (puVar19 < puVar16 || (int)puVar19 - (int)puVar16 == 0) goto LAB_0c480c26;
                    puStack_184 = (uint *)0x1;
LAB_0c480a3c:
                    iVar9 = (int)puStack_184 * 4;
                    puVar16 = (uint *)FUN_0c9c1e5c(iVar9);
                    puVar1 = puRam20103bec;
                    bVar25 = puRam20103bec != (uint *)0x0;
                    puRam20103bec = puVar16;
                    if (bVar25) {
                      FUN_0c9c1eac(puVar1,(int)puRam20103bf0 << 2);
                    }
                    uVar4 = 0;
                    puRam20103bf0 = puStack_184;
                    *puRam20103bec = 0;
                    if (puStack_184 == (uint *)0x1) {
                      if (piRam20103bf4 != (int *)0x0) {
                        puVar1 = (uint *)piRam20103bf4[1];
LAB_0c480ffc:
                        piVar22 = piRam20103bf4;
                        puRam20103bec[(uint)puVar1 & uVar4] = 0x20103bf4;
                        uVar17 = (uint)puVar1 & uVar4;
                        piVar8 = (int *)*piVar22;
                        while (piVar10 = piVar8, piVar10 != (int *)0x0) {
                          uVar23 = piVar10[1] & uVar4;
                          if (uVar17 != uVar23) {
                            if (puRam20103bec[uVar23] == 0) {
                              puRam20103bec[uVar23] = (uint)piVar22;
                            }
                            else {
                              *piVar22 = *piVar10;
                              *piVar10 = *(int *)puRam20103bec[uVar23];
                              *(int **)puRam20103bec[uVar23] = piVar10;
                              piVar10 = piVar22;
                              uVar23 = uVar17;
                            }
                          }
                          uVar17 = uVar23;
                          piVar22 = piVar10;
                          piVar8 = (int *)*piVar10;
                        }
                      }
                    }
                    else {
                      iVar2 = 4;
                      do {
                        *(undefined4 *)((int)puRam20103bec + iVar2) = 0;
                        piVar22 = piRam20103bf4;
                        iVar2 = iVar2 + 4;
                      } while (iVar9 - iVar2 != 0);
                      if (piRam20103bf4 != (int *)0x0) {
                        puVar1 = (uint *)piRam20103bf4[1];
                        uVar4 = (int)puStack_184 - 1;
                        if ((uVar4 & (uint)puStack_184) == 0) goto LAB_0c480ffc;
                        if (puStack_184 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puStack_184 * ((uint)puVar1 / (uint)puStack_184));
                        }
                        puRam20103bec[(int)puVar1] = 0x20103bf4;
                        piVar8 = (int *)*piVar22;
                        while (piVar10 = piVar8, piVar10 != (int *)0x0) {
                          puVar16 = (uint *)piVar10[1];
                          if (puStack_184 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puStack_184 * ((uint)puVar16 / (uint)puStack_184)
                                              );
                          }
                          if (puVar16 != puVar1) {
                            if (puRam20103bec[(int)puVar16] == 0) {
                              puRam20103bec[(int)puVar16] = (uint)piVar22;
                            }
                            else {
                              *piVar22 = *piVar10;
                              *piVar10 = *(int *)puRam20103bec[(int)puVar16];
                              *(int **)puRam20103bec[(int)puVar16] = piVar10;
                              piVar10 = piVar22;
                              puVar16 = puVar1;
                            }
                          }
                          puVar1 = puVar16;
                          piVar22 = piVar10;
                          piVar8 = (int *)*piVar10;
                        }
                      }
                    }
LAB_0c480be8:
                    puStack_188 = (uint *)((int)puRam20103bf0 + -1);
                    puStack_184 = (uint *)((uint)puStack_188 & (uint)puRam20103bf0);
                    puVar1 = (uint *)piVar12[1];
                    goto LAB_0c480bf8;
                  }
                  puStack_184 = (uint *)FUN_0c9b1a94();
                  if (puVar16 < puStack_184) {
LAB_0c480d2c:
                    puVar16 = puStack_184;
                    if (puVar1 <= puStack_184) goto LAB_0c480be8;
LAB_0c480a32:
                    puStack_184 = puVar16;
                    if (puStack_184 < (uint *)0x40000000) goto LAB_0c480a3c;
                    goto LAB_0c48106a;
                  }
LAB_0c480c26:
                  puVar19 = puRam20103bec;
                  if (puVar16 != (uint *)0x0) goto LAB_0c480a32;
                  if (puRam20103bec == (uint *)0x0) {
                    puVar19 = (uint *)0x0;
                    puRam20103bec = puVar16;
                  }
                  else {
                    puRam20103bec = puVar16;
                    FUN_0c9c1eac(puVar19,(int)puRam20103bf0 << 2);
                    puVar19 = puRam20103bec;
                  }
                  puVar18 = (uint *)0x0;
                  puVar1 = (uint *)piVar12[1];
                  puStack_188 = (uint *)0xffffffff;
                  puRam20103bf0 = puVar16;
LAB_0c480c56:
                  puVar1 = (uint *)((uint)puVar1 & (uint)puStack_188);
                  piVar22 = (int *)puVar19[(int)puVar1];
                  puStack_184 = (uint *)0x0;
                  if (piVar22 == (int *)0x0) goto LAB_0c480c66;
LAB_0c480c0c:
                  *piVar12 = *piVar22;
                  *piVar22 = (int)piVar12;
                }
                else {
                  puVar16 = puVar1;
                  if (puRam20103bf0 <= puVar1) {
                    puVar16 = (uint *)((int)puVar1 -
                                      (int)puRam20103bf0 * ((uint)puVar1 / (uint)puRam20103bf0));
                  }
                  piVar8 = (int *)puRam20103bec[(int)puVar16];
                  if (piVar8 == (int *)0x0) goto LAB_0c480cb8;
LAB_0c4802c4:
                  piVar8 = (int *)*piVar8;
                  if (piVar8 == (int *)0x0) goto LAB_0c480cb8;
                  if (puStack_184 == (uint *)0x0) {
                    do {
                      while (puVar1 != (uint *)piVar8[1]) {
                        if ((puVar16 != (uint *)((uint)puStack_188 & (uint)piVar8[1])) ||
                           (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c480976;
                      }
                      if (piVar8[2] == *piVar22) goto LAB_0c480302;
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar19 = (uint *)piVar8[1];
                      if (puVar1 == puVar19) {
                        if (*piVar22 == piVar8[2]) goto LAB_0c480302;
                      }
                      else {
                        if (puRam20103bf0 <= puVar19) {
                          puVar19 = (uint *)((int)puVar19 -
                                            (int)puRam20103bf0 *
                                            ((uint)puVar19 / (uint)puRam20103bf0));
                        }
                        if (puVar16 != puVar19) break;
                      }
                      piVar8 = (int *)*piVar8;
                    } while (piVar8 != (int *)0x0);
                  }
LAB_0c480976:
                  fVar27 = (float)(uRam20103bf8 + 1);
                  fVar26 = (float)puRam20103bf0 * fRam20103bfc;
                  if (fVar27 != fVar26 && fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26)))
                  goto LAB_0c48099e;
                  puStack_184 = (uint *)((uint)puRam20103bf0 & (uint)puStack_188);
LAB_0c480bf8:
                  puVar19 = puRam20103bec;
                  puVar18 = puRam20103bf0;
                  if (puStack_184 == (uint *)0x0) goto LAB_0c480c56;
                  if (puRam20103bf0 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 -
                                     (int)puRam20103bf0 * ((uint)puVar1 / (uint)puRam20103bf0));
                  }
                  piVar22 = (int *)puRam20103bec[(int)puVar1];
                  if (piVar22 != (int *)0x0) goto LAB_0c480c0c;
LAB_0c480c66:
                  *piVar12 = (int)piRam20103bf4;
                  piRam20103bf4 = piVar12;
                  puRam20103bec[(int)puVar1] = 0x20103bf4;
                  if (*piVar12 != 0) {
                    puVar1 = *(uint **)(*piVar12 + 4);
                    if (puStack_184 == (uint *)0x0) {
                      puVar1 = (uint *)((uint)puVar1 & (uint)puStack_188);
                    }
                    else if (puVar18 <= puVar1) {
                      puVar1 = (uint *)((int)puVar1 - (int)puVar18 * ((uint)puVar1 / (uint)puVar18))
                      ;
                    }
                    puRam20103bec[(int)puVar1] = (uint)piVar12;
                  }
                }
                uRam20103bf8 = uRam20103bf8 + 1;
LAB_0c480302:
                if (piVar14 == (int *)0x0) goto LAB_0c48034e;
                puVar21 = puVar21 + 7;
                piVar12 = piVar14;
              } while (&uStack_4c != puVar21);
              bVar11 = *(byte *)(piVar14 + 5);
              piVar12 = (int *)*piVar14;
              while( true ) {
                if ((int)((uint)bVar11 << 0x1f) < 0) {
                  FUN_0c9c1eac(piVar14[7],piVar14[5] & 0xfffffffe);
                  FUN_0c9c1eac(piVar14,0x24);
                }
                else {
                  FUN_0c9c1eac(piVar14,0x24);
                }
                if (piVar12 == (int *)0x0) break;
                bVar11 = *(byte *)(piVar12 + 5);
                piVar14 = piVar12;
                piVar12 = (int *)*piVar12;
              }
LAB_0c48034e:
              if (puStack_18c == &uStack_68) {
LAB_0c480358:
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
                puVar1 = (uint *)(uStack_120 << 0x1f);
                if ((int)puVar1 < 0) {
                  FUN_0c9c1eac(uStack_118,uStack_120 & 0xfffffffe);
                }
                if ((int)(uStack_13c << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_134,uStack_13c & 0xfffffffe);
                }
                if ((int)(uStack_158 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_150,uStack_158 & 0xfffffffe);
                }
                uVar20 = uRam20103be4;
                iVar9 = iRam20103be8;
                if ((int)(uStack_174 << 0x1f) < 0) {
                  FUN_0c9c1eac(uStack_16c,uStack_174 & 0xfffffffe);
                  uVar20 = uRam20103be4;
                  iVar9 = iRam20103be8;
                }
                uRam20103be4 = uVar20;
                iRam20103be8 = iVar9;
                uVar4 = uRam20103be0;
                if ((int)(uRam20103be0 << 0x1f) < 0) {
                  if (uVar20 < 0xb) {
                    uVar4 = uStack_180 >> 8;
                    uStack_180 = CONCAT31((int3)uVar4,(char)(uVar20 << 1));
                    iVar2 = (int)&uStack_180 + 1;
                  }
                  else {
                    if (0xffffffef < uVar20) {
LAB_0c48106a:
                      uVar24 = 0xc48106f;
                      FUN_0ca47fd4();
                      fRam20103bfc = 1.0;
                      puRam20103bf0 = (uint *)0x0;
                      piRam20103bf4 = (int *)0x0;
                      puRam20103bec = (uint *)0x0;
                      uRam20103bf8 = 0;
                      FUN_0ca41f00(0x20103bec,0xc47f419,0x200ee6fc,0,uVar20,puVar1,auStack_198,
                                   uVar24);
                      FUN_0c9c21e8(0x20103be0,0x2cc1d3f8,0xe);
                      return (uint *)0x0;
                    }
                    uVar4 = uVar20 + 0x10 & 0xfffffff0;
                    iVar2 = FUN_0c9c1e5c(uVar4);
                    uStack_180 = uVar4 | 1;
                    uStack_17c = uVar20;
                    iStack_178 = iVar2;
                  }
                  func_0x0c595c58(iVar2,iVar9,uVar20 + 1);
                  uVar4 = uStack_180;
                  uVar20 = uStack_17c;
                  iVar9 = iStack_178;
                }
                iStack_178 = iVar9;
                uStack_17c = uVar20;
                uStack_180 = uVar4;
                uVar24 = FUN_0c439b3c();
                puVar21 = (uint *)FUN_0c47f8b0(&uStack_180,0x20103bec,uVar24);
                if (-1 < (int)(uStack_180 << 0x1f)) {
                  return puVar21;
                }
                puStack_48 = puStack_58;
                puVar21 = (uint *)FUN_0c9c1e9c(iStack_178,uStack_180 & 0xfffffffe);
                return puVar21;
              }
            }
          }
          puVar21 = puStack_18c + 7;
          puVar16 = (uint *)*puStack_18c;
          puVar1 = puRam20103bf0;
joined_r0x0c480406:
          puVar19 = puVar1;
          puRam20103bf0 = puVar1;
          puStack_184 = puVar21;
          if (puVar1 != (uint *)0x0) {
            uVar4 = (int)puVar1 - 1;
            if (((uint)puVar1 & uVar4) == 0) {
              puVar18 = (uint *)((uint)puVar16 & uVar4);
            }
            else {
              puVar18 = puVar16;
              if (puVar1 <= puVar16) {
                puVar18 = (uint *)((int)puVar16 - (int)puVar1 * ((uint)puVar16 / (uint)puVar1));
              }
            }
            puVar19 = (uint *)((int)puVar18 << 2);
            if (((int *)puRam20103bec[(int)puVar18] != (int *)0x0) &&
               (piVar12 = *(int **)puRam20103bec[(int)puVar18], piVar12 != (int *)0x0)) {
              if (((uint)puVar1 & uVar4) == 0) {
                do {
                  if (puVar16 == (uint *)piVar12[1]) {
                    if (puVar16 == (uint *)piVar12[2]) goto joined_r0x0c480592;
                  }
                  else if (puVar18 != (uint *)((uint)piVar12[1] & uVar4)) break;
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
              else {
                do {
                  puVar6 = (uint *)piVar12[1];
                  if (puVar16 == puVar6) {
                    if (puVar16 == (uint *)piVar12[2]) goto joined_r0x0c480592;
                  }
                  else {
                    if (puVar1 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar1 * ((uint)puVar6 / (uint)puVar1));
                    }
                    if (puVar18 != puVar6) break;
                  }
                  piVar12 = (int *)*piVar12;
                } while (piVar12 != (int *)0x0);
              }
            }
          }
          piVar12 = (int *)FUN_0c9c1e5c(0x24);
          puVar18 = (uint *)(piVar12 + 2);
          if (puVar18 != (uint *)0x0) {
            uVar4 = puVar21[-6];
            piVar12[2] = puVar21[-7];
            uVar17 = puVar21[-5];
            piVar12[3] = uVar4;
            piVar12[4] = uVar17;
            if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
              uVar4 = puVar21[-3];
              puStack_188 = (uint *)puVar21[-2];
              if (uVar4 < 0xb) {
                *(char *)(piVar12 + 5) = (char)(uVar4 << 1);
                uVar17 = (int)piVar12 + 0x15;
                puStack_18c = puVar18;
              }
              else {
                puStack_194 = puVar18;
                if (0xffffffef < uVar4) goto LAB_0c48106a;
                puStack_18c = (uint *)(uVar4 + 0x10 & 0xfffffff0);
                uStack_190 = uVar4;
                uVar17 = FUN_0c9c1e5c(puStack_18c);
                puStack_194[4] = uStack_190;
                puStack_194[5] = uVar17;
                puStack_194[3] = (uint)puStack_18c | 1;
                uVar4 = uStack_190;
                puStack_18c = puStack_194;
              }
              func_0x0c595c58(uVar17,puStack_188,uVar4 + 1);
              puVar18 = puStack_18c;
            }
            else {
              uVar4 = puVar21[-3];
              uVar17 = puVar21[-2];
              piVar12[5] = puVar21[-4];
              piVar12[6] = uVar4;
              piVar12[7] = uVar17;
            }
            *(char *)(puVar18 + 6) = (char)puVar21[-1];
          }
          fVar26 = fRam20103bfc;
          fVar28 = (float)(uRam20103bf8 + 1);
          fVar27 = (float)puVar1 * fRam20103bfc;
          piVar12[1] = (int)puVar16;
          *piVar12 = 0;
          if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
            puVar18 = puRam20103bec;
            if (puVar1 == (uint *)0x0) {
              puVar19 = (uint *)0x1;
              goto LAB_0c4805aa;
            }
LAB_0c480544:
            piVar14 = *(int **)((int)puVar18 + (int)puVar19);
            if (piVar14 != (int *)0x0) goto LAB_0c48054e;
LAB_0c4806b0:
            piVar14 = piVar12;
            *piVar12 = (int)piRam20103bf4;
            piRam20103bf4 = piVar14;
            *(undefined4 *)((int)puVar18 + (int)puVar19) = 0x20103bf4;
            if (*piVar12 != 0) {
              puVar16 = *(uint **)(*piVar12 + 4);
              if (((uint)puVar1 & (int)puVar1 - 1U) == 0) {
                puVar16 = (uint *)((uint)puVar16 & (int)puVar1 - 1U);
              }
              else if (puVar1 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 - (int)puVar1 * ((uint)puVar16 / (uint)puVar1));
              }
              puRam20103bec[(int)puVar16] = (uint)piVar12;
            }
          }
          else {
            puVar19 = (uint *)((int)puVar1 * 2);
            if (puVar1 < (uint *)0x3) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
            else if (((int)puVar1 - 1U & (uint)puVar1) != 0) {
              puVar19 = (uint *)((int)puVar19 + 1);
            }
LAB_0c4805aa:
            fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
            if (puVar6 < puVar19) {
              puVar6 = puVar19;
            }
            if (puVar6 == (uint *)0x1) {
              if ((uint *)0x1 < puRam20103bf0) {
                puVar6 = (uint *)0x2;
                goto LAB_0c4806f2;
              }
              puVar1 = (uint *)FUN_0c9c1e5c(8);
              if (puRam20103bec != (uint *)0x0) {
                puVar6 = (uint *)0x2;
                puVar19 = puRam20103bec;
                puRam20103bec = puVar1;
                goto LAB_0c4805f2;
              }
              puRam20103bec = puVar1;
              *puVar1 = 0;
              puVar6 = (uint *)0x2;
              puRam20103bf0 = (uint *)0x2;
LAB_0c48060c:
              iVar9 = 4;
              do {
                *(undefined4 *)((int)puRam20103bec + iVar9) = 0;
                piVar14 = piRam20103bf4;
                iVar9 = iVar9 + 4;
              } while ((int)puVar6 * 4 != iVar9);
              if (piRam20103bf4 != (int *)0x0) {
                uVar4 = (int)puVar6 - 1;
                puVar1 = (uint *)piRam20103bf4[1];
                if (((uint)puVar6 & uVar4) != 0) {
                  if (puVar6 <= puVar1) {
                    puVar1 = (uint *)((int)puVar1 - (int)puVar6 * ((uint)puVar1 / (uint)puVar6));
                  }
                  puRam20103bec[(int)puVar1] = 0x20103bf4;
                  piVar22 = (int *)*piVar14;
joined_r0x0c480644:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar8 = piVar22;
                      puVar19 = (uint *)piVar8[1];
                      if (puVar6 <= puVar19) {
                        puVar19 = (uint *)((int)puVar19 -
                                          (int)puVar6 * ((uint)puVar19 / (uint)puVar6));
                      }
                      if (puVar19 != puVar1) {
                        if (puRam20103bec[(int)puVar19] != 0) goto code_r0x0c480654;
                        puRam20103bec[(int)puVar19] = (uint)piVar14;
                      }
                      piVar22 = (int *)*piVar8;
                      piVar14 = piVar8;
                      puVar1 = puVar19;
                      if ((int *)*piVar8 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c48068e;
                }
LAB_0c480868:
                piVar14 = piRam20103bf4;
                puRam20103bec[(uint)puVar1 & uVar4] = 0x20103bf4;
                uVar17 = (uint)puVar1 & uVar4;
                piVar22 = (int *)*piVar14;
                while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                  uVar23 = piVar8[1] & uVar4;
                  if (uVar23 != uVar17) {
                    if (puRam20103bec[uVar23] == 0) {
                      puRam20103bec[uVar23] = (uint)piVar14;
                    }
                    else {
                      *piVar14 = *piVar8;
                      *piVar8 = *(int *)puRam20103bec[uVar23];
                      *(int **)puRam20103bec[uVar23] = piVar8;
                      piVar8 = piVar14;
                      uVar23 = uVar17;
                    }
                  }
                  uVar17 = uVar23;
                  piVar14 = piVar8;
                  piVar22 = (int *)*piVar8;
                }
              }
            }
            else {
              if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
                puVar6 = (uint *)FUN_0c9b1a94(puVar6);
              }
              if (puRam20103bf0 < puVar6) {
                puVar1 = puRam20103bf0;
                if ((uint *)0x3fffffff < puVar6) goto LAB_0c48106a;
                puVar1 = (uint *)FUN_0c9c1e5c((int)puVar6 << 2);
                bVar25 = puRam20103bec != (uint *)0x0;
                puVar19 = puRam20103bec;
                puRam20103bec = puVar1;
                if (bVar25) {
LAB_0c4805f2:
                  FUN_0c9c1eac(puVar19,(int)puRam20103bf0 << 2);
                }
                puRam20103bf0 = puVar6;
                *puRam20103bec = 0;
                if (puVar6 != (uint *)0x1) goto LAB_0c48060c;
                if (piRam20103bf4 != (int *)0x0) {
                  uVar4 = 0;
                  puVar1 = (uint *)piRam20103bf4[1];
                  goto LAB_0c480868;
                }
              }
              else {
LAB_0c4806f2:
                puVar1 = puRam20103bf0;
                if (puVar6 < puRam20103bf0) {
                  fVar26 = (float)FPRoundInt((float)uRam20103bf8 / fRam20103bfc,0x20,1,0);
                  puVar19 = (uint *)((uint)(0.0 < fVar26) * (int)fVar26);
                  if ((puRam20103bf0 < (uint *)0x3) ||
                     (((int)puRam20103bf0 - 1U & (uint)puRam20103bf0) != 0)) {
                    puVar19 = (uint *)FUN_0c9b1a94();
                    if (puVar6 < puVar19) {
LAB_0c480800:
                      puVar6 = puVar19;
                      if (puVar1 <= puVar19) goto LAB_0c48068e;
                    }
                    else {
LAB_0c48091e:
                      puVar19 = puRam20103bec;
                      if (puVar6 == (uint *)0x0) {
                        if (puRam20103bec == (uint *)0x0) {
                          puVar18 = (uint *)0x0;
                          puRam20103bec = puVar6;
                        }
                        else {
                          puRam20103bec = puVar6;
                          FUN_0c9c1eac(puVar19,(int)puRam20103bf0 << 2);
                          puVar18 = puRam20103bec;
                        }
                        puVar1 = (uint *)0x0;
                        puVar19 = (uint *)((int)puVar16 << 2);
                        puRam20103bf0 = puVar6;
                        goto LAB_0c480544;
                      }
                    }
LAB_0c480736:
                    if ((uint *)0x3fffffff < puVar6) goto LAB_0c48106a;
                  }
                  else {
                    if ((uint *)0x1 < puVar19) {
                      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar19 + -1) & 0xff));
                      if (puVar6 < puVar19) goto LAB_0c480800;
                      goto LAB_0c480736;
                    }
                    if (puVar19 < puVar6 || (int)puVar19 - (int)puVar6 == 0) goto LAB_0c48091e;
                    puVar6 = (uint *)0x1;
                  }
                  puStack_188 = puVar6;
                  puVar19 = (uint *)FUN_0c9c1e5c((int)puVar6 * 4);
                  puVar1 = puRam20103bec;
                  bVar25 = puRam20103bec != (uint *)0x0;
                  puRam20103bec = puVar19;
                  if (bVar25) {
                    FUN_0c9c1eac(puVar1,(int)puRam20103bf0 << 2);
                  }
                  puRam20103bf0 = puStack_188;
                  *puRam20103bec = 0;
                  if (puStack_188 == (uint *)0x1) {
                    if (piRam20103bf4 != (int *)0x0) {
                      uVar4 = 0;
                      puVar1 = (uint *)piRam20103bf4[1];
                      goto LAB_0c480f8c;
                    }
                  }
                  else {
                    iVar9 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103bec + iVar9) = 0;
                      piVar14 = piRam20103bf4;
                      iVar9 = iVar9 + 4;
                    } while ((int)puVar6 * 4 - iVar9 != 0);
                    if (piRam20103bf4 != (int *)0x0) {
                      uVar4 = (int)puStack_188 - 1;
                      puVar1 = (uint *)piRam20103bf4[1];
                      if ((uVar4 & (uint)puStack_188) != 0) {
                        if (puStack_188 <= puVar1) {
                          puVar1 = (uint *)((int)puVar1 -
                                           (int)puStack_188 * ((uint)puVar1 / (uint)puStack_188));
                        }
                        puRam20103bec[(int)puVar1] = 0x20103bf4;
                        piVar22 = (int *)*piVar14;
joined_r0x0c4807aa:
                        if (piVar22 != (int *)0x0) {
                          do {
                            puVar19 = (uint *)piVar22[1];
                            if (puStack_188 <= puVar19) {
                              puVar19 = (uint *)((int)puVar19 -
                                                (int)puStack_188 *
                                                ((uint)puVar19 / (uint)puStack_188));
                            }
                            if (puVar19 != puVar1) {
                              if (puRam20103bec[(int)puVar19] != 0) goto code_r0x0c4807ba;
                              puRam20103bec[(int)puVar19] = (uint)piVar14;
                            }
                            piVar8 = (int *)*piVar22;
                            piVar14 = piVar22;
                            piVar22 = piVar8;
                            puVar1 = puVar19;
                            if (piVar8 == (int *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c48068e;
                      }
LAB_0c480f8c:
                      piVar14 = piRam20103bf4;
                      puRam20103bec[(uint)puVar1 & uVar4] = 0x20103bf4;
                      uVar17 = (uint)puVar1 & uVar4;
                      piVar22 = (int *)*piVar14;
                      while (piVar8 = piVar22, piVar8 != (int *)0x0) {
                        uVar23 = uVar4 & piVar8[1];
                        if (uVar23 != uVar17) {
                          if (puRam20103bec[uVar23] == 0) {
                            puRam20103bec[uVar23] = (uint)piVar14;
                          }
                          else {
                            *piVar14 = *piVar8;
                            *piVar8 = *(int *)puRam20103bec[uVar23];
                            *(int **)puRam20103bec[uVar23] = piVar8;
                            piVar8 = piVar14;
                            uVar23 = uVar17;
                          }
                        }
                        uVar17 = uVar23;
                        piVar14 = piVar8;
                        piVar22 = (int *)*piVar8;
                      }
                    }
                  }
                }
              }
            }
LAB_0c48068e:
            puVar1 = puRam20103bf0;
            puVar18 = puRam20103bec;
            if (((int)puRam20103bf0 - 1U & (uint)puRam20103bf0) == 0) {
              puVar16 = (uint *)((uint)puVar16 & (int)puRam20103bf0 - 1U);
LAB_0c4806e0:
              puVar19 = (uint *)((int)puVar16 << 2);
              goto LAB_0c480544;
            }
            if (puVar16 < puRam20103bf0) goto LAB_0c4806e0;
            iVar9 = (int)puVar16 - (int)puRam20103bf0 * ((uint)puVar16 / (uint)puRam20103bf0);
            puVar19 = (uint *)(iVar9 * 4);
            piVar14 = (int *)puRam20103bec[iVar9];
            if (piVar14 == (int *)0x0) goto LAB_0c4806b0;
LAB_0c48054e:
            *piVar12 = *piVar14;
            *piVar14 = (int)piVar12;
          }
          uRam20103bf8 = uRam20103bf8 + 1;
          if (puStack_184 != &uStack_68) goto LAB_0c4804be;
          goto LAB_0c480358;
        }
        goto LAB_0c47fe30;
      }
LAB_0c480052:
      if (uVar23 != 0) goto LAB_0c47fe28;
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
      uVar4 = 0;
    }
    iStack_2c = uVar17 << 2;
  }
  piVar14 = *(int **)((int)puVar1 + iStack_2c);
joined_r0x0c47fd7c:
  if (piVar14 == (int *)0x0) {
    iVar9 = param_3[2];
    param_3[2] = (int)piVar12;
    *piVar12 = iVar9;
    *(int **)((int)puVar1 + iStack_2c) = param_3 + 2;
    if (*piVar12 != 0) {
      uVar20 = *(uint *)(*piVar12 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar20 = uVar20 & uVar4 - 1;
      }
      else if (uVar4 <= uVar20) {
        uVar20 = uVar20 - uVar4 * (uVar20 / uVar4);
      }
      *(int **)(*param_3 + uVar20 * 4) = piVar12;
    }
  }
  else {
    *piVar12 = *piVar14;
    *piVar14 = (int)piVar12;
  }
  param_3[3] = param_3[3] + 1;
LAB_0c47fa5a:
  piVar12 = *(int **)(iStack_38 + 8);
  if (piVar12 != (int *)0x0) {
    puVar21 = puVar16 + 4;
LAB_0c47fa70:
    do {
      puVar18 = (uint *)puVar16[4];
      puVar6 = puVar21;
      puVar19 = puVar21;
      if (puVar18 != (uint *)0x0) {
        uVar20 = puVar18[4];
        do {
          puVar6 = puVar18;
          if (piVar12[2] < (int)uVar20) {
            puVar15 = (uint *)*puVar18;
            puVar19 = puVar18;
          }
          else {
            if (piVar12[2] <= (int)uVar20) {
              if (*puVar19 != 0) {
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
                  return puVar1;
                }
                goto LAB_0c47fa70;
              }
              break;
            }
            puVar15 = (uint *)puVar18[1];
            puVar19 = puVar18 + 1;
          }
          if (puVar15 == (uint *)0x0) break;
          uVar20 = puVar15[4];
          puVar18 = puVar15;
        } while( true );
      }
      puVar1 = (uint *)FUN_0c9c1e5c(0x14);
      uVar20 = piVar12[2];
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = uVar20;
      puVar1[2] = (uint)puVar6;
      *puVar19 = (uint)puVar1;
      uVar20 = *(uint *)puVar16[3];
      if (uVar20 != 0) {
        puVar16[3] = uVar20;
        puVar1 = (uint *)*puVar19;
      }
      puVar19 = (uint *)puVar16[4];
      bVar25 = puVar19 == puVar1;
      if (bVar25) {
        uVar20 = 1;
      }
      bVar11 = (byte)uVar20;
      if (!bVar25) {
        bVar11 = 0;
      }
      *(byte *)(puVar1 + 3) = bVar11;
      puVar18 = puVar1;
      if (!bVar25) {
        do {
          puVar1 = puVar18;
          puVar6 = (uint *)puVar1[2];
          if ((byte)puVar6[3] != 0) break;
          puVar18 = (uint *)puVar6[2];
          puVar15 = (uint *)*puVar18;
          if (puVar6 == puVar15) {
            puVar15 = (uint *)puVar18[1];
            if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
              if ((uint *)*puVar6 != puVar1) {
                puVar1 = (uint *)puVar6[1];
                uVar20 = *puVar1;
                puVar6[1] = uVar20;
                if (uVar20 != 0) {
                  *(uint **)(uVar20 + 8) = puVar6;
                  puVar18 = (uint *)puVar6[2];
                }
                puVar1[2] = (uint)puVar18;
                puVar19 = (uint *)*puVar18;
                if (puVar6 == puVar19) {
                  *puVar18 = (uint)puVar1;
                }
                if (puVar6 != puVar19) {
                  puVar18[1] = (uint)puVar1;
                }
                *puVar1 = (uint)puVar6;
                puVar6[2] = (uint)puVar1;
                puVar18 = (uint *)puVar1[2];
                puVar6 = puVar1;
              }
              *(byte *)(puVar6 + 3) = 1;
              uVar4 = *puVar18;
              *(byte *)(puVar18 + 3) = 0;
              uVar20 = *(uint *)(uVar4 + 4);
              *puVar18 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar18;
              }
              puVar19 = (uint *)puVar18[2];
              *(uint **)(uVar4 + 8) = puVar19;
              puVar1 = (uint *)*puVar19;
              if (puVar1 == puVar18) {
                *puVar19 = uVar4;
              }
              if (puVar1 != puVar18) {
                puVar19[1] = uVar4;
              }
              *(uint **)(uVar4 + 4) = puVar18;
              puVar18[2] = uVar4;
              break;
            }
          }
          else if ((puVar15 == (uint *)0x0) || ((byte)puVar15[3] != 0)) {
            if ((uint *)*puVar6 == puVar1) {
              uVar20 = puVar1[1];
              *puVar6 = uVar20;
              if (uVar20 != 0) {
                *(uint **)(uVar20 + 8) = puVar6;
                puVar18 = (uint *)puVar6[2];
              }
              puVar1[2] = (uint)puVar18;
              puVar19 = (uint *)*puVar18;
              if (puVar6 == puVar19) {
                *puVar18 = (uint)puVar1;
              }
              if (puVar6 != puVar19) {
                puVar18[1] = (uint)puVar1;
              }
              puVar1[1] = (uint)puVar6;
              puVar6[2] = (uint)puVar1;
              puVar18 = (uint *)puVar1[2];
              puVar6 = puVar1;
            }
            *(byte *)(puVar6 + 3) = 1;
            puVar19 = (uint *)puVar18[1];
            *(byte *)(puVar18 + 3) = 0;
            uVar20 = *puVar19;
            puVar18[1] = uVar20;
            if (uVar20 != 0) {
              *(uint **)(uVar20 + 8) = puVar18;
            }
            puVar3 = (undefined4 *)puVar18[2];
            puVar19[2] = (uint)puVar3;
            puVar1 = (uint *)*puVar3;
            if (puVar1 == puVar18) {
              *puVar3 = puVar19;
            }
            if (puVar1 != puVar18) {
              puVar3[1] = puVar19;
            }
            *puVar19 = (uint)puVar18;
            puVar18[2] = (uint)puVar19;
            puVar16[5] = puVar16[5] + 1;
            goto LAB_0c47fb6e;
          }
          puVar1 = (uint *)(uint)(puVar19 == puVar18);
          *(byte *)(puVar6 + 3) = 1;
          *(bool *)(puVar18 + 3) = puVar19 == puVar18;
          *(byte *)(puVar15 + 3) = 1;
        } while (puVar19 != puVar18);
      }
      puVar16[5] = puVar16[5] + 1;
LAB_0c47fb6e:
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)0x0);
  }
  return puVar1;
code_r0x0c47fd16:
  *piVar14 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar20 * 4);
  **(undefined4 **)(*param_3 + uVar20 * 4) = piVar22;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c47fd00;
code_r0x0c47ffe4:
  *piVar14 = *piVar22;
  *piVar22 = **(int **)(*param_3 + uVar23 * 4);
  **(undefined4 **)(*param_3 + uVar23 * 4) = piVar22;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c47ffcc;
code_r0x0c480bae:
  *piVar22 = *piVar10;
  *piVar10 = *(int *)puRam20103bec[(int)puVar19];
  *(int **)puRam20103bec[(int)puVar19] = piVar10;
  piVar8 = (int *)*piVar22;
  goto joined_r0x0c480b9e;
code_r0x0c480d6e:
  *piVar8 = *piVar10;
  *piVar10 = *(int *)puRam20103bec[uVar23];
  *(int **)puRam20103bec[uVar23] = piVar10;
  piVar22 = (int *)*piVar8;
  goto joined_r0x0c480d54;
joined_r0x0c480592:
  if (puVar21 == &uStack_68) goto LAB_0c480358;
LAB_0c4804be:
  puVar21 = puVar21 + 7;
  puVar16 = (uint *)puVar21[-7];
  puVar1 = puRam20103bf0;
  goto joined_r0x0c480406;
code_r0x0c480654:
  *piVar14 = *piVar8;
  *piVar8 = *(int *)puRam20103bec[(int)puVar19];
  *(int **)puRam20103bec[(int)puVar19] = piVar8;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c480644;
code_r0x0c4807ba:
  *piVar14 = *piVar22;
  *piVar22 = *(int *)puRam20103bec[(int)puVar19];
  *(int **)puRam20103bec[(int)puVar19] = piVar22;
  piVar22 = (int *)*piVar14;
  goto joined_r0x0c4807aa;
}


