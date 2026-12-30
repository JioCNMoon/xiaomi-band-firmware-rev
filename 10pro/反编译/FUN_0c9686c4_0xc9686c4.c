// FUN_0c9686c4 @ 0xc9686c4  (thumb)

/* WARNING: Instruction at (ram,0x0c96a3f6) overlaps instruction at (ram,0x0c96a3f4)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9686c4(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint *puVar11;
  byte *pbVar12;
  uint *extraout_r1;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  uint *puVar24;
  int *piVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  uint *puVar30;
  undefined1 *puVar31;
  uint *puVar32;
  bool bVar33;
  char cVar34;
  char cVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStack_190 [24];
  uint *puStack_178;
  uint *puStack_174;
  undefined1 *puStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [4];
  uint *puStack_164;
  uint *puStack_160;
  uint *puStack_15c;
  uint *puStack_158;
  uint *puStack_154;
  uint *puStack_150;
  uint *puStack_14c;
  uint uStack_148;
  byte bStack_144;
  undefined1 uStack_143;
  undefined2 uStack_142;
  undefined4 uStack_140;
  uint uStack_13c;
  byte bStack_138;
  undefined1 uStack_137;
  undefined2 uStack_136;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint *puStack_128;
  uint uStack_11c;
  undefined4 uStack_118;
  uint uStack_104;
  undefined4 uStack_100;
  uint uStack_ec;
  uint uStack_dc;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  uint uStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c7;
  undefined1 uStack_c3;
  undefined2 uStack_c2;
  undefined1 uStack_c0;
  undefined4 uStack_bc;
  uint *puStack_b8;
  undefined *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  uint uStack_a0;
  undefined *puStack_9c;
  undefined *puStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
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
  undefined4 uStack_44;
  uint uStack_40;
  uint *puStack_38;
  undefined1 uStack_34;
  uint uStack_30;
  
  iVar5 = iRam2013db00;
  puVar31 = auStack_168;
  iVar15 = 0;
  uStack_143 = 0;
  uStack_148 = CONCAT31((int3)uRam2cca599c,8);
  bStack_144 = (byte)((uint)uRam2cca599c >> 0x18);
  uStack_bc = 0x9e;
  uStack_118 = CONCAT22(uStack_142,(ushort)bStack_144);
  uStack_11c = uStack_148;
  puStack_b8 = (uint *)&UNK_0ca26581;
  puStack_b4 = &UNK_0ca26599;
  uStack_b0 = uStack_148;
  uStack_ac = uStack_118;
  uStack_a8 = uStack_140;
  puVar28 = (uint *)0x5c;
  uStack_a0 = 0xa1;
  uStack_137 = 0;
  uStack_13c = CONCAT31((int3)uRam2cc9d19c,8);
  bStack_138 = (byte)((uint)uRam2cc9d19c >> 0x18);
  uStack_a4 = 2;
  puStack_9c = &UNK_0ca271cd;
  uStack_100 = CONCAT22(uStack_136,(ushort)bStack_138);
  uStack_104 = uStack_13c;
  uStack_88 = 2;
  uStack_80 = _FUN_0c968888;
  puStack_7c = &UNK_0ca26621;
  puVar20 = (uint *)0x2013dafc;
  puStack_64 = &UNK_0ca266b9;
  uStack_68 = 0xa0;
  puStack_60 = &UNK_0ca275cd;
  uStack_4c = 0x5d;
  puStack_48 = &UNK_0ca265f1;
  uStack_130 = (uint)CONCAT21(uRam2cca6634,4);
  uStack_44 = _FUN_0c9688a0;
  puStack_98 = &UNK_0ca2667d;
  uStack_84 = 0x5c;
  uStack_78 = 0;
  uStack_6c = 0x12;
  uStack_5c = 0;
  uStack_50 = 0x12;
  uStack_94 = uStack_13c;
  uStack_90 = uStack_100;
  uStack_8c = uStack_134;
  uStack_ec = uStack_130;
  uStack_40 = uStack_130;
  puStack_38 = puStack_128;
  uStack_34 = 0x12;
  if (iRam2013db00 != 0) {
    do {
      puStack_128 = puRam2013dafc;
      puRam2013dafc[iVar15] = 0;
      puVar29 = puRam2013db04;
      iVar15 = iVar15 + 1;
    } while (iVar5 != iVar15);
    puRam2013db04 = (uint *)0x0;
    uRam2013db08 = 0;
    if (puVar29 != (uint *)0x0) {
      puVar27 = &uStack_a0;
      puVar13 = puStack_128;
      goto FUN_0c968800;
    }
  }
  puStack_14c = &uStack_bc;
LAB_0c968d10:
  puVar24 = (uint *)puVar20[1];
  puVar26 = (uint *)*puStack_14c;
  puVar13 = puStack_128;
  puVar28 = puStack_14c;
  do {
    puVar28 = puVar28 + 7;
    puVar27 = puVar24;
    if (puVar24 != (uint *)0x0) {
      pbVar9 = (byte *)((int)puVar24 + -1);
      puVar13 = (uint *)((uint)puVar24 & (uint)pbVar9);
      if (puVar13 == (uint *)0x0) {
        puVar29 = (uint *)((uint)puVar26 & (uint)pbVar9);
      }
      else {
        puVar29 = puVar26;
        if (puVar24 <= puVar26) {
          puVar29 = (uint *)((int)puVar26 - (int)puVar24 * ((uint)puVar26 / (uint)puVar24));
        }
      }
      puVar27 = (uint *)((int)puVar29 << 2);
      piVar17 = *(int **)(*puVar20 + (int)puVar29 * 4);
      if ((piVar17 != (int *)0x0) && (piVar17 = (int *)*piVar17, piVar17 != (int *)0x0)) {
        if (puVar13 == (uint *)0x0) {
          do {
            if (puVar26 == (uint *)piVar17[1]) {
              puVar13 = (uint *)piVar17[2];
              if (puVar26 == puVar13) goto joined_r0x0c968e44;
            }
            else {
              puVar13 = (uint *)((uint)piVar17[1] & (uint)pbVar9);
              if (puVar29 != puVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (uint *)piVar17[1];
            if (puVar26 == puVar13) {
              puVar13 = (uint *)piVar17[2];
              if (puVar26 == puVar13) goto joined_r0x0c968e44;
            }
            else {
              if (puVar24 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar24 * ((uint)puVar13 / (uint)puVar24));
              }
              if (puVar29 != puVar13) break;
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
        }
      }
    }
    puVar8 = (uint *)FUN_0c689664(0x24);
    puVar4 = puVar8 + 2;
    puVar29 = puVar28;
    if (puVar4 != (uint *)0x0) {
      uVar21 = puVar28[-6];
      puVar8[2] = puVar28[-7];
      uVar19 = puVar28[-5];
      puVar8[3] = uVar21;
      puVar8[4] = uVar19;
      if ((int)((uint)(byte)puVar28[-4] << 0x1f) < 0) {
        puVar13 = (uint *)puVar28[-3];
        puStack_14c = (uint *)puVar28[-2];
        if (puVar13 < (uint *)0xb) {
          *(char *)(puVar8 + 5) = (char)((int)puVar13 << 1);
          uVar21 = (int)puVar8 + 0x15;
          puStack_150 = puVar4;
        }
        else {
          cVar35 = SCARRY4((int)puVar13,0x11);
          cVar34 = (int)((int)puVar13 + 0x11) < 0;
          puStack_158 = puVar4;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c96a406;
          puStack_150 = (uint *)((uint)(puVar13 + 4) & 0xfffffff0);
          puStack_154 = puVar13;
          uVar21 = FUN_0c689664(puStack_150);
          puStack_158[4] = (uint)puStack_154;
          puStack_158[5] = uVar21;
          puStack_158[3] = (uint)puStack_150 | 1;
          puVar13 = puStack_154;
          puStack_150 = puStack_158;
        }
        func_0x0ca00680(uVar21,puStack_14c,(byte *)((int)puVar13 + 1));
        puVar4 = puStack_150;
      }
      else {
        uVar21 = puVar28[-3];
        uVar19 = puVar28[-2];
        puVar8[5] = puVar28[-4];
        puVar8[6] = uVar21;
        puVar8[7] = uVar19;
      }
      puVar13 = (uint *)(uint)(byte)puVar28[-1];
      *(byte *)(puVar4 + 6) = (byte)puVar28[-1];
    }
    fVar37 = (float)puVar20[4];
    fVar38 = (float)(puVar20[3] + 1);
    fVar36 = (float)puVar24 * fVar37;
    puVar8[1] = (uint)puVar26;
    *puVar8 = 0;
    if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
      if (puVar24 == (uint *)0x0) {
        puVar4 = (uint *)0x1;
        goto LAB_0c9691c4;
      }
      uVar21 = *puVar20;
LAB_0c968dfa:
      puVar16 = *(undefined4 **)((int)puVar27 + uVar21);
      if (puVar16 != (undefined4 *)0x0) goto LAB_0c968e04;
LAB_0c9692ca:
      uVar19 = puVar20[2];
      puVar20[2] = (uint)puVar8;
      *puVar8 = uVar19;
      pbVar9 = (byte *)((int)puVar27 + uVar21);
      pbVar9[0] = 4;
      pbVar9[1] = 0xdb;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*puVar8 != 0) {
        puVar29 = *(uint **)(*puVar8 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar29 = (uint *)((uint)puVar29 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar29) {
          puVar29 = (uint *)((int)puVar29 - (int)puVar24 * ((uint)puVar29 / (uint)puVar24));
        }
        puVar13 = (uint *)*puVar20;
        puVar13[(int)puVar29] = (uint)puVar8;
      }
    }
    else {
      puVar4 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar4 = (uint *)((int)puVar4 + 1);
      }
LAB_0c9691c4:
      fVar37 = (float)FPRoundInt(fVar38 / fVar37,0x20,1,0);
      puVar27 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (puVar27 < puVar4) {
        puVar27 = puVar4;
      }
      if (puVar27 == (uint *)0x1) {
        puVar24 = (uint *)puVar20[1];
        if ((uint *)0x1 < puVar24) {
          puVar27 = (uint *)0x2;
          goto LAB_0c969480;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        uVar21 = *puVar20;
        *puVar20 = (uint)puVar16;
        if (uVar21 != 0) {
          puVar27 = (uint *)0x2;
          goto LAB_0c96920c;
        }
        *puVar16 = 0;
        puVar27 = (uint *)0x2;
        puVar20[1] = 2;
LAB_0c969226:
        iVar5 = 4;
        do {
          puVar13 = (uint *)*puVar20;
          pbVar9 = (byte *)((int)puVar13 + iVar5);
          pbVar9[0] = 0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar27 * 4);
        piVar17 = (int *)puVar20[2];
        if (piVar17 != (int *)0x0) {
          puVar13 = (uint *)((int)puVar27 + -1);
          puVar29 = (uint *)piVar17[1];
          if (((uint)puVar13 & (uint)puVar27) != 0) {
            if (puVar27 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar27 * ((uint)puVar29 / (uint)puVar27));
            }
            puVar13 = (uint *)0x2013db04;
            *(undefined4 *)(*puVar20 + (int)puVar29 * 4) = 0x2013db04;
            piVar23 = (int *)*piVar17;
joined_r0x0c96925e:
            if (piVar23 != (int *)0x0) {
              do {
                puVar24 = (uint *)piVar23[1];
                if (puVar27 <= puVar24) {
                  puVar13 = (uint *)((uint)puVar24 / (uint)puVar27);
                  puVar24 = (uint *)((int)puVar24 - (int)puVar27 * (int)puVar13);
                }
                if (puVar24 != puVar29) {
                  puVar13 = (uint *)*puVar20;
                  if (puVar13[(int)puVar24] != 0) goto code_r0x0c96926e;
                  puVar13[(int)puVar24] = (uint)piVar17;
                }
                piVar25 = (int *)*piVar23;
                puVar29 = puVar24;
                piVar17 = piVar23;
                piVar23 = piVar25;
                if (piVar25 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c9692a6;
          }
LAB_0c969708:
          *(undefined4 *)(*puVar20 + ((uint)puVar29 & (uint)puVar13) * 4) = 0x2013db04;
          uVar21 = (uint)puVar29 & (uint)puVar13;
          piVar23 = (int *)*piVar17;
          while (piVar25 = piVar23, piVar25 != (int *)0x0) {
            uVar19 = piVar25[1] & (uint)puVar13;
            if (uVar19 != uVar21) {
              if (*(int *)(*puVar20 + uVar19 * 4) == 0) {
                *(int **)(*puVar20 + uVar19 * 4) = piVar17;
              }
              else {
                *piVar17 = *piVar25;
                *piVar25 = **(int **)(*puVar20 + uVar19 * 4);
                **(undefined4 **)(*puVar20 + uVar19 * 4) = piVar25;
                uVar19 = uVar21;
                piVar25 = piVar17;
              }
            }
            uVar21 = uVar19;
            piVar17 = piVar25;
            piVar23 = (int *)*piVar25;
          }
        }
LAB_0c9692a6:
        puVar24 = (uint *)puVar20[1];
      }
      else {
        if (((uint)((int)puVar27 + -1) & (uint)puVar27) != 0) {
          puVar27 = (uint *)FUN_0c14b6ec(puVar27);
        }
        puVar24 = (uint *)puVar20[1];
        if (puVar24 < puVar27) {
          cVar35 = SBORROW4((int)puVar27,0x40000000);
          cVar34 = (int)(puVar27 + -0x10000000) < 0;
          if ((uint *)0x3fffffff < puVar27) goto LAB_0c96a406;
          puVar16 = (undefined4 *)FUN_0c689664((int)puVar27 << 2);
          uVar21 = *puVar20;
          *puVar20 = (uint)puVar16;
          if (uVar21 != 0) {
LAB_0c96920c:
            FUN_0c688864(uVar21,puVar20[1] << 2);
            puVar16 = (undefined4 *)*puVar20;
          }
          puVar13 = (uint *)0x0;
          puVar20[1] = (uint)puVar27;
          *puVar16 = 0;
          if (puVar27 != (uint *)0x1) goto LAB_0c969226;
          piVar17 = (int *)puVar20[2];
          if (piVar17 != (int *)0x0) {
            puVar13 = (uint *)0x0;
            puVar29 = (uint *)piVar17[1];
            goto LAB_0c969708;
          }
          goto LAB_0c9692a6;
        }
LAB_0c969480:
        if (puVar27 < puVar24) {
          fVar37 = (float)FPRoundInt((float)puVar20[3] / (float)puVar20[4],0x20,1,0);
          puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
          puVar4 = puVar27;
          if ((puVar24 < (uint *)0x3) || (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0)) {
            puVar30 = (uint *)FUN_0c14b6ec();
            if (puVar27 < puVar30) {
LAB_0c96959a:
              puVar4 = puVar30;
              if (puVar24 <= puVar30) goto LAB_0c9692a6;
            }
            else {
LAB_0c96982e:
              if (puVar27 == (uint *)0x0) {
                uVar21 = *puVar20;
                *puVar20 = 0;
                if (uVar21 == 0) {
                  puVar20[1] = 0;
                  uVar21 = 0;
                }
                else {
                  FUN_0c688864(uVar21,puVar20[1] << 2);
                  uVar21 = *puVar20;
                  puVar20[1] = 0;
                }
                puVar24 = (uint *)0x0;
                puVar27 = (uint *)((int)puVar26 << 2);
                goto LAB_0c968dfa;
              }
            }
LAB_0c9694c6:
            cVar35 = SBORROW4((int)puVar4,0x40000000);
            cVar34 = (int)(puVar4 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar4) goto LAB_0c96a406;
          }
          else {
            if ((uint *)0x1 < puVar30) {
              puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
              puVar30 = (uint *)(1 << ((uint)puVar13 & 0xff));
              if (puVar27 < puVar30) goto LAB_0c96959a;
              goto LAB_0c9694c6;
            }
            if (puVar30 <= puVar27) goto LAB_0c96982e;
            puVar4 = (uint *)0x1;
          }
          puStack_14c = puVar4;
          puVar16 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
          uVar21 = *puVar20;
          *puVar20 = (uint)puVar16;
          if (uVar21 == 0) {
            puVar20[1] = (uint)puStack_14c;
          }
          else {
            FUN_0c688864(uVar21,puVar20[1] << 2);
            puVar16 = (undefined4 *)*puVar20;
            puVar20[1] = (uint)puStack_14c;
          }
          puVar13 = (uint *)0x0;
          *puVar16 = 0;
          if (puStack_14c == (uint *)0x1) {
            piVar17 = (int *)puVar20[2];
            if (piVar17 != (int *)0x0) {
              puVar29 = (uint *)piVar17[1];
              goto LAB_0c96a22c;
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*puVar20 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar4 * 4 - iVar5 != 0);
            piVar17 = (int *)puVar20[2];
            if (piVar17 != (int *)0x0) {
              puVar13 = (uint *)((int)puStack_14c + -1);
              puVar29 = (uint *)piVar17[1];
              if (((uint)puVar13 & (uint)puStack_14c) != 0) {
                if (puStack_14c <= puVar29) {
                  puVar29 = (uint *)((int)puVar29 -
                                    (int)puStack_14c * ((uint)puVar29 / (uint)puStack_14c));
                }
                puVar13 = (uint *)*puVar20;
                puVar13[(int)puVar29] = 0x2013db04;
                piVar23 = (int *)*piVar17;
joined_r0x0c96953a:
                if (piVar23 != (int *)0x0) {
                  do {
                    puVar13 = (uint *)piVar23[1];
                    if (puStack_14c <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puStack_14c * ((uint)puVar13 / (uint)puStack_14c));
                    }
                    if (puVar13 != puVar29) {
                      if (*(int *)(*puVar20 + (int)puVar13 * 4) != 0) goto code_r0x0c969552;
                      *(int **)(*puVar20 + (int)puVar13 * 4) = piVar17;
                    }
                    piVar25 = (int *)*piVar23;
                    piVar17 = piVar23;
                    piVar23 = piVar25;
                    puVar29 = puVar13;
                    if (piVar25 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9692a6;
              }
LAB_0c96a22c:
              *(undefined4 *)(*puVar20 + ((uint)puVar29 & (uint)puVar13) * 4) = 0x2013db04;
              uVar21 = (uint)puVar29 & (uint)puVar13;
              piVar23 = (int *)*piVar17;
              while (piVar25 = piVar23, piVar25 != (int *)0x0) {
                uVar19 = piVar25[1] & (uint)puVar13;
                if (uVar19 != uVar21) {
                  if (*(int *)(*puVar20 + uVar19 * 4) == 0) {
                    *(int **)(*puVar20 + uVar19 * 4) = piVar17;
                  }
                  else {
                    *piVar17 = *piVar25;
                    *piVar25 = **(undefined4 **)(*puVar20 + uVar19 * 4);
                    **(int **)(*puVar20 + uVar19 * 4) = (int)piVar25;
                    piVar25 = piVar17;
                    uVar19 = uVar21;
                  }
                }
                uVar21 = uVar19;
                piVar17 = piVar25;
                piVar23 = (int *)*piVar25;
              }
            }
          }
          goto LAB_0c9692a6;
        }
      }
      uVar21 = *puVar20;
      if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
        puVar26 = (uint *)((uint)puVar26 & (uint)((int)puVar24 + -1));
LAB_0c96931c:
        puVar27 = (uint *)((int)puVar26 << 2);
        goto LAB_0c968dfa;
      }
      if (puVar26 < puVar24) goto LAB_0c96931c;
      puVar27 = (uint *)(((int)puVar26 - (int)puVar24 * ((uint)puVar26 / (uint)puVar24)) * 4);
      puVar16 = *(undefined4 **)((int)puVar27 + uVar21);
      if (puVar16 == (undefined4 *)0x0) goto LAB_0c9692ca;
LAB_0c968e04:
      puVar13 = (uint *)*puVar16;
      *puVar8 = (uint)puVar13;
      *puVar16 = puVar8;
    }
    puVar20[3] = puVar20[3] + 1;
joined_r0x0c968e44:
    if (puVar28 == &uStack_30) goto LAB_0c96890c;
    puVar24 = (uint *)puVar20[1];
    puVar26 = (uint *)*puVar28;
  } while( true );
code_r0x0c96926e:
  *piVar17 = *piVar23;
  *piVar23 = **(int **)(*puVar20 + (int)puVar24 * 4);
  puVar13 = (uint *)*puVar20;
  *(int **)puVar13[(int)puVar24] = piVar23;
  piVar23 = (int *)*piVar17;
  goto joined_r0x0c96925e;
code_r0x0c969552:
  *piVar17 = *piVar23;
  *piVar23 = **(int **)(*puVar20 + (int)puVar13 * 4);
  puVar13 = *(uint **)(*puVar20 + (int)puVar13 * 4);
  *puVar13 = (uint)piVar23;
  piVar23 = (int *)*piVar17;
  goto joined_r0x0c96953a;
LAB_0c96890c:
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(puStack_38,uStack_40 & 0xfffffffe);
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
  puVar28 = puRam2013daec;
  puVar20 = (uint *)0x0;
  puVar29 = (uint *)0x2013dae8;
  uStack_dc = CONCAT31((int3)uRam2cc9d19c,8);
  uStack_d8 = (undefined1)((uint)uRam2cc9d19c >> 0x18);
  uStack_c0 = 1;
  uStack_c7 = _FUN_0c968bc8[1];
  uStack_d7 = 0;
  uStack_d0 = 0;
  uStack_cc = CONCAT31((int3)*_FUN_0c968bc8,0x10);
  uStack_c8 = (undefined1)((uint)*_FUN_0c968bc8 >> 0x18);
  uStack_c3 = 0;
  if (puRam2013daec != (uint *)0x0) {
    do {
      puRam2013dae8[(int)puVar20] = 0;
      puVar13 = puRam2013daf0;
      puVar20 = (uint *)((int)puVar20 + 1);
    } while (puVar28 != puVar20);
    puRam2013daf0 = (uint *)0x0;
    uRam2013daf4 = 0;
    if (puVar13 != (uint *)0x0) {
      puStack_14c = &uStack_dc;
      puVar27 = (uint *)0x5bd1e995;
LAB_0c9689ae:
      puVar28 = puStack_14c;
      puVar26 = puVar13 + 2;
      FUN_0c15daf8(puVar26,puStack_14c);
      puVar20 = (uint *)(uint)(byte)*puVar26;
      bVar33 = -1 < (int)puVar20 << 0x1f;
      if (bVar33) {
        puVar20 = (uint *)(uint)(byte)((byte)*puVar26 >> 1);
      }
      *(byte *)(puVar13 + 5) = (byte)puVar28[3];
      if (bVar33) {
        pbVar9 = (byte *)((int)puVar13 + 9);
      }
      else {
        puVar20 = (uint *)puVar13[3];
        pbVar9 = (byte *)puVar13[4];
      }
      puVar28 = (uint *)*puVar13;
      puVar24 = puVar20;
      if ((uint *)0x3 < puVar20) {
        pbVar12 = pbVar9;
        puVar4 = puVar20;
        do {
          pbVar10 = pbVar12 + 4;
          puVar4 = (uint *)((int)puVar4 * 0x5bd1e995 ^
                           (*(int *)pbVar12 * 0x5bd1e995 ^
                           (uint)(*(int *)pbVar12 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
          pbVar12 = pbVar10;
        } while (pbVar10 != pbVar9 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4);
        puVar24 = (uint *)((uint)puVar20 & 3);
        pbVar9 = pbVar9 + ((uint)(puVar20 + -1) & 0xfffffffc) + 4;
        puVar20 = puVar4;
      }
      if (puVar24 == (uint *)0x2) {
LAB_0c969a64:
        puVar20 = (uint *)((uint)puVar20 ^ (uint)pbVar9[1] << 8);
LAB_0c968a1e:
        puVar20 = (uint *)(((uint)*pbVar9 ^ (uint)puVar20) * 0x5bd1e995);
      }
      else {
        if (puVar24 == (uint *)0x3) {
          puVar20 = (uint *)((uint)puVar20 ^ (uint)pbVar9[2] << 0x10);
          goto LAB_0c969a64;
        }
        if (puVar24 == (uint *)0x1) goto LAB_0c968a1e;
      }
      uVar21 = ((uint)puVar20 ^ (uint)puVar20 >> 0xd) * 0x5bd1e995;
      puVar30 = (uint *)(uVar21 ^ uVar21 >> 0xf);
      puVar13[1] = (uint)puVar30;
      puVar4 = puRam2013daec;
      puVar8 = puVar13;
      if (puRam2013daec != (uint *)0x0) {
        puStack_154 = (uint *)((int)puRam2013daec + -1);
        puVar20 = (uint *)((uint)puRam2013daec & (uint)puStack_154);
        if (puVar20 == (uint *)0x0) {
          puVar14 = (uint *)((uint)puStack_154 & (uint)puVar30);
        }
        else {
          puVar14 = puVar30;
          if (puRam2013daec <= puVar30) {
            puVar14 = (uint *)((int)puVar30 -
                              (int)puRam2013daec * ((uint)puVar30 / (uint)puRam2013daec));
          }
        }
        puVar32 = puStack_154;
        puVar11 = puRam2013dae8;
        if (((undefined4 *)puRam2013dae8[(int)puVar14] != (undefined4 *)0x0) &&
           (puVar24 = *(uint **)puRam2013dae8[(int)puVar14], puVar24 != (uint *)0x0)) {
          puStack_164 = puRam2013dae8;
          puStack_160 = puStack_154;
          puStack_15c = puVar13;
          puStack_158 = puVar28;
          puStack_150 = puVar20;
          do {
            puVar18 = (uint *)puVar24[1];
            puVar28 = puStack_158;
            if (puVar30 != puVar18) {
              puVar32 = puStack_160;
              puVar11 = puStack_164;
              puVar8 = puStack_15c;
              puVar20 = puStack_150;
              if (puStack_150 == (uint *)0x0) {
                do {
                  if ((puVar14 != (uint *)((uint)puVar18 & (uint)puStack_154)) ||
                     (puVar24 = (uint *)*puVar24, puVar24 == (uint *)0x0)) goto LAB_0c968adc;
                  puVar18 = (uint *)puVar24[1];
                } while (puVar30 != puVar18);
              }
              else {
                do {
                  if (puVar4 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar4 * ((uint)puVar18 / (uint)puVar4));
                  }
                  if ((puVar14 != puVar18) || (puVar24 = (uint *)*puVar24, puVar24 == (uint *)0x0))
                  goto LAB_0c968adc;
                  puVar18 = (uint *)puVar24[1];
                } while (puVar30 != puVar18);
              }
            }
            bVar1 = (byte)puVar24[2];
            if ((bVar1 & 1) == 0) {
              uVar21 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) goto LAB_0c969864;
              if (uVar21 != (byte)((byte)*puVar26 >> 1)) goto LAB_0c968aca;
              pbVar9 = (byte *)((int)puVar13 + 9);
LAB_0c96989a:
              if (uVar21 == 0) goto LAB_0c968c64;
              pbVar9 = pbVar9 + -1;
              puVar20 = puVar24 + 2;
              while( true ) {
                puVar20 = (uint *)((int)puVar20 + 1);
                pbVar9 = pbVar9 + 1;
                if (*(byte *)puVar20 != *pbVar9) break;
                if ((byte *)((int)puVar24 + (uVar21 - (int)puVar20) + 8) == (byte *)0x0)
                goto LAB_0c968c64;
              }
            }
            else {
              uVar21 = puVar24[3];
              if ((int)((uint)(byte)*puVar26 << 0x1f) < 0) {
LAB_0c969864:
                if (puVar13[3] == uVar21) {
                  pbVar9 = (byte *)puVar13[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c96989a;
                  uVar21 = puVar24[4];
                  goto FUN_0c968ac0;
                }
              }
              else if (uVar21 == (byte)((byte)*puVar26 >> 1)) {
                uVar21 = puVar24[4];
                pbVar9 = (byte *)((int)puVar13 + 9);
FUN_0c968ac0:
                iVar5 = FUN_0c130b48(uVar21,pbVar9);
                puVar28 = puStack_158;
                if (iVar5 == 0) goto LAB_0c968c64;
              }
            }
LAB_0c968aca:
            puVar24 = (uint *)*puVar24;
            puVar32 = puStack_160;
            puVar11 = puStack_164;
            puVar8 = puStack_15c;
            puVar28 = puStack_158;
            puVar20 = puStack_150;
          } while (puVar24 != (uint *)0x0);
        }
LAB_0c968adc:
        fVar37 = (float)(uRam2013daf4 + 1);
        fVar36 = (float)puVar4 * fRam2013daf8;
        if (fVar37 == fVar36 || fVar37 < fVar36 != (NAN(fVar37) || NAN(fVar36))) {
LAB_0c968c36:
          if (puVar20 == (uint *)0x0) goto LAB_0c969ae0;
          if (puVar4 <= puVar30) {
            puVar30 = (uint *)((int)puVar30 - (int)puVar4 * ((uint)puVar30 / (uint)puVar4));
          }
          puVar13 = (uint *)puVar11[(int)puVar30];
          if (puVar13 == (uint *)0x0) goto LAB_0c969af0;
LAB_0c968c54:
          *puVar8 = *puVar13;
          *puVar13 = (uint)puVar8;
        }
        else {
          puVar20 = (uint *)((int)puVar4 * 2);
          puVar13 = puVar8;
          if (puVar4 < (uint *)0x3) goto LAB_0c969cca;
          fVar37 = (float)FPRoundInt(fVar37 / fRam2013daf8,0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
          if (((uint)puStack_154 & (uint)puVar4) != 0) {
            puVar20 = (uint *)((int)puVar20 + 1);
          }
          if (puVar20 < puVar13) {
            puVar20 = puVar13;
          }
          if (puVar20 != (uint *)0x1) goto LAB_0c968b36;
          puVar20 = (uint *)0x2;
LAB_0c969a76:
          fVar37 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
          puVar24 = puVar20;
          if (((uint *)0x2 < puVar4) &&
             (puVar13 = (uint *)((int)puVar4 + -1), ((uint)puVar13 & (uint)puVar4) == 0)) {
            if ((uint *)0x1 < puVar26) {
              puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar26 + -1)));
              puVar26 = (uint *)(1 << ((uint)puVar13 & 0xff));
              if (puVar20 < puVar26) goto LAB_0c969d7e;
              goto LAB_0c969d84;
            }
            puVar13 = puVar26;
            if (puVar26 <= puVar20) goto LAB_0c969aac;
            puVar24 = (uint *)0x1;
LAB_0c969d8c:
            puStack_150 = puVar8;
            puVar13 = (uint *)FUN_0c689664((int)puVar24 * 4);
            puVar20 = puRam2013dae8;
            bVar33 = puRam2013dae8 != (uint *)0x0;
            puRam2013dae8 = puVar13;
            if (bVar33) {
              FUN_0c688864(puVar20,(int)puRam2013daec << 2);
            }
            pbVar9 = (byte *)0x0;
            puRam2013daec = puVar24;
            *puRam2013dae8 = 0;
            puVar8 = puStack_150;
            if (puVar24 == (uint *)0x1) {
              puVar4 = puRam2013daec;
              if (puRam2013daf0 != (uint *)0x0) {
                puVar20 = (uint *)puRam2013daf0[1];
LAB_0c96a31e:
                puVar13 = puRam2013daf0;
                puRam2013dae8[(uint)puVar20 & (uint)pbVar9] = 0x2013daf0;
                uVar21 = (uint)puVar20 & (uint)pbVar9;
                puVar20 = (uint *)*puVar13;
                while (puVar24 = puVar20, puVar4 = puRam2013daec, puVar24 != (uint *)0x0) {
                  uVar19 = puVar24[1] & (uint)pbVar9;
                  if (uVar19 != uVar21) {
                    if (puRam2013dae8[uVar19] == 0) {
                      puRam2013dae8[uVar19] = (uint)puVar13;
                    }
                    else {
                      *puVar13 = *puVar24;
                      *puVar24 = *(uint *)puRam2013dae8[uVar19];
                      *(uint **)puRam2013dae8[uVar19] = puVar24;
                      puVar24 = puVar13;
                      uVar19 = uVar21;
                    }
                  }
                  uVar21 = uVar19;
                  puVar13 = puVar24;
                  puVar20 = (uint *)*puVar24;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar9 = (byte *)((int)puRam2013dae8 + iVar5);
                pbVar9[0] = 0;
                puVar13 = puRam2013daf0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar24 * 4 - iVar5 != 0);
              puVar4 = puRam2013daec;
              if (puRam2013daf0 != (uint *)0x0) {
                pbVar9 = (byte *)((int)puVar24 + -1);
                puVar20 = (uint *)puRam2013daf0[1];
                if (((uint)pbVar9 & (uint)puVar24) == 0) goto LAB_0c96a31e;
                if (puVar24 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar24 * ((uint)puVar20 / (uint)puVar24));
                }
                puRam2013dae8[(int)puVar20] = 0x2013daf0;
                puVar26 = (uint *)*puVar13;
                puVar4 = puRam2013daec;
                while (puVar30 = puVar26, puRam2013daec = puVar4, puVar30 != (uint *)0x0) {
                  puVar4 = (uint *)puVar30[1];
                  if (puVar24 <= puVar4) {
                    puVar4 = (uint *)((int)puVar4 - (int)puVar24 * ((uint)puVar4 / (uint)puVar24));
                  }
                  if (puVar4 != puVar20) {
                    if (puRam2013dae8[(int)puVar4] == 0) {
                      puRam2013dae8[(int)puVar4] = (uint)puVar13;
                    }
                    else {
                      *puVar13 = *puVar30;
                      *puVar30 = *(uint *)puRam2013dae8[(int)puVar4];
                      *(uint **)puRam2013dae8[(int)puVar4] = puVar30;
                      puVar30 = puVar13;
                      puVar4 = puVar20;
                    }
                  }
                  puVar20 = puVar4;
                  puVar4 = puRam2013daec;
                  puVar13 = puVar30;
                  puVar26 = (uint *)*puVar30;
                }
              }
            }
            goto LAB_0c968c2a;
          }
          puStack_150 = puVar8;
          puVar26 = (uint *)FUN_0c14b6ec(puVar26);
          puVar8 = puStack_150;
          if (puVar20 < puVar26) {
LAB_0c969d7e:
            bVar33 = puVar4 <= puVar26;
            puVar24 = puVar26;
            puVar4 = puRam2013daec;
            if (bVar33) goto LAB_0c968c2a;
LAB_0c969d84:
            cVar35 = SBORROW4((int)puVar24,0x40000000);
            cVar34 = (int)(puVar24 + -0x10000000) < 0;
            if (puVar24 < (uint *)0x40000000) goto LAB_0c969d8c;
            goto LAB_0c96a406;
          }
LAB_0c969aac:
          puVar26 = puRam2013dae8;
          if (puVar20 != (uint *)0x0) goto LAB_0c969d84;
          bVar33 = puRam2013dae8 != (uint *)0x0;
          puVar11 = puRam2013dae8;
          puRam2013dae8 = puVar20;
          if (bVar33) {
            puStack_150 = puVar8;
            FUN_0c688864(puVar26,(int)puRam2013daec << 2);
            puVar11 = puRam2013dae8;
            puVar8 = puStack_150;
          }
          puVar4 = (uint *)0x0;
          puVar32 = (uint *)0xffffffff;
          puVar30 = (uint *)puVar8[1];
          puRam2013daec = puVar20;
LAB_0c969ae0:
          puVar30 = (uint *)((uint)puVar30 & (uint)puVar32);
          puVar13 = (uint *)puVar11[(int)puVar30];
          puVar20 = (uint *)0x0;
          if (puVar13 != (uint *)0x0) goto LAB_0c968c54;
LAB_0c969af0:
          *puVar8 = (uint)puRam2013daf0;
          puRam2013daf0 = puVar8;
          puRam2013dae8[(int)puVar30] = 0x2013daf0;
          if (*puVar8 != 0) {
            puVar13 = *(uint **)(*puVar8 + 4);
            if (puVar20 == (uint *)0x0) {
              puVar13 = (uint *)((uint)puVar13 & (uint)puVar32);
            }
            else if (puVar4 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar4 * ((uint)puVar13 / (uint)puVar4));
            }
            puRam2013dae8[(int)puVar13] = (uint)puVar8;
          }
        }
        uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968c64:
        puStack_14c = puStack_14c + 4;
        if (puVar28 == (uint *)0x0) {
          if (puStack_14c == &uStack_bc) goto LAB_0c968cbe;
          goto LAB_0c968e56;
        }
        puVar13 = puVar28;
        if (puStack_14c == &uStack_bc) goto code_r0x0c968c7c;
        goto LAB_0c9689ae;
      }
      fVar37 = (float)(uRam2013daf4 + 1);
      if ((int)((uint)(fRam2013daf8 * 0.0 < fVar37) << 0x1f) < 0) {
        puVar20 = (uint *)0x0;
LAB_0c969cca:
        puVar26 = (uint *)((int)puVar20 + 1);
        puVar8 = puVar13;
      }
      else {
        puVar26 = (uint *)0x1;
      }
      fVar37 = (float)FPRoundInt(fVar37 / fRam2013daf8,0x20,1,0);
      puVar20 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (puVar20 < puVar26) {
        puVar20 = puVar26;
      }
      if (puVar20 == (uint *)0x1) {
        if ((uint *)0x1 < puVar4) {
          puVar20 = (uint *)0x2;
          puVar13 = (uint *)0x1;
          goto LAB_0c969a70;
        }
        puStack_150 = puVar8;
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013dae8 != (uint *)0x0) {
          puVar20 = (uint *)0x2;
          puVar24 = puRam2013dae8;
          puRam2013dae8 = puVar13;
          goto LAB_0c968b62;
        }
        puVar20 = (uint *)0x2;
        puRam2013dae8 = puVar13;
        *puVar13 = 0;
        puRam2013daec = (uint *)0x2;
LAB_0c968b82:
        iVar5 = 4;
        do {
          pbVar9 = (byte *)((int)puRam2013dae8 + iVar5);
          pbVar9[0] = 0;
          puVar13 = puRam2013daf0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)puVar20 * 4);
        puVar8 = puStack_150;
        puVar4 = puRam2013daec;
        if (puRam2013daf0 != (uint *)0x0) {
          pbVar9 = (byte *)((int)puVar20 + -1);
          puVar24 = (uint *)puRam2013daf0[1];
          if (((uint)pbVar9 & (uint)puVar20) != 0) {
            if (puVar20 <= puVar24) {
              puVar24 = (uint *)((int)puVar24 - (int)puVar20 * ((uint)puVar24 / (uint)puVar20));
            }
            puRam2013dae8[(int)puVar24] = 0x2013daf0;
            puVar26 = (uint *)*puVar13;
joined_r0x0c968bc0:
            puVar4 = puRam2013daec;
            if (puVar26 != (uint *)0x0) {
              do {
                puVar4 = (uint *)puVar26[1];
                if (puVar20 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar20 * ((uint)puVar4 / (uint)puVar20));
                }
                if (puVar4 != puVar24) {
                  if (puRam2013dae8[(int)puVar4] != 0) goto code_r0x0c968bea;
                  puRam2013dae8[(int)puVar4] = (uint)puVar13;
                }
                puVar30 = (uint *)*puVar26;
                puVar13 = puVar26;
                puVar26 = puVar30;
                puVar24 = puVar4;
                puVar4 = puRam2013daec;
                if (puVar30 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c968c2a;
          }
LAB_0c969f28:
          puVar20 = puRam2013daf0;
          puRam2013dae8[(uint)puVar24 & (uint)pbVar9] = 0x2013daf0;
          uVar21 = (uint)puVar24 & (uint)pbVar9;
          puVar13 = (uint *)*puVar20;
          while (puVar24 = puVar13, puVar8 = puStack_150, puVar4 = puRam2013daec,
                puVar24 != (uint *)0x0) {
            uVar19 = puVar24[1] & (uint)pbVar9;
            if (uVar19 != uVar21) {
              if (puRam2013dae8[uVar19] == 0) {
                puRam2013dae8[uVar19] = (uint)puVar20;
              }
              else {
                *puVar20 = *puVar24;
                *puVar24 = *(uint *)puRam2013dae8[uVar19];
                *(uint **)puRam2013dae8[uVar19] = puVar24;
                puVar24 = puVar20;
                uVar19 = uVar21;
              }
            }
            uVar21 = uVar19;
            puVar20 = puVar24;
            puVar13 = (uint *)*puVar24;
          }
        }
      }
      else {
LAB_0c968b36:
        puVar13 = (uint *)((int)puVar20 + -1);
        if (((uint)puVar13 & (uint)puVar20) != 0) {
          puStack_150 = puVar8;
          puVar20 = (uint *)FUN_0c14b6ec(puVar20);
          puVar8 = puStack_150;
          puVar4 = puRam2013daec;
        }
        if (puVar20 <= puVar4) {
LAB_0c969a70:
          if (puVar20 < puVar4) goto LAB_0c969a76;
          goto LAB_0c968c2a;
        }
        cVar35 = SBORROW4((int)puVar20,0x40000000);
        cVar34 = (int)(puVar20 + -0x10000000) < 0;
        puStack_150 = puVar8;
        if ((uint *)0x3fffffff < puVar20) goto LAB_0c96a406;
        puVar13 = (uint *)FUN_0c689664((int)puVar20 << 2);
        bVar33 = puRam2013dae8 != (uint *)0x0;
        puVar24 = puRam2013dae8;
        puRam2013dae8 = puVar13;
        if (bVar33) {
LAB_0c968b62:
          FUN_0c688864(puVar24,(int)puRam2013daec << 2);
        }
        pbVar9 = (byte *)0x0;
        puRam2013daec = puVar20;
        *puRam2013dae8 = 0;
        if (puVar20 != (uint *)0x1) goto LAB_0c968b82;
        puVar8 = puStack_150;
        puVar4 = puRam2013daec;
        if (puRam2013daf0 != (uint *)0x0) {
          puVar24 = (uint *)puRam2013daf0[1];
          goto LAB_0c969f28;
        }
      }
LAB_0c968c2a:
      puVar32 = (uint *)((int)puVar4 + -1);
      puVar30 = (uint *)puVar8[1];
      puVar20 = (uint *)((uint)puVar4 & (uint)puVar32);
      puVar11 = puRam2013dae8;
      goto LAB_0c968c36;
    }
  }
  puStack_14c = &uStack_dc;
LAB_0c968e56:
  puVar28 = (uint *)0x5bd1e995;
  puVar20 = (uint *)((int)puStack_14c + 1);
  puVar13 = puVar20;
  if (-1 < (int)((uint)(byte)*puStack_14c << 0x1f)) goto LAB_0c968ff2;
LAB_0c968e66:
  uVar19 = *(uint *)((int)puVar20 + 3);
  puVar13 = *(uint **)((int)puVar20 + 7);
  puVar26 = puVar20;
  uVar21 = uVar19;
  if (uVar19 < 4) goto LAB_0c969006;
LAB_0c968e76:
  puVar24 = (uint *)((int)puVar13 + (uVar19 - 4 & 0xfffffffc) + 4);
  puVar20 = puVar13;
  uVar22 = uVar19;
  do {
    puVar4 = puVar20 + 1;
    uVar22 = uVar22 * 0x5bd1e995 ^
             (*puVar20 * 0x5bd1e995 ^ *puVar20 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
    puVar20 = puVar4;
  } while (puVar4 != puVar24);
  uVar21 = uVar19 & 3;
  if (uVar21 == 2) goto LAB_0c969012;
LAB_0c968eac:
  if (uVar21 == 3) {
    uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar24 + 2) << 0x10 ^
             (uint)*(byte *)((int)puVar24 + 1) << 8;
  }
  else if (uVar21 != 1) goto LAB_0c968ebe;
  do {
    uVar22 = ((byte)*puVar24 ^ uVar22) * 0x5bd1e995;
LAB_0c968ebe:
    puVar8 = puRam2013daec;
    uVar21 = (uVar22 ^ uVar22 >> 0xd) * 0x5bd1e995;
    puVar20 = (uint *)(uVar21 ^ uVar21 >> 0xf);
    puVar24 = puStack_160;
    puVar4 = puStack_158;
    if (puRam2013daec == (uint *)0x0) {
      puStack_150 = puRam2013daec;
    }
    else {
      puVar30 = (uint *)((int)puRam2013daec + -1);
      puStack_154 = (uint *)((uint)puRam2013daec & (uint)puVar30);
      if (puStack_154 == (uint *)0x0) {
        puVar27 = (uint *)((uint)puVar20 & (uint)puVar30);
      }
      else {
        puVar27 = puVar20;
        if (puRam2013daec <= puVar20) {
          puVar27 = (uint *)((int)puVar20 -
                            (int)puRam2013daec * ((uint)puVar20 / (uint)puRam2013daec));
        }
      }
      puStack_150 = (uint *)((int)puVar27 << 2);
      if ((int *)puRam2013dae8[(int)puVar27] != (int *)0x0) {
        for (piVar17 = *(int **)puRam2013dae8[(int)puVar27]; puStack_158 = puVar13,
            puStack_160 = puVar30, piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
          puVar13 = (uint *)piVar17[1];
          puStack_15c = puVar26;
          if (puVar20 != puVar13) {
            puVar24 = puStack_160;
            puVar4 = puStack_158;
            if (puStack_154 == (uint *)0x0) {
              do {
                if ((puVar27 != (uint *)((uint)puVar13 & (uint)puStack_160)) ||
                   (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0)) goto LAB_0c968f52;
                puVar13 = (uint *)piVar17[1];
              } while (puVar20 != puVar13);
            }
            else {
              do {
                if (puVar8 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar8 * ((uint)puVar13 / (uint)puVar8));
                }
                if ((puVar27 != puVar13) || (piVar17 = (int *)*piVar17, piVar17 == (int *)0x0))
                goto LAB_0c968f52;
                puVar13 = (uint *)piVar17[1];
              } while (puVar20 != puVar13);
            }
          }
          bVar1 = *(byte *)(piVar17 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar17[3] == uVar19) &&
               (iVar5 = FUN_0c130b48(piVar17[4],puStack_158,uVar19), puVar26 = puStack_15c,
               iVar5 == 0)) goto LAB_0c968fd4;
          }
          else if (uVar19 == bVar1 >> 1) {
            if (uVar19 == 0) goto LAB_0c968fd4;
            pbVar12 = (byte *)((int)puStack_158 + -1);
            pbVar9 = (byte *)(piVar17 + 2);
            while( true ) {
              pbVar9 = pbVar9 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar9 != *pbVar12) break;
              if ((byte *)((int)(piVar17 + 2) + ((uint)(bVar1 >> 1) - (int)pbVar9)) == (byte *)0x0)
              goto LAB_0c968fd4;
            }
          }
          puVar30 = puStack_160;
          puVar13 = puStack_158;
          puVar26 = puStack_15c;
          puVar24 = puStack_160;
          puVar4 = puStack_158;
        }
      }
    }
LAB_0c968f52:
    puStack_158 = puVar4;
    puStack_160 = puVar24;
    puStack_154 = puVar26;
    puVar4 = (uint *)FUN_0c689664(0x18);
    puVar24 = puVar4 + 2;
    if (puVar24 != (uint *)0x0) {
      puVar13 = (uint *)((uint)*(byte *)((int)puStack_154 + -1) << 0x1f);
      if ((int)puVar13 < 0) {
        puVar27 = *(uint **)((int)puStack_154 + 3);
        puVar26 = *(uint **)((int)puStack_154 + 7);
        if (puVar27 < (uint *)0xb) {
          *(byte *)(puVar4 + 2) = (byte)((int)puVar27 << 1);
          pbVar9 = (byte *)((int)puVar4 + 9);
        }
        else {
          cVar35 = SCARRY4((int)puVar27,0x11);
          cVar34 = (int)((int)puVar27 + 0x11) < 0;
          puStack_15c = puStack_154;
          puStack_158 = puVar26;
          if ((uint *)0xffffffef < puVar27) goto LAB_0c96a406;
          puStack_154 = (uint *)((uint)(puVar27 + 4) & 0xfffffff0);
          pbVar9 = (byte *)FUN_0c689664(puStack_154);
          puVar4[4] = (uint)pbVar9;
          puVar4[2] = (uint)puStack_154 | 1;
          puVar4[3] = (uint)puVar27;
          puVar26 = puStack_158;
          puStack_154 = puStack_15c;
        }
        func_0x0ca00680(pbVar9,puVar26,(byte *)((int)puVar27 + 1));
      }
      else {
        uVar21 = *(uint *)((int)puStack_154 + 3);
        uVar19 = *(uint *)((int)puStack_154 + 7);
        *puVar24 = *(uint *)((int)puStack_154 + -1);
        puVar4[3] = uVar21;
        puVar4[4] = uVar19;
      }
      *(byte *)(puVar4 + 5) = *(byte *)((int)puStack_154 + 0xb);
    }
    fVar37 = fRam2013daf8;
    fVar38 = (float)(uRam2013daf4 + 1);
    fVar36 = (float)puVar8 * fRam2013daf8;
    puVar4[1] = (uint)puVar20;
    *puVar4 = 0;
    puVar26 = puStack_154;
    if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
      puVar13 = puRam2013dae8;
      if (puVar8 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c96905e;
      }
LAB_0c968fb8:
      puVar20 = *(uint **)((int)puVar13 + (int)puStack_150);
      if (puVar20 != (uint *)0x0) goto FUN_0c968fc0;
LAB_0c969184:
      *puVar4 = (uint)puRam2013daf0;
      pbVar9 = (byte *)((int)puVar13 + (int)puStack_150);
      puRam2013daf0 = puVar4;
      pbVar9[0] = 0xf0;
      pbVar9[1] = 0xda;
      pbVar9[2] = 0x13;
      pbVar9[3] = 0x20;
      if (*puVar4 != 0) {
        puVar20 = *(uint **)(*puVar4 + 4);
        if (((uint)puVar8 & (uint)((int)puVar8 + -1)) == 0) {
          puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar8 + -1));
        }
        else if (puVar8 <= puVar20) {
          puVar20 = (uint *)((int)puVar20 - (int)puVar8 * ((uint)puVar20 / (uint)puVar8));
        }
        puRam2013dae8[(int)puVar20] = (uint)puVar4;
      }
    }
    else {
      puVar13 = (uint *)((int)puVar8 * 2);
      if (puVar8 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c96905e:
      fVar37 = (float)FPRoundInt(fVar38 / fVar37,0x20,1,0);
      puVar24 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
      if (puVar24 < puVar13) {
        puVar24 = puVar13;
      }
      if (puVar24 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013daec) {
          puVar24 = (uint *)0x2;
          puVar13 = (uint *)0x1;
          goto LAB_0c96933c;
        }
        puStack_150 = puStack_154;
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013dae8 != (uint *)0x0) {
          puVar24 = (uint *)0x2;
          puVar26 = puRam2013dae8;
          puRam2013dae8 = puVar13;
          goto LAB_0c9690ac;
        }
        puVar24 = (uint *)0x2;
        puRam2013dae8 = puVar13;
        *puVar13 = 0;
        puRam2013daec = (uint *)0x2;
LAB_0c9690cc:
        iVar5 = 4;
        do {
          pbVar9 = (byte *)((int)puRam2013dae8 + iVar5);
          pbVar9[0] = 0;
          puVar13 = puRam2013daf0;
          pbVar9[1] = 0;
          pbVar9[2] = 0;
          pbVar9[3] = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar24 * 4 - iVar5 != 0);
        puVar26 = puStack_150;
        if (puRam2013daf0 != (uint *)0x0) {
          pbVar9 = (byte *)((int)puVar24 + -1);
          puVar8 = (uint *)puRam2013daf0[1];
          if (((uint)pbVar9 & (uint)puVar24) != 0) {
            if (puVar24 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
            }
            puRam2013dae8[(int)puVar8] = 0x2013daf0;
            puVar30 = (uint *)*puVar13;
joined_r0x0c96910c:
            if (puVar30 != (uint *)0x0) {
              do {
                puVar14 = (uint *)puVar30[1];
                if (puVar24 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24));
                }
                if (puVar14 != puVar8) {
                  if (puRam2013dae8[(int)puVar14] != 0) goto code_r0x0c96911e;
                  puRam2013dae8[(int)puVar14] = (uint)puVar13;
                }
                puVar32 = (uint *)*puVar30;
                puVar13 = puVar30;
                puVar30 = puVar32;
                puVar8 = puVar14;
                if (puVar32 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c96915e;
          }
LAB_0c96967a:
          puVar13 = puRam2013daf0;
          puRam2013dae8[(uint)puVar8 & (uint)pbVar9] = 0x2013daf0;
          uVar21 = (uint)puVar8 & (uint)pbVar9;
          puVar24 = (uint *)*puVar13;
          while (puVar8 = puVar24, puVar26 = puStack_150, puVar8 != (uint *)0x0) {
            uVar19 = puVar8[1] & (uint)pbVar9;
            if (uVar19 != uVar21) {
              if (puRam2013dae8[uVar19] == 0) {
                puRam2013dae8[uVar19] = (uint)puVar13;
              }
              else {
                *puVar13 = *puVar8;
                *puVar8 = *(uint *)puRam2013dae8[uVar19];
                *(uint **)puRam2013dae8[uVar19] = puVar8;
                puVar8 = puVar13;
                uVar19 = uVar21;
              }
            }
            uVar21 = uVar19;
            puVar13 = puVar8;
            puVar24 = (uint *)*puVar8;
          }
        }
      }
      else {
        puVar13 = (uint *)((int)puVar24 + -1);
        if (((uint)puVar13 & (uint)puVar24) != 0) {
          puStack_150 = puStack_154;
          puVar24 = (uint *)FUN_0c14b6ec(puVar24);
          puVar26 = puStack_150;
        }
        if (puRam2013daec < puVar24) {
          cVar35 = SBORROW4((int)puVar24,0x40000000);
          cVar34 = (int)(puVar24 + -0x10000000) < 0;
          puStack_150 = puVar26;
          if ((uint *)0x3fffffff < puVar24) goto LAB_0c96a406;
          puVar13 = (uint *)FUN_0c689664((int)puVar24 << 2);
          bVar33 = puRam2013dae8 != (uint *)0x0;
          puVar26 = puRam2013dae8;
          puRam2013dae8 = puVar13;
          if (bVar33) {
LAB_0c9690ac:
            FUN_0c688864(puVar26,(int)puRam2013daec << 2);
          }
          pbVar9 = (byte *)0x0;
          puRam2013daec = puVar24;
          *puRam2013dae8 = 0;
          if (puVar24 != (uint *)0x1) goto LAB_0c9690cc;
          puVar26 = puStack_150;
          if (puRam2013daf0 != (uint *)0x0) {
            puVar8 = (uint *)puRam2013daf0[1];
            goto LAB_0c96967a;
          }
        }
        else {
LAB_0c96933c:
          puVar8 = puRam2013daec;
          if (puVar24 < puRam2013daec) {
            fVar37 = (float)FPRoundInt((float)uRam2013daf4 / fRam2013daf8,0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
            if ((puRam2013daec < (uint *)0x3) ||
               (puVar13 = (uint *)((int)puRam2013daec + -1),
               ((uint)puVar13 & (uint)puRam2013daec) != 0)) {
              puStack_150 = puVar26;
              puVar14 = (uint *)FUN_0c14b6ec();
              puVar26 = puStack_150;
              if (puVar24 < puVar14) {
LAB_0c96946e:
                puVar27 = puVar14;
                if (puVar8 <= puVar14) goto LAB_0c96915e;
              }
              else {
LAB_0c9697fa:
                puVar8 = puRam2013dae8;
                puVar27 = puVar24;
                if (puVar24 == (uint *)0x0) {
                  bVar33 = puRam2013dae8 != (uint *)0x0;
                  puVar13 = puRam2013dae8;
                  puRam2013dae8 = puVar24;
                  if (bVar33) {
                    puStack_150 = puVar26;
                    FUN_0c688864(puVar8,(int)puRam2013daec << 2);
                    puVar13 = puRam2013dae8;
                    puVar26 = puStack_150;
                  }
                  puStack_150 = (uint *)((int)puVar20 << 2);
                  puVar8 = (uint *)0x0;
                  puVar27 = puVar14;
                  puRam2013daec = puVar24;
                  goto LAB_0c968fb8;
                }
              }
LAB_0c969386:
              cVar35 = SBORROW4((int)puVar27,0x40000000);
              cVar34 = (int)(puVar27 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar27) goto LAB_0c96a406;
            }
            else {
              if ((uint *)0x1 < puVar30) {
                puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
                puVar14 = (uint *)(1 << ((uint)puVar13 & 0xff));
                puVar27 = puVar24;
                if (puVar24 < puVar14) goto LAB_0c96946e;
                goto LAB_0c969386;
              }
              puVar14 = puVar27;
              if (puVar30 <= puVar24) goto LAB_0c9697fa;
              puVar27 = (uint *)0x1;
            }
            puStack_150 = puVar26;
            puVar24 = (uint *)FUN_0c689664((int)puVar27 * 4);
            puVar13 = puRam2013dae8;
            bVar33 = puRam2013dae8 != (uint *)0x0;
            puRam2013dae8 = puVar24;
            if (bVar33) {
              FUN_0c688864(puVar13,(int)puRam2013daec << 2);
            }
            pbVar9 = (byte *)0x0;
            puRam2013daec = puVar27;
            *puRam2013dae8 = 0;
            puVar26 = puStack_150;
            if (puVar27 == (uint *)0x1) {
              if (puRam2013daf0 != (uint *)0x0) {
                puVar13 = (uint *)puRam2013daf0[1];
                goto LAB_0c96a296;
              }
            }
            else {
              iVar5 = 4;
              do {
                pbVar9 = (byte *)((int)puRam2013dae8 + iVar5);
                pbVar9[0] = 0;
                puVar24 = puRam2013daf0;
                pbVar9[1] = 0;
                pbVar9[2] = 0;
                pbVar9[3] = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar27 * 4 != iVar5);
              if (puRam2013daf0 != (uint *)0x0) {
                pbVar9 = (byte *)((int)puVar27 + -1);
                puVar13 = (uint *)puRam2013daf0[1];
                if (((uint)pbVar9 & (uint)puVar27) != 0) {
                  if (puVar27 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar27 * ((uint)puVar13 / (uint)puVar27)
                                      );
                  }
                  puRam2013dae8[(int)puVar13] = 0x2013daf0;
                  puVar8 = (uint *)*puVar24;
joined_r0x0c96940e:
                  if (puVar8 != (uint *)0x0) {
                    do {
                      puVar30 = (uint *)puVar8[1];
                      if (puVar27 <= puVar30) {
                        puVar30 = (uint *)((int)puVar30 -
                                          (int)puVar27 * ((uint)puVar30 / (uint)puVar27));
                      }
                      if (puVar30 != puVar13) {
                        if (puRam2013dae8[(int)puVar30] != 0) goto code_r0x0c969420;
                        puRam2013dae8[(int)puVar30] = (uint)puVar24;
                      }
                      puVar14 = (uint *)*puVar8;
                      puVar24 = puVar8;
                      puVar8 = puVar14;
                      puVar13 = puVar30;
                      if (puVar14 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c96915e;
                }
LAB_0c96a296:
                puVar24 = puRam2013daf0;
                puRam2013dae8[(uint)puVar13 & (uint)pbVar9] = 0x2013daf0;
                uVar21 = (uint)puVar13 & (uint)pbVar9;
                puVar13 = (uint *)*puVar24;
                while (puVar8 = puVar13, puVar8 != (uint *)0x0) {
                  uVar19 = puVar8[1] & (uint)pbVar9;
                  if (uVar19 != uVar21) {
                    if (puRam2013dae8[uVar19] == 0) {
                      puRam2013dae8[uVar19] = (uint)puVar24;
                    }
                    else {
                      *puVar24 = *puVar8;
                      *puVar8 = *(uint *)puRam2013dae8[uVar19];
                      *(uint **)puRam2013dae8[uVar19] = puVar8;
                      puVar8 = puVar24;
                      uVar19 = uVar21;
                    }
                  }
                  uVar21 = uVar19;
                  puVar24 = puVar8;
                  puVar13 = (uint *)*puVar8;
                }
              }
            }
          }
        }
      }
LAB_0c96915e:
      puVar8 = puRam2013daec;
      puVar13 = puRam2013dae8;
      if (((uint)((int)puRam2013daec + -1) & (uint)puRam2013daec) == 0) {
        puVar20 = (uint *)((uint)puVar20 & (uint)((int)puRam2013daec + -1));
LAB_0c9692fa:
        puStack_150 = (uint *)((int)puVar20 << 2);
        goto LAB_0c968fb8;
      }
      if (puVar20 < puRam2013daec) goto LAB_0c9692fa;
      iVar5 = (int)puVar20 - (int)puRam2013daec * ((uint)puVar20 / (uint)puRam2013daec);
      puStack_150 = (uint *)(iVar5 * 4);
      puVar20 = (uint *)puRam2013dae8[iVar5];
      if (puVar20 == (uint *)0x0) goto LAB_0c969184;
FUN_0c968fc0:
      *puVar4 = *puVar20;
      *puVar20 = (uint)puVar4;
    }
    uRam2013daf4 = uRam2013daf4 + 1;
LAB_0c968fd4:
    puStack_14c = puStack_14c + 4;
    puVar20 = puVar26 + 4;
    if (puStack_14c == &uStack_bc) goto LAB_0c968cbe;
    puVar13 = puVar20;
    if ((int)((uint)*(byte *)((int)puVar26 + 0xf) << 0x1f) < 0) goto LAB_0c968e66;
LAB_0c968ff2:
    uVar19 = (uint)(byte)((byte)*puStack_14c >> 1);
    puVar26 = puVar13;
    uVar21 = uVar19;
    if (3 < uVar19) goto LAB_0c968e76;
LAB_0c969006:
    uVar22 = uVar21;
    puVar24 = puVar13;
    uVar19 = uVar21;
    if (uVar21 != 2) goto LAB_0c968eac;
LAB_0c969012:
    uVar22 = uVar22 ^ (uint)*(byte *)((int)puVar24 + 1) << 8;
  } while( true );
code_r0x0c968bea:
  *puVar13 = *puVar26;
  *puVar26 = *(uint *)puRam2013dae8[(int)puVar4];
  *(uint **)puRam2013dae8[(int)puVar4] = puVar26;
  puVar26 = (uint *)*puVar13;
  goto joined_r0x0c968bc0;
code_r0x0c969420:
  *puVar24 = *puVar8;
  *puVar8 = *(uint *)puRam2013dae8[(int)puVar30];
  *(uint **)puRam2013dae8[(int)puVar30] = puVar8;
  puVar8 = (uint *)*puVar24;
  goto joined_r0x0c96940e;
code_r0x0c96911e:
  *puVar13 = *puVar30;
  *puVar30 = *(uint *)puRam2013dae8[(int)puVar14];
  *(uint **)puRam2013dae8[(int)puVar14] = puVar30;
  puVar30 = (uint *)*puVar13;
  goto joined_r0x0c96910c;
  while (FUN_0c688864(puVar29,0x24), puVar29 = puVar28, puVar28 != (uint *)0x0) {
LAB_0c9688e4:
    puVar28 = (uint *)*puVar29;
    if ((int)((uint)(byte)puVar29[5] << 0x1f) < 0) {
      FUN_0c688864(puVar29[7],puVar29[5] & 0xfffffffe);
      FUN_0c688864(puVar29,0x24);
      puVar29 = puVar28;
      if (puVar28 == (uint *)0x0) {
        puStack_128 = &uStack_30;
        if (puStack_14c == puStack_128) goto LAB_0c96890c;
        goto LAB_0c968d10;
      }
      goto LAB_0c9688e4;
    }
  }
LAB_0c968900:
  puStack_128 = &uStack_30;
  if (puStack_14c != puStack_128) goto LAB_0c968d10;
  goto LAB_0c96890c;
LAB_0c96a16e:
  puVar28 = (uint *)*puVar20;
  puVar8 = (uint *)((uint)puVar26 & (uint)puVar30);
  goto LAB_0c9699c4;
LAB_0c969d10:
  fVar37 = (float)FPRoundInt(fVar38 / fVar37,0x20,1,0);
  puVar4 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
  if (puVar4 < (uint *)((int)puVar30 + 1)) {
    puVar4 = (uint *)((int)puVar30 + 1);
  }
  uVar21 = (uint)((int)puVar4 + -1) & (uint)puVar4;
joined_r0x0c9698f4:
  if (uVar21 != 0) {
LAB_0c969d32:
    puVar4 = (uint *)FUN_0c14b6ec(puVar4);
    puVar26 = (uint *)puVar20[1];
    goto LAB_0c969b8a;
  }
LAB_0c9698f8:
  cVar35 = SBORROW4((int)puVar4,0x40000000);
  cVar34 = (int)(puVar4 + -0x10000000) < 0;
  if ((uint *)0x3fffffff < puVar4) goto LAB_0c96a406;
  puVar16 = (undefined4 *)FUN_0c689664((int)puVar4 << 2);
  uVar21 = *puVar20;
  *puVar20 = (uint)puVar16;
  if (uVar21 != 0) {
LAB_0c96990e:
    FUN_0c688864(uVar21,puVar20[1] << 2);
    puVar16 = (undefined4 *)*puVar20;
  }
  puVar20[1] = (uint)puVar4;
  *puVar16 = 0;
  if (puVar4 == (uint *)0x1) {
    piVar17 = (int *)puVar20[2];
    if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
    pbVar9 = (byte *)0x0;
    puVar28 = (uint *)piVar17[1];
    goto LAB_0c969f8e;
  }
LAB_0c969924:
  iVar5 = 4;
  do {
    *(undefined4 *)(*puVar20 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)puVar4 * 4);
  piVar17 = (int *)puVar20[2];
  if (piVar17 == (int *)0x0) goto LAB_0c9699b0;
  pbVar9 = (byte *)((int)puVar4 + -1);
  puVar28 = (uint *)piVar17[1];
  if (((uint)pbVar9 & (uint)puVar4) != 0) {
    if (puVar4 <= puVar28) {
      puVar28 = (uint *)((int)puVar28 - (int)puVar4 * ((uint)puVar28 / (uint)puVar4));
    }
    *(undefined4 *)(*puVar20 + (int)puVar28 * 4) = 0x2013db04;
    piVar23 = (int *)*piVar17;
joined_r0x0c969960:
    if (piVar23 != (int *)0x0) {
      do {
        piVar25 = piVar23;
        puVar13 = (uint *)piVar25[1];
        if (puVar4 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar4 * ((uint)puVar13 / (uint)puVar4));
        }
        if (puVar13 != puVar28) {
          if (*(int *)(*puVar20 + (int)puVar13 * 4) != 0) goto code_r0x0c969976;
          *(int **)(*puVar20 + (int)puVar13 * 4) = piVar17;
        }
        piVar23 = (int *)*piVar25;
        puVar28 = puVar13;
        piVar17 = piVar25;
        if ((int *)*piVar25 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9699b0;
  }
LAB_0c969f8e:
  *(undefined4 *)(*puVar20 + ((uint)puVar28 & (uint)pbVar9) * 4) = 0x2013db04;
  uVar21 = (uint)puVar28 & (uint)pbVar9;
  piVar23 = (int *)*piVar17;
  while (piVar25 = piVar23, piVar25 != (int *)0x0) {
    uVar19 = piVar25[1] & (uint)pbVar9;
    if (uVar19 != uVar21) {
      if (*(int *)(*puVar20 + uVar19 * 4) == 0) {
        *(int **)(*puVar20 + uVar19 * 4) = piVar17;
      }
      else {
        *piVar17 = *piVar25;
        *piVar25 = **(undefined4 **)(*puVar20 + uVar19 * 4);
        **(int **)(*puVar20 + uVar19 * 4) = (int)piVar25;
        piVar25 = piVar17;
        uVar19 = uVar21;
      }
    }
    uVar21 = uVar19;
    piVar17 = piVar25;
    piVar23 = (int *)*piVar25;
  }
  goto LAB_0c9699b0;
code_r0x0c969976:
  *piVar17 = *piVar25;
  *piVar25 = **(int **)(*puVar20 + (int)puVar13 * 4);
  **(undefined4 **)(*puVar20 + (int)puVar13 * 4) = piVar25;
  piVar23 = (int *)*piVar17;
  goto joined_r0x0c969960;
LAB_0c96a488:
  FUN_0c688864(piVar23,0x24);
  piVar23 = piVar17;
  do {
    if (piVar23 == (int *)0x0) {
LAB_0c96a4b8:
      iVar5 = *(int *)(puVar31 + 4);
      *(undefined4 *)(puVar31 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)(puVar31 + 8) << 2);
      }
      return;
    }
    piVar17 = (int *)*piVar23;
    if (-1 < (int)((uint)*(byte *)(piVar23 + 5) << 0x1f)) goto LAB_0c96a488;
LAB_0c96a4a0:
    FUN_0c688864(piVar23[7],piVar23[5] & 0xfffffffe);
    FUN_0c688864(piVar23,0x24);
    piVar23 = piVar17;
  } while( true );
code_r0x0c968c7c:
  bVar1 = (byte)puVar28[2];
  puVar20 = (uint *)*puVar28;
  while( true ) {
    puVar13 = puVar20;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar28[4],puVar28[2] & 0xfffffffe);
      FUN_0c688864(puVar28,0x18);
    }
    else {
      FUN_0c688864(puVar28,0x18);
    }
    if (puVar13 == (uint *)0x0) break;
    bVar1 = (byte)puVar13[2];
    puVar20 = (uint *)*puVar13;
    puVar28 = puVar13;
  }
LAB_0c968cbe:
  puVar20 = &uStack_bc;
  if ((int)(uStack_cc << 0x1f) < 0) {
    FUN_0c688864(CONCAT22(uStack_c2,CONCAT11(uStack_c3,uStack_c7._3_1_)),uStack_cc & 0xfffffffe);
  }
  puVar24 = puRam2013dae0;
  puVar3 = puRam2013dae4;
  if ((int)(uStack_dc << 0x1f) < 0) {
    FUN_0c688864(uStack_d4,uStack_dc & 0xfffffffe);
    puVar24 = puRam2013dae0;
    puVar3 = puRam2013dae4;
  }
  puVar13 = (uint *)(uRam2013dadc << 0x1f);
  puRam2013dae0 = puVar24;
  puRam2013dae4 = puVar3;
  uVar21 = uRam2013dadc;
  if ((int)puVar13 < 0) {
    if (puVar24 < (uint *)0xb) {
      uVar21 = uStack_bc >> 8;
      uStack_bc = CONCAT31((int3)uVar21,(char)((int)puVar24 << 1));
      puVar7 = (undefined *)((int)&uStack_bc + 1);
    }
    else {
      cVar35 = SCARRY4((int)puVar24,0x11);
      cVar34 = (int)((int)puVar24 + 0x11) < 0;
      if ((uint *)0xffffffef < puVar24) {
LAB_0c96a406:
        uVar6 = 0xc96a40b;
        piVar17 = (int *)heapcheck();
        if (cVar34 == cVar35) {
          if (cVar35 == '\0') {
            func_0x0cd64a0c();
            puVar26 = extraout_r1;
            do {
              *(undefined4 *)(*puVar20 + (int)puVar26 * 4) = 0x2013db04;
              puVar4 = (uint *)*puVar13;
              while (puVar8 = puVar4, puVar8 != (uint *)0x0) {
                puVar30 = (uint *)puVar8[1];
                if (puVar28 <= puVar30) {
                  puVar30 = (uint *)((int)puVar30 - (int)puVar28 * ((uint)puVar30 / (uint)puVar28));
                }
                if (puVar30 != puVar26) {
                  if (*(int *)(*puVar20 + (int)puVar30 * 4) == 0) {
                    *(uint **)(*puVar20 + (int)puVar30 * 4) = puVar13;
                  }
                  else {
                    *puVar13 = *puVar8;
                    *puVar8 = **(uint **)(*puVar20 + (int)puVar30 * 4);
                    **(undefined4 **)(*puVar20 + (int)puVar30 * 4) = puVar8;
                    puVar30 = puVar26;
                    puVar8 = puVar13;
                  }
                }
                puVar26 = puVar30;
                puVar13 = puVar8;
                puVar4 = (uint *)*puVar8;
              }
LAB_0c9699b0:
              puVar26 = (uint *)puVar20[1];
LAB_0c9699b4:
              puVar30 = (uint *)((int)puVar26 + -1);
              puVar4 = (uint *)puVar29[1];
              puVar28 = (uint *)*puVar20;
              puVar8 = (uint *)((uint)puVar26 & (uint)puVar30);
LAB_0c9699c4:
              if (puVar8 == (uint *)0x0) goto LAB_0c969c00;
              if (puVar26 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
              }
              puVar16 = (undefined4 *)puVar28[(int)puVar4];
              puVar13 = puVar30;
              uVar6 = uStack_70;
              uVar2 = uStack_54;
joined_r0x0c9699dc:
              uStack_70 = uVar6;
              uStack_54 = uVar2;
              if (puVar16 == (undefined4 *)0x0) {
                *puVar29 = puVar20[2];
                puVar20[2] = (uint)puVar29;
                *(undefined4 *)(*puVar20 + (int)puVar4 * 4) = 0x2013db04;
                if (*puVar29 != 0) {
                  puVar4 = *(uint **)(*puVar29 + 4);
                  if (puVar8 == (uint *)0x0) {
                    puVar4 = (uint *)((uint)puVar4 & (uint)puVar13);
                  }
                  else if (puVar26 <= puVar4) {
                    puVar4 = (uint *)((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
                  }
                  puVar13 = (uint *)*puVar20;
                  puVar13[(int)puVar4] = (uint)puVar29;
                }
              }
              else {
                puVar13 = (uint *)*puVar16;
                *puVar29 = (uint)puVar13;
                *puVar16 = puVar29;
              }
              puVar20[3] = puVar20[3] + 1;
LAB_0c9688d6:
              puVar29 = puVar24;
              if (puVar29 == (uint *)0x0) goto LAB_0c968900;
              puVar27 = puVar27 + 7;
              if (puVar27 == (uint *)&stack0xffffffec) goto LAB_0c9688e4;
FUN_0c968800:
              puVar14 = puVar29 + 2;
              puVar29[2] = puVar27[-7];
              puVar29[3] = puVar27[-6];
              puVar29[4] = puVar27[-5];
              puStack_14c = puVar27;
              FUN_0c15daf8(puVar29 + 5,puVar27 + -4);
              puVar4 = (uint *)*puVar14;
              *(byte *)(puVar29 + 8) = (byte)puVar27[-1];
              puVar24 = (uint *)*puVar29;
              puVar29[1] = (uint)puVar4;
              puVar26 = (uint *)puVar20[1];
              if (puVar26 == (uint *)0x0) {
                fVar37 = (float)FPRoundInt((float)(puVar20[3] + 1) / (float)puVar20[4],0x20,1,0);
                puVar4 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
                if (puVar4 < (uint *)0x2) {
                  puVar16 = (undefined4 *)FUN_0c689664(8);
                  uVar21 = *puVar20;
                  *puVar20 = (uint)puVar16;
                  if (uVar21 == 0) {
                    puVar4 = (uint *)0x2;
                    *puVar16 = 0;
                    puVar20[1] = 2;
                    goto LAB_0c969924;
                  }
                  puVar4 = (uint *)0x2;
                  goto LAB_0c96990e;
                }
                if (puVar4 == (uint *)0x0) {
                  puVar4 = (uint *)0x1;
                }
                uVar21 = (uint)((int)puVar4 + -1) & (uint)puVar4;
                goto joined_r0x0c9698f4;
              }
              puVar30 = (uint *)((int)puVar26 + -1);
              puVar8 = (uint *)((uint)puVar26 & (uint)puVar30);
              if (puVar8 == (uint *)0x0) {
                puVar28 = (uint *)*puVar20;
                puVar32 = (uint *)((uint)puVar4 & (uint)puVar30);
                puVar16 = (undefined4 *)puVar28[(int)puVar32];
              }
              else {
                puVar32 = puVar4;
                if (puVar26 <= puVar4) {
                  puVar32 = (uint *)((int)puVar4 - (int)puVar26 * ((uint)puVar4 / (uint)puVar26));
                }
                puVar28 = (uint *)*puVar20;
                puVar16 = (undefined4 *)puVar28[(int)puVar32];
              }
              if ((puVar16 == (undefined4 *)0x0) ||
                 (piVar17 = (int *)*puVar16, piVar17 == (int *)0x0)) {
                fVar37 = (float)puVar20[4];
                fVar38 = (float)(puVar20[3] + 1);
                fVar36 = (float)puVar26 * fVar37;
                puVar13 = puVar30;
                if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36)))
                goto LAB_0c9699c4;
                goto LAB_0c969b54;
              }
              if (puVar8 != (uint *)0x0) {
                do {
                  puVar13 = (uint *)piVar17[1];
                  puStack_150 = puVar8;
                  if (puVar4 == puVar13) {
                    puVar13 = (uint *)piVar17[2];
                    if ((uint *)*puVar14 == puVar13) goto LAB_0c9688d6;
                  }
                  else {
                    if (puVar26 <= puVar13) {
                      puVar28 = (uint *)((uint)puVar13 / (uint)puVar26);
                      puVar13 = (uint *)((int)puVar13 - (int)puVar26 * (int)puVar28);
                    }
                    if (puVar32 != puVar13) goto LAB_0c969b2c;
                  }
                  piVar17 = (int *)*piVar17;
                  if (piVar17 == (int *)0x0) goto LAB_0c969b2c;
                } while( true );
              }
              do {
                if (puVar4 != (uint *)piVar17[1]) {
                  puVar13 = (uint *)((uint)puVar30 & (uint)piVar17[1]);
                  if (puVar32 == puVar13) {
                    piVar17 = (int *)*piVar17;
                    goto joined_r0x0c969d4e;
                  }
                  break;
                }
                puVar13 = (uint *)*puVar14;
                puVar28 = (uint *)0x0;
                if ((uint *)piVar17[2] == puVar13) goto LAB_0c9688d6;
                piVar17 = (int *)*piVar17;
joined_r0x0c969d4e:
              } while (piVar17 != (int *)0x0);
              puVar28 = (uint *)0x0;
LAB_0c969b2c:
              fVar37 = (float)puVar20[4];
              fVar38 = (float)(puVar20[3] + 1);
              fVar36 = (float)puVar26 * fVar37;
              if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36)))
              goto LAB_0c96a16e;
LAB_0c969b54:
              puVar30 = (uint *)((int)puVar26 * 2);
              if (puVar26 < (uint *)0x3) goto LAB_0c969d10;
              fVar37 = (float)FPRoundInt(fVar38 / fVar37,0x20,1,0);
              puVar14 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
              if (puVar8 != (uint *)0x0) {
                puVar30 = (uint *)((int)puVar30 + 1);
              }
              puVar4 = puVar30;
              if (puVar30 < puVar14) {
                puVar4 = puVar14;
              }
              if (puVar4 == (uint *)0x1) {
                puVar4 = (uint *)0x2;
              }
              else {
                if (((uint)((int)puVar4 + -1) & (uint)puVar4) != 0) goto LAB_0c969d32;
LAB_0c969b8a:
                if (puVar26 < puVar4) goto LAB_0c9698f8;
                if (puVar26 <= puVar4) goto LAB_0c9699b4;
              }
              fVar37 = (float)FPRoundInt((float)puVar20[3] / (float)puVar20[4],0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar37) * (int)fVar37);
              puVar28 = puVar4;
              if ((puVar26 < (uint *)0x3) || (((uint)((int)puVar26 + -1) & (uint)puVar26) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec(puVar8);
                if (puVar4 < puVar8) {
LAB_0c969e64:
                  puVar28 = puVar8;
                  if (puVar26 <= puVar8) goto LAB_0c9699b0;
LAB_0c969e6a:
                  cVar35 = SBORROW4((int)puVar28,0x40000000);
                  cVar34 = (int)(puVar28 + -0x10000000) < 0;
                  if (puVar28 < (uint *)0x40000000) goto LAB_0c969e72;
                  goto LAB_0c96a406;
                }
LAB_0c969bd0:
                if (puVar4 != (uint *)0x0) goto LAB_0c969e6a;
                uVar21 = *puVar20;
                *puVar20 = 0;
                if (uVar21 == 0) {
                  puVar20[1] = 0;
                  puVar28 = (uint *)0x0;
                }
                else {
                  FUN_0c688864(uVar21,puVar20[1] << 2);
                  puVar28 = (uint *)*puVar20;
                  puVar20[1] = 0;
                }
                puVar26 = (uint *)0x0;
                puVar30 = (uint *)0xffffffff;
                puVar4 = (uint *)puVar29[1];
LAB_0c969c00:
                puVar4 = (uint *)((uint)puVar4 & (uint)puVar30);
                puVar16 = (undefined4 *)puVar28[(int)puVar4];
                puVar8 = (uint *)0x0;
                puVar13 = puVar30;
                uVar6 = uStack_70;
                uVar2 = uStack_54;
                goto joined_r0x0c9699dc;
              }
              if ((uint *)0x1 < puVar8) {
                puVar8 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar8 + -1)) & 0xff));
                if (puVar4 < puVar8) goto LAB_0c969e64;
                goto LAB_0c969e6a;
              }
              if (puVar8 <= puVar4) goto LAB_0c969bd0;
              puVar28 = (uint *)0x1;
LAB_0c969e72:
              puVar16 = (undefined4 *)FUN_0c689664((int)puVar28 * 4);
              uVar21 = *puVar20;
              *puVar20 = (uint)puVar16;
              if (uVar21 == 0) {
                puVar20[1] = (uint)puVar28;
              }
              else {
                FUN_0c688864(uVar21,puVar20[1] << 2);
                puVar16 = (undefined4 *)*puVar20;
                puVar20[1] = (uint)puVar28;
              }
              pbVar9 = (byte *)0x0;
              *puVar16 = 0;
              if (puVar28 == (uint *)0x1) {
                puVar13 = (uint *)puVar20[2];
                if (puVar13 == (uint *)0x0) goto LAB_0c9699b0;
                puVar26 = (uint *)puVar13[1];
                goto LAB_0c96a382;
              }
              iVar5 = 4;
              do {
                *(undefined4 *)(*puVar20 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar28 * 4 != iVar5);
              puVar13 = (uint *)puVar20[2];
              if (puVar13 == (uint *)0x0) goto LAB_0c9699b0;
              pbVar9 = (byte *)((int)puVar28 + -1);
              puVar26 = (uint *)puVar13[1];
              if (((uint)pbVar9 & (uint)puVar28) == 0) {
LAB_0c96a382:
                *(undefined4 *)(*puVar20 + ((uint)puVar26 & (uint)pbVar9) * 4) = 0x2013db04;
                uVar21 = (uint)puVar26 & (uint)pbVar9;
                puVar28 = (uint *)*puVar13;
                while (puVar26 = puVar28, puVar26 != (uint *)0x0) {
                  uVar19 = puVar26[1] & (uint)pbVar9;
                  if (uVar19 != uVar21) {
                    if (*(int *)(*puVar20 + uVar19 * 4) == 0) {
                      *(uint **)(*puVar20 + uVar19 * 4) = puVar13;
                    }
                    else {
                      *puVar13 = *puVar26;
                      *puVar26 = **(uint **)(*puVar20 + uVar19 * 4);
                      **(undefined4 **)(*puVar20 + uVar19 * 4) = puVar26;
                      puVar26 = puVar13;
                      uVar19 = uVar21;
                    }
                  }
                  uVar21 = uVar19;
                  puVar13 = puVar26;
                  puVar28 = (uint *)*puVar26;
                }
                goto LAB_0c9699b0;
              }
              if (puVar28 <= puVar26) {
                puVar26 = (uint *)((int)puVar26 - (int)puVar28 * ((uint)puVar26 / (uint)puVar28));
              }
            } while( true );
          }
          piVar17 = (int *)0x13;
          uStack_16c = uVar6;
          puStack_170 = auStack_168;
          puStack_174 = puVar24;
          puStack_178 = puVar20;
          puVar31 = auStack_190;
        }
        iVar15 = *piVar17;
        *(int *)(puVar31 + 0x14) = piVar17[4];
        iVar5 = piVar17[3];
        piVar17[4] = 0x3f800000;
        *piVar17 = 0;
        uVar21 = piVar17[1];
        piVar23 = (int *)piVar17[2];
        piVar17[3] = 0;
        *(int *)(puVar31 + 4) = iVar15;
        *(uint *)(puVar31 + 8) = uVar21;
        piVar17[1] = 0;
        *(int **)(puVar31 + 0xc) = piVar23;
        piVar17[2] = 0;
        *(int *)(puVar31 + 0x10) = iVar5;
        if (iVar5 != 0) {
          uVar19 = piVar23[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar19 = uVar19 & uVar21 - 1;
          }
          else if (uVar21 <= uVar19) {
            uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
          }
          *(undefined1 **)(iVar15 + uVar19 * 4) = puVar31 + 0xc;
          if (piVar17[3] != 0) {
            uVar21 = piVar17[1];
            uVar19 = *(uint *)(piVar17[2] + 4);
            if ((uVar21 & uVar21 - 1) == 0) {
              uVar19 = uVar19 & uVar21 - 1;
            }
            else if (uVar21 <= uVar19) {
              uVar19 = uVar19 - uVar21 * (uVar19 / uVar21);
            }
            *(int **)(*piVar17 + uVar19 * 4) = piVar17 + 2;
          }
          piVar23 = *(int **)(puVar31 + 0xc);
        }
        if (piVar23 == (int *)0x0) goto LAB_0c96a4b8;
        piVar17 = (int *)*piVar23;
        if ((int)((uint)*(byte *)(piVar23 + 5) << 0x1f) < 0) goto LAB_0c96a4a0;
        goto LAB_0c96a488;
      }
      puVar7 = (undefined *)FUN_0c689664((uint)(puVar24 + 4) & 0xfffffff0);
      uStack_bc = (uint)(puVar24 + 4) & 0xfffffff0 | 1;
      puStack_b8 = puVar24;
      puStack_b4 = puVar7;
    }
    func_0x0ca00680(puVar7,puVar3,(byte *)((int)puVar24 + 1));
    uVar21 = uStack_bc;
    puVar24 = puStack_b8;
    puVar3 = puStack_b4;
  }
  puStack_b4 = puVar3;
  puStack_b8 = puVar24;
  uStack_bc = uVar21;
  uVar6 = FUN_0c8cb898();
  FUN_0c967b00(puVar20,_FUN_0c968e4c,uVar6);
  if (-1 < (int)(uStack_bc << 0x1f)) {
    return;
  }
  FUN_0c688864(puStack_b4,uStack_bc & 0xfffffffe);
  return;
}


