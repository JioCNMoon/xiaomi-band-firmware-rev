// FUN_0c918fd0 @ 0xc918fd0  (thumb)

/* WARNING: Instruction at (ram,0x0c91acd4) overlaps instruction at (ram,0x0c91acd2)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c918fd0(void)

{
  byte bVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint **ppuVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int *piVar24;
  uint uVar25;
  uint *puVar26;
  uint *in_r12;
  uint *puVar27;
  uint *puVar28;
  bool bVar29;
  char cVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  uint *puVar34;
  undefined8 uVar35;
  int *piStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  uint *puStack_1c8;
  uint *puStack_1c4;
  undefined1 *puStack_1c0;
  undefined4 uStack_1bc;
  uint *puStack_1b8;
  uint *puStack_1b4;
  uint *puStack_1b0;
  uint *puStack_1ac;
  uint *puStack_1a8;
  uint *puStack_1a4;
  uint *puStack_1a0;
  uint *puStack_19c;
  uint *puStack_198;
  uint *puStack_194;
  uint uStack_190;
  byte bStack_18c;
  undefined1 uStack_18b;
  undefined2 uStack_18a;
  undefined4 uStack_188;
  uint uStack_184;
  undefined1 uStack_180;
  undefined2 uStack_17f;
  undefined1 uStack_17d;
  uint uStack_17c;
  uint uStack_178;
  byte bStack_174;
  undefined1 uStack_173;
  undefined2 uStack_172;
  uint *puStack_170;
  uint uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  uint uStack_134;
  undefined4 uStack_130;
  uint *puStack_12c;
  uint uStack_124;
  undefined *puStack_120;
  undefined *puStack_11c;
  uint uStack_118;
  undefined4 uStack_110;
  undefined1 uStack_10c;
  uint uStack_108;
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
  uint *puStack_cc;
  undefined *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint *puStack_bc;
  undefined1 uStack_b8;
  uint uStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint *puStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  iVar17 = iRam2013d6b0;
  iVar14 = 0;
  uStack_108 = 0xed;
  puVar26 = (uint *)0x2013d6ac;
  puStack_104 = &UNK_0c9db3dd;
  puStack_100 = &UNK_0c9d657d;
  uStack_fc = 0;
  uStack_124 = 0x112;
  uStack_10c = 2;
  uStack_f0 = 2;
  uStack_ec = 0xf8;
  uStack_d4 = 2;
  puVar13 = (uint *)&UNK_0c9d6559;
  puStack_e8 = &UNK_0c9d699d;
  puStack_e4 = &UNK_0c9d659d;
  puStack_120 = &UNK_0c9d6b95;
  uStack_118 = 0;
  uStack_e0 = 0;
  puStack_11c = &UNK_0c9d6559;
  if (iRam2013d6b0 != 0) {
    do {
      puVar13 = puRam2013d6ac;
      puRam2013d6ac[iVar14] = 0;
      puVar23 = puRam2013d6b4;
      iVar14 = iVar14 + 1;
    } while (iVar17 != iVar14);
    puRam2013d6b4 = (uint *)0x0;
    uRam2013d6b8 = 0;
    if (puVar23 != (uint *)0x0) {
      puVar8 = &uStack_108;
      puVar16 = puVar13;
      goto LAB_0c919058;
    }
  }
  puStack_194 = &uStack_124;
LAB_0c9191a2:
  puVar8 = puStack_194 + 7;
LAB_0c9191a8:
  do {
    puVar20 = (uint *)puVar26[1];
    puVar22 = (uint *)puVar8[-7];
    if (puVar20 == (uint *)0x0) {
      puVar23 = (uint *)0x0;
    }
    else {
      uVar25 = (int)puVar20 - 1;
      puVar13 = (uint *)((uint)puVar20 & uVar25);
      if (puVar13 == (uint *)0x0) {
        puVar16 = (uint *)((uint)puVar22 & uVar25);
      }
      else {
        puVar16 = puVar22;
        if (puVar20 <= puVar22) {
          puVar16 = (uint *)((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20));
        }
      }
      puVar23 = (uint *)((int)puVar16 << 2);
      piVar10 = *(int **)(*puVar26 + (int)puVar16 * 4);
      if ((piVar10 != (int *)0x0) && (piVar10 = (int *)*piVar10, piVar10 != (int *)0x0)) {
        if (puVar13 == (uint *)0x0) {
          do {
            while (puVar22 != (uint *)piVar10[1]) {
              puVar13 = (uint *)((uint)piVar10[1] & uVar25);
              if ((puVar16 != puVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
              goto LAB_0c91964e;
            }
            puVar13 = (uint *)piVar10[2];
            if (puVar22 == puVar13) goto LAB_0c91922c;
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (uint *)piVar10[1];
            if (puVar22 == puVar13) {
              puVar13 = (uint *)piVar10[2];
              if (puVar22 == puVar13) goto LAB_0c91922c;
            }
            else {
              if (puVar20 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
              }
              if (puVar16 != puVar13) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
        }
      }
    }
LAB_0c91964e:
    puVar6 = (uint *)FUN_0c689664(0x24);
    puVar28 = puVar6 + 2;
    if (puVar28 != (uint *)0x0) {
      uVar25 = puVar8[-5];
      puVar6[2] = puVar8[-7];
      puVar6[4] = uVar25;
      uVar25 = puVar8[-4];
      puVar6[3] = puVar8[-6];
      if ((int)((uint)(byte)uVar25 << 0x1f) < 0) {
        puVar13 = (uint *)puVar8[-3];
        puStack_194 = (uint *)puVar8[-2];
        if (puVar13 < (uint *)0xb) {
          *(char *)(puVar6 + 5) = (char)((int)puVar13 << 1);
          uVar25 = (int)puVar6 + 0x15;
          puStack_198 = puVar28;
        }
        else {
          cVar30 = SCARRY4((int)puVar13,0x11);
          puStack_1a0 = puVar28;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c91ad3a;
          puStack_198 = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
          puStack_19c = puVar13;
          uVar25 = FUN_0c689664(puStack_198);
          puStack_1a0[4] = (uint)puStack_19c;
          puStack_1a0[5] = uVar25;
          puStack_1a0[3] = (uint)puStack_198 | 1;
          puVar13 = puStack_19c;
          puStack_198 = puStack_1a0;
        }
        func_0x0ca00680(uVar25,puStack_194,(int)puVar13 + 1);
        puVar28 = puStack_198;
      }
      else {
        in_r12 = puVar6 + 5;
        uVar25 = puVar8[-3];
        uVar19 = puVar8[-2];
        *in_r12 = puVar8[-4];
        puVar6[6] = uVar25;
        puVar6[7] = uVar19;
      }
      puVar13 = (uint *)(uint)(byte)puVar8[-1];
      *(byte *)(puVar28 + 6) = (byte)puVar8[-1];
    }
    fVar33 = (float)puVar26[4];
    fVar32 = (float)(puVar26[3] + 1);
    fVar31 = (float)puVar20 * fVar33;
    puVar6[1] = (uint)puVar22;
    *puVar6 = 0;
    if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
      if (puVar20 == (uint *)0x0) {
        puVar16 = (uint *)0x1;
        goto LAB_0c919a7e;
      }
      uVar25 = *puVar26;
LAB_0c9196c6:
      puVar15 = *(undefined4 **)(uVar25 + (int)puVar23);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c919b9e;
LAB_0c9196d0:
      puVar13 = (uint *)*puVar15;
      *puVar6 = (uint)puVar13;
      *puVar15 = puVar6;
    }
    else {
      puVar16 = (uint *)((int)puVar20 * 2);
      if (puVar20 < (uint *)0x3) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      else if (((int)puVar20 - 1U & (uint)puVar20) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
LAB_0c919a7e:
      fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
      if (puVar23 < puVar16) {
        puVar23 = puVar16;
      }
      if (puVar23 == (uint *)0x1) {
        puVar20 = (uint *)puVar26[1];
        if ((uint *)0x1 < puVar20) {
          puVar23 = (uint *)0x2;
          goto LAB_0c919d1a;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        uVar25 = *puVar26;
        *puVar26 = (uint)puVar15;
        if (uVar25 != 0) {
          puVar23 = (uint *)0x2;
          goto LAB_0c919acc;
        }
        *puVar15 = 0;
        puVar23 = (uint *)0x2;
        puVar26[1] = 2;
LAB_0c919aea:
        iVar17 = 4;
        do {
          puVar13 = (uint *)*puVar26;
          *(undefined4 *)((int)puVar13 + iVar17) = 0;
          iVar17 = iVar17 + 4;
        } while ((int)puVar23 * 4 != iVar17);
        puVar16 = (uint *)puVar26[2];
        if (puVar16 != (uint *)0x0) {
          puVar13 = (uint *)((int)puVar23 + -1);
          puVar20 = (uint *)puVar16[1];
          if (((uint)puVar23 & (uint)puVar13) != 0) {
            if (puVar23 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23));
            }
            puVar13 = (uint *)0x2013d6b4;
            *(undefined4 *)(*puVar26 + (int)puVar20 * 4) = 0x2013d6b4;
            puVar28 = (uint *)*puVar16;
joined_r0x0c919b28:
            in_r12 = puVar22;
            if (puVar28 != (uint *)0x0) {
              do {
                puVar27 = (uint *)puVar28[1];
                if (puVar23 <= puVar27) {
                  puVar13 = (uint *)((uint)puVar27 / (uint)puVar23);
                  puVar27 = (uint *)((int)puVar27 - (int)puVar23 * (int)puVar13);
                }
                if (puVar20 != puVar27) {
                  puVar13 = (uint *)*puVar26;
                  if (puVar13[(int)puVar27] != 0) goto code_r0x0c919b3a;
                  puVar13[(int)puVar27] = (uint)puVar16;
                }
                puVar21 = (uint *)*puVar28;
                puVar20 = puVar27;
                puVar16 = puVar28;
                puVar28 = puVar21;
                if (puVar21 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c919b76;
          }
LAB_0c919f28:
          *(undefined4 *)(*puVar26 + ((uint)puVar20 & (uint)puVar13) * 4) = 0x2013d6b4;
          in_r12 = (uint *)*puVar16;
          uVar25 = (uint)puVar20 & (uint)puVar13;
          puVar23 = in_r12;
          while (puVar20 = puVar23, puVar20 != (uint *)0x0) {
            uVar19 = puVar20[1] & (uint)puVar13;
            if (uVar19 != uVar25) {
              in_r12 = (uint *)*puVar26;
              if (in_r12[uVar19] == 0) {
                in_r12[uVar19] = (uint)puVar16;
              }
              else {
                *puVar16 = *puVar20;
                in_r12 = *(uint **)(*puVar26 + uVar19 * 4);
                *puVar20 = *in_r12;
                **(undefined4 **)(*puVar26 + uVar19 * 4) = puVar20;
                uVar19 = uVar25;
                puVar20 = puVar16;
              }
            }
            uVar25 = uVar19;
            puVar16 = puVar20;
            puVar23 = (uint *)*puVar20;
          }
        }
LAB_0c919b76:
        puVar20 = (uint *)puVar26[1];
      }
      else {
        puVar28 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar28 & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        }
        puVar20 = (uint *)puVar26[1];
        if (puVar20 < puVar23) {
          cVar30 = SBORROW4((int)puVar23,0x40000000);
          if ((uint *)0x3fffffff < puVar23) goto LAB_0c91ad3a;
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
          uVar25 = *puVar26;
          *puVar26 = (uint)puVar15;
          if (uVar25 != 0) {
LAB_0c919acc:
            FUN_0c688864(uVar25,puVar26[1] << 2);
            puVar15 = (undefined4 *)*puVar26;
          }
          puVar13 = (uint *)0x0;
          puVar26[1] = (uint)puVar23;
          *puVar15 = 0;
          if (puVar23 != (uint *)0x1) goto LAB_0c919aea;
          puVar16 = (uint *)puVar26[2];
          if (puVar16 != (uint *)0x0) {
            puVar13 = (uint *)0x0;
            puVar20 = (uint *)puVar16[1];
            goto LAB_0c919f28;
          }
          goto LAB_0c919b76;
        }
LAB_0c919d1a:
        if (puVar23 < puVar20) {
          fVar33 = (float)FPRoundInt((float)puVar26[3] / (float)puVar26[4],0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          puVar28 = puVar23;
          if ((puVar20 < (uint *)0x3) || (((int)puVar20 - 1U & (uint)puVar20) != 0)) {
            puVar16 = (uint *)FUN_0c14b6ec();
            if (puVar23 < puVar16) {
LAB_0c919e52:
              puVar28 = puVar16;
              if (puVar20 <= puVar16) goto LAB_0c919b76;
            }
            else {
LAB_0c91a0a2:
              if (puVar23 == (uint *)0x0) {
                uVar25 = *puVar26;
                *puVar26 = 0;
                if (uVar25 == 0) {
                  puVar26[1] = 0;
                  uVar25 = 0;
                }
                else {
                  FUN_0c688864(uVar25,puVar26[1] << 2);
                  uVar25 = *puVar26;
                  puVar26[1] = 0;
                }
                puVar20 = (uint *)0x0;
                puVar23 = (uint *)((int)puVar22 << 2);
                goto LAB_0c9196c6;
              }
            }
LAB_0c919d62:
            cVar30 = SBORROW4((int)puVar28,0x40000000);
            if ((uint *)0x3fffffff < puVar28) goto LAB_0c91ad3a;
          }
          else {
            if ((uint *)0x1 < puVar16) {
              puVar13 = (uint *)(0x20 - LZCOUNT((int)puVar16 + -1));
              puVar16 = (uint *)(1 << ((uint)puVar13 & 0xff));
              if (puVar23 < puVar16) goto LAB_0c919e52;
              goto LAB_0c919d62;
            }
            if (puVar16 <= puVar23) goto LAB_0c91a0a2;
            puVar28 = (uint *)0x1;
          }
          puStack_194 = puVar28;
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
          uVar25 = *puVar26;
          *puVar26 = (uint)puVar15;
          if (uVar25 == 0) {
            puVar26[1] = (uint)puStack_194;
          }
          else {
            FUN_0c688864(uVar25,puVar26[1] << 2);
            puVar15 = (undefined4 *)*puVar26;
            puVar26[1] = (uint)puStack_194;
          }
          puVar13 = (uint *)0x0;
          *puVar15 = 0;
          if (puStack_194 == (uint *)0x1) {
            puVar23 = (uint *)puVar26[2];
            if (puVar23 != (uint *)0x0) {
              puVar16 = (uint *)puVar23[1];
              goto LAB_0c91ab6c;
            }
          }
          else {
            iVar17 = 4;
            do {
              *(undefined4 *)(*puVar26 + iVar17) = 0;
              iVar17 = iVar17 + 4;
            } while (iVar17 != (int)puVar28 * 4);
            puVar23 = (uint *)puVar26[2];
            if (puVar23 != (uint *)0x0) {
              puVar13 = (uint *)((int)puStack_194 + -1);
              puVar16 = (uint *)puVar23[1];
              if (((uint)puVar13 & (uint)puStack_194) != 0) {
                if (puStack_194 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 -
                                    (int)puStack_194 * ((uint)puVar16 / (uint)puStack_194));
                }
                puVar13 = (uint *)*puVar26;
                puVar13[(int)puVar16] = 0x2013d6b4;
                in_r12 = (uint *)*puVar23;
                puVar20 = in_r12;
joined_r0x0c919de6:
                if (puVar20 != (uint *)0x0) {
                  do {
                    puVar13 = (uint *)puVar20[1];
                    if (puStack_194 <= puVar13) {
                      in_r12 = (uint *)((uint)puVar13 / (uint)puStack_194);
                      puVar13 = (uint *)((int)puVar13 - (int)puStack_194 * (int)in_r12);
                    }
                    if (puVar13 != puVar16) {
                      in_r12 = (uint *)*puVar26;
                      if (in_r12[(int)puVar13] != 0) goto code_r0x0c919e06;
                      in_r12[(int)puVar13] = (uint)puVar23;
                    }
                    puVar28 = (uint *)*puVar20;
                    puVar23 = puVar20;
                    puVar20 = puVar28;
                    puVar16 = puVar13;
                    if (puVar28 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c919b76;
              }
LAB_0c91ab6c:
              *(undefined4 *)(*puVar26 + ((uint)puVar16 & (uint)puVar13) * 4) = 0x2013d6b4;
              in_r12 = (uint *)*puVar23;
              uVar25 = (uint)puVar16 & (uint)puVar13;
              puVar16 = in_r12;
              while (puVar20 = puVar16, puVar20 != (uint *)0x0) {
                uVar19 = puVar20[1] & (uint)puVar13;
                if (uVar19 != uVar25) {
                  in_r12 = (uint *)*puVar26;
                  if (in_r12[uVar19] == 0) {
                    in_r12[uVar19] = (uint)puVar23;
                  }
                  else {
                    *puVar23 = *puVar20;
                    in_r12 = *(uint **)(*puVar26 + uVar19 * 4);
                    *puVar20 = *in_r12;
                    **(undefined4 **)(*puVar26 + uVar19 * 4) = puVar20;
                    puVar20 = puVar23;
                    uVar19 = uVar25;
                  }
                }
                uVar25 = uVar19;
                puVar23 = puVar20;
                puVar16 = (uint *)*puVar20;
              }
            }
          }
          goto LAB_0c919b76;
        }
      }
      uVar25 = *puVar26;
      if (((int)puVar20 - 1U & (uint)puVar20) == 0) {
        puVar22 = (uint *)((uint)puVar22 & (int)puVar20 - 1U);
LAB_0c919bce:
        puVar23 = (uint *)((int)puVar22 << 2);
        goto LAB_0c9196c6;
      }
      if (puVar22 < puVar20) goto LAB_0c919bce;
      puVar23 = (uint *)(((int)puVar22 - (int)puVar20 * ((uint)puVar22 / (uint)puVar20)) * 4);
      puVar15 = *(undefined4 **)(uVar25 + (int)puVar23);
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c9196d0;
LAB_0c919b9e:
      uVar19 = puVar26[2];
      puVar26[2] = (uint)puVar6;
      *puVar6 = uVar19;
      *(undefined4 *)(uVar25 + (int)puVar23) = 0x2013d6b4;
      if (*puVar6 != 0) {
        puVar23 = *(uint **)(*puVar6 + 4);
        if (((uint)puVar20 & (int)puVar20 - 1U) == 0) {
          puVar23 = (uint *)((uint)puVar23 & (int)puVar20 - 1U);
        }
        else if (puVar20 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar20 * ((uint)puVar23 / (uint)puVar20));
        }
        puVar13 = (uint *)*puVar26;
        puVar13[(int)puVar23] = (uint)puVar6;
      }
    }
    puVar26[3] = puVar26[3] + 1;
    bVar29 = puVar8 != &uStack_d0;
    puVar8 = puVar8 + 7;
  } while (bVar29);
  goto LAB_0c919238;
LAB_0c91922c:
  bVar29 = puVar8 == &uStack_d0;
  puVar8 = puVar8 + 7;
  if (bVar29) {
LAB_0c919238:
    if (-1 < (int)(uStack_e0 << 0x1f)) goto LAB_0c919242;
LAB_0c91915a:
    puStack_19c = &uStack_d0;
    FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
    do {
      if ((int)(uStack_fc << 0x1f) < 0) {
        FUN_0c688864(uStack_f4,uStack_fc & 0xfffffffe);
      }
      if ((int)(uStack_118 << 0x1f) < 0) {
        FUN_0c688864(uStack_110,uStack_118 & 0xfffffffe);
      }
      puVar13 = (uint *)FUN_0c689664(0x10);
      puVar23 = (uint *)0x0;
      *(undefined1 *)((int)puVar13 + 0xb) = 0;
      uVar4 = uRam2cca72ca;
      uVar3 = uRam2cca72c8;
      uVar25 = uRam2cca72c0;
      puVar13[1] = uRam2cca72c4;
      *puVar13 = uVar25;
      *(undefined2 *)(puVar13 + 2) = uVar3;
      *(undefined1 *)((int)puVar13 + 10) = uVar4;
      puStack_1ac = puVar13;
      puStack_1a0 = (uint *)FUN_0c689664(0x10);
      uStack_d0 = 0x25;
      *puStack_1a0 = *puVar13;
      puStack_1a0[1] = puVar13[1];
      puStack_1a0[2] = puVar13[2];
      puStack_cc = (uint *)&UNK_0c9d69ad;
      puStack_c8 = &UNK_0c9daefd;
      puStack_bc = (uint *)FUN_0c689664(0x10);
      uStack_c4 = 0x11;
      uStack_c0 = 0xb;
      uStack_b4 = 0x41;
      uStack_98 = 0x42;
      uStack_190 = CONCAT31((int3)uRam2cca64f8,8);
      bStack_18c = (byte)((uint)uRam2cca64f8 >> 0x18);
      uStack_18b = 0;
      *puStack_bc = *puStack_1a0;
      puStack_bc[1] = puStack_1a0[1];
      uStack_b8 = 2;
      puStack_bc[2] = puStack_1a0[2];
      uStack_160 = CONCAT22(uStack_18a,(ushort)bStack_18c);
      puStack_b0 = &UNK_0c9d6dd1;
      uStack_164 = uStack_190;
      uStack_15c = uStack_188;
      puStack_ac = &UNK_0c9d6a0d;
      puStack_94 = &UNK_0c9d6d0d;
      uStack_9c = 2;
      puStack_90 = &UNK_0c9d6a29;
      uStack_a8 = 0;
      uStack_8c = uStack_190;
      uStack_84 = uStack_188;
      uStack_7c = 0x91;
      puStack_78 = &UNK_0c9d69cd;
      puStack_74 = &UNK_0c9daf39;
      uStack_17f = uRam2cca680c;
      uStack_17c = uStack_17c & 0xffffff00;
      uStack_184 = CONCAT31((int3)uRam2cca6808,0xe);
      uStack_180 = (undefined1)((uint)uRam2cca6808 >> 0x18);
      uStack_17d = uRam2cca680e;
      uStack_148 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_180));
      uStack_14c = uStack_184;
      uStack_144 = uStack_17c;
      uStack_80 = 2;
      uStack_64 = 2;
      uStack_70 = uStack_184;
      uStack_68 = uStack_17c;
      uStack_88 = uStack_160;
      uStack_6c = uStack_148;
      puVar16 = (uint *)FUN_0c689664(0x10);
      *(undefined2 *)(puVar16 + 2) = uVar3;
      *(undefined1 *)((int)puVar16 + 10) = uVar4;
      *(undefined1 *)((int)puVar16 + 0xb) = 0;
      uVar25 = uRam2cca72c0;
      puVar16[1] = uRam2cca72c4;
      *puVar16 = uVar25;
      puStack_1a4 = (uint *)FUN_0c689664(0x10);
      uStack_60 = 0x92;
      *puStack_1a4 = *puVar16;
      puVar20 = (uint *)0x2013d6c0;
      puStack_1a4[1] = puVar16[1];
      puStack_1a4[2] = puVar16[2];
      puStack_5c = &UNK_0c9d69ed;
      puStack_58 = &UNK_0c9daf75;
      puStack_4c = (uint *)FUN_0c689664(0x10);
      uStack_54 = 0x11;
      uStack_50 = 0xb;
      uStack_44 = 0x93;
      uStack_48 = 2;
      uStack_2c = 2;
      uStack_178 = CONCAT31((int3)uRam2cca76ac,8);
      bStack_174 = (byte)((uint)uRam2cca76ac >> 0x18);
      *puStack_4c = *puStack_1a4;
      uStack_173 = 0;
      puStack_4c[1] = puStack_1a4[1];
      puVar26 = puRam2013d6c4;
      puStack_4c[2] = puStack_1a4[2];
      puStack_40 = &UNK_0c9d6d69;
      in_r12 = &uStack_38;
      puStack_3c = &UNK_0c9d6a91;
      uStack_130 = CONCAT22(uStack_172,(ushort)bStack_174);
      uStack_134 = uStack_178;
      puStack_12c = puStack_170;
      uStack_38 = uStack_178;
      uStack_34 = uStack_130;
      puStack_30 = puStack_170;
      puVar13 = puStack_170;
      if (puVar26 == (uint *)0x0) {
LAB_0c9196f0:
        puStack_198 = puStack_19c;
LAB_0c9196f4:
        puVar26 = (uint *)0x0;
        puVar8 = puStack_198 + 7;
        puStack_1b0 = puVar16;
LAB_0c919702:
        do {
          puVar21 = puVar8;
          puVar22 = puRam2013d6c4;
          puVar6 = (uint *)puVar21[-7];
          puStack_194 = puVar21;
          puVar27 = (uint *)0x0;
          if (puRam2013d6c4 == (uint *)0x0) {
            puVar23 = (uint *)0x0;
          }
          else {
            uVar25 = (int)puRam2013d6c4 - 1;
            puVar13 = (uint *)((uint)puRam2013d6c4 & uVar25);
            if (puVar13 == (uint *)0x0) {
              puVar8 = (uint *)((uint)puVar6 & uVar25);
            }
            else {
              puVar8 = puVar6;
              if (puRam2013d6c4 <= puVar6) {
                puVar8 = (uint *)((int)puVar6 -
                                 (int)puRam2013d6c4 * ((uint)puVar6 / (uint)puRam2013d6c4));
              }
            }
            puVar23 = (uint *)((int)puVar8 << 2);
            if (((int *)puRam2013d6c0[(int)puVar8] != (int *)0x0) &&
               (piVar10 = *(int **)puRam2013d6c0[(int)puVar8], piVar10 != (int *)0x0)) {
              if (puVar13 == (uint *)0x0) {
                do {
                  while (puVar6 != (uint *)piVar10[1]) {
                    puVar13 = (uint *)((uint)piVar10[1] & uVar25);
                    if ((puVar8 != puVar13) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
                    goto LAB_0c91985e;
                  }
                  puVar13 = (uint *)piVar10[2];
                  if (puVar6 == puVar13) goto LAB_0c919768;
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
              else {
                do {
                  puVar13 = (uint *)piVar10[1];
                  if (puVar6 == puVar13) {
                    puVar13 = (uint *)piVar10[2];
                    if (puVar6 == puVar13) goto LAB_0c919768;
                  }
                  else {
                    if (puRam2013d6c4 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puRam2013d6c4 * ((uint)puVar13 / (uint)puRam2013d6c4));
                    }
                    if (puVar8 != puVar13) break;
                  }
                  piVar10 = (int *)*piVar10;
                } while (piVar10 != (int *)0x0);
              }
            }
          }
LAB_0c91985e:
          puVar8 = (uint *)FUN_0c689664(0x24);
          puVar28 = puVar8 + 2;
          if (puVar28 != (uint *)0x0) {
            puVar8[2] = puVar21[-7];
            puVar8[4] = puVar21[-5];
            puVar8[3] = puVar21[-6];
            if ((int)((uint)(byte)puVar21[-4] << 0x1f) < 0) {
              puVar13 = (uint *)puVar21[-3];
              puStack_198 = (uint *)puVar21[-2];
              if (puVar13 < (uint *)0xb) {
                *(char *)(puVar8 + 5) = (char)((int)puVar13 << 1);
                uVar25 = (int)puVar8 + 0x15;
                puStack_1a8 = puVar28;
              }
              else {
                cVar30 = SCARRY4((int)puVar13,0x11);
                puStack_1b8 = puVar28;
                if ((uint *)0xffffffef < puVar13) goto LAB_0c91ad3a;
                puStack_1a8 = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
                puStack_1b4 = puVar13;
                uVar25 = FUN_0c689664(puStack_1a8);
                puStack_1b8[4] = (uint)puStack_1b4;
                puStack_1b8[5] = uVar25;
                puStack_1b8[3] = (uint)puStack_1a8 | 1;
                puVar13 = puStack_1b4;
                puStack_1a8 = puStack_1b8;
              }
              func_0x0ca00680(uVar25,puStack_198,(int)puVar13 + 1);
              puVar28 = puStack_1a8;
            }
            else {
              in_r12 = puVar8 + 5;
              uVar25 = puVar21[-3];
              uVar19 = puVar21[-2];
              *in_r12 = puVar21[-4];
              puVar8[6] = uVar25;
              puVar8[7] = uVar19;
            }
            puVar13 = (uint *)(uint)(byte)puVar21[-1];
            *(byte *)(puVar28 + 6) = (byte)puVar21[-1];
          }
          fVar33 = fRam2013d6d0;
          fVar32 = (float)(uRam2013d6cc + 1);
          fVar31 = (float)puVar22 * fRam2013d6d0;
          *puVar8 = 0;
          puVar8[1] = (uint)puVar6;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            puVar16 = puRam2013d6c0;
            if (puVar22 == (uint *)0x0) {
              puVar23 = (uint *)0x1;
              goto LAB_0c919918;
            }
LAB_0c9198ce:
            puVar13 = *(uint **)((int)puVar16 + (int)puVar23);
            if (puVar13 == (uint *)0x0) goto LAB_0c919a22;
LAB_0c9198d8:
            *puVar8 = *puVar13;
            *puVar13 = (uint)puVar8;
          }
          else {
            puVar23 = (uint *)((int)puVar22 * 2);
            if (puVar22 < (uint *)0x3) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
            else if (((int)puVar22 - 1U & (uint)puVar22) != 0) {
              puVar23 = (uint *)((int)puVar23 + 1);
            }
LAB_0c919918:
            fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
            puVar34 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar34 < puVar23) {
              puVar34 = puVar23;
            }
            if (puVar34 == (uint *)0x1) {
              if ((uint *)0x1 < puRam2013d6c4) {
                puVar34 = (uint *)0x2;
                goto LAB_0c919be8;
              }
              puVar13 = (uint *)FUN_0c689664(8);
              if (puRam2013d6c0 != (uint *)0x0) {
                puVar34 = (uint *)0x2;
                puVar23 = puRam2013d6c0;
                puRam2013d6c0 = puVar13;
                goto LAB_0c919960;
              }
              puRam2013d6c0 = puVar13;
              *puVar13 = 0;
              puVar34 = (uint *)0x2;
              puRam2013d6c4 = (uint *)0x2;
LAB_0c91997a:
              iVar17 = 4;
              do {
                *(undefined4 *)((int)puRam2013d6c0 + iVar17) = 0;
                puVar13 = puRam2013d6c8;
                iVar17 = iVar17 + 4;
              } while ((int)puVar34 * 4 != iVar17);
              if (puRam2013d6c8 != (uint *)0x0) {
                uVar25 = (int)puVar34 - 1;
                puVar23 = (uint *)puRam2013d6c8[1];
                if (((uint)puVar34 & uVar25) != 0) {
                  if (puVar34 <= puVar23) {
                    puVar23 = (uint *)((int)puVar23 - (int)puVar34 * ((uint)puVar23 / (uint)puVar34)
                                      );
                  }
                  puRam2013d6c0[(int)puVar23] = 0x2013d6c8;
                  puVar16 = (uint *)*puVar13;
joined_r0x0c9199b2:
                  in_r12 = puVar6;
                  if (puVar16 != (uint *)0x0) {
                    do {
                      puVar22 = puVar16;
                      puVar28 = (uint *)puVar22[1];
                      if (puVar34 <= puVar28) {
                        puVar28 = (uint *)((int)puVar28 -
                                          (int)puVar34 * ((uint)puVar28 / (uint)puVar34));
                      }
                      if (puVar28 != puVar23) {
                        if (puRam2013d6c0[(int)puVar28] != 0) goto code_r0x0c9199c2;
                        puRam2013d6c0[(int)puVar28] = (uint)puVar13;
                      }
                      puVar16 = (uint *)*puVar22;
                      puVar13 = puVar22;
                      puVar23 = puVar28;
                      if ((uint *)*puVar22 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c9199fc;
                }
LAB_0c919f98:
                puVar16 = puRam2013d6c8;
                puRam2013d6c0[(uint)puVar23 & uVar25] = 0x2013d6c8;
                in_r12 = (uint *)*puVar16;
                uVar19 = (uint)puVar23 & uVar25;
                puVar23 = in_r12;
                puVar13 = puRam2013d6c0;
                while (puVar22 = puVar23, puRam2013d6c0 = puVar13, puVar22 != (uint *)0x0) {
                  uVar18 = puVar22[1] & uVar25;
                  if (uVar18 != uVar19) {
                    if (puVar13[uVar18] == 0) {
                      puVar13[uVar18] = (uint)puVar16;
                      in_r12 = puVar13;
                    }
                    else {
                      *puVar16 = *puVar22;
                      in_r12 = (uint *)puRam2013d6c0[uVar18];
                      *puVar22 = *in_r12;
                      *(uint **)puRam2013d6c0[uVar18] = puVar22;
                      puVar22 = puVar16;
                      uVar18 = uVar19;
                    }
                  }
                  uVar19 = uVar18;
                  puVar13 = puRam2013d6c0;
                  puVar16 = puVar22;
                  puVar23 = (uint *)*puVar22;
                }
              }
            }
            else {
              puVar28 = (uint *)((int)puVar34 + -1);
              if (((uint)puVar28 & (uint)puVar34) != 0) {
                puVar34 = (uint *)FUN_0c14b6ec(puVar34);
              }
              if (puRam2013d6c4 < puVar34) {
                cVar30 = SBORROW4((int)puVar34,0x40000000);
                puVar22 = puRam2013d6c4;
                puVar23 = puVar34;
                if ((uint *)0x3fffffff < puVar34) goto LAB_0c91ad3a;
                puVar13 = (uint *)FUN_0c689664((int)puVar34 << 2);
                bVar29 = puRam2013d6c0 != (uint *)0x0;
                puVar23 = puRam2013d6c0;
                puRam2013d6c0 = puVar13;
                if (bVar29) {
LAB_0c919960:
                  FUN_0c688864(puVar23,(int)puRam2013d6c4 << 2);
                }
                puRam2013d6c4 = puVar34;
                *puRam2013d6c0 = 0;
                if (puVar34 != (uint *)0x1) goto LAB_0c91997a;
                if (puRam2013d6c8 != (uint *)0x0) {
                  uVar25 = 0;
                  puVar23 = (uint *)puRam2013d6c8[1];
                  goto LAB_0c919f98;
                }
              }
              else {
LAB_0c919be8:
                puVar22 = puRam2013d6c4;
                if (puVar34 < puRam2013d6c4) {
                  fVar33 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
                  puVar23 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
                  puVar28 = puVar34;
                  if ((puRam2013d6c4 < (uint *)0x3) ||
                     (((int)puRam2013d6c4 - 1U & (uint)puRam2013d6c4) != 0)) {
                    puVar23 = (uint *)FUN_0c14b6ec();
                    if (puVar34 < puVar23) {
LAB_0c919d06:
                      puVar28 = puVar23;
                      if (puVar22 <= puVar23) goto LAB_0c9199fc;
                    }
                    else {
LAB_0c91a0d4:
                      puVar23 = puRam2013d6c0;
                      if (puVar34 == (uint *)0x0) {
                        bVar29 = puRam2013d6c0 != (uint *)0x0;
                        puVar16 = puRam2013d6c0;
                        puRam2013d6c0 = puVar34;
                        if (bVar29) {
                          FUN_0c688864(puVar23,(int)puRam2013d6c4 << 2);
                          puVar16 = puRam2013d6c0;
                        }
                        puVar22 = (uint *)0x0;
                        puVar23 = (uint *)((int)puVar6 << 2);
                        puRam2013d6c4 = puVar34;
                        goto LAB_0c9198ce;
                      }
                    }
LAB_0c919c2e:
                    cVar30 = SBORROW4((int)puVar28,0x40000000);
                    puVar23 = puVar34;
                    if ((uint *)0x3fffffff < puVar28) goto LAB_0c91ad3a;
                  }
                  else {
                    if ((uint *)0x1 < puVar23) {
                      puVar13 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
                      puVar23 = (uint *)(1 << ((uint)puVar13 & 0xff));
                      if (puVar34 < puVar23) goto LAB_0c919d06;
                      goto LAB_0c919c2e;
                    }
                    if (puVar23 <= puVar34) goto LAB_0c91a0d4;
                    puVar28 = (uint *)0x1;
                  }
                  puStack_198 = puVar28;
                  puVar23 = (uint *)FUN_0c689664((int)puVar28 * 4);
                  puVar13 = puRam2013d6c0;
                  bVar29 = puRam2013d6c0 != (uint *)0x0;
                  puRam2013d6c0 = puVar23;
                  if (bVar29) {
                    FUN_0c688864(puVar13,(int)puRam2013d6c4 << 2);
                  }
                  puRam2013d6c4 = puStack_198;
                  *puRam2013d6c0 = 0;
                  if (puStack_198 == (uint *)0x1) {
                    if (puRam2013d6c8 != (uint *)0x0) {
                      in_r12 = (uint *)0x0;
                      puVar13 = (uint *)puRam2013d6c8[1];
                      goto LAB_0c91abe6;
                    }
                  }
                  else {
                    iVar17 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013d6c0 + iVar17) = 0;
                      puVar23 = puRam2013d6c8;
                      iVar17 = iVar17 + 4;
                    } while ((int)puVar28 * 4 - iVar17 != 0);
                    if (puRam2013d6c8 != (uint *)0x0) {
                      in_r12 = (uint *)((int)puStack_198 + -1);
                      puVar13 = (uint *)puRam2013d6c8[1];
                      if (((uint)in_r12 & (uint)puStack_198) != 0) {
                        if (puStack_198 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puStack_198 * ((uint)puVar13 / (uint)puStack_198));
                        }
                        puRam2013d6c0[(int)puVar13] = 0x2013d6c8;
                        in_r12 = (uint *)*puVar23;
                        puVar16 = in_r12;
joined_r0x0c919ca6:
                        if (puVar16 != (uint *)0x0) {
                          do {
                            puVar22 = puRam2013d6c0;
                            puVar28 = (uint *)puVar16[1];
                            if (puStack_198 <= puVar28) {
                              in_r12 = (uint *)((uint)puVar28 / (uint)puStack_198);
                              puVar28 = (uint *)((int)puVar28 - (int)puStack_198 * (int)in_r12);
                            }
                            if (puVar28 != puVar13) {
                              if (puRam2013d6c0[(int)puVar28] != 0) goto code_r0x0c919cbe;
                              puRam2013d6c0[(int)puVar28] = (uint)puVar23;
                              in_r12 = puVar22;
                            }
                            puVar22 = (uint *)*puVar16;
                            puVar23 = puVar16;
                            puVar16 = puVar22;
                            puVar13 = puVar28;
                            if (puVar22 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c9199fc;
                      }
LAB_0c91abe6:
                      puVar23 = puRam2013d6c8;
                      puRam2013d6c0[(uint)in_r12 & (uint)puVar13] = 0x2013d6c8;
                      uVar25 = (uint)in_r12 & (uint)puVar13;
                      puVar13 = (uint *)*puVar23;
                      while (puVar16 = puVar13, puVar16 != (uint *)0x0) {
                        uVar19 = (uint)in_r12 & puVar16[1];
                        if (uVar19 != uVar25) {
                          if (puRam2013d6c0[uVar19] == 0) {
                            puRam2013d6c0[uVar19] = (uint)puVar23;
                          }
                          else {
                            *puVar23 = *puVar16;
                            *puVar16 = *(uint *)puRam2013d6c0[uVar19];
                            *(uint **)puRam2013d6c0[uVar19] = puVar16;
                            puVar16 = puVar23;
                            uVar19 = uVar25;
                          }
                        }
                        uVar25 = uVar19;
                        puVar23 = puVar16;
                        puVar13 = (uint *)*puVar16;
                      }
                    }
                  }
                }
              }
            }
LAB_0c9199fc:
            puVar22 = puRam2013d6c4;
            puVar16 = puRam2013d6c0;
            if (((int)puRam2013d6c4 - 1U & (uint)puRam2013d6c4) == 0) {
              puVar6 = (uint *)((uint)puVar6 & (int)puRam2013d6c4 - 1U);
LAB_0c919bd6:
              puVar23 = (uint *)((int)puVar6 << 2);
              goto LAB_0c9198ce;
            }
            if (puVar6 < puRam2013d6c4) goto LAB_0c919bd6;
            iVar17 = (int)puVar6 - (int)puRam2013d6c4 * ((uint)puVar6 / (uint)puRam2013d6c4);
            puVar23 = (uint *)(iVar17 * 4);
            puVar13 = (uint *)puRam2013d6c0[iVar17];
            if (puVar13 != (uint *)0x0) goto LAB_0c9198d8;
LAB_0c919a22:
            puVar13 = puVar8;
            *puVar8 = (uint)puRam2013d6c8;
            puRam2013d6c8 = puVar13;
            *(undefined4 *)((int)puVar16 + (int)puVar23) = 0x2013d6c8;
            if (*puVar8 != 0) {
              puVar13 = *(uint **)(*puVar8 + 4);
              if (((uint)puVar22 & (int)puVar22 - 1U) == 0) {
                puVar13 = (uint *)((uint)puVar13 & (int)puVar22 - 1U);
              }
              else if (puVar22 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
              }
              puRam2013d6c0[(int)puVar13] = (uint)puVar8;
            }
          }
          puVar13 = &uStack_28;
          uRam2013d6cc = uRam2013d6cc + 1;
          puVar8 = puVar21 + 7;
          puVar16 = puStack_1b0;
        } while (puStack_194 != puVar13);
        goto joined_r0x0c919780;
      }
      puVar13 = (uint *)0x0;
      do {
        puRam2013d6c0[(int)puVar23] = 0;
        puVar8 = puRam2013d6c8;
        puVar23 = (uint *)((int)puVar23 + 1);
      } while (puVar26 != puVar23);
      uRam2013d6cc = 0;
      puRam2013d6c8 = (uint *)0x0;
      if (puVar8 == (uint *)0x0) goto LAB_0c9196f0;
      puVar23 = &uStack_b4;
      puStack_1a8 = puVar16;
      do {
        puVar22 = puVar8 + 2;
        puVar8[2] = puVar23[-7];
        puVar8[3] = puVar23[-6];
        puVar8[4] = puVar23[-5];
        puStack_198 = puVar23;
        FUN_0c15daf8(puVar8 + 5,puVar23 + -4);
        puVar13 = (uint *)*puVar22;
        *(char *)(puVar8 + 8) = (char)puVar23[-1];
        puVar26 = (uint *)*puVar8;
        puVar8[1] = (uint)puVar13;
        if (puRam2013d6c4 == (uint *)0x0) {
          fVar33 = (float)FPRoundInt((float)(uRam2013d6cc + 1) / fRam2013d6d0,0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar6 < (uint *)0x2) {
            puVar13 = (uint *)FUN_0c689664(8);
            if (puRam2013d6c0 != (uint *)0x0) {
              puVar6 = (uint *)0x2;
              puVar16 = puRam2013d6c0;
              puRam2013d6c0 = puVar13;
              goto LAB_0c91a434;
            }
            puVar6 = (uint *)0x2;
            puRam2013d6c0 = puVar13;
            *puVar13 = 0;
            puRam2013d6c4 = (uint *)0x2;
LAB_0c91a44a:
            iVar17 = 4;
            do {
              *(undefined4 *)((int)puRam2013d6c0 + iVar17) = 0;
              puVar13 = puRam2013d6c8;
              iVar17 = iVar17 + 4;
            } while ((int)puVar6 * 4 - iVar17 != 0);
            if (puRam2013d6c8 != (uint *)0x0) {
              in_r12 = (uint *)((int)puVar6 + -1);
              puVar16 = (uint *)puRam2013d6c8[1];
              if (((uint)puVar6 & (uint)in_r12) != 0) {
                if (puVar6 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
                }
                puRam2013d6c0[(int)puVar16] = 0x2013d6c8;
                puVar22 = (uint *)*puVar13;
                in_r12 = puVar16;
joined_r0x0c91a482:
                puVar16 = in_r12;
                if (puVar22 != (uint *)0x0) {
                  do {
                    puVar28 = puVar22;
                    in_r12 = (uint *)puVar28[1];
                    if (puVar6 <= in_r12) {
                      in_r12 = (uint *)((int)in_r12 - (int)puVar6 * ((uint)in_r12 / (uint)puVar6));
                    }
                    if (in_r12 != puVar16) {
                      if (puRam2013d6c0[(int)in_r12] != 0) goto code_r0x0c91a492;
                      puRam2013d6c0[(int)in_r12] = (uint)puVar13;
                    }
                    puVar22 = (uint *)*puVar28;
                    puVar13 = puVar28;
                    puVar16 = in_r12;
                    if ((uint *)*puVar28 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c91a4ca;
              }
              goto LAB_0c91a8e0;
            }
          }
          else {
            if (puVar6 == (uint *)0x0) {
              puVar6 = (uint *)0x1;
            }
            puVar28 = (uint *)((int)puVar6 + -1);
            puVar27 = in_r12;
            if (((uint)puVar28 & (uint)puVar6) != 0) goto LAB_0c91a7ac;
LAB_0c91a41e:
            cVar30 = SBORROW4((int)puVar6,0x40000000);
            puVar22 = puRam2013d6c4;
            if ((uint *)0x3fffffff < puVar6) goto LAB_0c91ad3a;
            puVar13 = (uint *)FUN_0c689664((int)puVar6 << 2);
            bVar29 = puRam2013d6c0 != (uint *)0x0;
            puVar16 = puRam2013d6c0;
            puRam2013d6c0 = puVar13;
            if (bVar29) {
LAB_0c91a434:
              FUN_0c688864(puVar16,(int)puRam2013d6c4 << 2);
            }
            puRam2013d6c4 = puVar6;
            *puRam2013d6c0 = 0;
            if (puVar6 != (uint *)0x1) goto LAB_0c91a44a;
            if (puRam2013d6c8 == (uint *)0x0) goto LAB_0c91a4ca;
            in_r12 = (uint *)0x0;
            puVar16 = (uint *)puRam2013d6c8[1];
LAB_0c91a8e0:
            puVar13 = puRam2013d6c8;
            puRam2013d6c0[(uint)puVar16 & (uint)in_r12] = 0x2013d6c8;
            uVar25 = (uint)puVar16 & (uint)in_r12;
            puVar16 = (uint *)*puVar13;
            while (puVar22 = puVar16, puVar22 != (uint *)0x0) {
              uVar19 = puVar22[1] & (uint)in_r12;
              if (uVar19 != uVar25) {
                if (puRam2013d6c0[uVar19] == 0) {
                  puRam2013d6c0[uVar19] = (uint)puVar13;
                }
                else {
                  *puVar13 = *puVar22;
                  *puVar22 = *(uint *)puRam2013d6c0[uVar19];
                  *(uint **)puRam2013d6c0[uVar19] = puVar22;
                  puVar22 = puVar13;
                  uVar19 = uVar25;
                }
              }
              uVar25 = uVar19;
              puVar13 = puVar22;
              puVar16 = (uint *)*puVar22;
            }
          }
LAB_0c91a4ca:
          puVar27 = (uint *)((int)puRam2013d6c4 + -1);
          puStack_194 = (uint *)((uint)puRam2013d6c4 & (uint)puVar27);
          puVar13 = (uint *)puVar8[1];
LAB_0c91a4d8:
          puVar16 = puRam2013d6c0;
          puVar22 = puRam2013d6c4;
          if (puStack_194 == (uint *)0x0) goto LAB_0c91a552;
          if (puRam2013d6c4 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 -
                              (int)puRam2013d6c4 * ((uint)puVar13 / (uint)puRam2013d6c4));
          }
          puVar16 = (uint *)puRam2013d6c0[(int)puVar13];
          if (puVar16 != (uint *)0x0) goto LAB_0c91a4f0;
LAB_0c91a560:
          *puVar8 = (uint)puRam2013d6c8;
          puRam2013d6c8 = puVar8;
          puRam2013d6c0[(int)puVar13] = 0x2013d6c8;
          if (*puVar8 != 0) {
            puVar13 = *(uint **)(*puVar8 + 4);
            if (puStack_194 == (uint *)0x0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)puVar27);
            }
            else if (puVar22 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar22 * ((uint)puVar13 / (uint)puVar22));
            }
            puRam2013d6c0[(int)puVar13] = (uint)puVar8;
          }
        }
        else {
          puVar27 = (uint *)((int)puRam2013d6c4 + -1);
          puStack_194 = (uint *)((uint)puRam2013d6c4 & (uint)puVar27);
          in_r12 = puVar27;
          if (puStack_194 != (uint *)0x0) {
            puVar28 = puVar13;
            if (puRam2013d6c4 <= puVar13) {
              puVar28 = (uint *)((int)puVar13 -
                                (int)puRam2013d6c4 * ((uint)puVar13 / (uint)puRam2013d6c4));
            }
            piVar10 = (int *)puRam2013d6c0[(int)puVar28];
            if (piVar10 == (int *)0x0) goto LAB_0c91a6d0;
LAB_0c9194b2:
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) goto LAB_0c91a6d0;
            puVar16 = puStack_1a8;
            if (puStack_194 == (uint *)0x0) {
              do {
                while (puVar13 != (uint *)piVar10[1]) {
                  if ((puVar28 != (uint *)((uint)puVar27 & (uint)piVar10[1])) ||
                     (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) goto LAB_0c91a13e;
                }
                if (piVar10[2] == *puVar22) goto joined_r0x0c919536;
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
            else {
              do {
                puVar6 = (uint *)piVar10[1];
                if (puVar13 == puVar6) {
                  if (*puVar22 == piVar10[2]) goto joined_r0x0c919536;
                }
                else {
                  if (puRam2013d6c4 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 -
                                     (int)puRam2013d6c4 * ((uint)puVar6 / (uint)puRam2013d6c4));
                  }
                  if (puVar28 != puVar6) break;
                }
                piVar10 = (int *)*piVar10;
              } while (piVar10 != (int *)0x0);
            }
LAB_0c91a13e:
            fVar31 = (float)(uRam2013d6cc + 1);
            fVar33 = (float)puRam2013d6c4 * fRam2013d6d0;
            if (fVar31 != fVar33 && fVar31 < fVar33 == (NAN(fVar31) || NAN(fVar33)))
            goto LAB_0c91a166;
            puStack_194 = (uint *)((uint)puRam2013d6c4 & (uint)puVar27);
            goto LAB_0c91a4d8;
          }
          puVar28 = (uint *)((uint)puVar13 & (uint)puVar27);
          piVar10 = (int *)puRam2013d6c0[(int)puVar28];
          if (piVar10 != (int *)0x0) goto LAB_0c9194b2;
LAB_0c91a6d0:
          fVar31 = (float)(uRam2013d6cc + 1);
          fVar33 = (float)puRam2013d6c4 * fRam2013d6d0;
          if (fVar31 == fVar33 || fVar31 < fVar33 != (NAN(fVar31) || NAN(fVar33)))
          goto LAB_0c91a4d8;
LAB_0c91a166:
          puVar16 = (uint *)((int)puRam2013d6c4 * 2);
          if (puRam2013d6c4 < (uint *)0x3) {
            fVar33 = (float)FPRoundInt(fVar31 / fRam2013d6d0,0x20,1,0);
            puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
            if (puVar6 < (uint *)((int)puVar16 + 1)) {
              puVar6 = (uint *)((int)puVar16 + 1);
            }
            puVar28 = (uint *)((int)puVar6 + -1);
            if (((uint)puVar28 & (uint)puVar6) == 0) goto LAB_0c91a41e;
LAB_0c91a7ac:
            puVar6 = (uint *)FUN_0c14b6ec(puVar6);
LAB_0c91a19c:
            in_r12 = puVar27;
            if (puRam2013d6c4 < puVar6) goto LAB_0c91a41e;
            if (puVar6 < puRam2013d6c4) goto LAB_0c91a1a6;
            goto LAB_0c91a4ca;
          }
          fVar33 = (float)FPRoundInt(fVar31 / fRam2013d6d0,0x20,1,0);
          puVar22 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puStack_194 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
          puVar6 = puVar16;
          if (puVar16 < puVar22) {
            puVar6 = puVar22;
          }
          if (puVar6 != (uint *)0x1) {
            puVar28 = (uint *)((int)puVar6 + -1);
            if (((uint)puVar28 & (uint)puVar6) != 0) goto LAB_0c91a7ac;
            goto LAB_0c91a19c;
          }
          puVar6 = (uint *)0x2;
LAB_0c91a1a6:
          puVar22 = puRam2013d6c4;
          fVar33 = (float)FPRoundInt((float)uRam2013d6cc / fRam2013d6d0,0x20,1,0);
          puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          puVar16 = puVar6;
          if (((uint *)0x2 < puRam2013d6c4) &&
             (((int)puRam2013d6c4 - 1U & (uint)puRam2013d6c4) == 0)) {
            if ((uint *)0x1 < puVar28) {
              puVar13 = (uint *)0x1;
              puStack_194 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar28 + -1) & 0xff));
              if (puVar6 < puStack_194) goto LAB_0c91a7ee;
              goto LAB_0c91a1f0;
            }
            if (puVar28 <= puVar6) goto LAB_0c91a52a;
            puStack_194 = (uint *)0x1;
LAB_0c91a1fa:
            puVar16 = puStack_194;
            iVar17 = (int)puStack_194 * 4;
            puVar22 = (uint *)FUN_0c689664(iVar17);
            puVar13 = puRam2013d6c0;
            bVar29 = puRam2013d6c0 != (uint *)0x0;
            puRam2013d6c0 = puVar22;
            if (bVar29) {
              FUN_0c688864(puVar13,(int)puRam2013d6c4 << 2);
              puRam2013d6c4 = puStack_194;
              puVar16 = puRam2013d6c4;
            }
            puRam2013d6c4 = puVar16;
            puVar13 = (uint *)0x0;
            *puRam2013d6c0 = 0;
            if (puStack_194 == (uint *)0x1) {
              if (puRam2013d6c8 != (uint *)0x0) {
                puVar16 = (uint *)puRam2013d6c8[1];
LAB_0c91ac5e:
                puVar22 = puRam2013d6c8;
                puRam2013d6c0[(uint)puVar16 & (uint)puVar13] = 0x2013d6c8;
                uVar25 = (uint)puVar16 & (uint)puVar13;
                puVar16 = (uint *)*puVar22;
                while (puVar28 = puVar16, in_r12 = puVar13, puVar28 != (uint *)0x0) {
                  uVar19 = puVar28[1] & (uint)puVar13;
                  if (uVar19 != uVar25) {
                    if (puRam2013d6c0[uVar19] == 0) {
                      puRam2013d6c0[uVar19] = (uint)puVar22;
                    }
                    else {
                      *puVar22 = *puVar28;
                      *puVar28 = *(uint *)puRam2013d6c0[uVar19];
                      *(uint **)puRam2013d6c0[uVar19] = puVar28;
                      puVar28 = puVar22;
                      uVar19 = uVar25;
                    }
                  }
                  uVar25 = uVar19;
                  puVar22 = puVar28;
                  puVar16 = (uint *)*puVar28;
                }
              }
            }
            else {
              iVar14 = 4;
              do {
                *(undefined4 *)((int)puRam2013d6c0 + iVar14) = 0;
                puVar22 = puRam2013d6c8;
                iVar14 = iVar14 + 4;
              } while (iVar17 - iVar14 != 0);
              if (puRam2013d6c8 != (uint *)0x0) {
                puVar16 = (uint *)puRam2013d6c8[1];
                puVar13 = (uint *)((int)puStack_194 + -1);
                if (((uint)puVar13 & (uint)puStack_194) == 0) goto LAB_0c91ac5e;
                if (puStack_194 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 -
                                    (int)puStack_194 * ((uint)puVar16 / (uint)puStack_194));
                }
                puRam2013d6c0[(int)puVar16] = 0x2013d6c8;
                puVar13 = (uint *)*puVar22;
                while (puVar28 = puVar13, puVar28 != (uint *)0x0) {
                  in_r12 = (uint *)puVar28[1];
                  if (puStack_194 <= in_r12) {
                    in_r12 = (uint *)((int)in_r12 -
                                     (int)puStack_194 * ((uint)in_r12 / (uint)puStack_194));
                  }
                  if (in_r12 != puVar16) {
                    if (puRam2013d6c0[(int)in_r12] == 0) {
                      puRam2013d6c0[(int)in_r12] = (uint)puVar22;
                    }
                    else {
                      *puVar22 = *puVar28;
                      *puVar28 = *(uint *)puRam2013d6c0[(int)in_r12];
                      *(uint **)puRam2013d6c0[(int)in_r12] = puVar28;
                      puVar28 = puVar22;
                      in_r12 = puVar16;
                    }
                  }
                  puVar16 = in_r12;
                  puVar22 = puVar28;
                  puVar13 = (uint *)*puVar28;
                }
              }
            }
            goto LAB_0c91a4ca;
          }
          puStack_194 = (uint *)FUN_0c14b6ec();
          if (puVar6 < puStack_194) {
LAB_0c91a7ee:
            puVar16 = puStack_194;
            if (puVar22 <= puStack_194) goto LAB_0c91a4ca;
LAB_0c91a1f0:
            puStack_194 = puVar16;
            cVar30 = SBORROW4((int)puStack_194,0x40000000);
            puVar28 = puStack_194;
            if (puStack_194 < (uint *)0x40000000) goto LAB_0c91a1fa;
            goto LAB_0c91ad3a;
          }
LAB_0c91a52a:
          puVar28 = puRam2013d6c0;
          if (puVar6 != (uint *)0x0) goto LAB_0c91a1f0;
          bVar29 = puRam2013d6c0 != (uint *)0x0;
          puVar16 = puRam2013d6c0;
          puRam2013d6c0 = puVar6;
          if (bVar29) {
            FUN_0c688864(puVar28,(int)puRam2013d6c4 << 2);
            puVar16 = puRam2013d6c0;
          }
          puVar22 = (uint *)0x0;
          puVar27 = (uint *)0xffffffff;
          puVar13 = (uint *)puVar8[1];
          puRam2013d6c4 = puVar6;
LAB_0c91a552:
          puVar13 = (uint *)((uint)puVar13 & (uint)puVar27);
          puStack_194 = (uint *)0x0;
          puVar16 = (uint *)puVar16[(int)puVar13];
          if (puVar16 == (uint *)0x0) goto LAB_0c91a560;
LAB_0c91a4f0:
          *puVar8 = *puVar16;
          *puVar16 = (uint)puVar8;
        }
        uRam2013d6cc = uRam2013d6cc + 1;
        puVar16 = puStack_1a8;
joined_r0x0c919536:
        puStack_1a8 = puVar16;
        if (puVar26 == (uint *)0x0) {
          puVar13 = &uStack_28;
          puVar27 = puVar26;
          if (puStack_198 != puVar13) goto LAB_0c9196f4;
          goto joined_r0x0c919780;
        }
        puVar23 = puVar23 + 7;
        puVar8 = puVar26;
      } while (puVar23 != (uint *)&stack0xfffffff4);
      bVar1 = (byte)puVar26[5];
      puVar13 = (uint *)*puVar26;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar26[7],puVar26[5] & 0xfffffffe);
          FUN_0c688864(puVar26,0x24);
        }
        else {
          FUN_0c688864(puVar26,0x24);
        }
        if (puVar13 == (uint *)0x0) break;
        bVar1 = (byte)puVar13[5];
        puVar26 = puVar13;
        puVar13 = (uint *)*puVar13;
      }
      puVar13 = &uStack_28;
      puVar27 = puVar26;
      if (puStack_198 != puVar13) goto LAB_0c9196f4;
joined_r0x0c919780:
      puVar26 = puVar27;
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(puStack_30,uStack_38 & 0xfffffffe);
      }
      puVar13 = (uint *)(uStack_54 << 0x1f);
      if ((int)puVar13 < 0) {
        FUN_0c688864(puStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      puVar6 = (uint *)(uStack_8c << 0x1f);
      if ((int)puVar6 < 0) {
        FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(puStack_bc,uStack_c4 & 0xfffffffe);
      }
      FUN_0c688864(puStack_1a4,0x10);
      FUN_0c688864(puVar16,0x10);
      puVar20 = (uint *)0x2013d698;
      FUN_0c688864(puStack_1a0,0x10);
      FUN_0c688864(puStack_1ac,0x10);
      puVar8 = puRam2013d6a0;
      puVar22 = puRam2013d69c;
      if (-1 < (int)(uRam2013d698 & 0xff) << 0x1f) {
        *puStack_19c = uRam2013d698;
        puStack_19c[1] = (uint)puRam2013d69c;
        puStack_19c[2] = (uint)puRam2013d6a0;
        puVar8 = puVar16;
LAB_0c9197ea:
        uVar7 = FUN_0c8cb898();
        FUN_0c917848(puStack_19c,0x2013d6c0,uVar7);
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
        }
        puVar6 = puRam2013d6a0;
        puVar16 = puRam2013d69c;
        puVar13 = (uint *)((int)(uRam2013d698 & 0xff) << 0x1f);
        if (-1 < (int)puVar13) {
          *puStack_19c = uRam2013d698;
          puStack_19c[1] = (uint)puRam2013d69c;
          puStack_19c[2] = (uint)puRam2013d6a0;
          goto LAB_0c919814;
        }
        if (puRam2013d69c < (uint *)0xb) {
          uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d69c << 1));
          puVar9 = (undefined *)((int)&uStack_d0 + 1);
        }
        else {
          cVar30 = SCARRY4((int)puRam2013d69c,0x11);
          puVar28 = (uint *)(uRam2013d698 & 0xff);
          puVar22 = puRam2013d69c;
          if ((uint *)0xffffffef < puRam2013d69c) goto LAB_0c91ad3a;
          puVar13 = puRam2013d69c + 4;
          puVar9 = (undefined *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
          uStack_d0 = (uint)puVar13 & 0xfffffff0 | 1;
          puStack_cc = puVar16;
          puStack_c8 = puVar9;
        }
        func_0x0ca00680(puVar9,puVar6,(int)puVar16 + 1);
LAB_0c919814:
        uVar7 = FUN_0c8cb898();
        FUN_0c91840c(puStack_19c,0x2013d6ac,uVar7);
        if ((int)(uStack_d0 << 0x1f) < 0) {
          FUN_0c688864(puStack_c8,uStack_d0 & 0xfffffffe);
        }
        uRam2013d6a8 = 0x2cca76b4;
        uRam2013d6a4 = 0x2cca76fc;
        return;
      }
      if (puRam2013d69c < (uint *)0xb) {
        uStack_d0 = CONCAT31(uStack_d0._1_3_,(char)((int)puRam2013d69c << 1));
        puVar9 = (undefined *)((int)&uStack_d0 + 1);
LAB_0c91aa94:
        func_0x0ca00680(puVar9,puVar8,(int)puVar22 + 1);
        goto LAB_0c9197ea;
      }
      cVar30 = SCARRY4((int)puRam2013d69c,0x11);
      puVar28 = (uint *)(uRam2013d698 & 0xff);
      if (puRam2013d69c < (uint *)0xfffffff0) {
        puVar13 = puRam2013d69c + 4;
        puVar9 = (undefined *)FUN_0c689664((uint)puVar13 & 0xfffffff0);
        uStack_d0 = (uint)puVar13 & 0xfffffff0 | 1;
        puStack_cc = puVar22;
        puStack_c8 = puVar9;
        goto LAB_0c91aa94;
      }
LAB_0c91ad3a:
      uVar7 = 0xc91ad3f;
      uVar35 = heapcheck();
      iStack_1d0 = iRam0000001f;
      piVar10 = piRam0000001b;
      uVar25 = uRam00000017;
      iVar17 = iRam00000013;
      if (cVar30 == '\0') {
        uStack_1cc = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1d4 = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_1d0 != 0) {
          uVar19 = piVar10[1];
          if ((uVar25 & uVar25 - 1) == 0) {
            uVar19 = uVar19 & uVar25 - 1;
          }
          else if (uVar25 <= uVar19) {
            uVar19 = uVar19 - uVar25 * (uVar19 / uVar25);
          }
          *(int ***)(iVar17 + uVar19 * 4) = &piStack_1d4;
          if (iRam0000001f != 0) {
            uVar19 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar19 = uVar19 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar19) {
              uVar19 = uVar19 - uRam00000017 * (uVar19 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar19 * 4) = 0x1b;
          }
        }
        puStack_1c8 = puVar20;
        puStack_1c4 = puVar22;
        puStack_1c0 = (undefined1 *)&puStack_1b8;
        uStack_1bc = uVar7;
        if (piVar10 == (int *)0x0) goto LAB_0c91adec;
        piVar24 = (int *)*piVar10;
        puStack_1c0 = (undefined1 *)&puStack_1b8;
        ppuVar5 = &puStack_1b8;
        if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c91add4;
        goto LAB_0c91adbc;
      }
LAB_0c91acd2:
      uVar2 = CONCAT44(puVar6,puVar28);
      puVar16 = (uint *)((ulonglong)uVar35 >> 0x20);
      puVar22 = in_r12;
      if (*(int *)(*puVar26 + (int)puVar28 * 4) == 0) {
        *(uint **)(*puVar26 + (int)puVar28 * 4) = puVar16;
      }
      else {
        *puVar16 = *puVar6;
        *puVar6 = **(uint **)(*puVar26 + (int)puVar28 * 4);
        **(undefined4 **)(*puVar26 + (int)puVar28 * 4) = puVar6;
        uVar2 = uVar35;
      }
LAB_0c91acf6:
      puVar6 = (uint *)*(undefined4 *)((ulonglong)uVar2 >> 0x20);
      uVar35 = uVar2;
joined_r0x0c91acfa:
      in_r12 = puVar22;
      if (puVar6 != (uint *)0x0) goto LAB_0c91acfe;
LAB_0c91a3a2:
      puVar20 = (uint *)puVar26[1];
LAB_0c91a3a6:
      puVar6 = (uint *)puVar23[1];
      uVar25 = *puVar26;
      puVar13 = (uint *)((uint)((int)puVar20 + -1) & (uint)puVar20);
      puVar28 = (uint *)((int)puVar20 + -1);
LAB_0c91a3b6:
      if (puVar13 == (uint *)0x0) goto LAB_0c91a668;
      if (puVar20 <= puVar6) {
        puVar6 = (uint *)((int)puVar6 - (int)puVar20 * ((uint)puVar6 / (uint)puVar20));
      }
      puVar15 = *(undefined4 **)(uVar25 + (int)puVar6 * 4);
      puVar16 = puVar13;
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c91a3d2;
LAB_0c91a678:
      *puVar23 = puVar26[2];
      puVar26[2] = (uint)puVar23;
      *(undefined4 *)(*puVar26 + (int)puVar6 * 4) = 0x2013d6b4;
      if (*puVar23 != 0) {
        puVar13 = *(uint **)(*puVar23 + 4);
        if (puVar16 == (uint *)0x0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)puVar28);
        }
        else if (puVar20 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
        }
        puVar16 = (uint *)*puVar26;
        puVar16[(int)puVar13] = (uint)puVar23;
      }
LAB_0c91a3dc:
      puVar26[3] = puVar26[3] + 1;
LAB_0c9190fa:
      puVar23 = puVar22;
      if (puVar23 != (uint *)0x0) {
        puVar8 = puVar8 + 7;
        if (puVar8 != &uStack_b4) {
LAB_0c919058:
          puVar27 = puVar23 + 2;
          puVar23[2] = puVar8[-7];
          puVar23[3] = puVar8[-6];
          puVar23[4] = puVar8[-5];
          puStack_194 = puVar8;
          FUN_0c15daf8(puVar23 + 5,puVar8 + -4);
          puVar6 = (uint *)*puVar27;
          *(char *)(puVar23 + 8) = (char)puVar8[-1];
          puVar22 = (uint *)*puVar23;
          puVar23[1] = (uint)puVar6;
          puVar20 = (uint *)puVar26[1];
          if (puVar20 != (uint *)0x0) {
            in_r12 = (uint *)((int)puVar20 + -1);
            puVar13 = (uint *)((uint)puVar20 & (uint)in_r12);
            if (puVar13 == (uint *)0x0) {
              puVar21 = (uint *)((uint)puVar6 & (uint)in_r12);
LAB_0c9190ac:
              uVar25 = *puVar26;
              puVar15 = *(undefined4 **)(uVar25 + (int)puVar21 * 4);
            }
            else {
              puVar21 = puVar6;
              if (puVar6 < puVar20) goto LAB_0c9190ac;
              puVar21 = (uint *)((int)puVar6 - (int)puVar20 * ((uint)puVar6 / (uint)puVar20));
              uVar25 = *puVar26;
              puVar15 = *(undefined4 **)(uVar25 + (int)puVar21 * 4);
            }
            puStack_198 = puVar21;
            puVar28 = in_r12;
            if ((puVar15 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar15, piVar10 != (int *)0x0)
               ) {
              if (puVar13 != (uint *)0x0) {
                do {
                  puVar16 = (uint *)piVar10[1];
                  puStack_198 = puVar13;
                  if (puVar6 == puVar16) {
                    puVar16 = (uint *)*puVar27;
                    if (puVar16 == (uint *)piVar10[2]) goto LAB_0c9190fa;
                  }
                  else {
                    if (puVar20 <= puVar16) {
                      puVar16 = (uint *)((int)puVar16 -
                                        (int)puVar20 * ((uint)puVar16 / (uint)puVar20));
                    }
                    if (puVar21 != puVar16) goto LAB_0c91a596;
                  }
                  piVar10 = (int *)*piVar10;
                  if (piVar10 == (int *)0x0) goto LAB_0c91a596;
                } while( true );
              }
              do {
                if (puVar6 == (uint *)piVar10[1]) {
                  puVar16 = (uint *)piVar10[2];
                  if (puVar16 == (uint *)*puVar27) goto LAB_0c9190fa;
                  piVar10 = (int *)*piVar10;
                }
                else {
                  if (puVar21 != (uint *)((uint)in_r12 & (uint)piVar10[1])) goto LAB_0c91a596;
                  piVar10 = (int *)*piVar10;
                }
                if (piVar10 == (int *)0x0) goto LAB_0c91a596;
              } while( true );
            }
            fVar33 = (float)puVar26[4];
            fVar32 = (float)(puVar26[3] + 1);
            if ((int)((uint)((float)puVar20 * fVar33 < fVar32) << 0x1f) < 0) goto LAB_0c91a5c0;
            goto LAB_0c91a3b6;
          }
          fVar33 = (float)FPRoundInt((float)(puVar26[3] + 1) / (float)puVar26[4],0x20,1,0);
          puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
          if (puVar6 < (uint *)0x2) {
            puVar15 = (undefined4 *)FUN_0c689664(8);
            uVar25 = *puVar26;
            *puVar26 = (uint)puVar15;
            if (uVar25 != 0) {
              puVar6 = (uint *)0x2;
              goto LAB_0c91a2fa;
            }
            puVar6 = (uint *)0x2;
            *puVar15 = 0;
            puVar26[1] = 2;
            goto LAB_0c91a316;
          }
          if (puVar6 == (uint *)0x0) {
            puVar6 = (uint *)0x1;
          }
          puVar28 = (uint *)((int)puVar6 + -1);
          uVar25 = (uint)puVar28 & (uint)puVar6;
          puVar13 = puVar16;
          goto joined_r0x0c91a2dc;
        }
        bVar1 = (byte)puVar23[5];
        puVar13 = (uint *)*puVar23;
        while( true ) {
          puVar8 = puVar13;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
            FUN_0c688864(puVar23,0x24);
          }
          else {
            FUN_0c688864(puVar23,0x24);
          }
          if (puVar8 == (uint *)0x0) break;
          bVar1 = (byte)puVar8[5];
          puVar13 = (uint *)*puVar8;
          puVar23 = puVar8;
        }
      }
      puStack_19c = &uStack_d0;
      puVar13 = puStack_194;
      if (puStack_194 != puStack_19c) goto LAB_0c9191a2;
      if ((int)(uStack_e0 << 0x1f) < 0) goto LAB_0c91915a;
LAB_0c919242:
      puStack_19c = &uStack_d0;
    } while( true );
  }
  goto LAB_0c9191a8;
code_r0x0c919b3a:
  *puVar16 = *puVar28;
  *puVar28 = **(uint **)(*puVar26 + (int)puVar27 * 4);
  puVar13 = (uint *)*puVar26;
  *(uint **)puVar13[(int)puVar27] = puVar28;
  puVar28 = (uint *)*puVar16;
  goto joined_r0x0c919b28;
code_r0x0c919e06:
  *puVar23 = *puVar20;
  in_r12 = *(uint **)(*puVar26 + (int)puVar13 * 4);
  *puVar20 = *in_r12;
  puVar13 = *(uint **)(*puVar26 + (int)puVar13 * 4);
  *puVar13 = (uint)puVar20;
  puVar20 = (uint *)*puVar23;
  goto joined_r0x0c919de6;
code_r0x0c91a492:
  *puVar13 = *puVar28;
  *puVar28 = *(uint *)puRam2013d6c0[(int)in_r12];
  *(uint **)puRam2013d6c0[(int)in_r12] = puVar28;
  puVar22 = (uint *)*puVar13;
  in_r12 = puVar16;
  goto joined_r0x0c91a482;
LAB_0c919768:
  puVar13 = &uStack_28;
  puVar8 = puVar21 + 7;
  puVar16 = puStack_1b0;
  if (puVar21 == puVar13) goto joined_r0x0c919780;
  goto LAB_0c919702;
code_r0x0c919cbe:
  *puVar23 = *puVar16;
  in_r12 = (uint *)puRam2013d6c0[(int)puVar28];
  *puVar16 = *in_r12;
  *(uint **)puRam2013d6c0[(int)puVar28] = puVar16;
  puVar16 = (uint *)*puVar23;
  goto joined_r0x0c919ca6;
code_r0x0c9199c2:
  *puVar13 = *puVar22;
  *puVar22 = *(uint *)puRam2013d6c0[(int)puVar28];
  *(uint **)puRam2013d6c0[(int)puVar28] = puVar22;
  puVar16 = (uint *)*puVar13;
  goto joined_r0x0c9199b2;
LAB_0c91adbc:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar24;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c91adec:
      if (iVar17 != 0) {
        FUN_0c688864(iVar17,uVar25 << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar10;
    ppuVar5 = (uint **)puStack_1c0;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c91adbc;
LAB_0c91add4:
    puStack_1c0 = (undefined1 *)ppuVar5;
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar24;
  } while( true );
LAB_0c91acfe:
  puVar28 = (uint *)(puVar6[1] & (uint)puVar13);
  uVar2 = CONCAT44(puVar6,puVar28);
  if (puVar28 != (uint *)uVar35) goto LAB_0c91acd2;
  goto LAB_0c91acf6;
LAB_0c91a596:
  fVar33 = (float)puVar26[4];
  fVar32 = (float)(puVar26[3] + 1);
  fVar31 = (float)puVar20 * fVar33;
  if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
    uVar25 = *puVar26;
    puVar13 = (uint *)((uint)puVar20 & (uint)in_r12);
    goto LAB_0c91a3b6;
  }
LAB_0c91a5c0:
  puVar16 = (uint *)((int)puVar20 * 2);
  if (puVar20 < (uint *)0x3) {
    fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
    puVar6 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (puVar6 < (uint *)((int)puVar16 + 1)) {
      puVar6 = (uint *)((int)puVar16 + 1);
    }
    puVar28 = (uint *)((int)puVar6 + -1);
    uVar25 = (uint)puVar28 & (uint)puVar6;
joined_r0x0c91a2dc:
    if (uVar25 == 0) goto LAB_0c91a2e0;
LAB_0c91a77c:
    puVar6 = (uint *)FUN_0c14b6ec(puVar6);
    puVar20 = (uint *)puVar26[1];
LAB_0c91a5f4:
    if (puVar20 < puVar6) goto LAB_0c91a2e0;
    if (puVar20 <= puVar6) goto LAB_0c91a3a6;
  }
  else {
    fVar33 = (float)FPRoundInt(fVar32 / fVar33,0x20,1,0);
    puVar28 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
    if (puVar13 != (uint *)0x0) {
      puVar16 = (uint *)((int)puVar16 + 1);
    }
    puVar6 = puVar16;
    if (puVar16 < puVar28) {
      puVar6 = puVar28;
    }
    if (puVar6 != (uint *)0x1) {
      puVar28 = (uint *)((int)puVar6 + -1);
      if (((uint)puVar28 & (uint)puVar6) != 0) goto LAB_0c91a77c;
      goto LAB_0c91a5f4;
    }
    puVar6 = (uint *)0x2;
  }
  fVar33 = (float)FPRoundInt((float)puVar26[3] / (float)puVar26[4],0x20,1,0);
  puVar27 = (uint *)((uint)(0.0 < fVar33) * (int)fVar33);
  puVar16 = puVar6;
  if ((puVar20 < (uint *)0x3) ||
     (puVar28 = (uint *)((int)puVar20 + -1), ((uint)puVar28 & (uint)puVar20) != 0)) {
    puVar27 = (uint *)FUN_0c14b6ec();
    if (puVar27 <= puVar6) goto LAB_0c91a634;
LAB_0c91a80c:
    puVar16 = puVar27;
    if (puVar20 <= puVar27) goto LAB_0c91a3a2;
  }
  else if (puVar27 < (uint *)0x2) {
    if (puVar6 < puVar27) {
      puVar16 = (uint *)0x1;
      goto LAB_0c91a81a;
    }
LAB_0c91a634:
    if (puVar6 == (uint *)0x0) {
      uVar25 = *puVar26;
      *puVar26 = 0;
      if (uVar25 == 0) {
        puVar26[1] = 0;
        uVar25 = 0;
      }
      else {
        FUN_0c688864(uVar25,puVar26[1] << 2);
        uVar25 = *puVar26;
        puVar26[1] = 0;
      }
      puVar20 = (uint *)0x0;
      puVar28 = (uint *)0xffffffff;
      puVar6 = (uint *)puVar23[1];
LAB_0c91a668:
      puVar6 = (uint *)((uint)puVar6 & (uint)puVar28);
      puVar15 = *(undefined4 **)(uVar25 + (int)puVar6 * 4);
      puVar16 = (uint *)0x0;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c91a678;
LAB_0c91a3d2:
      puVar16 = (uint *)*puVar15;
      *puVar23 = (uint)puVar16;
      *puVar15 = puVar23;
      goto LAB_0c91a3dc;
    }
  }
  else {
    puVar28 = (uint *)(0x20 - LZCOUNT((int)puVar27 + -1));
    puVar27 = (uint *)(1 << ((uint)puVar28 & 0xff));
    if (puVar6 < puVar27) goto LAB_0c91a80c;
  }
  cVar30 = SBORROW4((int)puVar16,0x40000000);
  if ((uint *)0x3fffffff < puVar16) goto LAB_0c91ad3a;
LAB_0c91a81a:
  puVar15 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
  uVar25 = *puVar26;
  *puVar26 = (uint)puVar15;
  if (uVar25 == 0) {
    puVar26[1] = (uint)puVar16;
  }
  else {
    FUN_0c688864(uVar25,puVar26[1] << 2);
    puVar15 = (undefined4 *)*puVar26;
    puVar26[1] = (uint)puVar16;
  }
  *puVar15 = 0;
  if (puVar16 == (uint *)0x1) {
    puVar13 = (uint *)0x0;
    puVar15 = (undefined4 *)puVar26[2];
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    puVar20 = (uint *)puVar15[1];
    goto LAB_0c91acbc;
  }
  iVar17 = 4;
  do {
    *(undefined4 *)(*puVar26 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while ((int)puVar16 * 4 != iVar17);
  puVar15 = (undefined4 *)puVar26[2];
  if (puVar15 == (undefined4 *)0x0) goto LAB_0c91a3a2;
  puVar13 = (uint *)((int)puVar16 + -1);
  puVar20 = (uint *)puVar15[1];
  if (((uint)puVar13 & (uint)puVar16) == 0) goto LAB_0c91acbc;
  if (puVar16 <= puVar20) {
    puVar20 = (uint *)((int)puVar20 - (int)puVar16 * ((uint)puVar20 / (uint)puVar16));
  }
  *(undefined4 *)(*puVar26 + (int)puVar20 * 4) = 0x2013d6b4;
LAB_0c91a888:
  puVar11 = puVar15;
  puVar13 = puVar20;
  puVar15 = (undefined4 *)*puVar11;
  if (puVar15 != (undefined4 *)0x0) {
    while( true ) {
      puVar20 = (uint *)puVar15[1];
      if (puVar16 <= puVar20) {
        puVar20 = (uint *)((int)puVar20 - (int)puVar16 * ((uint)puVar20 / (uint)puVar16));
      }
      if (puVar20 == puVar13) goto LAB_0c91a888;
      if (*(int *)(*puVar26 + (int)puVar20 * 4) == 0) break;
      *puVar11 = *puVar15;
      *puVar15 = **(undefined4 **)(*puVar26 + (int)puVar20 * 4);
      **(undefined4 **)(*puVar26 + (int)puVar20 * 4) = puVar15;
      puVar15 = (undefined4 *)*puVar11;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c91a3a2;
    }
    *(undefined4 **)(*puVar26 + (int)puVar20 * 4) = puVar11;
    goto LAB_0c91a888;
  }
  goto LAB_0c91a3a2;
LAB_0c91a2e0:
  cVar30 = SBORROW4((int)puVar6,0x40000000);
  if ((uint *)0x3fffffff < puVar6) goto LAB_0c91ad3a;
  puVar15 = (undefined4 *)FUN_0c689664((int)puVar6 << 2);
  uVar25 = *puVar26;
  *puVar26 = (uint)puVar15;
  if (uVar25 != 0) {
LAB_0c91a2fa:
    FUN_0c688864(uVar25,puVar26[1] << 2);
    puVar15 = (undefined4 *)*puVar26;
  }
  puVar26[1] = (uint)puVar6;
  *puVar15 = 0;
  if (puVar6 == (uint *)0x1) {
    piVar10 = (int *)puVar26[2];
    if (piVar10 == (int *)0x0) goto LAB_0c91a3a2;
    uVar25 = 0;
    puVar13 = (uint *)piVar10[1];
    goto LAB_0c91a940;
  }
LAB_0c91a316:
  iVar17 = 4;
  do {
    *(undefined4 *)(*puVar26 + iVar17) = 0;
    iVar17 = iVar17 + 4;
  } while (iVar17 != (int)puVar6 * 4);
  piVar10 = (int *)puVar26[2];
  if (piVar10 == (int *)0x0) goto LAB_0c91a3a2;
  uVar25 = (int)puVar6 - 1;
  puVar13 = (uint *)piVar10[1];
  if ((uVar25 & (uint)puVar6) == 0) goto LAB_0c91a940;
  if (puVar6 <= puVar13) {
    puVar13 = (uint *)((int)puVar13 - (int)puVar6 * ((uint)puVar13 / (uint)puVar6));
  }
  *(undefined4 *)(*puVar26 + (int)puVar13 * 4) = 0x2013d6b4;
  piVar24 = (int *)*piVar10;
  while (in_r12 = puVar22, piVar24 != (int *)0x0) {
    puVar16 = (uint *)piVar24[1];
    if (puVar6 <= puVar16) {
      puVar16 = (uint *)((int)puVar16 - (int)puVar6 * ((uint)puVar16 / (uint)puVar6));
    }
    if (puVar16 == puVar13) {
LAB_0c91a39a:
      piVar10 = piVar24;
      piVar24 = (int *)*piVar24;
      puVar13 = puVar16;
    }
    else {
      if (*(int *)(*puVar26 + (int)puVar16 * 4) == 0) {
        *(int **)(*puVar26 + (int)puVar16 * 4) = piVar10;
        goto LAB_0c91a39a;
      }
      *piVar10 = *piVar24;
      *piVar24 = **(undefined4 **)(*puVar26 + (int)puVar16 * 4);
      **(int **)(*puVar26 + (int)puVar16 * 4) = (int)piVar24;
      piVar24 = (int *)*piVar10;
    }
  }
  goto LAB_0c91a3a2;
LAB_0c91a940:
  *(undefined4 *)(*puVar26 + ((uint)puVar13 & uVar25) * 4) = 0x2013d6b4;
  uVar19 = (uint)puVar13 & uVar25;
  piVar24 = (int *)*piVar10;
  while (piVar12 = piVar24, in_r12 = puVar22, piVar12 != (int *)0x0) {
    uVar18 = piVar12[1] & uVar25;
    if (uVar18 != uVar19) {
      if (*(int *)(*puVar26 + uVar18 * 4) == 0) {
        *(int **)(*puVar26 + uVar18 * 4) = piVar10;
      }
      else {
        *piVar10 = *piVar12;
        *piVar12 = **(int **)(*puVar26 + uVar18 * 4);
        **(undefined4 **)(*puVar26 + uVar18 * 4) = piVar12;
        uVar18 = uVar19;
        piVar12 = piVar10;
      }
    }
    uVar19 = uVar18;
    piVar10 = piVar12;
    piVar24 = (int *)*piVar12;
  }
  goto LAB_0c91a3a2;
LAB_0c91acbc:
  uVar35 = CONCAT44(puVar15,(uint)puVar20 & (uint)puVar13);
  *(undefined4 *)(*puVar26 + ((uint)puVar20 & (uint)puVar13) * 4) = 0x2013d6b4;
  puVar6 = (uint *)*puVar15;
  goto joined_r0x0c91acfa;
}


