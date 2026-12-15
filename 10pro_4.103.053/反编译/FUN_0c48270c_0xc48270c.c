// FUN_0c48270c @ 0xc48270c  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte ******* FUN_0c48270c(void)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  byte *******pppppppbVar11;
  byte *******pppppppbVar12;
  int iVar13;
  byte *******pppppppbVar14;
  uint *puVar15;
  uint *extraout_r1;
  byte *******pppppppbVar16;
  byte *******extraout_r1_00;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  byte *****pppppbVar20;
  undefined1 auVar21 [4];
  char *pcVar22;
  int iVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  byte *******pppppppbVar27;
  byte *******pppppppbVar28;
  byte *pbVar29;
  undefined *puVar30;
  byte ******ppppppbVar31;
  uint *puVar32;
  uint *puVar33;
  byte *******pppppppbVar34;
  uint *puVar35;
  uint *puVar36;
  uint *puVar37;
  undefined4 uVar38;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar39;
  byte *******pppppppbVar40;
  byte *******pppppppbVar41;
  byte ******ppppppbVar42;
  bool bVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  byte *******pppppppbStack_fc;
  byte *******pppppppbStack_f8;
  undefined4 uStack_f4;
  byte *******pppppppbStack_f0;
  undefined2 uStack_ec;
  ushort uStack_ea;
  byte *******pppppppbStack_e8;
  undefined4 uStack_e4;
  byte *******pppppppbStack_e0;
  undefined2 uStack_dc;
  ushort uStack_da;
  byte *******pppppppbStack_d8;
  undefined4 uStack_d4;
  byte *******pppppppbStack_d0;
  undefined2 uStack_cc;
  ushort uStack_ca;
  byte *******pppppppbStack_c8;
  undefined4 uStack_c4;
  byte *******pppppppbStack_c0;
  undefined2 uStack_bc;
  ushort uStack_ba;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  byte *******pppppppbStack_b0;
  undefined4 uStack_ac;
  byte *****pppppbStack_a8;
  uint *puStack_a4;
  uint *puStack_a0;
  uint *puStack_9c;
  uint **ppuStack_98;
  uint *puStack_94;
  uint **ppuStack_90;
  byte ******ppppppbStack_8c;
  byte ****ppppbStack_88;
  byte *******pppppppbStack_84;
  uint *puStack_80;
  undefined *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  undefined1 *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  uint *puStack_5c;
  uint uStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint *puStack_4c;
  undefined1 auStack_44 [4];
  undefined *puStack_40;
  uint *puStack_3c;
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  iVar25 = iRam20103c24;
  if (iRam20103c24 != 0) {
    iVar23 = 0;
    do {
      *(undefined4 *)(iRam20103c20 + iVar23 * 4) = 0;
      piVar9 = piRam20103c28;
      iVar23 = iVar23 + 1;
    } while (iVar25 != iVar23);
    piRam20103c28 = (int *)0x0;
    uRam20103c2c = 0;
    if (piVar9 != (int *)0x0) {
      bVar3 = *(byte *)(piVar9 + 5);
      piVar8 = (int *)*piVar9;
      while( true ) {
        piVar6 = piVar8;
        if ((int)((uint)bVar3 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar9[7],piVar9[5] & 0xfffffffe);
          FUN_0c9c1eac(piVar9,0x24);
        }
        else {
          FUN_0c9c1eac(piVar9,0x24);
        }
        if (piVar6 == (int *)0x0) break;
        bVar3 = *(byte *)(piVar6 + 5);
        piVar8 = (int *)*piVar6;
        piVar9 = piVar6;
      }
    }
  }
  puVar15 = puRam20103c10;
  puVar24 = (uint *)0x0;
  puVar30 = (undefined *)0x20103c0c;
  auStack_44 = (undefined1  [4])0x123;
  puStack_40 = &UNK_0c484279;
  puStack_3c = (uint *)0xc481605;
  auStack_38[0] = 0;
  uStack_2c = 0x10;
  if (puRam20103c10 == (uint *)0x0) {
LAB_0c4828bc:
    puVar24 = &uStack_28;
    unaff_r11 = (uint *)0x0;
    puVar15 = (uint *)0x123;
    puVar32 = puRam20103c10;
joined_r0x0c4828ce:
    puVar37 = puVar32;
    puRam20103c10 = puVar32;
    puStack_4c = puVar24;
    if (puVar32 != (uint *)0x0) {
      uVar19 = (int)puVar32 - 1;
      if (((uint)puVar32 & uVar19) == 0) {
        puVar35 = (uint *)((uint)puVar15 & uVar19);
      }
      else {
        puVar35 = puVar15;
        if (puVar32 <= puVar15) {
          puVar35 = (uint *)((int)puVar15 - (int)puVar32 * ((uint)puVar15 / (uint)puVar32));
        }
      }
      puVar37 = (uint *)((int)puVar35 << 2);
      if (((int *)puRam20103c0c[(int)puVar35] != (int *)0x0) &&
         (piVar9 = *(int **)puRam20103c0c[(int)puVar35], piVar9 != (int *)0x0)) {
        if (((uint)puVar32 & uVar19) == 0) {
          do {
            if (puVar15 == (uint *)piVar9[1]) {
              if (puVar15 == (uint *)piVar9[2]) goto joined_r0x0c482a0c;
            }
            else if (puVar35 != (uint *)((uint)piVar9[1] & uVar19)) break;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar17 = (uint *)piVar9[1];
            if (puVar15 == puVar17) {
              if (puVar15 == (uint *)piVar9[2]) goto joined_r0x0c482a0c;
            }
            else {
              if (puVar32 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)puVar32 * ((uint)puVar17 / (uint)puVar32));
              }
              if (puVar35 != puVar17) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
    unaff_r10 = (uint *)FUN_0c9c1e5c(0x24);
    puVar17 = unaff_r10 + 2;
    if (puVar17 != (uint *)0x0) {
      uVar19 = puVar24[-5];
      unaff_r10[2] = puVar24[-7];
      unaff_r10[4] = uVar19;
      uVar19 = puVar24[-4];
      unaff_r10[3] = puVar24[-6];
      if ((int)((uint)(byte)uVar19 << 0x1f) < 0) {
        uVar19 = puVar24[-3];
        puStack_50 = (uint *)puVar24[-2];
        if (uVar19 < 0xb) {
          *(char *)(unaff_r10 + 5) = (char)(uVar19 << 1);
          uVar18 = (int)unaff_r10 + 0x15;
          puStack_54 = puVar17;
        }
        else {
          puStack_5c = puVar17;
          if (0xffffffef < uVar19) goto LAB_0c48337c;
          puStack_54 = (uint *)(uVar19 + 0x10 & 0xfffffff0);
          uStack_58 = uVar19;
          uVar18 = FUN_0c9c1e5c(puStack_54);
          puStack_5c[4] = uStack_58;
          puStack_5c[5] = uVar18;
          puStack_5c[3] = (uint)puStack_54 | 1;
          uVar19 = uStack_58;
          puStack_54 = puStack_5c;
        }
        func_0x0c595c58(uVar18,puStack_50,uVar19 + 1);
        puVar17 = puStack_54;
      }
      else {
        uVar19 = puVar24[-3];
        uVar18 = puVar24[-2];
        unaff_r10[5] = puVar24[-4];
        unaff_r10[6] = uVar19;
        unaff_r10[7] = uVar18;
      }
      *(char *)(puVar17 + 6) = (char)puVar24[-1];
    }
    fVar44 = fRam20103c1c;
    fVar45 = (float)(uRam20103c18 + 1);
    fVar46 = (float)puVar32 * fRam20103c1c;
    unaff_r10[1] = (uint)puVar15;
    *unaff_r10 = 0;
    if (fVar45 == fVar46 || fVar45 < fVar46 != (NAN(fVar45) || NAN(fVar46))) {
      puVar35 = puRam20103c0c;
      if (puVar32 == (uint *)0x0) {
        puVar37 = (uint *)0x1;
        goto LAB_0c482a26;
      }
LAB_0c4829aa:
      puVar15 = *(uint **)((int)puVar35 + (int)puVar37);
      if (puVar15 != (uint *)0x0) goto LAB_0c4829b4;
LAB_0c482b2c:
      puVar15 = unaff_r10;
      *unaff_r10 = (uint)puRam20103c14;
      puRam20103c14 = puVar15;
      *(undefined4 *)((int)puVar35 + (int)puVar37) = 0x20103c14;
      if (*unaff_r10 != 0) {
        puVar15 = *(uint **)(*unaff_r10 + 4);
        if (((uint)puVar32 & (int)puVar32 - 1U) == 0) {
          puVar15 = (uint *)((uint)puVar15 & (int)puVar32 - 1U);
        }
        else if (puVar32 <= puVar15) {
          puVar15 = (uint *)((int)puVar15 - (int)puVar32 * ((uint)puVar15 / (uint)puVar32));
        }
        puRam20103c0c[(int)puVar15] = (uint)unaff_r10;
      }
    }
    else {
      puVar37 = (uint *)((int)puVar32 * 2);
      if (puVar32 < (uint *)0x3) {
        puVar37 = (uint *)((int)puVar37 + 1);
      }
      else if (((int)puVar32 - 1U & (uint)puVar32) != 0) {
        puVar37 = (uint *)((int)puVar37 + 1);
      }
LAB_0c482a26:
      fVar44 = (float)FPRoundInt(fVar45 / fVar44,0x20,1,0);
      puVar39 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
      if (puVar39 < puVar37) {
        puVar39 = puVar37;
      }
      if (puVar39 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103c10) {
          puVar39 = (uint *)0x2;
          goto LAB_0c482b6e;
        }
        puVar32 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103c0c != (uint *)0x0) {
          puVar39 = (uint *)0x2;
          puVar37 = puRam20103c0c;
          puRam20103c0c = puVar32;
          goto LAB_0c482a6e;
        }
        puRam20103c0c = puVar32;
        *puVar32 = 0;
        puVar39 = (uint *)0x2;
        puRam20103c10 = (uint *)0x2;
LAB_0c482a88:
        iVar25 = 4;
        do {
          *(undefined4 *)((int)puRam20103c0c + iVar25) = 0;
          puVar32 = puRam20103c14;
          iVar25 = iVar25 + 4;
        } while (iVar25 != (int)puVar39 * 4);
        if (puRam20103c14 != (uint *)0x0) {
          uVar19 = (int)puVar39 - 1;
          puVar37 = (uint *)puRam20103c14[1];
          if ((uVar19 & (uint)puVar39) != 0) {
            if (puVar39 <= puVar37) {
              puVar37 = (uint *)((int)puVar37 - (int)puVar39 * ((uint)puVar37 / (uint)puVar39));
            }
            puRam20103c0c[(int)puVar37] = 0x20103c14;
            puVar35 = (uint *)*puVar32;
joined_r0x0c482ac0:
            if (puVar35 != (uint *)0x0) {
              do {
                puVar17 = puVar35;
                puVar33 = (uint *)puVar17[1];
                if (puVar39 <= puVar33) {
                  puVar33 = (uint *)((int)puVar33 - (int)puVar39 * ((uint)puVar33 / (uint)puVar39));
                }
                if (puVar33 != puVar37) {
                  if (puRam20103c0c[(int)puVar33] != 0) goto code_r0x0c482ad0;
                  puRam20103c0c[(int)puVar33] = (uint)puVar32;
                }
                puVar35 = (uint *)*puVar17;
                puVar32 = puVar17;
                puVar37 = puVar33;
                if ((uint *)*puVar17 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c482b0a;
          }
LAB_0c482f54:
          puVar32 = puRam20103c14;
          puRam20103c0c[(uint)puVar37 & uVar19] = 0x20103c14;
          uVar18 = (uint)puVar37 & uVar19;
          puVar37 = (uint *)*puVar32;
          while (puVar35 = puVar37, puVar35 != (uint *)0x0) {
            uVar26 = puVar35[1] & uVar19;
            if (uVar26 != uVar18) {
              if (puRam20103c0c[uVar26] == 0) {
                puRam20103c0c[uVar26] = (uint)puVar32;
              }
              else {
                *puVar32 = *puVar35;
                *puVar35 = *(uint *)puRam20103c0c[uVar26];
                *(uint **)puRam20103c0c[uVar26] = puVar35;
                puVar35 = puVar32;
                uVar26 = uVar18;
              }
            }
            uVar18 = uVar26;
            puVar32 = puVar35;
            puVar37 = (uint *)*puVar35;
          }
        }
      }
      else {
        puVar17 = (uint *)((int)puVar39 + -1);
        if (((uint)puVar17 & (uint)puVar39) != 0) {
          puVar39 = (uint *)FUN_0c9b1a94(puVar39);
        }
        if (puRam20103c10 < puVar39) {
          puVar32 = puRam20103c10;
          puVar37 = puVar39;
          if ((uint *)0x3fffffff < puVar39) goto LAB_0c48337c;
          puVar32 = (uint *)FUN_0c9c1e5c((int)puVar39 << 2);
          bVar43 = puRam20103c0c != (uint *)0x0;
          puVar37 = puRam20103c0c;
          puRam20103c0c = puVar32;
          if (bVar43) {
LAB_0c482a6e:
            FUN_0c9c1eac(puVar37,(int)puRam20103c10 << 2);
          }
          puRam20103c10 = puVar39;
          *puRam20103c0c = 0;
          if (puVar39 != (uint *)0x1) goto LAB_0c482a88;
          if (puRam20103c14 != (uint *)0x0) {
            uVar19 = 0;
            puVar37 = (uint *)puRam20103c14[1];
            goto LAB_0c482f54;
          }
        }
        else {
LAB_0c482b6e:
          puVar32 = puRam20103c10;
          if (puVar39 < puRam20103c10) {
            fVar44 = (float)FPRoundInt((float)uRam20103c18 / fRam20103c1c,0x20,1,0);
            puVar37 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
            puVar17 = puVar39;
            if ((puRam20103c10 < (uint *)0x3) ||
               (((int)puRam20103c10 - 1U & (uint)puRam20103c10) != 0)) {
              puVar37 = (uint *)FUN_0c9b1a94();
              if (puVar39 < puVar37) {
LAB_0c482c7c:
                puVar17 = puVar37;
                if (puVar32 <= puVar37) goto LAB_0c482b0a;
              }
              else {
LAB_0c48303a:
                puVar37 = puRam20103c0c;
                if (puVar39 == (uint *)0x0) {
                  if (puRam20103c0c == (uint *)0x0) {
                    puVar35 = (uint *)0x0;
                    puRam20103c0c = puVar39;
                  }
                  else {
                    puRam20103c0c = puVar39;
                    FUN_0c9c1eac(puVar37,(int)puRam20103c10 << 2);
                    puVar35 = puRam20103c0c;
                  }
                  puVar32 = (uint *)0x0;
                  puVar37 = (uint *)((int)puVar15 << 2);
                  puRam20103c10 = puVar39;
                  goto LAB_0c4829aa;
                }
              }
LAB_0c482bb2:
              puVar37 = puVar39;
              if ((uint *)0x3fffffff < puVar17) goto LAB_0c48337c;
            }
            else {
              if ((uint *)0x1 < puVar37) {
                puVar37 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar37 + -1) & 0xff));
                if (puVar39 < puVar37) goto LAB_0c482c7c;
                goto LAB_0c482bb2;
              }
              if (puVar37 <= puVar39) goto LAB_0c48303a;
              puVar17 = (uint *)0x1;
            }
            puStack_50 = puVar17;
            puVar37 = (uint *)FUN_0c9c1e5c((int)puVar17 * 4);
            puVar32 = puRam20103c0c;
            bVar43 = puRam20103c0c != (uint *)0x0;
            puRam20103c0c = puVar37;
            if (bVar43) {
              FUN_0c9c1eac(puVar32,(int)puRam20103c10 << 2);
            }
            puRam20103c10 = puStack_50;
            *puRam20103c0c = 0;
            if (puStack_50 == (uint *)0x1) {
              if (puRam20103c14 != (uint *)0x0) {
                uVar19 = 0;
                puVar32 = (uint *)puRam20103c14[1];
                goto LAB_0c48328e;
              }
            }
            else {
              iVar25 = 4;
              do {
                *(undefined4 *)((int)puRam20103c0c + iVar25) = 0;
                puVar37 = puRam20103c14;
                iVar25 = iVar25 + 4;
              } while ((int)puVar17 * 4 - iVar25 != 0);
              if (puRam20103c14 != (uint *)0x0) {
                uVar19 = (int)puStack_50 - 1;
                puVar32 = (uint *)puRam20103c14[1];
                if ((uVar19 & (uint)puStack_50) != 0) {
                  if (puStack_50 <= puVar32) {
                    puVar32 = (uint *)((int)puVar32 -
                                      (int)puStack_50 * ((uint)puVar32 / (uint)puStack_50));
                  }
                  puRam20103c0c[(int)puVar32] = 0x20103c14;
                  puVar35 = (uint *)*puVar37;
joined_r0x0c482c26:
                  if (puVar35 != (uint *)0x0) {
                    do {
                      puVar17 = (uint *)puVar35[1];
                      if (puStack_50 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puStack_50 * ((uint)puVar17 / (uint)puStack_50));
                      }
                      if (puVar17 != puVar32) {
                        if (puRam20103c0c[(int)puVar17] != 0) goto code_r0x0c482c36;
                        puRam20103c0c[(int)puVar17] = (uint)puVar37;
                      }
                      puVar39 = (uint *)*puVar35;
                      puVar37 = puVar35;
                      puVar35 = puVar39;
                      puVar32 = puVar17;
                      if (puVar39 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c482b0a;
                }
LAB_0c48328e:
                puVar37 = puRam20103c14;
                puRam20103c0c[(uint)puVar32 & uVar19] = 0x20103c14;
                uVar18 = (uint)puVar32 & uVar19;
                puVar32 = (uint *)*puVar37;
                while (puVar35 = puVar32, puVar35 != (uint *)0x0) {
                  uVar26 = uVar19 & puVar35[1];
                  if (uVar26 != uVar18) {
                    if (puRam20103c0c[uVar26] == 0) {
                      puRam20103c0c[uVar26] = (uint)puVar37;
                    }
                    else {
                      *puVar37 = *puVar35;
                      *puVar35 = *(uint *)puRam20103c0c[uVar26];
                      *(uint **)puRam20103c0c[uVar26] = puVar35;
                      puVar35 = puVar37;
                      uVar26 = uVar18;
                    }
                  }
                  uVar18 = uVar26;
                  puVar37 = puVar35;
                  puVar32 = (uint *)*puVar35;
                }
              }
            }
          }
        }
      }
LAB_0c482b0a:
      puVar32 = puRam20103c10;
      puVar35 = puRam20103c0c;
      if (((int)puRam20103c10 - 1U & (uint)puRam20103c10) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (int)puRam20103c10 - 1U);
LAB_0c482b5c:
        puVar37 = (uint *)((int)puVar15 << 2);
        goto LAB_0c4829aa;
      }
      if (puVar15 < puRam20103c10) goto LAB_0c482b5c;
      iVar25 = (int)puVar15 - (int)puRam20103c10 * ((uint)puVar15 / (uint)puRam20103c10);
      puVar37 = (uint *)(iVar25 * 4);
      puVar15 = (uint *)puRam20103c0c[iVar25];
      if (puVar15 == (uint *)0x0) goto LAB_0c482b2c;
LAB_0c4829b4:
      *unaff_r10 = *puVar15;
      *puVar15 = (uint)unaff_r10;
    }
    uRam20103c18 = uRam20103c18 + 1;
    puVar35 = puVar24 + 7;
    puVar17 = unaff_r11;
    if (puStack_4c != &uStack_28) goto LAB_0c482926;
    goto LAB_0c48287e;
  }
  do {
    puRam20103c0c[(int)puVar24] = 0;
    puVar32 = puRam20103c14;
    puVar24 = (uint *)((int)puVar24 + 1);
  } while (puVar15 != puVar24);
  puRam20103c14 = (uint *)0x0;
  uRam20103c18 = 0;
  if (puVar32 == (uint *)0x0) goto LAB_0c4828bc;
  puVar32[2] = 0x123;
  puVar32[3] = (uint)&UNK_0c484279;
  puVar32[4] = 0xc481605;
  FUN_0c9c2ef4(puVar32 + 5,auStack_38);
  *(undefined1 *)(puVar32 + 8) = uStack_2c;
  puVar24 = (uint *)puVar32[2];
  puVar37 = (uint *)*puVar32;
  puVar32[1] = (uint)puVar24;
  if (puRam20103c10 != (uint *)0x0) {
    puVar39 = (uint *)((int)puRam20103c10 + -1);
    puVar15 = (uint *)((uint)puRam20103c10 & (uint)puVar39);
    if (puVar15 == (uint *)0x0) {
      puVar33 = (uint *)((uint)puVar24 & (uint)puVar39);
    }
    else {
      puVar33 = puVar24;
      if (puRam20103c10 <= puVar24) {
        puVar33 = (uint *)((int)puVar24 - (int)puRam20103c10 * ((uint)puVar24 / (uint)puRam20103c10)
                          );
      }
    }
    unaff_r10 = puVar39;
    unaff_r11 = puRam20103c0c;
    if (((int *)puRam20103c0c[(int)puVar33] == (int *)0x0) ||
       (piVar9 = *(int **)puRam20103c0c[(int)puVar33], piVar9 == (int *)0x0)) {
      fVar46 = (float)(uRam20103c18 + 1);
      fVar44 = (float)puRam20103c10 * fRam20103c1c;
      if (fVar46 != fVar44 && fVar46 < fVar44 == (NAN(fVar46) || NAN(fVar44))) goto LAB_0c482dd2;
LAB_0c482d86:
      puVar35 = puRam20103c10;
      puVar17 = puRam20103c0c;
      if (puVar15 == (uint *)0x0) goto LAB_0c482e76;
      if (puRam20103c10 <= puVar24) {
        puVar24 = (uint *)((int)puVar24 - (int)puRam20103c10 * ((uint)puVar24 / (uint)puRam20103c10)
                          );
      }
      puVar33 = (uint *)puRam20103c0c[(int)puVar24];
      if (puVar33 == (uint *)0x0) goto LAB_0c482e84;
LAB_0c482d9e:
      *puVar32 = *puVar33;
      *puVar33 = (uint)puVar32;
      unaff_r10 = puVar39;
    }
    else {
      puVar35 = puRam20103c10;
      if (puVar15 == (uint *)0x0) {
        do {
          while (puVar24 != (uint *)piVar9[1]) {
            if ((puVar33 != (uint *)((uint)puVar39 & (uint)piVar9[1])) ||
               (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c483008;
          }
          unaff_r10 = (uint *)0x0;
          puVar17 = puRam20103c0c;
          if (piVar9[2] == puVar32[2]) goto LAB_0c48283c;
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
LAB_0c483008:
        unaff_r10 = (uint *)0x0;
      }
      else {
        do {
          puVar17 = (uint *)piVar9[1];
          unaff_r11 = puVar15;
          if (puVar24 == puVar17) {
            puVar17 = puVar15;
            if (puVar32[2] == piVar9[2]) goto LAB_0c48283c;
          }
          else {
            if (puRam20103c10 <= puVar17) {
              unaff_r10 = (uint *)((uint)puVar17 / (uint)puRam20103c10);
              puVar17 = (uint *)((int)puVar17 - (int)puRam20103c10 * (int)unaff_r10);
            }
            if (puVar33 != puVar17) break;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != (int *)0x0);
      }
      fVar46 = (float)(uRam20103c18 + 1);
      fVar44 = (float)puRam20103c10 * fRam20103c1c;
      if (fVar46 == fVar44 || fVar46 < fVar44 != (NAN(fVar46) || NAN(fVar44))) {
        puVar15 = (uint *)((uint)puRam20103c10 & (uint)puVar39);
        goto LAB_0c482d86;
      }
LAB_0c482dd2:
      puVar24 = (uint *)((int)puRam20103c10 * 2);
      if (puRam20103c10 < (uint *)0x3) {
        fVar44 = (float)FPRoundInt(fVar46 / fRam20103c1c,0x20,1,0);
        puVar15 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
        if (puVar15 < (uint *)((int)puVar24 + 1)) {
          puVar15 = (uint *)((int)puVar24 + 1);
        }
        puVar17 = (uint *)((int)puVar15 + -1);
        if (((uint)puVar17 & (uint)puVar15) == 0) goto LAB_0c482cc6;
LAB_0c482e06:
        puVar15 = (uint *)FUN_0c9b1a94(puVar15);
LAB_0c482e12:
        if (puRam20103c10 < puVar15) goto LAB_0c482cc6;
        if (puVar15 < puRam20103c10) goto LAB_0c482e1a;
        goto LAB_0c482d78;
      }
      fVar44 = (float)FPRoundInt(fVar46 / fRam20103c1c,0x20,1,0);
      puVar17 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
      if (puVar15 != (uint *)0x0) {
        puVar24 = (uint *)((int)puVar24 + 1);
      }
      puVar15 = puVar24;
      if (puVar24 < puVar17) {
        puVar15 = puVar17;
      }
      if (puVar15 != (uint *)0x1) {
        puVar17 = (uint *)((int)puVar15 + -1);
        if (((uint)puVar17 & (uint)puVar15) != 0) goto LAB_0c482e06;
        goto LAB_0c482e12;
      }
      puVar15 = (uint *)0x2;
LAB_0c482e1a:
      puVar24 = puRam20103c10;
      fVar44 = (float)FPRoundInt((float)uRam20103c18 / fRam20103c1c,0x20,1,0);
      puVar35 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
      unaff_r10 = puVar15;
      if (((uint *)0x2 < puRam20103c10) &&
         (puVar17 = (uint *)((int)puRam20103c10 + -1), ((uint)puVar17 & (uint)puRam20103c10) == 0))
      {
        if ((uint *)0x1 < puVar35) {
          puVar17 = (uint *)(0x20 - LZCOUNT((int)puVar35 + -1));
          puVar35 = (uint *)(1 << ((uint)puVar17 & 0xff));
          if (puVar15 < puVar35) goto LAB_0c48310e;
          goto LAB_0c483114;
        }
        if (puVar35 <= puVar15) goto LAB_0c482e4a;
        unaff_r10 = (uint *)0x1;
LAB_0c48311c:
        puVar24 = (uint *)FUN_0c9c1e5c((int)unaff_r10 * 4);
        puVar15 = puRam20103c0c;
        bVar43 = puRam20103c0c != (uint *)0x0;
        puRam20103c0c = puVar24;
        if (bVar43) {
          FUN_0c9c1eac(puVar15,(int)puRam20103c10 << 2);
        }
        uVar19 = 0;
        puRam20103c10 = unaff_r10;
        *puRam20103c0c = 0;
        if (unaff_r10 == (uint *)0x1) {
          if (puRam20103c14 != (uint *)0x0) {
            puVar15 = (uint *)puRam20103c14[1];
LAB_0c4832f6:
            puVar24 = puRam20103c14;
            puRam20103c0c[(uint)puVar15 & uVar19] = 0x20103c14;
            uVar18 = (uint)puVar15 & uVar19;
            puVar15 = (uint *)*puVar24;
            while (puVar35 = puVar15, puVar35 != (uint *)0x0) {
              uVar26 = puVar35[1] & uVar19;
              if (uVar26 != uVar18) {
                if (puRam20103c0c[uVar26] == 0) {
                  puRam20103c0c[uVar26] = (uint)puVar24;
                }
                else {
                  *puVar24 = *puVar35;
                  *puVar35 = *(uint *)puRam20103c0c[uVar26];
                  *(uint **)puRam20103c0c[uVar26] = puVar35;
                  puVar35 = puVar24;
                  uVar26 = uVar18;
                }
              }
              uVar18 = uVar26;
              puVar24 = puVar35;
              puVar15 = (uint *)*puVar35;
            }
          }
        }
        else {
          iVar25 = 4;
          do {
            *(undefined4 *)((int)puRam20103c0c + iVar25) = 0;
            puVar24 = puRam20103c14;
            iVar25 = iVar25 + 4;
          } while ((int)unaff_r10 * 4 != iVar25);
          if (puRam20103c14 != (uint *)0x0) {
            uVar19 = (int)unaff_r10 - 1;
            puVar15 = (uint *)puRam20103c14[1];
            if ((uVar19 & (uint)unaff_r10) == 0) goto LAB_0c4832f6;
            if (unaff_r10 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r10 * ((uint)puVar15 / (uint)unaff_r10));
            }
            puRam20103c0c[(int)puVar15] = 0x20103c14;
            puVar35 = (uint *)*puVar24;
            while (puVar17 = puVar35, puVar17 != (uint *)0x0) {
              puVar39 = (uint *)puVar17[1];
              if (unaff_r10 <= puVar39) {
                puVar39 = (uint *)((int)puVar39 - (int)unaff_r10 * ((uint)puVar39 / (uint)unaff_r10)
                                  );
              }
              if (puVar39 != puVar15) {
                if (puRam20103c0c[(int)puVar39] == 0) {
                  puRam20103c0c[(int)puVar39] = (uint)puVar24;
                }
                else {
                  *puVar24 = *puVar17;
                  *puVar17 = *(uint *)puRam20103c0c[(int)puVar39];
                  *(uint **)puRam20103c0c[(int)puVar39] = puVar17;
                  puVar17 = puVar24;
                  puVar39 = puVar15;
                }
              }
              puVar15 = puVar39;
              puVar24 = puVar17;
              puVar35 = (uint *)*puVar17;
            }
          }
        }
LAB_0c482d78:
        puVar39 = (uint *)((int)puRam20103c10 + -1);
        puVar24 = (uint *)puVar32[1];
        puVar15 = (uint *)((uint)puRam20103c10 & (uint)puVar39);
        goto LAB_0c482d86;
      }
      puVar35 = (uint *)FUN_0c9b1a94();
      if (puVar15 < puVar35) {
LAB_0c48310e:
        unaff_r10 = puVar35;
        if (puVar24 <= puVar35) goto LAB_0c482d78;
LAB_0c483114:
        if ((uint *)0x3fffffff < unaff_r10) goto LAB_0c48337c;
        goto LAB_0c48311c;
      }
LAB_0c482e4a:
      puVar35 = puRam20103c0c;
      if (puVar15 != (uint *)0x0) goto LAB_0c483114;
      bVar43 = puRam20103c0c != (uint *)0x0;
      puVar17 = puRam20103c0c;
      puRam20103c0c = puVar15;
      if (bVar43) {
        FUN_0c9c1eac(puVar35,(int)puRam20103c10 << 2);
        puVar17 = puRam20103c0c;
      }
      puVar35 = (uint *)0x0;
      puVar39 = (uint *)0xffffffff;
      puVar24 = (uint *)puVar32[1];
      puRam20103c10 = puVar15;
LAB_0c482e76:
      puVar24 = (uint *)((uint)puVar24 & (uint)puVar39);
      puVar33 = (uint *)puVar17[(int)puVar24];
      puVar15 = (uint *)0x0;
      if (puVar33 != (uint *)0x0) goto LAB_0c482d9e;
LAB_0c482e84:
      *puVar32 = (uint)puRam20103c14;
      puRam20103c14 = puVar32;
      puRam20103c0c[(int)puVar24] = 0x20103c14;
      unaff_r10 = puVar39;
      if (*puVar32 != 0) {
        puVar24 = *(uint **)(*puVar32 + 4);
        if (puVar15 == (uint *)0x0) {
          puVar24 = (uint *)((uint)puVar24 & (uint)puVar39);
        }
        else if (puVar35 <= puVar24) {
          puVar24 = (uint *)((int)puVar24 - (int)puVar35 * ((uint)puVar24 / (uint)puVar35));
        }
        puRam20103c0c[(int)puVar24] = (uint)puVar32;
      }
    }
    uRam20103c18 = uRam20103c18 + 1;
LAB_0c48283c:
    if (puVar37 != (uint *)0x0) {
      puVar15 = (uint *)*puVar37;
      puVar32 = (uint *)((uint)(byte)puVar37[5] << 0x1f);
      if ((int)puVar32 < 0) goto LAB_0c482866;
      while (FUN_0c9c1eac(puVar37,0x24), puVar24 = puVar15, puVar15 != (uint *)0x0) {
        while( true ) {
          puVar15 = (uint *)*puVar24;
          puVar32 = (uint *)((uint)(byte)puVar24[5] << 0x1f);
          puVar37 = puVar24;
          if (-1 < (int)puVar32) break;
LAB_0c482866:
          FUN_0c9c1eac(puVar37[7],puVar37[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar37,0x24);
          puVar24 = puVar15;
          if (puVar15 == (uint *)0x0) goto LAB_0c48287e;
        }
      }
    }
LAB_0c48287e:
    unaff_r11 = puVar17;
    puVar30 = puRam20103c04;
    puVar15 = puRam20103c08;
    if ((int)(auStack_38[0] << 0x1f) < 0) {
      FUN_0c9c1eac(uStack_30,auStack_38[0] & 0xfffffffe);
      puVar30 = puRam20103c04;
      puVar15 = puRam20103c08;
    }
    puRam20103c04 = puVar30;
    puRam20103c08 = puVar15;
    auVar21 = (undefined1  [4])uRam20103c00;
    if (-1 < (int)(uRam20103c00 << 0x1f)) goto LAB_0c48289e;
    puVar17 = (uint *)0x20103c00;
    if (puVar30 < (undefined *)0xb) {
      auStack_44._1_3_ = (undefined3)((uint)auStack_44 >> 8);
      auStack_44[0] = (char)((int)puVar30 << 1);
      puVar24 = (uint *)(auStack_44 + 1);
    }
    else {
      puVar24 = puVar35;
      if ((undefined *)0xffffffef < puVar30) goto LAB_0c48337c;
      puVar24 = (uint *)FUN_0c9c1e5c((uint)(puVar30 + 0x10) & 0xfffffff0);
      auStack_44 = (undefined1  [4])((uint)(puVar30 + 0x10) & 0xfffffff0 | 1);
      puStack_40 = puVar30;
      puStack_3c = puVar24;
    }
    func_0x0c595c58(puVar24,puVar15,puVar30 + 1);
    auVar21 = auStack_44;
    puVar30 = puStack_40;
    puVar15 = puStack_3c;
LAB_0c48289e:
    puStack_3c = puVar15;
    puStack_40 = puVar30;
    auStack_44 = auVar21;
    uVar10 = FUN_0c439b3c();
    pppppppbVar11 = (byte *******)FUN_0c481e98(auStack_44,0x20103c0c,uVar10);
    if (-1 < (int)auStack_44 << 0x1f) {
      return pppppppbVar11;
    }
    pppppppbVar11 = (byte *******)FUN_0c9c1e9c(puStack_3c,(uint)auStack_44 & 0xfffffffe);
    return pppppppbVar11;
  }
  fVar44 = (float)FPRoundInt((float)(uRam20103c18 + 1) / fRam20103c1c,0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar44) * (int)fVar44);
  if (puVar15 < (uint *)0x2) {
    puVar24 = (uint *)FUN_0c9c1e5c(8);
    if (puRam20103c0c != (uint *)0x0) {
      puVar15 = (uint *)0x2;
      puVar35 = puRam20103c0c;
      puRam20103c0c = puVar24;
LAB_0c482cdc:
      FUN_0c9c1eac(puVar35,(int)puRam20103c10 << 2);
      goto LAB_0c482ce6;
    }
    puVar15 = (uint *)0x2;
    puRam20103c0c = puVar24;
    *puVar24 = 0;
    puRam20103c10 = (uint *)0x2;
LAB_0c482cf2:
    iVar25 = 4;
    do {
      *(undefined4 *)((int)puRam20103c0c + iVar25) = 0;
      puVar24 = puRam20103c14;
      iVar25 = iVar25 + 4;
    } while (iVar25 != (int)puVar15 * 4);
    if (puRam20103c14 != (uint *)0x0) {
      uVar19 = (int)puVar15 - 1;
      puVar35 = (uint *)puRam20103c14[1];
      if ((uVar19 & (uint)puVar15) != 0) {
        if (puVar15 <= puVar35) {
          puVar35 = (uint *)((int)puVar35 - (int)puVar15 * ((uint)puVar35 / (uint)puVar15));
        }
        puRam20103c0c[(int)puVar35] = 0x20103c14;
        puVar17 = (uint *)*puVar24;
joined_r0x0c482d26:
        if (puVar17 != (uint *)0x0) {
          do {
            puVar39 = puVar17;
            puVar33 = (uint *)puVar39[1];
            if (puVar15 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar15 * ((uint)puVar33 / (uint)puVar15));
            }
            if (puVar33 != puVar35) {
              if (puRam20103c0c[(int)puVar33] != 0) goto code_r0x0c482d3c;
              puRam20103c0c[(int)puVar33] = (uint)puVar24;
            }
            puVar17 = (uint *)*puVar39;
            puVar24 = puVar39;
            puVar35 = puVar33;
            if ((uint *)*puVar39 == (uint *)0x0) break;
          } while( true );
        }
        goto LAB_0c482d78;
      }
LAB_0c483070:
      puVar15 = puRam20103c14;
      puRam20103c0c[uVar19 & (uint)puVar35] = 0x20103c14;
      uVar18 = uVar19 & (uint)puVar35;
      puVar24 = (uint *)*puVar15;
      while (puVar35 = puVar24, puVar35 != (uint *)0x0) {
        uVar26 = puVar35[1] & uVar19;
        if (uVar26 != uVar18) {
          if (puRam20103c0c[uVar26] == 0) {
            puRam20103c0c[uVar26] = (uint)puVar15;
          }
          else {
            *puVar15 = *puVar35;
            *puVar35 = *(uint *)puRam20103c0c[uVar26];
            *(uint **)puRam20103c0c[uVar26] = puVar35;
            puVar35 = puVar15;
            uVar26 = uVar18;
          }
        }
        uVar18 = uVar26;
        puVar15 = puVar35;
        puVar24 = (uint *)*puVar35;
      }
    }
    goto LAB_0c482d78;
  }
  if (puVar15 == (uint *)0x0) {
    puVar15 = (uint *)0x1;
  }
  puVar17 = (uint *)((int)puVar15 + -1);
  if (((uint)puVar17 & (uint)puVar15) != 0) goto LAB_0c482e06;
LAB_0c482cc6:
  puVar24 = puRam20103c10;
  if (puVar15 < (uint *)0x40000000) {
    puVar24 = (uint *)FUN_0c9c1e5c((int)puVar15 << 2);
    bVar43 = puRam20103c0c != (uint *)0x0;
    puVar35 = puRam20103c0c;
    puRam20103c0c = puVar24;
    if (bVar43) goto LAB_0c482cdc;
LAB_0c482ce6:
    uVar19 = 0;
    puRam20103c10 = puVar15;
    *puRam20103c0c = 0;
    if (puVar15 != (uint *)0x1) goto LAB_0c482cf2;
    if (puRam20103c14 == (uint *)0x0) goto LAB_0c482d78;
    puVar35 = (uint *)puRam20103c14[1];
    goto LAB_0c483070;
  }
LAB_0c48337c:
  uVar10 = 0xc483381;
  FUN_0ca47fd4();
  uVar47 = CONCAT44(puRam00000014,puRam00000010);
  puStack_7c = puVar30 + -0x14;
  puVar39 = (uint *)0x10;
  puVar35 = (uint *)(uint)*(ushort *)((int)extraout_r1 + 0xe);
  uVar19 = (uint)uRam0000001e;
  if (((uint)puVar35 & 7) != (uVar19 & 7)) {
    return (byte *******)0x0;
  }
  puVar33 = (uint *)0x10;
  puVar36 = puVar35;
  puStack_80 = puVar17;
  puStack_78 = puVar32;
  puStack_74 = puVar15;
  puStack_70 = auStack_60;
  puStack_6c = puVar37;
  puStack_68 = puVar24;
  uStack_64 = uVar10;
  switch((uint)puVar35 & 7) {
  case 3:
code_r0x0c483426:
    puVar15 = (uint *)*extraout_r1;
    if ((uint *)*puVar39 != puVar15) {
      return (byte *******)0x0;
    }
    if (uVar19 == 3) {
      puVar37 = (uint *)puVar39[2];
      puVar15 = (uint *)*puVar39;
      puVar32 = puVar37;
code_r0x0c483436:
      if (puVar37 == puVar32 + (int)puVar15 * 8) {
        return (byte *******)0x1;
      }
      uVar19 = (uint)*(ushort *)((int)extraout_r1 + 0xe);
      if (uVar19 == 3) {
        if ((*(ushort *)((int)puVar37 + 0xe) & 0x400) != 0) {
          puVar15 = (uint *)extraout_r1[2];
          uVar19 = *extraout_r1;
          puVar35 = puVar15;
          goto code_r0x0c483458;
        }
      }
      else {
        FUN_0ca3dfe4(0x2cc09220,0x483,0);
      }
      puVar15 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x484);
      puVar32 = puVar37;
code_r0x0c483566:
      puVar35 = (uint *)puVar36[2];
code_r0x0c483568:
      if (puVar35 != puVar32) {
        iVar25 = FUN_0ca4ed90(puVar32);
        piVar9 = (int *)(uint)*(ushort *)((int)extraout_r1 + 0xe);
        if (iVar25 == 0) {
          if (piVar9 == (int *)0x3) {
            uVar19 = *extraout_r1;
            puVar15 = (uint *)extraout_r1[2];
            goto code_r0x0c4836ac;
          }
          goto code_r0x0c4836d8;
        }
        puVar35 = puVar36 + 8;
        if (piVar9 == (int *)0x3) {
          uVar19 = *extraout_r1;
          puVar15 = (uint *)extraout_r1[2];
code_r0x0c483458:
          if (puVar35 == puVar15 + uVar19 * 8) {
            return (byte *******)0x0;
          }
          do {
            uVar4 = *(ushort *)((int)puVar37 + 0xe);
            if (-1 < (int)((uint)uVar4 << 0x15)) goto code_r0x0c483602;
            uVar5 = *(ushort *)((int)puVar35 + 0xe);
            if ((uVar5 & 0x400) == 0) goto code_r0x0c48360e;
            puVar36 = puVar35;
            if ((uVar4 & 0x1000) == 0) {
              uVar18 = *puVar37;
              if ((uVar5 & 0x1000) != 0) goto code_r0x0c4835e2;
              if (uVar18 == *puVar35) {
                puVar32 = (uint *)puVar37[2];
                goto code_r0x0c483566;
              }
            }
            else {
              uVar18 = 0xd - *(byte *)((int)puVar37 + 0xd);
              if ((uVar5 & 0x1000) == 0) {
                puVar32 = puVar37;
                if (*puVar35 == uVar18) goto code_r0x0c483566;
              }
              else {
code_r0x0c4835e2:
                if (uVar18 == 0xd - *(byte *)((int)puVar35 + 0xd)) goto code_r0x0c4835f0;
              }
            }
            puVar35 = puVar35 + 8;
            if (puVar35 == puVar15 + uVar19 * 8) {
              return (byte *******)0x0;
            }
          } while( true );
        }
        FUN_0ca3dfe4(0x2cc09220,0x43d,0);
code_r0x0c483662:
        uVar47 = FUN_0ca9d3b0(puRam00000010,puRam00000014);
        goto code_r0x0c483414;
      }
code_r0x0c4836ac:
      if (puVar36 == puVar15 + uVar19 * 8) {
        return (byte *******)0x0;
      }
      iVar25 = FUN_0c483388(puVar37 + 4,puVar36 + 4);
      if (iVar25 == 0) {
        return (byte *******)0x0;
      }
      piVar9 = (int *)(uint)uRam0000001e;
      puVar37 = puVar37 + 8;
      puVar15 = puRam00000010;
      puVar32 = puRam00000018;
      if (piVar9 == (int *)0x3) goto code_r0x0c483436;
code_r0x0c4836d8:
      FUN_0ca3dfe4(0x2cc09220,0x437);
      puVar35 = puVar36;
      puStack_94 = puVar37;
      ppuStack_90 = (uint **)puVar24;
      goto code_r0x0c4836e8;
    }
    puVar24 = (uint *)0x0;
    FUN_0ca3dfe4(0x2cc09220,0x434);
    goto code_r0x0c48353a;
  case 4:
    if (puRam00000010 == (uint *)*extraout_r1) {
      if (puRam00000010 == (uint *)0x0) {
        return (byte *******)0x1;
      }
      puVar35 = (uint *)0x0;
      puStack_70 = auStack_60;
      puVar7 = auStack_60;
      if (uVar19 == 4) {
        do {
          puVar7 = puStack_70;
          if (*(short *)((int)extraout_r1 + 0xe) != 4) break;
          if ((uint *)*extraout_r1 <= puVar35) {
            FUN_0ca3dfe4(0x2cc09220,0x5db,0);
            goto code_r0x0c48363e;
          }
          iVar25 = FUN_0c483388(puRam00000018 + (int)puVar35 * 4,
                                extraout_r1[2] + (int)puVar35 * 0x10);
          if (iVar25 == 0) {
            return (byte *******)0x0;
          }
          puVar35 = (uint *)((int)puVar35 + 1);
          if (puRam00000010 <= puVar35) {
            return (byte *******)0x1;
          }
          puVar7 = puStack_70;
        } while (uRam0000001e == 4);
      }
      puStack_70 = puVar7;
      FUN_0ca3dfe4(0x2cc09220,0x5da,0);
      return (byte *******)0x1;
    }
    break;
  case 5:
    puStack_70 = auStack_60;
    if (-1 < (int)(uVar19 << 0x15)) goto code_r0x0c483602;
    puStack_70 = auStack_60;
    if (-1 < (int)puVar35 << 0x15) goto code_r0x0c48360e;
    puVar15 = (uint *)(uVar19 & 0x1000);
    if ((uRam0000001e & 0x1000) == 0) {
      puVar24 = puRam00000010;
      puStack_70 = auStack_60;
      if ((int)puVar35 << 0x13 < 0) goto code_r0x0c48353a;
      puVar33 = puRam00000018;
      if ((uint *)*extraout_r1 != puRam00000010) {
        return (byte *******)0x0;
      }
code_r0x0c483506:
      puVar24 = (uint *)extraout_r1[2];
      puStack_70 = auStack_60;
    }
    else {
      puVar24 = (uint *)(0xd - (uint)bRam0000001d);
      puStack_70 = auStack_60;
      if (-1 < (int)puVar35 << 0x13) {
        puVar33 = puVar39;
        if ((uint *)*extraout_r1 != (uint *)(0xd - (uint)bRam0000001d)) {
          return (byte *******)0x0;
        }
        goto code_r0x0c483506;
      }
code_r0x0c48353a:
      if (puVar24 != (uint *)(0xd - (uint)*(byte *)((int)extraout_r1 + 0xd))) {
        return (byte *******)0x0;
      }
      puVar24 = extraout_r1;
      if (puVar15 == (uint *)0x0) {
        puVar33 = puRam00000018;
      }
    }
    if (puVar24 != puVar33) {
      iVar25 = FUN_0ca4ed90();
      return (byte *******)(uint)(iVar25 == 0);
    }
LAB_0c4834f0:
    return (byte *******)0x1;
  case 6:
    if (-1 < (int)(uVar19 << 0x16)) {
      if (-1 < (int)puVar35 << 0x16) {
        return (byte *******)
               (uint)(puRam00000014 == (uint *)extraout_r1[1] &&
                     puRam00000010 == (uint *)*extraout_r1);
      }
      puStack_70 = auStack_60;
      if (-1 < (int)(uVar19 << 0x1b)) goto code_r0x0c48341a;
      piVar9 = (int *)(uVar19 << 0x1a);
      puStack_70 = auStack_60;
      if ((int)piVar9 < 0) goto code_r0x0c48361a;
      puStack_70 = auStack_60;
      if ((int)(uVar19 << 0x19) < 0) {
code_r0x0c48363e:
        uVar47 = FUN_0ca9d318(puRam00000010);
        goto code_r0x0c483414;
      }
      puStack_70 = auStack_60;
      if ((int)(uVar19 << 0x18) < 0) goto code_r0x0c483662;
      puStack_94 = puVar37;
      ppuStack_90 = (uint **)puVar24;
      puStack_70 = auStack_60;
      if ((int)(uVar19 << 0x17) < 0) {
        puStack_70 = auStack_60;
        uVar47 = FUN_0ca9d3a0(puRam00000010,puRam00000014);
        goto code_r0x0c483414;
      }
code_r0x0c4836e8:
      iVar23 = 0;
      ppppppbVar42 = (byte ******)&UNK_0c4836f5;
      uVar47 = FUN_0ca3dfe4(0x2cc09220,0x67c);
      puVar30 = puStack_7c;
      puVar15 = puStack_80;
      ppppppbVar31 = (byte ******)((ulonglong)uVar47 >> 0x20);
      iVar25 = (int)uVar47;
      pppppppbVar11 = (byte *******)0x2ccaa77c;
      pcVar1 = (char *)0x2ccaa77c;
      do {
        pcVar22 = pcVar1;
        pcVar1 = pcVar22 + 1;
      } while (*pcVar1 != '\0');
      pppppppbVar34 = (byte *******)(pcVar22 + -0x2ccaa77b);
      uStack_ec = 0;
      pppppppbVar27 = (byte *******)0x405;
      pppppppbVar40 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
      pppppppbStack_f0 = (byte *******)0x2ccaa77c;
      uStack_ea = 0x405;
      uStack_f4 = 0;
      pppppppbStack_f8 = pppppppbVar34;
      puStack_a4 = extraout_r1;
      puStack_a0 = puVar33;
      puStack_9c = puVar35;
      ppuStack_98 = &puStack_80;
      ppppppbStack_8c = (byte ******)unaff_r10;
      ppppbStack_88 = (byte ****)unaff_r11;
      pppppppbStack_84 = (byte *******)ppppppbVar42;
      if (pppppppbVar40 != (byte *******)0x3) goto code_r0x0c48380a;
      pppppppbVar11 = (byte *******)ppppppbVar31[2];
      pppppbVar20 = *ppppppbVar31;
      pppppppbVar41 = (byte *******)0x3;
      pppppppbVar34 = pppppppbVar11;
code_r0x0c483742:
      do {
        ppppppbVar31 = (byte ******)((ulonglong)uVar47 >> 0x20);
        if (pppppppbVar34 == pppppppbVar11 + (int)pppppbVar20 * 8) goto code_r0x0c483824;
        pppppppbVar27 = (byte *******)(uint)uStack_ea;
        if (-1 < (int)pppppppbVar27 << 0x15) goto code_r0x0c4837f2;
        uVar19 = (uint)*(ushort *)((int)pppppppbVar34 + 0xe);
        if (-1 < (int)(uVar19 << 0x15)) goto code_r0x0c4837fe;
        if ((uStack_ea & 0x1000) == 0) {
          pppppppbVar12 = (byte *******)(uVar19 << 0x13);
          pppppppbVar16 = pppppppbStack_f8;
          if ((int)pppppppbVar12 < 0) goto code_r0x0c483766;
          pppppppbVar14 = pppppppbStack_f0;
          if (pppppppbStack_f8 == (byte *******)*pppppppbVar34) goto code_r0x0c48377e;
        }
        else {
          pppppppbVar12 = (byte *******)(uVar19 << 0x13);
          pppppppbVar16 = (byte *******)(0xd - (uint)uStack_ec._1_1_);
          if ((int)pppppppbVar12 < 0) {
code_r0x0c483766:
            pppppppbVar12 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar34 + 0xd));
            pppppppbVar28 = (byte *******)((uint)pppppppbVar27 & 0x1000);
            pppppppbVar27 = pppppppbVar34;
            if (pppppppbVar12 == pppppppbVar16) {
              do {
                pppppppbVar14 = pppppppbStack_f0;
                pppppppbVar34 = pppppppbVar27;
                if (pppppppbVar28 != (byte *******)0x0) {
                  pppppppbVar14 = (byte *******)&pppppppbStack_f8;
                }
code_r0x0c483780:
                uVar47 = CONCAT44(ppppppbVar31,pppppppbVar14);
                if (pppppppbVar27 == pppppppbVar14) goto code_r0x0c483824;
                iVar13 = FUN_0ca4ed90(pppppppbVar14,pppppppbVar27,pppppppbVar16);
                uVar47 = CONCAT44(ppppppbVar31,iVar13);
                if (iVar13 == 0) {
code_r0x0c483816:
                  uVar47 = CONCAT44(ppppppbVar31,iVar13);
                  pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
                  if (pppppppbVar41 == (byte *******)0x3) {
                    pppppppbVar11 = (byte *******)ppppppbVar31[2];
                    pppppbVar20 = *ppppppbVar31;
code_r0x0c483824:
                    ppppppbVar31 = (byte ******)((ulonglong)uVar47 >> 0x20);
                    pppppppbVar16 = (byte *******)uVar47;
                    pppppppbVar11 = pppppppbVar11 + (int)pppppbVar20 * 8;
                    if (pppppppbVar34 != pppppppbVar11) {
                      iVar23 = 0;
                      pppppppbVar40 = (byte *******)0x1;
                      pppppppbVar11 = pppppppbVar34 + 4;
                      uStack_b4 = 0;
                      uStack_ac = (byte *******)0x4050000;
                      pppppppbStack_b0 = (byte *******)0x2cc2ba84;
                      auStack_b8 = (undefined1  [4])0x1;
                      iVar13 = FUN_0c483388(pppppppbVar11,auStack_b8);
                      if (iVar13 == 0) {
                        pbVar2 = (byte *)0x2cbd2120;
                        do {
                          pbVar29 = pbVar2;
                          pbVar2 = pbVar29 + 1;
                          bVar3 = *pbVar2;
                          uStack_b4 = (uint)bVar3;
                        } while (uStack_b4 != 0);
                        auStack_b8 = (undefined1  [4])(pbVar29 + -0x2cbd211f);
                        pppppppbVar16 = (byte *******)0x405;
                        pppppppbStack_b0 = (byte *******)0x2cbd2120;
                        uStack_ac = (byte *******)CONCAT22(0x405,(ushort)bVar3);
                        iVar23 = FUN_0c483388(pppppppbVar11,auStack_b8);
                        if (iVar23 != 0) {
                          if (*piVar9 != 0) {
                            uVar19 = func_0x0c595ff8();
                            *puVar15 = uVar19;
                            pppppppbVar11 = (byte *******)(*(code *)0x1c07a1d9)(uVar19,0x2cc154cc);
                            return pppppppbVar11;
                          }
                          pppppbStack_a8 = (byte *****)0x2cc1d410;
                          ppuStack_90 = ppuStack_98;
FUN_0c45f594:
                          pppppppbVar11 = (byte *******)0x2;
                          ppuStack_98 = (uint **)puStack_a0;
                          if (iRam200d7038 < 3) {
                            auStack_b8 = (undefined1  [4])&pppppbStack_a8;
                            uStack_ac = (byte *******)&pppppppbStack_84;
                            puVar15 = puStack_a4;
                            puStack_a4 = &uStack_ac;
                            puStack_94 = puStack_9c;
                            puStack_9c = puVar15;
                            ppppppbStack_8c = (byte ******)pppppppbStack_84;
                            ppppbStack_88 = (byte ****)pppppbStack_a8;
                            pppppppbStack_84 = pppppppbVar16;
                            pppppppbVar11 =
                                 (byte *******)
                                 FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,
                                              0x2cc1d438);
                          }
                          return pppppppbVar11;
                        }
                        pbVar2 = (byte *)0x2ccc2bdc;
                        do {
                          pbVar29 = pbVar2;
                          pbVar2 = pbVar29 + 1;
                          bVar3 = *pbVar2;
                          uStack_b4 = (uint)bVar3;
                        } while (uStack_b4 != 0);
                        auStack_b8 = (undefined1  [4])(pbVar29 + -0x2ccc2bdb);
                        pppppppbVar16 = (byte *******)0x405;
                        pppppppbStack_b0 = (byte *******)0x2ccc2bdc;
                        uStack_ac = (byte *******)CONCAT22(0x405,(ushort)bVar3);
                        iVar23 = FUN_0c483388(pppppppbVar11,auStack_b8);
                        if (iVar23 == 0) {
                          pppppppbVar27 = (byte *******)(uint)*(ushort *)((int)pppppppbVar34 + 0x1e)
                          ;
                          if (-1 < (int)pppppppbVar27 << 0x15) goto code_r0x0c483d6e;
                          pppppppbVar16 = pppppppbVar11;
                          if (-1 < (int)pppppppbVar27 << 0x13) {
                            pppppppbVar16 = (byte *******)pppppppbVar34[6];
                          }
                          pppppbStack_a8 = (byte *****)0x2cc1d478;
                          ppuStack_90 = ppuStack_98;
                          goto FUN_0c45f594;
                        }
                        if (*piVar9 == 0) {
                          pppppbStack_a8 = (byte *****)0x2cc1d450;
                          ppuStack_90 = ppuStack_98;
                          goto FUN_0c45f594;
                        }
                        pppppppbVar16 = (byte *******)func_0x0c595ff8();
                        *puVar15 = (uint)pppppppbVar16;
                        pppppppbVar40 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
                        pppppppbVar41 = pppppppbVar40;
                      }
                      else {
                        pppppppbVar34 = (byte *******)func_0x0c596898(*(undefined4 *)(iVar25 + 8));
                        func_0x0c596210(pppppppbVar34,0);
                        func_0x0c596480(pppppppbVar34,2);
                        func_0x0c5964c0(pppppppbVar34,0x20000064);
                        func_0x0c596cf0(pppppppbVar34,0x4000);
                        func_0x0c5964b8(pppppppbVar34,0x10);
                        func_0x0c597290(pppppppbVar34,7,0,0);
                        pppppppbVar16 = (byte *******)func_0x0c596f98(pppppppbVar34,1);
                        *piVar9 = (int)pppppppbVar34;
                        pppppppbVar40 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
                        pppppppbVar41 = pppppppbVar40;
                      }
                    }
                    pcVar1 = (char *)0x2cc1d408;
                    do {
                      pcVar22 = pcVar1;
                      pcVar1 = pcVar22 + 1;
                    } while (*pcVar1 != '\0');
                    pppppppbStack_e8 = (byte *******)(pcVar22 + -0x2cc1d407);
                    pppppppbVar27 = (byte *******)0x405;
                    pppppppbStack_e0 = (byte *******)0x2cc1d408;
                    uStack_dc = 0;
                    uStack_da = 0x405;
                    uStack_e4 = 0;
                    if (pppppppbVar40 == (byte *******)0x3) {
                      pppppppbVar34 = (byte *******)ppppppbVar31[2];
                      pppppbVar20 = *ppppppbVar31;
                      pppppppbVar11 = pppppppbVar34;
code_r0x0c4838d8:
                      if (pppppppbVar34 != pppppppbVar11 + (int)pppppbVar20 * 8) {
                        do {
                          pppppppbVar27 = (byte *******)(uint)uStack_da;
                          if (-1 < (int)pppppppbVar27 << 0x15) goto code_r0x0c4837f2;
                          uVar19 = (uint)*(ushort *)((int)pppppppbVar34 + 0xe);
                          if (-1 < (int)(uVar19 << 0x15)) goto code_r0x0c4837fe;
                          if ((uStack_da & 0x1000) == 0) {
                            pppppppbVar16 = (byte *******)(uVar19 << 0x13);
                            pppppppbVar12 = pppppppbStack_e8;
                            if ((int)pppppppbVar16 < 0) goto code_r0x0c483a4e;
                            pppppppbVar27 = pppppppbStack_e0;
                            if ((byte *******)*pppppppbVar34 == pppppppbStack_e8)
                            goto code_r0x0c483a24;
                          }
                          else {
                            pppppppbVar16 = (byte *******)(uVar19 << 0x13);
                            pppppppbVar12 = (byte *******)(0xd - (uint)uStack_dc._1_1_);
                            if ((int)pppppppbVar16 < 0) {
code_r0x0c483a4e:
                              pppppppbVar16 =
                                   (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar34 + 0xd));
                              if (pppppppbVar16 == pppppppbVar12) {
                                pppppppbVar16 = pppppppbStack_e0;
                                pppppppbVar27 = pppppppbVar34;
                                if ((uStack_da & 0x1000) != 0) {
                                  pppppppbVar16 = (byte *******)&pppppppbStack_e8;
                                }
                                goto code_r0x0c483a26;
                              }
                            }
                            else if (pppppppbVar12 == (byte *******)*pppppppbVar34)
                            goto code_r0x0c483ac8;
                          }
                          pppppppbVar34 = pppppppbVar34 + 8;
                          if (pppppppbVar34 == pppppppbVar11 + (int)pppppbVar20 * 8) break;
                        } while( true );
                      }
                      goto code_r0x0c483914;
                    }
                    goto code_r0x0c48380a;
                  }
                  goto code_r0x0c4837da;
                }
                pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
                pppppppbVar34 = pppppppbVar34 + 8;
                if (pppppppbVar41 == (byte *******)0x3) goto code_r0x0c48379c;
code_r0x0c4837da:
                pppppbVar20 = (byte *****)0x0;
                FUN_0ca3dfe4(0x2cc09220,0x43d);
                pppppppbVar16 = extraout_r1_00;
                pppppppbVar28 = pppppppbVar27;
                pppppppbVar27 = pppppppbVar34;
              } while( true );
            }
          }
          else if (pppppppbVar16 == (byte *******)*pppppppbVar34) {
            pppppppbVar14 = (byte *******)&pppppppbStack_f8;
code_r0x0c48377e:
            pppppppbVar27 = (byte *******)pppppppbVar34[2];
            goto code_r0x0c483780;
          }
        }
        uVar47 = CONCAT44(ppppppbVar31,pppppppbVar12);
        pppppppbVar34 = pppppppbVar34 + 8;
      } while( true );
    }
    puStack_70 = auStack_60;
    if (-1 < (int)(uVar19 << 0x1b)) goto code_r0x0c48341a;
    puVar24 = puRam00000014;
    puStack_70 = auStack_60;
    if (-1 < (int)puVar35 << 0x1b) goto code_r0x0c48341a;
    piVar9 = (int *)((int)puVar35 << 0x16);
    puStack_70 = auStack_60;
    if ((int)piVar9 < 0) {
code_r0x0c4835fc:
      uVar48 = *(undefined8 *)extraout_r1;
    }
    else {
      puVar33 = (uint *)((int)puVar35 << 0x1a);
      if ((int)puVar33 < 0) {
        puStack_70 = auStack_60;
        uVar48 = FUN_0ca9d338(*extraout_r1);
      }
      else if ((int)puVar35 << 0x19 < 0) {
        puStack_70 = auStack_60;
        uVar48 = FUN_0ca9d318(*extraout_r1);
      }
      else if ((int)puVar35 << 0x18 < 0) {
        puStack_70 = auStack_60;
        uVar48 = FUN_0ca9d3b0(*extraout_r1,extraout_r1[1]);
      }
      else {
        puStack_94 = puRam00000010;
        ppuStack_90 = (uint **)puRam00000014;
        puStack_70 = auStack_60;
        if (-1 < (int)puVar35 << 0x17) goto code_r0x0c4836e8;
        puStack_70 = auStack_60;
        uVar48 = FUN_0ca9d3a0(*extraout_r1,extraout_r1[1]);
      }
    }
    uVar38 = (undefined4)((ulonglong)uVar47 >> 0x20);
    uVar10 = (undefined4)((ulonglong)uVar48 >> 0x20);
    iVar25 = FUN_0ca9d918((int)uVar47,uVar38,(int)uVar48,uVar10);
    if (iVar25 != 0) {
      pppppppbVar11 = (byte *******)FUN_0ca9d8dc((int)uVar47,uVar38,(int)uVar48,uVar10);
      if (pppppppbVar11 != (byte *******)0x0) {
        return (byte *******)0x1;
      }
      return (byte *******)0x0;
    }
    break;
  default:
    goto LAB_0c4834f0;
  }
  return (byte *******)0x0;
joined_r0x0c482a0c:
  puVar35 = puVar24 + 7;
  puVar17 = (uint *)0x0;
  if (puVar24 == &uStack_28) goto LAB_0c48287e;
LAB_0c482926:
  puVar24 = puVar24 + 7;
  puVar15 = (uint *)puVar24[-7];
  puVar32 = puRam20103c10;
  goto joined_r0x0c4828ce;
code_r0x0c482ad0:
  *puVar32 = *puVar17;
  *puVar17 = *(uint *)puRam20103c0c[(int)puVar33];
  *(uint **)puRam20103c0c[(int)puVar33] = puVar17;
  puVar35 = (uint *)*puVar32;
  goto joined_r0x0c482ac0;
code_r0x0c482c36:
  *puVar37 = *puVar35;
  *puVar35 = *(uint *)puRam20103c0c[(int)puVar17];
  *(uint **)puRam20103c0c[(int)puVar17] = puVar35;
  puVar35 = (uint *)*puVar37;
  goto joined_r0x0c482c26;
code_r0x0c482d3c:
  *puVar24 = *puVar39;
  *puVar39 = *(uint *)puRam20103c0c[(int)puVar33];
  *(uint **)puRam20103c0c[(int)puVar33] = puVar39;
  puVar17 = (uint *)*puVar24;
  goto joined_r0x0c482d26;
code_r0x0c483602:
  FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
code_r0x0c48360e:
  puVar39 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
code_r0x0c48361a:
  uVar47 = FUN_0ca9d338(*puVar39);
code_r0x0c483414:
  puVar24 = (uint *)((ulonglong)uVar47 >> 0x20);
  if ((int)puVar35 << 0x1b < 0) goto code_r0x0c4835fc;
code_r0x0c48341a:
  uVar19 = 0;
  puVar39 = (uint *)FUN_0ca3dfe4(0x2cc09220,0x677);
  puVar36 = puVar35;
  goto code_r0x0c483426;
code_r0x0c4835f0:
  puVar32 = puVar37;
  if ((uVar4 & 0x1000) == 0) {
    puVar32 = (uint *)puVar37[2];
  }
  goto code_r0x0c483568;
code_r0x0c483ac8:
  pppppppbVar27 = (byte *******)&pppppppbStack_e8;
code_r0x0c483a24:
  pppppppbVar16 = pppppppbVar27;
  pppppppbVar27 = (byte *******)pppppppbVar34[2];
code_r0x0c483a26:
  if (pppppppbVar27 == pppppppbVar16) goto code_r0x0c483914;
  pppppppbVar16 = (byte *******)FUN_0ca4ed90(pppppppbVar16,pppppppbVar27,pppppppbVar12);
  if (pppppppbVar16 != (byte *******)0x0) {
    pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
    pppppppbVar34 = pppppppbVar34 + 8;
    if (pppppppbVar41 != (byte *******)0x3) goto code_r0x0c4837da;
    pppppppbVar11 = (byte *******)ppppppbVar31[2];
    pppppbVar20 = *ppppppbVar31;
    goto code_r0x0c4838d8;
  }
  pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
  if (pppppppbVar41 != (byte *******)0x3) goto code_r0x0c4837da;
  pppppppbVar11 = (byte *******)ppppppbVar31[2];
  pppppbVar20 = *ppppppbVar31;
code_r0x0c483914:
  pppppppbVar11 = pppppppbVar11 + (int)pppppbVar20 * 8;
  if ((pppppppbVar34 != pppppppbVar11) && (*(short *)((int)pppppppbVar34 + 0x1e) == 3)) {
    pppppppbVar16 = (byte *******)0x2cccf334;
    pppppppbStack_fc = pppppppbVar34 + 4;
    pcVar1 = (char *)0x2cccf334;
    do {
      pcVar22 = pcVar1;
      pcVar1 = pcVar22 + 1;
    } while (*pcVar1 != '\0');
    pppppppbStack_d8 = (byte *******)(pcVar22 + -0x2cccf333);
    pppppppbVar40 = (byte *******)pppppppbVar34[6];
    pppppppbStack_d0 = (byte *******)0x2cccf334;
    uStack_cc = 0;
    uStack_ca = 0x405;
    pppppppbVar27 = (byte *******)0x3;
    uStack_d4 = 0;
    do {
      if (pppppppbVar27 != (byte *******)0x3) goto code_r0x0c4837da;
      if (pppppppbVar40 == (byte *******)(pppppppbVar34[6] + (int)pppppppbVar34[4] * 8))
      goto code_r0x0c483cfa;
      pppppppbVar11 = (byte *******)((uint)uStack_ca << 0x15);
      if (-1 < (int)pppppppbVar11) goto code_r0x0c4837f2;
      uVar4 = *(ushort *)((int)pppppppbVar40 + 0xe);
      if (-1 < (int)((uint)uVar4 << 0x15)) goto code_r0x0c4837fe;
      pppppppbVar11 = (byte *******)(uStack_ca & 0x1000);
      pppppppbVar12 = pppppppbStack_d8;
      if ((uStack_ca & 0x1000) != 0) {
        pppppppbVar12 = (byte *******)(0xd - (uint)uStack_cc._1_1_);
      }
      if ((uVar4 & 0x1000) == 0) {
        pppppppbVar16 = (byte *******)*pppppppbVar40;
      }
      else {
        pppppppbVar16 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar40 + 0xd));
      }
      if (pppppppbVar16 == pppppppbVar12) {
        pppppppbVar16 = pppppppbStack_d0;
        if ((uStack_ca & 0x1000) != 0) {
          pppppppbVar16 = (byte *******)&pppppppbStack_d8;
        }
        pppppppbVar27 = pppppppbVar40;
        if ((uVar4 & 0x1000) == 0) {
          pppppppbVar27 = (byte *******)pppppppbVar40[2];
        }
        if (pppppppbVar16 == pppppppbVar27) goto code_r0x0c483cfa;
        pppppppbVar16 = (byte *******)FUN_0ca4ed90();
        pppppppbVar27 = (byte *******)(uint)*(ushort *)((int)pppppppbVar34 + 0x1e);
        if (pppppppbVar16 == (byte *******)0x0) goto code_r0x0c483cec;
      }
      pppppppbVar40 = pppppppbVar40 + 8;
    } while( true );
  }
code_r0x0c483924:
  pcVar1 = (char *)0x2cc12864;
  do {
    pcVar22 = pcVar1;
    pcVar1 = pcVar22 + 1;
  } while (*pcVar1 != '\0');
  pppppppbStack_c8 = (byte *******)(pcVar22 + -0x2cc12863);
  pppppppbVar27 = (byte *******)0x405;
  pppppppbStack_c0 = (byte *******)0x2cc12864;
  uStack_bc = 0;
  uStack_ba = 0x405;
  uStack_c4 = 0;
  if (pppppppbVar40 == (byte *******)0x3) {
    pppppppbVar34 = (byte *******)ppppppbVar31[2];
    pppppppbVar27 = pppppppbVar34 + (int)*ppppppbVar31 * 8;
    if (pppppppbVar34 == pppppppbVar27) goto code_r0x0c483af4;
code_r0x0c48395c:
    pppppppbVar27 = (byte *******)(uint)uStack_ba;
    if ((int)pppppppbVar27 << 0x15 < 0) {
      uVar19 = (uint)*(ushort *)((int)pppppppbVar34 + 0xe);
      pppppppbVar11 = (byte *******)(uVar19 << 0x15);
      if ((int)pppppppbVar11 < 0) {
        pppppppbVar27 = (byte *******)((uint)pppppppbVar27 & 0x1000);
        pppppppbVar12 = pppppppbVar34;
        if ((uStack_ba & 0x1000) == 0) {
          pppppppbVar14 = pppppppbStack_c8;
          if (-1 < (int)(uVar19 << 0x13)) {
            pppppppbVar27 = (byte *******)*pppppppbVar34;
            pppppppbVar14 = pppppppbStack_c0;
            if (pppppppbVar27 == pppppppbStack_c8) goto code_r0x0c483ae0;
            goto code_r0x0c48398c;
          }
        }
        else {
          pppppppbVar16 = (byte *******)(uVar19 << 0x13);
          pppppppbVar14 = (byte *******)(0xd - (uint)uStack_bc._1_1_);
          if (-1 < (int)pppppppbVar16) {
            pppppppbVar27 = (byte *******)*pppppppbVar34;
            if (pppppppbVar27 == (byte *******)(0xd - (uint)uStack_bc._1_1_)) goto code_r0x0c483d7a;
            goto code_r0x0c48398c;
          }
        }
        if ((byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar34 + 0xd)) == pppppppbVar14) {
          pppppppbVar16 = pppppppbStack_c0;
          if ((uStack_ba & 0x1000) == 0) goto code_r0x0c483ae2;
          pppppppbVar16 = (byte *******)&pppppppbStack_c8;
          goto code_r0x0c483ae2;
        }
code_r0x0c48398c:
        pppppppbVar34 = pppppppbVar34 + 8;
        if (pppppppbVar41 != (byte *******)0x3) goto code_r0x0c4837da;
        pppppppbVar27 = (byte *******)(ppppppbVar31[2] + (int)*ppppppbVar31 * 8);
        if (pppppppbVar34 == pppppppbVar27) {
code_r0x0c483af4:
          while (pppppppbVar41 == (byte *******)0x3) {
            if (pppppppbVar34 == (byte *******)(ppppppbVar31[2] + (int)*ppppppbVar31 * 8)) {
code_r0x0c483b72:
              pcVar1 = (char *)0x2cc25e48;
              do {
                pcVar22 = pcVar1;
                pcVar1 = pcVar22 + 1;
              } while (*pcVar1 != '\0');
              auStack_b8 = (undefined1  [4])(pcVar22 + -0x2cc25e47);
              pppppppbVar27 = (byte *******)0x405;
              pppppppbStack_b0 = (byte *******)0x2cc25e48;
              uStack_ac = (byte *******)0x4050000;
              uStack_b4 = 0;
              if (pppppppbVar41 != (byte *******)0x3) goto code_r0x0c48380a;
              pppppppbVar34 = (byte *******)ppppppbVar31[2];
              while (pppppppbVar41 == (byte *******)0x3) {
                pppppppbVar27 = (byte *******)(ppppppbVar31[2] + (int)*ppppppbVar31 * 8);
                if (pppppppbVar34 == pppppppbVar27) goto code_r0x0c483d80;
                if (-1 < (int)(((uint)uStack_ac >> 0x10) << 0x15)) goto code_r0x0c4837f2;
                uVar4 = *(ushort *)((int)pppppppbVar34 + 0xe);
                pppppppbVar27 = (byte *******)(uint)uVar4;
                if (-1 < (int)pppppppbVar27 << 0x15) goto code_r0x0c4837fe;
                auVar21 = auStack_b8;
                if (((uint)uStack_ac & 0x10000000) != 0) {
                  auVar21 = (undefined1  [4])(0xd - ((uint)uStack_ac >> 8 & 0xff));
                }
                pppppppbVar27 = (byte *******)((uint)pppppppbVar27 & 0x1000);
                if ((uVar4 & 0x1000) == 0) {
                  pppppppbVar16 = (byte *******)*pppppppbVar34;
                }
                else {
                  pppppppbVar16 = (byte *******)(0xd - (uint)*(byte *)((int)pppppppbVar34 + 0xd));
                }
                if (auVar21 == (undefined1  [4])pppppppbVar16) {
                  pppppppbVar16 = pppppppbStack_b0;
                  if (((uint)uStack_ac & 0x10000000) != 0) {
                    pppppppbVar16 = (byte *******)auStack_b8;
                  }
                  pppppppbVar41 = pppppppbVar34;
                  if ((uVar4 & 0x1000) == 0) {
                    pppppppbVar41 = (byte *******)pppppppbVar34[2];
                  }
                  do {
                    if (pppppppbVar16 != pppppppbVar41) {
                      pppppppbVar16 = (byte *******)FUN_0ca4ed90();
                      pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
                      if (pppppppbVar16 != (byte *******)0x0) break;
                      if (pppppppbVar41 != (byte *******)0x3) goto code_r0x0c4837da;
                    }
code_r0x0c483d80:
                    if ((pppppppbVar34 == (byte *******)(ppppppbVar31[2] + (int)*ppppppbVar31 * 8))
                       || (*(short *)((int)pppppppbVar34 + 0x1e) != 4)) {
                      return pppppppbVar16;
                    }
                    ppppppbVar31 = pppppppbVar34[6];
                    pppppppbVar27 = (byte *******)0x4;
                    while (pppppppbVar27 == (byte *******)0x4) {
                      if (ppppppbVar31 == pppppppbVar34[6] + (int)pppppppbVar34[4] * 4) {
                        return pppppppbVar16;
                      }
                      pppppppbVar16 =
                           (byte *******)
                           FUN_0c4836f8(iVar25,ppppppbVar31,iVar23,piVar9,puVar15,puVar30);
                      ppppppbVar31 = ppppppbVar31 + 4;
                      pppppppbVar27 = (byte *******)(uint)*(ushort *)((int)pppppppbVar34 + 0x1e);
                    }
                    pppppppbVar16 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x5e5,0);
                    pppppppbVar41 = pppppppbVar34;
                  } while( true );
                }
                pppppppbVar34 = pppppppbVar34 + 8;
              }
              break;
            }
            if ((iVar23 == 0) && (*piVar9 != 0)) {
              uVar19 = func_0x0c595ff8();
              *puVar15 = uVar19;
            }
            pppppppbVar27 = (byte *******)(uint)*(ushort *)((int)pppppppbVar34 + 0x1e);
            if ((int)pppppppbVar27 << 0x15 < 0) {
              if ((int)pppppppbVar27 << 0x13 < 0) {
                pppppppbVar34 = pppppppbVar34 + 4;
              }
              else {
                pppppppbVar34 = (byte *******)pppppppbVar34[6];
              }
              uVar19 = func_0x0c5975d8(pppppppbVar34);
              if (uVar19 < 0xb) {
                auStack_b8[0] = (char)(uVar19 << 1);
                pppppppbVar11 = (byte *******)(auStack_b8 + 1);
                if (uVar19 != 0) goto code_r0x0c483d58;
              }
              else {
                pppppppbVar40 = (byte *******)(uVar19 + 0x10 & 0xfffffff0);
                pppppppbVar11 = (byte *******)FUN_0c9c1e5c(pppppppbVar40);
                auStack_b8 = (undefined1  [4])((uint)pppppppbVar40 | 1);
                uStack_b4 = uVar19;
                pppppppbStack_b0 = pppppppbVar11;
code_r0x0c483d58:
                pppppppbVar11 = (byte *******)func_0x0c595c58(pppppppbVar11,pppppppbVar34,uVar19);
              }
              *(byte *)((int)pppppppbVar11 + uVar19) = 0;
              pppppppbVar11 = (byte *******)((int)auStack_b8 << 0x1f);
              pppppppbVar27 = pppppppbStack_b0;
              if (-1 < (int)pppppppbVar11) {
                pppppppbVar27 = (byte *******)(auStack_b8 + 1);
              }
              pppppppbVar16 = (byte *******)func_0x0c595c48(*puVar15,pppppppbVar27);
              pppppppbVar34 = (byte *******)((int)auStack_b8 << 0x1f);
              if ((int)pppppppbVar34 < 0) {
                pppppppbVar16 =
                     (byte *******)FUN_0c9c1eac(pppppppbStack_b0,(uint)auStack_b8 & 0xfffffffe);
              }
              pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
              goto code_r0x0c483b72;
            }
code_r0x0c483d6e:
            FUN_0ca3dfe4(0x2cc09220,0x692,0);
code_r0x0c483d7a:
            pppppppbVar14 = (byte *******)&pppppppbStack_c8;
            pppppppbVar12 = pppppppbVar34;
code_r0x0c483ae0:
            pppppppbVar34 = (byte *******)pppppppbVar12[2];
            pppppppbVar16 = pppppppbVar14;
code_r0x0c483ae2:
            bVar43 = pppppppbVar34 != pppppppbVar16;
            pppppppbVar34 = pppppppbVar12;
            if (bVar43) goto code_r0x0c483ae6;
          }
          goto code_r0x0c4837da;
        }
        goto code_r0x0c48395c;
      }
    }
    else {
code_r0x0c4837f2:
      FUN_0ca3dfe4(0x2cc09220,0x7c9,0);
    }
code_r0x0c4837fe:
    FUN_0ca3dfe4(0x2cc09220,0x7ca,0);
  }
code_r0x0c48380a:
  iVar13 = FUN_0ca3dfe4(0x2cc09220,0x483,0);
  goto code_r0x0c483816;
code_r0x0c483cec:
  if (pppppppbVar27 != (byte *******)0x3) {
    pppppppbVar16 = (byte *******)FUN_0ca3dfe4(0x2cc09220,0x437,0);
  }
code_r0x0c483cfa:
  if (pppppppbVar40 != (byte *******)(pppppppbVar34[6] + (int)pppppppbVar34[4] * 8)) {
    pppppppbVar16 =
         (byte *******)FUN_0c4818a8(iVar25,&pppppppbStack_fc,iVar23,piVar9,puVar15,puVar30);
  }
  pppppppbVar40 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
  pppppppbVar41 = pppppppbVar40;
  goto code_r0x0c483924;
code_r0x0c483ae6:
  pppppppbVar16 = (byte *******)FUN_0ca4ed90();
  pppppppbVar41 = (byte *******)(uint)*(ushort *)((int)ppppppbVar31 + 0xe);
  if (pppppppbVar16 != (byte *******)0x0) goto code_r0x0c48398c;
  goto code_r0x0c483af4;
code_r0x0c48379c:
  pppppppbVar11 = (byte *******)ppppppbVar31[2];
  pppppbVar20 = *ppppppbVar31;
  goto code_r0x0c483742;
}


