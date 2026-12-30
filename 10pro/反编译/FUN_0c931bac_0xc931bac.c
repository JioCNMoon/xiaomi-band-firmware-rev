// FUN_0c931bac @ 0xc931bac  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c931bac(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  byte **ppbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte **ppbVar15;
  uint *puVar16;
  byte *extraout_r1;
  int *piVar17;
  int *piVar18;
  byte **ppbVar19;
  undefined1 uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  byte *pbVar26;
  byte **ppbVar27;
  byte **ppbVar28;
  uint uVar29;
  int *piVar30;
  int *piVar31;
  uint unaff_r4;
  byte **ppbVar32;
  int *unaff_r5;
  byte **ppbVar33;
  byte **ppbVar34;
  int *unaff_r6;
  byte **ppbVar35;
  int unaff_r7;
  uint uVar36;
  byte *pbVar37;
  uint unaff_r9;
  uint uVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte **ppbVar41;
  byte **ppbVar42;
  bool bVar43;
  bool bVar44;
  float in_s13;
  float fVar45;
  float fVar46;
  uint uVar47;
  float in_s15;
  float fVar48;
  undefined8 uVar49;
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
  undefined4 uStack_70;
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
  
  if (param_4 != 0) {
    unaff_r9 = unaff_r9 + 1;
  }
  fVar46 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  uVar47 = (uint)(0.0 < fVar46) * (int)fVar46;
  if (uVar47 < unaff_r9) {
    uVar47 = unaff_r9;
  }
  if (uVar47 == 1) {
    uVar36 = unaff_r5[1];
    if (1 < uVar36) {
      uVar47 = 2;
      goto LAB_0c931a0c;
    }
    puVar8 = (undefined4 *)FUN_0c689664(8);
    iVar9 = *unaff_r5;
    *unaff_r5 = (int)puVar8;
    if (iVar9 != 0) {
      uVar47 = 2;
LAB_0c931924:
      FUN_0c688864(iVar9,unaff_r5[1] << 2);
      puVar8 = (undefined4 *)*unaff_r5;
      goto LAB_0c93192e;
    }
    uVar47 = 2;
    *puVar8 = 0;
    unaff_r5[1] = 2;
LAB_0c931940:
    iVar9 = 4;
    while( true ) {
      *(undefined4 *)((int)puVar8 + iVar9) = 0;
      iVar9 = iVar9 + 4;
      if (uVar47 * 4 == iVar9) break;
      puVar8 = (undefined4 *)*unaff_r5;
    }
    piVar24 = (int *)unaff_r5[2];
    if (piVar24 != (int *)0x0) {
      uVar36 = uVar47 - 1;
      uVar10 = piVar24[1];
      if ((uVar36 & uVar47) == 0) {
LAB_0c931c20:
        *(int **)(*unaff_r5 + (uVar10 & uVar36) * 4) = unaff_r5 + 2;
        uVar47 = uVar10 & uVar36;
        piVar17 = (int *)*piVar24;
        while (piVar31 = piVar17, piVar31 != (int *)0x0) {
          uVar10 = piVar31[1] & uVar36;
          if (uVar10 != uVar47) {
            if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar10 * 4) = piVar24;
            }
            else {
              *piVar24 = *piVar31;
              *piVar31 = **(int **)(*unaff_r5 + uVar10 * 4);
              **(undefined4 **)(*unaff_r5 + uVar10 * 4) = piVar31;
              uVar10 = uVar47;
              piVar31 = piVar24;
            }
          }
          uVar47 = uVar10;
          piVar24 = piVar31;
          piVar17 = (int *)*piVar31;
        }
      }
      else {
        if (uVar47 <= uVar10) {
          uVar10 = uVar10 - uVar47 * (uVar10 / uVar47);
        }
        *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r5 + 2;
        for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          uVar36 = piVar17[1];
          if (uVar47 <= uVar36) {
            uVar36 = uVar36 - uVar47 * (uVar36 / uVar47);
          }
          if (uVar36 != uVar10) {
            if (*(int *)(*unaff_r5 + uVar36 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar36 * 4) = piVar24;
            }
            else {
              *piVar24 = *piVar17;
              *piVar17 = **(undefined4 **)(*unaff_r5 + uVar36 * 4);
              **(int **)(*unaff_r5 + uVar36 * 4) = (int)piVar17;
              uVar36 = uVar10;
              piVar17 = piVar24;
            }
          }
          piVar24 = piVar17;
          uVar10 = uVar36;
        }
      }
    }
    goto LAB_0c9319d2;
  }
  if ((uVar47 - 1 & uVar47) != 0) {
    uVar47 = FUN_0c14b6ec(uVar47);
  }
  uVar36 = unaff_r5[1];
  if (uVar47 <= uVar36) {
LAB_0c931a0c:
    if (uVar47 < uVar36) {
      fVar46 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar10 = (uint)(0.0 < fVar46) * (int)fVar46;
      if ((2 < uVar36) && ((uVar36 - 1 & uVar36) == 0)) {
        if (1 < uVar10) {
          uVar10 = 1 << (0x20U - LZCOUNT(uVar10 - 1) & 0xff);
          if (uVar47 < uVar10) goto LAB_0c931a40;
          goto LAB_0c931a44;
        }
        if (uVar10 <= uVar47) goto LAB_0c931c9e;
        uVar47 = 1;
LAB_0c931a4c:
        puVar8 = (undefined4 *)FUN_0c689664(uVar47 * 4);
        iVar9 = *unaff_r5;
        *unaff_r5 = (int)puVar8;
        if (iVar9 == 0) {
          unaff_r5[1] = uVar47;
        }
        else {
          FUN_0c688864(iVar9,unaff_r5[1] << 2);
          puVar8 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar47;
        }
        *puVar8 = 0;
        if (uVar47 == 1) {
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar10 = 0;
            uVar36 = piVar24[1];
LAB_0c931cec:
            *(int **)(*unaff_r5 + (uVar36 & uVar10) * 4) = unaff_r5 + 2;
            uVar47 = uVar36 & uVar10;
            piVar17 = (int *)*piVar24;
            while (piVar31 = piVar17, piVar31 != (int *)0x0) {
              uVar36 = piVar31[1] & uVar10;
              if (uVar36 != uVar47) {
                if (*(int *)(*unaff_r5 + uVar36 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar36 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar31;
                  *piVar31 = **(undefined4 **)(*unaff_r5 + uVar36 * 4);
                  **(int **)(*unaff_r5 + uVar36 * 4) = (int)piVar31;
                  uVar36 = uVar47;
                  piVar31 = piVar24;
                }
              }
              uVar47 = uVar36;
              piVar24 = piVar31;
              piVar17 = (int *)*piVar31;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while (uVar47 * 4 != iVar9);
          piVar24 = (int *)unaff_r5[2];
          if (piVar24 != (int *)0x0) {
            uVar10 = uVar47 - 1;
            uVar36 = piVar24[1];
            if ((uVar10 & uVar47) == 0) goto LAB_0c931cec;
            if (uVar47 <= uVar36) {
              uVar36 = uVar36 - uVar47 * (uVar36 / uVar47);
            }
            *(int **)(*unaff_r5 + uVar36 * 4) = unaff_r5 + 2;
            for (piVar17 = (int *)*piVar24; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
              uVar10 = piVar17[1];
              if (uVar47 <= uVar10) {
                uVar10 = uVar10 - uVar47 * (uVar10 / uVar47);
              }
              if (uVar10 != uVar36) {
                if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar10 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r5 + uVar10 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar10 * 4) = piVar17;
                  uVar10 = uVar36;
                  piVar17 = piVar24;
                }
              }
              piVar24 = piVar17;
              uVar36 = uVar10;
            }
          }
        }
LAB_0c9319d2:
        uVar36 = unaff_r5[1];
        goto LAB_0c9319d6;
      }
      uVar10 = FUN_0c14b6ec();
      if (uVar47 < uVar10) {
LAB_0c931a40:
        uVar47 = uVar10;
        if (uVar36 <= uVar10) goto LAB_0c9319d2;
LAB_0c931a44:
        if (0x3fffffff < uVar47) goto LAB_0c931d5c;
        goto LAB_0c931a4c;
      }
LAB_0c931c9e:
      if (uVar47 != 0) goto LAB_0c931a44;
      iVar9 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar9 == 0) {
        unaff_r5[1] = 0;
        iVar9 = 0;
      }
      else {
        FUN_0c688864(iVar9,unaff_r5[1] << 2);
        iVar9 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      uVar36 = 0;
LAB_0c9319f6:
      iVar25 = unaff_r4 << 2;
      *(int *)(unaff_r7 + 8) = iVar25;
    }
    else {
LAB_0c9319d6:
      iVar9 = *unaff_r5;
      if ((uVar36 - 1 & uVar36) == 0) {
        unaff_r4 = unaff_r4 & uVar36 - 1;
        goto LAB_0c9319f6;
      }
      if (unaff_r4 < uVar36) goto LAB_0c9319f6;
      iVar25 = (unaff_r4 - uVar36 * (unaff_r4 / uVar36)) * 4;
      *(int *)(unaff_r7 + 8) = iVar25;
    }
    piVar24 = *(int **)(iVar9 + iVar25);
    if (piVar24 == (int *)0x0) {
      iVar25 = unaff_r5[2];
      unaff_r5[2] = (int)unaff_r6;
      *unaff_r6 = iVar25;
      *(int **)(iVar9 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
      if (*unaff_r6 != 0) {
        uVar47 = *(uint *)(*unaff_r6 + 4);
        if ((uVar36 & uVar36 - 1) == 0) {
          uVar47 = uVar47 & uVar36 - 1;
        }
        else if (uVar36 <= uVar47) {
          uVar47 = uVar47 - uVar36 * (uVar47 / uVar36);
        }
        *(int **)(*unaff_r5 + uVar47 * 4) = unaff_r6;
      }
    }
    else {
      *unaff_r6 = *piVar24;
      *piVar24 = (int)unaff_r6;
    }
    unaff_r5[3] = unaff_r5[3] + 1;
    if (*(int *)(unaff_r7 + 0x38) != 0) {
      FUN_0c930244();
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    }
    if (*(int *)(unaff_r7 + 0x20) != 0) {
      FUN_0c930244();
    }
    uVar47 = unaff_r5[1];
    if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
      pbVar39 = *(byte **)(unaff_r7 + 0x14) + 1;
      uVar36 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
      uVar10 = uVar36;
      pbVar12 = pbVar39;
      if (3 < uVar36) goto LAB_0c93142c;
LAB_0c931628:
      uVar29 = uVar36;
      uVar10 = uVar36;
      pbVar12 = pbVar39;
      if (uVar36 != 2) goto LAB_0c931464;
LAB_0c931634:
      uVar36 = uVar36 ^ (uint)pbVar39[1] << 8;
    }
    else {
      uVar36 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
      pbVar39 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
      uVar10 = uVar36;
      pbVar12 = pbVar39;
      if (uVar36 < 4) goto LAB_0c931628;
LAB_0c93142c:
      pbVar39 = pbVar12 + (uVar10 - 4 & 0xfffffffc) + 4;
      pbVar37 = pbVar12;
      uVar36 = uVar10;
      do {
        pbVar6 = pbVar37 + 4;
        uVar36 = uVar36 * 0x5bd1e995 ^
                 (*(int *)pbVar37 * 0x5bd1e995 ^ (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar37 = pbVar6;
      } while (pbVar6 != pbVar39);
      uVar29 = uVar10 & 3;
      if ((uVar10 & 3) == 2) goto LAB_0c931634;
LAB_0c931464:
      if (uVar29 == 3) {
        uVar36 = uVar36 ^ (uint)pbVar39[2] << 0x10 ^ (uint)pbVar39[1] << 8;
      }
      else if (uVar29 != 1) goto LAB_0c931478;
    }
    uVar36 = (*pbVar39 ^ uVar36) * 0x5bd1e995;
LAB_0c931478:
    if (uVar47 != 0) {
      uVar29 = (uVar36 ^ uVar36 >> 0xd) * 0x5bd1e995;
      uVar36 = uVar47 - 1;
      uVar29 = uVar29 ^ uVar29 >> 0xf;
      *(uint *)(unaff_r7 + 0x14) = uVar36 & uVar47;
      if ((uVar36 & uVar47) == 0) {
        uVar38 = uVar29 & uVar36;
      }
      else {
        uVar38 = uVar29;
        if (uVar47 <= uVar29) {
          uVar38 = uVar29 - uVar47 * (uVar29 / uVar47);
        }
      }
      piVar24 = *(int **)(*unaff_r5 + uVar38 * 4);
      if (piVar24 != (int *)0x0) {
        for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          uVar21 = piVar24[1];
          if (uVar29 == uVar21) {
LAB_0c9314da:
            uVar21 = (uint)*(byte *)(piVar24 + 2);
            pbVar39 = (byte *)(piVar24 + 2);
            if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c9314e6;
LAB_0c931666:
            if (uVar10 == uVar21 >> 1) {
              if (uVar10 == 0) goto LAB_0c931692;
              pbVar6 = pbVar12 + -1;
              pbVar37 = pbVar39;
              while( true ) {
                pbVar37 = pbVar37 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar37 != *pbVar6) break;
                if (pbVar39 + ((uVar21 >> 1) - (int)pbVar37) == (byte *)0x0) goto LAB_0c931692;
              }
            }
          }
          else {
            if (*(int *)(unaff_r7 + 0x14) != 0) {
              do {
                if (uVar47 <= uVar21) {
                  uVar21 = uVar21 - uVar47 * (uVar21 / uVar47);
                }
                if (uVar38 != uVar21) {
                  return;
                }
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
                  return;
                }
                uVar21 = piVar24[1];
              } while (uVar29 != uVar21);
              goto LAB_0c9314da;
            }
            do {
              if (uVar38 != (uVar21 & uVar36)) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar21 = piVar24[1];
            } while (uVar21 != uVar29);
            uVar21 = (uint)*(byte *)(piVar24 + 2);
            pbVar39 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c931666;
LAB_0c9314e6:
            if (*(uint *)(pbVar39 + 4) == uVar10) {
              uVar7 = *(undefined4 *)(pbVar39 + 8);
              *(byte **)(unaff_r7 + 0x10) = pbVar12;
              iVar9 = FUN_0c130b48(uVar7,pbVar12,uVar10);
              pbVar12 = *(byte **)(unaff_r7 + 0x10);
              if (iVar9 == 0) {
LAB_0c931692:
                piVar17 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
                if (piVar17 == (int *)0x0) {
                  return;
                }
                piVar24 = piVar24 + 6;
                do {
                  piVar30 = *(int **)(pbVar39 + 0x10);
                  piVar18 = piVar24;
                  piVar31 = piVar24;
                  if (piVar30 != (int *)0x0) {
                    iVar9 = piVar30[4];
                    do {
                      piVar18 = piVar30;
                      if (piVar17[2] < iVar9) {
                        piVar22 = (int *)*piVar30;
                        piVar31 = piVar30;
                      }
                      else {
                        if (piVar17[2] <= iVar9) {
                          if (*piVar31 != 0) goto LAB_0c9317b0;
                          break;
                        }
                        piVar22 = (int *)piVar30[1];
                        piVar31 = piVar30 + 1;
                      }
                      if (piVar22 == (int *)0x0) break;
                      iVar9 = piVar22[4];
                      piVar30 = piVar22;
                    } while( true );
                  }
                  piVar30 = (int *)FUN_0c689664(0x14);
                  iVar9 = piVar17[2];
                  *piVar30 = 0;
                  piVar30[1] = 0;
                  piVar30[4] = iVar9;
                  piVar30[2] = (int)piVar18;
                  *piVar31 = (int)piVar30;
                  iVar9 = **(int **)(pbVar39 + 0xc);
                  if (iVar9 != 0) {
                    *(int *)(pbVar39 + 0xc) = iVar9;
                    piVar30 = (int *)*piVar31;
                  }
                  piVar31 = *(int **)(pbVar39 + 0x10);
                  bVar43 = piVar31 == piVar30;
                  if (bVar43) {
                    iVar9 = 1;
                  }
                  uVar20 = (undefined1)iVar9;
                  if (!bVar43) {
                    uVar20 = 0;
                  }
                  *(undefined1 *)(piVar30 + 3) = uVar20;
                  if (!bVar43) {
                    do {
                      piVar18 = (int *)piVar30[2];
                      if ((char)piVar18[3] != '\0') break;
                      piVar23 = (int *)piVar18[2];
                      piVar22 = (int *)*piVar23;
                      if (piVar18 == piVar22) {
                        piVar22 = (int *)piVar23[1];
                        if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                          if ((int *)*piVar18 != piVar30) {
                            piVar31 = (int *)piVar18[1];
                            iVar9 = *piVar31;
                            piVar18[1] = iVar9;
                            if (iVar9 != 0) {
                              *(int **)(iVar9 + 8) = piVar18;
                              piVar23 = (int *)piVar18[2];
                            }
                            piVar31[2] = (int)piVar23;
                            piVar30 = (int *)*piVar23;
                            if (piVar18 == piVar30) {
                              *piVar23 = (int)piVar31;
                            }
                            if (piVar18 != piVar30) {
                              piVar23[1] = (int)piVar31;
                            }
                            *piVar31 = (int)piVar18;
                            piVar18[2] = (int)piVar31;
                            piVar23 = (int *)piVar31[2];
                            piVar18 = piVar31;
                          }
                          *(undefined1 *)(piVar18 + 3) = 1;
                          iVar25 = *piVar23;
                          *(undefined1 *)(piVar23 + 3) = 0;
                          iVar9 = *(int *)(iVar25 + 4);
                          *piVar23 = iVar9;
                          if (iVar9 != 0) {
                            *(int **)(iVar9 + 8) = piVar23;
                          }
                          piVar30 = (int *)piVar23[2];
                          *(int **)(iVar25 + 8) = piVar30;
                          piVar31 = (int *)*piVar30;
                          if (piVar31 == piVar23) {
                            *piVar30 = iVar25;
                          }
                          if (piVar31 != piVar23) {
                            piVar30[1] = iVar25;
                          }
                          *(int **)(iVar25 + 4) = piVar23;
                          piVar23[2] = iVar25;
                          break;
                        }
                      }
                      else if ((piVar22 == (int *)0x0) || ((char)piVar22[3] != '\0')) {
                        if ((int *)*piVar18 == piVar30) {
                          iVar9 = piVar30[1];
                          *piVar18 = iVar9;
                          if (iVar9 != 0) {
                            *(int **)(iVar9 + 8) = piVar18;
                            piVar23 = (int *)piVar18[2];
                          }
                          piVar30[2] = (int)piVar23;
                          piVar31 = (int *)*piVar23;
                          if (piVar18 == piVar31) {
                            *piVar23 = (int)piVar30;
                          }
                          if (piVar18 != piVar31) {
                            piVar23[1] = (int)piVar30;
                          }
                          piVar30[1] = (int)piVar18;
                          piVar18[2] = (int)piVar30;
                          piVar23 = (int *)piVar30[2];
                          piVar18 = piVar30;
                        }
                        *(undefined1 *)(piVar18 + 3) = 1;
                        piVar31 = (int *)piVar23[1];
                        *(undefined1 *)(piVar23 + 3) = 0;
                        iVar9 = *piVar31;
                        piVar23[1] = iVar9;
                        if (iVar9 != 0) {
                          *(int **)(iVar9 + 8) = piVar23;
                        }
                        puVar8 = (undefined4 *)piVar23[2];
                        piVar31[2] = (int)puVar8;
                        piVar30 = (int *)*puVar8;
                        if (piVar30 == piVar23) {
                          *puVar8 = piVar31;
                        }
                        if (piVar30 != piVar23) {
                          puVar8[1] = piVar31;
                        }
                        *piVar31 = (int)piVar23;
                        piVar23[2] = (int)piVar31;
                        *(int *)(pbVar39 + 0x14) = *(int *)(pbVar39 + 0x14) + 1;
                        goto LAB_0c9317b0;
                      }
                      *(undefined1 *)(piVar18 + 3) = 1;
                      *(bool *)(piVar23 + 3) = piVar31 == piVar23;
                      *(undefined1 *)(piVar22 + 3) = 1;
                      piVar30 = piVar23;
                    } while (piVar31 != piVar23);
                  }
                  *(int *)(pbVar39 + 0x14) = *(int *)(pbVar39 + 0x14) + 1;
LAB_0c9317b0:
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) {
                    return;
                  }
                } while( true );
              }
            }
          }
        }
      }
    }
    return;
  }
  if (uVar47 < 0x40000000) {
    puVar8 = (undefined4 *)FUN_0c689664(uVar47 << 2);
    iVar9 = *unaff_r5;
    *unaff_r5 = (int)puVar8;
    if (iVar9 != 0) goto LAB_0c931924;
LAB_0c93192e:
    uVar36 = 0;
    unaff_r5[1] = uVar47;
    *puVar8 = 0;
    if (uVar47 != 1) {
      puVar8 = (undefined4 *)*unaff_r5;
      goto LAB_0c931940;
    }
    piVar24 = (int *)unaff_r5[2];
    if (piVar24 != (int *)0x0) {
      uVar10 = piVar24[1];
      goto LAB_0c931c20;
    }
    goto LAB_0c9319d2;
  }
LAB_0c931d5c:
  uVar49 = heapcheck();
  pbVar39 = (byte *)uVar49;
  bVar1 = *pbVar39;
  pbVar12 = (byte *)(bVar1 & 1);
  if ((bVar1 & 1) == 0) {
    uVar47 = (uint)(bVar1 >> 1);
    pbVar39 = pbVar39 + 1;
  }
  else {
    uVar47 = *(uint *)(pbVar39 + 4);
    pbVar39 = *(byte **)(pbVar39 + 8);
  }
  uVar36 = uVar47;
  uVar10 = uVar47;
  pbVar37 = pbVar39;
  if (3 < uVar47) {
    do {
      pbVar6 = pbVar37 + 4;
      uVar36 = uVar36 * 0x5bd1e995 ^
               (*(int *)pbVar37 * 0x5bd1e995 ^ (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar37 = pbVar6;
    } while (pbVar6 != pbVar39 + (uVar47 - 4 & 0xfffffffc) + 4);
    uVar10 = uVar47 & 3;
    pbVar37 = pbVar39 + (uVar47 - 4 & 0xfffffffc) + 4;
  }
  if (uVar10 == 2) {
LAB_0c931e82:
    uVar36 = uVar36 ^ (uint)pbVar37[1] << 8;
LAB_0c931e88:
    uVar10 = *(uint *)(param_3 + 4);
    uVar36 = (*pbVar37 ^ uVar36) * 0x5bd1e995;
  }
  else {
    if (uVar10 == 3) {
      uVar36 = uVar36 ^ (uint)pbVar37[2] << 0x10;
      goto LAB_0c931e82;
    }
    if (uVar10 == 1) goto LAB_0c931e88;
    uVar10 = *(uint *)(param_3 + 4);
  }
  if (uVar10 != 0) {
    uVar29 = (uVar36 ^ uVar36 >> 0xd) * 0x5bd1e995;
    uVar36 = uVar10 - 1;
    pbStack_54 = (byte *)(uVar10 & uVar36);
    uVar29 = uVar29 ^ uVar29 >> 0xf;
    if (pbStack_54 == (byte *)0x0) {
      uVar38 = uVar29 & uVar36;
    }
    else {
      uVar38 = uVar29;
      if (uVar10 <= uVar29) {
        uVar38 = uVar29 - uVar10 * (uVar29 / uVar10);
      }
    }
    piVar24 = *(int **)(*(int *)param_3 + uVar38 * 4);
    if (piVar24 != (int *)0x0) {
      for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
        pbStack_58 = (byte *)((ulonglong)uVar49 >> 0x20);
        puStack_60 = (uint *)uVar49;
        uVar21 = piVar24[1];
        pbStack_5c = pbVar12;
        pbStack_64 = param_3;
        if (uVar29 == uVar21) {
LAB_0c931e44:
          uVar21 = (uint)*(byte *)(piVar24 + 2);
          pbVar12 = (byte *)(piVar24 + 2);
          if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c931e50;
LAB_0c9321a8:
          if (uVar47 == uVar21 >> 1) {
            if (uVar47 != 0) {
              pbVar6 = pbVar39 + -1;
              pbVar37 = pbVar12;
              while( true ) {
                pbVar37 = pbVar37 + 1;
                pbVar6 = pbVar6 + 1;
                if (*pbVar37 != *pbVar6) break;
                if (pbVar12 + ((uVar21 >> 1) - (int)pbVar37) == (byte *)0x0) goto LAB_0c9321d6;
              }
              goto LAB_0c931e6a;
            }
            goto LAB_0c9321d6;
          }
        }
        else {
          if (pbStack_54 != (byte *)0x0) {
            do {
              if (uVar10 <= uVar21) {
                uVar21 = uVar21 - uVar10 * (uVar21 / uVar10);
              }
              if ((uVar38 != uVar21) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
              goto LAB_0c931e98;
              uVar21 = piVar24[1];
            } while (uVar29 != uVar21);
            goto LAB_0c931e44;
          }
          do {
            if ((uVar38 != (uVar36 & uVar21)) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
            goto LAB_0c931e98;
            uVar21 = piVar24[1];
          } while (uVar29 != uVar21);
          uVar21 = (uint)*(byte *)(piVar24 + 2);
          pbVar12 = (byte *)(piVar24 + 2);
          if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c9321a8;
LAB_0c931e50:
          if (*(uint *)(pbVar12 + 4) == uVar47) {
            iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbVar39,uVar47);
            uVar49 = CONCAT44(pbStack_58,puStack_60);
            if (iVar9 == 0) {
LAB_0c9321d6:
              puStack_60 = (uint *)uVar49;
              param_3 = pbStack_64;
              if (pbStack_5c != (byte *)0x0) goto LAB_0c9320a0;
              goto LAB_0c9321e4;
            }
          }
        }
LAB_0c931e6a:
        puStack_60 = (uint *)uVar49;
        pbVar12 = pbStack_5c;
        param_3 = pbStack_64;
      }
    }
  }
LAB_0c931e98:
  pbStack_58 = (byte *)((ulonglong)uVar49 >> 0x20);
  puVar16 = (uint *)uVar49;
  pbStack_48 = (byte *)0x0;
  iStack_44 = 0;
  ppbStack_4c = &pbStack_48;
  if (pbVar12 == (byte *)0x0) {
    uStack_40 = *puVar16;
    pbStack_3c = (byte *)puVar16[1];
    pbStack_38 = (byte *)puVar16[2];
    ppbVar19 = &pbStack_48;
LAB_0c931eba:
    iStack_2c = iStack_44;
    pbStack_30 = pbStack_48;
    if (iStack_44 == 0) {
      ppbStack_34 = &pbStack_30;
      if ((uStack_40 & 1) != 0) goto LAB_0c931ee6;
LAB_0c932560:
      pbStack_54 = (byte *)((int)&uStack_40 + 1);
      pbVar39 = (byte *)(uStack_40 >> 1 & 0x7f);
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
      pbVar39 = pbStack_3c;
    }
    ppbStack_68 = &pbStack_30;
    pbVar37 = pbVar39;
    pbVar6 = pbVar39;
    pbVar13 = pbStack_54;
    if ((byte *)0x3 < pbVar39) {
      pbVar37 = pbStack_54;
      do {
        pbVar13 = pbVar37 + 4;
        pbVar6 = (byte *)((*(int *)pbVar37 * 0x5bd1e995 ^
                          (uint)(*(int *)pbVar37 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^
                         (int)pbVar6 * 0x5bd1e995);
        pbVar37 = pbVar13;
      } while (pbVar13 != pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4);
      pbVar37 = (byte *)((uint)pbVar39 & 3);
      pbVar13 = pbStack_54 + ((uint)(pbVar39 + -4) & 0xfffffffc) + 4;
    }
    if (pbVar37 == (byte *)0x2) {
LAB_0c9325ac:
      pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar13[1] << 8);
LAB_0c931f3a:
      pbVar6 = (byte *)(((uint)*pbVar13 ^ (uint)pbVar6) * 0x5bd1e995);
    }
    else {
      if (pbVar37 == (byte *)0x3) {
        pbVar6 = (byte *)((uint)pbVar6 ^ (uint)pbVar13[2] << 0x10);
        goto LAB_0c9325ac;
      }
      if (pbVar37 == (byte *)0x1) goto LAB_0c931f3a;
    }
    pbVar37 = *(byte **)(param_3 + 4);
    uVar47 = ((uint)pbVar6 ^ (uint)pbVar6 >> 0xd) * 0x5bd1e995;
    pbVar6 = (byte *)(uVar47 ^ uVar47 >> 0xf);
    if (pbVar37 == (byte *)0x0) {
      puStack_60 = (uint *)0x0;
    }
    else {
      pbVar13 = pbVar37 + -1;
      pbStack_64 = (byte *)((uint)pbVar37 & (uint)pbVar13);
      if (pbStack_64 == (byte *)0x0) {
        pbVar12 = (byte *)((uint)pbVar6 & (uint)pbVar13);
      }
      else {
        pbVar12 = pbVar6;
        if (pbVar37 <= pbVar6) {
          pbVar12 = pbVar6 + -((int)pbVar37 * ((uint)pbVar6 / (uint)pbVar37));
        }
      }
      puStack_60 = (uint *)((int)pbVar12 << 2);
      piVar24 = *(int **)(*(int *)param_3 + (int)pbVar12 * 4);
      if (piVar24 != (int *)0x0) {
        for (piVar24 = (int *)*piVar24; piVar24 != (int *)0x0; piVar24 = (int *)*piVar24) {
          pbVar26 = (byte *)piVar24[1];
          pbStack_5c = param_3;
          if (pbVar6 == pbVar26) {
LAB_0c931fb0:
            uVar47 = (uint)*(byte *)(piVar24 + 2);
            pbVar26 = (byte *)(piVar24 + 2);
            if ((int)(uVar47 << 0x1f) < 0) goto LAB_0c931fbc;
LAB_0c932518:
            if (pbVar39 == (byte *)(uVar47 >> 1)) {
              if (pbVar39 == (byte *)0x0) goto LAB_0c932074;
              pbVar14 = pbStack_54 + -1;
              pbVar40 = pbVar26;
              while( true ) {
                pbVar40 = pbVar40 + 1;
                pbVar14 = pbVar14 + 1;
                if (*pbVar40 != *pbVar14) break;
                if (pbVar26 + ((uVar47 >> 1) - (int)pbVar40) == (byte *)0x0) goto LAB_0c932074;
              }
            }
          }
          else {
            if (pbStack_64 != (byte *)0x0) {
              do {
                if (pbVar37 <= pbVar26) {
                  pbVar26 = pbVar26 + -((int)pbVar37 * ((uint)pbVar26 / (uint)pbVar37));
                }
                if ((pbVar12 != pbVar26) || (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0))
                goto LAB_0c931fde;
                pbVar26 = (byte *)piVar24[1];
              } while (pbVar6 != pbVar26);
              goto LAB_0c931fb0;
            }
            do {
              if ((pbVar12 != (byte *)((uint)pbVar26 & (uint)pbVar13)) ||
                 (piVar24 = (int *)*piVar24, piVar24 == (int *)0x0)) goto LAB_0c931fde;
              pbVar26 = (byte *)piVar24[1];
            } while (pbVar6 != pbVar26);
            uVar47 = (uint)*(byte *)(piVar24 + 2);
            pbVar26 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar47 << 0x1f)) goto LAB_0c932518;
LAB_0c931fbc:
            if ((*(byte **)(pbVar26 + 4) == pbVar39) &&
               (iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar26 + 8),pbStack_54,pbVar39),
               param_3 = pbStack_5c, iVar9 == 0)) goto LAB_0c932074;
          }
          param_3 = pbStack_5c;
        }
      }
    }
LAB_0c931fde:
    piVar24 = (int *)FUN_0c689664(0x20);
    uVar47 = uStack_40;
    if ((uint *)(piVar24 + 2) != (uint *)0x0) {
      piVar24[5] = (int)ppbStack_34;
      piVar24[6] = (int)pbStack_30;
      piVar24[7] = iStack_2c;
      uStack_40 = 0;
      piVar24[2] = uVar47;
      piVar24[3] = (int)pbStack_3c;
      piVar24[4] = (int)pbStack_38;
      pbStack_3c = (byte *)0x0;
      pbStack_38 = (byte *)0x0;
      pbVar12 = pbStack_30;
      if (iStack_2c == 0) {
        piVar24[5] = (int)(piVar24 + 6);
      }
      else {
        *(int **)(pbStack_30 + 8) = piVar24 + 6;
        ppbStack_34 = ppbStack_68;
        iStack_2c = 0;
        pbStack_30 = (byte *)0x0;
      }
    }
    fVar46 = *(float *)(param_3 + 0x10);
    fVar48 = (float)(*(int *)(param_3 + 0xc) + 1);
    fVar45 = (float)pbVar37 * fVar46;
    piVar24[1] = (int)pbVar6;
    *piVar24 = 0;
    if (fVar48 == fVar45 || fVar48 < fVar45 != (NAN(fVar48) || NAN(fVar45))) {
      if (pbVar37 == (byte *)0x0) {
        pbVar13 = (byte *)0x1;
        goto LAB_0c9325c4;
      }
      iVar9 = *(int *)param_3;
    }
    else {
      pbVar13 = (byte *)((int)pbVar37 * 2);
      if (pbVar37 < (byte *)0x3) {
        pbVar13 = pbVar13 + 1;
      }
      else if (((uint)(pbVar37 + -1) & (uint)pbVar37) != 0) {
        pbVar13 = pbVar13 + 1;
      }
LAB_0c9325c4:
      fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
      pbVar39 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
      if (pbVar39 < pbVar13) {
        pbVar39 = pbVar13;
      }
      if (pbVar39 == (byte *)0x1) {
        pbVar37 = *(byte **)(param_3 + 4);
        if ((byte *)0x1 < pbVar37) {
          pbVar39 = (byte *)0x2;
          goto LAB_0c9326f4;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *(int *)param_3;
        *(undefined4 **)param_3 = puVar8;
        if (iVar9 != 0) {
          pbVar39 = (byte *)0x2;
LAB_0c93260c:
          FUN_0c688864(iVar9,*(int *)(param_3 + 4) << 2);
          puVar8 = *(undefined4 **)param_3;
          goto LAB_0c932616;
        }
        pbVar39 = (byte *)0x2;
        *puVar8 = 0;
        param_3[4] = 2;
        param_3[5] = 0;
        param_3[6] = 0;
        param_3[7] = 0;
LAB_0c932628:
        iVar9 = 4;
        while( true ) {
          *(undefined4 *)((int)puVar8 + iVar9) = 0;
          iVar9 = iVar9 + 4;
          if ((int)pbVar39 * 4 == iVar9) break;
          puVar8 = *(undefined4 **)param_3;
        }
        piVar17 = *(int **)(param_3 + 8);
        if (piVar17 != (int *)0x0) {
          pbVar12 = pbVar39 + -1;
          pbVar37 = (byte *)piVar17[1];
          if (((uint)pbVar12 & (uint)pbVar39) == 0) {
LAB_0c93290c:
            *(byte **)(*(int *)param_3 + ((uint)pbVar37 & (uint)pbVar12) * 4) = param_3 + 8;
            uVar47 = (uint)pbVar37 & (uint)pbVar12;
            piVar31 = (int *)*piVar17;
            while (piVar30 = piVar31, piVar30 != (int *)0x0) {
              uVar36 = piVar30[1] & (uint)pbVar12;
              if (uVar36 != uVar47) {
                if (*(int *)(*(int *)param_3 + uVar36 * 4) == 0) {
                  *(int **)(*(int *)param_3 + uVar36 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar30;
                  *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar36 * 4);
                  **(int **)(*(int *)param_3 + uVar36 * 4) = (int)piVar30;
                  uVar36 = uVar47;
                  piVar30 = piVar17;
                }
              }
              uVar47 = uVar36;
              piVar17 = piVar30;
              piVar31 = (int *)*piVar30;
            }
          }
          else {
            if (pbVar39 <= pbVar37) {
              pbVar37 = pbVar37 + -((int)pbVar39 * ((uint)pbVar37 / (uint)pbVar39));
            }
            *(byte **)(*(int *)param_3 + (int)pbVar37 * 4) = param_3 + 8;
            for (piVar31 = (int *)*piVar17; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
              pbVar12 = (byte *)piVar31[1];
              if (pbVar39 <= pbVar12) {
                pbVar12 = pbVar12 + -((int)pbVar39 * ((uint)pbVar12 / (uint)pbVar39));
              }
              if (pbVar12 != pbVar37) {
                if (*(int *)(*(int *)param_3 + (int)pbVar12 * 4) == 0) {
                  *(int **)(*(int *)param_3 + (int)pbVar12 * 4) = piVar17;
                }
                else {
                  *piVar17 = *piVar31;
                  *piVar31 = **(int **)(*(int *)param_3 + (int)pbVar12 * 4);
                  **(undefined4 **)(*(int *)param_3 + (int)pbVar12 * 4) = piVar31;
                  pbVar12 = pbVar37;
                  piVar31 = piVar17;
                }
              }
              piVar17 = piVar31;
              pbVar37 = pbVar12;
            }
          }
        }
LAB_0c9326ba:
        pbVar37 = *(byte **)(param_3 + 4);
LAB_0c9326be:
        iVar9 = *(int *)param_3;
        if (((uint)(pbVar37 + -1) & (uint)pbVar37) == 0) {
          pbVar6 = (byte *)((uint)pbVar6 & (uint)(pbVar37 + -1));
        }
        else if (pbVar37 <= pbVar6) {
          puStack_60 = (uint *)(((int)pbVar6 - (int)pbVar37 * ((uint)pbVar6 / (uint)pbVar37)) * 4);
          goto LAB_0c932060;
        }
      }
      else {
        if (((uint)(pbVar39 + -1) & (uint)pbVar39) != 0) {
          pbVar39 = (byte *)FUN_0c14b6ec(pbVar39);
        }
        uVar49 = CONCAT44(pbStack_58,puVar16);
        pbVar37 = *(byte **)(param_3 + 4);
        if (pbVar37 < pbVar39) {
          if ((byte *)0x3fffffff < pbVar39) goto LAB_0c932a46;
          puVar8 = (undefined4 *)FUN_0c689664((int)pbVar39 << 2);
          iVar9 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar8;
          if (iVar9 != 0) goto LAB_0c93260c;
LAB_0c932616:
          pbVar12 = (byte *)0x0;
          *(byte **)(param_3 + 4) = pbVar39;
          *puVar8 = 0;
          if (pbVar39 != (byte *)0x1) {
            puVar8 = *(undefined4 **)param_3;
            goto LAB_0c932628;
          }
          piVar17 = *(int **)(param_3 + 8);
          if (piVar17 != (int *)0x0) {
            pbVar37 = (byte *)piVar17[1];
            goto LAB_0c93290c;
          }
          goto LAB_0c9326ba;
        }
LAB_0c9326f4:
        if (pbVar37 <= pbVar39) goto LAB_0c9326be;
        fVar46 = (float)FPRoundInt((float)*(uint *)(param_3 + 0xc) / *(float *)(param_3 + 0x10),0x20
                                   ,1,0);
        pbVar13 = (byte *)((uint)(0.0 < fVar46) * (int)fVar46);
        pbVar12 = pbVar39;
        if (((byte *)0x2 < pbVar37) && (((uint)(pbVar37 + -1) & (uint)pbVar37) == 0)) {
          if ((byte *)0x1 < pbVar13) {
            pbVar13 = (byte *)(1 << (0x20U - LZCOUNT(pbVar13 + -1) & 0xff));
            if (pbVar39 < pbVar13) goto LAB_0c932728;
            goto LAB_0c93272c;
          }
          if (pbVar13 <= pbVar39) goto LAB_0c93298a;
          pbVar12 = (byte *)0x1;
LAB_0c932734:
          puVar8 = (undefined4 *)FUN_0c689664((int)pbVar12 * 4);
          iVar9 = *(int *)param_3;
          *(undefined4 **)param_3 = puVar8;
          if (iVar9 == 0) {
            *(byte **)(param_3 + 4) = pbVar12;
          }
          else {
            FUN_0c688864(iVar9,*(int *)(param_3 + 4) << 2);
            puVar8 = *(undefined4 **)param_3;
            *(byte **)(param_3 + 4) = pbVar12;
          }
          *puVar8 = 0;
          if (pbVar12 == (byte *)0x1) {
            piVar17 = *(int **)(param_3 + 8);
            if (piVar17 != (int *)0x0) {
              pbVar37 = (byte *)0x0;
              pbVar39 = (byte *)piVar17[1];
LAB_0c9329e2:
              *(byte **)(*(int *)param_3 + ((uint)pbVar39 & (uint)pbVar37) * 4) = param_3 + 8;
              uVar47 = (uint)pbVar39 & (uint)pbVar37;
              piVar31 = (int *)*piVar17;
              while (piVar30 = piVar31, piVar30 != (int *)0x0) {
                uVar36 = piVar30[1] & (uint)pbVar37;
                if (uVar36 != uVar47) {
                  if (*(int *)(*(int *)param_3 + uVar36 * 4) == 0) {
                    *(int **)(*(int *)param_3 + uVar36 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar30;
                    *piVar30 = **(undefined4 **)(*(int *)param_3 + uVar36 * 4);
                    **(int **)(*(int *)param_3 + uVar36 * 4) = (int)piVar30;
                    uVar36 = uVar47;
                    piVar30 = piVar17;
                  }
                }
                uVar47 = uVar36;
                piVar17 = piVar30;
                piVar31 = (int *)*piVar30;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*(int *)param_3 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)pbVar12 * 4 != iVar9);
            piVar17 = *(int **)(param_3 + 8);
            if (piVar17 != (int *)0x0) {
              pbVar37 = pbVar12 + -1;
              pbVar39 = (byte *)piVar17[1];
              if (((uint)pbVar12 & (uint)pbVar37) == 0) goto LAB_0c9329e2;
              if (pbVar12 <= pbVar39) {
                pbVar39 = pbVar39 + -((int)pbVar12 * ((uint)pbVar39 / (uint)pbVar12));
              }
              *(byte **)(*(int *)param_3 + (int)pbVar39 * 4) = param_3 + 8;
              for (piVar31 = (int *)*piVar17; piVar31 != (int *)0x0; piVar31 = (int *)*piVar31) {
                pbVar37 = (byte *)piVar31[1];
                if (pbVar12 <= pbVar37) {
                  pbVar37 = pbVar37 + -((int)pbVar12 * ((uint)pbVar37 / (uint)pbVar12));
                }
                if (pbVar37 != pbVar39) {
                  if (*(int *)(*(int *)param_3 + (int)pbVar37 * 4) == 0) {
                    *(int **)(*(int *)param_3 + (int)pbVar37 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar31;
                    *piVar31 = **(int **)(*(int *)param_3 + (int)pbVar37 * 4);
                    **(undefined4 **)(*(int *)param_3 + (int)pbVar37 * 4) = piVar31;
                    pbVar37 = pbVar39;
                    piVar31 = piVar17;
                  }
                }
                piVar17 = piVar31;
                pbVar39 = pbVar37;
              }
            }
          }
          goto LAB_0c9326ba;
        }
        pbVar13 = (byte *)FUN_0c14b6ec();
        if (pbVar39 < pbVar13) {
LAB_0c932728:
          pbVar12 = pbVar13;
          if (pbVar37 <= pbVar13) goto LAB_0c9326ba;
LAB_0c93272c:
          uVar49 = CONCAT44(pbStack_58,puVar16);
          if ((byte *)0x3fffffff < pbVar12) goto LAB_0c932a46;
          goto LAB_0c932734;
        }
LAB_0c93298a:
        if (pbVar39 != (byte *)0x0) goto LAB_0c93272c;
        param_3[0] = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        if (*(int *)param_3 == 0) {
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
          iVar9 = 0;
        }
        else {
          FUN_0c688864(*(int *)param_3,*(int *)(param_3 + 4) << 2);
          iVar9 = *(int *)param_3;
          param_3[4] = 0;
          param_3[5] = 0;
          param_3[6] = 0;
          param_3[7] = 0;
        }
        pbVar37 = (byte *)0x0;
      }
      puStack_60 = (uint *)((int)pbVar6 << 2);
    }
LAB_0c932060:
    piVar17 = *(int **)((int)puStack_60 + iVar9);
    if (piVar17 == (int *)0x0) {
      iVar25 = *(int *)(param_3 + 8);
      *(int **)(param_3 + 8) = piVar24;
      *piVar24 = iVar25;
      *(byte **)((int)puStack_60 + iVar9) = param_3 + 8;
      if (*piVar24 != 0) {
        pbVar12 = *(byte **)(*piVar24 + 4);
        if (((uint)pbVar37 & (uint)(pbVar37 + -1)) == 0) {
          pbVar12 = (byte *)((uint)pbVar12 & (uint)(pbVar37 + -1));
        }
        else if (pbVar37 <= pbVar12) {
          pbVar12 = pbVar12 + -((int)pbVar37 * ((uint)pbVar12 / (uint)pbVar37));
        }
        *(int **)(*(int *)param_3 + (int)pbVar12 * 4) = piVar24;
      }
    }
    else {
      *piVar24 = *piVar17;
      *piVar17 = (int)piVar24;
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
    uVar49 = CONCAT44(pbStack_58,puStack_60);
    uVar10 = *(uint *)(param_3 + 4);
    puStack_60 = puVar16;
    if ((*puVar16 & 1) == 0) {
LAB_0c9321e4:
      pbVar12 = (byte *)((int)puStack_60 + 1);
      uVar47 = (uint)(byte)((byte)*puStack_60 >> 1);
      uVar36 = uVar47;
      pbStack_5c = pbVar12;
      if (3 < uVar47) goto LAB_0c9320ac;
LAB_0c9321f6:
      uVar29 = uVar47;
      uVar36 = uVar47;
      pbStack_5c = pbVar12;
      if (uVar47 != 2) goto LAB_0c9320e4;
LAB_0c932202:
      uVar47 = uVar47 ^ (uint)pbVar12[1] << 8;
    }
    else {
LAB_0c9320a0:
      uVar47 = puStack_60[1];
      pbVar12 = (byte *)puStack_60[2];
      uVar36 = uVar47;
      pbStack_5c = pbVar12;
      if (uVar47 < 4) goto LAB_0c9321f6;
LAB_0c9320ac:
      pbVar12 = pbStack_5c + (uVar36 - 4 & 0xfffffffc) + 4;
      pbVar39 = pbStack_5c;
      uVar47 = uVar36;
      do {
        pbVar37 = pbVar39 + 4;
        uVar47 = uVar47 * 0x5bd1e995 ^
                 (*(int *)pbVar39 * 0x5bd1e995 ^ (uint)(*(int *)pbVar39 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar39 = pbVar37;
      } while (pbVar37 != pbVar12);
      uVar29 = uVar36 & 3;
      if ((uVar36 & 3) == 2) goto LAB_0c932202;
LAB_0c9320e4:
      if (uVar29 == 3) {
        uVar47 = uVar47 ^ (uint)pbVar12[2] << 0x10 ^ (uint)pbVar12[1] << 8;
      }
      else if (uVar29 != 1) goto LAB_0c9320f8;
    }
    uVar47 = (*pbVar12 ^ uVar47) * 0x5bd1e995;
LAB_0c9320f8:
    if (uVar10 != 0) {
      uVar47 = (uVar47 ^ uVar47 >> 0xd) * 0x5bd1e995;
      uVar29 = uVar10 - 1;
      pbStack_54 = (byte *)(uVar29 & uVar10);
      uVar47 = uVar47 ^ uVar47 >> 0xf;
      if (pbStack_54 == (byte *)0x0) {
        uVar38 = uVar47 & uVar29;
      }
      else {
        uVar38 = uVar47;
        if (uVar10 <= uVar47) {
          uVar38 = uVar47 - uVar10 * (uVar47 / uVar10);
        }
      }
      piVar24 = *(int **)(*(int *)param_3 + uVar38 * 4);
      if (piVar24 != (int *)0x0) {
        piVar24 = (int *)*piVar24;
        while( true ) {
          pbStack_58 = (byte *)((ulonglong)uVar49 >> 0x20);
          puStack_60 = (uint *)uVar49;
          if (piVar24 == (int *)0x0) break;
          uVar21 = piVar24[1];
          if (uVar47 == uVar21) {
LAB_0c93214a:
            uVar21 = (uint)*(byte *)(piVar24 + 2);
            pbVar12 = (byte *)(piVar24 + 2);
            if ((int)(uVar21 << 0x1f) < 0) goto LAB_0c93215c;
LAB_0c93222e:
            if (uVar36 == uVar21 >> 1) {
              if (uVar36 != 0) {
                pbVar37 = pbStack_5c + -1;
                pbVar39 = pbVar12;
                while( true ) {
                  pbVar39 = pbVar39 + 1;
                  pbVar37 = pbVar37 + 1;
                  if (*pbVar39 != *pbVar37) break;
                  if (pbVar12 + ((uVar21 >> 1) - (int)pbVar39) == (byte *)0x0) goto LAB_0c932258;
                }
                goto LAB_0c932176;
              }
              goto LAB_0c932258;
            }
          }
          else {
            if (pbStack_54 != (byte *)0x0) {
              do {
                while (uVar10 <= uVar21) {
                  if (uVar38 != uVar21 - uVar10 * (uVar21 / uVar10)) {
                    return;
                  }
                  piVar24 = (int *)*piVar24;
                  if (piVar24 == (int *)0x0) {
                    return;
                  }
                  uVar21 = piVar24[1];
                  if (uVar21 == uVar47) goto LAB_0c93214a;
                }
                if (uVar21 != uVar38) {
                  return;
                }
                piVar24 = (int *)*piVar24;
                if (piVar24 == (int *)0x0) {
                  return;
                }
                uVar21 = piVar24[1];
              } while (uVar47 != uVar21);
              goto LAB_0c93214a;
            }
            do {
              if (uVar38 != (uVar21 & uVar29)) {
                return;
              }
              piVar24 = (int *)*piVar24;
              if (piVar24 == (int *)0x0) {
                return;
              }
              uVar21 = piVar24[1];
            } while (uVar47 != uVar21);
            uVar21 = (uint)*(byte *)(piVar24 + 2);
            pbVar12 = (byte *)(piVar24 + 2);
            if (-1 < (int)(uVar21 << 0x1f)) goto LAB_0c93222e;
LAB_0c93215c:
            if (*(uint *)(pbVar12 + 4) == uVar36) {
              iVar9 = FUN_0c130b48(*(undefined4 *)(pbVar12 + 8),pbStack_5c,uVar36);
              uVar49 = CONCAT44(pbStack_58,puStack_60);
              if (iVar9 == 0) {
LAB_0c932258:
                pbVar39 = *(byte **)((int)pbStack_58 + 8);
                if (pbVar39 == (byte *)0x0) {
                  return;
                }
                pbStack_5c = (byte *)(piVar24 + 6);
                pbStack_58 = pbVar12;
                pbStack_54 = pbVar39;
                goto LAB_0c932298;
              }
            }
          }
LAB_0c932176:
          piVar24 = (int *)*piVar24;
        }
      }
    }
    return;
  }
  pbVar37 = (byte *)puVar16[1];
  pbVar39 = (byte *)puVar16[2];
  if (pbVar37 < (byte *)0xb) {
    uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)pbVar37 << 1));
    pbVar6 = (byte *)((int)&uStack_40 + 1);
LAB_0c93259a:
    ppbVar19 = ppbStack_4c;
    func_0x0ca00680(pbVar6,pbVar39,pbVar37 + 1);
    goto LAB_0c931eba;
  }
  if (pbVar37 < (byte *)0xfffffff0) {
    pbVar6 = (byte *)FUN_0c689664((uint)(pbVar37 + 0x10) & 0xfffffff0);
    uStack_40 = (uint)(pbVar37 + 0x10) & 0xfffffff0 | 1;
    pbStack_3c = pbVar37;
    pbStack_38 = pbVar6;
    goto LAB_0c93259a;
  }
LAB_0c932a46:
  pbStack_58 = (byte *)((ulonglong)uVar49 >> 0x20);
  uVar7 = 0xc932a4b;
  heapcheck();
  uStack_239 = uRam2cca7802;
  uStack_23b = uRam2cca7800;
  ppbVar33 = ppbRam2013d844;
  uStack_6c = uVar7;
  uStack_70 = (int)uVar49;
  pbStack_74 = pbVar12;
  pbStack_78 = pbVar39;
  pbStack_7c = pbVar37;
  piVar24 = &iStack_260;
  ppbVar27 = (byte **)0x0;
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
    ppbVar27 = &pbStack_200;
    ppbVar33 = (byte **)0x7d;
    ppbStack_250 = ppbVar27;
    ppbVar32 = ppbRam2013d844;
joined_r0x0c933394:
    ppbVar34 = ppbVar32;
    ppbRam2013d844 = ppbVar32;
    if (ppbVar32 != (byte **)0x0) {
      pbVar12 = (byte *)((int)ppbVar32 + -1);
      ppbVar19 = (byte **)((uint)ppbVar32 & (uint)pbVar12);
      if (ppbVar19 == (byte **)0x0) {
        ppbVar11 = (byte **)((uint)ppbVar33 & (uint)pbVar12);
      }
      else {
        ppbVar11 = ppbVar33;
        if (ppbVar32 <= ppbVar33) {
          ppbVar11 = (byte **)((int)ppbVar33 - (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32));
        }
      }
      ppbVar34 = (byte **)((int)ppbVar11 << 2);
      if ((ppbRam2013d840[(int)ppbVar11] != (byte *)0x0) &&
         (piVar17 = *(int **)ppbRam2013d840[(int)ppbVar11], piVar17 != (int *)0x0)) {
        if (ppbVar19 == (byte **)0x0) {
          do {
            if (ppbVar33 == (byte **)piVar17[1]) {
              ppbVar19 = (byte **)piVar17[2];
              if (ppbVar33 == ppbVar19) goto joined_r0x0c9334d0;
            }
            else {
              ppbVar19 = (byte **)((uint)piVar17[1] & (uint)pbVar12);
              if (ppbVar11 != ppbVar19) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            ppbVar19 = (byte **)piVar17[1];
            if (ppbVar33 == ppbVar19) {
              ppbVar19 = (byte **)piVar17[2];
              if (ppbVar33 == ppbVar19) goto joined_r0x0c9334d0;
            }
            else {
              if (ppbVar32 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
              }
              if (ppbVar11 != ppbVar19) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    ppbVar35 = (byte **)FUN_0c689664(0x24);
    ppbVar11 = ppbVar35 + 2;
    if (ppbVar11 != (byte **)0x0) {
      ppbVar35[2] = ppbVar27[-7];
      ppbVar35[4] = ppbVar27[-5];
      ppbVar35[3] = ppbVar27[-6];
      if ((int)((uint)*(byte *)(ppbVar27 + -4) << 0x1f) < 0) {
        ppbVar19 = (byte **)ppbVar27[-3];
        ppbStack_244 = (byte **)ppbVar27[-2];
        if (ppbVar19 < (byte **)0xb) {
          *(byte *)(ppbVar35 + 5) = (byte)((int)ppbVar19 << 1);
          pbVar12 = (byte *)((int)ppbVar35 + 0x15);
          ppbStack_248 = ppbVar11;
        }
        else {
          bVar44 = (byte **)0xffffffee < ppbVar19;
          bVar43 = ppbVar19 == (byte **)0xffffffef;
          ppbStack_254 = ppbVar11;
          if ((byte **)0xffffffef < ppbVar19) goto LAB_0c9357bc;
          ppbStack_248 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
          ppbStack_24c = ppbVar19;
          pbVar12 = (byte *)FUN_0c689664(ppbStack_248);
          ppbStack_254[4] = (byte *)ppbStack_24c;
          ppbStack_254[5] = pbVar12;
          ppbStack_254[3] = (byte *)((uint)ppbStack_248 | 1);
          ppbVar19 = ppbStack_24c;
          ppbStack_248 = ppbStack_254;
        }
        func_0x0ca00680(pbVar12,ppbStack_244,(byte *)((int)ppbVar19 + 1));
        ppbVar11 = ppbStack_248;
      }
      else {
        pbVar12 = ppbVar27[-3];
        pbVar39 = ppbVar27[-2];
        ppbVar35[5] = ppbVar27[-4];
        ppbVar35[6] = pbVar12;
        ppbVar35[7] = pbVar39;
      }
      ppbVar19 = (byte **)(uint)*(byte *)(ppbVar27 + -1);
      *(byte *)(ppbVar11 + 6) = *(byte *)(ppbVar27 + -1);
    }
    fVar46 = fRam2013d850;
    fVar48 = (float)(uRam2013d84c + 1);
    fVar45 = (float)ppbVar32 * fRam2013d850;
    ppbVar35[1] = (byte *)ppbVar33;
    *ppbVar35 = (byte *)0x0;
    if (fVar48 == fVar45 || fVar48 < fVar45 != (NAN(fVar48) || NAN(fVar45))) {
      ppbVar15 = ppbRam2013d840;
      if (ppbVar32 == (byte **)0x0) {
        ppbVar34 = (byte **)0x1;
        goto LAB_0c933adc;
      }
LAB_0c933474:
      pbVar12 = *(byte **)((int)ppbVar15 + (int)ppbVar34);
      if (pbVar12 == (byte *)0x0) goto LAB_0c933c0e;
LAB_0c93347e:
      ppbVar19 = *(byte ***)pbVar12;
      *ppbVar35 = (byte *)ppbVar19;
      *(byte ***)pbVar12 = ppbVar35;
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
      fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
      ppbVar15 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (ppbVar15 < ppbVar34) {
        ppbVar15 = ppbVar34;
      }
      if (ppbVar15 == (byte **)0x1) {
        if ((byte **)0x1 < ppbRam2013d844) {
          ppbVar15 = (byte **)0x2;
          goto LAB_0c933dac;
        }
        ppbVar19 = (byte **)FUN_0c689664(8);
        if (ppbRam2013d840 != (byte **)0x0) {
          ppbVar15 = (byte **)0x2;
          ppbVar32 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar19;
          goto LAB_0c933b2a;
        }
        ppbRam2013d840 = ppbVar19;
        *ppbVar19 = (byte *)0x0;
        ppbVar15 = (byte **)0x2;
        ppbRam2013d844 = (byte **)0x2;
LAB_0c933b48:
        iVar9 = 4;
        do {
          pbVar12 = (byte *)((int)ppbRam2013d840 + iVar9);
          pbVar12[0] = 0;
          ppbVar19 = ppbRam2013d848;
          pbVar12[1] = 0;
          pbVar12[2] = 0;
          pbVar12[3] = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)ppbVar15 * 4);
        if (ppbRam2013d848 != (byte **)0x0) {
          pbVar12 = (byte *)((int)ppbVar15 + -1);
          ppbVar32 = (byte **)ppbRam2013d848[1];
          if (((uint)pbVar12 & (uint)ppbVar15) != 0) {
            if (ppbVar15 <= ppbVar32) {
              ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar15 * ((uint)ppbVar32 / (uint)ppbVar15)
                                  );
            }
            ppbRam2013d840[(int)ppbVar32] = (byte *)0x2013d848;
            ppbVar34 = (byte **)*ppbVar19;
joined_r0x0c933b86:
            ppbVar11 = ppbVar19;
            if (ppbVar34 != (byte **)0x0) {
              do {
                ppbVar19 = ppbVar34;
                ppbVar41 = (byte **)ppbVar19[1];
                if (ppbVar15 <= ppbVar41) {
                  ppbVar41 = (byte **)((int)ppbVar41 -
                                      (int)ppbVar15 * ((uint)ppbVar41 / (uint)ppbVar15));
                }
                if (ppbVar41 != ppbVar32) {
                  if (ppbRam2013d840[(int)ppbVar41] != (byte *)0x0) goto code_r0x0c933baa;
                  ppbRam2013d840[(int)ppbVar41] = (byte *)ppbVar11;
                }
                ppbVar34 = (byte **)*ppbVar19;
                ppbVar11 = ppbVar19;
                ppbVar32 = ppbVar41;
                if ((byte **)*ppbVar19 == (byte **)0x0) break;
              } while( true );
            }
            goto LAB_0c933bea;
          }
LAB_0c93448a:
          ppbVar19 = ppbRam2013d848;
          ppbRam2013d840[(uint)ppbVar32 & (uint)pbVar12] = (byte *)0x2013d848;
          uVar47 = (uint)ppbVar32 & (uint)pbVar12;
          ppbVar32 = (byte **)*ppbVar19;
          while (ppbVar34 = ppbVar32, ppbVar34 != (byte **)0x0) {
            uVar36 = (uint)ppbVar34[1] & (uint)pbVar12;
            if (uVar36 != uVar47) {
              if (ppbRam2013d840[uVar36] == (byte *)0x0) {
                ppbRam2013d840[uVar36] = (byte *)ppbVar19;
              }
              else {
                *ppbVar19 = *ppbVar34;
                *ppbVar34 = *(byte **)ppbRam2013d840[uVar36];
                *(byte ***)ppbRam2013d840[uVar36] = ppbVar34;
                ppbVar34 = ppbVar19;
                uVar36 = uVar47;
              }
            }
            uVar47 = uVar36;
            ppbVar19 = ppbVar34;
            ppbVar32 = (byte **)*ppbVar34;
          }
        }
      }
      else {
        ppbVar11 = (byte **)((int)ppbVar15 + -1);
        if (((uint)ppbVar11 & (uint)ppbVar15) != 0) {
          ppbVar15 = (byte **)FUN_0c14b6ec(ppbVar15);
        }
        if (ppbRam2013d844 < ppbVar15) {
          bVar44 = (byte **)0x3fffffff < ppbVar15;
          bVar43 = ppbVar15 == (byte **)0x40000000;
          ppbVar32 = ppbRam2013d844;
          if (bVar44) goto LAB_0c9357bc;
          ppbVar19 = (byte **)FUN_0c689664((int)ppbVar15 << 2);
          bVar43 = ppbRam2013d840 != (byte **)0x0;
          ppbVar32 = ppbRam2013d840;
          ppbRam2013d840 = ppbVar19;
          if (bVar43) {
LAB_0c933b2a:
            FUN_0c688864(ppbVar32,(int)ppbRam2013d844 << 2);
          }
          ppbRam2013d844 = ppbVar15;
          *ppbRam2013d840 = (byte *)0x0;
          if (ppbVar15 != (byte **)0x1) goto LAB_0c933b48;
          ppbVar19 = ppbRam2013d848;
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar12 = (byte *)0x0;
            ppbVar32 = (byte **)ppbRam2013d848[1];
            goto LAB_0c93448a;
          }
        }
        else {
LAB_0c933dac:
          ppbVar11 = ppbVar15;
          ppbVar32 = ppbRam2013d844;
          if (ppbVar11 < ppbRam2013d844) {
            fVar46 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
            ppbVar34 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if ((ppbRam2013d844 < (byte **)0x3) ||
               (((uint)((int)ppbRam2013d844 + -1) & (uint)ppbRam2013d844) != 0)) {
              ppbVar34 = (byte **)FUN_0c14b6ec();
              if (ppbVar11 < ppbVar34) {
LAB_0c933eda:
                ppbVar11 = ppbVar34;
                if (ppbVar32 <= ppbVar34) goto LAB_0c933bea;
              }
              else {
LAB_0c9346ae:
                ppbVar34 = ppbRam2013d840;
                if (ppbVar11 == (byte **)0x0) {
                  if (ppbRam2013d840 == (byte **)0x0) {
                    ppbVar15 = (byte **)0x0;
                    ppbRam2013d840 = ppbVar11;
                  }
                  else {
                    ppbRam2013d840 = ppbVar11;
                    FUN_0c688864(ppbVar34,(int)ppbRam2013d844 << 2);
                    ppbVar15 = ppbRam2013d840;
                  }
                  ppbVar32 = (byte **)0x0;
                  ppbVar34 = (byte **)((int)ppbVar33 << 2);
                  ppbRam2013d844 = ppbVar11;
                  goto LAB_0c933474;
                }
              }
LAB_0c933df2:
              bVar44 = (byte **)0x3fffffff < ppbVar11;
              bVar43 = ppbVar11 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar34) {
                ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar34 + -1)));
                ppbVar34 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                if (ppbVar11 < ppbVar34) goto LAB_0c933eda;
                goto LAB_0c933df2;
              }
              if (ppbVar34 <= ppbVar11) goto LAB_0c9346ae;
              ppbVar11 = (byte **)0x1;
            }
            ppbStack_244 = ppbVar11;
            ppbVar32 = (byte **)FUN_0c689664((int)ppbVar11 * 4);
            ppbVar19 = ppbRam2013d840;
            bVar43 = ppbRam2013d840 != (byte **)0x0;
            ppbRam2013d840 = ppbVar32;
            if (bVar43) {
              FUN_0c688864(ppbVar19,(int)ppbRam2013d844 << 2);
            }
            pbVar12 = (byte *)0x0;
            ppbRam2013d844 = ppbStack_244;
            *ppbRam2013d840 = (byte *)0x0;
            if (ppbStack_244 == (byte **)0x1) {
              ppbVar19 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                ppbVar32 = (byte **)ppbRam2013d848[1];
                goto LAB_0c935506;
              }
            }
            else {
              iVar9 = 4;
              do {
                pbVar12 = (byte *)((int)ppbRam2013d840 + iVar9);
                pbVar12[0] = 0;
                ppbVar34 = ppbRam2013d848;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar9 = iVar9 + 4;
              } while ((int)ppbVar11 * 4 - iVar9 != 0);
              ppbVar19 = ppbRam2013d848;
              if (ppbRam2013d848 != (byte **)0x0) {
                pbVar12 = (byte *)((int)ppbStack_244 + -1);
                ppbVar32 = (byte **)ppbRam2013d848[1];
                if (((uint)pbVar12 & (uint)ppbStack_244) != 0) {
                  if (ppbStack_244 <= ppbVar32) {
                    ppbVar32 = (byte **)((int)ppbVar32 -
                                        (int)ppbStack_244 * ((uint)ppbVar32 / (uint)ppbStack_244));
                  }
                  ppbRam2013d840[(int)ppbVar32] = (byte *)0x2013d848;
                  ppbVar11 = (byte **)*ppbVar34;
joined_r0x0c933e76:
                  ppbVar19 = ppbVar34;
                  if (ppbVar11 != (byte **)0x0) {
                    do {
                      ppbVar19 = ppbVar11;
                      ppbVar15 = (byte **)ppbVar19[1];
                      if (ppbStack_244 <= ppbVar15) {
                        ppbVar15 = (byte **)((int)ppbVar15 -
                                            (int)ppbStack_244 *
                                            ((uint)ppbVar15 / (uint)ppbStack_244));
                      }
                      if (ppbVar15 != ppbVar32) {
                        if (ppbRam2013d840[(int)ppbVar15] != (byte *)0x0) goto code_r0x0c933e8e;
                        ppbRam2013d840[(int)ppbVar15] = (byte *)ppbVar34;
                      }
                      ppbVar11 = (byte **)*ppbVar19;
                      ppbVar34 = ppbVar19;
                      ppbVar32 = ppbVar15;
                      if ((byte **)*ppbVar19 == (byte **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c933bea;
                }
LAB_0c935506:
                ppbVar19 = ppbRam2013d848;
                ppbRam2013d840[(uint)ppbVar32 & (uint)pbVar12] = (byte *)0x2013d848;
                uVar47 = (uint)ppbVar32 & (uint)pbVar12;
                ppbVar32 = (byte **)*ppbVar19;
                while (ppbVar34 = ppbVar32, ppbVar34 != (byte **)0x0) {
                  uVar36 = (uint)ppbVar34[1] & (uint)pbVar12;
                  if (uVar47 != uVar36) {
                    if (ppbRam2013d840[uVar36] == (byte *)0x0) {
                      ppbRam2013d840[uVar36] = (byte *)ppbVar19;
                    }
                    else {
                      *ppbVar19 = *ppbVar34;
                      *ppbVar34 = *(byte **)ppbRam2013d840[uVar36];
                      *(byte ***)ppbRam2013d840[uVar36] = ppbVar34;
                      ppbVar34 = ppbVar19;
                      uVar36 = uVar47;
                    }
                  }
                  uVar47 = uVar36;
                  ppbVar19 = ppbVar34;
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
      iVar9 = (int)ppbVar33 - (int)ppbRam2013d844 * ((uint)ppbVar33 / (uint)ppbRam2013d844);
      ppbVar34 = (byte **)(iVar9 * 4);
      pbVar12 = ppbRam2013d840[iVar9];
      if (pbVar12 != (byte *)0x0) goto LAB_0c93347e;
LAB_0c933c0e:
      ppbVar33 = ppbVar35;
      *ppbVar35 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar33;
      pbVar12 = (byte *)((int)ppbVar15 + (int)ppbVar34);
      pbVar12[0] = 0x48;
      ppbVar33 = ppbRam2013d840;
      pbVar12[1] = 0xd8;
      pbVar12[2] = 0x13;
      pbVar12[3] = 0x20;
      if (*ppbVar35 != (byte *)0x0) {
        ppbVar19 = *(byte ***)(*ppbVar35 + 4);
        if (((uint)ppbVar32 & (uint)((int)ppbVar32 + -1)) == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar32 + -1));
        }
        else if (ppbVar32 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar32 * ((uint)ppbVar19 / (uint)ppbVar32));
        }
        ppbRam2013d840[(int)ppbVar19] = (byte *)ppbVar35;
        ppbVar19 = ppbVar33;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
    if (ppbVar27 != ppbStack_250) goto LAB_0c9333ec;
    goto LAB_0c932b98;
  }
  do {
    ppbVar19 = ppbRam2013d840;
    ppbRam2013d840[(int)ppbVar27] = (byte *)0x0;
    ppbVar32 = ppbRam2013d848;
    ppbVar27 = (byte **)((int)ppbVar27 + 1);
  } while (ppbVar33 != ppbVar27);
  ppbRam2013d848 = (byte **)0x0;
  uRam2013d84c = 0;
  if (ppbVar32 == (byte **)0x0) goto LAB_0c933382;
  ppbVar32[2] = (byte *)0x7d;
  ppbVar32[3] = &UNK_0c9ef8fd;
  ppbVar32[4] = &UNK_0c9eff31;
  FUN_0c15daf8(ppbVar32 + 5,&uStack_210);
  *(byte *)(ppbVar32 + 8) = bStack_204;
  ppbVar19 = (byte **)ppbVar32[2];
  pbVar12 = *ppbVar32;
  ppbVar32[1] = (byte *)ppbVar19;
  if (ppbRam2013d844 != (byte **)0x0) {
    pbVar39 = (byte *)((int)ppbRam2013d844 + -1);
    uVar47 = (uint)ppbRam2013d844 & (uint)pbVar39;
    if (uVar47 == 0) {
      ppbVar33 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
    }
    else {
      ppbVar33 = ppbVar19;
      if (ppbRam2013d844 <= ppbVar19) {
        ppbVar33 = (byte **)((int)ppbVar19 -
                            (int)ppbRam2013d844 * ((uint)ppbVar19 / (uint)ppbRam2013d844));
      }
    }
    if ((ppbRam2013d840[(int)ppbVar33] == (byte *)0x0) ||
       (piVar17 = *(int **)ppbRam2013d840[(int)ppbVar33], piVar17 == (int *)0x0)) {
      fVar45 = (float)(uRam2013d84c + 1);
      fVar46 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar45 != fVar46 && fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46))) goto LAB_0c9341be;
LAB_0c934156:
      ppbVar34 = ppbRam2013d844;
      ppbVar27 = ppbRam2013d840;
      if (uVar47 == 0) goto LAB_0c934268;
      if (ppbRam2013d844 <= ppbVar19) {
        ppbVar19 = (byte **)((int)ppbVar19 -
                            (int)ppbRam2013d844 * ((uint)ppbVar19 / (uint)ppbRam2013d844));
      }
      puVar16 = (uint *)ppbRam2013d840[(int)ppbVar19];
      if (puVar16 == (uint *)0x0) goto LAB_0c934276;
LAB_0c934172:
      *ppbVar32 = (byte *)*puVar16;
      *puVar16 = (uint)ppbVar32;
    }
    else {
      if (uVar47 == 0) {
        do {
          while (ppbVar19 != (byte **)piVar17[1]) {
            if ((ppbVar33 != (byte **)((uint)pbVar39 & (uint)piVar17[1])) ||
               (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c934310;
          }
          if ((byte *)piVar17[2] == ppbVar32[2]) goto LAB_0c932b5a;
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
      else {
        do {
          ppbVar27 = (byte **)piVar17[1];
          if (ppbVar19 == ppbVar27) {
            if (ppbVar32[2] == (byte *)piVar17[2]) goto LAB_0c932b5a;
          }
          else {
            if (ppbRam2013d844 <= ppbVar27) {
              ppbVar27 = (byte **)((int)ppbVar27 -
                                  (int)ppbRam2013d844 * ((uint)ppbVar27 / (uint)ppbRam2013d844));
            }
            if (ppbVar33 != ppbVar27) break;
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
      }
LAB_0c934310:
      fVar45 = (float)(uRam2013d84c + 1);
      fVar46 = (float)ppbRam2013d844 * fRam2013d850;
      if (fVar45 == fVar46 || fVar45 < fVar46 != (NAN(fVar45) || NAN(fVar46))) {
        uVar47 = (uint)ppbRam2013d844 & (uint)pbVar39;
        goto LAB_0c934156;
      }
LAB_0c9341be:
      ppbVar27 = (byte **)((int)ppbRam2013d844 * 2);
      if (ppbRam2013d844 < (byte **)0x3) {
        fVar46 = (float)FPRoundInt(fVar45 / fRam2013d850,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
        if (ppbVar33 < (byte **)((int)ppbVar27 + 1)) {
          ppbVar33 = (byte **)((int)ppbVar27 + 1);
        }
        ppbVar11 = (byte **)((int)ppbVar33 + -1);
        if (((uint)ppbVar11 & (uint)ppbVar33) == 0) goto LAB_0c934086;
LAB_0c9341f2:
        ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
LAB_0c9341fe:
        if (ppbRam2013d844 < ppbVar33) goto LAB_0c934086;
        if (ppbVar33 < ppbRam2013d844) goto LAB_0c934206;
        goto LAB_0c934148;
      }
      fVar46 = (float)FPRoundInt(fVar45 / fRam2013d850,0x20,1,0);
      ppbVar11 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (uVar47 != 0) {
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      }
      ppbVar33 = ppbVar27;
      if (ppbVar27 < ppbVar11) {
        ppbVar33 = ppbVar11;
      }
      if (ppbVar33 != (byte **)0x1) {
        ppbVar11 = (byte **)((int)ppbVar33 + -1);
        if (((uint)ppbVar11 & (uint)ppbVar33) != 0) goto LAB_0c9341f2;
        goto LAB_0c9341fe;
      }
      ppbVar33 = (byte **)0x2;
LAB_0c934206:
      ppbVar34 = ppbRam2013d844;
      fVar46 = (float)FPRoundInt((float)uRam2013d84c / fRam2013d850,0x20,1,0);
      ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      ppbVar27 = ppbVar33;
      if (((byte **)0x2 < ppbRam2013d844) &&
         (ppbVar11 = (byte **)((int)ppbRam2013d844 + -1),
         ((uint)ppbVar11 & (uint)ppbRam2013d844) == 0)) {
        if ((byte **)0x1 < ppbVar35) {
          ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
          ppbVar15 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
          if (ppbVar33 < ppbVar15) goto LAB_0c9347e0;
          goto LAB_0c9347e6;
        }
        if (ppbVar35 <= ppbVar33) goto LAB_0c934236;
        ppbVar27 = (byte **)0x1;
LAB_0c9347ee:
        ppbVar33 = (byte **)FUN_0c689664((int)ppbVar27 * 4);
        ppbVar19 = ppbRam2013d840;
        bVar43 = ppbRam2013d840 != (byte **)0x0;
        ppbRam2013d840 = ppbVar33;
        if (bVar43) {
          FUN_0c688864(ppbVar19,(int)ppbRam2013d844 << 2);
        }
        pbVar39 = (byte *)0x0;
        ppbRam2013d844 = ppbVar27;
        *ppbRam2013d840 = (byte *)0x0;
        if (ppbVar27 == (byte **)0x1) {
          if (ppbRam2013d848 != (byte **)0x0) {
            ppbVar33 = (byte **)ppbRam2013d848[1];
LAB_0c9356f8:
            ppbVar19 = ppbRam2013d848;
            ppbRam2013d840[(uint)ppbVar33 & (uint)pbVar39] = (byte *)0x2013d848;
            uVar47 = (uint)ppbVar33 & (uint)pbVar39;
            ppbVar33 = (byte **)*ppbVar19;
            while (ppbVar27 = ppbVar33, ppbVar27 != (byte **)0x0) {
              uVar36 = (uint)ppbVar27[1] & (uint)pbVar39;
              if (uVar36 != uVar47) {
                if (ppbRam2013d840[uVar36] == (byte *)0x0) {
                  ppbRam2013d840[uVar36] = (byte *)ppbVar19;
                }
                else {
                  *ppbVar19 = *ppbVar27;
                  *ppbVar27 = *(byte **)ppbRam2013d840[uVar36];
                  *(byte ***)ppbRam2013d840[uVar36] = ppbVar27;
                  ppbVar27 = ppbVar19;
                  uVar36 = uVar47;
                }
              }
              uVar47 = uVar36;
              ppbVar19 = ppbVar27;
              ppbVar33 = (byte **)*ppbVar27;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            pbVar39 = (byte *)((int)ppbRam2013d840 + iVar9);
            pbVar39[0] = 0;
            ppbVar19 = ppbRam2013d848;
            pbVar39[1] = 0;
            pbVar39[2] = 0;
            pbVar39[3] = 0;
            iVar9 = iVar9 + 4;
          } while ((int)ppbVar27 * 4 != iVar9);
          if (ppbRam2013d848 != (byte **)0x0) {
            pbVar39 = (byte *)((int)ppbVar27 + -1);
            ppbVar33 = (byte **)ppbRam2013d848[1];
            if (((uint)pbVar39 & (uint)ppbVar27) == 0) goto LAB_0c9356f8;
            if (ppbVar27 <= ppbVar33) {
              ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar27 * ((uint)ppbVar33 / (uint)ppbVar27)
                                  );
            }
            ppbRam2013d840[(int)ppbVar33] = (byte *)0x2013d848;
            ppbVar34 = (byte **)*ppbVar19;
            while (ppbVar11 = ppbVar34, ppbVar11 != (byte **)0x0) {
              ppbVar35 = (byte **)ppbVar11[1];
              if (ppbVar27 <= ppbVar35) {
                ppbVar35 = (byte **)((int)ppbVar35 -
                                    (int)ppbVar27 * ((uint)ppbVar35 / (uint)ppbVar27));
              }
              if (ppbVar35 != ppbVar33) {
                if (ppbRam2013d840[(int)ppbVar35] == (byte *)0x0) {
                  ppbRam2013d840[(int)ppbVar35] = (byte *)ppbVar19;
                }
                else {
                  *ppbVar19 = *ppbVar11;
                  *ppbVar11 = *(byte **)ppbRam2013d840[(int)ppbVar35];
                  *(byte ***)ppbRam2013d840[(int)ppbVar35] = ppbVar11;
                  ppbVar11 = ppbVar19;
                  ppbVar35 = ppbVar33;
                }
              }
              ppbVar33 = ppbVar35;
              ppbVar19 = ppbVar11;
              ppbVar34 = (byte **)*ppbVar11;
            }
          }
        }
LAB_0c934148:
        pbVar39 = (byte *)((int)ppbRam2013d844 + -1);
        ppbVar19 = (byte **)ppbVar32[1];
        uVar47 = (uint)ppbRam2013d844 & (uint)pbVar39;
        goto LAB_0c934156;
      }
      ppbVar15 = (byte **)FUN_0c14b6ec(ppbVar35);
      ppbVar35 = ppbVar11;
      if (ppbVar33 < ppbVar15) {
LAB_0c9347e0:
        ppbVar27 = ppbVar15;
        if (ppbVar34 <= ppbVar15) goto LAB_0c934148;
LAB_0c9347e6:
        bVar44 = (byte **)0x3fffffff < ppbVar27;
        bVar43 = ppbVar27 == (byte **)0x40000000;
        if (bVar44) goto LAB_0c9357bc;
        goto LAB_0c9347ee;
      }
LAB_0c934236:
      ppbVar34 = ppbRam2013d840;
      ppbVar11 = ppbVar35;
      if (ppbVar33 != (byte **)0x0) goto LAB_0c9347e6;
      bVar43 = ppbRam2013d840 != (byte **)0x0;
      ppbVar27 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar33;
      if (bVar43) {
        FUN_0c688864(ppbVar34,(int)ppbRam2013d844 << 2);
        ppbVar27 = ppbRam2013d840;
      }
      ppbVar34 = (byte **)0x0;
      pbVar39 = (byte *)0xffffffff;
      ppbVar19 = (byte **)ppbVar32[1];
      ppbRam2013d844 = ppbVar33;
LAB_0c934268:
      ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
      puVar16 = (uint *)ppbVar27[(int)ppbVar19];
      uVar47 = 0;
      if (puVar16 != (uint *)0x0) goto LAB_0c934172;
LAB_0c934276:
      *ppbVar32 = (byte *)ppbRam2013d848;
      ppbRam2013d848 = ppbVar32;
      ppbRam2013d840[(int)ppbVar19] = (byte *)0x2013d848;
      if (*ppbVar32 != (byte *)0x0) {
        ppbVar19 = *(byte ***)(*ppbVar32 + 4);
        if (uVar47 == 0) {
          ppbVar19 = (byte **)((uint)ppbVar19 & (uint)pbVar39);
        }
        else if (ppbVar34 <= ppbVar19) {
          ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar34 * ((uint)ppbVar19 / (uint)ppbVar34));
        }
        ppbRam2013d840[(int)ppbVar19] = (byte *)ppbVar32;
      }
    }
    uRam2013d84c = uRam2013d84c + 1;
LAB_0c932b5a:
    if (pbVar12 != (byte *)0x0) {
      bVar1 = pbVar12[0x14];
      pbVar39 = *(byte **)pbVar12;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(*(int *)(pbVar12 + 0x1c),*(uint *)(pbVar12 + 0x14) & 0xfffffffe);
          FUN_0c688864(pbVar12,0x24);
        }
        else {
          FUN_0c688864(pbVar12,0x24);
        }
        if (pbVar39 == (byte *)0x0) break;
        bVar1 = pbVar39[0x14];
        pbVar12 = pbVar39;
        pbVar39 = *(byte **)pbVar39;
      }
    }
LAB_0c932b98:
    if ((int)(uStack_210 << 0x1f) < 0) {
      FUN_0c688864(ppbStack_208,uStack_210 & 0xfffffffe);
    }
    ppbVar33 = ppbRam2013d830;
    ppbVar27 = (byte **)0x0;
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
    ppbVar32 = (byte **)0x2013d82c;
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
        ppbRam2013d82c[(int)ppbVar27] = (byte *)0x0;
        ppbVar34 = ppbRam2013d834;
        ppbVar27 = (byte **)((int)ppbVar27 + 1);
      } while (ppbVar33 != ppbVar27);
      ppbRam2013d834 = (byte **)0x0;
      uRam2013d838 = 0;
      if (ppbVar34 != (byte **)0x0) {
        ppbVar27 = &pbStack_194;
        do {
          ppbVar35 = ppbVar34 + 2;
          ppbVar34[2] = ppbVar27[-7];
          ppbVar34[3] = ppbVar27[-6];
          ppbVar34[4] = ppbVar27[-5];
          ppbStack_244 = ppbVar27;
          FUN_0c15daf8(ppbVar34 + 5,ppbVar27 + -4);
          ppbVar11 = (byte **)*ppbVar35;
          *(byte *)(ppbVar34 + 8) = *(byte *)(ppbVar27 + -1);
          ppbVar33 = (byte **)*ppbVar34;
          ppbVar34[1] = (byte *)ppbVar11;
          if (ppbRam2013d830 == (byte **)0x0) {
            fVar46 = (float)FPRoundInt((float)(uRam2013d838 + 1) / fRam2013d83c,0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (ppbVar35 < (byte **)0x2) {
              ppbVar19 = (byte **)FUN_0c689664(8);
              if (ppbRam2013d82c != (byte **)0x0) {
                ppbVar35 = (byte **)0x2;
                ppbVar11 = ppbRam2013d82c;
                ppbRam2013d82c = ppbVar19;
                goto LAB_0c93498a;
              }
              ppbVar35 = (byte **)0x2;
              ppbRam2013d82c = ppbVar19;
              *ppbVar19 = (byte *)0x0;
              ppbRam2013d830 = (byte **)0x2;
LAB_0c9349a0:
              iVar9 = 4;
              do {
                pbVar12 = (byte *)((int)ppbRam2013d82c + iVar9);
                pbVar12[0] = 0;
                ppbVar19 = ppbRam2013d834;
                pbVar12[1] = 0;
                pbVar12[2] = 0;
                pbVar12[3] = 0;
                iVar9 = iVar9 + 4;
              } while (iVar9 != (int)ppbVar35 * 4);
              if (ppbRam2013d834 != (byte **)0x0) {
                pbVar12 = (byte *)((int)ppbVar35 + -1);
                ppbVar11 = (byte **)ppbRam2013d834[1];
                if (((uint)pbVar12 & (uint)ppbVar35) != 0) {
                  if (ppbVar35 <= ppbVar11) {
                    ppbVar11 = (byte **)((int)ppbVar11 -
                                        (int)ppbVar35 * ((uint)ppbVar11 / (uint)ppbVar35));
                  }
                  ppbRam2013d82c[(int)ppbVar11] = (byte *)0x2013d834;
                  ppbVar15 = (byte **)*ppbVar19;
joined_r0x0c9349dc:
                  if (ppbVar15 != (byte **)0x0) {
                    do {
                      ppbVar41 = ppbVar15;
                      ppbVar42 = (byte **)ppbVar41[1];
                      if (ppbVar35 <= ppbVar42) {
                        ppbVar42 = (byte **)((int)ppbVar42 -
                                            (int)ppbVar35 * ((uint)ppbVar42 / (uint)ppbVar35));
                      }
                      if (ppbVar42 != ppbVar11) {
                        if (ppbRam2013d82c[(int)ppbVar42] != (byte *)0x0) goto code_r0x0c9349fa;
                        ppbRam2013d82c[(int)ppbVar42] = (byte *)ppbVar19;
                      }
                      ppbVar15 = (byte **)*ppbVar41;
                      ppbVar11 = ppbVar42;
                      ppbVar19 = ppbVar41;
                      if ((byte **)*ppbVar41 == (byte **)0x0) break;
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
              ppbVar11 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar11 & (uint)ppbVar35) != 0) goto LAB_0c934df8;
LAB_0c934974:
              bVar44 = (byte **)0x3fffffff < ppbVar35;
              bVar43 = ppbVar35 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
              ppbVar19 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbVar11 = ppbRam2013d82c;
              ppbRam2013d82c = ppbVar19;
              if (bVar43) {
LAB_0c93498a:
                FUN_0c688864(ppbVar11,(int)ppbRam2013d830 << 2);
              }
              ppbRam2013d830 = ppbVar35;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar35 != (byte **)0x1) goto LAB_0c9349a0;
              if (ppbRam2013d834 == (byte **)0x0) goto LAB_0c934a38;
              pbVar12 = (byte *)0x0;
              ppbVar11 = (byte **)ppbRam2013d834[1];
LAB_0c935066:
              ppbVar19 = ppbRam2013d834;
              ppbRam2013d82c[(uint)ppbVar11 & (uint)pbVar12] = (byte *)0x2013d834;
              uVar47 = (uint)ppbVar11 & (uint)pbVar12;
              ppbVar11 = (byte **)*ppbVar19;
              while (ppbVar35 = ppbVar11, ppbVar35 != (byte **)0x0) {
                uVar36 = (uint)ppbVar35[1] & (uint)pbVar12;
                if (uVar36 != uVar47) {
                  if (ppbRam2013d82c[uVar36] == (byte *)0x0) {
                    ppbRam2013d82c[uVar36] = (byte *)ppbVar19;
                  }
                  else {
                    *ppbVar19 = *ppbVar35;
                    *ppbVar35 = *(byte **)ppbRam2013d82c[uVar36];
                    *(byte ***)ppbRam2013d82c[uVar36] = ppbVar35;
                    ppbVar35 = ppbVar19;
                    uVar36 = uVar47;
                  }
                }
                uVar47 = uVar36;
                ppbVar19 = ppbVar35;
                ppbVar11 = (byte **)*ppbVar35;
              }
            }
LAB_0c934a38:
            ppbVar41 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar11 = (byte **)ppbVar34[1];
            ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar41);
LAB_0c934a48:
            ppbVar42 = ppbRam2013d830;
            ppbVar19 = ppbRam2013d82c;
            if (ppbVar15 == (byte **)0x0) goto LAB_0c934c8a;
            if (ppbRam2013d830 <= ppbVar11) {
              ppbVar11 = (byte **)((int)ppbVar11 -
                                  (int)ppbRam2013d830 * ((uint)ppbVar11 / (uint)ppbRam2013d830));
            }
            pbVar12 = ppbRam2013d82c[(int)ppbVar11];
            if (pbVar12 == (byte *)0x0) goto LAB_0c934c98;
LAB_0c934a64:
            ppbVar19 = *(byte ***)pbVar12;
            *ppbVar34 = (byte *)ppbVar19;
            *(byte ***)pbVar12 = ppbVar34;
          }
          else {
            ppbVar41 = (byte **)((int)ppbRam2013d830 + -1);
            ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar41);
            if (ppbVar15 != (byte **)0x0) {
              ppbVar42 = ppbVar11;
              if (ppbRam2013d830 <= ppbVar11) {
                ppbVar42 = (byte **)((int)ppbVar11 -
                                    (int)ppbRam2013d830 * ((uint)ppbVar11 / (uint)ppbRam2013d830));
              }
              pbVar12 = ppbRam2013d82c[(int)ppbVar42];
              if (pbVar12 == (byte *)0x0) goto LAB_0c934d2e;
LAB_0c932d2c:
              piVar17 = *(int **)pbVar12;
              if (piVar17 == (int *)0x0) goto LAB_0c934d2e;
              if (ppbVar15 == (byte **)0x0) {
                do {
                  while (ppbVar11 != (byte **)piVar17[1]) {
                    ppbVar19 = (byte **)((uint)ppbVar41 & (uint)piVar17[1]);
                    if ((ppbVar42 != ppbVar19) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)
                       ) goto LAB_0c934bb6;
                  }
                  ppbVar19 = (byte **)*ppbVar35;
                  if ((byte **)piVar17[2] == ppbVar19) goto LAB_0c932dce;
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
              else {
                do {
                  ppbVar19 = (byte **)piVar17[1];
                  ppbStack_248 = ppbVar15;
                  if (ppbVar11 == ppbVar19) {
                    ppbVar19 = (byte **)piVar17[2];
                    if ((byte **)*ppbVar35 == ppbVar19) goto LAB_0c932dce;
                  }
                  else {
                    if (ppbRam2013d830 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbRam2013d830 *
                                          ((uint)ppbVar19 / (uint)ppbRam2013d830));
                    }
                    if (ppbVar42 != ppbVar19) break;
                  }
                  piVar17 = (int *)*piVar17;
                } while (piVar17 != (int *)0x0);
              }
LAB_0c934bb6:
              fVar45 = (float)(uRam2013d838 + 1);
              fVar46 = (float)ppbRam2013d830 * fRam2013d83c;
              if (fVar45 != fVar46 && fVar45 < fVar46 == (NAN(fVar45) || NAN(fVar46)))
              goto LAB_0c934bde;
              ppbVar15 = (byte **)((uint)ppbRam2013d830 & (uint)ppbVar41);
              goto LAB_0c934a48;
            }
            ppbVar42 = (byte **)((uint)ppbVar11 & (uint)ppbVar41);
            pbVar12 = ppbRam2013d82c[(int)ppbVar42];
            if (pbVar12 != (byte *)0x0) goto LAB_0c932d2c;
LAB_0c934d2e:
            fVar45 = (float)(uRam2013d838 + 1);
            ppbVar19 = ppbVar41;
            if (-1 < (int)((uint)((float)ppbRam2013d830 * fRam2013d83c < fVar45) << 0x1f))
            goto LAB_0c934a48;
LAB_0c934bde:
            ppbVar41 = (byte **)((int)ppbRam2013d830 * 2);
            if (ppbRam2013d830 < (byte **)0x3) {
              fVar46 = (float)FPRoundInt(fVar45 / fRam2013d83c,0x20,1,0);
              ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if (ppbVar35 < (byte **)((int)ppbVar41 + 1)) {
                ppbVar35 = (byte **)((int)ppbVar41 + 1);
              }
              ppbVar11 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar11 & (uint)ppbVar35) == 0) goto LAB_0c934974;
LAB_0c934df8:
              ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
LAB_0c934c14:
              if (ppbRam2013d830 < ppbVar35) goto LAB_0c934974;
              if (ppbVar35 < ppbRam2013d830) goto LAB_0c934c1e;
              goto LAB_0c934a38;
            }
            fVar46 = (float)FPRoundInt(fVar45 / fRam2013d83c,0x20,1,0);
            ppbVar11 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (ppbVar15 != (byte **)0x0) {
              ppbVar41 = (byte **)((int)ppbVar41 + 1);
            }
            ppbVar35 = ppbVar41;
            if (ppbVar41 < ppbVar11) {
              ppbVar35 = ppbVar11;
            }
            if (ppbVar35 != (byte **)0x1) {
              ppbVar11 = (byte **)((int)ppbVar35 + -1);
              if (((uint)ppbVar11 & (uint)ppbVar35) != 0) goto LAB_0c934df8;
              goto LAB_0c934c14;
            }
            ppbVar35 = (byte **)0x2;
LAB_0c934c1e:
            ppbVar15 = ppbRam2013d830;
            fVar46 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
            ppbVar41 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            if (((byte **)0x2 < ppbRam2013d830) &&
               (ppbVar11 = (byte **)((int)ppbRam2013d830 + -1),
               ((uint)ppbVar11 & (uint)ppbRam2013d830) == 0)) {
              if ((byte **)0x1 < ppbVar41) {
                ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar41 + -1)));
                ppbVar41 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
                if (ppbVar35 < ppbVar41) goto LAB_0c934f38;
                goto LAB_0c934f3e;
              }
              ppbVar11 = ppbVar41;
              if (ppbVar41 <= ppbVar35) goto LAB_0c934c5a;
              ppbVar35 = (byte **)0x1;
LAB_0c934f46:
              ppbVar11 = (byte **)FUN_0c689664((int)ppbVar35 * 4);
              ppbVar19 = ppbRam2013d82c;
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar11;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d830 << 2);
              }
              pbVar12 = (byte *)0x0;
              ppbRam2013d830 = ppbVar35;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbVar35 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar19 = (byte **)ppbRam2013d834[1];
LAB_0c935622:
                  ppbVar11 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar19 & (uint)pbVar12] = (byte *)0x2013d834;
                  uVar47 = (uint)ppbVar19 & (uint)pbVar12;
                  ppbVar19 = (byte **)*ppbVar11;
                  while (ppbVar35 = ppbVar19, ppbVar35 != (byte **)0x0) {
                    uVar36 = (uint)ppbVar35[1] & (uint)pbVar12;
                    if (uVar36 != uVar47) {
                      if (ppbRam2013d82c[uVar36] == (byte *)0x0) {
                        ppbRam2013d82c[uVar36] = (byte *)ppbVar11;
                      }
                      else {
                        *ppbVar11 = *ppbVar35;
                        *ppbVar35 = *(byte **)ppbRam2013d82c[uVar36];
                        *(byte ***)ppbRam2013d82c[uVar36] = ppbVar35;
                        ppbVar35 = ppbVar11;
                        uVar36 = uVar47;
                      }
                    }
                    uVar47 = uVar36;
                    ppbVar11 = ppbVar35;
                    ppbVar19 = (byte **)*ppbVar35;
                  }
                }
              }
              else {
                iVar9 = 4;
                do {
                  pbVar12 = (byte *)((int)ppbRam2013d82c + iVar9);
                  pbVar12[0] = 0;
                  ppbVar11 = ppbRam2013d834;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)ppbVar35 * 4 != iVar9);
                if (ppbRam2013d834 != (byte **)0x0) {
                  pbVar12 = (byte *)((int)ppbVar35 + -1);
                  ppbVar19 = (byte **)ppbRam2013d834[1];
                  if (((uint)pbVar12 & (uint)ppbVar35) == 0) goto LAB_0c935622;
                  if (ppbVar35 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar35 * ((uint)ppbVar19 / (uint)ppbVar35));
                  }
                  ppbRam2013d82c[(int)ppbVar19] = (byte *)0x2013d834;
                  ppbVar15 = (byte **)*ppbVar11;
                  while (ppbVar41 = ppbVar15, ppbVar41 != (byte **)0x0) {
                    ppbVar42 = (byte **)ppbVar41[1];
                    if (ppbVar35 <= ppbVar42) {
                      ppbVar42 = (byte **)((int)ppbVar42 -
                                          (int)ppbVar35 * ((uint)ppbVar42 / (uint)ppbVar35));
                    }
                    if (ppbVar42 != ppbVar19) {
                      if (ppbRam2013d82c[(int)ppbVar42] == (byte *)0x0) {
                        ppbRam2013d82c[(int)ppbVar42] = (byte *)ppbVar11;
                      }
                      else {
                        *ppbVar11 = *ppbVar41;
                        *ppbVar41 = *(byte **)ppbRam2013d82c[(int)ppbVar42];
                        *(byte ***)ppbRam2013d82c[(int)ppbVar42] = ppbVar41;
                        ppbVar42 = ppbVar19;
                        ppbVar41 = ppbVar11;
                      }
                    }
                    ppbVar19 = ppbVar42;
                    ppbVar11 = ppbVar41;
                    ppbVar15 = (byte **)*ppbVar41;
                  }
                }
              }
              goto LAB_0c934a38;
            }
            ppbVar41 = (byte **)FUN_0c14b6ec(ppbVar41);
            if (ppbVar35 < ppbVar41) {
LAB_0c934f38:
              ppbVar35 = ppbVar41;
              if (ppbVar15 <= ppbVar41) goto LAB_0c934a38;
LAB_0c934f3e:
              bVar44 = (byte **)0x3fffffff < ppbVar35;
              bVar43 = ppbVar35 == (byte **)0x40000000;
              if (!bVar44) goto LAB_0c934f46;
              goto LAB_0c9357bc;
            }
LAB_0c934c5a:
            ppbVar15 = ppbRam2013d82c;
            if (ppbVar35 != (byte **)0x0) goto LAB_0c934f3e;
            if (ppbRam2013d82c == (byte **)0x0) {
              ppbVar19 = (byte **)0x0;
              ppbRam2013d82c = ppbVar35;
            }
            else {
              ppbRam2013d82c = ppbVar35;
              FUN_0c688864(ppbVar15,(int)ppbRam2013d830 << 2);
              ppbVar19 = ppbRam2013d82c;
            }
            ppbVar41 = (byte **)0xffffffff;
            ppbVar11 = (byte **)ppbVar34[1];
            ppbVar42 = (byte **)0x0;
            ppbRam2013d830 = ppbVar35;
LAB_0c934c8a:
            ppbVar11 = (byte **)((uint)ppbVar11 & (uint)ppbVar41);
            pbVar12 = ppbVar19[(int)ppbVar11];
            ppbVar15 = (byte **)0x0;
            if (pbVar12 != (byte *)0x0) goto LAB_0c934a64;
LAB_0c934c98:
            *ppbVar34 = (byte *)ppbRam2013d834;
            ppbRam2013d834 = ppbVar34;
            ppbRam2013d82c[(int)ppbVar11] = (byte *)0x2013d834;
            ppbVar11 = ppbRam2013d82c;
            ppbVar19 = ppbVar41;
            if (*ppbVar34 != (byte *)0x0) {
              ppbVar19 = *(byte ***)(*ppbVar34 + 4);
              if (ppbVar15 == (byte **)0x0) {
                ppbVar19 = (byte **)((uint)ppbVar19 & (uint)ppbVar41);
              }
              else if (ppbVar42 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar42 * ((uint)ppbVar19 / (uint)ppbVar42));
              }
              ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar34;
              ppbVar19 = ppbVar11;
            }
          }
          uRam2013d838 = uRam2013d838 + 1;
LAB_0c932dce:
          if (ppbVar33 == (byte **)0x0) goto LAB_0c932dfa;
          ppbVar27 = ppbVar27 + 7;
          ppbVar34 = ppbVar33;
        } while (ppbVar27 != &pbStack_7c);
        do {
          while (ppbVar19 = (byte **)*ppbVar33, -1 < (int)((uint)*(byte *)(ppbVar33 + 5) << 0x1f)) {
            FUN_0c688864(ppbVar33,0x24);
            ppbVar33 = ppbVar19;
            if (ppbVar19 == (byte **)0x0) goto LAB_0c932dfa;
          }
          FUN_0c688864(ppbVar33[7],(uint)ppbVar33[5] & 0xfffffffe);
          FUN_0c688864(ppbVar33,0x24);
          ppbVar33 = ppbVar19;
        } while (ppbVar19 != (byte **)0x0);
        ppbVar19 = &pbStack_98;
        if (ppbStack_244 != ppbVar19) goto LAB_0c9334dc;
        goto LAB_0c932e06;
      }
    }
    ppbStack_244 = (byte **)&uStack_1b0;
LAB_0c9334dc:
    ppbVar27 = ppbStack_244 + 7;
    ppbVar34 = (byte **)*ppbStack_244;
    ppbVar33 = ppbRam2013d830;
    do {
      ppbVar35 = ppbVar33;
      ppbRam2013d830 = ppbVar33;
      if (ppbVar33 != (byte **)0x0) {
        pbVar12 = (byte *)((int)ppbVar33 + -1);
        ppbVar19 = (byte **)((uint)ppbVar33 & (uint)pbVar12);
        if (ppbVar19 == (byte **)0x0) {
          ppbVar11 = (byte **)((uint)ppbVar34 & (uint)pbVar12);
        }
        else {
          ppbVar11 = ppbVar34;
          if (ppbVar33 <= ppbVar34) {
            ppbVar11 = (byte **)((int)ppbVar34 - (int)ppbVar33 * ((uint)ppbVar34 / (uint)ppbVar33));
          }
        }
        ppbVar35 = (byte **)((int)ppbVar11 << 2);
        if ((ppbRam2013d82c[(int)ppbVar11] != (byte *)0x0) &&
           (piVar17 = *(int **)ppbRam2013d82c[(int)ppbVar11], piVar17 != (int *)0x0)) {
          if (ppbVar19 == (byte **)0x0) {
            do {
              if (ppbVar34 == (byte **)piVar17[1]) {
                ppbVar19 = (byte **)piVar17[2];
                if (ppbVar34 == ppbVar19) goto joined_r0x0c933610;
              }
              else {
                ppbVar19 = (byte **)((uint)piVar17[1] & (uint)pbVar12);
                if (ppbVar11 != ppbVar19) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
          else {
            do {
              ppbVar19 = (byte **)piVar17[1];
              if (ppbVar34 == ppbVar19) {
                ppbVar19 = (byte **)piVar17[2];
                if (ppbVar34 == ppbVar19) goto joined_r0x0c933610;
              }
              else {
                if (ppbVar33 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar33 * ((uint)ppbVar19 / (uint)ppbVar33));
                }
                if (ppbVar11 != ppbVar19) break;
              }
              piVar17 = (int *)*piVar17;
            } while (piVar17 != (int *)0x0);
          }
        }
      }
      ppbVar15 = (byte **)FUN_0c689664(0x24);
      ppbVar11 = ppbVar15 + 2;
      if (ppbVar11 != (byte **)0x0) {
        pbVar12 = ppbVar27[-6];
        ppbVar15[2] = ppbVar27[-7];
        pbVar39 = ppbVar27[-5];
        ppbVar15[3] = pbVar12;
        ppbVar15[4] = pbVar39;
        if ((int)((uint)*(byte *)(ppbVar27 + -4) << 0x1f) < 0) {
          ppbVar19 = (byte **)ppbVar27[-3];
          ppbStack_244 = (byte **)ppbVar27[-2];
          if (ppbVar19 < (byte **)0xb) {
            *(byte *)(ppbVar15 + 5) = (byte)((int)ppbVar19 << 1);
            pbVar12 = (byte *)((int)ppbVar15 + 0x15);
            ppbStack_248 = ppbVar11;
          }
          else {
            bVar44 = (byte **)0xffffffee < ppbVar19;
            bVar43 = ppbVar19 == (byte **)0xffffffef;
            ppbStack_250 = ppbVar11;
            if ((byte **)0xffffffef < ppbVar19) goto LAB_0c9357bc;
            ppbStack_248 = (byte **)((uint)(ppbVar19 + 4) & 0xfffffff0);
            ppbStack_24c = ppbVar19;
            pbVar12 = (byte *)FUN_0c689664(ppbStack_248);
            ppbStack_250[4] = (byte *)ppbStack_24c;
            ppbStack_250[5] = pbVar12;
            ppbStack_250[3] = (byte *)((uint)ppbStack_248 | 1);
            ppbVar19 = ppbStack_24c;
            ppbStack_248 = ppbStack_250;
          }
          func_0x0ca00680(pbVar12,ppbStack_244,(byte *)((int)ppbVar19 + 1));
          ppbVar11 = ppbStack_248;
        }
        else {
          pbVar12 = ppbVar27[-3];
          pbVar39 = ppbVar27[-2];
          ppbVar15[5] = ppbVar27[-4];
          ppbVar15[6] = pbVar12;
          ppbVar15[7] = pbVar39;
        }
        ppbVar19 = (byte **)(uint)*(byte *)(ppbVar27 + -1);
        *(byte *)(ppbVar11 + 6) = *(byte *)(ppbVar27 + -1);
      }
      fVar46 = fRam2013d83c;
      fVar48 = (float)(uRam2013d838 + 1);
      fVar45 = (float)ppbVar33 * fRam2013d83c;
      ppbVar15[1] = (byte *)ppbVar34;
      *ppbVar15 = (byte *)0x0;
      if (fVar48 == fVar45 || fVar48 < fVar45 != (NAN(fVar48) || NAN(fVar45))) {
        ppbVar41 = ppbRam2013d82c;
        if (ppbVar33 == (byte **)0x0) {
          ppbVar11 = (byte **)0x1;
          goto LAB_0c933996;
        }
LAB_0c9335c6:
        pbVar12 = *(byte **)((int)ppbVar41 + (int)ppbVar35);
        if (pbVar12 == (byte *)0x0) goto LAB_0c933aa0;
LAB_0c9335d0:
        ppbVar19 = *(byte ***)pbVar12;
        *ppbVar15 = (byte *)ppbVar19;
        *(byte ***)pbVar12 = ppbVar15;
      }
      else {
        ppbVar11 = (byte **)((int)ppbVar33 * 2);
        if (ppbVar33 < (byte **)0x3) {
          ppbVar11 = (byte **)((int)ppbVar11 + 1);
        }
        else if (((uint)((int)ppbVar33 + -1) & (uint)ppbVar33) != 0) {
          ppbVar11 = (byte **)((int)ppbVar11 + 1);
        }
LAB_0c933996:
        fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
        ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
        if (ppbVar35 < ppbVar11) {
          ppbVar35 = ppbVar11;
        }
        if (ppbVar35 == (byte **)0x1) {
          if ((byte **)0x1 < ppbRam2013d830) {
            ppbVar35 = (byte **)0x2;
            goto LAB_0c933ef4;
          }
          ppbVar19 = (byte **)FUN_0c689664(8);
          if (ppbRam2013d82c != (byte **)0x0) {
            ppbVar35 = (byte **)0x2;
            ppbVar33 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar19;
            goto LAB_0c9339de;
          }
          ppbRam2013d82c = ppbVar19;
          *ppbVar19 = (byte *)0x0;
          ppbVar35 = (byte **)0x2;
          ppbRam2013d830 = (byte **)0x2;
LAB_0c9339f8:
          iVar9 = 4;
          do {
            ppbVar19 = ppbRam2013d82c;
            pbVar12 = (byte *)((int)ppbRam2013d82c + iVar9);
            pbVar12[0] = 0;
            ppbVar33 = ppbRam2013d834;
            pbVar12[1] = 0;
            pbVar12[2] = 0;
            pbVar12[3] = 0;
            iVar9 = iVar9 + 4;
          } while (iVar9 != (int)ppbVar35 * 4);
          if (ppbRam2013d834 != (byte **)0x0) {
            ppbVar19 = (byte **)((int)ppbVar35 + -1);
            ppbVar11 = (byte **)ppbRam2013d834[1];
            if (((uint)ppbVar19 & (uint)ppbVar35) != 0) {
              if (ppbVar35 <= ppbVar11) {
                ppbVar11 = (byte **)((int)ppbVar11 -
                                    (int)ppbVar35 * ((uint)ppbVar11 / (uint)ppbVar35));
              }
              ppbVar19 = (byte **)0x2013d834;
              ppbRam2013d82c[(int)ppbVar11] = (byte *)0x2013d834;
              ppbVar41 = (byte **)*ppbVar33;
joined_r0x0c933a30:
              if (ppbVar41 != (byte **)0x0) {
                do {
                  ppbVar42 = ppbRam2013d82c;
                  ppbVar28 = (byte **)ppbVar41[1];
                  if (ppbVar35 <= ppbVar28) {
                    ppbVar19 = (byte **)((uint)ppbVar28 / (uint)ppbVar35);
                    ppbVar28 = (byte **)((int)ppbVar28 - (int)ppbVar35 * (int)ppbVar19);
                  }
                  if (ppbVar28 != ppbVar11) {
                    if (ppbRam2013d82c[(int)ppbVar28] != (byte *)0x0) goto code_r0x0c933a40;
                    ppbRam2013d82c[(int)ppbVar28] = (byte *)ppbVar33;
                    ppbVar19 = ppbVar42;
                  }
                  ppbVar42 = (byte **)*ppbVar41;
                  ppbVar11 = ppbVar28;
                  ppbVar33 = ppbVar41;
                  ppbVar41 = ppbVar42;
                  if (ppbVar42 == (byte **)0x0) break;
                } while( true );
              }
              goto LAB_0c933a7a;
            }
LAB_0c9344fa:
            ppbVar33 = ppbRam2013d834;
            ppbRam2013d82c[(uint)ppbVar11 & (uint)ppbVar19] = (byte *)0x2013d834;
            uVar47 = (uint)ppbVar11 & (uint)ppbVar19;
            ppbVar11 = (byte **)*ppbVar33;
            while (ppbVar35 = ppbVar11, ppbVar35 != (byte **)0x0) {
              uVar36 = (uint)ppbVar35[1] & (uint)ppbVar19;
              if (uVar36 != uVar47) {
                if (ppbRam2013d82c[uVar36] == (byte *)0x0) {
                  ppbRam2013d82c[uVar36] = (byte *)ppbVar33;
                }
                else {
                  *ppbVar33 = *ppbVar35;
                  *ppbVar35 = *(byte **)ppbRam2013d82c[uVar36];
                  *(byte ***)ppbRam2013d82c[uVar36] = ppbVar35;
                  uVar36 = uVar47;
                  ppbVar35 = ppbVar33;
                }
              }
              uVar47 = uVar36;
              ppbVar33 = ppbVar35;
              ppbVar11 = (byte **)*ppbVar35;
            }
          }
        }
        else {
          ppbVar11 = (byte **)((int)ppbVar35 + -1);
          if (((uint)ppbVar11 & (uint)ppbVar35) != 0) {
            ppbVar35 = (byte **)FUN_0c14b6ec(ppbVar35);
          }
          if (ppbRam2013d830 < ppbVar35) {
            bVar44 = (byte **)0x3fffffff < ppbVar35;
            bVar43 = ppbVar35 == (byte **)0x40000000;
            ppbVar33 = ppbRam2013d830;
            if (bVar44) goto LAB_0c9357bc;
            ppbVar19 = (byte **)FUN_0c689664((int)ppbVar35 << 2);
            bVar43 = ppbRam2013d82c != (byte **)0x0;
            ppbVar33 = ppbRam2013d82c;
            ppbRam2013d82c = ppbVar19;
            if (bVar43) {
LAB_0c9339de:
              FUN_0c688864(ppbVar33,(int)ppbRam2013d830 << 2);
            }
            ppbVar19 = (byte **)0x0;
            ppbRam2013d830 = ppbVar35;
            *ppbRam2013d82c = (byte *)0x0;
            if (ppbVar35 != (byte **)0x1) goto LAB_0c9339f8;
            if (ppbRam2013d834 != (byte **)0x0) {
              ppbVar19 = (byte **)0x0;
              ppbVar11 = (byte **)ppbRam2013d834[1];
              goto LAB_0c9344fa;
            }
          }
          else {
LAB_0c933ef4:
            ppbVar11 = ppbVar35;
            ppbVar33 = ppbRam2013d830;
            if (ppbVar11 < ppbRam2013d830) {
              fVar46 = (float)FPRoundInt((float)uRam2013d838 / fRam2013d83c,0x20,1,0);
              ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
              if ((ppbRam2013d830 < (byte **)0x3) ||
                 (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) != 0)) {
                ppbVar35 = (byte **)FUN_0c14b6ec();
                if (ppbVar11 < ppbVar35) {
LAB_0c93400e:
                  ppbVar11 = ppbVar35;
                  if (ppbVar33 <= ppbVar35) goto LAB_0c933a7a;
                }
                else {
LAB_0c9346e0:
                  ppbVar35 = ppbRam2013d82c;
                  if (ppbVar11 == (byte **)0x0) {
                    if (ppbRam2013d82c == (byte **)0x0) {
                      ppbVar41 = (byte **)0x0;
                      ppbRam2013d82c = ppbVar11;
                    }
                    else {
                      ppbRam2013d82c = ppbVar11;
                      FUN_0c688864(ppbVar35,(int)ppbRam2013d830 << 2);
                      ppbVar41 = ppbRam2013d82c;
                    }
                    ppbVar33 = (byte **)0x0;
                    ppbVar35 = (byte **)((int)ppbVar34 << 2);
                    ppbRam2013d830 = ppbVar11;
                    goto LAB_0c9335c6;
                  }
                }
LAB_0c933f3a:
                bVar44 = (byte **)0x3fffffff < ppbVar11;
                bVar43 = ppbVar11 == (byte **)0x40000000;
                if (bVar44) goto LAB_0c9357bc;
              }
              else {
                if ((byte **)0x1 < ppbVar35) {
                  ppbVar19 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
                  ppbVar35 = (byte **)(1 << ((uint)ppbVar19 & 0xff));
                  if (ppbVar11 < ppbVar35) goto LAB_0c93400e;
                  goto LAB_0c933f3a;
                }
                if (ppbVar35 <= ppbVar11) goto LAB_0c9346e0;
                ppbVar11 = (byte **)0x1;
              }
              ppbStack_244 = ppbVar11;
              ppbVar33 = (byte **)FUN_0c689664((int)ppbVar11 * 4);
              ppbVar19 = ppbRam2013d82c;
              bVar43 = ppbRam2013d82c != (byte **)0x0;
              ppbRam2013d82c = ppbVar33;
              if (bVar43) {
                FUN_0c688864(ppbVar19,(int)ppbRam2013d830 << 2);
              }
              ppbVar19 = (byte **)0x0;
              ppbRam2013d830 = ppbStack_244;
              *ppbRam2013d82c = (byte *)0x0;
              if (ppbStack_244 == (byte **)0x1) {
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar33 = (byte **)ppbRam2013d834[1];
                  goto LAB_0c93549c;
                }
              }
              else {
                iVar9 = 4;
                do {
                  pbVar12 = (byte *)((int)ppbRam2013d82c + iVar9);
                  pbVar12[0] = 0;
                  ppbVar35 = ppbRam2013d834;
                  ppbVar41 = ppbRam2013d82c;
                  pbVar12[1] = 0;
                  pbVar12[2] = 0;
                  pbVar12[3] = 0;
                  iVar9 = iVar9 + 4;
                } while ((int)ppbVar11 * 4 - iVar9 != 0);
                if (ppbRam2013d834 != (byte **)0x0) {
                  ppbVar19 = (byte **)((int)ppbStack_244 + -1);
                  ppbVar33 = (byte **)ppbRam2013d834[1];
                  if (((uint)ppbVar19 & (uint)ppbStack_244) != 0) {
                    if (ppbStack_244 <= ppbVar33) {
                      ppbVar33 = (byte **)((int)ppbVar33 -
                                          (int)ppbStack_244 * ((uint)ppbVar33 / (uint)ppbStack_244))
                      ;
                    }
                    ppbRam2013d82c[(int)ppbVar33] = (byte *)0x2013d834;
                    ppbVar11 = (byte **)*ppbVar35;
                    ppbVar19 = ppbVar41;
joined_r0x0c933fae:
                    if (ppbVar11 != (byte **)0x0) {
                      do {
                        ppbVar19 = (byte **)ppbVar11[1];
                        if (ppbStack_244 <= ppbVar19) {
                          ppbVar19 = (byte **)((int)ppbVar19 -
                                              (int)ppbStack_244 *
                                              ((uint)ppbVar19 / (uint)ppbStack_244));
                        }
                        if (ppbVar19 != ppbVar33) {
                          if (ppbRam2013d82c[(int)ppbVar19] != (byte *)0x0) goto code_r0x0c933fc6;
                          ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar35;
                        }
                        ppbVar41 = (byte **)*ppbVar11;
                        ppbVar35 = ppbVar11;
                        ppbVar11 = ppbVar41;
                        ppbVar33 = ppbVar19;
                        if (ppbVar41 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c933a7a;
                  }
LAB_0c93549c:
                  ppbVar11 = ppbRam2013d834;
                  ppbRam2013d82c[(uint)ppbVar33 & (uint)ppbVar19] = (byte *)0x2013d834;
                  uVar47 = (uint)ppbVar33 & (uint)ppbVar19;
                  ppbVar33 = (byte **)*ppbVar11;
                  while (ppbVar35 = ppbVar33, ppbVar35 != (byte **)0x0) {
                    uVar36 = (uint)ppbVar35[1] & (uint)ppbVar19;
                    if (uVar36 != uVar47) {
                      if (ppbRam2013d82c[uVar36] == (byte *)0x0) {
                        ppbRam2013d82c[uVar36] = (byte *)ppbVar11;
                      }
                      else {
                        *ppbVar11 = *ppbVar35;
                        *ppbVar35 = *(byte **)ppbRam2013d82c[uVar36];
                        *(byte ***)ppbRam2013d82c[uVar36] = ppbVar35;
                        ppbVar35 = ppbVar11;
                        uVar36 = uVar47;
                      }
                    }
                    uVar47 = uVar36;
                    ppbVar11 = ppbVar35;
                    ppbVar33 = (byte **)*ppbVar35;
                  }
                }
              }
            }
          }
        }
LAB_0c933a7a:
        ppbVar33 = ppbRam2013d830;
        ppbVar41 = ppbRam2013d82c;
        if (((uint)((int)ppbRam2013d830 + -1) & (uint)ppbRam2013d830) == 0) {
          ppbVar34 = (byte **)((uint)ppbVar34 & (uint)((int)ppbRam2013d830 + -1));
LAB_0c933c68:
          ppbVar35 = (byte **)((int)ppbVar34 << 2);
          goto LAB_0c9335c6;
        }
        if (ppbVar34 < ppbRam2013d830) goto LAB_0c933c68;
        iVar9 = (int)ppbVar34 - (int)ppbRam2013d830 * ((uint)ppbVar34 / (uint)ppbRam2013d830);
        ppbVar35 = (byte **)(iVar9 * 4);
        pbVar12 = ppbRam2013d82c[iVar9];
        if (pbVar12 != (byte *)0x0) goto LAB_0c9335d0;
LAB_0c933aa0:
        ppbVar34 = ppbVar15;
        *ppbVar15 = (byte *)ppbRam2013d834;
        ppbRam2013d834 = ppbVar34;
        pbVar12 = (byte *)((int)ppbVar41 + (int)ppbVar35);
        pbVar12[0] = 0x34;
        ppbVar34 = ppbRam2013d82c;
        pbVar12[1] = 0xd8;
        pbVar12[2] = 0x13;
        pbVar12[3] = 0x20;
        if (*ppbVar15 != (byte *)0x0) {
          ppbVar19 = *(byte ***)(*ppbVar15 + 4);
          if (((uint)ppbVar33 & (uint)((int)ppbVar33 + -1)) == 0) {
            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar33 + -1));
          }
          else if (ppbVar33 <= ppbVar19) {
            ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar33 * ((uint)ppbVar19 / (uint)ppbVar33));
          }
          ppbRam2013d82c[(int)ppbVar19] = (byte *)ppbVar15;
          ppbVar19 = ppbVar34;
        }
      }
      uRam2013d838 = uRam2013d838 + 1;
joined_r0x0c933610:
      if (ppbVar27 == &pbStack_98) goto LAB_0c932e06;
      ppbVar27 = ppbVar27 + 7;
      ppbVar34 = (byte **)ppbVar27[-7];
      ppbVar33 = ppbRam2013d830;
    } while( true );
  }
  fVar46 = (float)FPRoundInt((float)(uRam2013d84c + 1) / fRam2013d850,0x20,1,0);
  ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
  if (ppbVar33 < (byte **)0x2) {
    ppbVar19 = (byte **)FUN_0c689664(8);
    if (ppbRam2013d840 != (byte **)0x0) {
      ppbVar33 = (byte **)0x2;
      ppbVar27 = ppbRam2013d840;
      ppbRam2013d840 = ppbVar19;
LAB_0c9340a0:
      FUN_0c688864(ppbVar27,(int)ppbRam2013d844 << 2);
      goto LAB_0c9340ae;
    }
    ppbRam2013d840 = ppbVar19;
    *ppbVar19 = (byte *)0x0;
    ppbVar33 = (byte **)0x2;
    ppbRam2013d844 = (byte **)0x2;
LAB_0c9340bc:
    iVar9 = 4;
    do {
      pbVar39 = (byte *)((int)ppbRam2013d840 + iVar9);
      pbVar39[0] = 0;
      ppbVar19 = ppbRam2013d848;
      pbVar39[1] = 0;
      pbVar39[2] = 0;
      pbVar39[3] = 0;
      iVar9 = iVar9 + 4;
    } while ((int)ppbVar33 * 4 - iVar9 != 0);
    if (ppbRam2013d848 != (byte **)0x0) {
      pbVar39 = (byte *)((int)ppbVar33 + -1);
      ppbVar27 = (byte **)ppbRam2013d848[1];
      if (((uint)pbVar39 & (uint)ppbVar33) != 0) {
        if (ppbVar33 <= ppbVar27) {
          ppbVar27 = (byte **)((int)ppbVar27 - (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
        }
        ppbRam2013d840[(int)ppbVar27] = (byte *)0x2013d848;
        ppbVar34 = (byte **)*ppbVar19;
joined_r0x0c9340f6:
        if (ppbVar34 != (byte **)0x0) {
          do {
            ppbVar11 = ppbVar34;
            ppbVar35 = (byte **)ppbVar11[1];
            if (ppbVar33 <= ppbVar35) {
              ppbVar35 = (byte **)((int)ppbVar35 - (int)ppbVar33 * ((uint)ppbVar35 / (uint)ppbVar33)
                                  );
            }
            if (ppbVar35 != ppbVar27) {
              if (ppbRam2013d840[(int)ppbVar35] != (byte *)0x0) goto code_r0x0c934108;
              ppbRam2013d840[(int)ppbVar35] = (byte *)ppbVar19;
            }
            ppbVar34 = (byte **)*ppbVar11;
            ppbVar19 = ppbVar11;
            ppbVar27 = ppbVar35;
            if ((byte **)*ppbVar11 == (byte **)0x0) break;
          } while( true );
        }
        goto LAB_0c934148;
      }
LAB_0c934726:
      ppbVar19 = ppbRam2013d848;
      ppbRam2013d840[(uint)pbVar39 & (uint)ppbVar27] = (byte *)0x2013d848;
      uVar47 = (uint)pbVar39 & (uint)ppbVar27;
      ppbVar33 = (byte **)*ppbVar19;
      while (ppbVar27 = ppbVar33, ppbVar27 != (byte **)0x0) {
        uVar36 = (uint)ppbVar27[1] & (uint)pbVar39;
        if (uVar36 != uVar47) {
          if (ppbRam2013d840[uVar36] == (byte *)0x0) {
            ppbRam2013d840[uVar36] = (byte *)ppbVar19;
          }
          else {
            *ppbVar19 = *ppbVar27;
            *ppbVar27 = *(byte **)ppbRam2013d840[uVar36];
            *(byte ***)ppbRam2013d840[uVar36] = ppbVar27;
            ppbVar27 = ppbVar19;
            uVar36 = uVar47;
          }
        }
        uVar47 = uVar36;
        ppbVar19 = ppbVar27;
        ppbVar33 = (byte **)*ppbVar27;
      }
    }
    goto LAB_0c934148;
  }
  if (ppbVar33 == (byte **)0x0) {
    ppbVar33 = (byte **)0x1;
  }
  ppbVar11 = (byte **)((int)ppbVar33 + -1);
  if (((uint)ppbVar11 & (uint)ppbVar33) != 0) goto LAB_0c9341f2;
LAB_0c934086:
  bVar44 = (byte **)0x3fffffff < ppbVar33;
  bVar43 = ppbVar33 == (byte **)0x40000000;
  if (!bVar44) {
    ppbVar19 = (byte **)FUN_0c689664((int)ppbVar33 << 2);
    bVar43 = ppbRam2013d840 != (byte **)0x0;
    ppbVar27 = ppbRam2013d840;
    ppbRam2013d840 = ppbVar19;
    if (bVar43) goto LAB_0c9340a0;
LAB_0c9340ae:
    pbVar39 = (byte *)0x0;
    ppbRam2013d844 = ppbVar33;
    *ppbRam2013d840 = (byte *)0x0;
    if (ppbVar33 != (byte **)0x1) goto LAB_0c9340bc;
    if (ppbRam2013d848 == (byte **)0x0) goto LAB_0c934148;
    ppbVar27 = (byte **)ppbRam2013d848[1];
    goto LAB_0c934726;
  }
LAB_0c9357bc:
  uVar7 = 0xc9357c1;
  heapcheck();
  iVar9 = iRam0000001f;
  ppbVar35 = ppbRam0000001b;
  ppbVar34 = ppbRam00000017;
  ppbVar27 = ppbRam00000013;
  piVar17 = &iStack_260;
  if (bVar44 && !bVar43) {
LAB_0c93582c:
    ppbVar19[(int)ppbVar11] = (byte *)ppbVar32;
  }
  else {
    bVar43 = false;
    pbVar12 = extraout_r1;
    piVar31 = &iStack_260;
    if (bVar44) {
LAB_0c935808:
      ppbVar27 = ppbVar33;
      if (!bVar44 || bVar43) {
        ppbVar11 = (byte **)((int)ppbVar11 - (int)ppbVar19 * (int)pbVar12);
      }
    }
    else {
      pbVar39 = (byte *)0x13;
      if (bVar44) goto LAB_0c93585c;
      uStack_264 = uVar7;
      puStack_268 = (undefined1 *)&iStack_260;
      ppbStack_26c = ppbVar33;
      ppbStack_270 = ppbVar32;
      piVar17 = (int *)auStack_288;
      piVar31 = (int *)auStack_288;
      uStack_274 = uRam00000023;
      uRam00000023 = 0x3f800000;
      ppbRam00000013 = (byte **)0x0;
      iRam0000001f = 0;
      ppbStack_284 = ppbVar27;
      ppbStack_280 = ppbRam00000017;
      ppbRam00000017 = (byte **)0x0;
      ppbStack_27c = ppbRam0000001b;
      ppbRam0000001b = (byte **)0x0;
      iStack_278 = iVar9;
      if (iVar9 == 0) goto LAB_0c935832;
      pbVar12 = (byte *)((int)ppbVar34 + -1);
      ppbVar11 = (byte **)ppbVar35[1];
      if (((uint)ppbVar34 & (uint)pbVar12) != 0) {
        bVar44 = ppbVar11 <= ppbVar34;
        bVar43 = ppbVar34 == ppbVar11;
        ppbVar19 = ppbVar34;
        ppbVar33 = ppbVar27;
        piVar31 = (int *)auStack_288;
        if (!bVar44 || bVar43) {
          pbVar12 = (byte *)((uint)ppbVar11 / (uint)ppbVar34);
          piVar31 = (int *)auStack_288;
        }
        goto LAB_0c935808;
      }
      ppbVar11 = (byte **)((uint)ppbVar11 & (uint)pbVar12);
    }
    ppbVar27[(int)ppbVar11] = (byte *)((int)piVar31 + 0xc);
    piVar17 = piVar31;
    if (iRam0000001f != 0) {
      ppbVar11 = (byte **)ppbRam0000001b[1];
      ppbVar32 = (byte **)0x1b;
      ppbVar19 = ppbRam00000013;
      if (((uint)ppbRam00000017 & (uint)((int)ppbRam00000017 + -1)) == 0) {
        ppbVar11 = (byte **)((uint)ppbVar11 & (uint)((int)ppbRam00000017 + -1));
      }
      else if (ppbRam00000017 <= ppbVar11) {
        ppbVar11 = (byte **)((int)ppbVar11 -
                            (int)ppbRam00000017 * ((uint)ppbVar11 / (uint)ppbRam00000017));
      }
      goto LAB_0c93582c;
    }
  }
  ppbVar35 = *(byte ***)((int)piVar17 + 0xc);
LAB_0c935832:
  if (ppbVar35 != (byte **)0x0) {
    ppbVar33 = (byte **)*ppbVar35;
    bVar1 = *(byte *)(ppbVar35 + 5);
    ppbVar32 = ppbVar35;
    piVar24 = piVar17;
    while( true ) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        pbVar12 = ppbVar32[5];
        pbVar39 = ppbVar32[7];
LAB_0c93585c:
        FUN_0c688864(pbVar39,(uint)pbVar12 & 0xfffffffe);
        FUN_0c688864(ppbVar32,0x24);
        ppbVar32 = ppbVar33;
        piVar17 = piVar24;
      }
      else {
        FUN_0c688864(ppbVar32,0x24);
        ppbVar32 = ppbVar33;
        piVar17 = piVar24;
      }
      if (ppbVar32 == (byte **)0x0) break;
      ppbVar33 = (byte **)*ppbVar32;
      bVar1 = *(byte *)(ppbVar32 + 5);
      piVar24 = piVar17;
    }
  }
  iVar9 = *(int *)((int)piVar17 + 4);
  *(undefined4 *)((int)piVar17 + 4) = 0;
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,*(int *)((int)piVar17 + 8) << 2);
  }
  return;
LAB_0c932298:
  pbVar37 = *(byte **)(pbStack_58 + 0x10);
  puStack_60 = (uint *)(pbStack_54 + 8);
  pbVar6 = pbStack_5c;
  pbVar13 = pbStack_5c;
  if (pbVar37 != (byte *)0x0) {
    if ((pbStack_54[8] & 1) == 0) {
      pbVar26 = (byte *)(uint)(pbStack_54[8] >> 1);
      pbVar40 = pbStack_54 + 9;
      do {
        while( true ) {
          pbVar6 = pbVar37;
          if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
            pbVar37 = *(byte **)(pbVar6 + 0x14);
            pbVar12 = *(byte **)(pbVar6 + 0x18);
          }
          else {
            pbVar37 = (byte *)(uint)(pbVar6[0x10] >> 1);
            pbVar12 = pbVar6 + 0x11;
          }
          pbVar39 = pbVar26;
          if (pbVar37 <= pbVar26) {
            pbVar39 = pbVar37;
          }
          iVar9 = FUN_0c130b48(pbVar40,pbVar12,pbVar39);
          if (iVar9 != 0) break;
          if (pbVar26 < pbVar37) goto LAB_0c93234c;
LAB_0c93232e:
          iVar9 = FUN_0c130b48(pbVar12,pbVar40,pbVar39);
          if (iVar9 == 0) {
            if (pbVar26 <= pbVar37) goto LAB_0c932286;
            pbVar37 = *(byte **)(pbVar6 + 4);
          }
          else {
            if (-1 < iVar9) goto LAB_0c932286;
            pbVar37 = *(byte **)(pbVar6 + 4);
          }
          if (pbVar37 == (byte *)0x0) goto LAB_0c932360;
          pbVar13 = pbVar6 + 4;
        }
        if (-1 < iVar9) goto LAB_0c93232e;
LAB_0c93234c:
        pbVar37 = *(byte **)pbVar6;
        pbVar13 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
    else {
      pbVar26 = *(byte **)(pbStack_54 + 0xc);
      uVar7 = *(undefined4 *)(pbStack_54 + 0x10);
LAB_0c9322b8:
      do {
        pbVar6 = pbVar37;
        if ((int)((uint)pbVar6[0x10] << 0x1f) < 0) {
          pbVar37 = *(byte **)(pbVar6 + 0x14);
          pbVar39 = *(byte **)(pbVar6 + 0x18);
        }
        else {
          pbVar37 = (byte *)(uint)(pbVar6[0x10] >> 1);
          pbVar39 = pbVar6 + 0x11;
        }
        pbVar12 = pbVar37;
        if (pbVar26 <= pbVar37) {
          pbVar12 = pbVar26;
        }
        iVar9 = FUN_0c130b48(uVar7,pbVar39,pbVar12);
        if (iVar9 == 0) {
          if (pbVar37 <= pbVar26) goto FUN_0c932274;
        }
        else if (-1 < iVar9) {
FUN_0c932274:
          iVar9 = FUN_0c130b48(pbVar39,uVar7,pbVar12);
          if (iVar9 == 0) {
            if (pbVar26 <= pbVar37) goto LAB_0c932286;
          }
          else if (-1 < iVar9) goto LAB_0c932286;
          if (*(byte **)(pbVar6 + 4) == (byte *)0x0) goto LAB_0c932360;
          pbVar37 = *(byte **)(pbVar6 + 4);
          pbVar13 = pbVar6 + 4;
          goto LAB_0c9322b8;
        }
        pbVar37 = *(byte **)pbVar6;
        pbVar13 = pbVar6;
      } while (*(byte **)pbVar6 != (byte *)0x0);
    }
  }
  goto LAB_0c932366;
LAB_0c932286:
  if (*(int *)pbVar13 != 0) goto LAB_0c93228c;
  goto LAB_0c932366;
LAB_0c932360:
  pbVar13 = pbVar6 + 4;
LAB_0c932366:
  piVar24 = (int *)FUN_0c689664(0x1c);
  if ((int)((uint)(byte)*puStack_60 << 0x1f) < 0) {
    pbVar37 = *(byte **)((int)puStack_60 + 4);
    uVar7 = *(undefined4 *)((int)puStack_60 + 8);
    uVar49 = CONCAT44(pbStack_58,uVar7);
    if (pbVar37 < (byte *)0xb) {
      *(char *)(piVar24 + 4) = (char)((int)pbVar37 << 1);
      iVar9 = (int)piVar24 + 0x11;
    }
    else {
      if ((byte *)0xffffffef < pbVar37) goto LAB_0c932a46;
      puStack_60 = (uint *)((uint)(pbVar37 + 0x10) & 0xfffffff0);
      iVar9 = FUN_0c689664(puStack_60);
      piVar24[6] = iVar9;
      piVar24[4] = (uint)puStack_60 | 1;
      piVar24[5] = (int)pbVar37;
    }
    func_0x0ca00680(iVar9,uVar7,pbVar37 + 1);
  }
  else {
    iVar9 = *(int *)((int)puStack_60 + 4);
    iVar25 = *(int *)((int)puStack_60 + 8);
    piVar24[4] = *puStack_60;
    piVar24[5] = iVar9;
    piVar24[6] = iVar25;
  }
  *piVar24 = 0;
  piVar24[1] = 0;
  piVar24[2] = (int)pbVar6;
  *(int **)pbVar13 = piVar24;
  if (**(int **)(pbStack_58 + 0xc) != 0) {
    *(int *)(pbStack_58 + 0xc) = **(int **)(pbStack_58 + 0xc);
    piVar24 = *(int **)pbVar13;
  }
  piVar17 = *(int **)(pbStack_58 + 0x10);
  bVar43 = piVar17 == piVar24;
  pbVar37 = pbStack_58;
  if (bVar43) {
    pbVar37 = (byte *)0x1;
  }
  uVar20 = SUB41(pbVar37,0);
  if (!bVar43) {
    uVar20 = 0;
  }
  *(undefined1 *)(piVar24 + 3) = uVar20;
  if (!bVar43) {
    do {
      piVar31 = (int *)piVar24[2];
      if ((char)piVar31[3] != '\0') break;
      piVar18 = (int *)piVar31[2];
      piVar30 = (int *)*piVar18;
      if (piVar31 == piVar30) {
        piVar30 = (int *)piVar18[1];
        if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
          if ((int *)*piVar31 != piVar24) {
            piVar24 = (int *)piVar31[1];
            iVar9 = *piVar24;
            piVar31[1] = iVar9;
            if (iVar9 != 0) {
              *(int **)(iVar9 + 8) = piVar31;
              piVar18 = (int *)piVar31[2];
            }
            piVar24[2] = (int)piVar18;
            piVar17 = (int *)*piVar18;
            if (piVar31 == piVar17) {
              *piVar18 = (int)piVar24;
            }
            if (piVar31 != piVar17) {
              piVar18[1] = (int)piVar24;
            }
            *piVar24 = (int)piVar31;
            piVar31[2] = (int)piVar24;
            piVar18 = (int *)piVar24[2];
            piVar31 = piVar24;
          }
          *(undefined1 *)(piVar31 + 3) = 1;
          iVar25 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar9 = *(int *)(iVar25 + 4);
          *piVar18 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar18;
          }
          piVar17 = (int *)piVar18[2];
          *(int **)(iVar25 + 8) = piVar17;
          piVar24 = (int *)*piVar17;
          if (piVar24 == piVar18) {
            *piVar17 = iVar25;
          }
          if (piVar24 != piVar18) {
            piVar17[1] = iVar25;
          }
          *(int **)(iVar25 + 4) = piVar18;
          piVar18[2] = iVar25;
          break;
        }
      }
      else if ((piVar30 == (int *)0x0) || ((char)piVar30[3] != '\0')) {
        if ((int *)*piVar31 == piVar24) {
          iVar9 = piVar24[1];
          *piVar31 = iVar9;
          if (iVar9 != 0) {
            *(int **)(iVar9 + 8) = piVar31;
            piVar18 = (int *)piVar31[2];
          }
          piVar24[2] = (int)piVar18;
          piVar17 = (int *)*piVar18;
          if (piVar31 == piVar17) {
            *piVar18 = (int)piVar24;
          }
          if (piVar31 != piVar17) {
            piVar18[1] = (int)piVar24;
          }
          piVar24[1] = (int)piVar31;
          piVar31[2] = (int)piVar24;
          piVar18 = (int *)piVar24[2];
          piVar31 = piVar24;
        }
        *(undefined1 *)(piVar31 + 3) = 1;
        piVar24 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar9 = *piVar24;
        piVar18[1] = iVar9;
        if (iVar9 != 0) {
          *(int **)(iVar9 + 8) = piVar18;
        }
        puVar8 = (undefined4 *)piVar18[2];
        piVar24[2] = (int)puVar8;
        piVar17 = (int *)*puVar8;
        if (piVar17 == piVar18) {
          *puVar8 = piVar24;
        }
        if (piVar17 != piVar18) {
          puVar8[1] = piVar24;
        }
        *piVar24 = (int)piVar18;
        piVar18[2] = (int)piVar24;
        *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
        goto LAB_0c93228c;
      }
      *(undefined1 *)(piVar31 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar17 == piVar18;
      *(undefined1 *)(piVar30 + 3) = 1;
      piVar24 = piVar18;
    } while (piVar17 != piVar18);
  }
  *(int *)(pbStack_58 + 0x14) = *(int *)(pbStack_58 + 0x14) + 1;
LAB_0c93228c:
  pbStack_54 = *(byte **)pbStack_54;
  if (pbStack_54 == (byte *)0x0) {
    return;
  }
  goto LAB_0c932298;
joined_r0x0c9334d0:
  if (ppbVar27 == ppbStack_250) goto LAB_0c932b98;
LAB_0c9333ec:
  ppbVar27 = ppbVar27 + 7;
  ppbVar33 = (byte **)ppbVar27[-7];
  ppbVar32 = ppbRam2013d844;
  goto joined_r0x0c933394;
code_r0x0c933e8e:
  *ppbVar34 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d840[(int)ppbVar15];
  *(byte ***)ppbRam2013d840[(int)ppbVar15] = ppbVar19;
  ppbVar11 = (byte **)*ppbVar34;
  goto joined_r0x0c933e76;
code_r0x0c933baa:
  *ppbVar11 = *ppbVar19;
  *ppbVar19 = *(byte **)ppbRam2013d840[(int)ppbVar41];
  *(byte ***)ppbRam2013d840[(int)ppbVar41] = ppbVar19;
  ppbVar34 = (byte **)*ppbVar11;
  ppbVar19 = ppbVar11;
  goto joined_r0x0c933b86;
code_r0x0c934108:
  *ppbVar19 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d840[(int)ppbVar35];
  *(byte ***)ppbRam2013d840[(int)ppbVar35] = ppbVar11;
  ppbVar34 = (byte **)*ppbVar19;
  goto joined_r0x0c9340f6;
code_r0x0c9349fa:
  *ppbVar19 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d82c[(int)ppbVar42];
  *(byte ***)ppbRam2013d82c[(int)ppbVar42] = ppbVar41;
  ppbVar15 = (byte **)*ppbVar19;
  goto joined_r0x0c9349dc;
code_r0x0c933fc6:
  *ppbVar35 = *ppbVar11;
  *ppbVar11 = *(byte **)ppbRam2013d82c[(int)ppbVar19];
  ppbVar19 = (byte **)ppbRam2013d82c[(int)ppbVar19];
  *ppbVar19 = (byte *)ppbVar11;
  ppbVar11 = (byte **)*ppbVar35;
  goto joined_r0x0c933fae;
code_r0x0c933a40:
  *ppbVar33 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d82c[(int)ppbVar28];
  ppbVar19 = ppbRam2013d82c;
  *(byte ***)ppbRam2013d82c[(int)ppbVar28] = ppbVar41;
  ppbVar41 = (byte **)*ppbVar33;
  goto joined_r0x0c933a30;
code_r0x0c9331ea:
  *piVar31 = *piVar30;
  *piVar30 = **(int **)(*piVar17 + (int)ppbVar34 * 4);
  **(undefined4 **)(*piVar17 + (int)ppbVar34 * 4) = piVar30;
  piVar30 = (int *)*piVar31;
  goto joined_r0x0c9331d8;
code_r0x0c9338f0:
  *piVar30 = *piVar22;
  *piVar22 = **(int **)(*piVar17 + (int)ppbVar27 * 4);
  **(undefined4 **)(*piVar17 + (int)ppbVar27 * 4) = piVar22;
  piVar18 = (int *)*piVar30;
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
  uVar7 = uRam2cc991e8;
  puStack_1f4 = &UNK_0c9f04c9;
  uStack_1fc = 0x14;
  *puStack_1f8 = uRam2cc991e4;
  uVar5 = uRam2cc991f4;
  puStack_1f8[1] = uVar7;
  puStack_1f8[2] = uVar2;
  puStack_1f8[3] = uVar3;
  puStack_1f8[4] = uVar5;
  pbStack_200 = (byte *)0x21;
  uStack_1f0 = 2;
  pbVar12 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[6] = (byte *)0x13;
  pbVar12[0x13] = 0;
  ppbVar19[5] = (byte *)0x21;
  ppbVar19[7] = pbVar12;
  ppbVar19[8] = &UNK_0c9ef909;
  *(byte *)(ppbVar19 + 9) = 2;
  uVar3 = uRam2cc991d8;
  uVar2 = uRam2cc991d4;
  uVar7 = uRam2cc991d0;
  *(undefined4 *)(pbVar12 + 0xc) = uRam2cc991dc;
  uVar4 = uRam2cc991e0;
  *(undefined4 *)pbVar12 = uVar7;
  *(undefined2 *)(pbVar12 + 0x10) = uVar4;
  bVar1 = bRam2cc991e2;
  *(undefined4 *)(pbVar12 + 4) = uVar2;
  *(undefined4 *)(pbVar12 + 8) = uVar3;
  pbVar12[0x12] = bVar1;
  pbVar12 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[0xb] = (byte *)0x12;
  pbVar12[0x12] = 0;
  ppbVar19[10] = (byte *)0x21;
  ppbVar19[0xc] = pbVar12;
  ppbVar19[0xd] = &UNK_0c9f05b5;
  *(byte *)(ppbVar19 + 0xe) = 2;
  uVar3 = uRam2cc991c4;
  uVar2 = uRam2cc991c0;
  uVar7 = uRam2cc991bc;
  *(undefined4 *)(pbVar12 + 0xc) = uRam2cc991c8;
  uVar4 = uRam2cc991cc;
  *(undefined4 *)pbVar12 = uVar7;
  *(undefined4 *)(pbVar12 + 4) = uVar2;
  *(undefined4 *)(pbVar12 + 8) = uVar3;
  *(undefined2 *)(pbVar12 + 0x10) = uVar4;
  pbVar12 = (byte *)FUN_0c689664(0x20);
  ppbVar19 = ppbStack_250;
  ppbStack_250[0xf] = (byte *)0x21;
  piVar17 = _FUN_0c933190;
  pbVar12[0x11] = 0;
  *(byte *)(ppbVar19 + 0x13) = 2;
  ppbVar19[0x12] = &UNK_0c9ef925;
  ppbVar19[0x11] = pbVar12;
  ppbVar19[0x10] = (byte *)0x11;
  uVar3 = uRam2cc991b0;
  uVar2 = uRam2cc991ac;
  uVar7 = uRam2cc991a8;
  iVar9 = piVar17[1];
  *(undefined4 *)(pbVar12 + 0xc) = uRam2cc991b4;
  bVar1 = bRam2cc991b8;
  *(undefined4 *)pbVar12 = uVar7;
  *(undefined4 *)(pbVar12 + 4) = uVar2;
  *(undefined4 *)(pbVar12 + 8) = uVar3;
  pbVar12[0x10] = bVar1;
  if (iVar9 == 0) {
LAB_0c933616:
    ppbStack_24c = ppbStack_250;
LAB_0c93361a:
    ppbStack_244 = (byte **)((int)ppbStack_24c + 1);
    if (-1 < (int)((uint)*(byte *)ppbStack_24c << 0x1f)) goto LAB_0c9337c6;
LAB_0c933630:
    uVar36 = *(uint *)((int)ppbStack_244 + 3);
    ppbVar19 = *(byte ***)((int)ppbStack_244 + 7);
    uVar47 = uVar36;
    if (uVar36 < 4) goto LAB_0c9337da;
LAB_0c933640:
    ppbVar33 = (byte **)((uVar36 - 4 & 0xfffffffc) + 4 + (int)ppbVar19);
    ppbVar27 = ppbVar19;
    uVar10 = uVar36;
    do {
      ppbVar32 = ppbVar27 + 1;
      uVar10 = uVar10 * 0x5bd1e995 ^
               ((int)*ppbVar27 * 0x5bd1e995 ^ (uint)((int)*ppbVar27 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      ppbVar27 = ppbVar32;
    } while (ppbVar32 != ppbVar33);
    uVar47 = uVar36 & 3;
    if (uVar47 == 2) goto LAB_0c9337e6;
LAB_0c933676:
    if (uVar47 == 3) {
      uVar10 = uVar10 ^ (uint)*(byte *)((int)ppbVar33 + 2) << 0x10 ^
               (uint)*(byte *)((int)ppbVar33 + 1) << 8;
    }
    else if (uVar47 != 1) goto LAB_0c933688;
    do {
      uVar10 = (*(byte *)ppbVar33 ^ uVar10) * 0x5bd1e995;
LAB_0c933688:
      uVar47 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
      ppbVar34 = (byte **)piVar17[1];
      ppbVar32 = (byte **)(uVar47 ^ uVar47 >> 0xf);
      ppbVar33 = ppbStack_25c;
      ppbVar27 = ppbStack_258;
      if (ppbVar34 == (byte **)0x0) {
        ppbStack_248 = (byte **)0x0;
      }
      else {
        ppbStack_25c = (byte **)((int)ppbVar34 + -1);
        ppbStack_254 = (byte **)((uint)ppbVar34 & (uint)ppbStack_25c);
        if (ppbStack_254 == (byte **)0x0) {
          ppbVar11 = (byte **)((uint)ppbVar32 & (uint)ppbStack_25c);
        }
        else {
          ppbVar11 = ppbVar32;
          if (ppbVar34 <= ppbVar32) {
            ppbVar11 = (byte **)((int)ppbVar32 - (int)ppbVar34 * ((uint)ppbVar32 / (uint)ppbVar34));
          }
        }
        ppbStack_248 = (byte **)((int)ppbVar11 << 2);
        piVar31 = *(int **)(*piVar17 + (int)ppbVar11 * 4);
        if (piVar31 != (int *)0x0) {
          for (piVar31 = (int *)*piVar31; ppbStack_258 = ppbVar19, piVar31 != (int *)0x0;
              piVar31 = (int *)*piVar31) {
            ppbVar19 = (byte **)piVar31[1];
            if (ppbVar32 != ppbVar19) {
              ppbVar33 = ppbStack_25c;
              ppbVar27 = ppbStack_258;
              if (ppbStack_254 == (byte **)0x0) {
                do {
                  if ((ppbVar11 != (byte **)((uint)ppbVar19 & (uint)ppbStack_25c)) ||
                     (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0)) goto LAB_0c933718;
                  ppbVar19 = (byte **)piVar31[1];
                } while (ppbVar32 != ppbVar19);
              }
              else {
                do {
                  if (ppbVar34 <= ppbVar19) {
                    ppbVar19 = (byte **)((int)ppbVar19 -
                                        (int)ppbVar34 * ((uint)ppbVar19 / (uint)ppbVar34));
                  }
                  if ((ppbVar11 != ppbVar19) || (piVar31 = (int *)*piVar31, piVar31 == (int *)0x0))
                  goto LAB_0c933718;
                  ppbVar19 = (byte **)piVar31[1];
                } while (ppbVar32 != ppbVar19);
              }
            }
            bVar1 = *(byte *)(piVar31 + 2);
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              if ((piVar31[3] == uVar36) &&
                 (iVar9 = FUN_0c130b48(piVar31[4],ppbStack_258,uVar36), iVar9 == 0))
              goto LAB_0c9337a4;
            }
            else if (uVar36 == bVar1 >> 1) {
              if (uVar36 == 0) goto LAB_0c9337a4;
              pbVar39 = (byte *)((int)ppbStack_258 + -1);
              pbVar12 = (byte *)(piVar31 + 2);
              while( true ) {
                pbVar12 = pbVar12 + 1;
                pbVar39 = pbVar39 + 1;
                if (*pbVar12 != *pbVar39) break;
                if ((byte *)((int)(piVar31 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar12)) ==
                    (byte *)0x0) goto LAB_0c9337a4;
              }
            }
            ppbVar19 = ppbStack_258;
            ppbVar33 = ppbStack_25c;
            ppbVar27 = ppbStack_258;
          }
        }
      }
LAB_0c933718:
      ppbStack_258 = ppbVar27;
      ppbStack_25c = ppbVar33;
      piVar31 = (int *)FUN_0c689664(0x1c);
      ppbVar33 = (byte **)(piVar31 + 2);
      if (ppbVar33 != (byte **)0x0) {
        ppbVar11 = (byte **)((uint)*(byte *)((int)ppbStack_244 + -1) << 0x1f);
        if ((int)ppbVar11 < 0) {
          uVar47 = *(uint *)((int)ppbStack_244 + 3);
          ppbVar27 = *(byte ***)((int)ppbStack_244 + 7);
          if (uVar47 < 0xb) {
            *(char *)(piVar31 + 2) = (char)(uVar47 << 1);
            iVar9 = (int)piVar31 + 9;
          }
          else {
            bVar44 = 0xffffffee < uVar47;
            bVar43 = uVar47 == 0xffffffef;
            ppbVar19 = ppbStack_244;
            ppbStack_258 = ppbVar27;
            if (0xffffffef < uVar47) goto LAB_0c9357bc;
            ppbStack_254 = (byte **)(uVar47 + 0x10 & 0xfffffff0);
            iVar9 = FUN_0c689664(ppbStack_254);
            piVar31[4] = iVar9;
            piVar31[2] = (uint)ppbStack_254 | 1;
            piVar31[3] = uVar47;
            ppbVar27 = ppbStack_258;
          }
          func_0x0ca00680(iVar9,ppbVar27,uVar47 + 1);
        }
        else {
          iVar9 = *(int *)((int)ppbStack_244 + 3);
          iVar25 = *(int *)((int)ppbStack_244 + 7);
          *ppbVar33 = *(byte **)((int)ppbStack_244 + -1);
          piVar31[3] = iVar9;
          piVar31[4] = iVar25;
        }
        iVar9 = *(int *)((int)ppbStack_244 + 0xf);
        piVar31[5] = *(int *)((int)ppbStack_244 + 0xb);
        piVar31[6] = iVar9;
      }
      fVar46 = (float)piVar17[4];
      fVar48 = (float)(piVar17[3] + 1);
      fVar45 = (float)ppbVar34 * fVar46;
      ppbVar19 = (byte **)0x0;
      piVar31[1] = (int)ppbVar32;
      *piVar31 = 0;
      if (fVar48 == fVar45 || fVar48 < fVar45 != (NAN(fVar48) || NAN(fVar45))) {
        if (ppbVar34 == (byte **)0x0) {
          ppbVar27 = (byte **)0x1;
          goto LAB_0c93383a;
        }
        iVar9 = *piVar17;
LAB_0c933788:
        piVar30 = *(int **)(iVar9 + (int)ppbStack_248);
        if (piVar30 == (int *)0x0) goto LAB_0c933956;
LAB_0c933790:
        *piVar31 = *piVar30;
        *piVar30 = (int)piVar31;
      }
      else {
        ppbVar27 = (byte **)((int)ppbVar34 * 2);
        if (ppbVar34 < (byte **)0x3) {
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        }
        else if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) != 0) {
          ppbVar27 = (byte **)((int)ppbVar27 + 1);
        }
LAB_0c93383a:
        fVar46 = (float)FPRoundInt(fVar48 / fVar46,0x20,1,0);
        ppbVar33 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
        if (ppbVar33 < ppbVar27) {
          ppbVar33 = ppbVar27;
        }
        if (ppbVar33 == (byte **)0x1) {
          ppbVar34 = (byte **)piVar17[1];
          if ((byte **)0x1 < ppbVar34) {
            ppbVar33 = (byte **)0x2;
            ppbVar11 = (byte **)0x1;
            goto LAB_0c933c7a;
          }
          puVar8 = (undefined4 *)FUN_0c689664(8);
          iVar9 = *piVar17;
          *piVar17 = (int)puVar8;
          if (iVar9 != 0) {
            ppbVar33 = (byte **)0x2;
            goto FUN_0c933884;
          }
          ppbVar33 = (byte **)0x2;
          *puVar8 = 0;
          piVar17[1] = 2;
LAB_0c9338a0:
          iVar9 = 4;
          do {
            *(undefined4 *)(*piVar17 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)ppbVar33 * 4 - iVar9 != 0);
          piVar30 = (int *)piVar17[2];
          if (piVar30 != (int *)0x0) {
            pbVar12 = (byte *)((int)ppbVar33 + -1);
            ppbVar19 = (byte **)piVar30[1];
            if (((uint)pbVar12 & (uint)ppbVar33) != 0) {
              if (ppbVar33 <= ppbVar19) {
                ppbVar19 = (byte **)((int)ppbVar19 -
                                    (int)ppbVar33 * ((uint)ppbVar19 / (uint)ppbVar33));
              }
              *(undefined4 *)(*piVar17 + (int)ppbVar19 * 4) = 0x2013d820;
              piVar18 = (int *)*piVar30;
joined_r0x0c9338de:
              if (piVar18 != (int *)0x0) {
                do {
                  piVar22 = piVar18;
                  ppbVar27 = (byte **)piVar22[1];
                  if (ppbVar33 <= ppbVar27) {
                    ppbVar27 = (byte **)((int)ppbVar27 -
                                        (int)ppbVar33 * ((uint)ppbVar27 / (uint)ppbVar33));
                  }
                  if (ppbVar27 != ppbVar19) {
                    if (*(int *)(*piVar17 + (int)ppbVar27 * 4) != 0) goto code_r0x0c9338f0;
                    *(int **)(*piVar17 + (int)ppbVar27 * 4) = piVar30;
                  }
                  piVar18 = (int *)*piVar22;
                  piVar30 = piVar22;
                  ppbVar19 = ppbVar27;
                  if ((int *)*piVar22 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c93392c;
            }
LAB_0c934406:
            *(undefined4 *)(*piVar17 + ((uint)ppbVar19 & (uint)pbVar12) * 4) = 0x2013d820;
            uVar47 = (uint)ppbVar19 & (uint)pbVar12;
            piVar18 = (int *)*piVar30;
            while (piVar22 = piVar18, piVar22 != (int *)0x0) {
              uVar36 = piVar22[1] & (uint)pbVar12;
              if (uVar36 != uVar47) {
                if (*(int *)(*piVar17 + uVar36 * 4) == 0) {
                  *(int **)(*piVar17 + uVar36 * 4) = piVar30;
                }
                else {
                  *piVar30 = *piVar22;
                  *piVar22 = **(int **)(*piVar17 + uVar36 * 4);
                  **(undefined4 **)(*piVar17 + uVar36 * 4) = piVar22;
                  piVar22 = piVar30;
                  uVar36 = uVar47;
                }
              }
              uVar47 = uVar36;
              piVar30 = piVar22;
              piVar18 = (int *)*piVar22;
            }
          }
LAB_0c93392c:
          ppbVar34 = (byte **)piVar17[1];
        }
        else {
          ppbVar11 = (byte **)((int)ppbVar33 + -1);
          if (((uint)ppbVar11 & (uint)ppbVar33) != 0) {
            ppbVar33 = (byte **)FUN_0c14b6ec(ppbVar33);
          }
          ppbVar34 = (byte **)piVar17[1];
          if (ppbVar34 < ppbVar33) {
            bVar44 = (byte **)0x3fffffff < ppbVar33;
            bVar43 = ppbVar33 == (byte **)0x40000000;
            if (!bVar44) {
              puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar33 << 2);
              iVar9 = *piVar17;
              *piVar17 = (int)puVar8;
              if (iVar9 != 0) {
FUN_0c933884:
                FUN_0c688864(iVar9,piVar17[1] << 2);
                puVar8 = (undefined4 *)*piVar17;
              }
              pbVar12 = (byte *)0x0;
              piVar17[1] = (int)ppbVar33;
              *puVar8 = 0;
              if (ppbVar33 != (byte **)0x1) goto LAB_0c9338a0;
              piVar30 = (int *)piVar17[2];
              if (piVar30 != (int *)0x0) {
                ppbVar19 = (byte **)piVar30[1];
                goto LAB_0c934406;
              }
              goto LAB_0c93392c;
            }
            goto LAB_0c9357bc;
          }
LAB_0c933c7a:
          if (ppbVar33 < ppbVar34) {
            fVar46 = (float)FPRoundInt((float)(uint)piVar17[3] / (float)piVar17[4],0x20,1,0);
            ppbVar35 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
            ppbVar27 = ppbVar33;
            if ((ppbVar34 < (byte **)0x3) ||
               (ppbVar11 = (byte **)((int)ppbVar34 + -1), ((uint)ppbVar11 & (uint)ppbVar34) != 0)) {
              ppbVar35 = (byte **)FUN_0c14b6ec();
              if (ppbVar33 < ppbVar35) {
LAB_0c933d98:
                ppbVar27 = ppbVar35;
                if (ppbVar34 <= ppbVar35) goto LAB_0c93392c;
              }
              else {
LAB_0c93467e:
                if (ppbVar33 == (byte **)0x0) {
                  iVar9 = *piVar17;
                  *piVar17 = 0;
                  if (iVar9 == 0) {
                    piVar17[1] = 0;
                    iVar9 = 0;
                  }
                  else {
                    FUN_0c688864(iVar9,piVar17[1] << 2);
                    iVar9 = *piVar17;
                    piVar17[1] = 0;
                  }
                  ppbStack_248 = (byte **)((int)ppbVar32 << 2);
                  ppbVar34 = (byte **)0x0;
                  goto LAB_0c933788;
                }
              }
LAB_0c933cc4:
              bVar44 = (byte **)0x3fffffff < ppbVar27;
              bVar43 = ppbVar27 == (byte **)0x40000000;
              if (bVar44) goto LAB_0c9357bc;
            }
            else {
              if ((byte **)0x1 < ppbVar35) {
                ppbVar11 = (byte **)(0x20 - LZCOUNT((byte *)((int)ppbVar35 + -1)));
                ppbVar35 = (byte **)(1 << ((uint)ppbVar11 & 0xff));
                if (ppbVar33 < ppbVar35) goto LAB_0c933d98;
                goto LAB_0c933cc4;
              }
              if (ppbVar35 <= ppbVar33) goto LAB_0c93467e;
              ppbVar27 = (byte **)0x1;
            }
            puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar27 * 4);
            iVar9 = *piVar17;
            *piVar17 = (int)puVar8;
            if (iVar9 == 0) {
              piVar17[1] = (int)ppbVar27;
            }
            else {
              FUN_0c688864(iVar9,piVar17[1] << 2);
              puVar8 = (undefined4 *)*piVar17;
              piVar17[1] = (int)ppbVar27;
            }
            pbVar12 = (byte *)0x0;
            *puVar8 = 0;
            if (ppbVar27 == (byte **)0x1) {
              piVar30 = (int *)piVar17[2];
              if (piVar30 != (int *)0x0) {
                ppbVar19 = (byte **)piVar30[1];
LAB_0c935576:
                *(undefined4 *)(*piVar17 + ((uint)ppbVar19 & (uint)pbVar12) * 4) = 0x2013d820;
                uVar47 = (uint)ppbVar19 & (uint)pbVar12;
                piVar18 = (int *)*piVar30;
                while (piVar22 = piVar18, piVar22 != (int *)0x0) {
                  uVar36 = piVar22[1] & (uint)pbVar12;
                  if (uVar36 != uVar47) {
                    if (*(int *)(*piVar17 + uVar36 * 4) == 0) {
                      *(int **)(*piVar17 + uVar36 * 4) = piVar30;
                    }
                    else {
                      *piVar30 = *piVar22;
                      *piVar22 = **(undefined4 **)(*piVar17 + uVar36 * 4);
                      **(int **)(*piVar17 + uVar36 * 4) = (int)piVar22;
                      piVar22 = piVar30;
                      uVar36 = uVar47;
                    }
                  }
                  uVar47 = uVar36;
                  piVar30 = piVar22;
                  piVar18 = (int *)*piVar22;
                }
              }
            }
            else {
              iVar9 = 4;
              do {
                *(undefined4 *)(*piVar17 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)ppbVar27 * 4 != iVar9);
              piVar30 = (int *)piVar17[2];
              if (piVar30 != (int *)0x0) {
                pbVar12 = (byte *)((int)ppbVar27 + -1);
                ppbVar19 = (byte **)piVar30[1];
                if (((uint)pbVar12 & (uint)ppbVar27) == 0) goto LAB_0c935576;
                if (ppbVar27 <= ppbVar19) {
                  ppbVar19 = (byte **)((int)ppbVar19 -
                                      (int)ppbVar27 * ((uint)ppbVar19 / (uint)ppbVar27));
                }
                *(undefined4 *)(*piVar17 + (int)ppbVar19 * 4) = 0x2013d820;
LAB_0c933d40:
                ppbVar33 = ppbVar19;
                piVar18 = piVar30;
                piVar30 = (int *)*piVar18;
                if (piVar30 != (int *)0x0) {
                  while( true ) {
                    ppbVar19 = (byte **)piVar30[1];
                    if (ppbVar27 <= ppbVar19) {
                      ppbVar19 = (byte **)((int)ppbVar19 -
                                          (int)ppbVar27 * ((uint)ppbVar19 / (uint)ppbVar27));
                    }
                    if (ppbVar19 == ppbVar33) goto LAB_0c933d40;
                    if (*(int *)(*piVar17 + (int)ppbVar19 * 4) == 0) break;
                    *piVar18 = *piVar30;
                    *piVar30 = **(int **)(*piVar17 + (int)ppbVar19 * 4);
                    **(undefined4 **)(*piVar17 + (int)ppbVar19 * 4) = piVar30;
                    piVar30 = (int *)*piVar18;
                    if (piVar30 == (int *)0x0) goto LAB_0c93392c;
                  }
                  *(int **)(*piVar17 + (int)ppbVar19 * 4) = piVar18;
                  goto LAB_0c933d40;
                }
              }
            }
            goto LAB_0c93392c;
          }
        }
        iVar9 = *piVar17;
        if (((uint)((int)ppbVar34 + -1) & (uint)ppbVar34) == 0) {
          ppbVar32 = (byte **)((uint)ppbVar32 & (uint)((int)ppbVar34 + -1));
LAB_0c933c3e:
          ppbStack_248 = (byte **)((int)ppbVar32 << 2);
          goto LAB_0c933788;
        }
        if (ppbVar32 < ppbVar34) goto LAB_0c933c3e;
        ppbStack_248 = (byte **)(((int)ppbVar32 - (int)ppbVar34 * ((uint)ppbVar32 / (uint)ppbVar34))
                                * 4);
        piVar30 = *(int **)(iVar9 + (int)ppbStack_248);
        if (piVar30 != (int *)0x0) goto LAB_0c933790;
LAB_0c933956:
        *piVar31 = piVar17[2];
        piVar17[2] = (int)piVar31;
        pbVar12 = (byte *)(iVar9 + (int)ppbStack_248);
        pbVar12[0] = 0x20;
        pbVar12[1] = 0xd8;
        pbVar12[2] = 0x13;
        pbVar12[3] = 0x20;
        if (*piVar31 != 0) {
          ppbVar19 = *(byte ***)(*piVar31 + 4);
          if (((uint)ppbVar34 & (uint)((int)ppbVar34 + -1)) == 0) {
            ppbVar19 = (byte **)((uint)ppbVar19 & (uint)((int)ppbVar34 + -1));
          }
          else if (ppbVar34 <= ppbVar19) {
            ppbVar19 = (byte **)((int)ppbVar19 - (int)ppbVar34 * ((uint)ppbVar19 / (uint)ppbVar34));
          }
          *(int **)(*piVar17 + (int)ppbVar19 * 4) = piVar31;
        }
      }
      piVar17[3] = piVar17[3] + 1;
LAB_0c9337a4:
      ppbVar41 = ppbStack_244 + 5;
      ppbStack_24c = ppbStack_24c + 5;
      if (ppbStack_24c == (byte **)&uStack_1b0) goto LAB_0c9332bc;
      pbVar12 = (byte *)((int)ppbStack_244 + 0x13);
      ppbStack_244 = ppbVar41;
      if ((int)((uint)*pbVar12 << 0x1f) < 0) goto LAB_0c933630;
LAB_0c9337c6:
      uVar36 = (uint)(*(byte *)ppbStack_24c >> 1);
      ppbVar19 = ppbStack_244;
      uVar47 = uVar36;
      if (3 < uVar36) goto LAB_0c933640;
LAB_0c9337da:
      ppbVar33 = ppbVar19;
      uVar10 = uVar47;
      uVar36 = uVar47;
      if (uVar47 != 2) goto LAB_0c933676;
LAB_0c9337e6:
      uVar10 = uVar10 ^ (uint)*(byte *)((int)ppbVar33 + 1) << 8;
    } while( true );
  }
  iVar25 = 0;
  do {
    *(undefined4 *)(*piVar17 + iVar25 * 4) = 0;
    iVar25 = iVar25 + 1;
  } while (iVar9 != iVar25);
  ppbVar19 = (byte **)piVar17[2];
  piVar17[2] = 0;
  piVar17[3] = 0;
  ppbStack_244 = ppbStack_250;
  if (ppbVar19 == (byte **)0x0) goto LAB_0c933616;
  do {
    ppbVar32 = ppbVar19 + 2;
    FUN_0c15daf8(ppbVar32,ppbStack_244);
    ppbVar11 = ppbStack_244;
    ppbVar19[5] = ppbStack_244[3];
    *(byte *)(ppbVar19 + 6) = *(byte *)(ppbStack_244 + 4);
    ppbVar27 = (byte **)*ppbVar19;
    if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) {
      pbVar12 = ppbVar19[3];
      ppbVar33 = (byte **)ppbVar19[4];
    }
    else {
      pbVar12 = (byte *)(uint)(*(byte *)ppbVar32 >> 1);
      ppbVar33 = (byte **)((int)ppbVar19 + 9);
    }
    pbVar39 = pbVar12;
    if ((byte *)0x3 < pbVar12) {
      ppbVar34 = (byte **)(((uint)(pbVar12 + -4) & 0xfffffffc) + 4 + (int)ppbVar33);
      pbVar37 = pbVar12;
      do {
        ppbVar35 = ppbVar33 + 1;
        pbVar37 = (byte *)((int)pbVar37 * 0x5bd1e995 ^
                          ((int)*ppbVar33 * 0x5bd1e995 ^ (uint)((int)*ppbVar33 * 0x5bd1e995) >> 0x18
                          ) * 0x5bd1e995);
        ppbVar33 = ppbVar35;
      } while (ppbVar34 != ppbVar35);
      pbVar39 = (byte *)((uint)pbVar12 & 3);
      pbVar12 = pbVar37;
      ppbVar33 = ppbVar34;
    }
    if (pbVar39 == (byte *)0x2) {
LAB_0c934ae8:
      pbVar12 = (byte *)((uint)pbVar12 ^ (uint)*(byte *)((int)ppbVar33 + 1) << 8);
LAB_0c932ff0:
      pbVar12 = (byte *)(((uint)pbVar12 ^ (uint)*(byte *)ppbVar33) * 0x5bd1e995);
    }
    else {
      if (pbVar39 == (byte *)0x3) {
        pbVar12 = (byte *)((uint)pbVar12 ^ (uint)*(byte *)((int)ppbVar33 + 2) << 0x10);
        goto LAB_0c934ae8;
      }
      if (pbVar39 == (byte *)0x1) goto LAB_0c932ff0;
    }
    uVar47 = ((uint)pbVar12 ^ (uint)pbVar12 >> 0xd) * 0x5bd1e995;
    ppbVar34 = (byte **)(uVar47 ^ uVar47 >> 0xf);
    ppbVar19[1] = (byte *)ppbVar34;
    ppbVar35 = (byte **)piVar17[1];
    if (ppbVar35 == (byte **)0x0) {
      fVar46 = (float)piVar17[4];
      fVar45 = (float)(piVar17[3] + 1);
      if ((int)((uint)(fVar46 * 0.0 < fVar45) << 0x1f) < 0) {
        ppbVar32 = (byte **)0x0;
LAB_0c934d0e:
        ppbVar34 = (byte **)((int)ppbVar32 + 1);
      }
      else {
        ppbVar34 = (byte **)0x1;
      }
      fVar46 = (float)FPRoundInt(fVar45 / fVar46,0x20,1,0);
      ppbVar32 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (ppbVar32 < ppbVar34) {
        ppbVar32 = ppbVar34;
      }
      if (ppbVar32 == (byte **)0x1) {
        if ((byte **)0x1 < ppbVar35) {
          ppbVar32 = (byte **)0x2;
          goto LAB_0c934af4;
        }
        ppbStack_248 = ppbVar11;
        ppbStack_244 = ppbVar19;
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *piVar17;
        *piVar17 = (int)puVar8;
        if (iVar9 != 0) {
          ppbVar32 = (byte **)0x2;
          goto LAB_0c933144;
        }
        ppbVar32 = (byte **)0x2;
        *puVar8 = 0;
        piVar17[1] = 2;
LAB_0c933198:
        iVar9 = 4;
        do {
          *(undefined4 *)(*piVar17 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while ((int)ppbVar32 * 4 - iVar9 != 0);
        piVar31 = (int *)piVar17[2];
        ppbVar19 = ppbStack_244;
        ppbVar11 = ppbStack_248;
        if (piVar31 != (int *)0x0) {
          pbVar12 = (byte *)((int)ppbVar32 + -1);
          ppbVar33 = (byte **)piVar31[1];
          if (((uint)pbVar12 & (uint)ppbVar32) != 0) {
            if (ppbVar32 <= ppbVar33) {
              ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar32 * ((uint)ppbVar33 / (uint)ppbVar32)
                                  );
            }
            *(undefined4 *)(*piVar17 + (int)ppbVar33 * 4) = 0x2013d820;
            piVar30 = (int *)*piVar31;
joined_r0x0c9331d8:
            if (piVar30 != (int *)0x0) {
              do {
                ppbVar34 = (byte **)piVar30[1];
                if (ppbVar32 <= ppbVar34) {
                  ppbVar34 = (byte **)((int)ppbVar34 -
                                      (int)ppbVar32 * ((uint)ppbVar34 / (uint)ppbVar32));
                }
                if (ppbVar34 != ppbVar33) {
                  if (*(int *)(*piVar17 + (int)ppbVar34 * 4) != 0) goto code_r0x0c9331ea;
                  *(int **)(*piVar17 + (int)ppbVar34 * 4) = piVar31;
                }
                piVar18 = (int *)*piVar30;
                piVar31 = piVar30;
                piVar30 = piVar18;
                ppbVar33 = ppbVar34;
                if (piVar18 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c933226;
          }
LAB_0c934ffe:
          *(undefined4 *)(*piVar17 + ((uint)ppbVar33 & (uint)pbVar12) * 4) = 0x2013d820;
          uVar47 = (uint)ppbVar33 & (uint)pbVar12;
          piVar30 = (int *)*piVar31;
          while (piVar18 = piVar30, ppbVar19 = ppbStack_244, ppbVar11 = ppbStack_248,
                piVar18 != (int *)0x0) {
            uVar36 = piVar18[1] & (uint)pbVar12;
            if (uVar36 != uVar47) {
              if (*(int *)(*piVar17 + uVar36 * 4) == 0) {
                *(int **)(*piVar17 + uVar36 * 4) = piVar31;
              }
              else {
                *piVar31 = *piVar18;
                *piVar18 = **(int **)(*piVar17 + uVar36 * 4);
                **(undefined4 **)(*piVar17 + uVar36 * 4) = piVar18;
                piVar18 = piVar31;
                uVar36 = uVar47;
              }
            }
            uVar47 = uVar36;
            piVar31 = piVar18;
            piVar30 = (int *)*piVar18;
          }
        }
LAB_0c933226:
        ppbVar35 = (byte **)piVar17[1];
      }
      else {
LAB_0c933114:
        if (((uint)((int)ppbVar32 + -1) & (uint)ppbVar32) != 0) {
          ppbStack_248 = ppbVar11;
          ppbStack_244 = ppbVar19;
          ppbVar32 = (byte **)FUN_0c14b6ec(ppbVar32);
          ppbVar35 = (byte **)piVar17[1];
          ppbVar19 = ppbStack_244;
          ppbVar11 = ppbStack_248;
        }
        if (ppbVar35 < ppbVar32) {
          bVar44 = (byte **)0x3fffffff < ppbVar32;
          bVar43 = ppbVar32 == (byte **)0x40000000;
          ppbStack_248 = ppbVar11;
          ppbStack_244 = ppbVar19;
          if (!bVar44) {
            puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar32 << 2);
            iVar9 = *piVar17;
            *piVar17 = (int)puVar8;
            if (iVar9 != 0) {
LAB_0c933144:
              FUN_0c688864(iVar9,piVar17[1] << 2);
              puVar8 = (undefined4 *)*piVar17;
            }
            pbVar12 = (byte *)0x0;
            piVar17[1] = (int)ppbVar32;
            *puVar8 = 0;
            if (ppbVar32 != (byte **)0x1) goto LAB_0c933198;
            piVar31 = (int *)piVar17[2];
            ppbVar19 = ppbStack_244;
            ppbVar11 = ppbStack_248;
            if (piVar31 != (int *)0x0) {
              ppbVar33 = (byte **)piVar31[1];
              goto LAB_0c934ffe;
            }
            goto LAB_0c933226;
          }
          goto LAB_0c9357bc;
        }
LAB_0c934af4:
        if (ppbVar32 < ppbVar35) goto LAB_0c934afa;
      }
      ppbVar15 = (byte **)((int)ppbVar35 + -1);
      ppbVar34 = (byte **)ppbVar19[1];
      iVar9 = *piVar17;
      ppbVar41 = (byte **)((uint)ppbVar35 & (uint)ppbVar15);
LAB_0c933238:
      if (ppbVar41 == (byte **)0x0) goto LAB_0c934b66;
      if (ppbVar35 <= ppbVar34) {
        ppbVar34 = (byte **)((int)ppbVar34 - (int)ppbVar35 * ((uint)ppbVar34 / (uint)ppbVar35));
      }
      puVar16 = *(uint **)(iVar9 + (int)ppbVar34 * 4);
      if (puVar16 != (uint *)0x0) goto LAB_0c933256;
LAB_0c934b78:
      *ppbVar19 = (byte *)piVar17[2];
      piVar17[2] = (int)ppbVar19;
      *(undefined4 *)(*piVar17 + (int)ppbVar34 * 4) = 0x2013d820;
      if (*ppbVar19 != (byte *)0x0) {
        ppbVar33 = *(byte ***)(*ppbVar19 + 4);
        if (ppbVar41 == (byte **)0x0) {
          ppbVar33 = (byte **)((uint)ppbVar33 & (uint)ppbVar15);
        }
        else if (ppbVar35 <= ppbVar33) {
          ppbVar33 = (byte **)((int)ppbVar33 - (int)ppbVar35 * ((uint)ppbVar33 / (uint)ppbVar35));
        }
        *(byte ***)(*piVar17 + (int)ppbVar33 * 4) = ppbVar19;
      }
    }
    else {
      ppbVar15 = (byte **)((int)ppbVar35 + -1);
      ppbVar41 = (byte **)((uint)ppbVar35 & (uint)ppbVar15);
      ppbStack_248 = ppbVar15;
      if (ppbVar41 == (byte **)0x0) {
        ppbStack_244 = (byte **)((uint)ppbVar15 & (uint)ppbVar34);
LAB_0c933022:
        iVar9 = *piVar17;
        puVar8 = *(undefined4 **)(iVar9 + (int)ppbStack_244 * 4);
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c934d76;
LAB_0c933030:
        ppbVar42 = ppbStack_244;
        ppbVar33 = (byte **)*puVar8;
        if (ppbVar33 == (byte **)0x0) goto LAB_0c934d76;
        ppbStack_254 = ppbVar11;
        iStack_260 = iVar9;
        ppbStack_25c = ppbVar19;
        ppbStack_258 = ppbVar15;
        ppbStack_24c = ppbVar27;
        ppbStack_244 = ppbVar41;
        do {
          ppbVar27 = (byte **)ppbVar33[1];
          if (ppbVar34 != ppbVar27) {
            if (ppbStack_244 == (byte **)0x0) {
              do {
                if ((ppbVar42 != (byte **)((uint)ppbVar27 & (uint)ppbStack_248)) ||
                   (ppbVar33 = (byte **)*ppbVar33, ppbVar33 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar27 = (byte **)ppbVar33[1];
              } while (ppbVar34 != ppbVar27);
            }
            else {
              do {
                if (ppbVar35 <= ppbVar27) {
                  ppbVar27 = (byte **)((int)ppbVar27 -
                                      (int)ppbVar35 * ((uint)ppbVar27 / (uint)ppbVar35));
                }
                if ((ppbVar42 != ppbVar27) ||
                   (ppbVar33 = (byte **)*ppbVar33, ppbVar33 == (byte **)0x0)) goto LAB_0c9330aa;
                ppbVar27 = (byte **)ppbVar33[1];
              } while (ppbVar34 != ppbVar27);
            }
          }
          bVar1 = *(byte *)(ppbVar33 + 2);
          if ((bVar1 & 1) == 0) {
            pbVar12 = (byte *)(uint)(bVar1 >> 1);
            if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) goto LAB_0c9348c8;
            if (pbVar12 != (byte *)(uint)(*(byte *)ppbVar32 >> 1)) goto LAB_0c9330a4;
            pbVar39 = (byte *)((int)ppbVar19 + 9);
LAB_0c9348fe:
            ppbVar27 = ppbStack_24c;
            ppbVar15 = ppbStack_24c;
            ppbVar41 = ppbStack_244;
            ppbVar11 = ppbStack_254;
            if (pbVar12 == (byte *)0x0) goto joined_r0x0c93492c;
            pbVar39 = pbVar39 + -1;
            ppbVar28 = ppbVar33 + 2;
            while( true ) {
              ppbVar28 = (byte **)((int)ppbVar28 + 1);
              pbVar39 = pbVar39 + 1;
              if (*(byte *)ppbVar28 != *pbVar39) break;
              if ((byte *)((int)ppbVar33 + (int)(pbVar12 + (8 - (int)ppbVar28))) == (byte *)0x0)
              goto joined_r0x0c93492c;
            }
          }
          else {
            pbVar12 = ppbVar33[3];
            if ((int)((uint)*(byte *)ppbVar32 << 0x1f) < 0) {
LAB_0c9348c8:
              if (ppbVar19[3] == pbVar12) {
                pbVar39 = ppbVar19[4];
                if ((bVar1 & 1) == 0) goto LAB_0c9348fe;
                pbVar12 = ppbVar33[4];
                goto LAB_0c93309a;
              }
            }
            else if (pbVar12 == (byte *)(uint)(*(byte *)ppbVar32 >> 1)) {
              pbVar12 = ppbVar33[4];
              pbVar39 = (byte *)((int)ppbVar19 + 9);
LAB_0c93309a:
              iVar9 = FUN_0c130b48(pbVar12,pbVar39);
              ppbVar27 = ppbStack_24c;
              ppbVar15 = ppbStack_24c;
              ppbVar41 = ppbStack_244;
              ppbVar11 = ppbStack_254;
              if (iVar9 == 0) goto joined_r0x0c93492c;
            }
          }
LAB_0c9330a4:
          ppbVar33 = (byte **)*ppbVar33;
        } while (ppbVar33 != (byte **)0x0);
LAB_0c9330aa:
        fVar46 = (float)piVar17[4];
        fVar45 = (float)(piVar17[3] + 1);
        fVar48 = (float)ppbVar35 * fVar46;
        iVar9 = iStack_260;
        ppbVar19 = ppbStack_25c;
        ppbVar11 = ppbStack_254;
        ppbVar27 = ppbStack_24c;
        ppbVar15 = ppbStack_258;
        ppbVar41 = ppbStack_244;
        if (fVar45 != fVar48 && fVar45 < fVar48 == (NAN(fVar45) || NAN(fVar48))) goto LAB_0c9330e4;
        goto LAB_0c933238;
      }
      ppbStack_244 = ppbVar34;
      if (ppbVar34 < ppbVar35) goto LAB_0c933022;
      ppbStack_244 = (byte **)((int)ppbVar34 - (int)ppbVar35 * ((uint)ppbVar34 / (uint)ppbVar35));
      iVar9 = *piVar17;
      puVar8 = *(undefined4 **)(iVar9 + (int)ppbStack_244 * 4);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c933030;
LAB_0c934d76:
      fVar46 = (float)piVar17[4];
      fVar45 = (float)(piVar17[3] + 1);
      if (-1 < (int)((uint)((float)ppbVar35 * fVar46 < fVar45) << 0x1f)) goto LAB_0c933238;
LAB_0c9330e4:
      ppbVar32 = (byte **)((int)ppbVar35 * 2);
      if (ppbVar35 < (byte **)0x3) goto LAB_0c934d0e;
      fVar46 = (float)FPRoundInt(fVar45 / fVar46,0x20,1,0);
      ppbVar34 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      if (((uint)ppbStack_248 & (uint)ppbVar35) != 0) {
        ppbVar32 = (byte **)((int)ppbVar32 + 1);
      }
      if (ppbVar32 < ppbVar34) {
        ppbVar32 = ppbVar34;
      }
      if (ppbVar32 != (byte **)0x1) goto LAB_0c933114;
      ppbVar32 = (byte **)0x2;
LAB_0c934afa:
      fVar46 = (float)FPRoundInt((float)(uint)piVar17[3] / (float)piVar17[4],0x20,1,0);
      ppbVar34 = (byte **)((uint)(0.0 < fVar46) * (int)fVar46);
      ppbVar33 = ppbVar32;
      if (((byte **)0x2 < ppbVar35) && (((uint)((int)ppbVar35 + -1) & (uint)ppbVar35) == 0)) {
        if ((byte **)0x1 < ppbVar34) {
          ppbVar34 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar34 + -1)) & 0xff));
          if (ppbVar32 < ppbVar34) goto LAB_0c934e50;
          goto LAB_0c934e56;
        }
        if (ppbVar34 <= ppbVar32) goto LAB_0c934b30;
        ppbVar33 = (byte **)0x1;
LAB_0c934e5e:
        ppbStack_248 = ppbVar11;
        ppbStack_244 = ppbVar19;
        puVar8 = (undefined4 *)FUN_0c689664((int)ppbVar33 * 4);
        iVar9 = *piVar17;
        *piVar17 = (int)puVar8;
        if (iVar9 == 0) {
          piVar17[1] = (int)ppbVar33;
        }
        else {
          FUN_0c688864(iVar9,piVar17[1] << 2);
          puVar8 = (undefined4 *)*piVar17;
          piVar17[1] = (int)ppbVar33;
        }
        pbVar12 = (byte *)0x0;
        *puVar8 = 0;
        ppbVar19 = ppbStack_244;
        ppbVar11 = ppbStack_248;
        if (ppbVar33 == (byte **)0x1) {
          piVar31 = (int *)piVar17[2];
          if (piVar31 != (int *)0x0) {
            ppbVar32 = (byte **)piVar31[1];
LAB_0c935690:
            *(undefined4 *)(*piVar17 + ((uint)ppbVar32 & (uint)pbVar12) * 4) = 0x2013d820;
            uVar47 = (uint)ppbVar32 & (uint)pbVar12;
            piVar30 = (int *)*piVar31;
            while (piVar18 = piVar30, piVar18 != (int *)0x0) {
              uVar36 = piVar18[1] & (uint)pbVar12;
              if (uVar36 != uVar47) {
                if (*(int *)(*piVar17 + uVar36 * 4) == 0) {
                  *(int **)(*piVar17 + uVar36 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar18;
                  *piVar18 = **(undefined4 **)(*piVar17 + uVar36 * 4);
                  **(int **)(*piVar17 + uVar36 * 4) = (int)piVar18;
                  piVar18 = piVar31;
                  uVar36 = uVar47;
                }
              }
              uVar47 = uVar36;
              piVar31 = piVar18;
              piVar30 = (int *)*piVar18;
            }
          }
        }
        else {
          iVar9 = 4;
          do {
            *(undefined4 *)(*piVar17 + iVar9) = 0;
            iVar9 = iVar9 + 4;
          } while ((int)ppbVar33 * 4 - iVar9 != 0);
          piVar31 = (int *)piVar17[2];
          if (piVar31 != (int *)0x0) {
            pbVar12 = (byte *)((int)ppbVar33 + -1);
            ppbVar32 = (byte **)piVar31[1];
            if (((uint)pbVar12 & (uint)ppbVar33) == 0) goto LAB_0c935690;
            if (ppbVar33 <= ppbVar32) {
              ppbVar32 = (byte **)((int)ppbVar32 - (int)ppbVar33 * ((uint)ppbVar32 / (uint)ppbVar33)
                                  );
            }
            *(undefined4 *)(*piVar17 + (int)ppbVar32 * 4) = 0x2013d820;
            for (piVar30 = (int *)*piVar31; piVar30 != (int *)0x0; piVar30 = (int *)*piVar30) {
              ppbVar34 = (byte **)piVar30[1];
              if (ppbVar33 <= ppbVar34) {
                ppbVar34 = (byte **)((int)ppbVar34 -
                                    (int)ppbVar33 * ((uint)ppbVar34 / (uint)ppbVar33));
              }
              if (ppbVar34 != ppbVar32) {
                if (*(int *)(*piVar17 + (int)ppbVar34 * 4) == 0) {
                  *(int **)(*piVar17 + (int)ppbVar34 * 4) = piVar31;
                }
                else {
                  *piVar31 = *piVar30;
                  *piVar30 = **(int **)(*piVar17 + (int)ppbVar34 * 4);
                  **(undefined4 **)(*piVar17 + (int)ppbVar34 * 4) = piVar30;
                  piVar30 = piVar31;
                  ppbVar34 = ppbVar32;
                }
              }
              piVar31 = piVar30;
              ppbVar32 = ppbVar34;
            }
          }
        }
        goto LAB_0c933226;
      }
      ppbStack_248 = ppbVar11;
      ppbStack_244 = ppbVar19;
      ppbVar34 = (byte **)FUN_0c14b6ec(ppbVar34);
      ppbVar19 = ppbStack_244;
      ppbVar11 = ppbStack_248;
      if (ppbVar32 < ppbVar34) {
LAB_0c934e50:
        ppbVar33 = ppbVar34;
        if (ppbVar35 <= ppbVar34) goto LAB_0c933226;
LAB_0c934e56:
        bVar44 = (byte **)0x3fffffff < ppbVar33;
        bVar43 = ppbVar33 == (byte **)0x40000000;
        if (!bVar44) goto LAB_0c934e5e;
        goto LAB_0c9357bc;
      }
LAB_0c934b30:
      if (ppbVar32 != (byte **)0x0) goto LAB_0c934e56;
      iVar9 = *piVar17;
      *piVar17 = 0;
      if (iVar9 == 0) {
        piVar17[1] = 0;
        iVar9 = 0;
      }
      else {
        ppbStack_248 = ppbVar11;
        ppbStack_244 = ppbVar19;
        FUN_0c688864(iVar9,piVar17[1] << 2);
        iVar9 = *piVar17;
        piVar17[1] = 0;
        ppbVar19 = ppbStack_244;
        ppbVar11 = ppbStack_248;
      }
      ppbVar35 = (byte **)0x0;
      ppbVar15 = (byte **)0xffffffff;
      ppbVar34 = (byte **)ppbVar19[1];
LAB_0c934b66:
      ppbVar34 = (byte **)((uint)ppbVar34 & (uint)ppbVar15);
      puVar16 = *(uint **)(iVar9 + (int)ppbVar34 * 4);
      ppbVar41 = (byte **)0x0;
      if (puVar16 == (uint *)0x0) goto LAB_0c934b78;
LAB_0c933256:
      *ppbVar19 = (byte *)*puVar16;
      *puVar16 = (uint)ppbVar19;
    }
    piVar17[3] = piVar17[3] + 1;
    ppbVar15 = ppbStack_24c;
    ppbVar41 = ppbStack_244;
joined_r0x0c93492c:
    ppbVar19 = ppbVar27;
    ppbStack_24c = ppbVar11 + 5;
    if (ppbVar19 == (byte **)0x0) {
      if (ppbStack_24c != (byte **)&uStack_1b0) goto LAB_0c93361a;
      goto LAB_0c9332bc;
    }
    bVar43 = ppbStack_24c != (byte **)&uStack_1b0;
    ppbStack_244 = ppbStack_24c;
    ppbStack_24c = ppbVar15;
  } while (bVar43);
  bVar1 = *(byte *)(ppbVar19 + 2);
  ppbVar33 = (byte **)*ppbVar19;
  ppbStack_244 = ppbVar41;
  while( true ) {
    ppbVar27 = ppbVar33;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(ppbVar19[4],(uint)ppbVar19[2] & 0xfffffffe);
      FUN_0c688864(ppbVar19,0x1c);
    }
    else {
      FUN_0c688864(ppbVar19,0x1c);
    }
    ppbVar41 = ppbStack_244;
    if (ppbVar27 == (byte **)0x0) break;
    bVar1 = *(byte *)(ppbVar27 + 2);
    ppbVar33 = (byte **)*ppbVar27;
    ppbVar19 = ppbVar27;
  }
LAB_0c9332bc:
  ppbStack_244 = ppbVar41;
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
    ppbVar32 = (byte **)0x2013d80c;
    FUN_0c688864(ppbStack_250[2],(uint)*ppbStack_250 & 0xfffffffe);
    ppbVar11 = (byte **)(uint)bRam2013d80c;
    if (-1 < (int)ppbVar11 << 0x1f) goto LAB_0c9332f2;
LAB_0c935264:
    ppbVar33 = (byte **)ppbVar32[1];
    pbVar12 = ppbVar32[2];
    if (ppbVar33 < (byte **)0xb) {
      uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar33 << 1));
      pbVar39 = (byte *)((int)&uStack_1b0 + 1);
    }
    else {
      bVar44 = (byte **)0xffffffee < ppbVar33;
      bVar43 = ppbVar33 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
      pbVar39 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
      uStack_1b0 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
      ppbStack_1ac = ppbVar33;
      pbStack_1a8 = pbVar39;
    }
    func_0x0ca00680(pbVar39,pbVar12,(byte *)((int)ppbVar33 + 1));
  }
  else {
    ppbVar11 = (byte **)(uint)*(byte *)_FUN_0c9334a0;
    ppbVar32 = _FUN_0c9334a0;
    if ((int)ppbVar11 << 0x1f < 0) goto LAB_0c935264;
LAB_0c9332f2:
    uStack_1b0 = *ppbVar32;
    ppbStack_1ac = (byte **)ppbVar32[1];
    pbStack_1a8 = ppbVar32[2];
  }
  ppbVar19 = (byte **)FUN_0c8cb898();
  FUN_0c9305d8(&uStack_1b0,0x2013d840);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
  }
  ppbVar11 = (byte **)(uint)*(byte *)ppbVar32;
  if ((int)ppbVar11 << 0x1f < 0) {
    ppbVar33 = (byte **)ppbVar32[1];
    pbVar12 = ppbVar32[2];
    if (ppbVar33 < (byte **)0xb) {
      uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar33 << 1));
      pbVar39 = (byte *)((int)&uStack_1b0 + 1);
    }
    else {
      bVar44 = (byte **)0xffffffee < ppbVar33;
      bVar43 = ppbVar33 == (byte **)0xffffffef;
      if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
      pbVar39 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
      uStack_1b0 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
      ppbStack_1ac = ppbVar33;
      pbStack_1a8 = pbVar39;
    }
    func_0x0ca00680(pbVar39,pbVar12,(byte *)((int)ppbVar33 + 1));
  }
  else {
    uStack_1b0 = *ppbVar32;
    ppbStack_1ac = (byte **)ppbVar32[1];
    pbStack_1a8 = ppbVar32[2];
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c93119c(&uStack_1b0,0x2013d82c,uVar7);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
  }
  ppbVar11 = (byte **)(uint)*(byte *)ppbVar32;
  if (-1 < (int)ppbVar11 << 0x1f) {
    uStack_1b0 = *ppbVar32;
    ppbStack_1ac = (byte **)ppbVar32[1];
    pbStack_1a8 = ppbVar32[2];
    goto LAB_0c93335a;
  }
  ppbVar33 = (byte **)ppbVar32[1];
  pbVar12 = ppbVar32[2];
  if (ppbVar33 < (byte **)0xb) {
    uStack_1b0 = (byte *)CONCAT31(uStack_1b0._1_3_,(char)((int)ppbVar33 << 1));
    pbVar39 = (byte *)((int)&uStack_1b0 + 1);
  }
  else {
    bVar44 = (byte **)0xffffffee < ppbVar33;
    bVar43 = ppbVar33 == (byte **)0xffffffef;
    ppbVar19 = (byte **)((int)ppbVar11 << 0x1f);
    if ((byte **)0xffffffef < ppbVar33) goto LAB_0c9357bc;
    pbVar39 = (byte *)FUN_0c689664((uint)(ppbVar33 + 4) & 0xfffffff0);
    uStack_1b0 = (byte *)((uint)(ppbVar33 + 4) & 0xfffffff0 | 1);
    ppbStack_1ac = ppbVar33;
    pbStack_1a8 = pbVar39;
  }
  func_0x0ca00680(pbVar39,pbVar12,(byte *)((int)ppbVar33 + 1));
LAB_0c93335a:
  uVar7 = FUN_0c8cb8ac();
  FUN_0c931d60(&uStack_1b0,0x2013d818,uVar7);
  if ((int)uStack_1b0 << 0x1f < 0) {
    FUN_0c688864(pbStack_1a8,(uint)uStack_1b0 & 0xfffffffe);
    return;
  }
  return;
}


